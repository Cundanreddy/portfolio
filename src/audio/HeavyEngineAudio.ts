import { engineConfig } from '../engine/config';
import type {
  EngineAudio,
  EngineAudioEvent,
  EngineAudioParams,
} from './EngineAudio';
import type { HeavyEngineSound } from './engineSounds';

// The Heavy patches and their filters are designed for 44.1 kHz.
const patchSampleRate = 44100;
const parameterSmoothingSeconds = 0.05;
const readyTimeoutMs = 8000;

// Input ranges the patches were tuned for (electric two-wheeler CAN data).
const patchMaxMotorRpm = 3000;
const patchIdleThrottleVolts = 0.92;
const patchFullThrottleVolts = 4;
const patchMaxSpeedKph = 115;

const workletUrl = `${import.meta.env.BASE_URL}worklet/heavy-engine-processor.js`;

interface PatchInputs {
  rpm: number;
  throttleVolts: number;
  speedKph: number;
  frontBrake: number;
  rearBrake: number;
}

type WorkletMessage = { type: 'ready' } | { type: 'error'; message: string };

function clamp(value: number, min: number, max: number): number {
  return Math.min(max, Math.max(min, value));
}

/** Maps the cockpit engine model onto the patch's vehicle inputs. */
function toPatchInputs(params: EngineAudioParams): PatchInputs {
  const rpmRange = engineConfig.limiterRpm - engineConfig.idleRpm;
  const rpmAmount = clamp((params.rpm - engineConfig.idleRpm) / rpmRange, 0, 1);
  const throttle = clamp(params.throttle, 0, 1);
  const speedKph = clamp(
    (params.speedKph / engineConfig.maxSpeedKph) * patchMaxSpeedKph,
    0,
    patchMaxSpeedKph,
  );
  // At a standstill with no throttle the rider holds a brake: the patches'
  // idle state.
  const holdingBrake = throttle < 0.05 && speedKph < 3 ? 1 : 0;
  return {
    rpm: rpmAmount * patchMaxMotorRpm,
    throttleVolts:
      patchIdleThrottleVolts + throttle * (patchFullThrottleVolts - patchIdleThrottleVolts),
    speedKph,
    frontBrake: holdingBrake,
    rearBrake: holdingBrake,
  };
}

/**
 * Engine audio rendered by a Heavy (Pure Data) patch compiled from C++ to
 * WebAssembly and run in an AudioWorklet.
 */
export default class HeavyEngineAudio implements EngineAudio {
  private readonly sound: HeavyEngineSound;
  private context: AudioContext | null = null;
  private node: AudioWorkletNode | null = null;
  private engineGain: GainNode | null = null;
  private masterGain: GainNode | null = null;
  private loading: Promise<void> | null = null;
  private suspendTimeout: number | null = null;
  private inputs: PatchInputs = toPatchInputs({ rpm: 0, throttle: 0, load: 0, speedKph: 0 });
  private muted = false;
  private volume = 0.5;
  private active = false;
  private disposed = false;

  constructor(sound: HeavyEngineSound) {
    this.sound = sound;
  }

  async start(): Promise<void> {
    if (this.disposed) throw new Error('Cannot start disposed engine audio.');
    const context = this.getContext();
    this.clearSuspendTimeout();
    // Resume inside the user gesture, before any await.
    const resumed = context.resume();
    this.loading ??= this.load(context);
    try {
      await this.loading;
    } catch (error) {
      this.loading = null;
      throw error;
    }
    await resumed;
    if (this.disposed) return;
    this.active = true;
    this.postInputs();
    this.engineGain?.gain.setTargetAtTime(1, context.currentTime, 0.08);
  }

  stop(): void {
    const context = this.context;
    if (!context || !this.active) return;
    this.active = false;
    this.engineGain?.gain.setTargetAtTime(0, context.currentTime, 0.06);
    this.clearSuspendTimeout();
    this.suspendTimeout = window.setTimeout(() => {
      this.suspendTimeout = null;
      if (!this.active && context.state === 'running') void context.suspend();
    }, 400);
  }

  setParams(params: EngineAudioParams): void {
    this.inputs = toPatchInputs(params);
    if (this.active) this.postInputs();
  }

  onEvent(event: EngineAudioEvent): void {
    // Gear changes come through in the RPM signal; only UI cues need sound.
    if (!this.active) return;
    if (event === 'uiTap') this.playTone(520, 0.025, 0.018);
    else if (event === 'horn') this.playTone(220, 0.18, 0.055);
  }

  setMuted(muted: boolean): void {
    this.muted = muted;
    this.applyMasterGain();
  }

  setVolume(volume: number): void {
    this.volume = clamp(Number.isFinite(volume) ? volume : 0, 0, 1);
    this.applyMasterGain();
  }

  dispose(): void {
    this.disposed = true;
    this.active = false;
    this.clearSuspendTimeout();
    this.node?.port.close();
    this.node?.disconnect();
    this.engineGain?.disconnect();
    this.masterGain?.disconnect();
    if (this.context && this.context.state !== 'closed') void this.context.close();
    this.node = null;
    this.engineGain = null;
    this.masterGain = null;
    this.context = null;
  }

  private getContext(): AudioContext {
    if (this.context) return this.context;
    if (typeof AudioWorkletNode === 'undefined') {
      throw new Error('AudioWorklet is not supported by this browser.');
    }
    const context = new AudioContext({ sampleRate: patchSampleRate, latencyHint: 'interactive' });
    const masterGain = context.createGain();
    const engineGain = context.createGain();
    masterGain.gain.value = this.muted ? 0 : this.volume;
    engineGain.gain.value = 0;
    engineGain.connect(masterGain);
    masterGain.connect(context.destination);
    this.context = context;
    this.masterGain = masterGain;
    this.engineGain = engineGain;
    return context;
  }

  private async load(context: AudioContext): Promise<void> {
    const wasmUrl = `${import.meta.env.BASE_URL}wasm/${this.sound.wasmFile}`;
    const [response] = await Promise.all([
      fetch(wasmUrl),
      context.audioWorklet.addModule(workletUrl),
    ]);
    if (!response.ok) throw new Error(`Could not load ${wasmUrl} (${response.status}).`);
    const wasmBytes = await response.arrayBuffer();
    if (this.disposed || !this.engineGain) return;

    const node = new AudioWorkletNode(context, 'heavy-engine-processor', {
      numberOfInputs: 0,
      numberOfOutputs: 1,
      outputChannelCount: [2],
      processorOptions: { wasmBytes, outputGain: this.sound.outputGain },
    });

    await new Promise<void>((resolve, reject) => {
      const timeout = window.setTimeout(() => {
        reject(new Error('Engine sound module did not start in time.'));
      }, readyTimeoutMs);
      node.onprocessorerror = () => {
        window.clearTimeout(timeout);
        reject(new Error('Engine sound processor failed.'));
      };
      node.port.onmessage = ({ data }: MessageEvent<WorkletMessage>) => {
        window.clearTimeout(timeout);
        if (data.type === 'ready') resolve();
        else reject(new Error(`Engine sound module failed: ${data.message}`));
      };
    });

    node.port.onmessage = null;
    node.connect(this.engineGain);
    this.node = node;
  }

  private postInputs(): void {
    this.node?.port.postMessage({ type: 'inputs', ...this.inputs });
  }

  private applyMasterGain(): void {
    if (!this.context || !this.masterGain) return;
    this.masterGain.gain.setTargetAtTime(
      this.muted ? 0 : this.volume,
      this.context.currentTime,
      parameterSmoothingSeconds,
    );
  }

  private clearSuspendTimeout(): void {
    if (this.suspendTimeout === null) return;
    window.clearTimeout(this.suspendTimeout);
    this.suspendTimeout = null;
  }

  private playTone(frequency: number, durationSeconds: number, level: number): void {
    if (!this.context || !this.masterGain) return;
    const context = this.context;
    const oscillator = context.createOscillator();
    const gain = context.createGain();
    oscillator.type = 'square';
    oscillator.frequency.value = frequency;
    gain.gain.value = 0;
    oscillator.connect(gain);
    gain.connect(this.masterGain);
    const now = context.currentTime;
    gain.gain.setTargetAtTime(level, now, 0.008);
    gain.gain.setTargetAtTime(0, now + durationSeconds * 0.7, 0.02);
    oscillator.start(now);
    oscillator.stop(now + durationSeconds);
    oscillator.addEventListener('ended', () => {
      oscillator.disconnect();
      gain.disconnect();
    }, { once: true });
  }
}
