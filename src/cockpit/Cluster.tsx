import { useEffect, useRef, useState, useSyncExternalStore } from 'react';
import { engineConfig } from '../engine/config';
import { engineStore } from '../engine/store';
import { useEngineAudio } from '../audio/useEngineAudio';
import {
  shouldReduceMotion,
  subscribeMotionPreference,
} from '../theme/uiPreferences';

const startAngle = -130;
const endAngle = 130;
const gaugeRadius = 100;
const tachCenter = { x: 175, y: 170 };
const speedCenter = { x: 465, y: 170 };

function gaugePoint(
  center: { x: number; y: number },
  radius: number,
  degrees: number,
): { x: number; y: number } {
  const radians = (degrees * Math.PI) / 180;
  return {
    x: center.x + Math.sin(radians) * radius,
    y: center.y - Math.cos(radians) * radius,
  };
}

function arcPath(
  center: { x: number; y: number },
  radius: number,
  fromAngle: number,
  toAngle: number,
): string {
  const steps = 48;
  return Array.from({ length: steps + 1 }, (_, index) => {
    const angle = fromAngle + ((toAngle - fromAngle) * index) / steps;
    const point = gaugePoint(center, radius, angle);
    return `${index === 0 ? 'M' : 'L'}${point.x.toFixed(2)},${point.y.toFixed(2)}`;
  }).join(' ');
}

function ticks(
  center: { x: number; y: number },
  count: number,
  radius: number,
  innerRadius: number,
  majorEvery: number,
) {
  return Array.from({ length: count + 1 }, (_, index) => {
    const angle = startAngle + ((endAngle - startAngle) * index) / count;
    const major = index % majorEvery === 0;
    const from = gaugePoint(center, radius - (major ? 0 : 7), angle);
    const to = gaugePoint(center, innerRadius, angle);
    return (
      <line
        key={`${center.x}-${index}`}
        x1={from.x}
        y1={from.y}
        x2={to.x}
        y2={to.y}
        className={major ? 'cluster-tick cluster-tick-major' : 'cluster-tick'}
      />
    );
  });
}

function labels(
  center: { x: number; y: number },
  values: number[],
  maxValue: number,
  suffix = '',
) {
  return values.map((value) => {
    const angle = startAngle + ((endAngle - startAngle) * value) / maxValue;
    const point = gaugePoint(center, 75, angle);
    return (
      <text
        key={`${center.x}-${value}`}
        x={point.x}
        y={point.y + 4}
        className="cluster-label"
        textAnchor="middle"
      >
        {value}
        {suffix}
      </text>
    );
  });
}

function formatClock(date: Date): string {
  return new Intl.DateTimeFormat(undefined, {
    hour: '2-digit',
    minute: '2-digit',
  }).format(date);
}

interface DebugPanelProps {
  ignition: boolean;
}

function DebugPanel({ ignition }: DebugPanelProps) {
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

export default function Cluster() {
  const snapshot = useSyncExternalStore(
    engineStore.subscribe,
    engineStore.getSnapshot,
    engineStore.getSnapshot,
  );
  const [debugVisible, setDebugVisible] = useState(false);
  const [clock, setClock] = useState(() => formatClock(new Date()));
  const [shiftFlash, setShiftFlash] = useState<'up' | 'down' | null>(null);
  const rpmNeedle = useRef<SVGGElement>(null);
  const speedNeedle = useRef<SVGGElement>(null);
  const rpmReadout = useRef<SVGTextElement>(null);
  const speedReadout = useRef<SVGTextElement>(null);
  const sweepStartedAt = useRef<number | null>(null);
  const previousIgnition = useRef(snapshot.ignition);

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
    const interval = window.setInterval(() => setClock(formatClock(new Date())), 60_000);
    return () => window.clearInterval(interval);
  }, []);

  useEffect(() => {
    if (!snapshot.limiter || shouldReduceMotion()) return;
    const stage = document.querySelector('.cockpit-stage');
    stage?.classList.add('is-redline-shaking');
    const timeout = window.setTimeout(() => {
      stage?.classList.remove('is-redline-shaking');
    }, 280);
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

  useEffect(() => {
    let frame = 0;
    let previousTime = 0;
    let tachAngle = startAngle;
    let speedAngle = startAngle;
    let tachVelocity = 0;
    let speedVelocity = 0;
    let reduceMotion = shouldReduceMotion();
    const handleMotionPreference = () => {
      reduceMotion = shouldReduceMotion();
    };
    const unsubscribeMotionPreference =
      subscribeMotionPreference(handleMotionPreference);

    const animate = (time: number) => {
      const dt = previousTime === 0 ? 0 : Math.min((time - previousTime) / 1000, 0.05);
      previousTime = time;
      const live = engineStore.readLive();
      const targetTach =
        startAngle +
        (endAngle - startAngle) * Math.min(live.rpm / 8000, 1);
      const targetSpeed =
        startAngle +
        (endAngle - startAngle) * Math.min(live.speedKph / 260, 1);
      let tachTarget = targetTach;
      let speedTarget = targetSpeed;

      if (sweepStartedAt.current !== null) {
        const progress = (time - sweepStartedAt.current) / 1200;
        if (progress >= 1) {
          sweepStartedAt.current = null;
        } else if (progress < 0.5) {
          const sweep = progress / 0.5;
          tachTarget = startAngle + (endAngle - startAngle) * sweep;
          speedTarget = startAngle + (endAngle - startAngle) * sweep;
        } else {
          const returnProgress = (progress - 0.5) / 0.5;
          tachTarget = endAngle + (targetTach - endAngle) * returnProgress;
          speedTarget = endAngle + (targetSpeed - endAngle) * returnProgress;
        }
      }

      if (reduceMotion) {
        tachAngle = tachTarget;
        speedAngle = speedTarget;
        tachVelocity = 0;
        speedVelocity = 0;
      } else if (dt > 0) {
        const stiffness = 90;
        const damping = 19;
        tachVelocity += (stiffness * (tachTarget - tachAngle) - damping * tachVelocity) * dt;
        speedVelocity += (stiffness * (speedTarget - speedAngle) - damping * speedVelocity) * dt;
        tachAngle += tachVelocity * dt;
        speedAngle += speedVelocity * dt;
      }

      if (rpmNeedle.current) {
        rpmNeedle.current.style.transform = `rotate(${tachAngle}deg)`;
      }
      if (speedNeedle.current) {
        speedNeedle.current.style.transform = `rotate(${speedAngle}deg)`;
      }
      if (rpmReadout.current) {
        rpmReadout.current.textContent = Math.round(live.rpm).toLocaleString();
      }
      if (speedReadout.current) {
        speedReadout.current.textContent = Math.round(live.speedKph).toString();
      }

      frame = window.requestAnimationFrame(animate);
    };

    frame = window.requestAnimationFrame(animate);
    return () => {
      window.cancelAnimationFrame(frame);
      unsubscribeMotionPreference();
    };
  }, []);

  const redlineAngle =
    startAngle +
    ((endAngle - startAngle) * engineConfig.redlineRpm) / 8000;

  return (
    <>
      <svg
        className={`cockpit-instrument-cluster cockpit-parallax${snapshot.ignition ? '' : ' is-ignition-off'}`}
        viewBox="0 0 640 370"
        role="img"
        aria-label={`Engine cluster. ${snapshot.ignition ? `${snapshot.gear} gear` : 'Parked'}, ${snapshot.limiter ? 'limiter active' : 'limiter inactive'}.`}
      >
        <defs>
          <linearGradient id="cluster-glass" x1="0" x2="0" y1="0" y2="1">
            <stop stopColor="#111a1d" />
            <stop offset="1" stopColor="#05090b" />
          </linearGradient>
          <radialGradient id="cluster-face">
            <stop stopColor="#142125" />
            <stop offset="1" stopColor="#071012" />
          </radialGradient>
        </defs>
        <path
          d="M12 312Q22 25 320 22t308 290l-34 40H45Z"
          fill="#080c0e"
          stroke="#39464a"
          strokeWidth="8"
        />
        <path d="M32 297Q48 48 320 45t288 252l-32 31H65Z" fill="url(#cluster-glass)" />
        {[tachCenter, speedCenter].map((center, index) => (
          <g key={center.x}>
            <circle className="cluster-gauge-face" cx={center.x} cy={center.y} r="116" fill="url(#cluster-face)" stroke="#27383d" strokeWidth="2" />
            <path
              d={arcPath(center, gaugeRadius, startAngle, endAngle)}
              className="cluster-gauge-track"
            />
            {index === 0 && (
              <path
                d={arcPath(center, gaugeRadius, redlineAngle, endAngle)}
                className="cluster-redline"
              />
            )}
            {ticks(center, 40, gaugeRadius, 82, 5)}
            {index === 0
              ? labels(center, [0, 2, 4, 6, 8], 8)
              : labels(center, [0, 40, 80, 120, 160, 200, 240], 260)}
            <text x={center.x} y="291" className="cluster-unit" textAnchor="middle">
              {index === 0 ? 'x1000 RPM' : 'km/h'}
            </text>
            <g
              ref={index === 0 ? rpmNeedle : speedNeedle}
              className="cluster-needle"
              style={{
                transform: `rotate(${startAngle}deg)`,
                transformOrigin: `${center.x}px ${center.y}px`,
              }}
            >
              <path
                d={`M${center.x - 3} ${center.y} L${center.x} ${center.y - 78} L${center.x + 3} ${center.y}Z`}
                fill="#d9f9ff"
              />
            </g>
            <circle cx={center.x} cy={center.y} r="8" className="cluster-needle-cap" />
          </g>
        ))}
        <text
          x="320"
          y="188"
          className={`cluster-gear${shiftFlash ? ` is-flashing shift-${shiftFlash}` : ''}`}
          textAnchor="middle"
        >
          {snapshot.ignition ? snapshot.gear : 'P'}
        </text>
        <text x="320" y="212" className="cluster-status" textAnchor="middle">
          {shiftFlash
            ? shiftFlash === 'up'
              ? 'UPSHIFT'
              : 'DOWNSHIFT'
            : snapshot.limiter
              ? 'LIMIT'
              : snapshot.ignition
                ? 'READY'
                : ''}
        </text>
        <rect x="269" y="239" width="102" height="70" rx="8" className="cluster-display" />
        <text x="320" y="262" className="cluster-small-readout" textAnchor="middle">
          {clock}
        </text>
        <text x="320" y="291" className="cluster-small-readout" textAnchor="middle">
          ODO 012483
        </text>
        <text ref={rpmReadout} x="175" y="324" className="cluster-live-readout" textAnchor="middle">
          0
        </text>
        <text ref={speedReadout} x="465" y="324" className="cluster-live-readout" textAnchor="middle">
          0
        </text>
      </svg>
      <div className="cluster-live-status" role="status" aria-live="polite" aria-atomic="true">
        {snapshot.ignition ? `Gear ${snapshot.gear}` : 'Parked'}
      </div>
      {debugVisible && <DebugPanel ignition={snapshot.ignition} />}
    </>
  );
}
