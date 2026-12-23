/**
 * Copyright (c) 2023 Enzien Audio, Ltd.
 * 
 * Redistribution and use in source and binary forms, with or without modification,
 * are permitted provided that the following conditions are met:
 * 
 * 1. Redistributions of source code must retain the above copyright notice,
 *    this list of conditions, and the following disclaimer.
 * 
 * 2. Redistributions in binary form must reproduce the phrase "powered by heavy",
 *    the heavy logo, and a hyperlink to https://enzienaudio.com, all in a visible
 *    form.
 * 
 *   2.1 If the Application is distributed in a store system (for example,
 *       the Apple "App Store" or "Google Play"), the phrase "powered by heavy"
 *       shall be included in the app description or the copyright text as well as
 *       the in the app itself. The heavy logo will shall be visible in the app
 *       itself as well.
 * 
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO,
 * THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
 * ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE
 * FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
 * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
 * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
 * CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
 * OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF
 * THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 * 
 */

#ifndef _HEAVY_VINTAGE_H_
#define _HEAVY_VINTAGE_H_

#include "../common/HvHeavy.h"

#ifdef __cplusplus
extern "C" {
#endif

#if HV_APPLE
#pragma mark - Heavy Context
#endif

typedef enum {
  HV_VINTAGE_PARAM_IN_DYNAMICRPMMULTIPLIEROFFSET = 0x832E4134, // dynamicRpmMultiplierOffset
  HV_VINTAGE_PARAM_IN_DYNAMICRPMMULTIPLIERRANGE = 0x5C15081C, // dynamicRpmMultiplierRange
} Hv_vintage_ParameterIn;

typedef enum {
  HV_VINTAGE_PARAM_OUT_CLIP_THROTTLERANGE = 0xD9EFBF0D, // clip_throttleRange
  HV_VINTAGE_PARAM_OUT_DYNAMICRPMMULTIPLIEROFFSET = 0x832E4134, // dynamicRpmMultiplierOffset
  HV_VINTAGE_PARAM_OUT_DYNAMICRPMMULTIPLIERRANGE = 0x5C15081C, // dynamicRpmMultiplierRange
  HV_VINTAGE_PARAM_OUT_FRONTBRAKE = 0xB82AEECC, // frontBrake
  HV_VINTAGE_PARAM_OUT_FRONTBRAKEDIVIDER = 0xEED23080, // frontBrakeDivider
  HV_VINTAGE_PARAM_OUT_FRONTBRAKESMOOTHING = 0xDCECFD2, // frontBrakeSmoothing
  HV_VINTAGE_PARAM_OUT_GEAR1_HIGH = 0x278195C8, // gear1_high
  HV_VINTAGE_PARAM_OUT_GEAR1_HIGHINIT = 0x928D5683, // gear1_highInit
  HV_VINTAGE_PARAM_OUT_GEAR1_LOW = 0x62F63F87, // gear1_low
  HV_VINTAGE_PARAM_OUT_GEAR1_LOWINIT = 0x5691AC6F, // gear1_lowInit
  HV_VINTAGE_PARAM_OUT_GEAR2_HIGH = 0x4ED97D13, // gear2_high
  HV_VINTAGE_PARAM_OUT_GEAR2_HIGHINIT = 0xFD8CB33D, // gear2_highInit
  HV_VINTAGE_PARAM_OUT_GEAR2_LOW = 0x794AB90C, // gear2_low
  HV_VINTAGE_PARAM_OUT_GEAR2_LOWINIT = 0x39F88C45, // gear2_lowInit
  HV_VINTAGE_PARAM_OUT_GEAR3_HIGH = 0x8C7DB44A, // gear3_high
  HV_VINTAGE_PARAM_OUT_GEAR3_HIGHINIT = 0xDE5CBCA6, // gear3_highInit
  HV_VINTAGE_PARAM_OUT_GEAR3_LOW = 0x131C3FE6, // gear3_low
  HV_VINTAGE_PARAM_OUT_GEAR3_LOWINIT = 0xAE4FE646, // gear3_lowInit
  HV_VINTAGE_PARAM_OUT_GEAR4_HIGH = 0xDDEC9E6E, // gear4_high
  HV_VINTAGE_PARAM_OUT_GEAR4_HIGHINIT = 0xAC27016D, // gear4_highInit
  HV_VINTAGE_PARAM_OUT_GEAR4_LOW = 0x93E3A0B7, // gear4_low
  HV_VINTAGE_PARAM_OUT_GEAR4_LOWINIT = 0x2E513BC, // gear4_lowInit
  HV_VINTAGE_PARAM_OUT_GEAR5_HIGH = 0xFB860E75, // gear5_high
  HV_VINTAGE_PARAM_OUT_GEAR5_LOW = 0x2E25ACDA, // gear5_low
  HV_VINTAGE_PARAM_OUT_GEAR5_LOWINIT = 0xFC4FAE8F, // gear5_lowInit
  HV_VINTAGE_PARAM_OUT_GEARSHIFTPM1 = 0xD27D172E, // gearShiftPm1
  HV_VINTAGE_PARAM_OUT_GEARSHIFTRPM2 = 0x2F66A4FB, // gearShiftRpm2
  HV_VINTAGE_PARAM_OUT_GEARSHIFTRPM3 = 0xD2213FD9, // gearShiftRpm3
  HV_VINTAGE_PARAM_OUT_GEARSHIFTRPM4 = 0xFEB119BC, // gearShiftRpm4
  HV_VINTAGE_PARAM_OUT_GEARSHIFTRPM5 = 0x39E656C8, // gearShiftRpm5
  HV_VINTAGE_PARAM_OUT_GEARTOGGLE = 0x142B427A, // gearToggle
  HV_VINTAGE_PARAM_OUT_IDLECROSSOVER = 0xC3846EBE, // idleCrossover
  HV_VINTAGE_PARAM_OUT_NOISE1_LEVEL = 0x2242EBFC, // noise1_level
  HV_VINTAGE_PARAM_OUT_NOISE2_LEVEL = 0x4576ACC6, // noise2_level
  HV_VINTAGE_PARAM_OUT_OSC1_LEVEL = 0x955A1F5A, // osc1_level
  HV_VINTAGE_PARAM_OUT_OSC1_RESTRATE = 0x693FE44, // osc1_restRate
  HV_VINTAGE_PARAM_OUT_OSC2_LEVEL = 0x2E317D6A, // osc2_level
  HV_VINTAGE_PARAM_OUT_OSC2_RESTRATE = 0xF52A142A, // osc2_restRate
  HV_VINTAGE_PARAM_OUT_RANGEOFFSET = 0xC3105F21, // rangeOffset
  HV_VINTAGE_PARAM_OUT_RANGERANGE = 0xA19DF75F, // rangeRange
  HV_VINTAGE_PARAM_OUT_REARBRAKE = 0x5ED1574D, // rearBrake
  HV_VINTAGE_PARAM_OUT_REARBRAKEDIVIDER = 0x1D7F79E8, // rearBrakeDivider
  HV_VINTAGE_PARAM_OUT_REARBRAKESMOOTHING = 0x655CC8F7, // rearBrakeSmoothing
  HV_VINTAGE_PARAM_OUT_REGEN = 0xA8243223, // regen
  HV_VINTAGE_PARAM_OUT_REGENLFOCURVE = 0x220E254D, // regenLfoCurve
  HV_VINTAGE_PARAM_OUT_REGENLFODEPTH = 0xA133A5F3, // regenLfoDepth
  HV_VINTAGE_PARAM_OUT_REGENLFOOFFSET = 0x7920723C, // regenLfoOffset
  HV_VINTAGE_PARAM_OUT_REGENLFORANGE = 0x21E4E27E, // regenLfoRange
  HV_VINTAGE_PARAM_OUT_REGENLFORATE = 0x1550A932, // regenLfoRate
  HV_VINTAGE_PARAM_OUT_ROTOR1LEVEL = 0xD6B1CB75, // rotor1level
  HV_VINTAGE_PARAM_OUT_ROTOR2_BP_COLOR_HI = 0xA2A12F09, // rotor2_BP_color_hi
  HV_VINTAGE_PARAM_OUT_ROTOR2_BP_COLOR_LO = 0x8DC463AA, // rotor2_BP_color_lo
  HV_VINTAGE_PARAM_OUT_ROTOR2LEVEL = 0x9B3D2ABD, // rotor2level
  HV_VINTAGE_PARAM_OUT_ROTORBALANCE = 0x329C707A, // rotorBalance
  HV_VINTAGE_PARAM_OUT_ROTOR_LEVEL = 0xEC48FBEB, // rotor_level
  HV_VINTAGE_PARAM_OUT_RPMMULT1 = 0xDDD977B3, // rpmMult1
  HV_VINTAGE_PARAM_OUT_RPMMULT2 = 0x5439D1EF, // rpmMult2
  HV_VINTAGE_PARAM_OUT_RPMMULT3 = 0x64A879E6, // rpmMult3
  HV_VINTAGE_PARAM_OUT_RPMMULT4 = 0x5158A617, // rpmMult4
  HV_VINTAGE_PARAM_OUT_RPMMULT5 = 0x8F72A77C, // rpmMult5
  HV_VINTAGE_PARAM_OUT_RPMMULTINIT = 0xA3EE0859, // rpmMultInit
  HV_VINTAGE_PARAM_OUT_RPMMULTIPLIER = 0xAF41A7F8, // rpmMultiplier
  HV_VINTAGE_PARAM_OUT_RPM_RAW = 0xA3B5DD4F, // rpm_raw
  HV_VINTAGE_PARAM_OUT_SETDEVIATIONAMOUNT = 0xE3ABC0D6, // setDeviationAmount
  HV_VINTAGE_PARAM_OUT_SPEED = 0x29E4A0EF, // speed
  HV_VINTAGE_PARAM_OUT_SPEEDMULT1 = 0x654836D9, // speedMult1
  HV_VINTAGE_PARAM_OUT_SPEEDMULT2 = 0xF85FA49A, // speedMult2
  HV_VINTAGE_PARAM_OUT_SPEEDMULT3 = 0x73AB3AA8, // speedMult3
  HV_VINTAGE_PARAM_OUT_SPEEDMULT4 = 0x92128BCD, // speedMult4
  HV_VINTAGE_PARAM_OUT_SPEEDMULT5 = 0x4A9FE77D, // speedMult5
  HV_VINTAGE_PARAM_OUT_SPEEDMULTINIT = 0x1E90A1C0, // speedMultInit
  HV_VINTAGE_PARAM_OUT_SPEEDMULTIPLIER = 0x3720EC3A, // speedMultiplier
  HV_VINTAGE_PARAM_OUT_STATOR_LEVEL = 0x7F108A56, // stator_level
  HV_VINTAGE_PARAM_OUT_THROTTLE = 0xCADDCCF5, // throttle
  HV_VINTAGE_PARAM_OUT_THROTTLEDIVIDER = 0x4A5AC2EE, // throttleDivider
  HV_VINTAGE_PARAM_OUT_THROTTLEMULT1 = 0x6895DD22, // throttleMult1
  HV_VINTAGE_PARAM_OUT_THROTTLEMULT2 = 0x2F0467BA, // throttleMult2
  HV_VINTAGE_PARAM_OUT_THROTTLEMULT3 = 0x6CEDF346, // throttleMult3
  HV_VINTAGE_PARAM_OUT_THROTTLEMULT4 = 0x73B09FE1, // throttleMult4
  HV_VINTAGE_PARAM_OUT_THROTTLEMULT5 = 0x4B14C70D, // throttleMult5
  HV_VINTAGE_PARAM_OUT_THROTTLEMULTINIT = 0x90E0BB0C, // throttleMultInit
  HV_VINTAGE_PARAM_OUT_THROTTLEMULTIPLIER = 0x4D874C87, // throttleMultiplier
} Hv_vintage_ParameterOut;


/**
 * Creates a new patch instance.
 * Sample rate should be positive and in Hertz, e.g. 44100.0.
 */
HeavyContextInterface *hv_vintage_new(double sampleRate);

/**
 * Creates a new patch instance.
 * @param sampleRate  Sample rate should be positive (> 0) and in Hertz, e.g. 48000.0.
 * @param poolKb  Pool size is in kilobytes, and determines the maximum amount of memory
 *   allocated to messages at any time. By default this is 10 KB.
 * @param inQueueKb  The size of the input message queue in kilobytes. It determines the
 *   amount of memory dedicated to holding scheduled messages between calls to
 *   process(). Default is 2 KB.
 * @param outQueueKb  The size of the output message queue in kilobytes. It determines the
 *   amount of memory dedicated to holding scheduled messages to the default sendHook.
 *   See getNextSentMessage() for info on accessing these messages. Default is 0 KB.
 */
HeavyContextInterface *hv_vintage_new_with_options(double sampleRate, int poolKb, int inQueueKb, int outQueueKb);

#ifdef __cplusplus
} // extern "C"
#endif

#endif // _HEAVY_VINTAGE_H_
