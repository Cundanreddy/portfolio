import {
  useCallback,
  useEffect,
  useRef,
  useState,
  type CSSProperties,
  type PointerEvent as ReactPointerEvent,
} from 'react';
import WheelArtwork from './WheelArtwork';
import {
  shouldReduceMotion,
  subscribeMotionPreference,
} from '../theme/uiPreferences';
import { useEngineAudio } from '../audio/useEngineAudio';

const rotationLimit = 120;
const recoilTimeConstantSeconds = 0.7;
const keyboardTurnSpeed = 100;
const keyboardAccelerationSeconds = 0.14;

function clampRotation(rotation: number): number {
  return Math.max(-rotationLimit, Math.min(rotationLimit, rotation));
}

function wheelAngle(event: PointerEvent, element: SVGSVGElement): number {
  const bounds = element.getBoundingClientRect();
  const scaleX = 600 / bounds.width;
  const scaleY = 600 / bounds.height;
  const x = (event.clientX - bounds.left) * scaleX - 300;
  const y = (event.clientY - bounds.top) * scaleY - 300;
  return clampRotation((Math.atan2(x, -y) * 180) / Math.PI);
}

export default function SteeringWheel() {
  const { playUiCue } = useEngineAudio();
  const [rotation, setRotation] = useState(0);
  const wheelRef = useRef<SVGSVGElement>(null);
  const rotationRef = useRef(0);
  const draggingRef = useRef(false);
  const activePointerIdRef = useRef<number | null>(null);
  const springFrameRef = useRef<number | null>(null);
  const keyboardFrameRef = useRef<number | null>(null);
  const keyboardVelocityRef = useRef(0);
  const previousKeyboardFrameRef = useRef(0);
  const previousFrameRef = useRef(0);
  const keyboardDirectionsRef = useRef(new Set<string>());
  const prefersReducedMotion = useRef(false);

  const updateRotation = useCallback((nextRotation: number) => {
    const clamped = clampRotation(nextRotation);
    rotationRef.current = clamped;
    setRotation(clamped);
    document.documentElement.style.setProperty(
      '--wheel-skew',
      `${(clamped / rotationLimit) * 2}deg`,
    );
  }, []);

  const stopSpring = useCallback(() => {
    if (springFrameRef.current !== null) {
      window.cancelAnimationFrame(springFrameRef.current);
      springFrameRef.current = null;
    }
    previousFrameRef.current = 0;
  }, []);

  const stopKeyboardMotion = useCallback(() => {
    if (keyboardFrameRef.current !== null) {
      window.cancelAnimationFrame(keyboardFrameRef.current);
      keyboardFrameRef.current = null;
    }
    keyboardVelocityRef.current = 0;
    previousKeyboardFrameRef.current = 0;
  }, []);

  const returnToCenter = useCallback(() => {
    if (draggingRef.current) return;
    if (prefersReducedMotion.current) {
      updateRotation(0);
      return;
    }

    stopSpring();
    const animateSpring = (time: number) => {
      const previousTime = previousFrameRef.current;
      previousFrameRef.current = time;
      const dt = previousTime === 0 ? 0 : Math.min((time - previousTime) / 1000, 0.032);
      const angle = rotationRef.current;

      if (dt > 0) {
        const nextAngle = angle * Math.exp(-dt / recoilTimeConstantSeconds);
        if (Math.abs(nextAngle) < 0.25) {
          updateRotation(0);
          springFrameRef.current = null;
          previousFrameRef.current = 0;
          return;
        }
        updateRotation(nextAngle);
      }

      springFrameRef.current = window.requestAnimationFrame(animateSpring);
    };

    springFrameRef.current = window.requestAnimationFrame(animateSpring);
  }, [stopSpring, updateRotation]);

  const releasePointer = useCallback(() => {
    if (!draggingRef.current) return;
    draggingRef.current = false;
    activePointerIdRef.current = null;
    returnToCenter();
  }, [returnToCenter]);

  useEffect(() => {
    const updateMotionPreference = () => {
      const reduced = shouldReduceMotion();
      prefersReducedMotion.current = reduced;
      if (reduced && !draggingRef.current) returnToCenter();
    };
    updateMotionPreference();
    const unsubscribeMotionPreference =
      subscribeMotionPreference(updateMotionPreference);
    const handleWindowBlur = () => {
      if (
        activePointerIdRef.current !== null &&
        wheelRef.current?.hasPointerCapture(activePointerIdRef.current)
      ) {
        wheelRef.current.releasePointerCapture(activePointerIdRef.current);
      }
      activePointerIdRef.current = null;
      draggingRef.current = false;
      keyboardDirectionsRef.current.clear();
      stopKeyboardMotion();
      returnToCenter();
    };
    const handleVisibilityChange = () => {
      if (document.hidden) handleWindowBlur();
    };

    window.addEventListener('blur', handleWindowBlur);
    document.addEventListener('visibilitychange', handleVisibilityChange);
    return () => {
      unsubscribeMotionPreference();
      window.removeEventListener('blur', handleWindowBlur);
      document.removeEventListener('visibilitychange', handleVisibilityChange);
      stopSpring();
      document.documentElement.style.removeProperty('--wheel-skew');
    };
  }, [returnToCenter, stopKeyboardMotion, stopSpring]);

  useEffect(() => {
    const animateKeyboardTurn = (time: number) => {
      const previousTime = previousKeyboardFrameRef.current;
      previousKeyboardFrameRef.current = time;
      const dt = previousTime === 0 ? 0 : Math.min((time - previousTime) / 1000, 0.032);
      const left = keyboardDirectionsRef.current.has('ArrowLeft');
      const right = keyboardDirectionsRef.current.has('ArrowRight');
      const direction = Number(right) - Number(left);
      const targetVelocity = direction * keyboardTurnSpeed;

      if (dt > 0) {
        const blend = 1 - Math.exp(-dt / keyboardAccelerationSeconds);
        keyboardVelocityRef.current +=
          (targetVelocity - keyboardVelocityRef.current) * blend;
        if (Math.abs(keyboardVelocityRef.current) > 0.01) {
          updateRotation(
            rotationRef.current + keyboardVelocityRef.current * dt,
          );
        }
      }

      if (keyboardDirectionsRef.current.size > 0) {
        keyboardFrameRef.current = window.requestAnimationFrame(animateKeyboardTurn);
      } else {
        keyboardFrameRef.current = null;
        keyboardVelocityRef.current = 0;
        previousKeyboardFrameRef.current = 0;
      }
    };

    const handleKeyDown = (event: KeyboardEvent) => {
      if (event.key !== 'ArrowLeft' && event.key !== 'ArrowRight') return;
      const target = event.target;
      if (
        target instanceof HTMLInputElement ||
        target instanceof HTMLTextAreaElement ||
        target instanceof HTMLSelectElement ||
        (target instanceof HTMLElement && target.isContentEditable)
      ) {
        return;
      }
      event.preventDefault();
      if (!keyboardDirectionsRef.current.has(event.key)) {
        if (keyboardDirectionsRef.current.size === 0) {
          stopSpring();
          previousKeyboardFrameRef.current = 0;
        }
        keyboardDirectionsRef.current.add(event.key);
      }
      if (keyboardFrameRef.current === null) {
        keyboardFrameRef.current = window.requestAnimationFrame(animateKeyboardTurn);
      }
    };

    const handleKeyUp = (event: KeyboardEvent) => {
      if (event.key !== 'ArrowLeft' && event.key !== 'ArrowRight') return;
      keyboardDirectionsRef.current.delete(event.key);
      if (keyboardDirectionsRef.current.size === 0) {
        stopKeyboardMotion();
        returnToCenter();
      }
    };

    window.addEventListener('keydown', handleKeyDown);
    window.addEventListener('keyup', handleKeyUp);
    return () => {
      window.removeEventListener('keydown', handleKeyDown);
      window.removeEventListener('keyup', handleKeyUp);
      stopKeyboardMotion();
    };
  }, [returnToCenter, stopKeyboardMotion, stopSpring, updateRotation]);

  const handlePointerDown = (event: ReactPointerEvent<SVGSVGElement>) => {
    if (!event.isPrimary || (event.pointerType === 'mouse' && event.button !== 0)) return;
    event.preventDefault();
    keyboardDirectionsRef.current.clear();
    stopKeyboardMotion();
    stopSpring();
    draggingRef.current = true;
    activePointerIdRef.current = event.pointerId;
    event.currentTarget.setPointerCapture(event.pointerId);
    updateRotation(wheelAngle(event.nativeEvent, event.currentTarget));
  };

  const handlePointerMove = (event: ReactPointerEvent<SVGSVGElement>) => {
    if (!draggingRef.current) return;
    updateRotation(wheelAngle(event.nativeEvent, event.currentTarget));
  };

  return (
    <div
      className="cockpit-steering-wheel cockpit-parallax"
      style={{ '--wheel-rotation': `${rotation}deg` } as CSSProperties}
    >
      <svg
        ref={wheelRef}
        className="cockpit-steering-wheel-svg"
        viewBox="0 0 600 600"
        role="slider"
        aria-label="Steering wheel"
        aria-valuemin={-rotationLimit}
        aria-valuemax={rotationLimit}
        aria-valuenow={Math.round(rotation)}
        aria-valuetext={`${Math.round(rotation)} degrees`}
        tabIndex={0}
        onPointerDown={handlePointerDown}
        onPointerMove={handlePointerMove}
        onPointerUp={releasePointer}
        onPointerCancel={releasePointer}
        onLostPointerCapture={releasePointer}
        onClick={(event) => {
          const bounds = event.currentTarget.getBoundingClientRect();
          const x = event.clientX - bounds.left - bounds.width / 2;
          const y = event.clientY - bounds.top - bounds.height / 2;
          if (Math.hypot(x, y) < bounds.width * 0.13) playUiCue('horn');
        }}
      >
        <WheelArtwork rotation={rotation} />
      </svg>
    </div>
  );
}
