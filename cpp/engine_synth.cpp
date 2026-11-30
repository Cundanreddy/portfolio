#include "engine_synth.h"

#include <algorithm>

struct EngineSynth {
  int sample_rate = 48000;
  float rpm = 0.0f;
  float throttle = 0.0f;
  float load = 0.0f;
};

extern "C" {

EngineSynth* engine_synth_create(int sample_rate) {
  auto* synth = new EngineSynth{};
  synth->sample_rate = sample_rate;
  return synth;
}

void engine_synth_destroy(EngineSynth* synth) {
  delete synth;
}

void engine_synth_set_params(
  EngineSynth* synth,
  float rpm,
  float throttle,
  float load
) {
  if (!synth) return;
  synth->rpm = std::clamp(rpm, 0.0f, 8000.0f);
  synth->throttle = std::clamp(throttle, 0.0f, 1.0f);
  synth->load = std::clamp(load, 0.0f, 1.0f);
}

void engine_synth_trigger_event(EngineSynth* synth, int event) {
  // TODO: 0 = shiftUp, 1 = shiftDown, 2 = limiterHit.
  (void)synth;
  (void)event;
}

void engine_synth_render(EngineSynth* synth, float* output, int frame_count) {
  // TODO: Replace this silent placeholder with your C++ DSP loop.
  if (!synth || !output) return;
  std::fill(output, output + frame_count, 0.0f);
}

} // extern "C"
