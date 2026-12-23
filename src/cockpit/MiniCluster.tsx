import { useEffect, useRef, useSyncExternalStore } from 'react';
import { engineStore } from '../engine/store';

const mobileQuery = '(max-width: 767px), (orientation: portrait)';

/**
 * Phone-only instrument strip. The rpm bar reads --rpm-ratio (written by the
 * cluster loop); the speed readout updates in its own rAF only while visible.
 */
export default function MiniCluster() {
  const { ignition, gear, limiter } = useSyncExternalStore(
    engineStore.subscribe,
    engineStore.getSnapshot,
    engineStore.getSnapshot,
  );
  const speedRef = useRef<HTMLSpanElement>(null);

  useEffect(() => {
    const media = window.matchMedia(mobileQuery);
    let frame = 0;
    let last = '';
    const tick = () => {
      const text = Math.round(engineStore.readLive().speedKph).toString();
      if (text !== last && speedRef.current) {
        speedRef.current.textContent = text;
        last = text;
      }
      frame = window.requestAnimationFrame(tick);
    };
    const sync = () => {
      window.cancelAnimationFrame(frame);
      if (media.matches) frame = window.requestAnimationFrame(tick);
    };
    sync();
    media.addEventListener('change', sync);
    return () => {
      window.cancelAnimationFrame(frame);
      media.removeEventListener('change', sync);
    };
  }, []);

  return (
    <div
      className={`mini-cluster${ignition ? ' is-on' : ''}${limiter ? ' is-limiter' : ''}`}
      aria-hidden="true"
    >
      <span className="mini-cluster-gear">{ignition ? gear : 'P'}</span>
      <span className="mini-cluster-bar">
        <span className="mini-cluster-fill" />
        <span className="mini-cluster-redline" />
      </span>
      <span className="mini-cluster-speed">
        <span ref={speedRef}>0</span>
        <small>km/h</small>
      </span>
    </div>
  );
}
