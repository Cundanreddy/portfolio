export type EngineSoundId = 'synth' | 'bolt' | 'vintage';

export interface HeavyEngineSound {
  /** File in public/wasm/, built by cpp/heavy/build.sh. */
  wasmFile: string;
  /** Linear trim so every sound sits at a similar loudness. */
  outputGain: number;
}

export interface EngineSoundOption {
  id: EngineSoundId;
  label: string;
  description: string;
  heavy?: HeavyEngineSound;
}

export const engineSoundOptions: readonly EngineSoundOption[] = [
  {
    id: 'synth',
    label: 'Synth',
    description: 'Web Audio oscillators',
  },
  {
    id: 'bolt',
    label: 'Bolt',
    description: 'C++ engine sound compiled to WebAssembly',
    heavy: { wasmFile: 'engine-bolt.wasm', outputGain: 1 },
  },
  {
    id: 'vintage',
    label: 'Vintage',
    description: 'C++ engine sound compiled to WebAssembly',
    heavy: { wasmFile: 'engine-vintage.wasm', outputGain: 0.13 },
  },
];

export const defaultEngineSound: EngineSoundId = 'bolt';

const storageKey = 'portfolio.engineAudio.sound';

export function getEngineSoundOption(id: EngineSoundId): EngineSoundOption {
  return engineSoundOptions.find((option) => option.id === id) ?? engineSoundOptions[0];
}

function isEngineSoundId(value: string | null): value is EngineSoundId {
  return engineSoundOptions.some((option) => option.id === value);
}

export function readEngineSoundPreference(): EngineSoundId {
  try {
    const saved = localStorage.getItem(storageKey);
    return isEngineSoundId(saved) ? saved : defaultEngineSound;
  } catch (error) {
    console.warn('Unable to read saved engine sound preference.', error);
    return defaultEngineSound;
  }
}

export function saveEngineSoundPreference(id: EngineSoundId): void {
  try {
    localStorage.setItem(storageKey, id);
  } catch (error) {
    console.warn('Unable to save engine sound preference.', error);
  }
}
