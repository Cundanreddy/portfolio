import { useSyncExternalStore } from 'react';
import { FiChevronsDown, FiChevronsUp, FiPower } from 'react-icons/fi';
import { engineStore } from '../engine/store';
import { useEngineAudio } from '../audio/useEngineAudio';
import MiniCluster from './MiniCluster';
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
      <MiniCluster />
      <button
        type="button"
        className="compact-control compact-paddle mobile-control"
        aria-label="Downshift"
        onClick={engineStore.shiftDown}
      >
        <FiChevronsDown aria-hidden="true" />
        Shift
      </button>
      <button
        type="button"
        className={`compact-control compact-start mobile-control${ignition ? ' is-on' : ''}`}
        aria-label={`Turn ignition ${ignition ? 'off' : 'on'}`}
        aria-pressed={ignition}
        onClick={() => void setIgnition(!ignition)}
      >
        <FiPower aria-hidden="true" />
        {ignition ? 'STOP' : 'START'}
      </button>
      <button
        type="button"
        className="compact-control compact-paddle mobile-control"
        aria-label="Upshift"
        onClick={engineStore.shiftUp}
      >
        Shift
        <FiChevronsUp aria-hidden="true" />
      </button>
      <Pedal />
    </div>
  );
}
