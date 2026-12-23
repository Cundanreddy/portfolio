import { FiVolume2, FiVolumeX } from 'react-icons/fi';
import { useEngineAudio } from './useEngineAudio';

export default function AudioSettings() {
  const { muted, volume, setMuted, setVolume } = useEngineAudio();

  return (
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
  );
}
