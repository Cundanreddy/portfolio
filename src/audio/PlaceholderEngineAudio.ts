import type {
  EngineAudio,
  EngineAudioEvent,
  EngineAudioParams,
} from './EngineAudio';

interface EngineVoiceGraph {
  primary: OscillatorNode;
  secondary: OscillatorNode;
  sub: OscillatorNode;
  filter: BiquadFilterNode;
  shaper: WaveShaperNode;
  engineGain: GainNode;
}

const parameterSmoothingSeconds = 0.05;
const minimumFrequencyHz = 20;
const maximumRpm = 8000;

function clamp(value: number, min: number, max: number): number {
  return Math.min(max, Math.max(min, value));
}

function createSaturationCurve(): Float32Array {
  const curve = new Float32Array(2048);
  const amount = 2.4;
  const normalization = Math.tanh(amount);
  for (let index = 0; index < curve.length; index += 1) {
    const input = (index * 2) / (curve.length - 1) - 1;
    curve[index] = Math.tanh(input * amount) / normalization;
  }
  return curve;
}

export default class PlaceholderEngineAudio implements EngineAudio {
  private context: AudioContext | null = null;
  private masterGain: GainNode | null = null;
  private compressor: DynamicsCompressorNode | null = null;
  private voices: EngineVoiceGraph | null = null;
  private muted = false;
  private volume = 0.5;
  private rpm = 0;
  private throttle = 0;
  private load = 0;
  private active = false;
  private duck = 1;
  private duckTimeout: number | null = null;
  private stopTimeout: number | null = null;
  private nextCrackleTime = 0;
  private disposed = false;

  async start(): Promise<void> {
    if (this.disposed) {
      throw new Error('Cannot start disposed engine audio.');
    }

    const context = this.getContext();
    if (!this.voices) this.createVoiceGraph(context);
    await context.resume();
    this.active = true;
    this.applyEngineGain(context.currentTime);
  }

  stop(): void {
    if (!this.context || !this.voices || !this.active) return;
    const context = this.context;
    this.active = false;
    this.voices.engineGain.gain.setTargetAtTime(
      0,
      context.currentTime,
      0.06,
    );

    if (this.duckTimeout !== null) {
      window.clearTimeout(this.duckTimeout);
      this.duckTimeout = null;
    }
    if (this.stopTimeout !== null) window.clearTimeout(this.stopTimeout);
    this.duck = 1;
    this.stopTimeout = window.setTimeout(() => {
      this.stopTimeout = null;
      if (this.active || !this.voices) return;
      this.disconnectVoices();
    }, 350);
  }

  setParams(params: EngineAudioParams): void {
    this.rpm = clamp(params.rpm, 0, maximumRpm);
    this.throttle = clamp(params.throttle, 0, 1);
    this.load = clamp(params.load, 0, 1);

    const context = this.context;
    const voices = this.voices;
    if (!context || !voices || !this.active) return;

    const now = context.currentTime;
    const firingFrequency = Math.max(minimumFrequencyHz, (this.rpm / 60) * 2);
    voices.primary.frequency.setTargetAtTime(
      firingFrequency,
      now,
      parameterSmoothingSeconds,
    );
    voices.secondary.frequency.setTargetAtTime(
      firingFrequency * 2,
      now,
      parameterSmoothingSeconds,
    );
    voices.sub.frequency.setTargetAtTime(
      firingFrequency * 0.5,
      now,
      parameterSmoothingSeconds,
    );
    voices.filter.frequency.setTargetAtTime(
      650 + (this.rpm / maximumRpm) * 3200 + this.throttle * 2200,
      now,
      parameterSmoothingSeconds,
    );
    voices.filter.Q.setTargetAtTime(
      0.7 + this.load * 0.5,
      now,
      parameterSmoothingSeconds,
    );
    this.applyEngineGain(now);
    this.maybeOverrunCrackle(now);
  }

  onEvent(event: EngineAudioEvent): void {
    if (!this.context || !this.active) return;
    const context = this.context;

    if (event === 'shiftUp') {
      this.setTemporaryDuck(0.28, 120);
      this.playNoiseBurst(0.08, 0.07);
    } else if (event === 'shiftDown') {
      this.setTemporaryDuck(1.12, 95);
      this.playNoiseBurst(0.06, 0.09);
    } else if (event === 'limiterHit') {
      this.setTemporaryDuck(0.08, 65);
      this.playNoiseBurst(0.1, 0.045);
    } else if (event === 'uiTap') {
      this.playTone(520, 0.025, 0.018);
    } else if (event === 'horn') {
      this.playTone(220, 0.18, 0.055);
    }

    this.applyEngineGain(context.currentTime);
  }

  setMuted(muted: boolean): void {
    this.muted = muted;
    if (!this.context || !this.masterGain) return;
    this.masterGain.gain.setTargetAtTime(
      this.muted ? 0 : this.volume,
      this.context.currentTime,
      parameterSmoothingSeconds,
    );
  }

  setVolume(volume: number): void {
    this.volume = clamp(Number.isFinite(volume) ? volume : 0, 0, 1);
    if (!this.context || !this.masterGain) return;
    this.masterGain.gain.setTargetAtTime(
      this.muted ? 0 : this.volume,
      this.context.currentTime,
      parameterSmoothingSeconds,
    );
  }

  dispose(): void {
    this.disposed = true;
    this.active = false;
    if (this.duckTimeout !== null && typeof window !== 'undefined') {
      window.clearTimeout(this.duckTimeout);
      this.duckTimeout = null;
    }
    if (this.stopTimeout !== null && typeof window !== 'undefined') {
      window.clearTimeout(this.stopTimeout);
      this.stopTimeout = null;
    }
    this.disconnectVoices();
    this.masterGain?.disconnect();
    this.compressor?.disconnect();
    if (this.context && this.context.state !== 'closed') {
      void this.context.close();
    }
    this.masterGain = null;
    this.compressor = null;
    this.context = null;
  }

  private getContext(): AudioContext {
    if (this.context) return this.context;
    const AudioContextConstructor =
      window.AudioContext ??
      (window as Window & { webkitAudioContext?: typeof AudioContext })
        .webkitAudioContext;
    if (!AudioContextConstructor) {
      throw new Error('Web Audio is not supported by this browser.');
    }

    this.context = new AudioContextConstructor();
    const masterGain = this.context.createGain();
    const compressor = this.context.createDynamicsCompressor();
    masterGain.gain.value = this.muted ? 0 : this.volume;
    compressor.threshold.value = -18;
    compressor.knee.value = 18;
    compressor.ratio.value = 4;
    compressor.attack.value = 0.008;
    compressor.release.value = 0.18;
    masterGain.connect(compressor);
    compressor.connect(this.context.destination);
    this.masterGain = masterGain;
    this.compressor = compressor;
    return this.context;
  }

  private createVoiceGraph(context: AudioContext): void {
    const primary = context.createOscillator();
    const secondary = context.createOscillator();
    const sub = context.createOscillator();
    const secondaryGain = context.createGain();
    const subGain = context.createGain();
    const filter = context.createBiquadFilter();
    const shaper = context.createWaveShaper();
    const engineGain = context.createGain();

    primary.type = 'sawtooth';
    secondary.type = 'triangle';
    sub.type = 'square';
    secondaryGain.gain.value = 0.28;
    subGain.gain.value = 0.08;
    filter.type = 'lowpass';
    filter.frequency.value = 900;
    filter.Q.value = 0.7;
    shaper.curve = createSaturationCurve();
    shaper.oversample = '2x';
    engineGain.gain.value = 0;

    primary.connect(filter);
    secondary.connect(secondaryGain);
    secondaryGain.connect(filter);
    sub.connect(subGain);
    subGain.connect(filter);
    filter.connect(shaper);
    shaper.connect(engineGain);
    engineGain.connect(this.masterGain!);
    primary.start();
    secondary.start();
    sub.start();

    this.voices = {
      primary,
      secondary,
      sub,
      filter,
      shaper,
      engineGain,
    };
  }

  private applyEngineGain(time: number): void {
    if (!this.voices) return;
    const throttleGain = 0.018 + this.throttle * 0.14;
    const overrunFactor = this.throttle < 0.04 ? 0.55 : 1;
    const loadGain = this.load * 0.025;
    this.voices.engineGain.gain.setTargetAtTime(
      this.active ? (throttleGain + loadGain) * overrunFactor * this.duck : 0,
      time,
      parameterSmoothingSeconds,
    );
  }

  private setTemporaryDuck(value: number, durationMs: number): void {
    if (this.duckTimeout !== null) window.clearTimeout(this.duckTimeout);
    this.duck = value;
    this.duckTimeout = window.setTimeout(() => {
      this.duck = 1;
      this.duckTimeout = null;
      if (this.context) this.applyEngineGain(this.context.currentTime);
    }, durationMs);
  }

  private maybeOverrunCrackle(now: number): void {
    if (this.rpm < 3500 || this.throttle > 0.12 || now < this.nextCrackleTime) return;
    this.nextCrackleTime = now + 0.18 + Math.random() * 0.42;
    this.playNoiseBurst(0.035 + Math.random() * 0.025, 0.035);
  }

  private playNoiseBurst(durationSeconds: number, level: number): void {
    if (!this.context || !this.masterGain) return;
    const context = this.context;
    const frameCount = Math.max(1, Math.floor(context.sampleRate * durationSeconds));
    const buffer = context.createBuffer(1, frameCount, context.sampleRate);
    const samples = buffer.getChannelData(0);
    for (let index = 0; index < samples.length; index += 1) {
      samples[index] = Math.random() * 2 - 1;
    }

    const source = context.createBufferSource();
    const filter = context.createBiquadFilter();
    const gain = context.createGain();
    source.buffer = buffer;
    filter.type = 'bandpass';
    filter.frequency.value = 1600;
    filter.Q.value = 0.8;
    gain.gain.value = 0;
    source.connect(filter);
    filter.connect(gain);
    gain.connect(this.masterGain);
    const now = context.currentTime;
    gain.gain.setTargetAtTime(level, now, 0.006);
    gain.gain.setTargetAtTime(0, now + 0.018, 0.02);
    source.start(now);
    source.stop(now + durationSeconds + 0.02);
    source.addEventListener(
      'ended',
      () => {
        source.disconnect();
        filter.disconnect();
        gain.disconnect();
      },
      { once: true },
    );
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

  private disconnectVoices(): void {
    if (!this.voices) return;
    this.voices.primary.stop();
    this.voices.secondary.stop();
    this.voices.sub.stop();
    this.voices.primary.disconnect();
    this.voices.secondary.disconnect();
    this.voices.sub.disconnect();
    this.voices.filter.disconnect();
    this.voices.shaper.disconnect();
    this.voices.engineGain.disconnect();
    this.voices = null;
  }
}
