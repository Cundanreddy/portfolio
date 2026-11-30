# C++ engine synthesizer placeholders

These files are a starting point for a future Emscripten/WASM implementation.
They intentionally output silence until your C++ DSP is added.

## Integrate in the browser

1. Compile `engine_synth.cpp` with Emscripten and export the five C functions above.
2. Place the generated `engine_synth.wasm` and optional JS glue in `public/wasm/`.
3. Update `WasmEngineAudio` to load the module, create an AudioWorklet, and render through the C++ synth.
4. Replace `createEngineAudio()` in `src/audio/index.ts` with `new WasmEngineAudio()`.
5. Run `npm run build` and test ignition plus mute/volume controls.

Event IDs: `0` = shiftUp, `1` = shiftDown, `2` = limiterHit.
