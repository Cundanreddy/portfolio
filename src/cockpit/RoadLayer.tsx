import { useEffect, useRef } from 'react';
import { engineStore } from '../engine/store';
import { shouldReduceMotion, subscribeMotionPreference } from '../theme/uiPreferences';
import { horizonY, roadHalfWidthAtBottom, sceneHeight, vanishX } from './sceneGeometry';

const depth = sceneHeight - horizonY;
const dashCount = 12;
const dashSpacing = 3.2;
const dashLength = 1.3;
const postCount = 8;
const postSpacing = 6;
const farZ = dashCount * dashSpacing;
/** World units per km/h per second (1 unit ≈ 3 m). */
const unitsPerKph = 1 / 3.6 / 3;

function project(z: number) {
  return { y: horizonY + depth / z, scale: 1 / z };
}

interface RoadLayerProps {
  markColor?: string;
  postColor?: string;
}

/**
 * Perspective lane dashes and roadside posts that stream toward the driver
 * with vehicle speed. Positions are written straight to the DOM in rAF.
 */
export default function RoadLayer({ markColor = '#efe8cf', postColor = '#d9d6cc' }: RoadLayerProps) {
  const dashRefs = useRef<Array<SVGPolygonElement | null>>([]);
  const postRefs = useRef<Array<SVGLineElement | null>>([]);

  useEffect(() => {
    let frame = 0;
    let previous = 0;
    let distance = 0;
    let drawnDistance = -1;
    let reduceMotion = shouldReduceMotion();
    const unsubscribe = subscribeMotionPreference(() => {
      reduceMotion = shouldReduceMotion();
    });

    const draw = () => {
      dashRefs.current.forEach((dash, index) => {
        if (!dash) return;
        const near = ((index * dashSpacing - distance) % farZ + farZ) % farZ + 1;
        const a = project(near);
        const b = project(near + dashLength);
        const halfA = 9 * a.scale;
        const halfB = 9 * b.scale;
        dash.setAttribute(
          'points',
          `${vanishX - halfA},${a.y} ${vanishX + halfA},${a.y} ${vanishX + halfB},${b.y} ${vanishX - halfB},${b.y}`,
        );
        dash.style.opacity = String(Math.min(1, (farZ - near) / 8));
      });
      const postFar = postCount * postSpacing;
      postRefs.current.forEach((post, index) => {
        if (!post) return;
        const side = index % 2 === 0 ? -1 : 1;
        const slot = Math.floor(index / 2);
        const near = ((slot * postSpacing * 2 + (side > 0 ? postSpacing : 0) - distance) % postFar + postFar) % postFar + 1.2;
        const { y, scale } = project(near);
        const x = vanishX + side * (roadHalfWidthAtBottom + 160) * scale;
        post.setAttribute('x1', x.toFixed(1));
        post.setAttribute('x2', x.toFixed(1));
        post.setAttribute('y1', y.toFixed(1));
        post.setAttribute('y2', (y - 150 * scale).toFixed(1));
        post.style.strokeWidth = (22 * scale).toFixed(2);
        post.style.opacity = String(Math.min(1, (postFar - near) / 10));
      });
      drawnDistance = distance;
    };

    const tick = (time: number) => {
      const dt = previous === 0 ? 0 : Math.min((time - previous) / 1000, 0.05);
      previous = time;
      if (!reduceMotion) distance += engineStore.readLive().speedKph * unitsPerKph * dt;
      if (distance !== drawnDistance) draw();
      frame = window.requestAnimationFrame(tick);
    };

    draw();
    frame = window.requestAnimationFrame(tick);
    return () => {
      window.cancelAnimationFrame(frame);
      unsubscribe();
    };
  }, []);

  return (
    <g className="windshield-road-layer">
      <g fill={markColor} opacity=".85">
        {Array.from({ length: dashCount }, (_, index) => (
          <polygon key={index} ref={(element) => { dashRefs.current[index] = element; }} />
        ))}
      </g>
      <g stroke={postColor} strokeLinecap="round">
        {Array.from({ length: postCount * 2 }, (_, index) => (
          <line key={index} ref={(element) => { postRefs.current[index] = element; }} />
        ))}
      </g>
    </g>
  );
}
