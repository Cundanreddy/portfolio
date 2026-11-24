import { useEngineAudio } from './useEngineAudio';

export default function AudioSettings() {
  const { muted, volume, setMuted, setVolume } = useEngineAudio();

  return (
    <section className="audio-settings" aria-labelledby="audio-settings-title">
      <h2 id="audio-settings-title">Engine audio</h2>
      <p>Audio begins only after the ignition is started.</p>
      <button
        type="button"
        className="audio-settings-mute"
        aria-pressed={muted}
        onClick={() => setMuted(!muted)}
      >
        {muted ? 'Unmute engine audio' : 'Mute engine audio'}
      </button>
      <label className="audio-settings-volume">
        <span>Volume</span>
        <output>{Math.round(volume * 100)}%</output>
        <input
          type="range"
          min="0"
          max="1"
          step="0.01"
          value={volume}
          aria-label="Engine audio volume"
          onChange={(event) => setVolume(Number(event.currentTarget.value))}
        />
      </label>
    </section>
  );
}
