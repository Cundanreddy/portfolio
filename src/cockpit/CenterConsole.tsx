import { useSyncExternalStore } from 'react';
import { engineStore } from '../engine/store';
import { useEngineAudio } from '../audio/useEngineAudio';

const driveModes = ['P', 'R', 'N', 'D'] as const;

export default function CenterConsole() {
  const { setIgnition } = useEngineAudio();
  const { ignition } = useSyncExternalStore(
    engineStore.subscribe,
    engineStore.getSnapshot,
    engineStore.getSnapshot,
  );
  const activeMode = ignition ? 'D' : 'P';

  return (
    <div className="cockpit-console cockpit-parallax">
      <div className="cockpit-console-tunnel" aria-hidden="true" />
      <div className="cockpit-start-bezel">
        <button
          type="button"
          className={`cockpit-start-button${ignition ? ' is-on' : ''}`}
          aria-label={`Turn ignition ${ignition ? 'off' : 'on'}`}
          aria-pressed={ignition}
          onClick={() => void setIgnition(!ignition)}
        >
          <span className="cockpit-start-ring" aria-hidden="true" />
          <span className="cockpit-start-label">ENGINE</span>
          <span className="cockpit-start-action">{ignition ? 'STOP' : 'START'}</span>
        </button>
      </div>
      <ol className="cockpit-drive-modes" aria-label={`Drive mode ${activeMode}`}>
        {driveModes.map((mode) => (
          <li key={mode} className={mode === activeMode ? 'is-active' : undefined} aria-hidden="true">
            {mode}
          </li>
        ))}
      </ol>
    </div>
  );
}
