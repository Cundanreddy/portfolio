import { useEffect, useState, useSyncExternalStore } from 'react';
import { FiBluetooth, FiMoon, FiSun, FiVolume2, FiVolumeX, FiWifi } from 'react-icons/fi';
import { useTheme } from '../context/ThemeContext';
import { useEngineAudio } from '../audio/useEngineAudio';
import { engineStore } from '../engine/store';

function formatTime(date: Date): string {
  return new Intl.DateTimeFormat(undefined, { hour: '2-digit', minute: '2-digit' }).format(date);
}

function formatDate(date: Date): string {
  return new Intl.DateTimeFormat(undefined, { weekday: 'short', day: 'numeric', month: 'short' }).format(date);
}

export default function StatusBar() {
  const [now, setNow] = useState(() => new Date());
  const { theme, toggleTheme } = useTheme();
  const { muted, setMuted, audioError } = useEngineAudio();
  const { ignition, gear } = useSyncExternalStore(
    engineStore.subscribe,
    engineStore.getSnapshot,
    engineStore.getSnapshot,
  );

  useEffect(() => {
    const interval = window.setInterval(() => setNow(new Date()), 30_000);
    return () => window.clearInterval(interval);
  }, []);

  return (
    <header className="infotainment-statusbar">
      <div className="statusbar-time">
        <span className="infotainment-clock" aria-label={`Time ${formatTime(now)}`}>
          {formatTime(now)}
        </span>
        <span className="statusbar-date">{formatDate(now)}</span>
      </div>
      {ignition && (
        <span className="statusbar-drive-chip" aria-label={`Drive, gear ${gear}`}>
          <span className="statusbar-drive-mode">D</span>
          <span>Gear {gear}</span>
        </span>
      )}
      <div className="infotainment-status-items">
        {audioError && (
          <span className="infotainment-audio-error" role="status">
            {audioError}
          </span>
        )}
        <FiWifi className="statusbar-dim" aria-hidden="true" />
        <FiBluetooth className="statusbar-dim" aria-hidden="true" />
        <button
          className="infotainment-icon-button infotainment-audio-toggle"
          type="button"
          aria-label={muted ? 'Unmute engine audio' : 'Mute engine audio'}
          aria-pressed={muted}
          onClick={() => setMuted(!muted)}
        >
          {muted ? <FiVolumeX aria-hidden="true" /> : <FiVolume2 aria-hidden="true" />}
        </button>
        <button
          className="infotainment-icon-button"
          type="button"
          aria-label={`Switch to ${theme === 'day' ? 'night' : 'day'} mode`}
          onClick={toggleTheme}
        >
          {theme === 'day' ? <FiMoon aria-hidden="true" /> : <FiSun aria-hidden="true" />}
        </button>
      </div>
    </header>
  );
}
