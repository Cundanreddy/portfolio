// C ABI exported to the AudioWorklet. One engine patch is linked per WASM
// module; it provides engine_create_context() (see bolt_engine.cpp and
// vintage_engine.cpp).
//
// The module is single-threaded and does not allocate after engine_init().

#include "engine_common.h"
#include "../vendor/common/HeavyContextInterface.hpp"

EngineInputs g_inputs;

HeavyContextInterface *engine_create_context();

namespace {
HeavyContextInterface *g_context = nullptr;
float g_interleaved[ENGINE_BLOCK_FRAMES * ENGINE_CHANNELS];
} // namespace

extern "C" {

// Creates the Heavy context. The patches and filters are designed for 44.1 kHz,
// so the host must run its AudioContext at that rate. Returns 0 on success.
EMSCRIPTEN_KEEPALIVE int engine_init() {
  if (g_context != nullptr) return 0;
  g_context = engine_create_context();
  return g_context != nullptr ? 0 : 1;
}

EMSCRIPTEN_KEEPALIVE int engine_block_frames() { return ENGINE_BLOCK_FRAMES; }

EMSCRIPTEN_KEEPALIVE int engine_sample_rate() { return 44100; }

// Interleaved stereo output written by engine_render().
EMSCRIPTEN_KEEPALIVE float *engine_output() { return g_interleaved; }

EMSCRIPTEN_KEEPALIVE void engine_set_inputs(
  float rpm,
  float throttleVolts,
  float speedKph,
  float frontBrake,
  float rearBrake
) {
  g_inputs.rpm = rpm;
  g_inputs.throttleVolts = throttleVolts;
  g_inputs.speedKph = speedKph;
  g_inputs.frontBrake = frontBrake;
  g_inputs.rearBrake = rearBrake;
}

// Renders one block of ENGINE_BLOCK_FRAMES frames into engine_output().
EMSCRIPTEN_KEEPALIVE int engine_render() {
  if (g_context == nullptr) return 0;
  return g_context->processInlineInterleaved(nullptr, g_interleaved, ENGINE_BLOCK_FRAMES);
}

} // extern "C"
