import { describe, expect, it } from 'vitest';
import { createInitialState, step, type EngineState } from './model';

function advance(
  initialState: EngineState,
  iterations: number,
  inputs: Parameters<typeof step>[2] = {},
): EngineState {
  let state = initialState;
  for (let index = 0; index < iterations; index += 1) {
    state = step(state, 0.05, inputs).state;
  }
  return state;
}

describe('engine model', () => {
  it('settles at idle RPM with ignition on', () => {
    const state = advance(
      { ...createInitialState(), ignition: true },
      120,
    );

    expect(state.rpm).toBeCloseTo(900, -1);
  });

  it('raises RPM when throttle is applied', () => {
    const initial = { ...createInitialState(), ignition: true };
    const state = advance(initial, 20, { throttle: 0.5 });

    expect(state.rpm).toBeGreaterThan(initial.rpm);
  });

  it('lowers RPM on an upshift', () => {
    const initial = { ...createInitialState(), ignition: true, gear: 2, rpm: 5000 };
    const result = step(initial, 0, { shift: 'up' });

    expect(result.state.gear).toBe(3);
    expect(result.state.rpm).toBeLessThan(initial.rpm);
    expect(result.events.map((event) => event.type)).toContain('shiftUp');
  });

  it('raises RPM on a safe downshift', () => {
    const initial = { ...createInitialState(), ignition: true, gear: 2, rpm: 3000 };
    const result = step(initial, 0, { shift: 'down' });

    expect(result.state.gear).toBe(1);
    expect(result.state.rpm).toBeGreaterThan(initial.rpm);
    expect(result.events.map((event) => event.type)).toContain('shiftDown');
  });

  it('triggers the limiter at the configured RPM', () => {
    const initial = {
      ...createInitialState(),
      ignition: true,
      rpm: 7190,
      throttle: 1,
    };
    const result = step(initial, 0.05);

    expect(result.state.rpm).toBeLessThanOrEqual(7200);
    expect(result.state.limiter).toBe(true);
    expect(result.events.map((event) => event.type)).toContain('limiterHit');
  });

  it('keeps gear within first through sixth', () => {
    const ignitionOn = { ...createInitialState(), ignition: true };
    const highestGear = advance(ignitionOn, 10, { shift: 'up' });
    const lowestGear = advance(highestGear, 10, { shift: 'down' });

    expect(highestGear.gear).toBe(6);
    expect(lowestGear.gear).toBe(1);
  });

  it('decays RPM to zero after ignition is switched off', () => {
    const running = {
      ...createInitialState(),
      ignition: true,
      rpm: 5000,
      throttle: 0.5,
    };
    const stopped = advance(running, 240, { ignition: false });

    expect(stopped.rpm).toBe(0);
    expect(stopped.ignition).toBe(false);
  });
});
