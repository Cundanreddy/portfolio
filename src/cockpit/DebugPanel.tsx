import { useState } from 'react';
import { engineStore } from '../engine/store';
import { useEngineAudio } from '../audio/useEngineAudio';

interface DebugPanelProps {
  ignition: boolean;
}

export default function DebugPanel({ ignition }: DebugPanelProps) {
  const [throttle, setThrottle] = useState(engineStore.readLive().throttle);
  const { setIgnition } = useEngineAudio();

  return (
    <aside className="engine-debug-panel" aria-label="Engine debug controls">
      <label className="engine-debug-throttle">
        Throttle <output>{Math.round(throttle * 100)}%</output>
        <input
          type="range"
          min="0"
          max="1"
          step="0.01"
          value={throttle}
          aria-label="Engine throttle"
          onChange={(event) => {
            const value = Number(event.currentTarget.value);
            setThrottle(value);
            engineStore.setThrottle(value);
          }}
        />
      </label>
      <div className="engine-debug-actions">
        <button type="button" onClick={engineStore.shiftDown}>
          Shift down
        </button>
        <button type="button" onClick={engineStore.shiftUp}>
          Shift up
        </button>
        <button type="button" onClick={() => void setIgnition(!ignition)}>
          Ignition {ignition ? 'off' : 'on'}
        </button>
      </div>
      <p>Press ` to hide these controls.</p>
    </aside>
  );
}
