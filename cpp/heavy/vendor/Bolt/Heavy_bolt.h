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

#ifndef _HEAVY_BOLT_H_
#define _HEAVY_BOLT_H_

#include "../common/HvHeavy.h"

#ifdef __cplusplus
extern "C" {
#endif

#if HV_APPLE
#pragma mark - Heavy Context
#endif


typedef enum {
  HV_BOLT_PARAM_OUT_BITE = 0x6C0BDDD, // bite
  HV_BOLT_PARAM_OUT_CONTROL1_LOWERBOUND = 0xD8C0181B, // control1_lowerBound
  HV_BOLT_PARAM_OUT_CONTROL1_UPPERBOUND = 0x47544CDB, // control1_upperBound
  HV_BOLT_PARAM_OUT_CONTROL2_LOWERBOUND = 0x374E492F, // control2_lowerBound
  HV_BOLT_PARAM_OUT_CONTROL2_UPPERBOUND = 0x5FF1312, // control2_upperBound
  HV_BOLT_PARAM_OUT_CONTROL_SLEWMAX = 0x829B8B9, // control_slewMax
  HV_BOLT_PARAM_OUT_CONTROL_SLEWMIN = 0x155C17E5, // control_slewMin
  HV_BOLT_PARAM_OUT_DYNAMICMULTIPLIERSPEEDLOWER = 0x439C2706, // dynamicMultiplierSpeedLower
  HV_BOLT_PARAM_OUT_DYNAMICMULTIPLIERSPEEDUPPER = 0xAF877698, // dynamicMultiplierSpeedUpper
  HV_BOLT_PARAM_OUT_FLANGER_BALANCEOFFSET = 0x86D8543D, // flanger_balanceOffset
  HV_BOLT_PARAM_OUT_FLANGER_BALANCERANGE = 0x4A094A7, // flanger_balanceRange
  HV_BOLT_PARAM_OUT_FRONTBRAKE = 0xB82AEECC, // frontBrake
  HV_BOLT_PARAM_OUT_FRONTBRAKEDIVIDER = 0xEED23080, // frontBrakeDivider
  HV_BOLT_PARAM_OUT_FRONTBRAKESMOOTHING = 0xDCECFD2, // frontBrakeSmoothing
  HV_BOLT_PARAM_OUT_IDLECROSSOVER = 0xC3846EBE, // idleCrossover
  HV_BOLT_PARAM_OUT_IDLELFODEVIATIONRATE = 0xDC9BAC5C, // idleLfoDeviationRate
  HV_BOLT_PARAM_OUT_IDLETHROTTLEMULTIPLIER = 0x1D7D0438, // idleThrottleMultiplier
  HV_BOLT_PARAM_OUT_LFOOFFSET = 0x4541B085, // lfoOffset
  HV_BOLT_PARAM_OUT_LFORATE = 0xBB93BF38, // lfoRate
  HV_BOLT_PARAM_OUT_MORPH = 0x4F088FDC, // morph
  HV_BOLT_PARAM_OUT_OSC1_BEATINGOFFSET = 0x6C0E782D, // osc1_beatingOffset
  HV_BOLT_PARAM_OUT_OSC1_BEATINGRANGE = 0x174C427F, // osc1_beatingRange
  HV_BOLT_PARAM_OUT_OSC1_GAINOFFSET = 0x9A49FFAB, // osc1_gainOffset
  HV_BOLT_PARAM_OUT_OSC1_GAINRANGE = 0x51B07932, // osc1_gainRange
  HV_BOLT_PARAM_OUT_OSC1_LFOCURVE = 0xD27F3598, // osc1_lfoCurve
  HV_BOLT_PARAM_OUT_OSC1_LFOEND = 0x3EA1E9AA, // osc1_lfoEnd
  HV_BOLT_PARAM_OUT_OSC1_LFORANGE = 0x7CE02BE1, // osc1_lfoRange
  HV_BOLT_PARAM_OUT_OSC1_LFOSTART = 0x9528097C, // osc1_lfoStart
  HV_BOLT_PARAM_OUT_OSC1_PITCHOFFSET = 0x46087ECC, // osc1_pitchOffset
  HV_BOLT_PARAM_OUT_OSC1_PITCHRANGE = 0x30796879, // osc1_pitchRange
  HV_BOLT_PARAM_OUT_OSC1_VOL = 0x60C34536, // osc1_vol
  HV_BOLT_PARAM_OUT_OSC2_GAINOFFSET = 0xE9D51BE5, // osc2_gainOffset
  HV_BOLT_PARAM_OUT_OSC2_GAINRANGE = 0x6CE20DC4, // osc2_gainRange
  HV_BOLT_PARAM_OUT_OSC2_IDLEVOL = 0xF4A15FF9, // osc2_idleVol
  HV_BOLT_PARAM_OUT_OSC2_LFOCURVE = 0xA55F24AC, // osc2_lfoCurve
  HV_BOLT_PARAM_OUT_OSC2_LFORANGE = 0xC0AF6F32, // osc2_lfoRange
  HV_BOLT_PARAM_OUT_OSC2_LFOSTARTIDLE = 0xEED0425A, // osc2_lfoStartIdle
  HV_BOLT_PARAM_OUT_OSC2_LFOSTARTRIDE = 0x62718D3E, // osc2_lfoStartRide
  HV_BOLT_PARAM_OUT_OSC2_PITCHOFFSET = 0xA683BDD8, // osc2_pitchOffset
  HV_BOLT_PARAM_OUT_OSC2_PITCHRANGE = 0xB9F629B5, // osc2_pitchRange
  HV_BOLT_PARAM_OUT_OSC2_VOL = 0x7F162CA4, // osc2_vol
  HV_BOLT_PARAM_OUT_OSC3_GAINOFFSET = 0x9B5E074A, // osc3_gainOffset
  HV_BOLT_PARAM_OUT_OSC3_GAINRANGE = 0x228F1722, // osc3_gainRange
  HV_BOLT_PARAM_OUT_OSC3_PITCHOFFSET = 0xE18DB69E, // osc3_pitchOffset
  HV_BOLT_PARAM_OUT_OSC3_PITCHRANGE = 0xA34FFEA1, // osc3_pitchRange
  HV_BOLT_PARAM_OUT_OSC3_VOL = 0x52E20184, // osc3_vol
  HV_BOLT_PARAM_OUT_OSC4_GAINOFFSET = 0x558D782E, // osc4_gainOffset
  HV_BOLT_PARAM_OUT_OSC4_GAINRANGE = 0xCEDAD3B4, // osc4_gainRange
  HV_BOLT_PARAM_OUT_OSC4_PITCHOFFSET = 0xEDA528BF, // osc4_pitchOffset
  HV_BOLT_PARAM_OUT_OSC4_PITCHRANGE = 0x5DF53927, // osc4_pitchRange
  HV_BOLT_PARAM_OUT_OSC4_VOL = 0x34EDFD95, // osc4_vol
  HV_BOLT_PARAM_OUT_OSC5_BEATINGOFFSET = 0xF0275C94, // osc5_beatingOffset
  HV_BOLT_PARAM_OUT_OSC5_BEATINGRANGE = 0x17951E31, // osc5_beatingRange
  HV_BOLT_PARAM_OUT_OSC5_LFOEND = 0xC8044A56, // osc5_lfoEnd
  HV_BOLT_PARAM_OUT_OSC5_LFORANGE = 0x9AFD1C3C, // osc5_lfoRange
  HV_BOLT_PARAM_OUT_OSC5_LFOSTART = 0x3154961D, // osc5_lfoStart
  HV_BOLT_PARAM_OUT_OSC5_PITCHOFFSET = 0x6CD42FAE, // osc5_pitchOffset
  HV_BOLT_PARAM_OUT_OSC5_PITCHRANGE = 0x7F1D2EFE, // osc5_pitchRange
  HV_BOLT_PARAM_OUT_REARBRAKE = 0x5ED1574D, // rearBrake
  HV_BOLT_PARAM_OUT_REARBRAKEDIVIDER = 0x1D7F79E8, // rearBrakeDivider
  HV_BOLT_PARAM_OUT_REARBRAKESMOOTHING = 0x655CC8F7, // rearBrakeSmoothing
  HV_BOLT_PARAM_OUT_RIDETHROTTLEMULTIPLIER = 0xF4835BB6, // rideThrottleMultiplier
  HV_BOLT_PARAM_OUT_RISSET_VOL = 0xFB039839, // risset_vol
  HV_BOLT_PARAM_OUT_RPMDIVIDERAMOUNT = 0x9FF52360, // rpmDividerAmount
  HV_BOLT_PARAM_OUT_RPMMULT1 = 0xDDD977B3, // rpmMult1
  HV_BOLT_PARAM_OUT_RPMMULT2 = 0x5439D1EF, // rpmMult2
  HV_BOLT_PARAM_OUT_RPMMULT3 = 0x64A879E6, // rpmMult3
  HV_BOLT_PARAM_OUT_RPMMULTINIT = 0xA3EE0859, // rpmMultInit
  HV_BOLT_PARAM_OUT_RPMMULTIPLIERPREPROCESS = 0xC70B08AB, // rpmMultiplierPreProcess
  HV_BOLT_PARAM_OUT_RPM_RAW = 0xA3B5DD4F, // rpm_raw
  HV_BOLT_PARAM_OUT_SPEED = 0x29E4A0EF, // speed
  HV_BOLT_PARAM_OUT_SPEEDMULT1 = 0x654836D9, // speedMult1
  HV_BOLT_PARAM_OUT_SPEEDMULT2 = 0xF85FA49A, // speedMult2
  HV_BOLT_PARAM_OUT_SPEEDMULT3 = 0x73AB3AA8, // speedMult3
  HV_BOLT_PARAM_OUT_SPEEDMULTINIT = 0x1E90A1C0, // speedMultInit
  HV_BOLT_PARAM_OUT_THROTTLE = 0xCADDCCF5, // throttle
  HV_BOLT_PARAM_OUT_THROTTLEMULT1 = 0x6895DD22, // throttleMult1
  HV_BOLT_PARAM_OUT_THROTTLEMULT2 = 0x2F0467BA, // throttleMult2
  HV_BOLT_PARAM_OUT_THROTTLEMULT3 = 0x6CEDF346, // throttleMult3
  HV_BOLT_PARAM_OUT_THROTTLEMULTINIT = 0x90E0BB0C, // throttleMultInit
  HV_BOLT_PARAM_OUT_THROTTLE_SLEWMAX = 0x6382FD67, // throttle_slewMax
  HV_BOLT_PARAM_OUT_THROTTLE_SLEWMIN = 0x241A7B89, // throttle_slewMin
} Hv_bolt_ParameterOut;


/**
 * Creates a new patch instance.
 * Sample rate should be positive and in Hertz, e.g. 44100.0.
 */
HeavyContextInterface *hv_bolt_new(double sampleRate);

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
HeavyContextInterface *hv_bolt_new_with_options(double sampleRate, int poolKb, int inQueueKb, int outQueueKb);

#ifdef __cplusplus
} // extern "C"
#endif

#endif // _HEAVY_BOLT_H_
