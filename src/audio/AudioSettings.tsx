import { FiVolume2, FiVolumeX } from 'react-icons/fi';
import SegmentedControl, { type SegmentOption } from '../infotainment/SegmentedControl';
import { engineSoundOptions, getEngineSoundOption, type EngineSoundId } from './engineSounds';
import { useEngineAudio } from './useEngineAudio';

const soundSegments: SegmentOption<EngineSoundId>[] = engineSoundOptions.map((option) => ({
  value: option.id,
  label: option.label,
}));

export default function AudioSettings() {
  const { muted, volume, engineSound, setEngineSound, setMuted, setVolume } = useEngineAudio();
  const selectedSound = getEngineSoundOption(engineSound);

  return (
    <>
      <div className="settings-row audio-settings" role="group" aria-labelledby="audio-settings-title">
        <span className="settings-row-copy">
          <strong id="audio-settings-title">Engine audio</strong>
          <span>Starts only after ignition</span>
        </span>
        <div className="audio-settings-controls">
          <button
            type="button"
            className="infotainment-icon-button audio-settings-mute"
            aria-pressed={muted}
            aria-label={muted ? 'Unmute engine audio' : 'Mute engine audio'}
            onClick={() => setMuted(!muted)}
          >
            {muted ? <FiVolumeX aria-hidden="true" /> : <FiVolume2 aria-hidden="true" />}
          </button>
          <input
            type="range"
            min="0"
            max="1"
            step="0.01"
            value={volume}
            aria-label="Engine audio volume"
            onChange={(event) => setVolume(Number(event.currentTarget.value))}
          />
          <output>{Math.round(volume * 100)}%</output>
        </div>
      </div>
      <SegmentedControl
        legend="Engine sound"
        description={selectedSound.description}
        options={soundSegments}
        value={engineSound}
        onChange={setEngineSound}
      />
    </>
  );
}
