import {
  createInitialState,
  step,
  type EngineEvent,
  type EngineInputs,
  type EngineState,
} from './model';

export type EngineSnapshot = Pick<EngineState, 'gear' | 'ignition' | 'limiter'>;
export type EngineLiveValues = Readonly<EngineState>;
export type EngineEventListener = (event: EngineEvent) => void;

type StoreListener = () => void;

let state = createInitialState();
let snapshot: EngineSnapshot = createSnapshot(state);
const liveValues: EngineState = { ...state };
const storeListeners = new Set<StoreListener>();
const eventListeners = new Set<EngineEventListener>();
let animationFrame: number | null = null;
let lastFrameTime = 0;
let visibilityListenerAttached = false;

function createSnapshot(engineState: EngineState): EngineSnapshot {
  return Object.freeze({
    gear: engineState.gear,
    ignition: engineState.ignition,
    limiter: engineState.limiter,
  });
}

function notify(resultEvents: EngineEvent[]): void {
  const nextSnapshot = createSnapshot(state);
  if (
    nextSnapshot.gear !== snapshot.gear ||
    nextSnapshot.ignition !== snapshot.ignition ||
    nextSnapshot.limiter !== snapshot.limiter
  ) {
    snapshot = nextSnapshot;
    storeListeners.forEach((listener) => listener());
  }

  resultEvents.forEach((event) => {
    eventListeners.forEach((listener) => listener(event));
  });
}

function applyStep(dtSeconds: number, inputs: EngineInputs = {}): void {
  const result = step(state, dtSeconds, inputs);
  state = result.state;
  Object.assign(liveValues, state);
  notify(result.events);
}

function hasSubscribers(): boolean {
  return storeListeners.size > 0 || eventListeners.size > 0;
}

function stopLoop(): void {
  if (animationFrame !== null && typeof window !== 'undefined') {
    window.cancelAnimationFrame(animationFrame);
  }
  animationFrame = null;
  lastFrameTime = 0;

  if (visibilityListenerAttached && typeof document !== 'undefined') {
    document.removeEventListener('visibilitychange', handleVisibilityChange);
    visibilityListenerAttached = false;
  }
}

function tick(time: number): void {
  animationFrame = null;
  if (typeof document !== 'undefined' && document.hidden) {
    lastFrameTime = 0;
    return;
  }

  const dtSeconds =
    lastFrameTime === 0 ? 0 : Math.min((time - lastFrameTime) / 1000, 0.05);
  lastFrameTime = time;
  applyStep(dtSeconds);

  if (hasSubscribers()) {
    animationFrame = window.requestAnimationFrame(tick);
  }
}

function startLoop(): void {
  if (
    !hasSubscribers() ||
    animationFrame !== null ||
    typeof window === 'undefined'
  ) {
    return;
  }

  if (typeof document !== 'undefined') {
    if (!visibilityListenerAttached) {
      document.addEventListener('visibilitychange', handleVisibilityChange);
      visibilityListenerAttached = true;
    }
    if (document.hidden) return;
  }

  animationFrame = window.requestAnimationFrame(tick);
}

function handleVisibilityChange(): void {
  if (document.hidden) {
    if (animationFrame !== null) {
      window.cancelAnimationFrame(animationFrame);
      animationFrame = null;
    }
    lastFrameTime = 0;
  } else {
    startLoop();
  }
}

function subscribe(listener: StoreListener): () => void {
  storeListeners.add(listener);
  startLoop();
  return () => {
    storeListeners.delete(listener);
    if (!hasSubscribers()) stopLoop();
  };
}

export function subscribeEvents(listener: EngineEventListener): () => void {
  eventListeners.add(listener);
  startLoop();
  return () => {
    eventListeners.delete(listener);
    if (!hasSubscribers()) stopLoop();
  };
}

export const engineStore = {
  subscribe,
  getSnapshot: (): EngineSnapshot => snapshot,
  readLive: (): EngineLiveValues => liveValues,
  subscribeEvents,
  setThrottle(value: number): void {
    applyStep(0, { throttle: value });
    startLoop();
  },
  shiftUp(): void {
    applyStep(0, { shift: 'up' });
    startLoop();
  },
  shiftDown(): void {
    applyStep(0, { shift: 'down' });
    startLoop();
  },
  setIgnition(on: boolean): void {
    applyStep(0, { ignition: on });
    startLoop();
  },
};
