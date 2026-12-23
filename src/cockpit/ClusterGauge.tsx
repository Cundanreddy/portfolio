import type { RefObject } from 'react';
import { engineConfig } from '../engine/config';
import {
  angleFor,
  arcPath,
  endAngle,
  gaugePoint,
  speedMaxKph,
  startAngle,
  sweep,
  tachMaxRpm,
  type Point,
} from './clusterGeometry';

export interface GaugeRefs {
  needle: RefObject<SVGGElement | null>;
  readout: RefObject<SVGTextElement | null>;
  active: RefObject<SVGPathElement | null>;
  red?: RefObject<SVGPathElement | null>;
}

interface ClusterGaugeProps {
  center: Point;
  kind: 'tach' | 'speed';
  refs: GaugeRefs;
}

const trackRadius = 106;

function Ticks({ center, count, majorEvery }: { center: Point; count: number; majorEvery: number }) {
  return (
    <>
      {Array.from({ length: count + 1 }, (_, index) => {
        const angle = startAngle + (sweep * index) / count;
        const major = index % majorEvery === 0;
        const from = gaugePoint(center, major ? 96 : 93, angle);
        const to = gaugePoint(center, major ? 84 : 88, angle);
        return (
          <line
            key={index}
            x1={from.x}
            y1={from.y}
            x2={to.x}
            y2={to.y}
            className={major ? 'cluster-tick cluster-tick-major' : 'cluster-tick'}
          />
        );
      })}
    </>
  );
}

function Labels({ center, values, max }: { center: Point; values: number[]; max: number }) {
  return (
    <>
      {values.map((value) => {
        const point = gaugePoint(center, 71, angleFor(value / max));
        return (
          <text key={value} x={point.x} y={point.y + 4} className="cluster-label" textAnchor="middle">
            {value}
          </text>
        );
      })}
    </>
  );
}

/** One round gauge: static face, ticks and labels plus refs the rAF loop animates. */
export default function ClusterGauge({ center, kind, refs }: ClusterGaugeProps) {
  const isTach = kind === 'tach';
  const redlineAngle = angleFor(engineConfig.redlineRpm / tachMaxRpm);
  const fullArc = arcPath(center, trackRadius, startAngle, endAngle);

  return (
    <g className={`cluster-gauge cluster-gauge-${kind}`}>
      <circle className="cluster-gauge-bezel" cx={center.x} cy={center.y} r="124" />
      <circle className="cluster-gauge-face" cx={center.x} cy={center.y} r="118" fill="url(#cluster-face)" />
      <path d={fullArc} className="cluster-gauge-track" pathLength={1000} />
      {isTach && (
        <path d={arcPath(center, trackRadius, redlineAngle, endAngle)} className="cluster-redline-track" />
      )}
      <path
        ref={refs.active}
        d={isTach ? arcPath(center, trackRadius, startAngle, redlineAngle) : fullArc}
        className="cluster-gauge-active"
        pathLength={1000}
        strokeDasharray="1000"
        strokeDashoffset="1000"
      />
      {isTach && refs.red && (
        <path
          ref={refs.red}
          d={arcPath(center, trackRadius, redlineAngle, endAngle)}
          className="cluster-gauge-active cluster-gauge-active-red"
          pathLength={1000}
          strokeDasharray="1000"
          strokeDashoffset="1000"
        />
      )}
      <path d={fullArc} className="cluster-gauge-segments" pathLength={1000} />
      <Ticks center={center} count={isTach ? 32 : 26} majorEvery={isTach ? 4 : 2} />
      {isTach ? (
        <Labels center={center} values={[0, 1, 2, 3, 4, 5, 6, 7, 8]} max={tachMaxRpm / 1000} />
      ) : (
        <Labels center={center} values={[0, 40, 80, 120, 160, 200, 240]} max={speedMaxKph} />
      )}
      <g
        ref={refs.needle}
        className="cluster-needle"
        style={{ transform: `rotate(${startAngle}deg)`, transformOrigin: `${center.x}px ${center.y}px` }}
      >
        <path
          d={`M${center.x - 1.6} ${center.y + 16} L${center.x - 0.6} ${center.y - 94} L${center.x + 0.6} ${center.y - 94} L${center.x + 1.6} ${center.y + 16}Z`}
          className="cluster-needle-blade"
        />
      </g>
      <circle cx={center.x} cy={center.y} r="9" className="cluster-needle-cap" />
      <text ref={refs.readout} x={center.x} y={center.y + 52} className="cluster-readout" textAnchor="middle">
        0
      </text>
      <text x={center.x} y={center.y + 70} className="cluster-unit" textAnchor="middle">
        {isTach ? 'RPM' : 'KM/H'}
      </text>
    </g>
  );
}
