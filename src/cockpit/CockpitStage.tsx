import { useEffect, useRef, useSyncExternalStore, type ReactNode } from 'react';
import CabinFrame from './CabinFrame';
import CenterConsole from './CenterConsole';
import CockpitDashboard from './CockpitDashboard';
import CompactControls from './CompactControls';
import ControlsHint from './ControlsHint';
import Cluster from './Cluster';
import PaddleShifters from './PaddleShifters';
import ScreenSlot from './ScreenSlot';
import SteeringWheel from './SteeringWheel';
import Windshield from './Windshield';
import { useInfotainment } from '../infotainment/useInfotainment';
import { engineStore } from '../engine/store';
import {
  shouldReduceMotion,
  subscribeMotionPreference,
} from '../theme/uiPreferences';
import './cockpit.css';
import './cockpit-controls.css';
import './cluster.css';
import './cockpit-mobile.css';

interface CockpitStageProps {
  children: ReactNode;
}

export default function CockpitStage({ children }: CockpitStageProps) {
  const stageRef = useRef<HTMLDivElement>(null);
  const { expanded } = useInfotainment();
  const { ignition } = useSyncExternalStore(
    engineStore.subscribe,
    engineStore.getSnapshot,
    engineStore.getSnapshot,
  );

  useEffect(() => {
    const stage = stageRef.current;
    if (!stage) return;

    const resetParallax = () => {
      stage.style.setProperty('--parallax-x', '0px');
      stage.style.setProperty('--parallax-y', '0px');
    };
    const handlePointerMove = (event: PointerEvent) => {
      if (shouldReduceMotion()) {
        resetParallax();
        return;
      }
      const bounds = stage.getBoundingClientRect();
      const x = (event.clientX - bounds.left) / bounds.width - 0.5;
      const y = (event.clientY - bounds.top) / bounds.height - 0.5;
      stage.style.setProperty('--parallax-x', `${x * 10}px`);
      stage.style.setProperty('--parallax-y', `${y * 10}px`);
    };
    const unsubscribeMotionPreference =
      subscribeMotionPreference(() => {
        if (shouldReduceMotion()) resetParallax();
      });

    stage.addEventListener('pointermove', handlePointerMove);
    stage.addEventListener('pointerleave', resetParallax);

    return () => {
      stage.removeEventListener('pointermove', handlePointerMove);
      stage.removeEventListener('pointerleave', resetParallax);
      unsubscribeMotionPreference();
    };
  }, []);

  return (
    <main className={`cockpit-viewport${expanded ? ' is-expanded' : ''}`}>
      <div
        className={`cockpit-stage${expanded ? ' is-expanded' : ''}${ignition ? ' is-ignition-on' : ''}`}
        ref={stageRef}
      >
        <Windshield />
        <CabinFrame />
        <CockpitDashboard />
        {expanded && <div className="cockpit-expanded-dimmer" aria-hidden="true" />}
        <ScreenSlot>{children}</ScreenSlot>
        <Cluster />
        <PaddleShifters />
        <SteeringWheel />
        <CenterConsole />
        <CompactControls />
        <ControlsHint />
      </div>
    </main>
  );
}
