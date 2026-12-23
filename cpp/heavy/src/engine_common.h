// Shared input state and helpers for the web builds of the Heavy engine
// patches. Ported from Framework/Rpm_throttle.cpp of the Android app, without
// JNI, CAN dump playback or logging.

#ifndef HEAVY_WEB_ENGINE_COMMON_H
#define HEAVY_WEB_ENGINE_COMMON_H

#include <emscripten/emscripten.h>

#define ENGINE_BLOCK_FRAMES 256
#define ENGINE_CHANNELS 2

// Raw vehicle inputs in the units the Android app received over CAN:
// motor RPM 0..3000, throttle 0.92..4 V, speed 0..115 km/h, brakes 0 or 1.
struct EngineInputs {
  float rpm = 0.0f;
  float throttleVolts = 0.92f;
  float speedKph = 0.0f;
  float frontBrake = 1.0f;
  float rearBrake = 1.0f;
};

extern EngineInputs g_inputs;

// Clamped linear map, identical to map() in Rpm_throttle.cpp.
inline float engine_map(float input, float min, float max, float minOut, float maxOut) {
  float output = (input - min) * (maxOut - minOut) / (max - min) + minOut;
  if (output > maxOut) output = maxOut;
  if (output < minOut) output = minOut;
  return output;
}

// slewrate_Single() from Rpm_throttle.cpp in millisecond mode. The constant
// assumes 48 kHz per call, as in the original; it is called once per block.
inline float engine_slew_ms(float in, float slewMax, float slewMin, float *hist, bool *started) {
  slewMax *= 0.020833f;
  slewMin *= 0.020833f;
  if (!*started) {
    *hist = in;
    *started = true;
    return *hist;
  }
  float delta = in - *hist;
  if (slewMax < delta) delta = slewMax;
  if (slewMin > delta) delta = slewMin;
  *hist += delta;
  return *hist;
}

inline float input_rpm_normalised() { return engine_map(g_inputs.rpm, 0.0f, 3000.0f, 0.0f, 1.0f); }
inline float input_speed_normalised() { return engine_map(g_inputs.speedKph, 0.0f, 115.0f, 0.0f, 1.0f); }

#endif // HEAVY_WEB_ENGINE_COMMON_H
