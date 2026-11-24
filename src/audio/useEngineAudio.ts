import { useContext } from 'react';
import { AudioContext } from './AudioContext';

export function useEngineAudio() {
  const context = useContext(AudioContext);
  if (!context) {
    throw new Error('useEngineAudio must be used within AudioProvider');
  }
  return context;
}
