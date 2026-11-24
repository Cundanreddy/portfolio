import type { EngineAudio } from './EngineAudio';
import PlaceholderEngineAudio from './PlaceholderEngineAudio';

export function createEngineAudio(): EngineAudio {
  return new PlaceholderEngineAudio();
}

export { type EngineAudio, type EngineAudioEvent, type EngineAudioParams } from './EngineAudio';
