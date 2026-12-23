import { useEffect, useState } from 'react';
import { engineStore } from '../engine/store';

export default function PaddleShifters() {
  const [pressed, setPressed] = useState<'down' | 'up' | null>(null);

  useEffect(() => {
    const release = () => setPressed(null);
    window.addEventListener('blur', release);
    return () => window.removeEventListener('blur', release);
  }, []);

  return (
    <div className="cockpit-paddles" role="group" aria-label="Gear shift paddles">
      <button
        type="button"
        className={`cockpit-paddle cockpit-paddle-left${pressed === 'down' ? ' is-pressed' : ''}`}
        aria-label="Downshift"
        onPointerDown={(event) => {
          event.stopPropagation();
          event.currentTarget.setPointerCapture(event.pointerId);
          setPressed('down');
          engineStore.shiftDown();
        }}
        onPointerUp={() => setPressed(null)}
        onPointerCancel={() => setPressed(null)}
        onLostPointerCapture={() => setPressed(null)}
        onClick={(event) => {
          if (event.detail === 0) engineStore.shiftDown();
        }}
      >
        <span aria-hidden="true">−</span>
      </button>
      <button
        type="button"
        className={`cockpit-paddle cockpit-paddle-right${pressed === 'up' ? ' is-pressed' : ''}`}
        aria-label="Upshift"
        onPointerDown={(event) => {
          event.stopPropagation();
          event.currentTarget.setPointerCapture(event.pointerId);
          setPressed('up');
          engineStore.shiftUp();
        }}
        onPointerUp={() => setPressed(null)}
        onPointerCancel={() => setPressed(null)}
        onLostPointerCapture={() => setPressed(null)}
        onClick={(event) => {
          if (event.detail === 0) engineStore.shiftUp();
        }}
      >
        <span aria-hidden="true">+</span>
      </button>
    </div>
  );
}
