import {
  useCallback,
  useEffect,
  useRef,
  useSyncExternalStore,
  type PointerEvent as ReactPointerEvent,
} from 'react';
import { navBack, navHome, navSelect } from '../infotainment/nav';
import { engineStore } from '../engine/store';
import {
  getControlsHintVisible,
  setControlsHintVisible,
  subscribeControlsHint,
} from './controlsHint';

const throttleRampSeconds = 0.6;

function isEditableTarget(target: EventTarget | null): boolean {
  return (
    target instanceof HTMLInputElement ||
    target instanceof HTMLTextAreaElement ||
    target instanceof HTMLSelectElement ||
    (target instanceof HTMLElement && target.isContentEditable)
  );
}

function isInteractiveTarget(target: EventTarget | null): boolean {
  return (
    target instanceof HTMLButtonElement ||
    target instanceof HTMLAnchorElement ||
    isEditableTarget(target)
  );
}

export default function Pedal() {
  const hintVisible = useSyncExternalStore(
    subscribeControlsHint,
    getControlsHintVisible,
    getControlsHintVisible,
  );
  const pedalRef = useRef<HTMLButtonElement>(null);
  const activePointerIdRef = useRef<number | null>(null);
  const pressedKeysRef = useRef(new Set<string>());
  const pointerHeldRef = useRef(false);
  const targetThrottleRef = useRef(0);
  const currentThrottleRef = useRef(engineStore.readLive().throttle);
  const lastFrameRef = useRef(0);
  const animationFrameRef = useRef<number | null>(null);

  const updateThrottleTarget = useCallback(() => {
    targetThrottleRef.current =
      pointerHeldRef.current || pressedKeysRef.current.size > 0 ? 1 : 0;
  }, []);

  const animateThrottle = useCallback((time: number) => {
    const previousTime = lastFrameRef.current;
    lastFrameRef.current = time;
    const dt = previousTime === 0 ? 0 : Math.min((time - previousTime) / 1000, 0.05);
    if (dt > 0) {
      const difference = targetThrottleRef.current - currentThrottleRef.current;
      const step = dt / throttleRampSeconds;
      currentThrottleRef.current =
        Math.abs(difference) <= step
          ? targetThrottleRef.current
          : currentThrottleRef.current + Math.sign(difference) * step;
      engineStore.setThrottle(currentThrottleRef.current);
      pedalRef.current?.style.setProperty(
        '--pedal-press',
        currentThrottleRef.current.toString(),
      );
      document.querySelector('.cockpit-stage')?.style.setProperty(
        '--pedal-press',
        currentThrottleRef.current.toString(),
      );
    }

    if (
      Math.abs(targetThrottleRef.current - currentThrottleRef.current) > 0.001 ||
      pointerHeldRef.current ||
      pressedKeysRef.current.size > 0
    ) {
      animationFrameRef.current = window.requestAnimationFrame(animateThrottle);
    } else {
      animationFrameRef.current = null;
      lastFrameRef.current = 0;
    }
  }, []);

  const startThrottleAnimation = useCallback(() => {
    if (animationFrameRef.current === null) {
      lastFrameRef.current = 0;
      animationFrameRef.current = window.requestAnimationFrame(animateThrottle);
    }
  }, [animateThrottle]);

  const setThrottleHeld = useCallback(
    (held: boolean) => {
      pointerHeldRef.current = held;
      updateThrottleTarget();
      startThrottleAnimation();
    },
    [startThrottleAnimation, updateThrottleTarget],
  );

  const endPointerHold = useCallback(() => {
    pointerHeldRef.current = false;
    activePointerIdRef.current = null;
    updateThrottleTarget();
    startThrottleAnimation();
  }, [startThrottleAnimation, updateThrottleTarget]);

  useEffect(() => {
    const handleKeyDown = (event: KeyboardEvent) => {
      const key = event.key.toLowerCase();
      const target = event.target;
      if (event.altKey || event.ctrlKey || event.metaKey) return;
      if (isEditableTarget(target)) return;

      if (key === 'arrowup') {
        event.preventDefault();
        pressedKeysRef.current.add(key);
        updateThrottleTarget();
        startThrottleAnimation();
        return;
      }

      if (event.repeat) return;
      if (key === 'x' || key === ']') {
        event.preventDefault();
        engineStore.shiftUp();
      } else if (key === 'z' || key === '[') {
        event.preventDefault();
        engineStore.shiftDown();
      } else if (key === 'enter' && !isInteractiveTarget(target)) {
        event.preventDefault();
        navSelect();
      } else if (key === 'escape') {
        event.preventDefault();
        navBack();
      } else if (key === 'h') {
        event.preventDefault();
        navHome();
      }
    };

    const handleKeyUp = (event: KeyboardEvent) => {
      const key = event.key.toLowerCase();
      if (key !== 'arrowup') return;
      event.preventDefault();
      pressedKeysRef.current.delete(key);
      updateThrottleTarget();
      startThrottleAnimation();
    };

    const releaseAll = () => {
      if (
        activePointerIdRef.current !== null &&
        pedalRef.current?.hasPointerCapture(activePointerIdRef.current)
      ) {
        pedalRef.current.releasePointerCapture(activePointerIdRef.current);
      }
      activePointerIdRef.current = null;
      pointerHeldRef.current = false;
      pressedKeysRef.current.clear();
      updateThrottleTarget();
      startThrottleAnimation();
    };

    window.addEventListener('keydown', handleKeyDown);
    window.addEventListener('keyup', handleKeyUp);
    window.addEventListener('blur', releaseAll);
    document.addEventListener('visibilitychange', releaseAll);
    return () => {
      window.removeEventListener('keydown', handleKeyDown);
      window.removeEventListener('keyup', handleKeyUp);
      window.removeEventListener('blur', releaseAll);
      document.removeEventListener('visibilitychange', releaseAll);
      if (animationFrameRef.current !== null) {
        window.cancelAnimationFrame(animationFrameRef.current);
      }
      engineStore.setThrottle(0);
    };
  }, [startThrottleAnimation, updateThrottleTarget]);

  const handlePointerDown = (event: ReactPointerEvent<HTMLButtonElement>) => {
    if (!event.isPrimary || (event.pointerType === 'mouse' && event.button !== 0)) return;
    event.preventDefault();
    activePointerIdRef.current = event.pointerId;
    event.currentTarget.setPointerCapture(event.pointerId);
    setThrottleHeld(true);
  };

  return (
    <>
      <button
        ref={pedalRef}
        type="button"
        className="cockpit-pedal"
        aria-label="Throttle. Hold to accelerate."
        onPointerDown={handlePointerDown}
        onPointerUp={endPointerHold}
        onPointerCancel={endPointerHold}
        onLostPointerCapture={endPointerHold}
        onContextMenu={(event) => event.preventDefault()}
      >
        <span className="cockpit-pedal-label">THROTTLE</span>
        <span className="cockpit-pedal-surface" aria-hidden="true">
          <span />
          <span />
          <span />
        </span>
      </button>
      {hintVisible && (
        <aside className="cockpit-controls-hint" aria-label="Keyboard controls">
          <button
            type="button"
            className="cockpit-controls-hint-dismiss"
            aria-label="Dismiss controls hint"
            onClick={() => setControlsHintVisible(false)}
          >
            ×
          </button>
          <strong>Controls</strong>
          <span>Hold ↑ · throttle</span>
          <span>X / ] · upshift</span>
          <span>Z / [ · downshift</span>
          <span>← / → · steer · Enter · select</span>
          <span>Esc · back · H · home</span>
        </aside>
      )}
    </>
  );
}
