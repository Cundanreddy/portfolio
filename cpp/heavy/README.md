# Heavy engine sounds (Bolt, Vintage)

The Bolt and Vintage engine sounds are Pure Data patches compiled to C/C++ by
Heavy (Enzien Audio). This folder builds them, plus the post-processing chain
from the original Android app, into standalone WebAssembly modules that the
site runs in an AudioWorklet.

## Layout

- `vendor/` holds unmodified copies of the sources from
  `eng_sound_gen/29_01_24_GUI_code/android-wavemaker-master/app/src/main/cpp`:
  the Heavy runtime (`common/`), the generated patches (`Bolt/`, `Vintage/`), the
  biquad filter (`EQ/`), the FFT convolution reverb (`Reverb/`) and the impulse
  response the Vintage chain uses (`Reverb/co_IRA3.h`).
- `vendor/Framework/Pre_Postprocessing.h` is a new shim that replaces the
  Android header the generated patches include.
- `src/bolt_engine.cpp` and `src/vintage_engine.cpp` port the Bolt and Vintage
  parts of `Framework/Pre_Postprocessing.cpp`, `Framework/Eq_Process.cpp`,
  `Framework/Rpm_throttle.cpp` and `Reverb/Reverb.cpp`, with the app's default
  parameter values. JNI, CAN-dump playback and logging are removed.
- `src/engine_exports.cpp` is the C ABI the worklet calls.

The Vintage chain in the app processes a stereo signal but only outputs the left
channel, so the port computes only that path.

## Build

Needs Emscripten. Install it once, outside the repo:

```sh
git clone --depth 1 https://github.com/emscripten-core/emsdk.git ~/emsdk
~/emsdk/emsdk install latest && ~/emsdk/emsdk activate latest
```

Then, from the repo root:

```sh
source ~/emsdk/emsdk_env.sh
cpp/heavy/build.sh
```

This writes `public/wasm/engine-bolt.wasm` and `public/wasm/engine-vintage.wasm`.
They are committed, so `npm run build` and the GitHub Pages deploy do not need
Emscripten.

## Module ABI

The modules have no imports. Call `_initialize()` and then `engine_init()` once.

| Export | Purpose |
| --- | --- |
| `engine_init()` | Creates the patch. Returns 0 on success. |
| `engine_set_inputs(rpm, throttleVolts, speedKph, frontBrake, rearBrake)` | Vehicle inputs in the units the patches expect: motor RPM 0–3000, throttle 0.92–4 V, speed 0–115 km/h, brakes 0 or 1. |
| `engine_render()` | Renders `engine_block_frames()` (256) interleaved stereo frames into `engine_output()`. |
| `engine_sample_rate()` | 44100. The patches and filters assume this rate. |

`src/audio/HeavyEngineAudio.ts` maps the cockpit's engine model onto these inputs
and `public/worklet/heavy-engine-processor.js` renders the module.
