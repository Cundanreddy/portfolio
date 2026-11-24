# Audio

`EngineAudio` is the swappable audio contract. `createEngineAudio()` in
`index.ts` selects the Web Audio placeholder implementation; the app starts audio
only from an ignition control gesture. The provider sends smoothed engine values
and discrete shift/limiter events, and stores the mute and volume preferences.
If the selected implementation fails to start, it reports the error and tries the
placeholder implementation.

`WasmEngineAudio` and `public/worklet/engine-processor.js` are intentionally
non-synthesizing stubs for future C++ integration.

## C++/WASM worklet contract

The module should export:

- `engine_init(sampleRate)`
- `engine_set_params(rpm, throttle, load)`
- `engine_event(type)`
- `engine_process(outPtr, frames)`, writing stereo or mono float32 output.

The worklet host protocol is `port.postMessage({type:'params', rpm, throttle,
load})` for continuous values and `port.postMessage({type:'event', name})` for
discrete events. The WASM engine must be single-threaded: GitHub Pages cannot send
the COOP/COEP headers required for `SharedArrayBuffer` and pthreads. It must not
allocate heap memory inside `engine_process`.
