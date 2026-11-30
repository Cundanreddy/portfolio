import { createContext } from 'react';

export interface AudioContextValue {
  muted: boolean;
  volume: number;
  audioError: string | null;
  setMuted(muted: boolean): void;
  setVolume(volume: number): void;
  setIgnition(on: boolean): Promise<void>;
  playUiCue(event: 'uiTap' | 'horn'): void;
}

export const AudioContext = createContext<AudioContextValue | null>(null);
