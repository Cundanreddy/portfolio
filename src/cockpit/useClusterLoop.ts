import { useEffect, type MutableRefObject } from 'react';
import { engineConfig } from '../engine/config';
import { engineStore } from '../engine/store';
import { shouldReduceMotion, subscribeMotionPreference } from '../theme/uiPreferences';
import { angleFor, endAngle, speedMaxKph, startAngle, tachMaxRpm } from './clusterGeometry';
import type { GaugeRefs } from './ClusterGauge';

const sweepMs = 1200;
const redlineRatio = engineConfig.redlineRpm / tachMaxRpm;

/**
 * Single rAF loop for the cluster: spring-damped needles, rpm/speed arcs,
 * digital readouts, plus --rpm-ratio / --speed-ratio CSS vars on the stage
 * (used by the mobile mini-cluster and ambient lighting). No React state.
 */
export function useClusterLoop(
  tach: GaugeRefs,
  speed: GaugeRefs,
  sweepStartedAt: MutableRefObject<number | null>,
): void {
  useEffect(() => {
    let frame = 0;
    let previousTime = 0;
    let tachAngle = startAngle;
    let speedAngle = startAngle;
    let tachVelocity = 0;
    let speedVelocity = 0;
    let lastRpmText = '';
    let lastSpeedText = '';
    let reduceMotion = shouldReduceMotion();
    const unsubscribe = subscribeMotionPreference(() => {
      reduceMotion = shouldReduceMotion();
    });
    const stage = document.querySelector<HTMLElement>('.cockpit-stage');

    const animate = (time: number) => {
      const dt = previousTime === 0 ? 0 : Math.min((time - previousTime) / 1000, 0.05);
      previousTime = time;
      const live = engineStore.readLive();
      const rpmRatio = Math.min(live.rpm / tachMaxRpm, 1);
      const speedRatio = Math.min(live.speedKph / speedMaxKph, 1);
      let tachTarget = angleFor(rpmRatio);
      let speedTarget = angleFor(speedRatio);

      if (sweepStartedAt.current !== null) {
        const progress = (time - sweepStartedAt.current) / sweepMs;
        if (progress >= 1) {
          sweepStartedAt.current = null;
        } else if (progress < 0.5) {
          const eased = 1 - (1 - progress / 0.5) ** 3;
          tachTarget = startAngle + (endAngle - startAngle) * eased;
          speedTarget = tachTarget;
        } else {
          const back = (progress - 0.5) / 0.5;
          tachTarget = endAngle + (tachTarget - endAngle) * back;
          speedTarget = endAngle + (speedTarget - endAngle) * back;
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

      const shownRpm = (tachAngle - startAngle) / (endAngle - startAngle);
      const shownSpeed = (speedAngle - startAngle) / (endAngle - startAngle);
      if (tach.needle.current) tach.needle.current.style.transform = `rotate(${tachAngle}deg)`;
      if (speed.needle.current) speed.needle.current.style.transform = `rotate(${speedAngle}deg)`;
      if (tach.active.current) {
        const ratio = Math.min(Math.max(shownRpm / redlineRatio, 0), 1);
        tach.active.current.style.strokeDashoffset = String(1000 * (1 - ratio));
      }
      if (tach.red?.current) {
        const ratio = Math.min(Math.max((shownRpm - redlineRatio) / (1 - redlineRatio), 0), 1);
        tach.red.current.style.strokeDashoffset = String(1000 * (1 - ratio));
      }
      if (speed.active.current) {
        const ratio = Math.min(Math.max(shownSpeed, 0), 1);
        speed.active.current.style.strokeDashoffset = String(1000 * (1 - ratio));
      }

      const rpmText = Math.round(live.rpm / 10) * 10 + '';
      const speedText = Math.round(live.speedKph).toString();
      if (rpmText !== lastRpmText && tach.readout.current) {
        tach.readout.current.textContent = Number(rpmText).toLocaleString();
        lastRpmText = rpmText;
      }
      if (speedText !== lastSpeedText && speed.readout.current) {
        speed.readout.current.textContent = speedText;
        lastSpeedText = speedText;
      }
      stage?.style.setProperty('--rpm-ratio', rpmRatio.toFixed(3));
      stage?.style.setProperty('--speed-ratio', speedRatio.toFixed(3));

      frame = window.requestAnimationFrame(animate);
    };

    frame = window.requestAnimationFrame(animate);
    return () => {
      window.cancelAnimationFrame(frame);
      unsubscribe();
    };
  }, [speed, sweepStartedAt, tach]);
}
