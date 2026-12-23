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
} from '../cockpit/windshieldPreference';
import SegmentedControl, { type SegmentOption } from './SegmentedControl';
import './apps/settings.css';

const accentOptions: SegmentOption<AccentStyle>[] = [
  { value: 'sport', label: 'Sport', swatch: '#ff8a3d' },
  { value: 'luxury', label: 'Luxury', swatch: '#d6b57e' },
  { value: 'ev', label: 'EV', swatch: '#4fd8f0' },
];

const motionOptions: SegmentOption<MotionPreference>[] = [
  { value: 'system', label: 'System' },
  { value: 'reduced', label: 'Reduced' },
  { value: 'full', label: 'Full' },
];

const themeOptions: SegmentOption<'day' | 'night'>[] = [
  { value: 'night', label: 'Night' },
  { value: 'day', label: 'Day' },
];

export default function SettingsApp() {
  const { theme, toggleTheme } = useTheme();
  const { audioError } = useEngineAudio();
  const [accent, setAccent] = useState(readAccentStyle);
  const [motion, setMotion] = useState(readMotionPreference);
  const showControlsHint = useSyncExternalStore(subscribeControlsHint, getControlsHintVisible, getControlsHintVisible);
  const windshieldView = useSyncExternalStore(subscribeWindshieldView, getWindshieldView, getWindshieldView);

  useEffect(() => {
    applyUiPreferences(accent, motion);
    saveAccentStyle(accent);
    saveMotionPreference(motion);
  }, [accent, motion]);

  return (
    <section className="portfolio-app settings-app" aria-labelledby="settings-heading">
      <header className="app-section-heading">
        <div>
          <p className="app-eyebrow">Vehicle configuration</p>
          <h2 id="settings-heading">Settings</h2>
        </div>
      </header>

      <div className="settings-grid">
        <section className="settings-panel" aria-labelledby="display-settings-heading">
          <h3 id="display-settings-heading">Display</h3>
          <SegmentedControl
            legend="Theme"
            options={themeOptions}
            value={theme}
            onChange={(next) => {
              if (next !== theme) toggleTheme();
            }}
          />
          <SegmentedControl legend="Accent" description="Cabin lighting colour" options={accentOptions} value={accent} onChange={setAccent} />
          <SegmentedControl
            legend="Windshield"
            description="Scenery outside"
            options={windshieldViewOptions}
            value={windshieldView}
            onChange={setWindshieldView}
          />
        </section>

        <section className="settings-panel" aria-labelledby="comfort-settings-heading">
          <h3 id="comfort-settings-heading">Comfort</h3>
          <SegmentedControl legend="Motion" description="Animations and parallax" options={motionOptions} value={motion} onChange={setMotion} />
          <label className="settings-row settings-switch-row">
            <span className="settings-row-copy">
              <strong>Keyboard hints</strong>
              <span>Show the controls pill on desktop</span>
            </span>
            <input
              className="settings-switch"
              type="checkbox"
              role="switch"
              checked={showControlsHint}
              onChange={(event) => setControlsHintVisible(event.currentTarget.checked)}
            />
          </label>
          <AudioSettings />
          {audioError && (
            <p className="settings-error" role="alert">
              {audioError}
            </p>
          )}
        </section>
      </div>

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
