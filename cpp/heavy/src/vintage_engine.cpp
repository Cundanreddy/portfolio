// Vintage engine sound: pre/post processing for the generated Heavy_vintage
// patch. Ported from Pre_Processing_VintageVespa / Post_Processing_VintageVespa
// in the Android app's Framework/Pre_Postprocessing.cpp, the Vintage EQ in
// Framework/Eq_Process.cpp and the convolution reverb in Reverb/Reverb.cpp
// (reverb mode 1, size 3). Parameter values are the app's defaults.

#include "engine_common.h"
#include "../vendor/Vintage/Heavy_vintage.hpp"
#include "../vendor/EQ/Biquad.h"
#include "../vendor/Framework/Pre_Postprocessing.h"
#include "../vendor/Reverb/TwoStageFFTConvolver.h"
#include "../vendor/Reverb/co_IRA3.h"

namespace {

struct Param {
  hv_uint32_t hash;
  float value;
};

const Param kInitParams[] = {
  {0x2242EBFC, 0.3f},     // noise1_level
  {0x4576ACC6, 1.9f},     // noise2_level
  {0x955A1F5A, 2.0f},     // osc1_level
  {0x2E317D6A, 2.95f},    // osc2_level
  {0xEC48FBEB, 1.0f},     // rotor_level
  {0x7F108A56, 1.023f},   // stator_level
  {0xE3ABC0D6, -799.0f},  // setDeviationAmount
  {0xEED23080, 1.8f},     // frontBrakeDivider
  {0x0DCECFD2, 0.5f},     // frontBrakeSmoothing
  {0x1D7F79E8, 1.1f},     // rearBrakeDivider
  {0x655CC8F7, 0.5f},     // rearBrakeSmoothing
  {0xAF41A7F8, 1.2f},     // rpmMultiplier
  {0xC3105F21, -20.0f},   // rangeOffset
  {0xA19DF75F, 140.0f},   // rangeRange
  {0x832E4134, 1.2f},     // dynamicRpmMultiplierOffset
  {0x5C15081C, 1.2f},     // dynamicRpmMultiplierRange
  {0xD9EFBF0D, 30.0f},    // idle clip throttle range
  {0x4A5AC2EE, 0.7f},     // idle throttle divider
  {0x4D874C87, 0.6f},     // idle throttle multiplier
  {0x0693FE44, 0.1f},     // osc1_restRate
  {0xF52A142A, 0.5f},     // osc2_restRate
  {0xC3846EBE, 101.5f},   // idleCrossover
  {0x220E254D, -2.0f},    // regenLfoCurve
  {0xA133A5F3, 1.0f},     // regenLfoDepth
  {0x7920723C, 50.0f},    // regenLfoOffset
  {0x21E4E27E, 4000.0f},  // regenLfoRange
  {0x1550A932, 1.4f},     // regenLfoRate
  {0xDDD977B3, 1.1f},     // rpmMult1
  {0x5439D1EF, 1.25f},    // rpmMult2
  {0x64A879E6, 1.5f},     // rpmMult3
  {0x5158A617, 2.0f},     // rpmMult4
  {0x8F72A77C, 2.5f},     // rpmMult5
  {0xA3EE0859, 1.0f},     // rpmMultInit
  {0x6895DD22, 1.01f},    // throttleMult1
  {0x2F0467BA, 1.05f},    // throttleMult2
  {0x6CEDF346, 1.07f},    // throttleMult3
  {0x73B09FE1, 1.15f},    // throttleMult4
  {0x4B14C70D, 1.2f},     // throttleMult5
  {0x90E0BB0C, 1.0f},     // throttleMultInit
  {0x3720EC3A, 2.0f},     // speedMultiplier
  {0x654836D9, 1.1f},     // speedMult1
  {0xF85FA49A, 1.25f},    // speedMult2
  {0x73AB3AA8, 1.5f},     // speedMult3
  {0x92128BCD, 2.0f},     // speedMult4
  {0x4A9FE77D, 2.5f},     // speedMult5
  {0x1E90A1C0, 1.0f},     // speedMultInit
  {0xD6B1CB75, 1.0f},     // rotor1 level
  {0x9B3D2ABD, 1.0f},     // rotor2level
  {0x142B427A, 0.0f},     // gearToggle
  {0xD27D172E, 250.0f},   // gearShiftRpm1
  {0x2F66A4FB, 850.0f},   // gearShiftRpm2
  {0xD2213FD9, 1250.0f},  // gearShiftRpm3
  {0xFEB119BC, 2000.0f},  // gearShiftRpm4
  {0x39E656C8, 2500.0f},  // gearShiftRpm5
  {0x278195C8, 0.7f},     // gear1_high
  {0x928D5683, 0.2f},     // gear1_highInit
  {0x62F63F87, 0.0f},     // gear1_low
  {0x5691AC6F, 0.0f},     // gear1_lowInit
  {0x4ED97D13, 0.85f},    // gear2_high
  {0xFD8CB33D, 0.4f},     // gear2_highInit
  {0x794AB90C, 0.1f},     // gear2_low
  {0x39F88C45, 0.2f},     // gear2_lowInit
  {0x8C7DB44A, 0.9f},     // gear3_high
  {0xDE5CBCA6, 0.6f},     // gear3_highInit
  {0x131C3FE6, 0.125f},   // gear3_low
  {0xAE4FE646, 0.4f},     // gear3_lowInit
  {0xDDEC9E6E, 0.95f},    // gear4_high
  {0xAC27016D, 0.8f},     // gear4_highInit
  {0x93E3A0B7, 0.15f},    // gear4_low
  {0x02E513BC, 0.6f},     // gear4_lowInit
  {0xFB860E75, 1.0f},     // gear5_high
  {0xA576BA39, 1.0f},     // gear5_highInit
  {0x2E25ACDA, 0.2f},     // gear5_low
  {0xFC4FAE8F, 0.8f},     // gear5_lowInit
  {0x168ACA64, 20000.0f}, // rotor1_LP_freq
  {0x9DB6121C, 10000.0f}, // noise1_LP_freq
  {0x6B4F117C, 10000.0f}, // noise2_LP_freq
  {0xA2A12F09, 700.0f},   // rotor2_BP_color_hi
  {0x8DC463AA, 350.0f},   // rotor2_BP_color_lo
};

constexpr float kRotorBalance = 0.2f;
constexpr float kThrottleSlewMax = 6.0f;
constexpr float kThrottleSlewMin = -1.4f;
constexpr float kReverbAmount = 0.1f;
constexpr float kFinalGain = 10.0f;
constexpr int kEqStages = 12;
constexpr int N = ENGINE_BLOCK_FRAMES;

template <size_t Count>
void send_params(HeavyContextInterface *c, const Param (&params)[Count]) {
  for (const Param &p : params) hv_sendFloatToReceiver(c, p.hash, p.value);
}

bool g_started = false;
float g_throttleHist = 0.0f;
bool g_throttleSlewStarted = false;

// The app runs a stereo chain but only ever outputs the left channel, so only
// that path is computed here.
fftconvolver::TwoStageFFTConvolver g_reverb;
Biquad g_eq[kEqStages];
Biquad g_lowpass[2];

float g_mix[N];
float g_wet[N];

void init_dsp() {
  // init_eq(2): Vintage_vespa final EQ.
  g_eq[0].setBiquad(bq_type_highpass, 177.27 / FS, 0.707, 0);
  g_eq[1].setBiquad(bq_type_notch, 1037.5 / FS, 1.345, 0);
  g_eq[2].setBiquad(bq_type_notch, 489.4 / FS, 0.9, 0);
  g_eq[3].setBiquad(bq_type_notch, 1435 / FS, 1.62, 0);
  g_eq[4].setBiquad(bq_type_notch, 2931.66 / FS, 5.4, 0);
  g_eq[5].setBiquad(bq_type_notch, 302.047 / FS, 1.035, 0);
  g_eq[6].setBiquad(bq_type_peak, 216 / FS, 1.045, -12);
  g_eq[7].setBiquad(bq_type_peak, 632.47 / FS, 3.1, -3);
  g_eq[8].setBiquad(bq_type_peak, 2208 / FS, 4.7, -6);
  g_eq[9].setBiquad(bq_type_peak, 342 / FS, 7, -3);
  g_eq[10].setBiquad(bq_type_peak, 180 / FS, 3.14, -3);
  g_eq[11].setBiquad(bq_type_lowpass, 22000 / FS, 0.707, 0);

  // init_eq(8): the two output low-pass stages.
  g_lowpass[0].setBiquad(bq_type_lowpass, 22000 / FS, 0.707, 0);
  g_lowpass[1].setBiquad(bq_type_lowpass, 22000 / FS, 0.707, 0);

  g_reverb.init(256, 512, left_ira_3, sizeof(left_ira_3) / sizeof(float));
}

} // namespace

HeavyContextInterface *engine_create_context() {
  init_dsp();
  return new Heavy_vintage(44100.0, 10, 5, 0);
}

void Pre_Processing_VintageVespa(HeavyContextInterface *c) {
  if (!g_started) {
    hv_sendFloatToReceiver(c, 0xB82AEECC, 1.0f); // frontBrake
    hv_sendFloatToReceiver(c, 0x5ED1574D, 1.0f); // rearBrake
    send_params(c, kInitParams);
  }

  hv_sendFloatToReceiver(c, 0x329C707A, kRotorBalance);

  const float rpm = input_rpm_normalised();
  const float slewed = engine_slew_ms(
    g_inputs.throttleVolts, kThrottleSlewMax, kThrottleSlewMin,
    &g_throttleHist, &g_throttleSlewStarted);
  const float throttle = engine_map(slewed, 0.92f, 4.0f, 0.0f, 1.0f);
  const float speed = input_speed_normalised();

  if (!g_started) {
    hv_sendFloatToReceiver(c, 0xB82AEECC, 1.0f);
    hv_sendFloatToReceiver(c, 0x5ED1574D, 1.0f);
    g_started = true;
  } else {
    hv_sendFloatToReceiver(c, 0xB82AEECC, g_inputs.frontBrake);
    hv_sendFloatToReceiver(c, 0x5ED1574D, g_inputs.rearBrake);
  }
  hv_sendFloatToReceiver(c, 0xA3B5DD4F, rpm);      // rpm_raw
  hv_sendFloatToReceiver(c, 0xCADDCCF5, throttle); // throttle
  hv_sendFloatToReceiver(c, 0x29E4A0EF, speed);    // speed
}

void Post_Processing_VintageVespa(float *bOutV, float *outputBuffers) {
  // The patch renders four layers; the app sums them to mono.
  for (int i = 0; i < N; ++i) {
    g_mix[i] = bOutV[i] + bOutV[N + i] + bOutV[2 * N + i] + bOutV[3 * N + i];
  }

  // The app replaces the dry signal with the scaled convolution output, runs
  // the final EQ and low-pass stages, and writes the left channel to both
  // outputs.
  g_reverb.process(g_mix, g_wet, N);
  for (int i = 0; i < N; ++i) {
    float s = g_wet[i] * kReverbAmount;
    for (int stage = 0; stage < kEqStages; ++stage) s = g_eq[stage].process(s);
    s = g_lowpass[0].process(s);
    s = g_lowpass[1].process(s);
    s *= kFinalGain;
    outputBuffers[2 * i] = s;
    outputBuffers[2 * i + 1] = s;
  }
}
