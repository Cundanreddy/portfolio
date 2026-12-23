export type EngineAudioEvent =
  | 'shiftUp'
  | 'shiftDown'
  | 'limiterHit'
  | 'uiTap'
  | 'horn';

export interface EngineAudioParams {
  rpm: number;
  throttle: number;
  load: number;
  speedKph: number;
}

export interface EngineAudio {
  start(): Promise<void>;
  stop(): void;
  setParams(params: EngineAudioParams): void;
  onEvent(event: EngineAudioEvent): void;
  setMuted(muted: boolean): void;
  setVolume(volume: number): void;
  dispose(): void;
}
