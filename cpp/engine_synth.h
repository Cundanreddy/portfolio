#ifndef ENGINE_SYNTH_H
#define ENGINE_SYNTH_H

extern "C" {

struct EngineSynth;

// TODO: Replace this API with your C++ engine-sound model.
EngineSynth* engine_synth_create(int sample_rate);
void engine_synth_destroy(EngineSynth* synth);
void engine_synth_set_params(EngineSynth* synth, float rpm, float throttle, float load);
void engine_synth_trigger_event(EngineSynth* synth, int event);
void engine_synth_render(EngineSynth* synth, float* output, int frame_count);

} // extern "C"

#endif
