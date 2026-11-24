import { useSyncExternalStore } from 'react';
import { engineStore } from '../engine/store';
import { useEngineAudio } from '../audio/useEngineAudio';
import Pedal from './Pedal';

export default function CompactControls() {
  const { setIgnition } = useEngineAudio();
  const { ignition } = useSyncExternalStore(
    engineStore.subscribe,
    engineStore.getSnapshot,
    engineStore.getSnapshot,
  );

  return (
    <div className="cockpit-compact-controls">
      <button
        type="button"
        className="compact-control compact-paddle mobile-control"
        aria-label="Downshift"
        onClick={engineStore.shiftDown}
      >
        − PADDLE
      </button>
      <button
        type="button"
        className={`compact-control compact-start mobile-control${ignition ? ' is-on' : ''}`}
        aria-label={`Turn ignition ${ignition ? 'off' : 'on'}`}
        aria-pressed={ignition}
        onClick={() => void setIgnition(!ignition)}
      >
        {ignition ? 'STOP' : 'START'}
      </button>
      <button
        type="button"
        className="compact-control compact-paddle mobile-control"
        aria-label="Upshift"
        onClick={engineStore.shiftUp}
      >
        + PADDLE
      </button>
      <Pedal />
    </div>
  );
}
