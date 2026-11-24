# Engine

The pure simulation lives in `model.ts`, and `config.ts` is the single tuning
source. `store.ts` exposes its requestAnimationFrame-driven external store:

- `engineStore.setThrottle(value)`, `shiftUp()`, `shiftDown()`, and
  `setIgnition(on)` update the simulation.
- `engineStore.getSnapshot()` returns low-frequency React state suitable for
  `useSyncExternalStore`.
- `engineStore.readLive()` reads current engine values without notifying React.
- `engineStore.subscribeEvents(callback)` subscribes to discrete model events.

The simulation is intentionally silent. Audio can subscribe to typed events in a
later phase without coupling audio to the model.

Reserved for the engine simulation model and state integration.
