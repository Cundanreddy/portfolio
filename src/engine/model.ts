import { engineConfig } from './config';

export interface EngineState {
  rpm: number;
  throttle: number;
  gear: number;
  speedKph: number;
  ignition: boolean;
  limiter: boolean;
  shiftTimeRemaining: number;
  limiterTimeRemaining: number;
}

export type EngineEventType =
  | 'shiftUp'
  | 'shiftDown'
  | 'limiterHit'
  | 'ignitionOn'
  | 'ignitionOff';

export interface EngineEvent {
  type: EngineEventType;
  gear: number;
}

export interface EngineInputs {
  throttle?: number;
  ignition?: boolean;
  shift?: 'up' | 'down';
}

export interface EngineStepResult {
  state: EngineState;
  events: EngineEvent[];
}

export function createInitialState(): EngineState {
  return {
    rpm: 0,
    throttle: 0,
    gear: 1,
    speedKph: 0,
    ignition: false,
    limiter: false,
    shiftTimeRemaining: 0,
    limiterTimeRemaining: 0,
  };
}

function clamp(value: number, min: number, max: number): number {
  return Math.min(max, Math.max(min, value));
}

function approach(current: number, target: number, dtSeconds: number, inertia: number): number {
  if (dtSeconds <= 0) return current;
  const blend = 1 - Math.exp(-dtSeconds / inertia);
  return current + (target - current) * blend;
}

function emit(events: EngineEvent[], type: EngineEventType, gear: number): void {
  events.push({ type, gear });
}

export function step(
  currentState: EngineState,
  dtSeconds: number,
  inputs: EngineInputs = {},
): EngineStepResult {
  const dt = clamp(Number.isFinite(dtSeconds) ? dtSeconds : 0, 0, 0.05);
  const state: EngineState = {
    ...currentState,
    throttle:
      inputs.throttle === undefined
        ? clamp(currentState.throttle, 0, 1)
        : clamp(Number.isFinite(inputs.throttle) ? inputs.throttle : 0, 0, 1),
  };
  const events: EngineEvent[] = [];

  if (inputs.ignition !== undefined && inputs.ignition !== state.ignition) {
    state.ignition = inputs.ignition;
    emit(events, inputs.ignition ? 'ignitionOn' : 'ignitionOff', state.gear);
    if (!inputs.ignition) {
      state.throttle = 0;
      state.limiter = false;
      state.limiterTimeRemaining = 0;
    }
  }

  if (state.ignition && inputs.shift === 'up' && state.gear < engineConfig.gearRatios.length) {
    const oldRatio = engineConfig.gearRatios[state.gear - 1];
    const newRatio = engineConfig.gearRatios[state.gear];
    state.gear += 1;
    state.rpm = Math.max(engineConfig.idleRpm, state.rpm * (newRatio / oldRatio));
    state.shiftTimeRemaining = engineConfig.shiftDurationMs / 1000;
    emit(events, 'shiftUp', state.gear);
  } else if (state.ignition && inputs.shift === 'down' && state.gear > 1) {
    const oldRatio = engineConfig.gearRatios[state.gear - 1];
    const newRatio = engineConfig.gearRatios[state.gear - 2];
    const matchedRpm = state.rpm * (newRatio / oldRatio);

    if (matchedRpm > engineConfig.redlineRpm) {
      state.rpm = engineConfig.limiterRpm;
      state.limiter = true;
      state.limiterTimeRemaining = engineConfig.limiterCutMs / 1000;
      emit(events, 'limiterHit', state.gear);
    } else {
      state.gear -= 1;
      state.rpm = Math.max(engineConfig.idleRpm, matchedRpm);
      state.shiftTimeRemaining = engineConfig.shiftDurationMs / 1000;
      emit(events, 'shiftDown', state.gear);
    }
  }

  if (state.ignition) {
    state.shiftTimeRemaining = Math.max(0, state.shiftTimeRemaining - dt);
    state.limiterTimeRemaining = Math.max(0, state.limiterTimeRemaining - dt);
    const effectiveThrottle = state.limiterTimeRemaining > 0 ? 0 : state.throttle;
    const throttleTarget =
      engineConfig.idleRpm +
      effectiveThrottle * (engineConfig.throttleTargetRpm - engineConfig.idleRpm);
    const ratio = engineConfig.gearRatios[state.gear - 1];
    const speedRpm =
      (((state.speedKph / 3.6) / engineConfig.wheelRadiusM) *
        ratio *
        engineConfig.finalDrive *
        60) /
      (2 * Math.PI);
    const speedBlend = clamp(
      state.speedKph / engineConfig.maxSpeedKph,
      0,
      engineConfig.rpmCouplingMax,
    );
    const targetRpm =
      throttleTarget * (1 - speedBlend) +
      Math.min(engineConfig.limiterRpm, speedRpm) * speedBlend;
    const inertia =
      state.throttle === 0 && state.speedKph > 0
        ? engineConfig.engineInertiaSeconds / (1 + state.gear * 0.08)
        : engineConfig.engineInertiaSeconds;
    state.rpm = approach(state.rpm, targetRpm, dt, inertia);

    const normalizedRpm = clamp(
      (state.rpm - engineConfig.idleRpm) /
        (engineConfig.redlineRpm - engineConfig.idleRpm),
      0,
      1,
    );
    const torqueCurve = 0.32 + 0.68 * Math.sin(normalizedRpm * Math.PI);
    const shiftTorque = state.shiftTimeRemaining > 0 ? 0.15 : 1;
    const gearScale = ratio / engineConfig.gearRatios[0];
    const acceleration =
      effectiveThrottle * torqueCurve * gearScale * engineConfig.accelerationScale * shiftTorque;
    const drag =
      engineConfig.linearDrag * state.speedKph +
      engineConfig.quadraticDrag * state.speedKph * state.speedKph;
    state.speedKph = clamp(
      state.speedKph + (acceleration - drag) * dt,
      0,
      engineConfig.maxSpeedKph,
    );

    if (state.rpm >= engineConfig.limiterRpm && state.limiterTimeRemaining <= 0) {
      state.rpm = engineConfig.limiterRpm;
      state.limiter = true;
      state.limiterTimeRemaining = engineConfig.limiterCutMs / 1000;
      emit(events, 'limiterHit', state.gear);
    } else if (state.limiterTimeRemaining <= 0 && state.rpm < engineConfig.limiterRpm - 100) {
      state.limiter = false;
    }
  } else {
    state.rpm = approach(state.rpm, 0, dt, engineConfig.engineInertiaSeconds * 0.55);
    if (state.rpm < 1) state.rpm = 0;
    const drag =
      engineConfig.linearDrag * state.speedKph +
      engineConfig.quadraticDrag * state.speedKph * state.speedKph;
    state.speedKph = Math.max(0, state.speedKph - drag * dt);
  }

  return { state, events };
}
