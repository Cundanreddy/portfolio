import type { EngineAudio } from './EngineAudio';
import { getEngineSoundOption, type EngineSoundId } from './engineSounds';
import HeavyEngineAudio from './HeavyEngineAudio';
import PlaceholderEngineAudio from './PlaceholderEngineAudio';

export function createEngineAudio(sound: EngineSoundId): EngineAudio {
  const option = getEngineSoundOption(sound);
  return option.heavy ? new HeavyEngineAudio(option.heavy) : new PlaceholderEngineAudio();
}

export { type EngineAudio, type EngineAudioEvent, type EngineAudioParams } from './EngineAudio';
export { engineSoundOptions, type EngineSoundId } from './engineSounds';
