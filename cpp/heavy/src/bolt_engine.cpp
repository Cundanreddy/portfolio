// Bolt engine sound: pre/post processing for the generated Heavy_bolt patch.
// Ported from Pre_Processing_Bolt / Post_Processing_Bolt in the Android app's
// Framework/Pre_Postprocessing.cpp and the Bolt1 EQ in Framework/Eq_Process.cpp.
// Parameter values are the app's defaults.

#include "engine_common.h"
#include "../vendor/Bolt/Heavy_bolt.hpp"
#include "../vendor/EQ/Biquad.h"
#include "../vendor/Framework/Pre_Postprocessing.h"

namespace {

struct Param {
  hv_uint32_t hash;
  float value;
};

// Sent once when the patch starts.
const Param kInitParams[] = {
  {0x1D7F79E8, 1.023f},  // rearBrakeDivider
  {0xEED23080, 1.3f},    // frontBrakeDivider
  {0x655CC8F7, 0.25f},   // rearBrakeSmoothing
  {0x0DCECFD2, 0.5f},    // frontBrakeSmoothing
  {0x6382FD67, 20.0f},   // throttle_slewMax
  {0x241A7B89, 350.0f},  // throttle_slewMin
  {0x0829B8B9, 80.0f},   // control_slewMax
  {0x155C17E5, 350.0f},  // control_slewMin
  {0x1D7D0438, 0.27f},   // idleThrottleMultiplier
  {0xF4835BB6, 0.15f},   // rideThrottleMultiplier
  {0xDC9BAC5C, 15.0f},   // idleLfoDeviationRate
  {0x439C2706, 30.0f},   // dynamicMultiplierSpeedLower
  {0xAF877698, 60.0f},   // dynamicMultiplierSpeedUpper
  {0x9FF52360, 0.5f},    // rpmDividerAmount
  {0xC70B08AB, 0.393f},  // rpmMultiplierPreProcess
  {0xDDD977B3, 1.01f},   // rpmMult1
  {0x5439D1EF, 1.1f},    // rpmMult2
  {0x64A879E6, 1.2f},    // rpmMult3
  {0xA3EE0859, 1.0f},    // rpmMultInit
  {0x6895DD22, 1.01f},   // throttleMult1
  {0x2F0467BA, 1.1f},    // throttleMult2
  {0x6CEDF346, 1.2f},    // throttleMult3
  {0x90E0BB0C, 1.0f},    // throttleMultInit
  {0x654836D9, 1.01f},   // speedMult1
  {0xF85FA49A, 1.1f},    // speedMult2
  {0x73AB3AA8, 1.2f},    // speedMult3
  {0x1E90A1C0, 1.0f},    // speedMultInit
  {0xC3846EBE, 101.5f},  // idleCrossover
  {0x4F088FDC, 0.0f},    // morph
  {0x06C0BDDD, 0.0f},    // bite
  {0x268C77A9, 28.0f},   // overall_PitchOffset
};

// Sent at start and whenever the bike leaves the idle state.
const Param kRideParams[] = {
  {0x60C34536, 0.85f},   // osc1_vol
  {0x7F162CA4, 0.818f},  // osc2_vol
  {0x52E20184, 0.157f},  // osc3_vol
  {0x34EDFD95, 0.157f},  // osc4_vol
  {0xFB039839, 0.511f},  // risset_vol
  {0x51B07932, 0.8f},    // osc1_gainRange
  {0x9A49FFAB, 0.2f},    // osc1_gainOffset
  {0x6CE20DC4, 0.8f},    // osc2_gainRange
  {0xE9D51BE5, 0.1f},    // osc2_gainOffset
  {0xF4A15FF9, 0.4f},    // osc2_idleVol
  {0x228F1722, 1.0f},    // osc3_gainRange
  {0x9B5E074A, 0.0f},    // osc3_gainOffset
  {0xCEDAD3B4, 1.0f},    // osc4_gainRange
  {0x558D782E, 0.0f},    // osc4_gainOffset
  {0xD8C0181B, 0.1f},    // control1_lowerBound
  {0x47544CDB, 0.75f},   // control1_upperBound
  {0x30796879, 22.0f},   // osc1_pitchRange
  {0x46087ECC, 28.0f},   // osc1_pitchOffset
  {0xB9F629B5, 30.0f},   // osc2_pitchRange
  {0xA683BDD8, 34.0f},   // osc2_pitchOffset
  {0xA34FFEA1, 16.0f},   // osc3_pitchRange
  {0xE18DB69E, 12.0f},   // osc3_pitchOffset
  {0x5DF53927, 23.0f},   // osc4_pitchRange
  {0xEDA528BF, 18.0f},   // osc4_pitchOffset
  {0x04A094A7, 0.36f},   // flanger_balanceRange
  {0x86D8543D, 0.27f},   // flanger_balanceOffset
  {0x6C0E782D, 5.0f},    // osc1_beatingOffset
  {0x174C427F, 0.01f},   // osc1_beatingRange
  {0x374E492F, 0.1f},    // control2_lowerBound
  {0x05FF1312, 0.65f},   // control2_upperBound
  {0xD27F3598, -4.0f},   // osc1_lfoCurve
  {0xA55F24AC, -8.0f},   // osc2_lfoCurve
  {0xBB93BF38, 19.0f},   // lfoRate
  {0x4541B085, 0.377f},  // lfoOffset
  {0x7CE02BE1, 700.0f},  // osc1_lfoRange
  {0x9528097C, 450.0f},  // osc1_lfoStart
  {0xC0AF6F32, 50.0f},   // osc2_lfoRange
  {0xEED0425A, 301.0f},  // osc2_lfoStartIdle
  {0x62718D3E, 120.0f},  // osc2_lfoStartRide
  {0x3EA1E9AA, 900.0f},  // osc1_lfoEnd
  {0x7F1D2EFE, 22.0f},   // osc5_pitchRange
  {0x6CD42FAE, 14.0f},   // osc5_pitchOffset
  {0x17951E31, 0.01f},   // osc5_beatingRange
  {0xF0275C94, 8.0f},    // osc5_beatingOffset
  {0x9AFD1C3C, 700.0f},  // osc5_lfoRange
  {0x3154961D, 450.0f},  // osc5_lfoStart
  {0xC8044A56, 900.0f},  // osc5_lfoEnd
};

// Sent when the bike is stationary with a brake held. Hashes match the
// original, including 0x9D97F503 for the idle osc2 LFO curve.
const Param kIdleParams[] = {
  {0xFB039839, 0.511f},  // risset_vol
  {0x60C34536, 0.85f},   // osc1_vol
  {0x7F162CA4, 0.818f},  // osc2_vol
  {0x52E20184, 0.157f},  // osc3_vol
  {0x34EDFD95, 0.157f},  // osc4_vol
  {0x51B07932, 0.8f},    // osc1_gainRange
  {0x9A49FFAB, 0.2f},    // osc1_gainOffset
  {0x6CE20DC4, 0.8f},    // osc2_gainRange
  {0xE9D51BE5, 0.1f},    // osc2_gainOffset
  {0xF4A15FF9, 0.4f},    // osc2_idleVol
  {0x228F1722, 1.0f},    // osc3_gainRange
  {0x9B5E074A, 0.0f},    // osc3_gainOffset
  {0xCEDAD3B4, 1.0f},    // osc4_gainRange
  {0x558D782E, 0.0f},    // osc4_gainOffset
  {0xD8C0181B, 0.1f},    // control1_lowerBound
  {0x47544CDB, 0.75f},   // control1_upperBound
  {0x30796879, 44.0f},   // osc1_pitchRange
  {0x46087ECC, 28.0f},   // osc1_pitchOffset
  {0xB9F629B5, 30.0f},   // osc2_pitchRange
  {0xA683BDD8, 34.0f},   // osc2_pitchOffset
  {0xA34FFEA1, 16.0f},   // osc3_pitchRange
  {0xE18DB69E, 12.0f},   // osc3_pitchOffset
  {0x5DF53927, 23.0f},   // osc4_pitchRange
  {0xEDA528BF, 18.0f},   // osc4_pitchOffset
  {0x04A094A7, 0.36f},   // flanger_balanceRange
  {0x86D8543D, 0.27f},   // flanger_balanceOffset
  {0x174C427F, 0.01f},   // osc1_beatingRange
  {0x6C0E782D, 5.0f},    // osc1_beatingOffset
  {0x374E492F, 0.1f},    // control2_lowerBound
  {0x05FF1312, 0.65f},   // control2_upperBound
  {0xD27F3598, -4.0f},   // osc1_lfoCurve
  {0x9D97F503, -8.0f},   // osc2 lfo curve (idle)
  {0xBB93BF38, 19.0f},   // lfoRate
  {0x4541B085, 0.377f},  // lfoOffset
  {0x7CE02BE1, 700.0f},  // osc1_lfoRange
  {0x9528097C, 450.0f},  // osc1_lfoStart
  {0xC0AF6F32, 50.0f},   // osc2_lfoRange
  {0xEED0425A, 301.0f},  // osc2_lfoStartIdle
  {0x62718D3E, 120.0f},  // osc2_lfoStartRide
  {0x3EA1E9AA, 900.0f},  // osc1_lfoEnd
  {0x7F1D2EFE, 30.0f},   // osc5_pitchRange
  {0x6CD42FAE, 28.0f},   // osc5_pitchOffset
  {0x17951E31, 0.01f},   // osc5_beatingRange
  {0xF0275C94, 8.0f},    // osc5_beatingOffset
  {0x9AFD1C3C, 700.0f},  // osc5_lfoRange
  {0x3154961D, 450.0f},  // osc5_lfoStart
  {0xC8044A56, 900.0f},  // osc5_lfoEnd
};

constexpr float kFinalGain = 28.0f;
constexpr float kEqBand6GainDb = -6.0f;
constexpr int kEqStages = 12;

template <size_t N>
void send_params(HeavyContextInterface *c, const Param (&params)[N]) {
  for (const Param &p : params) hv_sendFloatToReceiver(c, p.hash, p.value);
}

bool g_started = false;
bool g_idleState = false;
float g_rpm = 0.0f;
float g_throttle = 0.0f;

// Final EQ, one chain per channel (Eq_Process.cpp, init_eq(3)).
Biquad g_eq[ENGINE_CHANNELS][kEqStages];
float g_eqOut[ENGINE_CHANNELS * ENGINE_BLOCK_FRAMES];

void init_eq() {
  for (auto &chain : g_eq) {
    chain[0].setBiquad(bq_type_highpass, 178.74 / FS, 0.951, 0);
    chain[1].setBiquad(bq_type_peak, 219.68 / FS, 0.80157, -17);
    chain[2].setBiquad(bq_type_peak, 243.646 / FS, 1.113, -7.322);
    chain[3].setBiquad(bq_type_peak, 983.5 / FS, 4.058, -15.55);
    chain[4].setBiquad(bq_type_lowpass, 16000 / FS, 0.707, 0);
    chain[5].setBiquad(bq_type_peak, 552 / FS, 3.763, kEqBand6GainDb);
    chain[6].setBiquad(bq_type_peak, 20000 / FS, 0.5, 0);
    for (int i = 7; i < kEqStages; ++i) chain[i].setBiquad(bq_type_notch, 20000 / FS, 10, 0);
  }
}

} // namespace

HeavyContextInterface *engine_create_context() {
  init_eq();
  return new Heavy_bolt(44100.0, 10, 5, 0);
}

void Pre_Processing_Bolt(HeavyContextInterface *c) {
  if (!g_started) {
    send_params(c, kInitParams);
    send_params(c, kRideParams);
  }

  g_rpm = input_rpm_normalised();
  g_throttle = engine_map(g_inputs.throttleVolts, 0.92f, 4.0f, 0.0f, 1.0f);
  const float speed = input_speed_normalised();

  const float mappedRpm = engine_map(g_rpm, 0.0f, 1.0f, 0.0f, 3000.0f);
  const bool idle = mappedRpm < 50.0f && (g_inputs.frontBrake > 0.5f || g_inputs.rearBrake > 0.5f);
  if (idle && !g_idleState) send_params(c, kIdleParams);
  if (!idle && g_idleState) send_params(c, kRideParams);
  g_idleState = idle;

  if (!g_started) {
    hv_sendFloatToReceiver(c, 0xB82AEECC, 1.0f); // frontBrake
    hv_sendFloatToReceiver(c, 0x5ED1574D, 1.0f); // rearBrake
    g_started = true;
  } else {
    hv_sendFloatToReceiver(c, 0xB82AEECC, g_inputs.frontBrake);
    hv_sendFloatToReceiver(c, 0x5ED1574D, g_inputs.rearBrake);
  }
  hv_sendFloatToReceiver(c, 0xA3B5DD4F, g_rpm);      // rpm_raw
  hv_sendFloatToReceiver(c, 0xCADDCCF5, g_throttle); // throttle
  hv_sendFloatToReceiver(c, 0x29E4A0EF, speed);      // speed
}

void Post_Processing_Bolt(float *bOutB, float *outputBuffers) {
  // Update_EQ_Gain_Bolt(): band 6 deepens with throttle.
  const float gain = engine_map(g_throttle, 0.45f, 1.0f, 1.0f, 2.5f);
  for (auto &chain : g_eq) chain[5].setPeakGain(gain * kEqBand6GainDb);

  for (int ch = 0; ch < ENGINE_CHANNELS; ++ch) {
    const float *src = bOutB + ch * ENGINE_BLOCK_FRAMES;
    float *dst = g_eqOut + ch * ENGINE_BLOCK_FRAMES;
    Biquad *chain = g_eq[ch];
    for (int i = 0; i < ENGINE_BLOCK_FRAMES; ++i) {
      float s = src[i];
      for (int stage = 0; stage < kEqStages; ++stage) s = chain[stage].process(s);
      dst[i] = s;
    }
  }

  for (int ch = 0; ch < ENGINE_CHANNELS; ++ch) {
    for (int i = 0; i < ENGINE_BLOCK_FRAMES; ++i) {
      outputBuffers[ch + ENGINE_CHANNELS * i] = g_eqOut[ch * ENGINE_BLOCK_FRAMES + i] * kFinalGain;
    }
  }
}
