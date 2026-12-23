import { createContext } from 'react';
import type { EngineSoundId } from './engineSounds';

export interface AudioContextValue {
  muted: boolean;
  volume: number;
  audioError: string | null;
  engineSound: EngineSoundId;
  setEngineSound(sound: EngineSoundId): void;
  setMuted(muted: boolean): void;
  setVolume(volume: number): void;
  setIgnition(on: boolean): Promise<void>;
  playUiCue(event: 'uiTap' | 'horn'): void;
}

export const AudioContext = createContext<AudioContextValue | null>(null);
