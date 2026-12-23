# Audio

`EngineAudio` is the swappable audio contract. `createEngineAudio(sound)` in
`index.ts` picks the implementation for the selected engine sound
(`engineSounds.ts`):

- `synth`: `PlaceholderEngineAudio`, Web Audio oscillators.
- `bolt`, `vintage`: `HeavyEngineAudio`, which runs a C++ engine patch compiled to
  WebAssembly (`cpp/heavy/`, built to `public/wasm/`) in the AudioWorklet
  `public/worklet/heavy-engine-processor.js`. Its AudioContext runs at 44.1 kHz,
  the rate the patches are designed for. The module is fetched only when
  ignition starts it.

The user picks the sound in Settings; the choice is saved in localStorage
(`portfolio.engineAudio.sound`, default `bolt`). Switching while the engine runs
starts the new sound from the same click.

The app starts audio only from an ignition control gesture. The provider sends
smoothed engine values (rpm, throttle, load, speed) and discrete
shift/limiter events, and stores the mute and volume preferences. If the selected
implementation fails to start, the provider disposes it, switches to the
placeholder synth and shows a notice in Settings.

The Heavy patches were tuned for an electric two-wheeler, so `HeavyEngineAudio`
maps the cockpit model onto their inputs: idle-to-limiter RPM becomes motor RPM
0–3000, throttle becomes 0.92–4 V, speed is scaled to 0–115 km/h, and the brake
is held when the car is stationary with no throttle (the patches' idle state).
Gear changes come through as RPM drops; the patches have no shift events.

The WASM engine must be single-threaded: GitHub Pages cannot send the COOP/COEP
headers required for `SharedArrayBuffer` and pthreads. It must not allocate heap
memory while rendering.
