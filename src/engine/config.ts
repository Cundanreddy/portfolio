export interface EngineConfig {
  idleRpm: number;
  redlineRpm: number;
  limiterRpm: number;
  throttleTargetRpm: number;
  gearRatios: readonly number[];
  finalDrive: number;
  wheelRadiusM: number;
  accelerationScale: number;
  linearDrag: number;
  quadraticDrag: number;
  engineInertiaSeconds: number;
  shiftDurationMs: number;
  limiterCutMs: number;
  rpmCouplingMax: number;
  maxSpeedKph: number;
}

export const engineConfig: EngineConfig = {
  idleRpm: 900,
  redlineRpm: 7000,
  limiterRpm: 7200,
  throttleTargetRpm: 7900,
  gearRatios: [3.6, 2.2, 1.5, 1.1, 0.9, 0.75],
  finalDrive: 3.7,
  wheelRadiusM: 0.33,
  accelerationScale: 38,
  linearDrag: 0.018,
  quadraticDrag: 0.00022,
  engineInertiaSeconds: 0.58,
  shiftDurationMs: 250,
  limiterCutMs: 80,
  rpmCouplingMax: 0.42,
  maxSpeedKph: 260,
};
