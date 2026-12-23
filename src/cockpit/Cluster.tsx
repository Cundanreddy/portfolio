import { useEffect, useMemo, useRef, useState, useSyncExternalStore } from 'react';
import { engineStore } from '../engine/store';
import { shouldReduceMotion } from '../theme/uiPreferences';
import ClusterGauge, { type GaugeRefs } from './ClusterGauge';
import DebugPanel from './DebugPanel';
import { useClusterLoop } from './useClusterLoop';

const tachCenter = { x: 170, y: 164 };
const speedCenter = { x: 470, y: 164 };

function formatClock(date: Date): string {
  return new Intl.DateTimeFormat(undefined, { hour: '2-digit', minute: '2-digit' }).format(date);
}

function useGaugeRefs(withRed: boolean): GaugeRefs {
  const needle = useRef<SVGGElement>(null);
  const readout = useRef<SVGTextElement>(null);
  const active = useRef<SVGPathElement>(null);
  const red = useRef<SVGPathElement>(null);
  return useMemo(
    () => (withRed ? { needle, readout, active, red } : { needle, readout, active }),
    [withRed],
  );
}

export default function Cluster() {
  const snapshot = useSyncExternalStore(
    engineStore.subscribe,
    engineStore.getSnapshot,
    engineStore.getSnapshot,
  );
  const [debugVisible, setDebugVisible] = useState(false);
  const [clock, setClock] = useState(() => formatClock(new Date()));
  const [shiftFlash, setShiftFlash] = useState<'up' | 'down' | null>(null);
  const tach = useGaugeRefs(true);
  const speed = useGaugeRefs(false);
  const sweepStartedAt = useRef<number | null>(null);
  const previousIgnition = useRef(snapshot.ignition);

  useClusterLoop(tach, speed, sweepStartedAt);

  useEffect(() => {
    const handleKeyDown = (event: KeyboardEvent) => {
      if (event.key === '`' && !event.altKey && !event.ctrlKey && !event.metaKey) {
        setDebugVisible((visible) => !visible);
      }
    };
    window.addEventListener('keydown', handleKeyDown);
    return () => window.removeEventListener('keydown', handleKeyDown);
  }, []);

  useEffect(() => {
    const interval = window.setInterval(() => setClock(formatClock(new Date())), 30_000);
    return () => window.clearInterval(interval);
  }, []);

  useEffect(() => {
    if (!snapshot.limiter || shouldReduceMotion()) return;
    const stage = document.querySelector('.cockpit-stage');
    stage?.classList.add('is-redline-shaking');
    const timeout = window.setTimeout(() => stage?.classList.remove('is-redline-shaking'), 280);
    return () => {
      window.clearTimeout(timeout);
      stage?.classList.remove('is-redline-shaking');
    };
  }, [snapshot.limiter]);

  useEffect(() => {
    let timeout: number | undefined;
    const unsubscribe = engineStore.subscribeEvents((event) => {
      if (event.type !== 'shiftUp' && event.type !== 'shiftDown') return;
      setShiftFlash(event.type === 'shiftUp' ? 'up' : 'down');
      window.clearTimeout(timeout);
      timeout = window.setTimeout(() => setShiftFlash(null), 550);
    });
    return () => {
      unsubscribe();
      window.clearTimeout(timeout);
    };
  }, []);

  useEffect(() => {
    if (snapshot.ignition && !previousIgnition.current) {
      sweepStartedAt.current = performance.now();
    } else if (!snapshot.ignition) {
      sweepStartedAt.current = null;
    }
    previousIgnition.current = snapshot.ignition;
  }, [snapshot.ignition]);

  const status = shiftFlash
    ? shiftFlash === 'up' ? 'UPSHIFT' : 'DOWNSHIFT'
    : snapshot.limiter ? 'LIMIT' : snapshot.ignition ? 'READY' : '';

  return (
    <>
      <svg
        className={`cockpit-instrument-cluster cockpit-parallax${snapshot.ignition ? '' : ' is-ignition-off'}${snapshot.limiter ? ' is-limiter' : ''}`}
        viewBox="0 0 640 340"
        role="img"
        aria-label={`Engine cluster. ${snapshot.ignition ? `${snapshot.gear} gear` : 'Parked'}, ${snapshot.limiter ? 'limiter active' : 'limiter inactive'}.`}
      >
        <defs>
          <linearGradient id="cluster-hood" x1="0" x2="0" y1="0" y2="1">
            <stop stopColor="#1d2427" />
            <stop offset=".25" stopColor="#0c1012" />
            <stop offset="1" stopColor="#050708" />
          </linearGradient>
          <linearGradient id="cluster-glass" x1="0" x2="0" y1="0" y2="1">
            <stop stopColor="#0d1315" />
            <stop offset="1" stopColor="#040607" />
          </linearGradient>
          <radialGradient id="cluster-face" cx=".5" cy=".42" r=".6">
            <stop stopColor="#121b1f" />
            <stop offset="1" stopColor="#05090a" />
          </radialGradient>
          <linearGradient id="cluster-glare" x1="0" x2=".6" y1="0" y2="1">
            <stop stopColor="#fff" stopOpacity=".07" />
            <stop offset=".45" stopColor="#fff" stopOpacity="0" />
          </linearGradient>
        </defs>
        <path className="cluster-hood" d="M8 318Q14 14 320 10T632 318l-26 20H34Z" fill="url(#cluster-hood)" />
        <path d="M30 304Q40 36 320 32t290 272l-20 16H50Z" fill="url(#cluster-glass)" />
        <ClusterGauge center={tachCenter} kind="tach" refs={tach} />
        <ClusterGauge center={speedCenter} kind="speed" refs={speed} />
        <g className="cluster-center">
          <text
            x="320"
            y="156"
            className={`cluster-gear${shiftFlash ? ` is-flashing shift-${shiftFlash}` : ''}`}
            textAnchor="middle"
          >
            {snapshot.ignition ? snapshot.gear : 'P'}
          </text>
          <text x="320" y="186" className="cluster-status" textAnchor="middle">
            {status}
          </text>
          <rect x="276" y="214" width="88" height="58" rx="10" className="cluster-display" />
          <text x="320" y="238" className="cluster-small-readout" textAnchor="middle">
            {clock}
          </text>
          <text x="320" y="259" className="cluster-odo" textAnchor="middle">
            ODO 012483
          </text>
        </g>
        <path d="M30 304Q40 36 320 32t290 272" fill="url(#cluster-glare)" pointerEvents="none" />
      </svg>
      <div className="cluster-live-status" role="status" aria-live="polite" aria-atomic="true">
        {snapshot.ignition ? `Gear ${snapshot.gear}` : 'Parked'}
      </div>
      {debugVisible && <DebugPanel ignition={snapshot.ignition} />}
    </>
  );
}
