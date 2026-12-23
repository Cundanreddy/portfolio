import { useEffect, type MutableRefObject } from 'react';

const keyboardTurnSpeed = 100;
const keyboardAccelerationSeconds = 0.14;

interface WheelKeyboardOptions {
  rotationRef: MutableRefObject<number>;
  keyboardDirectionsRef: MutableRefObject<Set<string>>;
  keyboardFrameRef: MutableRefObject<number | null>;
  keyboardVelocityRef: MutableRefObject<number>;
  previousKeyboardFrameRef: MutableRefObject<number>;
  updateRotation: (rotation: number) => void;
  stopSpring: () => void;
  stopKeyboardMotion: () => void;
  returnToCenter: () => void;
}

/** Arrow-key steering with eased acceleration; returns to centre on release. */
export function useWheelKeyboard({
  rotationRef,
  keyboardDirectionsRef,
  keyboardFrameRef,
  keyboardVelocityRef,
  previousKeyboardFrameRef,
  updateRotation,
  stopSpring,
  stopKeyboardMotion,
  returnToCenter,
}: WheelKeyboardOptions): void {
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
  }, [
    keyboardDirectionsRef,
    keyboardFrameRef,
    keyboardVelocityRef,
    previousKeyboardFrameRef,
    returnToCenter,
    rotationRef,
    stopKeyboardMotion,
    stopSpring,
    updateRotation,
  ]);
}
