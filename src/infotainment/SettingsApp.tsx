import { useEffect, useState, useSyncExternalStore } from 'react';
import AudioSettings from '../audio/AudioSettings';
import {
  getControlsHintVisible,
  setControlsHintVisible,
  subscribeControlsHint,
} from '../cockpit/controlsHint';
import { siteDescription, siteStack } from '../data/siteInfo';
import { useTheme } from '../context/ThemeContext';
import {
  applyUiPreferences,
  readAccentStyle,
  readMotionPreference,
  saveAccentStyle,
  saveMotionPreference,
  type AccentStyle,
  type MotionPreference,
} from '../theme/uiPreferences';
import { useEngineAudio } from '../audio/useEngineAudio';
import {
  getWindshieldView,
  setWindshieldView,
  subscribeWindshieldView,
  windshieldViewOptions,
  type WindshieldView,
} from '../cockpit/windshieldPreference';

const accentOptions: { value: AccentStyle; label: string }[] = [
  { value: 'sport', label: 'Sport' },
  { value: 'luxury', label: 'Luxury' },
  { value: 'ev', label: 'EV' },
];

function isAccentStyle(value: string): value is AccentStyle {
  return accentOptions.some((option) => option.value === value);
}

function isMotionPreference(value: string): value is MotionPreference {
  return value === 'system' || value === 'reduced' || value === 'full';
}

function isWindshieldView(value: string): value is WindshieldView {
  return windshieldViewOptions.some((option) => option.value === value);
}

export default function SettingsApp() {
  const { theme, toggleTheme } = useTheme();
  const { audioError } = useEngineAudio();
  const [accent, setAccent] = useState(readAccentStyle);
  const [motion, setMotion] = useState(readMotionPreference);
  const showControlsHint = useSyncExternalStore(
    subscribeControlsHint,
    getControlsHintVisible,
    getControlsHintVisible,
  );
  const windshieldView = useSyncExternalStore(
    subscribeWindshieldView,
    getWindshieldView,
    getWindshieldView,
  );

  useEffect(() => {
    applyUiPreferences(accent, motion);
    saveAccentStyle(accent);
    saveMotionPreference(motion);
  }, [accent, motion]);

  return (
    <section className="portfolio-app settings-app" aria-labelledby="settings-heading">
      <header className="app-section-heading">
        <div>
          <p className="app-eyebrow">VEHICLE CONFIGURATION</p>
          <h2 id="settings-heading">Settings</h2>
        </div>
      </header>

      <section className="settings-panel" aria-labelledby="display-settings-heading">
        <h3 id="display-settings-heading">Display & controls</h3>
        <div className="settings-control-row">
          <div>
            <strong>Theme</strong>
            <span>Current mode: {theme}</span>
          </div>
          <button
            className="app-secondary-button"
            type="button"
            aria-pressed={theme === 'night'}
            onClick={toggleTheme}
          >
            Switch to {theme === 'day' ? 'night' : 'day'} mode
          </button>
        </div>
        <label className="settings-control-row">
          <span>
            <strong>Accent style</strong>
            <span>Changes the cockpit accent color.</span>
          </span>
          <select
            value={accent}
            onChange={(event) => {
              const value = event.currentTarget.value;
              if (isAccentStyle(value)) setAccent(value);
            }}
          >
            {accentOptions.map(({ value, label }) => (
              <option key={value} value={value}>{label}</option>
            ))}
          </select>
        </label>
        <label className="settings-control-row">
          <span>
            <strong>Windshield view</strong>
            <span>Choose the scene visible through the windshield.</span>
          </span>
          <select
            value={windshieldView}
            onChange={(event) => {
              const value = event.currentTarget.value;
              if (isWindshieldView(value)) setWindshieldView(value);
            }}
          >
            {windshieldViewOptions.map(({ value, label }) => (
              <option key={value} value={value}>{label}</option>
            ))}
          </select>
        </label>
        <label className="settings-control-row">
          <span>
            <strong>Motion</strong>
            <span>Choose an override or follow your system setting.</span>
          </span>
          <select
            value={motion}
            onChange={(event) => {
              const value = event.currentTarget.value;
              if (isMotionPreference(value)) setMotion(value);
            }}
          >
            <option value="system">System preference</option>
            <option value="reduced">Reduce motion</option>
            <option value="full">Full motion</option>
          </select>
        </label>
        <label className="settings-checkbox-row">
          <span>
            <strong>Show controls hint</strong>
            <span>Display keyboard shortcuts near the throttle.</span>
          </span>
          <input
            type="checkbox"
            checked={showControlsHint}
            onChange={(event) => setControlsHintVisible(event.currentTarget.checked)}
          />
        </label>
      </section>

      <AudioSettings />
      {audioError && (
        <p className="settings-error" role="alert">
          {audioError}
        </p>
      )}

      <section className="settings-panel settings-about" aria-labelledby="about-site-heading">
        <h3 id="about-site-heading">About this site</h3>
        <p>{siteDescription}</p>
        <ul className="app-chip-list" aria-label="Technology stack">
          {siteStack.map((technology) => <li key={technology}>{technology}</li>)}
        </ul>
      </section>
    </section>
  );
}
