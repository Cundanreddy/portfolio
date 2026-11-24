import { useSyncExternalStore } from 'react';
import { engineStore } from '../engine/store';
import { useEngineAudio } from '../audio/useEngineAudio';

export default function CenterConsole() {
  const { setIgnition } = useEngineAudio();
  const { ignition } = useSyncExternalStore(
    engineStore.subscribe,
    engineStore.getSnapshot,
    engineStore.getSnapshot,
  );

  return (
    <div className="cockpit-console cockpit-parallax">
      <button
        type="button"
        className={`cockpit-start-button${ignition ? ' is-on' : ''}`}
        aria-label={`Turn ignition ${ignition ? 'off' : 'on'}`}
        aria-pressed={ignition}
        onClick={() => void setIgnition(!ignition)}
      >
        <span className="cockpit-start-ring" aria-hidden="true" />
        <span>{ignition ? 'STOP' : 'START'}</span>
      </button>
    </div>
  );
}
