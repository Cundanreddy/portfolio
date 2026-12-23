#!/usr/bin/env bash
# Builds the Bolt and Vintage engine sounds to standalone WebAssembly modules in
# public/wasm/. Needs Emscripten (emcc) on PATH, for example after
# `source ~/emsdk/emsdk_env.sh`.
set -euo pipefail

here="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
out="$here/../../public/wasm"
vendor="$here/vendor"
mkdir -p "$out"

common_sources=(
  "$vendor"/common/*.c
  "$vendor/common/HeavyContext.cpp"
  "$vendor/common/HvHeavy.cpp"
  "$vendor/EQ/Biquad.cpp"
  "$here/src/engine_exports.cpp"
)

reverb_sources=(
  "$vendor/Reverb/AudioFFT.cpp"
  "$vendor/Reverb/FFTConvolver.cpp"
  "$vendor/Reverb/TwoStageFFTConvolver.cpp"
  "$vendor/Reverb/Utilities.cpp"
)

flags=(
  -O3
  -sDEFAULT_TO_CXX=1
  -flto
  -fno-exceptions
  -fno-rtti
  -DNDEBUG
  -w
  --no-entry
  -sSTANDALONE_WASM=1
  -sFILESYSTEM=0
  -sINITIAL_MEMORY=8MB
  -sALLOW_MEMORY_GROWTH=0
  -sSTACK_SIZE=256KB
  -sMALLOC=emmalloc
  -sEXPORTED_FUNCTIONS=_engine_init,_engine_block_frames,_engine_sample_rate,_engine_output,_engine_set_inputs,_engine_render
)

build() {
  local name="$1"
  shift
  echo "Building engine-$name.wasm"
  em++ "${flags[@]}" "${common_sources[@]}" "$@" -o "$out/engine-$name.wasm"
}

build bolt "$vendor/Bolt/Heavy_bolt.cpp" "$here/src/bolt_engine.cpp"
build vintage "$vendor/Vintage/Heavy_vintage.cpp" "$here/src/vintage_engine.cpp" "${reverb_sources[@]}"

ls -l "$out"/engine-*.wasm
