import { useEffect, useState, useSyncExternalStore } from 'react';
import { FiCommand, FiX } from 'react-icons/fi';
import {
  getControlsHintVisible,
  setControlsHintVisible,
  subscribeControlsHint,
} from './controlsHint';

const seenKey = 'portfolio.controlsHint.seen';
const controlKeys = new Set(['arrowup', 'arrowleft', 'arrowright', 'x', 'z', '[', ']']);

function readSeen(): boolean {
  try {
    return localStorage.getItem(seenKey) === 'true';
  } catch {
    return false;
  }
}

function markSeen(): void {
  try {
    localStorage.setItem(seenKey, 'true');
  } catch {
    // Storage may be unavailable (private mode); the hint simply re-expands next visit.
  }
}

const shortcuts: Array<[string, string]> = [
  ['↑', 'Throttle'],
  ['X ]', 'Upshift'],
  ['Z [', 'Downshift'],
  ['← →', 'Steer'],
  ['Esc', 'Back'],
  ['H', 'Home'],
];

/** Keyboard shortcuts pill. Expanded on first visit, collapses after the first control key press. */
export default function ControlsHint() {
  const visible = useSyncExternalStore(
    subscribeControlsHint,
    getControlsHintVisible,
    getControlsHintVisible,
  );
  const [expanded, setExpanded] = useState(() => !readSeen());

  useEffect(() => {
    if (!expanded) return;
    const handleKeyDown = (event: KeyboardEvent) => {
      if (!controlKeys.has(event.key.toLowerCase())) return;
      markSeen();
      setExpanded(false);
    };
    window.addEventListener('keydown', handleKeyDown);
    return () => window.removeEventListener('keydown', handleKeyDown);
  }, [expanded]);

  if (!visible) return null;

  return (
    <aside
      className={`cockpit-controls-hint${expanded ? ' is-expanded' : ''}`}
      aria-label="Keyboard controls"
    >
      <button
        type="button"
        className="cockpit-controls-hint-toggle"
        aria-expanded={expanded}
        onClick={() => {
          markSeen();
          setExpanded(!expanded);
        }}
      >
        <FiCommand aria-hidden="true" />
        <span>Controls</span>
      </button>
      {expanded && (
        <dl className="cockpit-controls-hint-list">
          {shortcuts.map(([key, action]) => (
            <div key={action}>
              <dt><kbd>{key}</kbd></dt>
              <dd>{action}</dd>
            </div>
          ))}
        </dl>
      )}
      <button
        type="button"
        className="cockpit-controls-hint-dismiss"
        aria-label="Hide controls hint"
        onClick={() => setControlsHintVisible(false)}
      >
        <FiX aria-hidden="true" />
      </button>
    </aside>
  );
}
