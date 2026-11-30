import type {
  EngineAudio,
  EngineAudioEvent,
  EngineAudioParams,
} from './EngineAudio';

export default class WasmEngineAudio implements EngineAudio {
  async start(): Promise<void> {
    // TODO: Load /wasm/engine_synth.wasm and add an engine-processor worklet.
    // Until implemented, keep the PlaceholderEngineAudio fallback active.
    throw new Error(
      'WASM engine audio is not implemented yet; use PlaceholderEngineAudio.',
    );
  }

  stop(): void {}

  setParams(params: EngineAudioParams): void {
    void params;
  }

  onEvent(event: EngineAudioEvent): void {
    void event;
  }

  setMuted(muted: boolean): void {
    void muted;
  }

  setVolume(volume: number): void {
    void volume;
  }

  dispose(): void {}
}
