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

#include "Heavy_vintage.hpp"
#include "../Framework/Pre_Postprocessing.h"

#define Context(_c) reinterpret_cast<Heavy_vintage *>(_c)



/*
 * C Functions
 */

extern "C" {
  HV_EXPORT HeavyContextInterface *hv_vintage_new(double sampleRate) {
    return new Heavy_vintage(sampleRate);
  }

  HV_EXPORT HeavyContextInterface *hv_vintage_new_with_options(double sampleRate,
      int poolKb, int inQueueKb, int outQueueKb) {
    return new Heavy_vintage(sampleRate, poolKb, inQueueKb, outQueueKb);
  }
} // extern "C"







/*
 * Class Functions
 */

Heavy_vintage::Heavy_vintage(double sampleRate, int poolKb, int inQueueKb, int outQueueKb)
    : HeavyContext(sampleRate, poolKb, inQueueKb, outQueueKb) {
  numBytes += sTabwrite_init(&sTabwrite_GVcqZ8Ey, &hTable_HCymfMdU);
  numBytes += sTabwrite_init(&sTabwrite_bJcoHcsf, &hTable_8Bg4adqR);
  numBytes += sRPole_init(&sRPole_DgnzdRxY);
  numBytes += sRPole_init(&sRPole_jTBzGg5x);
  numBytes += sSample_init(&sSample_AaUiJZYW);
  numBytes += sTabwrite_init(&sTabwrite_pic0KWLz, &hTable_KOSDMY5l);
  numBytes += sRPole_init(&sRPole_zRh9F1K9);
  numBytes += sTabwrite_init(&sTabwrite_Fwt7qo9Y, &hTable_4cwDdy1m);
  numBytes += sTabread_init(&sTabread_tYpYFCCP, &hTable_4cwDdy1m, true);
  numBytes += sSample_init(&sSample_LhOimvmB);
  numBytes += sLine_init(&sLine_dmBbIvcK);
  numBytes += sSample_init(&sSample_uFs0G4bm);
  numBytes += sLine_init(&sLine_ef7vUgTB);
  numBytes += sSample_init(&sSample_aaZ1WNYI);
  numBytes += sTabread_init(&sTabread_IMqL7L0O, &hTable_4cwDdy1m, true);
  numBytes += sTabread_init(&sTabread_uFIFN5uA, &hTable_4cwDdy1m, true);
  numBytes += sRPole_init(&sRPole_37W8668C);
  numBytes += sSample_init(&sSample_ADcZdxBn);
  numBytes += sLine_init(&sLine_kk16LFZD);
  numBytes += sLine_init(&sLine_TjIUbf5l);
  numBytes += sLine_init(&sLine_HPNnJe5O);
  numBytes += sLine_init(&sLine_MVi93XPI);
  numBytes += sLine_init(&sLine_DiRDq6Tp);
  numBytes += sLine_init(&sLine_IMVCVvpX);
  numBytes += sTabread_init(&sTabread_mfIfrrL3, &hTable_HCymfMdU, true);
  numBytes += sTabread_init(&sTabread_wPCrdywF, &hTable_HCymfMdU, true);
  numBytes += sRPole_init(&sRPole_FqSLIcTq);
  numBytes += sSample_init(&sSample_3alfMv4Y);
  numBytes += sSample_init(&sSample_H1Gy4jCq);
  numBytes += sRPole_init(&sRPole_DZx6ICcH);
  numBytes += sPhasor_init(&sPhasor_kC8FzOMm, sampleRate);
  numBytes += sPhasor_init(&sPhasor_ptqLgw6i, sampleRate);
  numBytes += sRPole_init(&sRPole_TKjDgFN5);
  numBytes += sPhasor_init(&sPhasor_PjFHHCb7, sampleRate);
  numBytes += sSample_init(&sSample_75zWQsxO);
  numBytes += sRPole_init(&sRPole_mcdNcHx1);
  numBytes += sPhasor_k_init(&sPhasor_r9vufu6O, 4.0f, sampleRate);
  numBytes += sDel1_init(&sDel1_tdlfrjPU);
  numBytes += sSamphold_init(&sSamphold_CPKtZsEW);
  numBytes += sRPole_init(&sRPole_pbJGwFvg);
  numBytes += sPhasor_init(&sPhasor_sCeV38eg, sampleRate);
  numBytes += sBiquad_k_init(&sBiquad_k_aTyH5yhS, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f);
  numBytes += sRPole_init(&sRPole_kssZ5l8d);
  numBytes += sDel1_init(&sDel1_2JK7Ok4Z);
  numBytes += sRPole_init(&sRPole_MQXnP08c);
  numBytes += sRPole_init(&sRPole_JuECiiMI);
  numBytes += sRPole_init(&sRPole_ta9bw9Q0);
  numBytes += sRPole_init(&sRPole_LkMCRUkj);
  numBytes += sPhasor_init(&sPhasor_sYWBIXNB, sampleRate);
  numBytes += sBiquad_k_init(&sBiquad_k_Btb62z5F, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f);
  numBytes += sRPole_init(&sRPole_MOhexN7O);
  numBytes += sRPole_init(&sRPole_WN0OSiEL);
  numBytes += sDel1_init(&sDel1_umYrGqnS);
  numBytes += sRPole_init(&sRPole_xneM0gdD);
  numBytes += sRPole_init(&sRPole_xybPDKNl);
  numBytes += sBiquad_k_init(&sBiquad_k_ulzMELzo, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f);
  numBytes += sBiquad_k_init(&sBiquad_k_LJSveXR4, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f);
  numBytes += sRPole_init(&sRPole_lvzdBYXQ);
  numBytes += sDel1_init(&sDel1_xQPndOS1);
  numBytes += sRPole_init(&sRPole_hNXDG9uq);
  numBytes += sRPole_init(&sRPole_QCYMNoTu);
  numBytes += sRPole_init(&sRPole_NzyY22aA);
  numBytes += sRPole_init(&sRPole_5cKCHrcO);
  numBytes += sDel1_init(&sDel1_Mf9fwBQw);
  numBytes += sCPole_init(&sCPole_RkbNG0dQ);
  numBytes += sRPole_init(&sRPole_dSDcu0nC);
  numBytes += sRPole_init(&sRPole_x5o0ewki);
  numBytes += sRPole_init(&sRPole_7sHQkBQc);
  numBytes += sDel1_init(&sDel1_GxdCCIwr);
  numBytes += sSample_init(&sSample_0C2fvjKh);
  numBytes += sSample_init(&sSample_XwdyewEK);
  numBytes += sTabread_init(&sTabread_cJ8pFxoE, &hTable_8Bg4adqR, true);
  numBytes += sTabread_init(&sTabread_VGUmzo0O, &hTable_8Bg4adqR, true);
  numBytes += sRPole_init(&sRPole_vmyJ9264);
  numBytes += sSample_init(&sSample_2L4ax2RW);
  numBytes += sTabread_init(&sTabread_RazFABtq, &hTable_8Bg4adqR, true);
  numBytes += sTabread_init(&sTabread_ypJY6Iq2, &hTable_8Bg4adqR, true);
  numBytes += sRPole_init(&sRPole_6CqIMFVZ);
  numBytes += sSample_init(&sSample_yxiMkwwh);
  numBytes += sRPole_init(&sRPole_v4F8PqQV);
  numBytes += sDel1_init(&sDel1_7rhjQDDn);
  numBytes += sRPole_init(&sRPole_qO8wgn1F);
  numBytes += sRPole_init(&sRPole_EcmsE6MX);
  numBytes += sRPole_init(&sRPole_GWvMxZQM);
  numBytes += sCPole_init(&sCPole_5muebxGs);
  numBytes += sCPole_init(&sCPole_weEC6uje);
  numBytes += sRPole_init(&sRPole_R8VB5HxU);
  numBytes += sRPole_init(&sRPole_NcJYjgZQ);
  numBytes += sDel1_init(&sDel1_0gHu08K1);
  numBytes += sRPole_init(&sRPole_DPZ1vPmc);
  numBytes += sRPole_init(&sRPole_izZhV4c6);
  numBytes += sRPole_init(&sRPole_kDuhL1JO);
  numBytes += sCPole_init(&sCPole_Q4K5siIw);
  numBytes += sCPole_init(&sCPole_5V52R09n);
  numBytes += sRPole_init(&sRPole_PwCrZLNs);
  numBytes += sRPole_init(&sRPole_EQ3YfTNA);
  numBytes += sDel1_init(&sDel1_cx2eqBbL);
  numBytes += sRPole_init(&sRPole_5bOLxb1G);
  numBytes += sRPole_init(&sRPole_lqG7IpuF);
  numBytes += sCPole_init(&sCPole_9lHVKpwh);
  numBytes += sCPole_init(&sCPole_sZgyYeVy);
  numBytes += sRPole_init(&sRPole_zCg6o6cx);
  numBytes += sRPole_init(&sRPole_AeHcsy1u);
  numBytes += sDel1_init(&sDel1_72SV46Bu);
  numBytes += sRPole_init(&sRPole_y7H8I7Bc);
  numBytes += sRPole_init(&sRPole_zOQlI4Bz);
  numBytes += sCPole_init(&sCPole_wl8v402d);
  numBytes += sCPole_init(&sCPole_iX3LxkAt);
  numBytes += sRPole_init(&sRPole_4dJ3Cxer);
  numBytes += sTabread_init(&sTabread_urnI1MH0, &hTable_KOSDMY5l, true);
  numBytes += sTabread_init(&sTabread_IIdWDw8t, &hTable_KOSDMY5l, true);
  numBytes += sRPole_init(&sRPole_CVkxwjSE);
  numBytes += sSample_init(&sSample_W4N1cbJL);
  numBytes += sTabwrite_init(&sTabwrite_ywUDoSee, &hTable_xI9lsjHw);
  numBytes += sTabread_init(&sTabread_YvH34RGb, &hTable_xI9lsjHw, true);
  numBytes += sSample_init(&sSample_8AUsUQ9e);
  numBytes += sLine_init(&sLine_Lyb885VP);
  numBytes += sSample_init(&sSample_pmCWMUBL);
  numBytes += sLine_init(&sLine_jMpLj5Bb);
  numBytes += sSample_init(&sSample_w96XXE7M);
  numBytes += sTabread_init(&sTabread_InvhL2w5, &hTable_xI9lsjHw, true);
  numBytes += sTabread_init(&sTabread_hVOJSYXb, &hTable_xI9lsjHw, true);
  numBytes += sRPole_init(&sRPole_tXL2tAQq);
  numBytes += sSample_init(&sSample_izL73oJf);
  numBytes += sSample_init(&sSample_x3Mzlfat);
  numBytes += sSample_init(&sSample_XH1PcvO4);
  numBytes += sSample_init(&sSample_ipoQ4sWe);
  numBytes += sSample_init(&sSample_IYbpsSbO);
  numBytes += cRandom_init(&cRandom_55t2gL85, 399435897);
  numBytes += cSlice_init(&cSlice_cHh7YH6f, 1, 1);
  numBytes += sVari_init(&sVari_UKkmlpYq, 0, 0, false);
  numBytes += cVar_init_f(&cVar_uJXul5cw, 4000.0f);
  numBytes += cVar_init_f(&cVar_C0qzPJd0, 1.0f);
  numBytes += cBinop_init(&cBinop_UN8z4De1, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_6Q5IrcFl, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_9RYLESkk, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_ZrV9STIl, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_6CDYJg6h, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_EbHikEyz, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_MZ0BRYik, 0.2f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_9IB7f66y, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_Rn9CDHrh, 0.0f, 0.0f, false);
  numBytes += cRandom_init(&cRandom_2CHvGpTg, 867541626);
  numBytes += cSlice_init(&cSlice_7WBgVMjw, 1, 1);
  numBytes += sVari_init(&sVari_VhDeqDSF, 0, 0, false);
  numBytes += cVar_init_f(&cVar_js8yZSWU, 20.0f);
  numBytes += cBinop_init(&cBinop_sxvmVpMS, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_7q6M4DPk, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_QyLWP2qE, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_dOX077wa, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_d35HJtVU, 10000.0f);
  numBytes += cBinop_init(&cBinop_HNwhjCcE, 0.0f); // __div
  numBytes += sVarf_init(&sVarf_peA7RRFQ, 0.0f, 0.0f, false);
  numBytes += cRandom_init(&cRandom_QNBHCdHo, 262027643);
  numBytes += cSlice_init(&cSlice_SkYr5XnV, 1, 1);
  numBytes += sVari_init(&sVari_ehBAl8Og, 0, 0, false);
  numBytes += cVar_init_f(&cVar_SAkHkbjc, 2.0f);
  numBytes += cIf_init(&cIf_2xmMbpRt, false);
  numBytes += sVarf_init(&sVarf_Wi6TigEL, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_IJZuh7xT, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_uRQHdG90, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_86IEsWGH, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_3dx941qz, 20.0f);
  numBytes += cBinop_init(&cBinop_CUH0cTTe, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_TLxLGZWC, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_Ma7ggWwd, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_zjTjowhF, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_g8ylSSC7, 1.0f);
  numBytes += cBinop_init(&cBinop_gfOcjXhy, 0.0f); // __div
  numBytes += sVarf_init(&sVarf_ujiAakWn, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_fhBjkBTU, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_6V8HpE68, 1.0f);
  numBytes += cBinop_init(&cBinop_FOr04zbv, 0.0f); // __div
  numBytes += sVarf_init(&sVarf_Lxt0ZFlT, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_KdMLNLAY, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_0gNjIgdn, 1.0f);
  numBytes += cBinop_init(&cBinop_LzQcfkQI, 0.0f); // __div
  numBytes += sVarf_init(&sVarf_06LlGliH, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_n2FpwErp, 0.0f);
  numBytes += cRandom_init(&cRandom_3XJsBOl7, -1047425279);
  numBytes += cSlice_init(&cSlice_NyxRcfWG, 1, 1);
  numBytes += sVari_init(&sVari_erM6XHKq, 0, 0, false);
  numBytes += cVar_init_f(&cVar_VfajfUts, 700.0f);
  numBytes += cVar_init_f(&cVar_gc7VN4Wa, 1.0f);
  numBytes += cBinop_init(&cBinop_ETmNjONR, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_GlAwjXFN, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_G7OsyyVQ, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_9uUy1uxX, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_PDhhbh9i, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_iQpd6fVy, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_Tt3qsarl, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_mTsozfWa, 1.0f);
  numBytes += cBinop_init(&cBinop_GTpSqp4V, 0.0f); // __div
  numBytes += sVarf_init(&sVarf_PdJiMpkW, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_fDSn9ACy, 3000.0f);
  numBytes += cVar_init_f(&cVar_V5EwM1gV, 1.0f);
  numBytes += cBinop_init(&cBinop_TxJs6a5i, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_16LbQ1xM, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_lWEZT0Bt, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_otKny4Xb, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_U5NJ003T, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_ZpYY8hlQ, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_TtPuIp6X, 4500.0f);
  numBytes += cVar_init_f(&cVar_BRvEJxuj, 1.0f);
  numBytes += cBinop_init(&cBinop_XRmBMRl2, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_lftSJGOa, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_XRR8eR40, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_E0UjboEI, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_PUCRVt2I, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_kMtp1S7x, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_nyl46gmf, 22050.0f);
  numBytes += cBinop_init(&cBinop_HlvEFyQy, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_vkj0Uvo9, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_NKGIsr5B, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_ur0lVsC9, 0.0f);
  numBytes += cVar_init_f(&cVar_NbR467Za, 1.0f);
  numBytes += cBinop_init(&cBinop_S9kPJPyw, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_mVY14P8w, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_GklIvEoG, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_6m9XitVK, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_ot9jWXHt, 100.0f);
  numBytes += cBinop_init(&cBinop_uJLhWCp7, 0.0f); // __div
  numBytes += sVarf_init(&sVarf_a2WcEuty, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_wE3pRsfS, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_TzgdBb6f, 100.0f);
  numBytes += cBinop_init(&cBinop_DYt1z0Mf, 0.0f); // __div
  numBytes += sVarf_init(&sVarf_ianZglES, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_73guX7zd, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_OhYGDY5g, 100.0f);
  numBytes += cBinop_init(&cBinop_AuBYylmM, 0.0f); // __div
  numBytes += sVarf_init(&sVarf_KiJBzDKt, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_WBrNHNai, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_B7MqHe56, 100.0f);
  numBytes += cBinop_init(&cBinop_szIMQdBZ, 0.0f); // __div
  numBytes += sVarf_init(&sVarf_eXaokqWK, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_R1RThCvW, 20.0f);
  numBytes += cBinop_init(&cBinop_ZrNa0UQb, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_B2ji7U1M, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_Oou9g9u5, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_GsmyK7P3, 20.0f);
  numBytes += cBinop_init(&cBinop_9WJwwCxo, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_Dc3AlMUP, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_QRFW1bO7, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_j1MN77tY, 20.0f);
  numBytes += cBinop_init(&cBinop_lZsV7cq0, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_5LdtOZmj, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_BtuKEMpH, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_ktGOhP29, 20.0f);
  numBytes += cBinop_init(&cBinop_dS1oXsmk, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_Q9bGJlKz, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_YH4Ig9c7, 0.0f, 0.0f, false);
  numBytes += cDelay_init(this, &cDelay_Gh98NXS8, 0.0f);
  numBytes += cDelay_init(this, &cDelay_pKO0VSWb, 0.0f);
  numBytes += hTable_init(&hTable_HCymfMdU, 256);
  numBytes += cTabhead_init(&cTabhead_oR1cmxX1, &hTable_HCymfMdU);
  numBytes += cVar_init_s(&cVar_QHMDORlo, "del-direction");
  numBytes += cDelay_init(this, &cDelay_gtfi6zMh, 250.0f);
  numBytes += cDelay_init(this, &cDelay_DJ8dAzlX, 0.0f);
  numBytes += cBinop_init(&cBinop_Ix3o47FS, 250.0f); // __mul
  numBytes += cBinop_init(&cBinop_w8VYf79Z, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_Cifega05, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_Ir3trtUz, 0.0f); // __sub
  numBytes += cDelay_init(this, &cDelay_O5LRurzZ, 0.0f);
  numBytes += cVar_init_f(&cVar_1J3sWEdz, 33.0f);
  numBytes += cBinop_init(&cBinop_yNpow84T, 0.0f); // __mul
  numBytes += cIf_init(&cIf_48N6KbiQ, false);
  numBytes += cIf_init(&cIf_GJuijZD6, false);
  numBytes += cVar_init_f(&cVar_yqaROK8s, 0.5f);
  numBytes += cBinop_init(&cBinop_HjbvRlfb, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_C6wq7kyK, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_IVCnp3pI, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_0urpeQ1N, 0.5f);
  numBytes += cBinop_init(&cBinop_HweSOILY, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_aOU5jyU8, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_4WlC2klg, 0.0f, 0.0f, false);
  numBytes += cTabhead_init(&cTabhead_W1JOpUpF, &hTable_HCymfMdU);
  numBytes += cVar_init_s(&cVar_lExpVcZ1, "del-direction");
  numBytes += cDelay_init(this, &cDelay_N3CAlGdF, 0.0f);
  numBytes += cDelay_init(this, &cDelay_G2G5qiem, 0.0f);
  numBytes += cBinop_init(&cBinop_ZzbyfOIl, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_3v4SAraC, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_tzgjHtRD, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_vQ2b042e, 0.0f); // __sub
  numBytes += cDelay_init(this, &cDelay_67emcTPF, 0.0f);
  numBytes += cDelay_init(this, &cDelay_VNvUBKpZ, 0.0f);
  numBytes += hTable_init(&hTable_8Bg4adqR, 256);
  numBytes += cTabhead_init(&cTabhead_wOIOPYtX, &hTable_8Bg4adqR);
  numBytes += cVar_init_s(&cVar_HuqhGt3L, "del-throttleDirection");
  numBytes += cDelay_init(this, &cDelay_dcsWg8t2, 0.0f);
  numBytes += cDelay_init(this, &cDelay_O1cofMqT, 0.0f);
  numBytes += cBinop_init(&cBinop_qp3GChQp, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_CZ87ZADX, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_MUuCXQDt, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_SbPTHJeP, 0.0f); // __sub
  numBytes += cTabhead_init(&cTabhead_0XYNHFhq, &hTable_8Bg4adqR);
  numBytes += cVar_init_s(&cVar_kbTJznbz, "del-throttleDirection");
  numBytes += cDelay_init(this, &cDelay_OJjEksYN, 50.0f);
  numBytes += cDelay_init(this, &cDelay_SXmMhCIm, 0.0f);
  numBytes += cBinop_init(&cBinop_4C4Dt3Ka, 50.0f); // __mul
  numBytes += cBinop_init(&cBinop_Isj80BLU, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_G9jblRWC, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_iikF0XEm, 0.0f); // __sub
  numBytes += cVar_init_f(&cVar_I09Ae2v6, 1.0f);
  numBytes += cDelay_init(this, &cDelay_uBwRig5r, 0.0f);
  numBytes += cVar_init_f(&cVar_jXWKxRtu, 33.0f);
  numBytes += cBinop_init(&cBinop_U1mSnEna, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_garNjWkE, 1.0f);
  numBytes += cDelay_init(this, &cDelay_c5K9WgEo, 0.0f);
  numBytes += cVar_init_f(&cVar_8j7agHMx, 33.0f);
  numBytes += cBinop_init(&cBinop_fEECzvjs, 0.0f); // __mul
  numBytes += cTabhead_init(&cTabhead_Unph2VRz, &hTable_8Bg4adqR);
  numBytes += cVar_init_s(&cVar_opoIg0Op, "del-throttleDirection");
  numBytes += cDelay_init(this, &cDelay_kItQFueh, 50.0f);
  numBytes += cDelay_init(this, &cDelay_ghZyhUGR, 0.0f);
  numBytes += cBinop_init(&cBinop_uxqJlTCA, 50.0f); // __mul
  numBytes += cBinop_init(&cBinop_hSSni67C, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_pI7T6I4D, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_BGHAKxkW, 0.0f); // __sub
  numBytes += cTabhead_init(&cTabhead_gQcQjX1P, &hTable_8Bg4adqR);
  numBytes += cVar_init_s(&cVar_0kvdL3Et, "del-throttleDirection");
  numBytes += cDelay_init(this, &cDelay_dg6fNWZC, 0.0f);
  numBytes += cDelay_init(this, &cDelay_u0jxGteQ, 0.0f);
  numBytes += cBinop_init(&cBinop_KOYX8Vds, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_laAycI6x, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_cE9Qyaet, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_Mlu7j7g7, 0.0f); // __sub
  numBytes += cVar_init_f(&cVar_HgennOCO, 1.0f);
  numBytes += cBinop_init(&cBinop_1aAcDffr, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_Pud2pyFk, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_7bvlRP0i, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_e6s6ybNv, 1.0f);
  numBytes += cBinop_init(&cBinop_qtsvvPBf, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_X8sbPUTP, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_CycSvtGL, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_Nx9AooK9, 1.0f);
  numBytes += cDelay_init(this, &cDelay_mssQxkcD, 0.0f);
  numBytes += cVar_init_f(&cVar_qu2zAfQ9, 33.0f);
  numBytes += cBinop_init(&cBinop_PNRZ0ZqT, 0.0f); // __mul
  numBytes += cRandom_init(&cRandom_Vr5D2XOp, 1926981400);
  numBytes += cSlice_init(&cSlice_Kte5xOuK, 1, 1);
  numBytes += sVari_init(&sVari_kCn9obLq, 0, 0, false);
  numBytes += cVar_init_f(&cVar_GCeaBSNQ, 1.0f);
  numBytes += cDelay_init(this, &cDelay_1zBUl0IF, 0.0f);
  numBytes += cVar_init_f(&cVar_dXuzxFA8, 33.0f);
  numBytes += cBinop_init(&cBinop_q376nLxe, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_pXIVdMfz, 0.0f);
  numBytes += cVar_init_f(&cVar_tLTXH9gN, 0.0f);
  numBytes += cVar_init_f(&cVar_e5IX265h, 0.0f);
  numBytes += cVar_init_f(&cVar_AB43yPAr, 0.0f);
  numBytes += cVar_init_f(&cVar_QCveMsSr, 0.0f);
  numBytes += cVar_init_f(&cVar_gnwODBV7, 0.0f);
  numBytes += cVar_init_f(&cVar_gP7Ycub3, 1.0f);
  numBytes += cDelay_init(this, &cDelay_ooBADPAc, 0.0f);
  numBytes += cVar_init_f(&cVar_1p5f9UW7, 33.0f);
  numBytes += cBinop_init(&cBinop_CFRS54vB, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_QF39e8Uk, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_l3tgpH4o, 0.0f);
  numBytes += cVar_init_f(&cVar_v4wSiFdt, 1.0f);
  numBytes += cDelay_init(this, &cDelay_pjR4oyhw, 0.0f);
  numBytes += cVar_init_f(&cVar_jtXcaqar, 33.0f);
  numBytes += cBinop_init(&cBinop_BPLZl2vC, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_PlCIr0mG, 0.0f);
  numBytes += cVar_init_f(&cVar_SGKe8bSd, 0.0f);
  numBytes += cVar_init_f(&cVar_L4vyP3KN, 0.0f);
  numBytes += cVar_init_f(&cVar_A81a2muI, 0.0f);
  numBytes += sVarf_init(&sVarf_Rv9Fbdq9, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_q4eaKNoP, 1.0f);
  numBytes += cDelay_init(this, &cDelay_PYpjl17q, 0.0f);
  numBytes += cVar_init_f(&cVar_w3mswOKk, 33.0f);
  numBytes += cBinop_init(&cBinop_0IgNIVfb, 0.0f); // __mul
  numBytes += cIf_init(&cIf_zABTwuBP, false);
  numBytes += cVar_init_f(&cVar_XIXnGqZG, 1.0f);
  numBytes += cDelay_init(this, &cDelay_3xOcOwEm, 0.0f);
  numBytes += cVar_init_f(&cVar_OkCngjQN, 33.0f);
  numBytes += cBinop_init(&cBinop_ZwMwgQZV, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_NhFqTQHH, 0.5f);
  numBytes += cBinop_init(&cBinop_1p4hKFqs, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_r03RD84q, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_1Xq0JqVr, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_oElqb4BD, 0.0f);
  numBytes += sVarf_init(&sVarf_nIExsME2, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_HV9d4ooj, 1.0f);
  numBytes += cDelay_init(this, &cDelay_MUjFq5RG, 0.0f);
  numBytes += cVar_init_f(&cVar_bPxy2xHY, 33.0f);
  numBytes += cBinop_init(&cBinop_Cp9aRbEu, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_OcnLcDPV, 0.5f);
  numBytes += cBinop_init(&cBinop_QIWHTXGk, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_OJwMOqOG, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_xu1GLh5C, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_cWQ0YnLo, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_rmBokyAY, 0.0f);
  numBytes += cVar_init_f(&cVar_Fk3pLn23, 0.0f);
  numBytes += cVar_init_f(&cVar_bO3Syj4c, 0.0f);
  numBytes += cVar_init_f(&cVar_xOAGWjHn, 0.0f);
  numBytes += cVar_init_f(&cVar_6CfjoT8m, 0.0f);
  numBytes += cVar_init_f(&cVar_ZDG039aD, 0.0f);
  numBytes += cVar_init_f(&cVar_xOduqyoR, 3.0f);
  numBytes += cBinop_init(&cBinop_rN2dEcHc, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_052u5ytD, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_YmZGN8sK, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_c3ld5w5X, 6.0f);
  numBytes += cBinop_init(&cBinop_WuWWB5Uj, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_oaAiVuxi, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_Fq11We7g, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_RbVXcjyK, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_DrYPaz4i, 1.0f);
  numBytes += cDelay_init(this, &cDelay_rl9xaKSI, 0.0f);
  numBytes += cVar_init_f(&cVar_jvRFmU5W, 33.0f);
  numBytes += cBinop_init(&cBinop_xXSOa0mI, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_dz7QUGku, 20.0f);
  numBytes += cBinop_init(&cBinop_gXgVNIo2, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_l4oSIBiT, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_4DjbxHiJ, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_DM9VguCR, 0.0f);
  numBytes += cVar_init_f(&cVar_WU7t44Fd, 0.0f);
  numBytes += cVar_init_f(&cVar_tp4dEMVy, 0.0f);
  numBytes += cVar_init_f(&cVar_uCSCK1U6, 0.0f);
  numBytes += cVar_init_f(&cVar_h4kAl48F, 0.0f);
  numBytes += cVar_init_f(&cVar_4y2sXvlE, 0.0f);
  numBytes += cVar_init_f(&cVar_kTxNg9j8, 0.0f);
  numBytes += cVar_init_f(&cVar_iEShQaW2, 1.0f);
  numBytes += cBinop_init(&cBinop_xjvpCVO9, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_1sSeO2V9, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_QgZQg89F, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_XwkVNBMg, 0.0f);
  numBytes += cVar_init_f(&cVar_UKFYEF5b, 20.0f);
  numBytes += cBinop_init(&cBinop_MJ17G5gm, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_QuGAkXsv, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_knJpKTRP, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_5PjltPbs, 2.0f);
  numBytes += cIf_init(&cIf_TMeFFRJS, false);
  numBytes += sVarf_init(&sVarf_jcqeXMXO, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_Kv2SenbK, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_4iOFDaoZ, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_2XftJyXs, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_ISugalSj, 1.0f);
  numBytes += cIf_init(&cIf_5Go9huyK, false);
  numBytes += sVarf_init(&sVarf_P4zy9kDQ, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_dJ6Xi6GR, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_6U9iWeby, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_j00O1EGh, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_DjLPbJtN, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_eIVtqHcK, 2.0f);
  numBytes += cIf_init(&cIf_g8TMXBfN, false);
  numBytes += sVarf_init(&sVarf_KTRtIBwf, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_ki2lrZrB, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_VurOvDdq, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_6K7a41tE, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_gVpxPlBF, 1.0f);
  numBytes += cIf_init(&cIf_oADhctp1, false);
  numBytes += sVarf_init(&sVarf_qfPo9FBR, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_dkq4Zv7u, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_Q2dwUDms, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_FkbRsKlv, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_7cZcVfpH, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_LAY0zHrP, 2.0f);
  numBytes += cIf_init(&cIf_v0hhqsBk, false);
  numBytes += sVarf_init(&sVarf_Y2ImwKIr, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_nWvzxn3s, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_nh9sQ3vn, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_VaFgLsx3, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_q5TFbzSs, 1.0f);
  numBytes += cIf_init(&cIf_9p7sriQ5, false);
  numBytes += sVarf_init(&sVarf_f03SeO7K, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_qW5a9nbv, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_c3kiU7Tt, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_I8cfKf8r, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_FZwTO0g3, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_gI9h4nsW, 2.0f);
  numBytes += cIf_init(&cIf_vrA6jBQ7, false);
  numBytes += sVarf_init(&sVarf_A0zEelO6, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_KNJQ1ywF, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_rh0O1D7a, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_JB0zJJqW, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_cag1WnZQ, 1.0f);
  numBytes += cIf_init(&cIf_rz2uICA8, false);
  numBytes += sVarf_init(&sVarf_83INRtwb, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_EGQhJUo5, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_UnAQ3ehp, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_rEXWXq5Z, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_vbUX48zS, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_uQf5C7la, 10.0f);
  numBytes += cBinop_init(&cBinop_I88RekiG, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_ydWK6WLD, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_CqEtAD0S, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_qEdrd7RA, 10.0f);
  numBytes += cBinop_init(&cBinop_FpIW7Feu, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_AGAsJ7w5, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_Fnfu19sr, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_QzXJGNO3, 10.0f);
  numBytes += cBinop_init(&cBinop_7BNY5ysX, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_t5YwPRar, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_JbtiGSh0, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_kPVwZY8C, 10.0f);
  numBytes += cBinop_init(&cBinop_x2iaHHYq, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_qEUM8u02, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_DEFPFEzg, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_8PKYc3uU, 10.0f);
  numBytes += cBinop_init(&cBinop_SwmX1kYc, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_ZIvJEWfm, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_Oat8rykb, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_Qfv0jROy, 10.0f);
  numBytes += cBinop_init(&cBinop_H93khjGz, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_5jWshk9g, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_ixlvhAP6, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_6RzzXicJ, 10.0f);
  numBytes += cBinop_init(&cBinop_GsVAU3uC, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_0TuPbPhj, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_4CDssBxu, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_fWAhAt0U, 10.0f);
  numBytes += cBinop_init(&cBinop_JLDRy10A, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_fqZXtwcy, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_MRxaAxGF, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_TcEguebw, 0.0f);
  numBytes += cVar_init_f(&cVar_T8uf6GUC, 0.0f);
  numBytes += sVarf_init(&sVarf_qdnh10ZR, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_HTyEgxk2, 1.0f);
  numBytes += cDelay_init(this, &cDelay_qcMRgIXP, 0.0f);
  numBytes += cVar_init_f(&cVar_DeDl8UNG, 33.0f);
  numBytes += cBinop_init(&cBinop_5QC1IBaz, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_7fLOWv5A, 0.0f);
  numBytes += cVar_init_f(&cVar_s2UJh5Ip, 0.0f);
  numBytes += cVar_init_f(&cVar_nVXTAaXl, 0.0f);
  numBytes += cVar_init_f(&cVar_LxDTdZaf, 0.0f);
  numBytes += cIf_init(&cIf_ujAYjyST, false);
  numBytes += cVar_init_f(&cVar_cbgwf9b5, 0.0f);
  numBytes += cVar_init_f(&cVar_kWylg7UZ, 0.0f);
  numBytes += cVar_init_f(&cVar_DrOPxQHE, 0.0f);
  numBytes += cVar_init_f(&cVar_SRRQDv9Q, 0.0f);
  numBytes += cVar_init_f(&cVar_hIV8X3i6, 0.0f);
  numBytes += cVar_init_f(&cVar_z4G4OFi5, 0.0f);
  numBytes += cVar_init_f(&cVar_nYwGs6CH, 0.0f);
  numBytes += cVar_init_f(&cVar_vGJWfv4b, 0.0f);
  numBytes += cDelay_init(this, &cDelay_P4JZsCMK, 0.0f);
  numBytes += cVar_init_f(&cVar_NBLoKHy3, 20.0f);
  numBytes += cBinop_init(&cBinop_8FnFuin3, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_9HjN4SQ0, 0.0f);
  numBytes += cSlice_init(&cSlice_pjEkWkhg, 1, -1);
  numBytes += cSlice_init(&cSlice_tYpohaDn, 1, -1);
  numBytes += cVar_init_f(&cVar_rMw3HjLZ, 0.0f);
  numBytes += cVar_init_f(&cVar_AB0MW2Km, 20.0f);
  numBytes += cVar_init_f(&cVar_XIDMOOG6, 0.0f);
  numBytes += cVar_init_f(&cVar_Yrk7lkY0, 0.0f);
  numBytes += cVar_init_f(&cVar_nBoQCuqv, 0.0f);
  numBytes += cSlice_init(&cSlice_PDVRzlQd, 1, 1);
  numBytes += cSlice_init(&cSlice_OEQxENSy, 0, 1);
  numBytes += cBinop_init(&cBinop_pPEQH0eM, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_eboboeYL, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_iDr20mPv, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_uk5IllNV, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_qbLsa9Dk, 20.0f); // __div
  numBytes += cBinop_init(&cBinop_HDJIIPXq, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_9HSZYHln, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_l8ZZ9Bce, 0.0f); // __sub
  numBytes += cVar_init_f(&cVar_rrGHfmyE, 0.0f);
  numBytes += cVar_init_f(&cVar_MAgMTCer, 0.0f);
  numBytes += cVar_init_f(&cVar_Q4buP0Rp, 0.0f);
  numBytes += cVar_init_f(&cVar_lyhlQPJ5, 0.0f);
  numBytes += cVar_init_f(&cVar_5gkm1mT6, 0.0f);
  numBytes += cVar_init_f(&cVar_TYf9OWil, 0.0f);
  numBytes += cVar_init_f(&cVar_io3T15yv, 0.0f);
  numBytes += cVar_init_f(&cVar_hNOoycnq, 0.0f);
  numBytes += cVar_init_f(&cVar_UHJlWviD, 0.0f);
  numBytes += cVar_init_f(&cVar_85EUbj0A, 0.0f);
  numBytes += sVarf_init(&sVarf_AMyLC8xp, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_kzg8eaYB, 1.0f);
  numBytes += cBinop_init(&cBinop_LwFBZs8S, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_RF3mwpxZ, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_ZUOZBBLW, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_ShDVrN43, 1.0f);
  numBytes += cDelay_init(this, &cDelay_2sbyYk5q, 0.0f);
  numBytes += cVar_init_f(&cVar_GD1ScQuM, 33.0f);
  numBytes += cBinop_init(&cBinop_eUFRHD45, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_aX7PKgIV, 0.0f);
  numBytes += cDelay_init(this, &cDelay_QD96oUaU, 0.0f);
  numBytes += cDelay_init(this, &cDelay_okPitbH5, 0.0f);
  numBytes += hTable_init(&hTable_KOSDMY5l, 256);
  numBytes += cTabhead_init(&cTabhead_CKDj9lNT, &hTable_KOSDMY5l);
  numBytes += cVar_init_s(&cVar_QaPF8I7f, "del-direction1");
  numBytes += cDelay_init(this, &cDelay_d5ylStx8, 0.0f);
  numBytes += cDelay_init(this, &cDelay_UO6vwxzz, 0.0f);
  numBytes += cBinop_init(&cBinop_mXnP5n3l, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_SjkMzXkK, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_F5ME8FWB, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_4mUVVytV, 0.0f); // __sub
  numBytes += cTabhead_init(&cTabhead_AOQBKcJv, &hTable_KOSDMY5l);
  numBytes += cVar_init_s(&cVar_GocQpGDh, "del-direction1");
  numBytes += cDelay_init(this, &cDelay_RGZvuPn8, 50.0f);
  numBytes += cDelay_init(this, &cDelay_NBfUBQdd, 0.0f);
  numBytes += cBinop_init(&cBinop_2zy0gtMv, 50.0f); // __mul
  numBytes += cBinop_init(&cBinop_V3gWsWIo, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_nbRw4lh1, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_LF6aEjxl, 0.0f); // __sub
  numBytes += cVar_init_f(&cVar_QTopOByD, 0.0f);
  numBytes += cBinop_init(&cBinop_1R92lhKx, 40.0f); // __max
  numBytes += cVar_init_f(&cVar_NNRkMB1I, 0.0f);
  numBytes += cVar_init_f(&cVar_TDxJTNAg, 0.0f);
  numBytes += cVar_init_f(&cVar_4JyABTn5, 0.0f);
  numBytes += cVar_init_f(&cVar_ardNxXg5, 0.0f);
  numBytes += cVar_init_f(&cVar_UCyhrtDY, 0.0f);
  numBytes += cVar_init_f(&cVar_txgFHLCW, 0.0f);
  numBytes += cVar_init_f(&cVar_m85LDFW9, 0.0f);
  numBytes += cVar_init_f(&cVar_mKcVXhHF, 0.0f);
  numBytes += cVar_init_f(&cVar_9QRpJK62, 1.2f);
  numBytes += cVar_init_f(&cVar_WBHhkxMI, 30.0f);
  numBytes += cVar_init_f(&cVar_c2jWG3EP, 120.0f);
  numBytes += cBinop_init(&cBinop_dbdWKF1L, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_RSlPuwgc, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_OfN1fi2I, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_0YMiUnLq, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_QLuAm5kD, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_CK2Dy11Y, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_jGvt2J7Z, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_2r4aRBzz, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_EYzR0x57, 30.0f); // __max
  numBytes += cDelay_init(this, &cDelay_MfM5Xcmc, 0.0f);
  numBytes += cVar_init_f(&cVar_4B64ZmWd, 20.0f);
  numBytes += cBinop_init(&cBinop_OsAY4iLP, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_GWHG3XML, 0.0f);
  numBytes += cSlice_init(&cSlice_dxP1SVyB, 1, -1);
  numBytes += cSlice_init(&cSlice_UNsRvtDt, 1, -1);
  numBytes += cVar_init_f(&cVar_DUYySBQi, 0.0f);
  numBytes += cVar_init_f(&cVar_JlRwI6ka, 20.0f);
  numBytes += cVar_init_f(&cVar_vg2xTvUB, 0.0f);
  numBytes += cVar_init_f(&cVar_ZeFY0tvQ, 0.0f);
  numBytes += cVar_init_f(&cVar_BacIbR4p, 0.0f);
  numBytes += cSlice_init(&cSlice_9tpLUln5, 1, 1);
  numBytes += cSlice_init(&cSlice_NKAPyHct, 0, 1);
  numBytes += cBinop_init(&cBinop_wtCm0x2u, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_ziJL9RfF, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_PLnTnL9g, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_qSK59cuJ, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_Jre4pTFn, 20.0f); // __div
  numBytes += cBinop_init(&cBinop_8ucwBgQz, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_1dAM7642, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_TGTCFI4H, 0.0f); // __sub
  numBytes += cVar_init_f(&cVar_5UAlp6fX, 0.0f);
  numBytes += cVar_init_f(&cVar_wRiyzj03, 0.0f);
  numBytes += cVar_init_f(&cVar_q21P0BUH, 0.0f);
  numBytes += cVar_init_f(&cVar_9ewYTPyx, 0.0f);
  numBytes += cVar_init_f(&cVar_w4Uzx5ZK, 0.0f);
  numBytes += cVar_init_f(&cVar_mgL5U5Ll, 0.0f);
  numBytes += cVar_init_f(&cVar_T8ukSxE7, 0.0f);
  numBytes += cDelay_init(this, &cDelay_S3oqY4jg, 0.0f);
  numBytes += cVar_init_f(&cVar_dHBR1x3e, 20.0f);
  numBytes += cBinop_init(&cBinop_CISxJRlW, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_3qo6enWC, 0.0f);
  numBytes += cSlice_init(&cSlice_SfBV44eY, 1, -1);
  numBytes += cSlice_init(&cSlice_fMofiY66, 1, -1);
  numBytes += cVar_init_f(&cVar_W8d6YmNh, 0.0f);
  numBytes += cVar_init_f(&cVar_acYS6kKD, 20.0f);
  numBytes += cVar_init_f(&cVar_psR69T4b, 0.0f);
  numBytes += cVar_init_f(&cVar_3QzIhmFL, 0.0f);
  numBytes += cVar_init_f(&cVar_ak1ckYVT, 0.0f);
  numBytes += cSlice_init(&cSlice_NfvZ08sm, 1, 1);
  numBytes += cSlice_init(&cSlice_IkLDBd3w, 0, 1);
  numBytes += cBinop_init(&cBinop_wLPXm7QH, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_8A0FTjR6, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_KYL42mIA, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_tpGVeU3A, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_Jg5MwMAs, 20.0f); // __div
  numBytes += cBinop_init(&cBinop_55LOvcsa, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_PI3AYqFG, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_shQ9KpjD, 0.0f); // __sub
  numBytes += cVar_init_f(&cVar_FPlWDC3N, 0.0f);
  numBytes += cVar_init_f(&cVar_voeBET4V, 0.0f);
  numBytes += cVar_init_f(&cVar_KTjGqSxp, 0.0f);
  numBytes += cVar_init_f(&cVar_RioXGmGD, 0.0f);
  numBytes += cVar_init_f(&cVar_kEdhmIYy, 0.0f);
  numBytes += cVar_init_f(&cVar_XIadAruE, 0.0f);
  numBytes += cVar_init_f(&cVar_mI4x4yCP, 0.0f);
  numBytes += cVar_init_f(&cVar_eg4dEHhR, 0.0f);
  numBytes += cVar_init_f(&cVar_RvVsoAd5, 0.0f);
  numBytes += cVar_init_f(&cVar_ZMuJQIia, 0.0f);
  numBytes += cVar_init_f(&cVar_a8997bLZ, 0.0f);
  numBytes += cVar_init_f(&cVar_58TklZeO, 0.0f);
  numBytes += cVar_init_f(&cVar_eu2VWyII, 0.0f);
  numBytes += cVar_init_f(&cVar_lNSBEp0X, 0.0f);
  numBytes += cVar_init_f(&cVar_cWbiQKO2, 0.0f);
  numBytes += cBinop_init(&cBinop_OnAfF83i, 30.0f); // __max
  numBytes += cBinop_init(&cBinop_btike3qb, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_PxHMCX6Y, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_NQzIBbUL, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_wtiE6JYG, 0.0f);
  numBytes += cVar_init_f(&cVar_yjveFnbi, 0.0f);
  numBytes += cVar_init_f(&cVar_gbIENGCc, 0.0f);
  numBytes += cVar_init_f(&cVar_2TKIuEWR, 0.0f);
  numBytes += cVar_init_f(&cVar_NdGY33u6, 2.5f);
  numBytes += cVar_init_f(&cVar_KRgU0Doa, 30.0f);
  numBytes += cVar_init_f(&cVar_G5GoCzgb, 120.0f);
  numBytes += cBinop_init(&cBinop_HTV1E0PZ, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_30TNECIC, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_OGUzQ0P3, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_pfKGKILO, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_WrRvNht8, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_Qz796Fed, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_7MTJEPdB, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_JtH0WMww, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_cw1x4G59, 0.0f);
  numBytes += cVar_init_f(&cVar_jZgrnLDN, 0.0f);
  numBytes += cVar_init_f(&cVar_CeF9hxnm, 0.0f);
  numBytes += cVar_init_f(&cVar_LDtTB06I, 0.0f);
  numBytes += cVar_init_f(&cVar_XVabBYJA, 0.0f);
  numBytes += cVar_init_f(&cVar_5hkvPGwD, 0.0f);
  numBytes += cBinop_init(&cBinop_I8VMk0gg, 30.0f); // __max
  numBytes += cVar_init_f(&cVar_7p0hDpsA, 0.0f);
  numBytes += cVar_init_f(&cVar_8BzqfwWl, 0.0f);
  numBytes += cVar_init_f(&cVar_m5sj2eSY, 2.5f);
  numBytes += cVar_init_f(&cVar_PpF795X6, 0.0f);
  numBytes += cVar_init_f(&cVar_qYPcO0us, 1.0f);
  numBytes += cBinop_init(&cBinop_AdKgb0lE, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_mK4h8Hli, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_2G6VHurS, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_IUFyupTC, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_h4965VpH, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_lihOxyLu, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_OwSfaJIK, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_6JqYJteA, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_v1PQQuU7, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_ZbDN4Nbx, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_SLq5YpkE, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_5u2iUZKH, 0.0f);
  numBytes += cVar_init_f(&cVar_aXuJiZvA, 0.0f);
  numBytes += cVar_init_f(&cVar_5xFpO1Uv, 0.0f);
  numBytes += cVar_init_f(&cVar_BbKa2lGY, 1.2f);
  numBytes += cVar_init_f(&cVar_uLSdzcju, 0.0f);
  numBytes += cVar_init_f(&cVar_mVNzbvkk, 1.0f);
  numBytes += cBinop_init(&cBinop_tKci1PgR, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_8pf4xfan, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_o6kuMR0a, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_mt3NbEsK, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_mZTS8E0B, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_OBVaUxpV, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_Ft3gVLx5, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_JJXkwupn, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_pJCNYZD4, 0.0f);
  numBytes += cVar_init_f(&cVar_Wg1JkhDX, 0.0f);
  numBytes += cVar_init_f(&cVar_8KVcidQ9, 0.0f);
  numBytes += cVar_init_f(&cVar_L31lZfQI, 0.0f);
  numBytes += cVar_init_f(&cVar_GcXnfno1, 0.0f);
  numBytes += cVar_init_f(&cVar_YfgRgUsD, 0.0f);
  numBytes += cVar_init_f(&cVar_WV5rxcNv, 0.0f);
  numBytes += cVar_init_f(&cVar_OlPEia2k, 0.0f);
  numBytes += cVar_init_f(&cVar_lcts7h7a, 0.0f);
  numBytes += cVar_init_f(&cVar_fUPo1q3F, 0.0f);
  numBytes += cVar_init_f(&cVar_jykCe6ON, 0.0f);
  numBytes += cVar_init_f(&cVar_U24XRNei, 0.0f);
  numBytes += cVar_init_f(&cVar_lPsDmGFe, 0.0f);
  numBytes += cVar_init_f(&cVar_N75qBHTV, 0.0f);
  numBytes += cVar_init_f(&cVar_yPAQLmrc, 0.0f);
  numBytes += cVar_init_f(&cVar_3Ryh2Dzv, 0.0f);
  numBytes += cVar_init_f(&cVar_K1ts1Wuu, 0.0f);
  numBytes += cVar_init_f(&cVar_IVuVhqfS, 0.0f);
  numBytes += cDelay_init(this, &cDelay_9ncFhFIK, 0.0f);
  numBytes += cVar_init_f(&cVar_xciVqIOU, 20.0f);
  numBytes += cBinop_init(&cBinop_DktRAioy, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_wGeMikxh, 0.0f);
  numBytes += cSlice_init(&cSlice_7F0dwkyZ, 1, -1);
  numBytes += cSlice_init(&cSlice_zrUVUOLg, 1, -1);
  numBytes += cVar_init_f(&cVar_eh5m1c16, 0.0f);
  numBytes += cVar_init_f(&cVar_IdwMRanN, 20.0f);
  numBytes += cVar_init_f(&cVar_2swBk2ih, 0.0f);
  numBytes += cVar_init_f(&cVar_ZwbfWxDz, 0.0f);
  numBytes += cVar_init_f(&cVar_zdA0HTCB, 0.0f);
  numBytes += cSlice_init(&cSlice_zqDNoRSN, 1, 1);
  numBytes += cSlice_init(&cSlice_oGTdFQ3o, 0, 1);
  numBytes += cBinop_init(&cBinop_NrurNOvU, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_nsRe5hhc, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_UUt5spNi, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_JrAKYZ9x, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_W1Ce12Jd, 20.0f); // __div
  numBytes += cBinop_init(&cBinop_4mFE3ZwP, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_bY4vOcxE, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_9K2UwPc3, 0.0f); // __sub
  numBytes += cVar_init_f(&cVar_hnwocgff, 0.0f);
  numBytes += cVar_init_f(&cVar_y5zciq1A, 0.0f);
  numBytes += cVar_init_f(&cVar_XceItN7Q, 0.0f);
  numBytes += cVar_init_f(&cVar_jlmQCCbO, 0.0f);
  numBytes += cVar_init_f(&cVar_s6hdR5iQ, 0.0f);
  numBytes += cBinop_init(&cBinop_wdb3MJXN, 30.0f); // __max
  numBytes += cVar_init_f(&cVar_5RLkZt88, 0.0f);
  numBytes += cVar_init_f(&cVar_f49BH6vj, 2.5f);
  numBytes += cVar_init_f(&cVar_X1zuSpNO, 30.0f);
  numBytes += cVar_init_f(&cVar_EEWRqf8g, 120.0f);
  numBytes += cBinop_init(&cBinop_guLxOfxO, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_v6vfCEW5, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_eOwMNIT4, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_C2K41kJU, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_rJLR9Qos, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_8bUITJXZ, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_tYPg6eFX, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_6xCxTQeK, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_VXrwlvt4, 0.0f);
  numBytes += cVar_init_f(&cVar_ynPmMDg8, 2.5f);
  numBytes += cVar_init_f(&cVar_rdL7ybVr, 0.0f);
  numBytes += cVar_init_f(&cVar_o2fVKNN9, 1.0f);
  numBytes += cBinop_init(&cBinop_B0vhKAUp, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_awzuqvBb, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_FEvsvGjz, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_6qDugoh9, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_Fx3MBwzG, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_NQdW8iF1, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_5vxA9VrF, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_v4AVc5yl, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_003zgDtU, 0.0f);
  numBytes += cVar_init_f(&cVar_v0XNej8w, 0.0f);
  numBytes += cVar_init_f(&cVar_qTQr5CIp, 2.0f);
  numBytes += cVar_init_f(&cVar_wRyjcHz8, 40.0f);
  numBytes += cVar_init_f(&cVar_lEY8VPoy, 120.0f);
  numBytes += cBinop_init(&cBinop_2Hss5JKp, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_YAZ7MwJd, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_dESkk1Tk, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_gdHzR6xe, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_yGIk6ldJ, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_AFARR0ae, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_9Is7IBjV, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_D0zBU0j7, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_YiQ81bDH, 0.0f);
  numBytes += cVar_init_f(&cVar_gc4pOnYd, 0.0f);
  numBytes += cVar_init_f(&cVar_TLYErf26, 0.0f);
  numBytes += cVar_init_f(&cVar_0ajaJIvK, 0.0f);
  numBytes += cVar_init_f(&cVar_166HrIbI, 0.0f);
  numBytes += cVar_init_f(&cVar_vtzcKdjU, 0.0f);
  numBytes += cVar_init_f(&cVar_u7NOE3m9, 0.0f);
  numBytes += cVar_init_f(&cVar_gaCjhnhp, 0.0f);
  numBytes += cVar_init_f(&cVar_EY0hc1Ue, 0.0f);
  numBytes += cVar_init_f(&cVar_zy5gdQh0, 0.0f);
  numBytes += cVar_init_f(&cVar_8RaSy30h, 0.0f);
  numBytes += cVar_init_f(&cVar_NOFaawee, 0.0f);
  numBytes += cVar_init_f(&cVar_YGVlbhc3, 0.0f);
  numBytes += cVar_init_f(&cVar_WZOX0pb0, 0.0f);
  numBytes += cVar_init_f(&cVar_s46iUFy5, 0.0f);
  numBytes += cVar_init_f(&cVar_TGn4AdYs, 0.0f);
  numBytes += cVar_init_f(&cVar_a4tdFtne, 0.0f);
  numBytes += cVar_init_f(&cVar_XcqGLmOB, 0.0f);
  numBytes += cVar_init_f(&cVar_9aQTAG7L, 0.0f);
  numBytes += cVar_init_f(&cVar_0dmqpYPt, 0.0f);
  numBytes += cVar_init_f(&cVar_JSMo1OSn, 0.0f);
  numBytes += cVar_init_f(&cVar_mIYCW9pi, 0.0f);
  numBytes += cVar_init_f(&cVar_cCM8PAhk, 0.0f);
  numBytes += cVar_init_f(&cVar_13oKK4hl, 0.0f);
  numBytes += cVar_init_f(&cVar_kGQevadr, 0.0f);
  numBytes += sVarf_init(&sVarf_H35JOoU2, 1.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_PjTFX9Jo, 1.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_XTWhNM3e, 0.0f);
  numBytes += cVar_init_f(&cVar_t4ob2Jbq, 0.0f);
  numBytes += cVar_init_f(&cVar_cv8Q8JNI, 0.0f);
  numBytes += cVar_init_f(&cVar_lVM6n4Pu, 0.0f);
  numBytes += cVar_init_f(&cVar_aUO6QjeR, 0.0f);
  numBytes += cVar_init_f(&cVar_BUB5TPp6, 0.0f);
  numBytes += cVar_init_f(&cVar_EftMzkMT, 0.0f);
  numBytes += cBinop_init(&cBinop_J0HmwkWc, 30.0f); // __max
  numBytes += cVar_init_f(&cVar_5mJuInQf, 0.0f);
  numBytes += cVar_init_f(&cVar_VXpSwal9, 0.0f);
  numBytes += cVar_init_f(&cVar_a8eLQi9c, 1.2f);
  numBytes += cVar_init_f(&cVar_25oa5hAS, 40.0f);
  numBytes += cVar_init_f(&cVar_ylTC1HvB, 120.0f);
  numBytes += cBinop_init(&cBinop_LFqnKim8, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_XzgTcLJC, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_5GZ6UYcC, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_DEuVb17J, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_uKU90QoT, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_ibPuIskC, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_63WDBlFV, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_lgMvoceT, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_BHQJQcbT, 0.0f);
  numBytes += cVar_init_f(&cVar_rRShcX8k, 0.0f);
  numBytes += cPack_init(&cPack_nvqH9GHE, 2, 0.0f, 50.0f);
  numBytes += cPack_init(&cPack_oG3h8Prp, 2, 0.0f, 50.0f);
  numBytes += cVar_init_f(&cVar_GKYQc72D, 0.0f);
  numBytes += cBinop_init(&cBinop_Ydej3LMy, 1.5708f); // __mul
  numBytes += cVar_init_f(&cVar_MzLMepx7, 0.0f);
  numBytes += cVar_init_f(&cVar_XAYYG69I, 1.0f);
  numBytes += cBinop_init(&cBinop_NrBcIP4l, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_6MAvUZP2, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_XhYqqxNe, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_EjZ9Ji34, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_GCgWGw0I, 0.0f);
  numBytes += cVar_init_f(&cVar_nnCkwL8y, 0.0f);
  numBytes += cVar_init_f(&cVar_Lo78xpfq, 0.0f);
  numBytes += cVar_init_f(&cVar_E8tsDcoG, 0.0f);
  numBytes += cVar_init_f(&cVar_DzcECsql, 0.0f);
  numBytes += cPack_init(&cPack_V6aCMmFt, 2, 0.0f, 50.0f);
  numBytes += cPack_init(&cPack_TpCPuTnt, 2, 0.0f, 50.0f);
  numBytes += cVar_init_f(&cVar_TTdmb7Sf, 0.0f);
  numBytes += cBinop_init(&cBinop_X35F75OI, 1.5708f); // __mul
  numBytes += cVar_init_f(&cVar_UVocYF84, 0.0f);
  numBytes += cPack_init(&cPack_cKyhvg8p, 2, 0.0f, 50.0f);
  numBytes += cPack_init(&cPack_6JQE0d91, 2, 0.0f, 50.0f);
  numBytes += cVar_init_f(&cVar_ASYV4lDW, 0.0f);
  numBytes += cBinop_init(&cBinop_gKCss7UJ, 1.5708f); // __mul
  numBytes += cSlice_init(&cSlice_Gb7oTspV, 2, 1);
  numBytes += cSlice_init(&cSlice_gL6TBfb2, 1, 1);
  numBytes += cSlice_init(&cSlice_4lI0TJoi, 0, 1);
  numBytes += cSlice_init(&cSlice_xSa8rTqm, 1, -1);
  numBytes += cSlice_init(&cSlice_vHSqVAYN, 1, -1);
  numBytes += cVar_init_f(&cVar_oMpTVr3Z, 15.0f);
  numBytes += cIf_init(&cIf_mIPszM3c, true);
  numBytes += cVar_init_f(&cVar_GTm5iRSD, 0.0f);
  numBytes += cIf_init(&cIf_UyCF1IzI, false);
  numBytes += cIf_init(&cIf_3aw34PJd, false);
  numBytes += cIf_init(&cIf_7MFYsGF1, false);
  numBytes += cIf_init(&cIf_k82jLehQ, false);
  numBytes += cIf_init(&cIf_O8LU7Fzk, false);
  numBytes += cVar_init_f(&cVar_E77JgY0v, 0.0f);
  numBytes += cSlice_init(&cSlice_4Bw0B2U8, 1, -1);
  numBytes += cSlice_init(&cSlice_By3HdhhR, 1, -1);
  numBytes += cVar_init_f(&cVar_rIOmh3UV, 0.0f);
  numBytes += cIf_init(&cIf_lLR5pkXD, false);
  numBytes += cBinop_init(&cBinop_My9P1Rix, 0.0f); // __neq
  numBytes += cSlice_init(&cSlice_wiDULPO0, 1, -1);
  numBytes += cSlice_init(&cSlice_PkU6qYpV, 1, -1);
  numBytes += cVar_init_f(&cVar_BAWjElDn, 0.0f);
  numBytes += cIf_init(&cIf_bUBuN8Lu, false);
  numBytes += cBinop_init(&cBinop_kRnULO3R, 0.0f); // __neq
  numBytes += cSlice_init(&cSlice_itFNzP3l, 1, -1);
  numBytes += cSlice_init(&cSlice_bOk61d8u, 1, -1);
  numBytes += cVar_init_f(&cVar_lG3lDlaz, 0.0f);
  numBytes += cIf_init(&cIf_FSla3ofx, false);
  numBytes += cBinop_init(&cBinop_oMdPhJ6y, 0.0f); // __neq
  numBytes += cSlice_init(&cSlice_iZY1jTvK, 1, -1);
  numBytes += cSlice_init(&cSlice_aaM7bBuP, 1, -1);
  numBytes += cVar_init_f(&cVar_7uvBhYK9, 0.0f);
  numBytes += cIf_init(&cIf_jrmLAytQ, false);
  numBytes += cBinop_init(&cBinop_EjEoBd6G, 0.0f); // __neq
  numBytes += cSlice_init(&cSlice_IxQd5ENq, 1, -1);
  numBytes += cSlice_init(&cSlice_mgfwcRBY, 1, -1);
  numBytes += cVar_init_f(&cVar_qXMOgPCO, 0.0f);
  numBytes += cIf_init(&cIf_UmxnhOeB, false);
  numBytes += cBinop_init(&cBinop_xEoA3MdO, 0.0f); // __neq
  numBytes += cVar_init_f(&cVar_OXBEuuku, 0.0f);
  numBytes += cVar_init_f(&cVar_YdkNy6O9, 0.0f);
  numBytes += cIf_init(&cIf_Wuzy8Crt, false);
  numBytes += cIf_init(&cIf_aInKL2Nw, false);
  numBytes += cVar_init_f(&cVar_3WkHgrzc, 0.0f);
  numBytes += cVar_init_f(&cVar_bMnBDei2, 0.0f);
  numBytes += cIf_init(&cIf_tY9UtE5h, false);
  numBytes += cIf_init(&cIf_xop4S0YZ, false);
  numBytes += cVar_init_f(&cVar_U10yA397, 0.0f);
  numBytes += cVar_init_f(&cVar_S5j4af8l, 0.0f);
  numBytes += cIf_init(&cIf_SdIRLOiV, false);
  numBytes += cVar_init_f(&cVar_vhRc3D5A, 0.0f);
  numBytes += cVar_init_f(&cVar_P2ZZpSl5, 0.8f);
  numBytes += cVar_init_f(&cVar_EvHvlO1R, 1.0f);
  numBytes += cVar_init_f(&cVar_1tJddpSX, 0.2f);
  numBytes += cVar_init_f(&cVar_oJhG4eSc, 1.0f);
  numBytes += cBinop_init(&cBinop_CdcgPCkB, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_wBA4HKhU, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_W4Fdc4TH, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_RsFLRx2u, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_S4jMp2wc, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_PQCPgiCS, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_8D5JjhiG, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_kCJoaQue, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_CcldZwrr, 0.0f);
  numBytes += cVar_init_f(&cVar_JC7LEoZG, 0.2f);
  numBytes += cVar_init_f(&cVar_g8rpl4LZ, 0.0f);
  numBytes += cVar_init_f(&cVar_GpyRVFeM, 0.7f);
  numBytes += cBinop_init(&cBinop_zgNN6CCr, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_sX6rj9hK, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_w6ikfPDh, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_CMNVFUfp, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_WlWjhHsG, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_puMyXzYK, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_I4c9zWvi, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_FH1jPzxN, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_cve6AHLI, 0.2f);
  numBytes += cVar_init_f(&cVar_VnoUv5fs, 0.4f);
  numBytes += cVar_init_f(&cVar_2nalhFVq, 0.1f);
  numBytes += cVar_init_f(&cVar_DjFyfUVV, 0.85f);
  numBytes += cBinop_init(&cBinop_hQXN3nqZ, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_CE8fEQ7m, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_No1J3lUx, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_rhMdIJfo, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_MRbP4QBb, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_nWJXjZ7u, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_2HBe9oYY, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_N5kQOkgA, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_oDaKhks4, 0.4f);
  numBytes += cVar_init_f(&cVar_mJEF5P5a, 0.6f);
  numBytes += cVar_init_f(&cVar_soq1YeI5, 0.125f);
  numBytes += cVar_init_f(&cVar_jFXZ8aX4, 0.9f);
  numBytes += cBinop_init(&cBinop_Kla05MWF, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_fppdSAnm, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_UHD6MO39, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_jyw09CIp, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_FWiD1W7F, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_zxsLeRsm, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_kY59k6Xv, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_OkckY1qm, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_BseLv9AR, 0.6f);
  numBytes += cVar_init_f(&cVar_TetB2e7n, 0.8f);
  numBytes += cVar_init_f(&cVar_WGjU7l8V, 0.15f);
  numBytes += cVar_init_f(&cVar_2nDUmhNW, 0.95f);
  numBytes += cBinop_init(&cBinop_5nOXn3IO, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_vXLmykAt, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_4tjcS6dp, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_SlKKx9gr, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_YSOUTbKN, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_LK2cgvR5, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_OzXhECxQ, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_fpHbGv1a, 0.0f); // __add
  numBytes += sVarf_init(&sVarf_J8XWBqwp, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_nI1dxHpR, 0.5f);
  numBytes += cBinop_init(&cBinop_rCRB7TZT, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_7WV0MRjH, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_P12ladtV, 0.0f, 0.0f, false);
  numBytes += cTabhead_init(&cTabhead_UhclM7iM, &hTable_4cwDdy1m);
  numBytes += cVar_init_s(&cVar_RvzG5rdd, "del-2193-slop");
  numBytes += cDelay_init(this, &cDelay_Rk2nIcDj, 0.0f);
  numBytes += cDelay_init(this, &cDelay_NajQX0OD, 0.0f);
  numBytes += cBinop_init(&cBinop_clC5bWJG, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_p5lQXZxK, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_uYxT7Aa2, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_xxUzr1B6, 0.0f); // __sub
  numBytes += cTabhead_init(&cTabhead_ty5faBpf, &hTable_4cwDdy1m);
  numBytes += cVar_init_s(&cVar_8dzfgCxI, "del-2193-slop");
  numBytes += cDelay_init(this, &cDelay_6Huj5wKQ, 0.0f);
  numBytes += cDelay_init(this, &cDelay_qv73WxRl, 0.0f);
  numBytes += cBinop_init(&cBinop_22e2x8uO, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_YfZoRzNP, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_g6rF9QEx, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_2JT2kY6P, 0.0f); // __sub
  numBytes += cVar_init_f(&cVar_oCVjLPwE, 120.0f);
  numBytes += cVar_init_f(&cVar_N3OLhKa6, 30.0f);
  numBytes += cDelay_init(this, &cDelay_zJtf7voc, 0.0f);
  numBytes += cDelay_init(this, &cDelay_NFeIRzoj, 0.0f);
  numBytes += hTable_init(&hTable_4cwDdy1m, 256);
  numBytes += cTabhead_init(&cTabhead_KflHWMkV, &hTable_4cwDdy1m);
  numBytes += cVar_init_s(&cVar_Xoo9dJgC, "del-2193-slop");
  numBytes += cDelay_init(this, &cDelay_Etgj9zIK, 25.0f);
  numBytes += cDelay_init(this, &cDelay_WfkFcEQ0, 0.0f);
  numBytes += cBinop_init(&cBinop_YH2Gtum9, 25.0f); // __mul
  numBytes += cBinop_init(&cBinop_9CIWmNgI, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_Ygezya3c, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_eT0fFxBB, 0.0f); // __sub
  numBytes += cPack_init(&cPack_jNwHB9bE, 2, 0.0f, 0.0f);
  numBytes += cPack_init(&cPack_VgiyVtUo, 2, 0.0f, 0.0f);
  numBytes += cDelay_init(this, &cDelay_R4O2qLEm, 0.0f);
  numBytes += cVar_init_f(&cVar_FeS1Etwl, 2.0f);
  numBytes += cBinop_init(&cBinop_oibQ9qcF, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_vRICwztO, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_EQSbzAOM, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_kuwbEm9M, 1.0f);
  numBytes += cVar_init_f(&cVar_nFBMWPKT, 0.0f);
  numBytes += cVar_init_f(&cVar_K3sFLHc8, 0.0f);
  numBytes += cVar_init_f(&cVar_sYvBwqgN, 0.0f);
  numBytes += cVar_init_f(&cVar_qH3VSN5l, 0.0f);
  numBytes += cVar_init_f(&cVar_AJGCV6cU, 0.0f);
  numBytes += cVar_init_f(&cVar_gtXQsBWf, 0.0f);
  numBytes += cVar_init_f(&cVar_1VAN6z9s, 0.2f);
  numBytes += cVar_init_f(&cVar_vT9L6pWf, 0.0f);
  numBytes += cVar_init_f(&cVar_SwdaYCfe, 0.7f);
  numBytes += cBinop_init(&cBinop_Rxt0kvRX, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_M5QAzEwE, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_Hwu4NcPG, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_5MJ8rMZ0, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_XZpf1b3a, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_vHToeXCk, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_LgyksmMG, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_xWRp5bV7, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_HHfy5zLk, 0.2f);
  numBytes += cVar_init_f(&cVar_sHbjotby, 0.4f);
  numBytes += cVar_init_f(&cVar_LXiV3v59, 0.1f);
  numBytes += cVar_init_f(&cVar_S7lHX4M2, 0.85f);
  numBytes += cBinop_init(&cBinop_B6hGMp1Q, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_TWghlKJy, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_4Oed3hYV, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_rV9tQfSx, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_e7zlJ1on, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_1hiTbo4k, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_cjvJYvSw, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_BYIa9IV7, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_FHJn6Eoh, 0.4f);
  numBytes += cVar_init_f(&cVar_ndQLrA9b, 0.6f);
  numBytes += cVar_init_f(&cVar_KLIw7akE, 0.125f);
  numBytes += cVar_init_f(&cVar_Hxjms4ry, 0.9f);
  numBytes += cBinop_init(&cBinop_QmvStkFV, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_C0E2xKhi, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_imoRD0Mh, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_dhhhoi4c, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_Kbr95fiI, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_YSU9aYQ8, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_6NW3XR5L, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_8qeF9jvV, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_ndgXFgUT, 0.6f);
  numBytes += cVar_init_f(&cVar_DoH0Zxk3, 0.8f);
  numBytes += cVar_init_f(&cVar_21gyhCIH, 0.15f);
  numBytes += cVar_init_f(&cVar_bdiGOsaI, 0.95f);
  numBytes += cBinop_init(&cBinop_Rb0rX6U6, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_FOOtGI9K, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_MIrZRzOI, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_MRdDZMnq, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_qLCKOZet, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_eXHTBck9, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_u9snXRox, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_iwpuMHVX, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_XI9h8DpQ, 0.8f);
  numBytes += cVar_init_f(&cVar_wqEWFTQQ, 1.0f);
  numBytes += cVar_init_f(&cVar_iN1go2V3, 0.2f);
  numBytes += cVar_init_f(&cVar_lfNz3dtI, 1.0f);
  numBytes += cBinop_init(&cBinop_uN1zlVWK, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_ApOrBRsn, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_GLHcDhTO, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_LZkJK1yw, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_Qj69TP3y, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_ynfyFIt7, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_0za4P8OG, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_Vzy1soYg, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_fmlIqoB9, 0.0f);
  numBytes += cIf_init(&cIf_hfJa3XgY, false);
  numBytes += cIf_init(&cIf_FEhbMuem, false);
  numBytes += cVar_init_f(&cVar_kvuprrGl, 0.0f);
  numBytes += cVar_init_f(&cVar_MP3EdIUh, 0.0f);
  numBytes += cIf_init(&cIf_uHLTdssz, false);
  numBytes += cIf_init(&cIf_D1UYFlOY, false);
  numBytes += cVar_init_f(&cVar_RIJoO01f, 0.0f);
  numBytes += cVar_init_f(&cVar_gLxfQm5u, 0.0f);
  numBytes += cIf_init(&cIf_AP4MkWf7, false);
  numBytes += cVar_init_f(&cVar_lqrLenT3, 0.0f);
  numBytes += sVarf_init(&sVarf_Wl7jypLM, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_b0VCHJwK, 0.5f);
  numBytes += cBinop_init(&cBinop_5nfohWLq, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_apmFl09f, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_AyT00iSQ, 0.0f, 0.0f, false);
  numBytes += cTabhead_init(&cTabhead_L0O9lQIL, &hTable_xI9lsjHw);
  numBytes += cVar_init_s(&cVar_vYjqHxbV, "del-2292-slop");
  numBytes += cDelay_init(this, &cDelay_56jGUoCq, 0.0f);
  numBytes += cDelay_init(this, &cDelay_o1o0JZ6C, 0.0f);
  numBytes += cBinop_init(&cBinop_l2GwBs42, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_oD5FQ7Eb, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_dcleYYL2, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_jmnhi14a, 0.0f); // __sub
  numBytes += cTabhead_init(&cTabhead_tyQxJsq0, &hTable_xI9lsjHw);
  numBytes += cVar_init_s(&cVar_KbjXdF1x, "del-2292-slop");
  numBytes += cDelay_init(this, &cDelay_DhlHe6Ba, 0.0f);
  numBytes += cDelay_init(this, &cDelay_C37HORrr, 0.0f);
  numBytes += cBinop_init(&cBinop_89xUlGxJ, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_GpUTlthJ, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_o03rdXQO, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_bVc2MAW7, 0.0f); // __sub
  numBytes += cVar_init_f(&cVar_RoFI8fVX, 120.0f);
  numBytes += cVar_init_f(&cVar_Zi1HKypv, 30.0f);
  numBytes += cDelay_init(this, &cDelay_VgY1gb3K, 0.0f);
  numBytes += cDelay_init(this, &cDelay_HTfHBH0Z, 0.0f);
  numBytes += hTable_init(&hTable_xI9lsjHw, 256);
  numBytes += cTabhead_init(&cTabhead_mdvgef24, &hTable_xI9lsjHw);
  numBytes += cVar_init_s(&cVar_hBIojLJu, "del-2292-slop");
  numBytes += cDelay_init(this, &cDelay_kIOQcBnX, 25.0f);
  numBytes += cDelay_init(this, &cDelay_sE4kbRkV, 0.0f);
  numBytes += cBinop_init(&cBinop_9ZIyfsHw, 25.0f); // __mul
  numBytes += cBinop_init(&cBinop_utcgDZ4L, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_C5FIl4ma, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_A9UxiMw0, 0.0f); // __sub
  numBytes += cPack_init(&cPack_S7eDGJ7j, 2, 0.0f, 0.0f);
  numBytes += cPack_init(&cPack_zTTpfAQf, 2, 0.0f, 0.0f);
  numBytes += cDelay_init(this, &cDelay_ajc0UCHQ, 0.0f);
  numBytes += cVar_init_f(&cVar_NBTKFNKQ, 2.0f);
  numBytes += cBinop_init(&cBinop_CfGIkUI8, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_RrbRI69S, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_XOQxv4jA, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_Fw4AwoSO, 0.0f);
  numBytes += cVar_init_f(&cVar_tdbZZ6KD, 0.0f);
  numBytes += cVar_init_f(&cVar_Tzk6WSTq, 0.0f);
  numBytes += cVar_init_f(&cVar_Zd6s3Kjn, 0.0f);
  numBytes += cVar_init_f(&cVar_9vsecWWF, 0.0f);
  numBytes += cVar_init_f(&cVar_NQ3Hn7sz, 0.0f);
  numBytes += cVar_init_f(&cVar_Z9z9Mt6U, 0.0f);
  numBytes += cVar_init_f(&cVar_QsPNLP8W, 0.0f);
  numBytes += cVar_init_f(&cVar_MEcDDFSJ, 0.0f);
  numBytes += cVar_init_f(&cVar_NjERNMpZ, 0.0f);
  numBytes += cVar_init_f(&cVar_SIdpSHDF, 0.0f);
  numBytes += cVar_init_f(&cVar_r6R1rpm2, 0.0f);
  numBytes += cVar_init_f(&cVar_QVsKuAvV, 0.0f);
  numBytes += cVar_init_f(&cVar_fFKip2YX, 0.0f);
  numBytes += cVar_init_f(&cVar_3LMKiRaA, 0.0f);
  numBytes += cVar_init_f(&cVar_nFSw7J9t, 0.0f);
  numBytes += cVar_init_f(&cVar_z9a4mOSU, 0.0f);
  numBytes += cVar_init_f(&cVar_ZbVsejV6, 0.0f);
  numBytes += cVar_init_f(&cVar_lfi4D1DD, 0.0f);
  numBytes += cVar_init_f(&cVar_xKLRzVpd, 0.0f);
  numBytes += cVar_init_f(&cVar_3GTgzEXo, 0.0f);
  numBytes += cVar_init_f(&cVar_hryl2MaI, 10.0f);
  numBytes += cBinop_init(&cBinop_dePPMCkH, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_ueVahKuR, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_n4k8BmsE, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_QEHVQql8, 10.0f);
  numBytes += cBinop_init(&cBinop_JuS7id6n, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_6Mqq58VT, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_EcEsMzUO, 0.0f, 0.0f, false);
  numBytes += cIf_init(&cIf_JtyRspG3, false);
  numBytes += cIf_init(&cIf_b53SSlNs, false);
  numBytes += cVar_init_f(&cVar_jCWHFFZq, 0.0f);
  numBytes += cVar_init_f(&cVar_KHYDt7cj, 0.0f);
  numBytes += cDelay_init(this, &cDelay_YLdWL79l, 0.0f);
  numBytes += cVar_init_f(&cVar_UJZ7iexw, 20.0f);
  numBytes += cBinop_init(&cBinop_PJkI6q86, 0.0f); // __mul
  numBytes += cVar_init_f(&cVar_OI9WhONM, 0.0f);
  numBytes += cSlice_init(&cSlice_1fzJXx4C, 1, -1);
  numBytes += cSlice_init(&cSlice_FvhZFLgt, 1, -1);
  numBytes += cVar_init_f(&cVar_IJ0MXzV0, 0.0f);
  numBytes += cVar_init_f(&cVar_Fv20bnSh, 20.0f);
  numBytes += cVar_init_f(&cVar_WAmQYkov, 0.0f);
  numBytes += cVar_init_f(&cVar_JGeq9JKb, 0.0f);
  numBytes += cVar_init_f(&cVar_OSdFKqhY, 0.0f);
  numBytes += cSlice_init(&cSlice_QJIEVcB2, 1, 1);
  numBytes += cSlice_init(&cSlice_rx9aNEvg, 0, 1);
  numBytes += cBinop_init(&cBinop_y0Lt4DS7, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_gqAkw3qC, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_0nPIuvlo, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_CrM6is2q, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_8WQLl6Qw, 20.0f); // __div
  numBytes += cBinop_init(&cBinop_FgbR8P97, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_g4JtCuoF, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_YC5fLR9x, 0.0f); // __sub
  numBytes += cVar_init_f(&cVar_Q7eee1bx, 10000.0f);
  numBytes += cBinop_init(&cBinop_kmEHmdne, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_z22DZRQP, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_NH33uQr0, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_kZYYAHLD, 0.0f);
  numBytes += cVar_init_f(&cVar_SPwarGUd, 10000.0f);
  numBytes += cBinop_init(&cBinop_IZCd42MA, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_E8F0ha5M, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_ymWARzSD, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_alIta9FG, 0.0f);
  numBytes += cVar_init_f(&cVar_a5qoeXoP, 0.0f);
  numBytes += cVar_init_f(&cVar_WZSSUPxW, 0.0f);
  numBytes += cVar_init_f(&cVar_9YsPeexV, 10000.0f);
  numBytes += cBinop_init(&cBinop_bkY3mJAT, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_hffrWqsu, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_M2T8mXIv, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_yELjnYPt, 10000.0f);
  numBytes += cBinop_init(&cBinop_mQLRlZBL, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_Z2DG2tKm, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_1rtpaWIl, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_2jLybsix, 10000.0f);
  numBytes += cBinop_init(&cBinop_pp4fUMuQ, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_vST4xzQG, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_aovYZCYm, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_8utOfkuH, 0.0f);
  numBytes += cVar_init_f(&cVar_256JweRZ, 10000.0f);
  numBytes += cBinop_init(&cBinop_HNiUj26p, 0.0f); // __mul
  numBytes += sVarf_init(&sVarf_IWPt88Ym, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_dfzAVQvk, 0.0f, 0.0f, false);
  numBytes += cSlice_init(&cSlice_4P3ClKwf, 2, 1);
  numBytes += cSlice_init(&cSlice_mbvpkOGh, 1, 1);
  numBytes += cSlice_init(&cSlice_EeH5jnDC, 0, 1);
  numBytes += cSlice_init(&cSlice_EeRvrczd, 1, -1);
  numBytes += cSlice_init(&cSlice_cZ94OAPg, 1, -1);
  numBytes += cVar_init_f(&cVar_3uZClzPA, 29.0f);
  numBytes += cIf_init(&cIf_KTwRKVaH, true);
  numBytes += cVar_init_f(&cVar_nAKdieMj, 0.0f);
  numBytes += cIf_init(&cIf_R9TuEXPX, false);
  numBytes += cIf_init(&cIf_VNwQpcqt, false);
  numBytes += cIf_init(&cIf_cq0D6F1x, false);
  numBytes += cIf_init(&cIf_8LRGlpGD, false);
  numBytes += cIf_init(&cIf_isBB9Cld, false);
  numBytes += cVar_init_f(&cVar_Y8wY3Jpa, 0.0f);
  numBytes += cVar_init_f(&cVar_CcslgfoU, 0.0f);
  numBytes += cVar_init_f(&cVar_7j8FfsoD, 0.0f);
  numBytes += cVar_init_f(&cVar_pMgmcSjm, 0.0f);
  numBytes += cVar_init_f(&cVar_87o9nJxP, 0.0f);
  numBytes += cVar_init_f(&cVar_2simPnZ9, 0.0f);
  numBytes += cVar_init_f(&cVar_0M17okKN, 0.0f);
  numBytes += cSlice_init(&cSlice_ij8y9xHH, 2, 1);
  numBytes += cSlice_init(&cSlice_7dxjqowT, 1, 1);
  numBytes += cSlice_init(&cSlice_bg1I21fW, 0, 1);
  numBytes += cSlice_init(&cSlice_u6gNWhfh, 1, -1);
  numBytes += cSlice_init(&cSlice_mfJ0KRdJ, 1, -1);
  numBytes += cVar_init_f(&cVar_6KxAjb1S, 82.0f);
  numBytes += cIf_init(&cIf_IbycGWKn, true);
  numBytes += cVar_init_f(&cVar_moHu7YIp, 0.0f);
  numBytes += cIf_init(&cIf_GiENiDuh, false);
  numBytes += cIf_init(&cIf_WKM8l3Lw, false);
  numBytes += cIf_init(&cIf_pcX1nlGA, false);
  numBytes += cIf_init(&cIf_bPTpeCr0, false);
  numBytes += cIf_init(&cIf_xy4abOzP, false);
  numBytes += cSlice_init(&cSlice_aCNXXvTZ, 2, 1);
  numBytes += cSlice_init(&cSlice_FPOWZ9RG, 1, 1);
  numBytes += cSlice_init(&cSlice_xgwV0hon, 0, 1);
  numBytes += cSlice_init(&cSlice_38ievXCV, 1, -1);
  numBytes += cSlice_init(&cSlice_dYwjVrK3, 1, -1);
  numBytes += cVar_init_f(&cVar_31gUg4b6, 83.0f);
  numBytes += cIf_init(&cIf_vdIl3n1c, true);
  numBytes += cVar_init_f(&cVar_zp36ni24, 0.0f);
  numBytes += cIf_init(&cIf_NsJlGJY0, false);
  numBytes += cIf_init(&cIf_myNbE9D0, false);
  numBytes += cIf_init(&cIf_GEwbSUdL, false);
  numBytes += cIf_init(&cIf_YJLwcRGK, false);
  numBytes += cIf_init(&cIf_fCUMyaHe, false);
  numBytes += cSlice_init(&cSlice_eZk0N5Bn, 2, 1);
  numBytes += cSlice_init(&cSlice_JsQmCNcA, 1, 1);
  numBytes += cSlice_init(&cSlice_7HeK6cKg, 0, 1);
  numBytes += cSlice_init(&cSlice_4CndDV7L, 1, -1);
  numBytes += cSlice_init(&cSlice_Rl2pkoVs, 1, -1);
  numBytes += cVar_init_f(&cVar_aKOSpxPy, 84.0f);
  numBytes += cIf_init(&cIf_pDqq92tC, true);
  numBytes += cVar_init_f(&cVar_DMqqyO6M, 0.0f);
  numBytes += cIf_init(&cIf_TZVrkkAd, false);
  numBytes += cIf_init(&cIf_0hL4Mrbv, false);
  numBytes += cIf_init(&cIf_8HIw3JEj, false);
  numBytes += cIf_init(&cIf_kDzwiz2y, false);
  numBytes += cIf_init(&cIf_NDFQfFp1, false);
  numBytes += cVar_init_f(&cVar_RcaPYeQt, 0.0f);
  numBytes += cVar_init_f(&cVar_sqXINczd, 1.0f);
  numBytes += cVar_init_f(&cVar_KtVRYFel, 500.0f);
  numBytes += cVar_init_f(&cVar_7nFZSIhQ, 700.0f);
  numBytes += cBinop_init(&cBinop_dPfyRehy, 1.0f); // __min
  numBytes += cBinop_init(&cBinop_YyLZNDHR, 0.0f); // __max
  numBytes += cBinop_init(&cBinop_JUlBCxDM, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_MAZwImFk, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_hXEEwf7w, 0.0f); // __div
  numBytes += cBinop_init(&cBinop_xo3i7qNn, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_r8V5V7Sv, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_YqFpglIq, 0.0f); // __add
  numBytes += cVar_init_f(&cVar_fkB8t1Ml, 0.0f);
  numBytes += cVar_init_f(&cVar_9j7Ysdpi, 0.0f);
  numBytes += sVarf_init(&sVarf_4wM5Jkix, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_MJ6HxjHV, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_JygffRoO, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_0vf8RJBo, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_3wlCZWJf, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_x2ctSsZM, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_dBptMTEv, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_G99tuCKh, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_vdPqovzQ, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_zYwrbatH, 0.0f, 0.0f, false);
  numBytes += cBinop_init(&cBinop_bN50aKkO, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_cCINRB9s, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_wVrXSQAI, 5000.0f); // __mul
  numBytes += cBinop_init(&cBinop_db54pbq9, 140.0f); // __mul
  numBytes += cBinop_init(&cBinop_HXrqhe4X, -100.0f); // __add
  numBytes += cBinop_init(&cBinop_1wTLnVYU, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_L6kYMbVA, 60.0f); // __add
  numBytes += cBinop_init(&cBinop_hc5VhCTc, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_pRbgkacl, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_eI40Tg2L, 1.2f); // __mul
  numBytes += cBinop_init(&cBinop_1kfpbx4F, 80.0f); // __div
  numBytes += cBinop_init(&cBinop_ytIEeaOZ, 1.2f); // __add
  numBytes += cBinop_init(&cBinop_yE8e7Pey, 1.1f); // __mul
  numBytes += sVarf_init(&sVarf_QEq9Y6sa, -12.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_Yr5rLByH, 4000.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_2qeOY4iY, 250.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_z56tAK0E, 1.0f, 0.0f, false);
  numBytes += cBinop_init(&cBinop_MhsqcdB0, 0.7f); // __mul
  numBytes += cBinop_init(&cBinop_4GMDuD8o, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_hNy6sbrS, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_82yO6Vbd, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_Jj39Dn6q, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_ASkyzycV, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_5p77cytG, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_nwsdicZi, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_PP1VwuwJ, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_6Yo4QipI, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_jDpq4snO, 0.0f); // __gt
  numBytes += cBinop_init(&cBinop_gNxkX3Jt, 1.01f); // __mul
  numBytes += cBinop_init(&cBinop_yqpgOhPC, 0.0f); // __logand
  numBytes += cBinop_init(&cBinop_4A9eLp0D, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_QsXya26Q, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_fUV2EBs7, 1.05f); // __mul
  numBytes += cBinop_init(&cBinop_8AmJztE2, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_vJIPYeYa, 1.2f); // __mul
  numBytes += cBinop_init(&cBinop_SsgeRJ4M, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_hlVhdduY, 1.15f); // __mul
  numBytes += cBinop_init(&cBinop_Da2GphVd, 1.07f); // __mul
  numBytes += cBinop_init(&cBinop_sqyhynbE, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_3TjvP528, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_MTWMH6Wu, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_nRB7GTYL, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_BaZrVdy2, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_msMyi9oV, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_wbIPEmyq, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_SKxcB0I8, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_bvMmhM0K, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_Tcm9bvSq, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_5bJ1shKz, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_fBbek1W9, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_MaYgdhGV, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_3zaWht0G, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_1wk1bzm6, 1.1f); // __mul
  numBytes += cBinop_init(&cBinop_1QYouUTQ, 1.25f); // __mul
  numBytes += cBinop_init(&cBinop_IAHgvkEG, 1.5f); // __mul
  numBytes += cBinop_init(&cBinop_aBsh4G8l, 2.0f); // __mul
  numBytes += cBinop_init(&cBinop_gUgXvxSF, 2.5f); // __mul
  numBytes += cBinop_init(&cBinop_GIJvnikW, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_OmK89UGA, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_qdvHPGMy, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_WO9i9yNw, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_p8nqWrhN, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_drOsDKkb, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_U7SyMs0U, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_T7O7Eepu, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_beduBMzv, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_FemT4GkA, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_Rq1uMxNn, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_iniwCYBN, 0.0f); // __mul
  numBytes += cBinop_init(&cBinop_7OxNYMIn, 0.0f); // __sub
  numBytes += cBinop_init(&cBinop_aKj1Toih, 1.1f); // __mul
  numBytes += cBinop_init(&cBinop_o9ezG7Na, 1.25f); // __mul
  numBytes += cBinop_init(&cBinop_h62Mw3uw, 1.5f); // __mul
  numBytes += cBinop_init(&cBinop_E6f5M6tA, 2.0f); // __mul
  numBytes += cBinop_init(&cBinop_jGeTmjEl, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_1Sk2p2gS, 0.0f); // __add
  numBytes += cBinop_init(&cBinop_4zvLwcGz, 250.0f); // __gt
  numBytes += cBinop_init(&cBinop_GY5fKQ63, 850.0f); // __gt
  numBytes += cBinop_init(&cBinop_yFw5uKn7, 1250.0f); // __gt
  numBytes += cBinop_init(&cBinop_0Tf6bQlV, 2000.0f); // __gt
  numBytes += cBinop_init(&cBinop_jfSqA9CD, 2500.0f); // __gt
  numBytes += sVarf_init(&sVarf_D1wT1HOd, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_L7eQpDWK, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_csIvMsXT, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_2sliZiaJ, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_CElh6Wwh, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_VWbHPpVt, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_F0EWuV3Q, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_CV1OXHBk, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_K1KtPmJ1, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_eytmQCIP, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_fjydPBnu, 0.0f, 0.0f, false);
  numBytes += sVarf_init(&sVarf_5x9KmUtI, 0.0f, 0.0f, false);
  numBytes += cVar_init_f(&cVar_PHXKEDNM, 0.0f);
  numBytes += cVar_init_f(&cVar_rIE9y8PF, 0.0f);
  
  // schedule a message to trigger all loadbangs via the __hv_init receiver
  scheduleMessageForReceiver(0xCE5CC65B, msg_initWithBang(HV_MESSAGE_ON_STACK(1), 0));
}

Heavy_vintage::~Heavy_vintage() {
  hTable_free(&hTable_HCymfMdU);
  hTable_free(&hTable_8Bg4adqR);
  hTable_free(&hTable_KOSDMY5l);
  cPack_free(&cPack_nvqH9GHE);
  cPack_free(&cPack_oG3h8Prp);
  cPack_free(&cPack_V6aCMmFt);
  cPack_free(&cPack_TpCPuTnt);
  cPack_free(&cPack_cKyhvg8p);
  cPack_free(&cPack_6JQE0d91);
  hTable_free(&hTable_4cwDdy1m);
  cPack_free(&cPack_jNwHB9bE);
  cPack_free(&cPack_VgiyVtUo);
  hTable_free(&hTable_xI9lsjHw);
  cPack_free(&cPack_S7eDGJ7j);
  cPack_free(&cPack_zTTpfAQf);
}

HvTable *Heavy_vintage::getTableForHash(hv_uint32_t tableHash) {switch (tableHash) {
    case 0x9A8705F2: return &hTable_HCymfMdU; // del-direction
    case 0x4714027E: return &hTable_8Bg4adqR; // del-throttleDirection
    case 0x131272B1: return &hTable_KOSDMY5l; // del-direction1
    case 0x40B77311: return &hTable_4cwDdy1m; // del-2193-slop
    case 0xF29D6E19: return &hTable_xI9lsjHw; // del-2292-slop
    default: return nullptr;
  }
}

void Heavy_vintage::scheduleMessageForReceiver(hv_uint32_t receiverHash, HvMessage *m) {
  switch (receiverHash) {
    case 0x601BD077: { // 2193-direction
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_73o1VJ40_sendMessage);
      break;
    }
    case 0xE20ED1A7: { // 2292-direction
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_4WfmPp07_sendMessage);
      break;
    }
    case 0x41BE0F9C: { // __hv_ctlin
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_33rOsyJ1_sendMessage);
      break;
    }
    case 0xCE5CC65B: { // __hv_init
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_bsWEkCCI_sendMessage);
      break;
    }
    case 0x3AFD2E71: { // brush_level
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_B8yguWJh_sendMessage);
      break;
    }
    case 0xD9EFBF0D: { // clip_throttleRange
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_ASccRqwS_sendMessage);
      break;
    }
    case 0xAE13A8D1: { // deviation
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_Vml68AtD_sendMessage);
      break;
    }
    case 0xB3575DB7: { // deviationControl
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_GTrPvZJG_sendMessage);
      break;
    }
    case 0x32330303: { // driveState
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_jWk2FAOh_sendMessage);
      break;
    }
    case 0x832E4134: { // dynamicRpmMultiplierOffset
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_fGqKIrOV_sendMessage);
      break;
    }
    case 0x5C15081C: { // dynamicRpmMultiplierRange
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_PJiz0Y52_sendMessage);
      break;
    }
    case 0xB82AEECC: { // frontBrake
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_Xmm4NMxo_sendMessage);
      break;
    }
    case 0xEED23080: { // frontBrakeDivider
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_GZ5wDtuk_sendMessage);
      break;
    }
    case 0xDCECFD2: { // frontBrakeSmoothing
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_2phJeh4J_sendMessage);
      break;
    }
    case 0xEEA961B2: { // gear
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_LCtCNvFP_sendMessage);
      break;
    }
    case 0x278195C8: { // gear1_high
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_lI2ayQ8f_sendMessage);
      break;
    }
    case 0x928D5683: { // gear1_highInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_umJh32Gv_sendMessage);
      break;
    }
    case 0x62F63F87: { // gear1_low
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_xw0vJzh4_sendMessage);
      break;
    }
    case 0x5691AC6F: { // gear1_lowInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_PEOJLcvT_sendMessage);
      break;
    }
    case 0x4ED97D13: { // gear2_high
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_6PoJpNDk_sendMessage);
      break;
    }
    case 0xFD8CB33D: { // gear2_highInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_LFuh3K54_sendMessage);
      break;
    }
    case 0x794AB90C: { // gear2_low
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_FSp8Xocr_sendMessage);
      break;
    }
    case 0x39F88C45: { // gear2_lowInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_aXyTE66k_sendMessage);
      break;
    }
    case 0x8C7DB44A: { // gear3_high
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_9qw2oHvJ_sendMessage);
      break;
    }
    case 0xDE5CBCA6: { // gear3_highInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_nopT9mAL_sendMessage);
      break;
    }
    case 0x131C3FE6: { // gear3_low
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_2jhzc1e2_sendMessage);
      break;
    }
    case 0xAE4FE646: { // gear3_lowInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_BuqCZAw7_sendMessage);
      break;
    }
    case 0xDDEC9E6E: { // gear4_high
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_GC7yMKIo_sendMessage);
      break;
    }
    case 0xAC27016D: { // gear4_highInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_t7DemTu8_sendMessage);
      break;
    }
    case 0x93E3A0B7: { // gear4_low
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_EmnXmuq7_sendMessage);
      break;
    }
    case 0x2E513BC: { // gear4_lowInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_MeeK2bNQ_sendMessage);
      break;
    }
    case 0xFB860E75: { // gear5_high
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_0PQAbhbu_sendMessage);
      break;
    }
    case 0xA576BA39: { // gear5_highInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_d7AEBMBn_sendMessage);
      break;
    }
    case 0x2E25ACDA: { // gear5_low
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_ZkBk1ScM_sendMessage);
      break;
    }
    case 0xFC4FAE8F: { // gear5_lowInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_nmTA9RFp_sendMessage);
      break;
    }
    case 0x5769DA2D: { // gearShiftRpm1
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_Z2tXdES8_sendMessage);
      break;
    }
    case 0x2F66A4FB: { // gearShiftRpm2
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_wsMQnOJM_sendMessage);
      break;
    }
    case 0xD2213FD9: { // gearShiftRpm3
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_9vCZiQYs_sendMessage);
      break;
    }
    case 0xFEB119BC: { // gearShiftRpm4
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_PRJshjXs_sendMessage);
      break;
    }
    case 0x39E656C8: { // gearShiftRpm5
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_f2jXBIms_sendMessage);
      break;
    }
    case 0x142B427A: { // gearToggle
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_R4xwbjWU_sendMessage);
      break;
    }
    case 0xC3846EBE: { // idleCrossover
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_65ojEnrB_sendMessage);
      break;
    }
    case 0x4FCB7D66: { // lb
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_Fd6n3Vq7_sendMessage);
      break;
    }
    case 0x2242EBFC: { // noise1_level
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_dY1Cu2f6_sendMessage);
      break;
    }
    case 0x4576ACC6: { // noise2_level
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_ail7dKVU_sendMessage);
      break;
    }
    case 0x955A1F5A: { // osc1_level
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_jp28mZ8f_sendMessage);
      break;
    }
    case 0x693FE44: { // osc1_restRate
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_kCkQXYfd_sendMessage);
      break;
    }
    case 0x2E317D6A: { // osc2_level
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_TLyJyXDI_sendMessage);
      break;
    }
    case 0xF52A142A: { // osc2_restRate
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_vjNjrxxF_sendMessage);
      break;
    }
    case 0x218428DC: { // range
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_g2qlKCac_sendMessage);
      break;
    }
    case 0xC3105F21: { // rangeOffset
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_1yEpHBwE_sendMessage);
      break;
    }
    case 0xA19DF75F: { // rangeRange
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_SoY09WAe_sendMessage);
      break;
    }
    case 0x5ED1574D: { // rearBrake
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_RPokKAFu_sendMessage);
      break;
    }
    case 0x1D7F79E8: { // rearBrakeDivider
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_4drdiHkY_sendMessage);
      break;
    }
    case 0x655CC8F7: { // rearBrakeSmoothing
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_FiN0mVcx_sendMessage);
      break;
    }
    case 0xA8243223: { // regen
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_tNkP126W_sendMessage);
      break;
    }
    case 0x220E254D: { // regenLfoCurve
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_I33IGnQE_sendMessage);
      break;
    }
    case 0xA133A5F3: { // regenLfoDepth
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_FEo7BI5g_sendMessage);
      break;
    }
    case 0x7920723C: { // regenLfoOffset
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_1srNp2pt_sendMessage);
      break;
    }
    case 0x21E4E27E: { // regenLfoRange
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_NxiaH2Fe_sendMessage);
      break;
    }
    case 0x1550A932: { // regenLfoRate
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_XOaDs0zo_sendMessage);
      break;
    }
    case 0xD6B1CB75: { // rotor1level
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_MlGFvVeu_sendMessage);
      break;
    }
    case 0xA2A12F09: { // rotor2_BP_color_hi
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_w5IdHZEG_sendMessage);
      break;
    }
    case 0x8DC463AA: { // rotor2_BP_color_lo
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_w1SHkslx_sendMessage);
      break;
    }
    case 0x9B3D2ABD: { // rotor2level
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_O0wHugLb_sendMessage);
      break;
    }
    case 0x329C707A: { // rotorBalance
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_bqq8fB8p_sendMessage);
      break;
    }
    case 0xEC48FBEB: { // rotor_level
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_NP4qTQOw_sendMessage);
      break;
    }
    case 0x7005DC45: { // rpmBL
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_j4ODnDAZ_sendMessage);
      break;
    }
    case 0xDDD977B3: { // rpmMult1
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_ca0kyQrl_sendMessage);
      break;
    }
    case 0x5439D1EF: { // rpmMult2
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_KpoK7MDK_sendMessage);
      break;
    }
    case 0x64A879E6: { // rpmMult3
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_MkTHiBR9_sendMessage);
      break;
    }
    case 0x5158A617: { // rpmMult4
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_FNS77adg_sendMessage);
      break;
    }
    case 0x8F72A77C: { // rpmMult5
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_sLWKVIcS_sendMessage);
      break;
    }
    case 0xA3EE0859: { // rpmMultInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_L6BxnChT_sendMessage);
      break;
    }
    case 0x5EA94739: { // rpmSwitch
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_m59ZTkMd_sendMessage);
      break;
    }
    case 0xE3A9C7C4: { // rpm_control
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_CyW8tPYg_sendMessage);
      break;
    }
    case 0x251486E6: { // rpm_control_geared
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_Gix5Jf01_sendMessage);
      break;
    }
    case 0x94121DC4: { // rpm_processed
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_TYx1GBX4_sendMessage);
      break;
    }
    case 0xA3B5DD4F: { // rpm_raw
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_z7685M9T_sendMessage);
      break;
    }
    case 0xE3ABC0D6: { // setDeviationAmount
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_YPIfH1pH_sendMessage);
      break;
    }
    case 0x29E4A0EF: { // speed
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_9lyL2dGt_sendMessage);
      break;
    }
    case 0xA15D99CA: { // speedBL
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_r53TijPA_sendMessage);
      break;
    }
    case 0x30A4AAEE: { // speedHz
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_q40ZGQ73_sendMessage);
      break;
    }
    case 0x654836D9: { // speedMult1
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_gCVDyKIv_sendMessage);
      break;
    }
    case 0xF85FA49A: { // speedMult2
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_1fYr3yRn_sendMessage);
      break;
    }
    case 0x73AB3AA8: { // speedMult3
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_Jl0VJHcD_sendMessage);
      break;
    }
    case 0x92128BCD: { // speedMult4
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_pLxWDPGu_sendMessage);
      break;
    }
    case 0x1E90A1C0: { // speedMultInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_MzeVIbeJ_sendMessage);
      break;
    }
    case 0x3720EC3A: { // speedMultiplier
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_lFcZFp2A_sendMessage);
      break;
    }
    case 0x7F108A56: { // stator_level
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_6Rru5mFk_sendMessage);
      break;
    }
    case 0xCADDCCF5: { // throttle
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_mOa94vv0_sendMessage);
      break;
    }
    case 0xB482E4AE: { // throttleBL
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_PtJDbt0o_sendMessage);
      break;
    }
    case 0xD0E12336: { // throttleClamped
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_58vRckbz_sendMessage);
      break;
    }
    case 0x4A5AC2EE: { // throttleDivider
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_ll06azJH_sendMessage);
      break;
    }
    case 0x6895DD22: { // throttleMult1
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_ouIthtJu_sendMessage);
      break;
    }
    case 0x2F0467BA: { // throttleMult2
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_GdO5pSVZ_sendMessage);
      break;
    }
    case 0x6CEDF346: { // throttleMult3
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_9Es877sB_sendMessage);
      break;
    }
    case 0x73B09FE1: { // throttleMult4
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_EFNzm86a_sendMessage);
      break;
    }
    case 0x4B14C70D: { // throttleMult5
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_QwhqxTlI_sendMessage);
      break;
    }
    case 0x90E0BB0C: { // throttleMultInit
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_MJMm98ap_sendMessage);
      break;
    }
    case 0x4D874C87: { // throttleMultiplier
      mq_addMessageByTimestamp(&mq, m, 0, &cReceive_uJ4lGujD_sendMessage);
      break;
    }
    default: return;
  }
}

int Heavy_vintage::getParameterInfo(int index, HvParameterInfo *info) {
  if (info != nullptr) {
    switch (index) {
      case 0: {
        info->name = "dynamicRpmMultiplierOffset";
        info->hash = 0x832E4134;
        info->type = HvParameterType::HV_PARAM_TYPE_PARAMETER_IN;
        info->minVal = 0.0f;
        info->maxVal = 1.0f;
        info->defaultVal = 0.5f;
        break;
      }
      case 1: {
        info->name = "dynamicRpmMultiplierRange";
        info->hash = 0x5C15081C;
        info->type = HvParameterType::HV_PARAM_TYPE_PARAMETER_IN;
        info->minVal = 0.0f;
        info->maxVal = 1.0f;
        info->defaultVal = 0.5f;
        break;
      }
      default: {
        info->name = "invalid parameter index";
        info->hash = 0;
        info->type = HvParameterType::HV_PARAM_TYPE_PARAMETER_IN;
        info->minVal = 0.0f;
        info->maxVal = 0.0f;
        info->defaultVal = 0.0f;
        break;
      }
    }
  }
  return 2;
}



/*
 * Send Function Implementations
 */


void Heavy_vintage::cSwitchcase_AzyGJE7v_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x7E64BD01: { // "seed"
      cSlice_onMessage(_c, &Context(_c)->cSlice_cHh7YH6f, 0, m, &cSlice_cHh7YH6f_sendMessage);
      break;
    }
    default: {
      cRandom_onMessage(_c, &Context(_c)->cRandom_55t2gL85, 0, m, &cRandom_55t2gL85_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cBinop_pXFTR4IN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_ml5Qfsc8_sendMessage);
}

void Heavy_vintage::cUnop_ml5Qfsc8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_2Qbd3yJW_sendMessage(_c, 0, m);
}

void Heavy_vintage::cRandom_55t2gL85_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 8388610.0f, 0, m, &cBinop_pXFTR4IN_sendMessage);
}

void Heavy_vintage::cSlice_cHh7YH6f_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cRandom_onMessage(_c, &Context(_c)->cRandom_55t2gL85, 1, m, &cRandom_55t2gL85_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cMsg_2Qbd3yJW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 1.0f);
  sVari_onMessage(_c, &Context(_c)->sVari_UKkmlpYq, m);
}

void Heavy_vintage::cMsg_OHO5Z8ow_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_MOrfD3g5_sendMessage);
}

void Heavy_vintage::cSystem_MOrfD3g5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_UN8z4De1, HV_BINOP_DIVIDE, 1, m, &cBinop_UN8z4De1_sendMessage);
}

void Heavy_vintage::cVar_uJXul5cw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_9qu4eP7m_sendMessage);
}

void Heavy_vintage::cVar_C0qzPJd0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.001f, 0, m, &cBinop_xJBiGuAV_sendMessage);
}

void Heavy_vintage::cUnop_5uvPdCF7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_DbMji7kO_sendMessage);
}

void Heavy_vintage::cBinop_UN8z4De1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ZrV9STIl, HV_BINOP_MULTIPLY, 1, m, &cBinop_ZrV9STIl_sendMessage);
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_5uvPdCF7_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_6Q5IrcFl, HV_BINOP_DIVIDE, 0, m, &cBinop_6Q5IrcFl_sendMessage);
}

void Heavy_vintage::cBinop_9qu4eP7m_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_UN8z4De1, HV_BINOP_DIVIDE, 0, m, &cBinop_UN8z4De1_sendMessage);
}

void Heavy_vintage::cBinop_6Q5IrcFl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_IkOIm6yl_sendMessage);
}

void Heavy_vintage::cBinop_WJ3Dm3cK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_0GDI2k7Z_sendMessage);
}

void Heavy_vintage::cBinop_0GDI2k7Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_POW, 2.0f, 0, m, &cBinop_HoA9uTuC_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_9RYLESkk, HV_BINOP_MULTIPLY, 0, m, &cBinop_9RYLESkk_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_ZrV9STIl, HV_BINOP_MULTIPLY, 0, m, &cBinop_ZrV9STIl_sendMessage);
}

void Heavy_vintage::cBinop_DbMji7kO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9RYLESkk, HV_BINOP_MULTIPLY, 1, m, &cBinop_9RYLESkk_sendMessage);
}

void Heavy_vintage::cBinop_9RYLESkk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_6u7808F9_sendMessage);
}

void Heavy_vintage::cCast_uhbm2XXv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_uJXul5cw, 0, m, &cVar_uJXul5cw_sendMessage);
}

void Heavy_vintage::cBinop_wAEa4HJu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_S8vRBHbP_sendMessage);
}

void Heavy_vintage::cBinop_S8vRBHbP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_aTyH5yhS, 5, m);
}

void Heavy_vintage::cBinop_6u7808F9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_aTyH5yhS, 4, m);
}

void Heavy_vintage::cBinop_oi2A7B2h_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_EbHikEyz, HV_BINOP_MULTIPLY, 0, m, &cBinop_EbHikEyz_sendMessage);
}

void Heavy_vintage::cBinop_ZrV9STIl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6CDYJg6h, HV_BINOP_ADD, 1, m, &cBinop_6CDYJg6h_sendMessage);
}

void Heavy_vintage::cBinop_HoA9uTuC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_wAEa4HJu_sendMessage);
}

void Heavy_vintage::cBinop_6CDYJg6h_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_EbHikEyz, HV_BINOP_MULTIPLY, 1, m, &cBinop_EbHikEyz_sendMessage);
}

void Heavy_vintage::cBinop_EbHikEyz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_aTyH5yhS, 1, m);
}

void Heavy_vintage::cBinop_xJBiGuAV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6Q5IrcFl, HV_BINOP_DIVIDE, 1, m, &cBinop_6Q5IrcFl_sendMessage);
}

void Heavy_vintage::cBinop_IkOIm6yl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_WJ3Dm3cK_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_6CDYJg6h, HV_BINOP_ADD, 0, m, &cBinop_6CDYJg6h_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_oi2A7B2h_sendMessage);
}

void Heavy_vintage::cSwitchcase_x3MjF4v6_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x7E64BD01: { // "seed"
      cSlice_onMessage(_c, &Context(_c)->cSlice_7WBgVMjw, 0, m, &cSlice_7WBgVMjw_sendMessage);
      break;
    }
    default: {
      cRandom_onMessage(_c, &Context(_c)->cRandom_2CHvGpTg, 0, m, &cRandom_2CHvGpTg_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cBinop_w0AQG7Ou_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_q6Ix2CZ9_sendMessage);
}

void Heavy_vintage::cUnop_q6Ix2CZ9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_80WXK7PK_sendMessage(_c, 0, m);
}

void Heavy_vintage::cRandom_2CHvGpTg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 8388610.0f, 0, m, &cBinop_w0AQG7Ou_sendMessage);
}

void Heavy_vintage::cSlice_7WBgVMjw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cRandom_onMessage(_c, &Context(_c)->cRandom_2CHvGpTg, 1, m, &cRandom_2CHvGpTg_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cMsg_80WXK7PK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 1.0f);
  sVari_onMessage(_c, &Context(_c)->sVari_VhDeqDSF, m);
}

void Heavy_vintage::cVar_js8yZSWU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_sxvmVpMS, HV_BINOP_MULTIPLY, 0, m, &cBinop_sxvmVpMS_sendMessage);
}

void Heavy_vintage::cMsg_S32cVUjJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_SDUtFt4Z_sendMessage);
}

void Heavy_vintage::cSystem_SDUtFt4Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_TIe49WIT_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_sxvmVpMS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_kETgU1tb_sendMessage);
}

void Heavy_vintage::cBinop_lU9LC9u6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_sxvmVpMS, HV_BINOP_MULTIPLY, 1, m, &cBinop_sxvmVpMS_sendMessage);
}

void Heavy_vintage::cMsg_TIe49WIT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_lU9LC9u6_sendMessage);
}

void Heavy_vintage::cBinop_kETgU1tb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_SJVjpDXW_sendMessage);
}

void Heavy_vintage::cBinop_SJVjpDXW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_LcpWOgvf_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_QyLWP2qE, m);
}

void Heavy_vintage::cBinop_LcpWOgvf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_7q6M4DPk, m);
}

void Heavy_vintage::cBinop_bUHmdOia_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_xLdrGqZX_sendMessage);
}

void Heavy_vintage::cBinop_xLdrGqZX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_M8weVx1u_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_mZIBDEL3_sendMessage);
}

void Heavy_vintage::cVar_d35HJtVU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_VfK5ahL0_sendMessage);
}

void Heavy_vintage::cMsg_7gyojIEK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_hPCxzHLd_sendMessage);
}

void Heavy_vintage::cSystem_hPCxzHLd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HNwhjCcE, HV_BINOP_DIVIDE, 1, m, &cBinop_HNwhjCcE_sendMessage);
}

void Heavy_vintage::cBinop_M8weVx1u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_Nc6NWF9f_sendMessage);
}

void Heavy_vintage::cBinop_Nc6NWF9f_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_peA7RRFQ, m);
}

void Heavy_vintage::cMsg_mjnoUtj5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_fNSHR7qt_sendMessage);
}

void Heavy_vintage::cBinop_fNSHR7qt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_bUHmdOia_sendMessage);
}

void Heavy_vintage::cBinop_mZIBDEL3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_dOX077wa, m);
}

void Heavy_vintage::cBinop_VfK5ahL0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_gjPH9135_sendMessage);
}

void Heavy_vintage::cBinop_gjPH9135_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HNwhjCcE, HV_BINOP_DIVIDE, 0, m, &cBinop_HNwhjCcE_sendMessage);
}

void Heavy_vintage::cBinop_HNwhjCcE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_mjnoUtj5_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSwitchcase_Wg5ru80s_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x7E64BD01: { // "seed"
      cSlice_onMessage(_c, &Context(_c)->cSlice_SkYr5XnV, 0, m, &cSlice_SkYr5XnV_sendMessage);
      break;
    }
    default: {
      cRandom_onMessage(_c, &Context(_c)->cRandom_QNBHCdHo, 0, m, &cRandom_QNBHCdHo_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cBinop_BxL97zX6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_nKwZdvuN_sendMessage);
}

void Heavy_vintage::cUnop_nKwZdvuN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_51fI0iQw_sendMessage(_c, 0, m);
}

void Heavy_vintage::cRandom_QNBHCdHo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 8388610.0f, 0, m, &cBinop_BxL97zX6_sendMessage);
}

void Heavy_vintage::cSlice_SkYr5XnV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cRandom_onMessage(_c, &Context(_c)->cRandom_QNBHCdHo, 1, m, &cRandom_QNBHCdHo_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cMsg_51fI0iQw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 1.0f);
  sVari_onMessage(_c, &Context(_c)->sVari_ehBAl8Og, m);
}

void Heavy_vintage::cMsg_UQad9Ykf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_CtTxB2O8_sendMessage);
}

void Heavy_vintage::cSystem_CtTxB2O8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_eAm5BA9e_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_SAkHkbjc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN_EQL, 1e-05f, 0, m, &cBinop_n30Zqhu0_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_2xmMbpRt, 0, m, &cIf_2xmMbpRt_sendMessage);
}

void Heavy_vintage::cIf_2xmMbpRt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_ELVG64wp_sendMessage(_c, 0, m);
      cMsg_E0LrSf36_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_bIedi99x_sendMessage(_c, 0, m);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_VMF4psaX_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_86IEsWGH, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_n30Zqhu0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_2xmMbpRt, 1, m, &cIf_2xmMbpRt_sendMessage);
}

void Heavy_vintage::cMsg_bIedi99x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_2bny2KYw_sendMessage);
}

void Heavy_vintage::cBinop_2bny2KYw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_IJZuh7xT, m);
}

void Heavy_vintage::cBinop_VMF4psaX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Mc2g5PJG_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_Mc2g5PJG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_85gHYi0D_sendMessage);
}

void Heavy_vintage::cBinop_85gHYi0D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_GOLTpGeX_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_GOLTpGeX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_t8sKXa8z_sendMessage);
}

void Heavy_vintage::cBinop_t8sKXa8z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_uRQHdG90, m);
}

void Heavy_vintage::cBinop_YstpV8xh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Wi6TigEL, m);
}

void Heavy_vintage::cMsg_eAm5BA9e_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_YstpV8xh_sendMessage);
}

void Heavy_vintage::cMsg_ELVG64wp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_VMF4psaX_sendMessage);
}

void Heavy_vintage::cMsg_E0LrSf36_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -1.0f);
  sVarf_onMessage(_c, &Context(_c)->sVarf_IJZuh7xT, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_86IEsWGH, m);
}

void Heavy_vintage::cVar_3dx941qz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CUH0cTTe, HV_BINOP_MULTIPLY, 0, m, &cBinop_CUH0cTTe_sendMessage);
}

void Heavy_vintage::cMsg_909Xd47c_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_OveWQjqf_sendMessage);
}

void Heavy_vintage::cSystem_OveWQjqf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_vSArtJ02_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_CUH0cTTe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_ZxXcJSOe_sendMessage);
}

void Heavy_vintage::cBinop_fJtKBCOR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CUH0cTTe, HV_BINOP_MULTIPLY, 1, m, &cBinop_CUH0cTTe_sendMessage);
}

void Heavy_vintage::cMsg_vSArtJ02_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_fJtKBCOR_sendMessage);
}

void Heavy_vintage::cBinop_ZxXcJSOe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_KCrJFuv3_sendMessage);
}

void Heavy_vintage::cBinop_KCrJFuv3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_1nvfizLP_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_Ma7ggWwd, m);
}

void Heavy_vintage::cBinop_1nvfizLP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_TLxLGZWC, m);
}

void Heavy_vintage::cBinop_ND4Iv1i0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_mMlgX706_sendMessage);
}

void Heavy_vintage::cBinop_mMlgX706_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_VRshg4P2_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_v9ga8c6W_sendMessage);
}

void Heavy_vintage::cVar_g8ylSSC7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_ki5Lr5qF_sendMessage);
}

void Heavy_vintage::cMsg_poWTLnjH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_tAfyrNMk_sendMessage);
}

void Heavy_vintage::cSystem_tAfyrNMk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gfOcjXhy, HV_BINOP_DIVIDE, 1, m, &cBinop_gfOcjXhy_sendMessage);
}

void Heavy_vintage::cBinop_VRshg4P2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_sGSO30kO_sendMessage);
}

void Heavy_vintage::cBinop_sGSO30kO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_ujiAakWn, m);
}

void Heavy_vintage::cMsg_edfqjprT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_xWGfoZlK_sendMessage);
}

void Heavy_vintage::cBinop_xWGfoZlK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_ND4Iv1i0_sendMessage);
}

void Heavy_vintage::cBinop_v9ga8c6W_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_zjTjowhF, m);
}

void Heavy_vintage::cBinop_ki5Lr5qF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_wYD80uOk_sendMessage);
}

void Heavy_vintage::cBinop_wYD80uOk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gfOcjXhy, HV_BINOP_DIVIDE, 0, m, &cBinop_gfOcjXhy_sendMessage);
}

void Heavy_vintage::cBinop_gfOcjXhy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_edfqjprT_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_7tUegVH5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_9Ty6FFAw_sendMessage);
}

void Heavy_vintage::cBinop_9Ty6FFAw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_rUzejvfU_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_9AFD9KUy_sendMessage);
}

void Heavy_vintage::cVar_6V8HpE68_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_W3kAXlnI_sendMessage);
}

void Heavy_vintage::cMsg_3Wahw5Ld_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_NzZgyW4p_sendMessage);
}

void Heavy_vintage::cSystem_NzZgyW4p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FOr04zbv, HV_BINOP_DIVIDE, 1, m, &cBinop_FOr04zbv_sendMessage);
}

void Heavy_vintage::cBinop_rUzejvfU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_tXnCH3gH_sendMessage);
}

void Heavy_vintage::cBinop_tXnCH3gH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Lxt0ZFlT, m);
}

void Heavy_vintage::cMsg_rtrwrh7n_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_XMHQ3iaT_sendMessage);
}

void Heavy_vintage::cBinop_XMHQ3iaT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_7tUegVH5_sendMessage);
}

void Heavy_vintage::cBinop_9AFD9KUy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_fhBjkBTU, m);
}

void Heavy_vintage::cBinop_W3kAXlnI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_sc9pw9lU_sendMessage);
}

void Heavy_vintage::cBinop_sc9pw9lU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FOr04zbv, HV_BINOP_DIVIDE, 0, m, &cBinop_FOr04zbv_sendMessage);
}

void Heavy_vintage::cBinop_FOr04zbv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_rtrwrh7n_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_2yzJOvDc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_sjZqxsp4_sendMessage);
}

void Heavy_vintage::cBinop_sjZqxsp4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_fLbHwS4e_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_Gh15WBst_sendMessage);
}

void Heavy_vintage::cVar_0gNjIgdn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_JZrSgtfc_sendMessage);
}

void Heavy_vintage::cMsg_diV3s0HP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_np0qEMI8_sendMessage);
}

void Heavy_vintage::cSystem_np0qEMI8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LzQcfkQI, HV_BINOP_DIVIDE, 1, m, &cBinop_LzQcfkQI_sendMessage);
}

void Heavy_vintage::cBinop_fLbHwS4e_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_9n3wR7JK_sendMessage);
}

void Heavy_vintage::cBinop_9n3wR7JK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_06LlGliH, m);
}

void Heavy_vintage::cMsg_0zOUecdq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_K2DpOCEP_sendMessage);
}

void Heavy_vintage::cBinop_K2DpOCEP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_2yzJOvDc_sendMessage);
}

void Heavy_vintage::cBinop_Gh15WBst_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_KdMLNLAY, m);
}

void Heavy_vintage::cBinop_JZrSgtfc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_XyQbiIvh_sendMessage);
}

void Heavy_vintage::cBinop_XyQbiIvh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LzQcfkQI, HV_BINOP_DIVIDE, 0, m, &cBinop_LzQcfkQI_sendMessage);
}

void Heavy_vintage::cBinop_LzQcfkQI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_0zOUecdq_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_n2FpwErp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_csIvMsXT, m);
}

void Heavy_vintage::cSwitchcase_7E1Dgmw8_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x7E64BD01: { // "seed"
      cSlice_onMessage(_c, &Context(_c)->cSlice_NyxRcfWG, 0, m, &cSlice_NyxRcfWG_sendMessage);
      break;
    }
    default: {
      cRandom_onMessage(_c, &Context(_c)->cRandom_3XJsBOl7, 0, m, &cRandom_3XJsBOl7_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cBinop_AENgQTzT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_DZmWJCSc_sendMessage);
}

void Heavy_vintage::cUnop_DZmWJCSc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_XhDnCaiV_sendMessage(_c, 0, m);
}

void Heavy_vintage::cRandom_3XJsBOl7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 8388610.0f, 0, m, &cBinop_AENgQTzT_sendMessage);
}

void Heavy_vintage::cSlice_NyxRcfWG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cRandom_onMessage(_c, &Context(_c)->cRandom_3XJsBOl7, 1, m, &cRandom_3XJsBOl7_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cMsg_XhDnCaiV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 1.0f);
  sVari_onMessage(_c, &Context(_c)->sVari_erM6XHKq, m);
}

void Heavy_vintage::cMsg_8F4CQXeF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_n2xW9s0p_sendMessage);
}

void Heavy_vintage::cSystem_n2xW9s0p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ETmNjONR, HV_BINOP_DIVIDE, 1, m, &cBinop_ETmNjONR_sendMessage);
}

void Heavy_vintage::cVar_VfajfUts_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_dP6sGe8p_sendMessage);
}

void Heavy_vintage::cVar_gc7VN4Wa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.001f, 0, m, &cBinop_R0h1kVRW_sendMessage);
}

void Heavy_vintage::cUnop_FgHVl9Tv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_pnCzX6xe_sendMessage);
}

void Heavy_vintage::cBinop_ETmNjONR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9uUy1uxX, HV_BINOP_MULTIPLY, 1, m, &cBinop_9uUy1uxX_sendMessage);
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_FgHVl9Tv_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_GlAwjXFN, HV_BINOP_DIVIDE, 0, m, &cBinop_GlAwjXFN_sendMessage);
}

void Heavy_vintage::cBinop_dP6sGe8p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ETmNjONR, HV_BINOP_DIVIDE, 0, m, &cBinop_ETmNjONR_sendMessage);
}

void Heavy_vintage::cBinop_GlAwjXFN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_Zxo3wMvq_sendMessage);
}

void Heavy_vintage::cBinop_l766Blbe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_D1pSO9YZ_sendMessage);
}

void Heavy_vintage::cBinop_D1pSO9YZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_POW, 2.0f, 0, m, &cBinop_wPzNKsgf_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_G7OsyyVQ, HV_BINOP_MULTIPLY, 0, m, &cBinop_G7OsyyVQ_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_9uUy1uxX, HV_BINOP_MULTIPLY, 0, m, &cBinop_9uUy1uxX_sendMessage);
}

void Heavy_vintage::cBinop_pnCzX6xe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_G7OsyyVQ, HV_BINOP_MULTIPLY, 1, m, &cBinop_G7OsyyVQ_sendMessage);
}

void Heavy_vintage::cBinop_G7OsyyVQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_UUsflFGD_sendMessage);
}

void Heavy_vintage::cCast_XzvPvEiT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_VfajfUts, 0, m, &cVar_VfajfUts_sendMessage);
}

void Heavy_vintage::cBinop_XWL7GPPD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_GjMxLhGV_sendMessage);
}

void Heavy_vintage::cBinop_GjMxLhGV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_Btb62z5F, 5, m);
}

void Heavy_vintage::cBinop_UUsflFGD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_Btb62z5F, 4, m);
}

void Heavy_vintage::cBinop_RiJhrZfN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iQpd6fVy, HV_BINOP_MULTIPLY, 0, m, &cBinop_iQpd6fVy_sendMessage);
}

void Heavy_vintage::cBinop_9uUy1uxX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PDhhbh9i, HV_BINOP_ADD, 1, m, &cBinop_PDhhbh9i_sendMessage);
}

void Heavy_vintage::cBinop_wPzNKsgf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_XWL7GPPD_sendMessage);
}

void Heavy_vintage::cBinop_PDhhbh9i_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iQpd6fVy, HV_BINOP_MULTIPLY, 1, m, &cBinop_iQpd6fVy_sendMessage);
}

void Heavy_vintage::cBinop_iQpd6fVy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_Btb62z5F, 1, m);
}

void Heavy_vintage::cBinop_R0h1kVRW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GlAwjXFN, HV_BINOP_DIVIDE, 1, m, &cBinop_GlAwjXFN_sendMessage);
}

void Heavy_vintage::cBinop_Zxo3wMvq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_l766Blbe_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_PDhhbh9i, HV_BINOP_ADD, 0, m, &cBinop_PDhhbh9i_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_RiJhrZfN_sendMessage);
}

void Heavy_vintage::cBinop_jEXlFjJg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_Uv18IPko_sendMessage);
}

void Heavy_vintage::cBinop_Uv18IPko_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_f4MZWQhL_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_E4un8G2F_sendMessage);
}

void Heavy_vintage::cVar_mTsozfWa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_HewD1Nzy_sendMessage);
}

void Heavy_vintage::cMsg_yVwKDQ1w_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_TRvgV5ca_sendMessage);
}

void Heavy_vintage::cSystem_TRvgV5ca_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GTpSqp4V, HV_BINOP_DIVIDE, 1, m, &cBinop_GTpSqp4V_sendMessage);
}

void Heavy_vintage::cBinop_f4MZWQhL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_Mdt4Mayv_sendMessage);
}

void Heavy_vintage::cBinop_Mdt4Mayv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_PdJiMpkW, m);
}

void Heavy_vintage::cMsg_c1QMhVOC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_2KGZenBu_sendMessage);
}

void Heavy_vintage::cBinop_2KGZenBu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_jEXlFjJg_sendMessage);
}

void Heavy_vintage::cBinop_E4un8G2F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Tt3qsarl, m);
}

void Heavy_vintage::cBinop_HewD1Nzy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_fJcLOC0z_sendMessage);
}

void Heavy_vintage::cBinop_fJcLOC0z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GTpSqp4V, HV_BINOP_DIVIDE, 0, m, &cBinop_GTpSqp4V_sendMessage);
}

void Heavy_vintage::cBinop_GTpSqp4V_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_c1QMhVOC_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_xK5T0o7a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_GVuszxhp_sendMessage);
}

void Heavy_vintage::cSystem_GVuszxhp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_TxJs6a5i, HV_BINOP_DIVIDE, 1, m, &cBinop_TxJs6a5i_sendMessage);
}

void Heavy_vintage::cVar_fDSn9ACy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_Pk8uPCsQ_sendMessage);
}

void Heavy_vintage::cVar_V5EwM1gV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.001f, 0, m, &cBinop_p7uDvoEl_sendMessage);
}

void Heavy_vintage::cUnop_B4A7JTs7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_jQmE7jjV_sendMessage);
}

void Heavy_vintage::cBinop_TxJs6a5i_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_otKny4Xb, HV_BINOP_MULTIPLY, 1, m, &cBinop_otKny4Xb_sendMessage);
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_B4A7JTs7_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_16LbQ1xM, HV_BINOP_DIVIDE, 0, m, &cBinop_16LbQ1xM_sendMessage);
}

void Heavy_vintage::cBinop_Pk8uPCsQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_TxJs6a5i, HV_BINOP_DIVIDE, 0, m, &cBinop_TxJs6a5i_sendMessage);
}

void Heavy_vintage::cBinop_16LbQ1xM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_f7qsVJie_sendMessage);
}

void Heavy_vintage::cBinop_V1V0P906_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_aq7jXhbK_sendMessage);
}

void Heavy_vintage::cBinop_aq7jXhbK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_POW, 2.0f, 0, m, &cBinop_5SRJpSUp_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_lWEZT0Bt, HV_BINOP_MULTIPLY, 0, m, &cBinop_lWEZT0Bt_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_otKny4Xb, HV_BINOP_MULTIPLY, 0, m, &cBinop_otKny4Xb_sendMessage);
}

void Heavy_vintage::cBinop_jQmE7jjV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_lWEZT0Bt, HV_BINOP_MULTIPLY, 1, m, &cBinop_lWEZT0Bt_sendMessage);
}

void Heavy_vintage::cBinop_lWEZT0Bt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_8F0K5bFO_sendMessage);
}

void Heavy_vintage::cCast_M6mAZj5D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_fDSn9ACy, 0, m, &cVar_fDSn9ACy_sendMessage);
}

void Heavy_vintage::cBinop_jyXu7M4g_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_4VMFX4S7_sendMessage);
}

void Heavy_vintage::cBinop_4VMFX4S7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_ulzMELzo, 5, m);
}

void Heavy_vintage::cBinop_8F0K5bFO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_ulzMELzo, 4, m);
}

void Heavy_vintage::cBinop_qeZBmoDe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ZpYY8hlQ, HV_BINOP_MULTIPLY, 0, m, &cBinop_ZpYY8hlQ_sendMessage);
}

void Heavy_vintage::cBinop_otKny4Xb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_U5NJ003T, HV_BINOP_ADD, 1, m, &cBinop_U5NJ003T_sendMessage);
}

void Heavy_vintage::cBinop_5SRJpSUp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_jyXu7M4g_sendMessage);
}

void Heavy_vintage::cBinop_U5NJ003T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ZpYY8hlQ, HV_BINOP_MULTIPLY, 1, m, &cBinop_ZpYY8hlQ_sendMessage);
}

void Heavy_vintage::cBinop_ZpYY8hlQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_ulzMELzo, 1, m);
}

void Heavy_vintage::cBinop_p7uDvoEl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_16LbQ1xM, HV_BINOP_DIVIDE, 1, m, &cBinop_16LbQ1xM_sendMessage);
}

void Heavy_vintage::cBinop_f7qsVJie_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_V1V0P906_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_U5NJ003T, HV_BINOP_ADD, 0, m, &cBinop_U5NJ003T_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_qeZBmoDe_sendMessage);
}

void Heavy_vintage::cMsg_mQhDC5nj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_Ytvc3ETQ_sendMessage);
}

void Heavy_vintage::cSystem_Ytvc3ETQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_XRmBMRl2, HV_BINOP_DIVIDE, 1, m, &cBinop_XRmBMRl2_sendMessage);
}

void Heavy_vintage::cVar_TtPuIp6X_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_FJw458DQ_sendMessage);
}

void Heavy_vintage::cVar_BRvEJxuj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.001f, 0, m, &cBinop_R2pZdDI1_sendMessage);
}

void Heavy_vintage::cUnop_CrfjOhto_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_I4OQ7fz7_sendMessage);
}

void Heavy_vintage::cBinop_XRmBMRl2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_E0UjboEI, HV_BINOP_MULTIPLY, 1, m, &cBinop_E0UjboEI_sendMessage);
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_CrfjOhto_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_lftSJGOa, HV_BINOP_DIVIDE, 0, m, &cBinop_lftSJGOa_sendMessage);
}

void Heavy_vintage::cBinop_FJw458DQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_XRmBMRl2, HV_BINOP_DIVIDE, 0, m, &cBinop_XRmBMRl2_sendMessage);
}

void Heavy_vintage::cBinop_lftSJGOa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_vNrWZ0OP_sendMessage);
}

void Heavy_vintage::cBinop_kEvbQ61g_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_19KqkbvO_sendMessage);
}

void Heavy_vintage::cBinop_19KqkbvO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_POW, 2.0f, 0, m, &cBinop_EYyc5sU6_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_XRR8eR40, HV_BINOP_MULTIPLY, 0, m, &cBinop_XRR8eR40_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_E0UjboEI, HV_BINOP_MULTIPLY, 0, m, &cBinop_E0UjboEI_sendMessage);
}

void Heavy_vintage::cBinop_I4OQ7fz7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_XRR8eR40, HV_BINOP_MULTIPLY, 1, m, &cBinop_XRR8eR40_sendMessage);
}

void Heavy_vintage::cBinop_XRR8eR40_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_wryMCWqE_sendMessage);
}

void Heavy_vintage::cCast_66TVnALX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_TtPuIp6X, 0, m, &cVar_TtPuIp6X_sendMessage);
}

void Heavy_vintage::cBinop_3qmiJYCc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_yPwKBxlr_sendMessage);
}

void Heavy_vintage::cBinop_yPwKBxlr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_LJSveXR4, 5, m);
}

void Heavy_vintage::cBinop_wryMCWqE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_LJSveXR4, 4, m);
}

void Heavy_vintage::cBinop_uuZvSjAL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_kMtp1S7x, HV_BINOP_MULTIPLY, 0, m, &cBinop_kMtp1S7x_sendMessage);
}

void Heavy_vintage::cBinop_E0UjboEI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PUCRVt2I, HV_BINOP_ADD, 1, m, &cBinop_PUCRVt2I_sendMessage);
}

void Heavy_vintage::cBinop_EYyc5sU6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_3qmiJYCc_sendMessage);
}

void Heavy_vintage::cBinop_PUCRVt2I_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_kMtp1S7x, HV_BINOP_MULTIPLY, 1, m, &cBinop_kMtp1S7x_sendMessage);
}

void Heavy_vintage::cBinop_kMtp1S7x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sBiquad_k_onMessage(&Context(_c)->sBiquad_k_LJSveXR4, 1, m);
}

void Heavy_vintage::cBinop_R2pZdDI1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_lftSJGOa, HV_BINOP_DIVIDE, 1, m, &cBinop_lftSJGOa_sendMessage);
}

void Heavy_vintage::cBinop_vNrWZ0OP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_kEvbQ61g_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_PUCRVt2I, HV_BINOP_ADD, 0, m, &cBinop_PUCRVt2I_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_uuZvSjAL_sendMessage);
}

void Heavy_vintage::cVar_nyl46gmf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HlvEFyQy, HV_BINOP_MULTIPLY, 0, m, &cBinop_HlvEFyQy_sendMessage);
}

void Heavy_vintage::cMsg_JWMR9UDV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_NtH987cf_sendMessage);
}

void Heavy_vintage::cSystem_NtH987cf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_25ZJcsGp_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_HlvEFyQy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_7Iwy0wg4_sendMessage);
}

void Heavy_vintage::cBinop_eaTmHaMs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HlvEFyQy, HV_BINOP_MULTIPLY, 1, m, &cBinop_HlvEFyQy_sendMessage);
}

void Heavy_vintage::cMsg_25ZJcsGp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_eaTmHaMs_sendMessage);
}

void Heavy_vintage::cBinop_7Iwy0wg4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_NwJ00Nij_sendMessage);
}

void Heavy_vintage::cBinop_NwJ00Nij_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_Tbw5XGCA_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_NKGIsr5B, m);
}

void Heavy_vintage::cBinop_Tbw5XGCA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_vkj0Uvo9, m);
}

void Heavy_vintage::cVar_ur0lVsC9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_nyl46gmf, 0, m, &cVar_nyl46gmf_sendMessage);
}

void Heavy_vintage::cVar_NbR467Za_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_S9kPJPyw, HV_BINOP_MULTIPLY, 0, m, &cBinop_S9kPJPyw_sendMessage);
}

void Heavy_vintage::cMsg_rZLlR5SI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_0DmGDmDt_sendMessage);
}

void Heavy_vintage::cSystem_0DmGDmDt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_j66p9VKm_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_S9kPJPyw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_t88dVfBy_sendMessage);
}

void Heavy_vintage::cBinop_HYsVlch6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_S9kPJPyw, HV_BINOP_MULTIPLY, 1, m, &cBinop_S9kPJPyw_sendMessage);
}

void Heavy_vintage::cMsg_j66p9VKm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_HYsVlch6_sendMessage);
}

void Heavy_vintage::cBinop_t88dVfBy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_FQpYcjNB_sendMessage);
}

void Heavy_vintage::cBinop_FQpYcjNB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_FmwXSus6_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_GklIvEoG, m);
}

void Heavy_vintage::cBinop_FmwXSus6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_mVY14P8w, m);
}

void Heavy_vintage::cBinop_WzMqaD3O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_kDRHw5wQ_sendMessage);
}

void Heavy_vintage::cBinop_kDRHw5wQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_XIP40fvl_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_tD4RYKNv_sendMessage);
}

void Heavy_vintage::cVar_ot9jWXHt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_gGVdnWcV_sendMessage);
}

void Heavy_vintage::cMsg_fgrq0zWw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_GcWrUU5c_sendMessage);
}

void Heavy_vintage::cSystem_GcWrUU5c_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_uJLhWCp7, HV_BINOP_DIVIDE, 1, m, &cBinop_uJLhWCp7_sendMessage);
}

void Heavy_vintage::cBinop_XIP40fvl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_ubiXMTuj_sendMessage);
}

void Heavy_vintage::cBinop_ubiXMTuj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_a2WcEuty, m);
}

void Heavy_vintage::cMsg_IXy13iEE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_Rt4MnMLJ_sendMessage);
}

void Heavy_vintage::cBinop_Rt4MnMLJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_WzMqaD3O_sendMessage);
}

void Heavy_vintage::cBinop_tD4RYKNv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_6m9XitVK, m);
}

void Heavy_vintage::cBinop_gGVdnWcV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_w1FSSoGi_sendMessage);
}

void Heavy_vintage::cBinop_w1FSSoGi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_uJLhWCp7, HV_BINOP_DIVIDE, 0, m, &cBinop_uJLhWCp7_sendMessage);
}

void Heavy_vintage::cBinop_uJLhWCp7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_IXy13iEE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_CCsvYRDD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_aqM7hgLK_sendMessage);
}

void Heavy_vintage::cBinop_aqM7hgLK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_Q9UXgMPi_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_2zeeDuf7_sendMessage);
}

void Heavy_vintage::cVar_TzgdBb6f_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_TOoXbCqo_sendMessage);
}

void Heavy_vintage::cMsg_ZrfjIx0C_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_el4TDUkt_sendMessage);
}

void Heavy_vintage::cSystem_el4TDUkt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_DYt1z0Mf, HV_BINOP_DIVIDE, 1, m, &cBinop_DYt1z0Mf_sendMessage);
}

void Heavy_vintage::cBinop_Q9UXgMPi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_d2UMiSC4_sendMessage);
}

void Heavy_vintage::cBinop_d2UMiSC4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_ianZglES, m);
}

void Heavy_vintage::cMsg_cyoLOp6Q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_ycoAilT5_sendMessage);
}

void Heavy_vintage::cBinop_ycoAilT5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_CCsvYRDD_sendMessage);
}

void Heavy_vintage::cBinop_2zeeDuf7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_wE3pRsfS, m);
}

void Heavy_vintage::cBinop_TOoXbCqo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_TdJOmgtv_sendMessage);
}

void Heavy_vintage::cBinop_TdJOmgtv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_DYt1z0Mf, HV_BINOP_DIVIDE, 0, m, &cBinop_DYt1z0Mf_sendMessage);
}

void Heavy_vintage::cBinop_DYt1z0Mf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_cyoLOp6Q_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_6ujOHb4H_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_HUtDRDfL_sendMessage);
}

void Heavy_vintage::cBinop_HUtDRDfL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_g22eRE1I_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_j2KeNVw7_sendMessage);
}

void Heavy_vintage::cVar_OhYGDY5g_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_qQDdEaeM_sendMessage);
}

void Heavy_vintage::cMsg_n92zR9BG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_ExLXFi38_sendMessage);
}

void Heavy_vintage::cSystem_ExLXFi38_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_AuBYylmM, HV_BINOP_DIVIDE, 1, m, &cBinop_AuBYylmM_sendMessage);
}

void Heavy_vintage::cBinop_g22eRE1I_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_mXoTwHOH_sendMessage);
}

void Heavy_vintage::cBinop_mXoTwHOH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_KiJBzDKt, m);
}

void Heavy_vintage::cMsg_T95vHqnm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_dYJFr5kd_sendMessage);
}

void Heavy_vintage::cBinop_dYJFr5kd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_6ujOHb4H_sendMessage);
}

void Heavy_vintage::cBinop_j2KeNVw7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_73guX7zd, m);
}

void Heavy_vintage::cBinop_qQDdEaeM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_GynmzLxp_sendMessage);
}

void Heavy_vintage::cBinop_GynmzLxp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_AuBYylmM, HV_BINOP_DIVIDE, 0, m, &cBinop_AuBYylmM_sendMessage);
}

void Heavy_vintage::cBinop_AuBYylmM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_T95vHqnm_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_aMytz9T2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_RdsnUgcK_sendMessage);
}

void Heavy_vintage::cBinop_RdsnUgcK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_GaVzEVLr_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_NMiy2DZP_sendMessage);
}

void Heavy_vintage::cVar_B7MqHe56_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_mqQSuBkq_sendMessage);
}

void Heavy_vintage::cMsg_rBoHv29U_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_x3OyDhrp_sendMessage);
}

void Heavy_vintage::cSystem_x3OyDhrp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_szIMQdBZ, HV_BINOP_DIVIDE, 1, m, &cBinop_szIMQdBZ_sendMessage);
}

void Heavy_vintage::cBinop_GaVzEVLr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_1U6KnAQf_sendMessage);
}

void Heavy_vintage::cBinop_1U6KnAQf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_eXaokqWK, m);
}

void Heavy_vintage::cMsg_t1nfpaxz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_orgh8lka_sendMessage);
}

void Heavy_vintage::cBinop_orgh8lka_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_aMytz9T2_sendMessage);
}

void Heavy_vintage::cBinop_NMiy2DZP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_WBrNHNai, m);
}

void Heavy_vintage::cBinop_mqQSuBkq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 6.28319f, 0, m, &cBinop_v9thgRDa_sendMessage);
}

void Heavy_vintage::cBinop_v9thgRDa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_szIMQdBZ, HV_BINOP_DIVIDE, 0, m, &cBinop_szIMQdBZ_sendMessage);
}

void Heavy_vintage::cBinop_szIMQdBZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_t1nfpaxz_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_R1RThCvW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ZrNa0UQb, HV_BINOP_MULTIPLY, 0, m, &cBinop_ZrNa0UQb_sendMessage);
}

void Heavy_vintage::cMsg_zAzvdsto_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_hcfrkl8F_sendMessage);
}

void Heavy_vintage::cSystem_hcfrkl8F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_rr32nyn6_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_ZrNa0UQb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_j8MoNDe9_sendMessage);
}

void Heavy_vintage::cBinop_AKdB3PY7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ZrNa0UQb, HV_BINOP_MULTIPLY, 1, m, &cBinop_ZrNa0UQb_sendMessage);
}

void Heavy_vintage::cMsg_rr32nyn6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_AKdB3PY7_sendMessage);
}

void Heavy_vintage::cBinop_j8MoNDe9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_kBHG2ilC_sendMessage);
}

void Heavy_vintage::cBinop_kBHG2ilC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_D74CCdVm_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_Oou9g9u5, m);
}

void Heavy_vintage::cBinop_D74CCdVm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_B2ji7U1M, m);
}

void Heavy_vintage::cVar_GsmyK7P3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9WJwwCxo, HV_BINOP_MULTIPLY, 0, m, &cBinop_9WJwwCxo_sendMessage);
}

void Heavy_vintage::cMsg_bwLIxsUL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_pl1rbt6T_sendMessage);
}

void Heavy_vintage::cSystem_pl1rbt6T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_b8qJHKqF_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_9WJwwCxo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_HDgOeIQm_sendMessage);
}

void Heavy_vintage::cBinop_pvpURBYt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9WJwwCxo, HV_BINOP_MULTIPLY, 1, m, &cBinop_9WJwwCxo_sendMessage);
}

void Heavy_vintage::cMsg_b8qJHKqF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_pvpURBYt_sendMessage);
}

void Heavy_vintage::cBinop_HDgOeIQm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_eou0YlX4_sendMessage);
}

void Heavy_vintage::cBinop_eou0YlX4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_B915I6Ra_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_QRFW1bO7, m);
}

void Heavy_vintage::cBinop_B915I6Ra_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Dc3AlMUP, m);
}

void Heavy_vintage::cVar_j1MN77tY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_lZsV7cq0, HV_BINOP_MULTIPLY, 0, m, &cBinop_lZsV7cq0_sendMessage);
}

void Heavy_vintage::cMsg_yn9GrkeR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_mhymBY5m_sendMessage);
}

void Heavy_vintage::cSystem_mhymBY5m_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_roYGdjj2_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_lZsV7cq0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_ekxqt0sE_sendMessage);
}

void Heavy_vintage::cBinop_B7rwPzeV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_lZsV7cq0, HV_BINOP_MULTIPLY, 1, m, &cBinop_lZsV7cq0_sendMessage);
}

void Heavy_vintage::cMsg_roYGdjj2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_B7rwPzeV_sendMessage);
}

void Heavy_vintage::cBinop_ekxqt0sE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_byvjjpDX_sendMessage);
}

void Heavy_vintage::cBinop_byvjjpDX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_qfVEiMJa_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_BtuKEMpH, m);
}

void Heavy_vintage::cBinop_qfVEiMJa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_5LdtOZmj, m);
}

void Heavy_vintage::cVar_ktGOhP29_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dS1oXsmk, HV_BINOP_MULTIPLY, 0, m, &cBinop_dS1oXsmk_sendMessage);
}

void Heavy_vintage::cMsg_MndEJ5lN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_WKLhVlMS_sendMessage);
}

void Heavy_vintage::cSystem_WKLhVlMS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_YdkNQs5z_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_dS1oXsmk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_CDXQJriJ_sendMessage);
}

void Heavy_vintage::cBinop_xigViQ1z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dS1oXsmk, HV_BINOP_MULTIPLY, 1, m, &cBinop_dS1oXsmk_sendMessage);
}

void Heavy_vintage::cMsg_YdkNQs5z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_xigViQ1z_sendMessage);
}

void Heavy_vintage::cBinop_CDXQJriJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_MpnqRVRI_sendMessage);
}

void Heavy_vintage::cBinop_MpnqRVRI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_Fmhyi2Sd_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_YH4Ig9c7, m);
}

void Heavy_vintage::cBinop_Fmhyi2Sd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Q9bGJlKz, m);
}

void Heavy_vintage::cMsg_8ZOoeAV8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_2HLylzPP_sendMessage);
}

void Heavy_vintage::cSystem_2HLylzPP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_0HIbfnDd_sendMessage);
}

void Heavy_vintage::cDelay_Gh98NXS8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_Gh98NXS8, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_pKO0VSWb, 0, m, &cDelay_pKO0VSWb_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_Gh98NXS8, 0, m, &cDelay_Gh98NXS8_sendMessage);
  sTabwrite_onMessage(_c, &Context(_c)->sTabwrite_GVcqZ8Ey, 1, m, NULL);
}

void Heavy_vintage::cDelay_pKO0VSWb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_pKO0VSWb, m);
  cMsg_S8cTvgU9_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_nxwrWPaO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_rn5EqWfD_sendMessage(_c, 0, m);
}

void Heavy_vintage::hTable_HCymfMdU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_BNYBEZfW_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_Gh98NXS8, 2, m, &cDelay_Gh98NXS8_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_QIb4FcNJ_sendMessage);
}

void Heavy_vintage::cMsg_rn5EqWfD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "resize");
  msg_setElementToFrom(m, 1, n, 0);
  hTable_onMessage(_c, &Context(_c)->hTable_HCymfMdU, 0, m, &hTable_HCymfMdU_sendMessage);
}

void Heavy_vintage::cBinop_0HIbfnDd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 500.0f, 0, m, &cBinop_nxwrWPaO_sendMessage);
}

void Heavy_vintage::cMsg_S8cTvgU9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "mirror");
  hTable_onMessage(_c, &Context(_c)->hTable_HCymfMdU, 0, m, &hTable_HCymfMdU_sendMessage);
}

void Heavy_vintage::cCast_QIb4FcNJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_Gh98NXS8, 0, m, &cDelay_Gh98NXS8_sendMessage);
}

void Heavy_vintage::cMsg_BNYBEZfW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cDelay_onMessage(_c, &Context(_c)->cDelay_pKO0VSWb, 2, m, &cDelay_pKO0VSWb_sendMessage);
}

void Heavy_vintage::cTabhead_oR1cmxX1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_w8VYf79Z, HV_BINOP_SUBTRACT, 0, m, &cBinop_w8VYf79Z_sendMessage);
}

void Heavy_vintage::cMsg_eM6Mh5lE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_tugTlIiU_sendMessage);
}

void Heavy_vintage::cSystem_tugTlIiU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_PvPI7tlK_sendMessage);
}

void Heavy_vintage::cVar_QHMDORlo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_pMsN9DSd_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_gtfi6zMh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_gtfi6zMh, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_DJ8dAzlX, 0, m, &cDelay_DJ8dAzlX_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_wPCrdywF, 0, m, &sTabread_wPCrdywF_sendMessage);
}

void Heavy_vintage::cDelay_DJ8dAzlX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_DJ8dAzlX, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_wPCrdywF, 0, m, &sTabread_wPCrdywF_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_DJ8dAzlX, 0, m, &cDelay_DJ8dAzlX_sendMessage);
}

void Heavy_vintage::sTabread_wPCrdywF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_Ir3trtUz, HV_BINOP_SUBTRACT, 0, m, &cBinop_Ir3trtUz_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_Ix3o47FS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Cifega05, HV_BINOP_MAX, 0, m, &cBinop_Cifega05_sendMessage);
}

void Heavy_vintage::cBinop_PvPI7tlK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Ix3o47FS, HV_BINOP_MULTIPLY, 0, m, &cBinop_Ix3o47FS_sendMessage);
}

void Heavy_vintage::cBinop_w8VYf79Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_SfkNKPZx_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_wPCrdywF, 0, m, &sTabread_wPCrdywF_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_PYWMpJpC_sendMessage);
}

void Heavy_vintage::cSystem_PoHDcE8B_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Ir3trtUz, HV_BINOP_SUBTRACT, 1, m, &cBinop_Ir3trtUz_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_DJ8dAzlX, 2, m, &cDelay_DJ8dAzlX_sendMessage);
}

void Heavy_vintage::cMsg_pMsN9DSd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_PoHDcE8B_sendMessage);
}

void Heavy_vintage::cMsg_SfkNKPZx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_gtfi6zMh, 0, m, &cDelay_gtfi6zMh_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_DJ8dAzlX, 0, m, &cDelay_DJ8dAzlX_sendMessage);
}

void Heavy_vintage::cMsg_at1VK4kB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_Cifega05, HV_BINOP_MAX, 1, m, &cBinop_Cifega05_sendMessage);
}

void Heavy_vintage::cBinop_Cifega05_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_w8VYf79Z, HV_BINOP_SUBTRACT, 1, m, &cBinop_w8VYf79Z_sendMessage);
}

void Heavy_vintage::cCast_PYWMpJpC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_gtfi6zMh, 0, m, &cDelay_gtfi6zMh_sendMessage);
}

void Heavy_vintage::cBinop_W1B0XrBw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_gtfi6zMh, 2, m, &cDelay_gtfi6zMh_sendMessage);
}

void Heavy_vintage::cBinop_Ir3trtUz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_W1B0XrBw_sendMessage);
}

void Heavy_vintage::cCast_F084kEYw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_QHMDORlo, 0, m, &cVar_QHMDORlo_sendMessage);
  cMsg_eM6Mh5lE_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_oR1cmxX1, 0, m, &cTabhead_oR1cmxX1_sendMessage);
}

void Heavy_vintage::cSwitchcase_M1yfCByM_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_wy0CVfxI_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_wy0CVfxI_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_czzWvNqb_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_O5LRurzZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_O5LRurzZ, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_O5LRurzZ, 0, m, &cDelay_O5LRurzZ_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_XH1PcvO4, 1, m);
  cMsg_FklVc8Xm_sendMessage(_c, 0, m);
  cMsg_BY9thCS4_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_czzWvNqb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_wy0CVfxI_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_O5LRurzZ, 0, m, &cDelay_O5LRurzZ_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_XH1PcvO4, 1, m);
  cMsg_FklVc8Xm_sendMessage(_c, 0, m);
  cMsg_BY9thCS4_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_cdNhOTmr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_3jv5pFza_sendMessage);
}

void Heavy_vintage::cSystem_3jv5pFza_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_FOtvLQ4o_sendMessage);
}

void Heavy_vintage::cVar_1J3sWEdz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_yNpow84T, HV_BINOP_MULTIPLY, 0, m, &cBinop_yNpow84T_sendMessage);
}

void Heavy_vintage::cMsg_wy0CVfxI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_O5LRurzZ, 0, m, &cDelay_O5LRurzZ_sendMessage);
}

void Heavy_vintage::cBinop_VcFEyOLJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_O5LRurzZ, 2, m, &cDelay_O5LRurzZ_sendMessage);
}

void Heavy_vintage::cBinop_FOtvLQ4o_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_yNpow84T, HV_BINOP_MULTIPLY, 1, m, &cBinop_yNpow84T_sendMessage);
}

void Heavy_vintage::cBinop_yNpow84T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_VcFEyOLJ_sendMessage);
}

void Heavy_vintage::sSample_XH1PcvO4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_SGKe8bSd, 0, m, &cVar_SGKe8bSd_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_L4vyP3KN, 0, m, &cVar_L4vyP3KN_sendMessage);
}

void Heavy_vintage::cIf_48N6KbiQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      sVarf_onMessage(_c, &Context(_c)->sVarf_VWbHPpVt, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_1n1o64xP_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_KCAQCgGb_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_KCAQCgGb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_QCveMsSr, 0, m, &cVar_QCveMsSr_sendMessage);
}

void Heavy_vintage::cIf_GJuijZD6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      sVarf_onMessage(_c, &Context(_c)->sVarf_F0EWuV3Q, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_YHooLpWJ_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_QmTgbhwE_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_QmTgbhwE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_gnwODBV7, 0, m, &cVar_gnwODBV7_sendMessage);
}

void Heavy_vintage::cVar_yqaROK8s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HjbvRlfb, HV_BINOP_MULTIPLY, 0, m, &cBinop_HjbvRlfb_sendMessage);
}

void Heavy_vintage::cMsg_tIxh7Fxv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_ftbpOi7K_sendMessage);
}

void Heavy_vintage::cSystem_ftbpOi7K_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_XXJK2r7e_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_HjbvRlfb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_7Kc9BIym_sendMessage);
}

void Heavy_vintage::cBinop_4XgfOFFJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HjbvRlfb, HV_BINOP_MULTIPLY, 1, m, &cBinop_HjbvRlfb_sendMessage);
}

void Heavy_vintage::cMsg_XXJK2r7e_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_4XgfOFFJ_sendMessage);
}

void Heavy_vintage::cBinop_7Kc9BIym_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_qVnhyCUn_sendMessage);
}

void Heavy_vintage::cBinop_qVnhyCUn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_rbRgqB8N_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_IVCnp3pI, m);
}

void Heavy_vintage::cBinop_rbRgqB8N_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_C6wq7kyK, m);
}

void Heavy_vintage::cVar_0urpeQ1N_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HweSOILY, HV_BINOP_MULTIPLY, 0, m, &cBinop_HweSOILY_sendMessage);
}

void Heavy_vintage::cMsg_QS32VkAk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_8fzf3nov_sendMessage);
}

void Heavy_vintage::cSystem_8fzf3nov_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_61zvIM5m_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_HweSOILY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_rPCEGdoC_sendMessage);
}

void Heavy_vintage::cBinop_a2SujJM8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HweSOILY, HV_BINOP_MULTIPLY, 1, m, &cBinop_HweSOILY_sendMessage);
}

void Heavy_vintage::cMsg_61zvIM5m_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_a2SujJM8_sendMessage);
}

void Heavy_vintage::cBinop_rPCEGdoC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_Ta8Oh1VR_sendMessage);
}

void Heavy_vintage::cBinop_Ta8Oh1VR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_mn8Mu1Dp_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_4WlC2klg, m);
}

void Heavy_vintage::cBinop_mn8Mu1Dp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_aOU5jyU8, m);
}

void Heavy_vintage::cTabhead_W1JOpUpF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_3v4SAraC, HV_BINOP_SUBTRACT, 0, m, &cBinop_3v4SAraC_sendMessage);
}

void Heavy_vintage::cMsg_yFi8e29K_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_nGk2TxXb_sendMessage);
}

void Heavy_vintage::cSystem_nGk2TxXb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_bb0Th4ls_sendMessage);
}

void Heavy_vintage::cVar_lExpVcZ1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_CSg7SRrQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_N3CAlGdF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_N3CAlGdF, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_G2G5qiem, 0, m, &cDelay_G2G5qiem_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_mfIfrrL3, 0, m, &sTabread_mfIfrrL3_sendMessage);
}

void Heavy_vintage::cDelay_G2G5qiem_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_G2G5qiem, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_mfIfrrL3, 0, m, &sTabread_mfIfrrL3_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_G2G5qiem, 0, m, &cDelay_G2G5qiem_sendMessage);
}

void Heavy_vintage::sTabread_mfIfrrL3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_vQ2b042e, HV_BINOP_SUBTRACT, 0, m, &cBinop_vQ2b042e_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_ZzbyfOIl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_tzgjHtRD, HV_BINOP_MAX, 0, m, &cBinop_tzgjHtRD_sendMessage);
}

void Heavy_vintage::cBinop_bb0Th4ls_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ZzbyfOIl, HV_BINOP_MULTIPLY, 0, m, &cBinop_ZzbyfOIl_sendMessage);
}

void Heavy_vintage::cBinop_3v4SAraC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_WefollPV_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_mfIfrrL3, 0, m, &sTabread_mfIfrrL3_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_kC3MgI26_sendMessage);
}

void Heavy_vintage::cSystem_gBr88r4F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_vQ2b042e, HV_BINOP_SUBTRACT, 1, m, &cBinop_vQ2b042e_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_G2G5qiem, 2, m, &cDelay_G2G5qiem_sendMessage);
}

void Heavy_vintage::cMsg_CSg7SRrQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_gBr88r4F_sendMessage);
}

void Heavy_vintage::cMsg_WefollPV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_N3CAlGdF, 0, m, &cDelay_N3CAlGdF_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_G2G5qiem, 0, m, &cDelay_G2G5qiem_sendMessage);
}

void Heavy_vintage::cMsg_IOjenCGf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_tzgjHtRD, HV_BINOP_MAX, 1, m, &cBinop_tzgjHtRD_sendMessage);
}

void Heavy_vintage::cBinop_tzgjHtRD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_3v4SAraC, HV_BINOP_SUBTRACT, 1, m, &cBinop_3v4SAraC_sendMessage);
}

void Heavy_vintage::cCast_kC3MgI26_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_N3CAlGdF, 0, m, &cDelay_N3CAlGdF_sendMessage);
}

void Heavy_vintage::cBinop_qH1pz5P6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_N3CAlGdF, 2, m, &cDelay_N3CAlGdF_sendMessage);
}

void Heavy_vintage::cBinop_vQ2b042e_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_qH1pz5P6_sendMessage);
}

void Heavy_vintage::cCast_Fd9V50uh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_lExpVcZ1, 0, m, &cVar_lExpVcZ1_sendMessage);
  cMsg_yFi8e29K_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_W1JOpUpF, 0, m, &cTabhead_W1JOpUpF_sendMessage);
}

void Heavy_vintage::cMsg_0GmMko38_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_kQqYccKa_sendMessage);
}

void Heavy_vintage::cSystem_kQqYccKa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_PglMHyro_sendMessage);
}

void Heavy_vintage::cDelay_67emcTPF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_67emcTPF, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_VNvUBKpZ, 0, m, &cDelay_VNvUBKpZ_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_67emcTPF, 0, m, &cDelay_67emcTPF_sendMessage);
  sTabwrite_onMessage(_c, &Context(_c)->sTabwrite_bJcoHcsf, 1, m, NULL);
}

void Heavy_vintage::cDelay_VNvUBKpZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_VNvUBKpZ, m);
  cMsg_6PIaKd2K_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_y1ascoYg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_tsj9YD3Z_sendMessage(_c, 0, m);
}

void Heavy_vintage::hTable_8Bg4adqR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_gHK24bih_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_67emcTPF, 2, m, &cDelay_67emcTPF_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_guCsOeuc_sendMessage);
}

void Heavy_vintage::cMsg_tsj9YD3Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "resize");
  msg_setElementToFrom(m, 1, n, 0);
  hTable_onMessage(_c, &Context(_c)->hTable_8Bg4adqR, 0, m, &hTable_8Bg4adqR_sendMessage);
}

void Heavy_vintage::cBinop_PglMHyro_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 100.0f, 0, m, &cBinop_y1ascoYg_sendMessage);
}

void Heavy_vintage::cMsg_6PIaKd2K_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "mirror");
  hTable_onMessage(_c, &Context(_c)->hTable_8Bg4adqR, 0, m, &hTable_8Bg4adqR_sendMessage);
}

void Heavy_vintage::cCast_guCsOeuc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_67emcTPF, 0, m, &cDelay_67emcTPF_sendMessage);
}

void Heavy_vintage::cMsg_gHK24bih_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cDelay_onMessage(_c, &Context(_c)->cDelay_VNvUBKpZ, 2, m, &cDelay_VNvUBKpZ_sendMessage);
}

void Heavy_vintage::cTabhead_wOIOPYtX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CZ87ZADX, HV_BINOP_SUBTRACT, 0, m, &cBinop_CZ87ZADX_sendMessage);
}

void Heavy_vintage::cMsg_ifRFzh3O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_n1vzg9fo_sendMessage);
}

void Heavy_vintage::cSystem_n1vzg9fo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_NXxTD9RS_sendMessage);
}

void Heavy_vintage::cVar_HuqhGt3L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_NdJkPwEl_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_dcsWg8t2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_dcsWg8t2, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_O1cofMqT, 0, m, &cDelay_O1cofMqT_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_cJ8pFxoE, 0, m, &sTabread_cJ8pFxoE_sendMessage);
}

void Heavy_vintage::cDelay_O1cofMqT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_O1cofMqT, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_cJ8pFxoE, 0, m, &sTabread_cJ8pFxoE_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_O1cofMqT, 0, m, &cDelay_O1cofMqT_sendMessage);
}

void Heavy_vintage::sTabread_cJ8pFxoE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_SbPTHJeP, HV_BINOP_SUBTRACT, 0, m, &cBinop_SbPTHJeP_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_qp3GChQp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MUuCXQDt, HV_BINOP_MAX, 0, m, &cBinop_MUuCXQDt_sendMessage);
}

void Heavy_vintage::cBinop_NXxTD9RS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_qp3GChQp, HV_BINOP_MULTIPLY, 0, m, &cBinop_qp3GChQp_sendMessage);
}

void Heavy_vintage::cBinop_CZ87ZADX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_nglcZlUa_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_cJ8pFxoE, 0, m, &sTabread_cJ8pFxoE_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_ghXFbL7j_sendMessage);
}

void Heavy_vintage::cSystem_mb3uYdGk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SbPTHJeP, HV_BINOP_SUBTRACT, 1, m, &cBinop_SbPTHJeP_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_O1cofMqT, 2, m, &cDelay_O1cofMqT_sendMessage);
}

void Heavy_vintage::cMsg_NdJkPwEl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_mb3uYdGk_sendMessage);
}

void Heavy_vintage::cMsg_nglcZlUa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_dcsWg8t2, 0, m, &cDelay_dcsWg8t2_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_O1cofMqT, 0, m, &cDelay_O1cofMqT_sendMessage);
}

void Heavy_vintage::cMsg_MWTqtmMc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_MUuCXQDt, HV_BINOP_MAX, 1, m, &cBinop_MUuCXQDt_sendMessage);
}

void Heavy_vintage::cBinop_MUuCXQDt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CZ87ZADX, HV_BINOP_SUBTRACT, 1, m, &cBinop_CZ87ZADX_sendMessage);
}

void Heavy_vintage::cCast_ghXFbL7j_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_dcsWg8t2, 0, m, &cDelay_dcsWg8t2_sendMessage);
}

void Heavy_vintage::cBinop_C7ENzdGO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_dcsWg8t2, 2, m, &cDelay_dcsWg8t2_sendMessage);
}

void Heavy_vintage::cBinop_SbPTHJeP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_C7ENzdGO_sendMessage);
}

void Heavy_vintage::cCast_dXi8h5AS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_HuqhGt3L, 0, m, &cVar_HuqhGt3L_sendMessage);
  cMsg_ifRFzh3O_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_wOIOPYtX, 0, m, &cTabhead_wOIOPYtX_sendMessage);
}

void Heavy_vintage::cTabhead_0XYNHFhq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Isj80BLU, HV_BINOP_SUBTRACT, 0, m, &cBinop_Isj80BLU_sendMessage);
}

void Heavy_vintage::cMsg_g1Fe0c2D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_giFpUlf9_sendMessage);
}

void Heavy_vintage::cSystem_giFpUlf9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_qrmIWNlK_sendMessage);
}

void Heavy_vintage::cVar_kbTJznbz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_xnTd2h1h_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_OJjEksYN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_OJjEksYN, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_SXmMhCIm, 0, m, &cDelay_SXmMhCIm_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_VGUmzo0O, 0, m, &sTabread_VGUmzo0O_sendMessage);
}

void Heavy_vintage::cDelay_SXmMhCIm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_SXmMhCIm, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_VGUmzo0O, 0, m, &sTabread_VGUmzo0O_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_SXmMhCIm, 0, m, &cDelay_SXmMhCIm_sendMessage);
}

void Heavy_vintage::sTabread_VGUmzo0O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_iikF0XEm, HV_BINOP_SUBTRACT, 0, m, &cBinop_iikF0XEm_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_4C4Dt3Ka_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_G9jblRWC, HV_BINOP_MAX, 0, m, &cBinop_G9jblRWC_sendMessage);
}

void Heavy_vintage::cBinop_qrmIWNlK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4C4Dt3Ka, HV_BINOP_MULTIPLY, 0, m, &cBinop_4C4Dt3Ka_sendMessage);
}

void Heavy_vintage::cBinop_Isj80BLU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_4KqLI4hQ_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_VGUmzo0O, 0, m, &sTabread_VGUmzo0O_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Q4jQsfqH_sendMessage);
}

void Heavy_vintage::cSystem_qDV7C1xN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iikF0XEm, HV_BINOP_SUBTRACT, 1, m, &cBinop_iikF0XEm_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_SXmMhCIm, 2, m, &cDelay_SXmMhCIm_sendMessage);
}

void Heavy_vintage::cMsg_xnTd2h1h_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_qDV7C1xN_sendMessage);
}

void Heavy_vintage::cMsg_4KqLI4hQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_OJjEksYN, 0, m, &cDelay_OJjEksYN_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_SXmMhCIm, 0, m, &cDelay_SXmMhCIm_sendMessage);
}

void Heavy_vintage::cMsg_9lYyMB1U_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_G9jblRWC, HV_BINOP_MAX, 1, m, &cBinop_G9jblRWC_sendMessage);
}

void Heavy_vintage::cBinop_G9jblRWC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Isj80BLU, HV_BINOP_SUBTRACT, 1, m, &cBinop_Isj80BLU_sendMessage);
}

void Heavy_vintage::cCast_Q4jQsfqH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_OJjEksYN, 0, m, &cDelay_OJjEksYN_sendMessage);
}

void Heavy_vintage::cBinop_wDHeUo1X_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_OJjEksYN, 2, m, &cDelay_OJjEksYN_sendMessage);
}

void Heavy_vintage::cBinop_iikF0XEm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_wDHeUo1X_sendMessage);
}

void Heavy_vintage::cCast_nO9AvJ2v_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_kbTJznbz, 0, m, &cVar_kbTJznbz_sendMessage);
  cMsg_g1Fe0c2D_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_0XYNHFhq, 0, m, &cTabhead_0XYNHFhq_sendMessage);
}

void Heavy_vintage::cVar_I09Ae2v6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_OCEYxptY_sendMessage);
  cSwitchcase_gsETTsNe_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_OCEYxptY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_I09Ae2v6, 1, m, &cVar_I09Ae2v6_sendMessage);
}

void Heavy_vintage::cSwitchcase_gsETTsNe_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_S1ijY1Iz_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_S1ijY1Iz_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_S31RBOYM_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_uBwRig5r_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_uBwRig5r, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_uBwRig5r, 0, m, &cDelay_uBwRig5r_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_2L4ax2RW, 1, m);
}

void Heavy_vintage::cCast_S31RBOYM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_S1ijY1Iz_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_uBwRig5r, 0, m, &cDelay_uBwRig5r_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_2L4ax2RW, 1, m);
}

void Heavy_vintage::cMsg_4ESy1QIm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_F6ZnBgHd_sendMessage);
}

void Heavy_vintage::cSystem_F6ZnBgHd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_14HuYgU8_sendMessage);
}

void Heavy_vintage::cVar_jXWKxRtu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_U1mSnEna, HV_BINOP_MULTIPLY, 0, m, &cBinop_U1mSnEna_sendMessage);
}

void Heavy_vintage::cMsg_S1ijY1Iz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_uBwRig5r, 0, m, &cDelay_uBwRig5r_sendMessage);
}

void Heavy_vintage::cBinop_kP54YTlj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_uBwRig5r, 2, m, &cDelay_uBwRig5r_sendMessage);
}

void Heavy_vintage::cBinop_14HuYgU8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_U1mSnEna, HV_BINOP_MULTIPLY, 1, m, &cBinop_U1mSnEna_sendMessage);
}

void Heavy_vintage::cBinop_U1mSnEna_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_kP54YTlj_sendMessage);
}

void Heavy_vintage::sSample_2L4ax2RW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.01f, 0, m, &cBinop_4ZuvxOET_sendMessage);
}

void Heavy_vintage::cVar_garNjWkE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_r6d7F7Kn_sendMessage);
  cSwitchcase_qwNdjfD9_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_r6d7F7Kn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_garNjWkE, 1, m, &cVar_garNjWkE_sendMessage);
}

void Heavy_vintage::cSwitchcase_qwNdjfD9_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_XkEvnGHL_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_XkEvnGHL_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_KjmxmpxF_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_c5K9WgEo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_c5K9WgEo, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_c5K9WgEo, 0, m, &cDelay_c5K9WgEo_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_yxiMkwwh, 1, m);
}

void Heavy_vintage::cCast_KjmxmpxF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_XkEvnGHL_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_c5K9WgEo, 0, m, &cDelay_c5K9WgEo_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_yxiMkwwh, 1, m);
}

void Heavy_vintage::cMsg_hMKLaN1Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_GC9zhh7x_sendMessage);
}

void Heavy_vintage::cSystem_GC9zhh7x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_Aw3kFOY6_sendMessage);
}

void Heavy_vintage::cVar_8j7agHMx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_fEECzvjs, HV_BINOP_MULTIPLY, 0, m, &cBinop_fEECzvjs_sendMessage);
}

void Heavy_vintage::cMsg_XkEvnGHL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_c5K9WgEo, 0, m, &cDelay_c5K9WgEo_sendMessage);
}

void Heavy_vintage::cBinop_pvC4Ysm1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_c5K9WgEo, 2, m, &cDelay_c5K9WgEo_sendMessage);
}

void Heavy_vintage::cBinop_Aw3kFOY6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_fEECzvjs, HV_BINOP_MULTIPLY, 1, m, &cBinop_fEECzvjs_sendMessage);
}

void Heavy_vintage::cBinop_fEECzvjs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_pvC4Ysm1_sendMessage);
}

void Heavy_vintage::sSample_yxiMkwwh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.01f, 0, m, &cBinop_q0dzf6pZ_sendMessage);
}

void Heavy_vintage::cTabhead_Unph2VRz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hSSni67C, HV_BINOP_SUBTRACT, 0, m, &cBinop_hSSni67C_sendMessage);
}

void Heavy_vintage::cMsg_pCMmoOHW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_lt9O6TZh_sendMessage);
}

void Heavy_vintage::cSystem_lt9O6TZh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_CrEvQfdW_sendMessage);
}

void Heavy_vintage::cVar_opoIg0Op_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_AHxOdXVR_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_kItQFueh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_kItQFueh, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_ghZyhUGR, 0, m, &cDelay_ghZyhUGR_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_RazFABtq, 0, m, &sTabread_RazFABtq_sendMessage);
}

void Heavy_vintage::cDelay_ghZyhUGR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_ghZyhUGR, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_RazFABtq, 0, m, &sTabread_RazFABtq_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_ghZyhUGR, 0, m, &cDelay_ghZyhUGR_sendMessage);
}

void Heavy_vintage::sTabread_RazFABtq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_BGHAKxkW, HV_BINOP_SUBTRACT, 0, m, &cBinop_BGHAKxkW_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_uxqJlTCA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_pI7T6I4D, HV_BINOP_MAX, 0, m, &cBinop_pI7T6I4D_sendMessage);
}

void Heavy_vintage::cBinop_CrEvQfdW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_uxqJlTCA, HV_BINOP_MULTIPLY, 0, m, &cBinop_uxqJlTCA_sendMessage);
}

void Heavy_vintage::cBinop_hSSni67C_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_lIEflXfJ_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_RazFABtq, 0, m, &sTabread_RazFABtq_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_lGbDw4rl_sendMessage);
}

void Heavy_vintage::cSystem_ajZ5oqk9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_BGHAKxkW, HV_BINOP_SUBTRACT, 1, m, &cBinop_BGHAKxkW_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_ghZyhUGR, 2, m, &cDelay_ghZyhUGR_sendMessage);
}

void Heavy_vintage::cMsg_AHxOdXVR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_ajZ5oqk9_sendMessage);
}

void Heavy_vintage::cMsg_lIEflXfJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_kItQFueh, 0, m, &cDelay_kItQFueh_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_ghZyhUGR, 0, m, &cDelay_ghZyhUGR_sendMessage);
}

void Heavy_vintage::cMsg_aJInHWze_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_pI7T6I4D, HV_BINOP_MAX, 1, m, &cBinop_pI7T6I4D_sendMessage);
}

void Heavy_vintage::cBinop_pI7T6I4D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hSSni67C, HV_BINOP_SUBTRACT, 1, m, &cBinop_hSSni67C_sendMessage);
}

void Heavy_vintage::cCast_lGbDw4rl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_kItQFueh, 0, m, &cDelay_kItQFueh_sendMessage);
}

void Heavy_vintage::cBinop_onmjtvkA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_kItQFueh, 2, m, &cDelay_kItQFueh_sendMessage);
}

void Heavy_vintage::cBinop_BGHAKxkW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_onmjtvkA_sendMessage);
}

void Heavy_vintage::cCast_eEnhUNLE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_opoIg0Op, 0, m, &cVar_opoIg0Op_sendMessage);
  cMsg_pCMmoOHW_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_Unph2VRz, 0, m, &cTabhead_Unph2VRz_sendMessage);
}

void Heavy_vintage::cTabhead_gQcQjX1P_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_laAycI6x, HV_BINOP_SUBTRACT, 0, m, &cBinop_laAycI6x_sendMessage);
}

void Heavy_vintage::cMsg_NVjRxKYB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_7TT4apsc_sendMessage);
}

void Heavy_vintage::cSystem_7TT4apsc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_dEwTK3T2_sendMessage);
}

void Heavy_vintage::cVar_0kvdL3Et_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Vq7UML0p_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_dg6fNWZC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_dg6fNWZC, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_u0jxGteQ, 0, m, &cDelay_u0jxGteQ_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_ypJY6Iq2, 0, m, &sTabread_ypJY6Iq2_sendMessage);
}

void Heavy_vintage::cDelay_u0jxGteQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_u0jxGteQ, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_ypJY6Iq2, 0, m, &sTabread_ypJY6Iq2_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_u0jxGteQ, 0, m, &cDelay_u0jxGteQ_sendMessage);
}

void Heavy_vintage::sTabread_ypJY6Iq2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_Mlu7j7g7, HV_BINOP_SUBTRACT, 0, m, &cBinop_Mlu7j7g7_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_KOYX8Vds_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_cE9Qyaet, HV_BINOP_MAX, 0, m, &cBinop_cE9Qyaet_sendMessage);
}

void Heavy_vintage::cBinop_dEwTK3T2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_KOYX8Vds, HV_BINOP_MULTIPLY, 0, m, &cBinop_KOYX8Vds_sendMessage);
}

void Heavy_vintage::cBinop_laAycI6x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_RuxVfTwx_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_ypJY6Iq2, 0, m, &sTabread_ypJY6Iq2_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Mm5WEtkU_sendMessage);
}

void Heavy_vintage::cSystem_ALwyLqhp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Mlu7j7g7, HV_BINOP_SUBTRACT, 1, m, &cBinop_Mlu7j7g7_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_u0jxGteQ, 2, m, &cDelay_u0jxGteQ_sendMessage);
}

void Heavy_vintage::cMsg_Vq7UML0p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_ALwyLqhp_sendMessage);
}

void Heavy_vintage::cMsg_RuxVfTwx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_dg6fNWZC, 0, m, &cDelay_dg6fNWZC_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_u0jxGteQ, 0, m, &cDelay_u0jxGteQ_sendMessage);
}

void Heavy_vintage::cMsg_sCmNeH6t_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_cE9Qyaet, HV_BINOP_MAX, 1, m, &cBinop_cE9Qyaet_sendMessage);
}

void Heavy_vintage::cBinop_cE9Qyaet_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_laAycI6x, HV_BINOP_SUBTRACT, 1, m, &cBinop_laAycI6x_sendMessage);
}

void Heavy_vintage::cCast_Mm5WEtkU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_dg6fNWZC, 0, m, &cDelay_dg6fNWZC_sendMessage);
}

void Heavy_vintage::cBinop_DfHfd6TJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_dg6fNWZC, 2, m, &cDelay_dg6fNWZC_sendMessage);
}

void Heavy_vintage::cBinop_Mlu7j7g7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_DfHfd6TJ_sendMessage);
}

void Heavy_vintage::cCast_bowqEHA3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_0kvdL3Et, 0, m, &cVar_0kvdL3Et_sendMessage);
  cMsg_NVjRxKYB_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_gQcQjX1P, 0, m, &cTabhead_gQcQjX1P_sendMessage);
}

void Heavy_vintage::cVar_HgennOCO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1aAcDffr, HV_BINOP_MULTIPLY, 0, m, &cBinop_1aAcDffr_sendMessage);
}

void Heavy_vintage::cMsg_ATSxicUw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_LdWa9Kug_sendMessage);
}

void Heavy_vintage::cSystem_LdWa9Kug_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_xCDox1mm_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_1aAcDffr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_dqN0rCUl_sendMessage);
}

void Heavy_vintage::cBinop_mDmALNkf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1aAcDffr, HV_BINOP_MULTIPLY, 1, m, &cBinop_1aAcDffr_sendMessage);
}

void Heavy_vintage::cMsg_xCDox1mm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_mDmALNkf_sendMessage);
}

void Heavy_vintage::cBinop_dqN0rCUl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_iGl9CZIF_sendMessage);
}

void Heavy_vintage::cBinop_iGl9CZIF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_oVYJWaME_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_7bvlRP0i, m);
}

void Heavy_vintage::cBinop_oVYJWaME_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Pud2pyFk, m);
}

void Heavy_vintage::cVar_e6s6ybNv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_qtsvvPBf, HV_BINOP_MULTIPLY, 0, m, &cBinop_qtsvvPBf_sendMessage);
}

void Heavy_vintage::cMsg_X330wHjp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_5nnCYMqo_sendMessage);
}

void Heavy_vintage::cSystem_5nnCYMqo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_YmpEcQ5E_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_qtsvvPBf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_Soi8WzkG_sendMessage);
}

void Heavy_vintage::cBinop_zUpJN8En_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_qtsvvPBf, HV_BINOP_MULTIPLY, 1, m, &cBinop_qtsvvPBf_sendMessage);
}

void Heavy_vintage::cMsg_YmpEcQ5E_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_zUpJN8En_sendMessage);
}

void Heavy_vintage::cBinop_Soi8WzkG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_t0jUukip_sendMessage);
}

void Heavy_vintage::cBinop_t0jUukip_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_kgz9Su4G_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_CycSvtGL, m);
}

void Heavy_vintage::cBinop_kgz9Su4G_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_X8sbPUTP, m);
}

void Heavy_vintage::cVar_Nx9AooK9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_hGDQzRTW_sendMessage);
  cSwitchcase_9gGF90QC_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_hGDQzRTW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Nx9AooK9, 1, m, &cVar_Nx9AooK9_sendMessage);
}

void Heavy_vintage::cSwitchcase_9gGF90QC_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_Vetxe231_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_Vetxe231_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_i31hTeKY_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_mssQxkcD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_mssQxkcD, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_mssQxkcD, 0, m, &cDelay_mssQxkcD_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_x3Mzlfat, 1, m);
}

void Heavy_vintage::cCast_i31hTeKY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Vetxe231_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_mssQxkcD, 0, m, &cDelay_mssQxkcD_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_x3Mzlfat, 1, m);
}

void Heavy_vintage::cMsg_u7RsRWaA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_CJqFEK1T_sendMessage);
}

void Heavy_vintage::cSystem_CJqFEK1T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_ZIFnPqEY_sendMessage);
}

void Heavy_vintage::cVar_qu2zAfQ9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PNRZ0ZqT, HV_BINOP_MULTIPLY, 0, m, &cBinop_PNRZ0ZqT_sendMessage);
}

void Heavy_vintage::cMsg_Vetxe231_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_mssQxkcD, 0, m, &cDelay_mssQxkcD_sendMessage);
}

void Heavy_vintage::cBinop_Cj7G95GI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_mssQxkcD, 2, m, &cDelay_mssQxkcD_sendMessage);
}

void Heavy_vintage::cBinop_ZIFnPqEY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PNRZ0ZqT, HV_BINOP_MULTIPLY, 1, m, &cBinop_PNRZ0ZqT_sendMessage);
}

void Heavy_vintage::cBinop_PNRZ0ZqT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_Cj7G95GI_sendMessage);
}

void Heavy_vintage::sSample_x3Mzlfat_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3000.0f, 0, m, &cBinop_DvTRsRCH_sendMessage);
}

void Heavy_vintage::cSwitchcase_QoEhpnLv_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x7E64BD01: { // "seed"
      cSlice_onMessage(_c, &Context(_c)->cSlice_Kte5xOuK, 0, m, &cSlice_Kte5xOuK_sendMessage);
      break;
    }
    default: {
      cRandom_onMessage(_c, &Context(_c)->cRandom_Vr5D2XOp, 0, m, &cRandom_Vr5D2XOp_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cBinop_nTxWahAJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_cbhE1nFZ_sendMessage);
}

void Heavy_vintage::cUnop_cbhE1nFZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_FjrFL5Qg_sendMessage(_c, 0, m);
}

void Heavy_vintage::cRandom_Vr5D2XOp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 8388610.0f, 0, m, &cBinop_nTxWahAJ_sendMessage);
}

void Heavy_vintage::cSlice_Kte5xOuK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cRandom_onMessage(_c, &Context(_c)->cRandom_Vr5D2XOp, 1, m, &cRandom_Vr5D2XOp_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cMsg_FjrFL5Qg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 1.0f);
  sVari_onMessage(_c, &Context(_c)->sVari_kCn9obLq, m);
}

void Heavy_vintage::cVar_GCeaBSNQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_ijpejcwt_sendMessage);
  cSwitchcase_pONEEIgf_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_ijpejcwt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_GCeaBSNQ, 1, m, &cVar_GCeaBSNQ_sendMessage);
}

void Heavy_vintage::cSwitchcase_pONEEIgf_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_MQmJs4Ij_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_MQmJs4Ij_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_4HzTSnqL_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_1zBUl0IF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_1zBUl0IF, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_1zBUl0IF, 0, m, &cDelay_1zBUl0IF_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_XwdyewEK, 1, m);
}

void Heavy_vintage::cCast_4HzTSnqL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_MQmJs4Ij_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_1zBUl0IF, 0, m, &cDelay_1zBUl0IF_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_XwdyewEK, 1, m);
}

void Heavy_vintage::cMsg_0l5BHeNh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_MAHm8APY_sendMessage);
}

void Heavy_vintage::cSystem_MAHm8APY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_0rqWvncC_sendMessage);
}

void Heavy_vintage::cVar_dXuzxFA8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_q376nLxe, HV_BINOP_MULTIPLY, 0, m, &cBinop_q376nLxe_sendMessage);
}

void Heavy_vintage::cMsg_MQmJs4Ij_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_1zBUl0IF, 0, m, &cDelay_1zBUl0IF_sendMessage);
}

void Heavy_vintage::cBinop_1uw9BYnL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_1zBUl0IF, 2, m, &cDelay_1zBUl0IF_sendMessage);
}

void Heavy_vintage::cBinop_0rqWvncC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_q376nLxe, HV_BINOP_MULTIPLY, 1, m, &cBinop_q376nLxe_sendMessage);
}

void Heavy_vintage::cBinop_q376nLxe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_1uw9BYnL_sendMessage);
}

void Heavy_vintage::sSample_XwdyewEK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 1.2f, 0, m, &cBinop_laYHj53L_sendMessage);
}

void Heavy_vintage::cVar_pXIVdMfz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_K2e9aIOr_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_tLTXH9gN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_s3Iqscn6_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_e5IX265h_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_MSW4FP4F_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_AB43yPAr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_vreSoUMI_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_QCveMsSr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_VWbHPpVt, m);
}

void Heavy_vintage::cVar_gnwODBV7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_F0EWuV3Q, m);
}

void Heavy_vintage::cVar_gP7Ycub3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_zujeirKD_sendMessage);
  cSwitchcase_hA3ES2kU_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_zujeirKD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_gP7Ycub3, 1, m, &cVar_gP7Ycub3_sendMessage);
}

void Heavy_vintage::cSwitchcase_hA3ES2kU_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_bFECBwNK_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_bFECBwNK_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_7XNIz6SH_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_ooBADPAc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_ooBADPAc, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_ooBADPAc, 0, m, &cDelay_ooBADPAc_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_3alfMv4Y, 1, m);
}

void Heavy_vintage::cCast_7XNIz6SH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_bFECBwNK_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_ooBADPAc, 0, m, &cDelay_ooBADPAc_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_3alfMv4Y, 1, m);
}

void Heavy_vintage::cMsg_WN3TX6pc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_g0q8GkOt_sendMessage);
}

void Heavy_vintage::cSystem_g0q8GkOt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_u0JuSEYj_sendMessage);
}

void Heavy_vintage::cVar_1p5f9UW7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CFRS54vB, HV_BINOP_MULTIPLY, 0, m, &cBinop_CFRS54vB_sendMessage);
}

void Heavy_vintage::cMsg_bFECBwNK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_ooBADPAc, 0, m, &cDelay_ooBADPAc_sendMessage);
}

void Heavy_vintage::cBinop_VJDzD2mz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_ooBADPAc, 2, m, &cDelay_ooBADPAc_sendMessage);
}

void Heavy_vintage::cBinop_u0JuSEYj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CFRS54vB, HV_BINOP_MULTIPLY, 1, m, &cBinop_CFRS54vB_sendMessage);
}

void Heavy_vintage::cBinop_CFRS54vB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_VJDzD2mz_sendMessage);
}

void Heavy_vintage::sSample_3alfMv4Y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_LESS_THAN, 0.0f, 0, m, &cBinop_Jt5ybx9t_sendMessage);
}

void Heavy_vintage::cVar_l3tgpH4o_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_qgG2WYa4_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_v4wSiFdt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_sS3dYtJv_sendMessage);
  cSwitchcase_7mmmpZ2I_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_sS3dYtJv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_v4wSiFdt, 1, m, &cVar_v4wSiFdt_sendMessage);
}

void Heavy_vintage::cSwitchcase_7mmmpZ2I_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_I5ccAYsI_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_I5ccAYsI_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_1Tj516Bp_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_pjR4oyhw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_pjR4oyhw, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_pjR4oyhw, 0, m, &cDelay_pjR4oyhw_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_75zWQsxO, 1, m);
}

void Heavy_vintage::cCast_1Tj516Bp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_I5ccAYsI_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_pjR4oyhw, 0, m, &cDelay_pjR4oyhw_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_75zWQsxO, 1, m);
}

void Heavy_vintage::cMsg_ObB2ht86_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_HxGKVt3s_sendMessage);
}

void Heavy_vintage::cSystem_HxGKVt3s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_Zfe0sRM9_sendMessage);
}

void Heavy_vintage::cVar_jtXcaqar_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_BPLZl2vC, HV_BINOP_MULTIPLY, 0, m, &cBinop_BPLZl2vC_sendMessage);
}

void Heavy_vintage::cMsg_I5ccAYsI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_pjR4oyhw, 0, m, &cDelay_pjR4oyhw_sendMessage);
}

void Heavy_vintage::cBinop_XR8hPRzL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_pjR4oyhw, 2, m, &cDelay_pjR4oyhw_sendMessage);
}

void Heavy_vintage::cBinop_Zfe0sRM9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_BPLZl2vC, HV_BINOP_MULTIPLY, 1, m, &cBinop_BPLZl2vC_sendMessage);
}

void Heavy_vintage::cBinop_BPLZl2vC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_XR8hPRzL_sendMessage);
}

void Heavy_vintage::sSample_75zWQsxO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_wVrXSQAI, HV_BINOP_MULTIPLY, 0, m, &cBinop_wVrXSQAI_sendMessage);
}

void Heavy_vintage::cVar_PlCIr0mG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_CYF77IMz_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_7fLOWv5A, 0, m, &cVar_7fLOWv5A_sendMessage);
}

void Heavy_vintage::cVar_SGKe8bSd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_1n1o64xP_onMessage(_c, NULL, 0, m, NULL);
  cIf_onMessage(_c, &Context(_c)->cIf_48N6KbiQ, 1, m, &cIf_48N6KbiQ_sendMessage);
}

void Heavy_vintage::cVar_L4vyP3KN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_YHooLpWJ_onMessage(_c, NULL, 0, m, NULL);
  cIf_onMessage(_c, &Context(_c)->cIf_GJuijZD6, 1, m, &cIf_GJuijZD6_sendMessage);
}

void Heavy_vintage::cVar_A81a2muI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Rv9Fbdq9, m);
}

void Heavy_vintage::cVar_q4eaKNoP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_0btsvfIU_sendMessage);
  cSwitchcase_Wp0hcYUI_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_0btsvfIU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_q4eaKNoP, 1, m, &cVar_q4eaKNoP_sendMessage);
}

void Heavy_vintage::cSwitchcase_Wp0hcYUI_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_ydL84SPm_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_ydL84SPm_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_O39yr8oZ_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_PYpjl17q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_PYpjl17q, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_PYpjl17q, 0, m, &cDelay_PYpjl17q_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_ipoQ4sWe, 1, m);
}

void Heavy_vintage::cCast_O39yr8oZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_ydL84SPm_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_PYpjl17q, 0, m, &cDelay_PYpjl17q_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_ipoQ4sWe, 1, m);
}

void Heavy_vintage::cMsg_7FoAuS05_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_qwbJ3on5_sendMessage);
}

void Heavy_vintage::cSystem_qwbJ3on5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_t73aKRol_sendMessage);
}

void Heavy_vintage::cVar_w3mswOKk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_0IgNIVfb, HV_BINOP_MULTIPLY, 0, m, &cBinop_0IgNIVfb_sendMessage);
}

void Heavy_vintage::cMsg_ydL84SPm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_PYpjl17q, 0, m, &cDelay_PYpjl17q_sendMessage);
}

void Heavy_vintage::cBinop_tEXW1nLN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_PYpjl17q, 2, m, &cDelay_PYpjl17q_sendMessage);
}

void Heavy_vintage::cBinop_t73aKRol_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_0IgNIVfb, HV_BINOP_MULTIPLY, 1, m, &cBinop_0IgNIVfb_sendMessage);
}

void Heavy_vintage::cBinop_0IgNIVfb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_tEXW1nLN_sendMessage);
}

void Heavy_vintage::sSample_ipoQ4sWe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_zABTwuBP, 0, m, &cIf_zABTwuBP_sendMessage);
}

void Heavy_vintage::cSwitchcase_4sLT9Zhz_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_L7dwKIUs_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_L7dwKIUs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_ANdd4lD6_sendMessage(_c, 0, m);
}

void Heavy_vintage::cIf_zABTwuBP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      sVarf_onMessage(_c, &Context(_c)->sVarf_CV1OXHBk, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_XIXnGqZG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_f9tbTzFm_sendMessage);
  cSwitchcase_imwAIaOU_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_f9tbTzFm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_XIXnGqZG, 1, m, &cVar_XIXnGqZG_sendMessage);
}

void Heavy_vintage::cSwitchcase_imwAIaOU_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_k2U4MNYi_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_k2U4MNYi_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_LS9nZzez_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_3xOcOwEm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_3xOcOwEm, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_3xOcOwEm, 0, m, &cDelay_3xOcOwEm_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_AaUiJZYW, 1, m);
}

void Heavy_vintage::cCast_LS9nZzez_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_k2U4MNYi_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_3xOcOwEm, 0, m, &cDelay_3xOcOwEm_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_AaUiJZYW, 1, m);
}

void Heavy_vintage::cMsg_M53XTu8H_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_6WxfvM1R_sendMessage);
}

void Heavy_vintage::cSystem_6WxfvM1R_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_XoPaW0KG_sendMessage);
}

void Heavy_vintage::cVar_OkCngjQN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ZwMwgQZV, HV_BINOP_MULTIPLY, 0, m, &cBinop_ZwMwgQZV_sendMessage);
}

void Heavy_vintage::cMsg_k2U4MNYi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_3xOcOwEm, 0, m, &cDelay_3xOcOwEm_sendMessage);
}

void Heavy_vintage::cBinop_dk4imWBh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_3xOcOwEm, 2, m, &cDelay_3xOcOwEm_sendMessage);
}

void Heavy_vintage::cBinop_XoPaW0KG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ZwMwgQZV, HV_BINOP_MULTIPLY, 1, m, &cBinop_ZwMwgQZV_sendMessage);
}

void Heavy_vintage::cBinop_ZwMwgQZV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_dk4imWBh_sendMessage);
}

void Heavy_vintage::sSample_AaUiJZYW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_Md5hWx4d_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_DM9VguCR, 0, m, &cVar_DM9VguCR_sendMessage);
}

void Heavy_vintage::cVar_NhFqTQHH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1p4hKFqs, HV_BINOP_MULTIPLY, 0, m, &cBinop_1p4hKFqs_sendMessage);
}

void Heavy_vintage::cMsg_nVxsqFE2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_nAPz3q2F_sendMessage);
}

void Heavy_vintage::cSystem_nAPz3q2F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_nUdgHlVQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_1p4hKFqs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_4BkGjOkV_sendMessage);
}

void Heavy_vintage::cBinop_38D1vkz5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1p4hKFqs, HV_BINOP_MULTIPLY, 1, m, &cBinop_1p4hKFqs_sendMessage);
}

void Heavy_vintage::cMsg_nUdgHlVQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_38D1vkz5_sendMessage);
}

void Heavy_vintage::cBinop_4BkGjOkV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_DgDcC935_sendMessage);
}

void Heavy_vintage::cBinop_DgDcC935_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_qXrKYHPX_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_1Xq0JqVr, m);
}

void Heavy_vintage::cBinop_qXrKYHPX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_r03RD84q, m);
}

void Heavy_vintage::cVar_oElqb4BD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_nIExsME2, m);
}

void Heavy_vintage::cVar_HV9d4ooj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_OXTrLZ9P_sendMessage);
  cSwitchcase_yeNblAfM_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_OXTrLZ9P_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_HV9d4ooj, 1, m, &cVar_HV9d4ooj_sendMessage);
}

void Heavy_vintage::cSwitchcase_yeNblAfM_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_ZPGCJFzx_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_ZPGCJFzx_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_kMbzzntH_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_MUjFq5RG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_MUjFq5RG, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_MUjFq5RG, 0, m, &cDelay_MUjFq5RG_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_IYbpsSbO, 1, m);
}

void Heavy_vintage::cCast_kMbzzntH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_ZPGCJFzx_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_MUjFq5RG, 0, m, &cDelay_MUjFq5RG_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_IYbpsSbO, 1, m);
}

void Heavy_vintage::cMsg_oAINliQX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_p9yUqkMd_sendMessage);
}

void Heavy_vintage::cSystem_p9yUqkMd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_lS07z4yY_sendMessage);
}

void Heavy_vintage::cVar_bPxy2xHY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Cp9aRbEu, HV_BINOP_MULTIPLY, 0, m, &cBinop_Cp9aRbEu_sendMessage);
}

void Heavy_vintage::cMsg_ZPGCJFzx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_MUjFq5RG, 0, m, &cDelay_MUjFq5RG_sendMessage);
}

void Heavy_vintage::cBinop_eV2r4WxC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_MUjFq5RG, 2, m, &cDelay_MUjFq5RG_sendMessage);
}

void Heavy_vintage::cBinop_lS07z4yY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Cp9aRbEu, HV_BINOP_MULTIPLY, 1, m, &cBinop_Cp9aRbEu_sendMessage);
}

void Heavy_vintage::cBinop_Cp9aRbEu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_eV2r4WxC_sendMessage);
}

void Heavy_vintage::sSample_IYbpsSbO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_ujAYjyST, 0, m, &cIf_ujAYjyST_sendMessage);
}

void Heavy_vintage::cSwitchcase_tgt2dFWx_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_bhSbykhs_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_bhSbykhs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_IDpU8j6i_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_OcnLcDPV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_QIWHTXGk, HV_BINOP_MULTIPLY, 0, m, &cBinop_QIWHTXGk_sendMessage);
}

void Heavy_vintage::cMsg_k9sayonc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_yTALnTAm_sendMessage);
}

void Heavy_vintage::cSystem_yTALnTAm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_2LVUQ2yL_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_QIWHTXGk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_2QOGf4Nb_sendMessage);
}

void Heavy_vintage::cBinop_ybZlulbi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_QIWHTXGk, HV_BINOP_MULTIPLY, 1, m, &cBinop_QIWHTXGk_sendMessage);
}

void Heavy_vintage::cMsg_2LVUQ2yL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_ybZlulbi_sendMessage);
}

void Heavy_vintage::cBinop_2QOGf4Nb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_1MyM4gob_sendMessage);
}

void Heavy_vintage::cBinop_1MyM4gob_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_17yW7f1B_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_xu1GLh5C, m);
}

void Heavy_vintage::cBinop_17yW7f1B_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_OJwMOqOG, m);
}

void Heavy_vintage::cVar_rmBokyAY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_EkeU9wJC_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_Fk3pLn23_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_zFfFiUsk_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_bO3Syj4c_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_u7ybFkCi_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_TcEguebw, 0, m, &cVar_TcEguebw_sendMessage);
}

void Heavy_vintage::cVar_xOAGWjHn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_uaFX45cd_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_T8uf6GUC, 0, m, &cVar_T8uf6GUC_sendMessage);
}

void Heavy_vintage::cVar_6CfjoT8m_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_TGhosojE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_ZDG039aD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_v72KaK6L_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_xOduqyoR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_rN2dEcHc, HV_BINOP_MULTIPLY, 0, m, &cBinop_rN2dEcHc_sendMessage);
}

void Heavy_vintage::cMsg_zaFCNPy0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_LbSKTnQ9_sendMessage);
}

void Heavy_vintage::cSystem_LbSKTnQ9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_skBaKfjl_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_rN2dEcHc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_RiMgXB08_sendMessage);
}

void Heavy_vintage::cBinop_kjZJjTpY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_rN2dEcHc, HV_BINOP_MULTIPLY, 1, m, &cBinop_rN2dEcHc_sendMessage);
}

void Heavy_vintage::cMsg_skBaKfjl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_kjZJjTpY_sendMessage);
}

void Heavy_vintage::cBinop_RiMgXB08_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_x60hjUuX_sendMessage);
}

void Heavy_vintage::cBinop_x60hjUuX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_WrA5lqIf_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_YmZGN8sK, m);
}

void Heavy_vintage::cBinop_WrA5lqIf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_052u5ytD, m);
}

void Heavy_vintage::cVar_c3ld5w5X_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_WuWWB5Uj, HV_BINOP_MULTIPLY, 0, m, &cBinop_WuWWB5Uj_sendMessage);
}

void Heavy_vintage::cMsg_HOpqzxUT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_NMSWiKOT_sendMessage);
}

void Heavy_vintage::cSystem_NMSWiKOT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_TnEN3E9G_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_WuWWB5Uj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_8LLq9f7p_sendMessage);
}

void Heavy_vintage::cBinop_5iSiS2Xc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_WuWWB5Uj, HV_BINOP_MULTIPLY, 1, m, &cBinop_WuWWB5Uj_sendMessage);
}

void Heavy_vintage::cMsg_TnEN3E9G_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_5iSiS2Xc_sendMessage);
}

void Heavy_vintage::cBinop_8LLq9f7p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_CLCr2q0I_sendMessage);
}

void Heavy_vintage::cBinop_CLCr2q0I_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_5irccuMZ_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_Fq11We7g, m);
}

void Heavy_vintage::cBinop_5irccuMZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_oaAiVuxi, m);
}

void Heavy_vintage::cVar_DrYPaz4i_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_SZBL6XtP_sendMessage);
  cSwitchcase_YOydqutu_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_SZBL6XtP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_DrYPaz4i, 1, m, &cVar_DrYPaz4i_sendMessage);
}

void Heavy_vintage::cSwitchcase_YOydqutu_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_WLeSIBAh_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_WLeSIBAh_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_ZcksIZOa_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_rl9xaKSI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_rl9xaKSI, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_rl9xaKSI, 0, m, &cDelay_rl9xaKSI_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_0C2fvjKh, 1, m);
}

void Heavy_vintage::cCast_ZcksIZOa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_WLeSIBAh_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_rl9xaKSI, 0, m, &cDelay_rl9xaKSI_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_0C2fvjKh, 1, m);
}

void Heavy_vintage::cMsg_woYs2lrF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_jqSYgGTm_sendMessage);
}

void Heavy_vintage::cSystem_jqSYgGTm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_4WkvBuxU_sendMessage);
}

void Heavy_vintage::cVar_jvRFmU5W_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xXSOa0mI, HV_BINOP_MULTIPLY, 0, m, &cBinop_xXSOa0mI_sendMessage);
}

void Heavy_vintage::cMsg_WLeSIBAh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_rl9xaKSI, 0, m, &cDelay_rl9xaKSI_sendMessage);
}

void Heavy_vintage::cBinop_JuEPkpmi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_rl9xaKSI, 2, m, &cDelay_rl9xaKSI_sendMessage);
}

void Heavy_vintage::cBinop_4WkvBuxU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xXSOa0mI, HV_BINOP_MULTIPLY, 1, m, &cBinop_xXSOa0mI_sendMessage);
}

void Heavy_vintage::cBinop_xXSOa0mI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_JuEPkpmi_sendMessage);
}

void Heavy_vintage::sSample_0C2fvjKh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_fFWJAz6L_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_dz7QUGku_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gXgVNIo2, HV_BINOP_MULTIPLY, 0, m, &cBinop_gXgVNIo2_sendMessage);
}

void Heavy_vintage::cMsg_lL9v4ZuF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_ut02hmVs_sendMessage);
}

void Heavy_vintage::cSystem_ut02hmVs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_kPrtaXmD_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_gXgVNIo2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_zcfa2K9F_sendMessage);
}

void Heavy_vintage::cBinop_YDcKreAh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gXgVNIo2, HV_BINOP_MULTIPLY, 1, m, &cBinop_gXgVNIo2_sendMessage);
}

void Heavy_vintage::cMsg_kPrtaXmD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_YDcKreAh_sendMessage);
}

void Heavy_vintage::cBinop_zcfa2K9F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_ppV55cOU_sendMessage);
}

void Heavy_vintage::cBinop_ppV55cOU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_ciu7IS2N_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_4DjbxHiJ, m);
}

void Heavy_vintage::cBinop_ciu7IS2N_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_l4oSIBiT, m);
}

void Heavy_vintage::cBinop_UK2eY3Vw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_p33YygmD_sendMessage);
}

void Heavy_vintage::cBinop_p33YygmD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_l3tgpH4o, 0, m, &cVar_l3tgpH4o_sendMessage);
}

void Heavy_vintage::cVar_DM9VguCR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_8OEAhlbP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_3936daeE_sendMessage);
}

void Heavy_vintage::cBinop_3936daeE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_h9Tqg6J5_sendMessage);
}

void Heavy_vintage::cBinop_ul2GmVUn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_bL3FIXDj_sendMessage);
}

void Heavy_vintage::cBinop_bL3FIXDj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_5x9KmUtI, m);
}

void Heavy_vintage::cVar_WU7t44Fd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_7hNywpu8_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_tp4dEMVy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_a8Mlk5CF_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_uCSCK1U6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_ls30x5fP_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_4y2sXvlE, 0, m, &cVar_4y2sXvlE_sendMessage);
}

void Heavy_vintage::cVar_h4kAl48F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_5gmK7eGg_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_kTxNg9j8, 0, m, &cVar_kTxNg9j8_sendMessage);
}

void Heavy_vintage::cVar_4y2sXvlE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_kTxNg9j8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_iEShQaW2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xjvpCVO9, HV_BINOP_MULTIPLY, 0, m, &cBinop_xjvpCVO9_sendMessage);
}

void Heavy_vintage::cMsg_4AD3102E_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_NXRr6wDy_sendMessage);
}

void Heavy_vintage::cSystem_NXRr6wDy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_e05qUviT_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_xjvpCVO9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_DsOrEaZz_sendMessage);
}

void Heavy_vintage::cBinop_cxvVXwo8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xjvpCVO9, HV_BINOP_MULTIPLY, 1, m, &cBinop_xjvpCVO9_sendMessage);
}

void Heavy_vintage::cMsg_e05qUviT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_cxvVXwo8_sendMessage);
}

void Heavy_vintage::cBinop_DsOrEaZz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_nj1pP2oQ_sendMessage);
}

void Heavy_vintage::cBinop_nj1pP2oQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_k2XtLpKD_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_QgZQg89F, m);
}

void Heavy_vintage::cBinop_k2XtLpKD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_1sSeO2V9, m);
}

void Heavy_vintage::cVar_XwkVNBMg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_IgzIz8aO_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_UKFYEF5b_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MJ17G5gm, HV_BINOP_MULTIPLY, 0, m, &cBinop_MJ17G5gm_sendMessage);
}

void Heavy_vintage::cMsg_KXvHlhiQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_Ua3iZkGX_sendMessage);
}

void Heavy_vintage::cSystem_Ua3iZkGX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_5J7N5RyM_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_MJ17G5gm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_qHsTupFS_sendMessage);
}

void Heavy_vintage::cBinop_en4PpMtf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MJ17G5gm, HV_BINOP_MULTIPLY, 1, m, &cBinop_MJ17G5gm_sendMessage);
}

void Heavy_vintage::cMsg_5J7N5RyM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_en4PpMtf_sendMessage);
}

void Heavy_vintage::cBinop_qHsTupFS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_xb5puby2_sendMessage);
}

void Heavy_vintage::cBinop_xb5puby2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_qmOHCy1K_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_knJpKTRP, m);
}

void Heavy_vintage::cBinop_qmOHCy1K_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_QuGAkXsv, m);
}

void Heavy_vintage::cMsg_rslG54uq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  sPhasor_onMessage(_c, &Context(_c)->sPhasor_ptqLgw6i, 1, m);
  sPhasor_onMessage(_c, &Context(_c)->sPhasor_kC8FzOMm, 1, m);
}

void Heavy_vintage::cMsg_sF3Bx54w_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_jlfji72p_sendMessage);
}

void Heavy_vintage::cSystem_jlfji72p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_umbF6fQb_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_5PjltPbs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN_EQL, 1e-05f, 0, m, &cBinop_v6Vs9HaU_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_TMeFFRJS, 0, m, &cIf_TMeFFRJS_sendMessage);
}

void Heavy_vintage::cIf_TMeFFRJS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_Kd14d1HO_sendMessage(_c, 0, m);
      cMsg_FiXZLG7m_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_gzrBpyNl_sendMessage(_c, 0, m);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_03XICflc_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_2XftJyXs, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_v6Vs9HaU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_TMeFFRJS, 1, m, &cIf_TMeFFRJS_sendMessage);
}

void Heavy_vintage::cMsg_gzrBpyNl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_XUSCPd2c_sendMessage);
}

void Heavy_vintage::cBinop_XUSCPd2c_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Kv2SenbK, m);
}

void Heavy_vintage::cBinop_03XICflc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Fo7a7Vyf_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_Fo7a7Vyf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_IY40Wdqa_sendMessage);
}

void Heavy_vintage::cBinop_IY40Wdqa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_IbqiL6GF_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_IbqiL6GF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_op3hdSWJ_sendMessage);
}

void Heavy_vintage::cBinop_op3hdSWJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_4iOFDaoZ, m);
}

void Heavy_vintage::cBinop_EBytry9i_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_jcqeXMXO, m);
}

void Heavy_vintage::cMsg_umbF6fQb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_EBytry9i_sendMessage);
}

void Heavy_vintage::cMsg_Kd14d1HO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_03XICflc_sendMessage);
}

void Heavy_vintage::cMsg_FiXZLG7m_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -1.0f);
  sVarf_onMessage(_c, &Context(_c)->sVarf_Kv2SenbK, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_2XftJyXs, m);
}

void Heavy_vintage::cMsg_2KKG5kCF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_vRYLHEQh_sendMessage);
}

void Heavy_vintage::cSystem_vRYLHEQh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Ru0NhMnd_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_ISugalSj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN_EQL, 1e-05f, 0, m, &cBinop_mYGCllai_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_5Go9huyK, 0, m, &cIf_5Go9huyK_sendMessage);
}

void Heavy_vintage::cIf_5Go9huyK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_ntQLdWCn_sendMessage(_c, 0, m);
      cMsg_wAOlIyju_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_ILhAcAD9_sendMessage(_c, 0, m);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_VWcNY0mO_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_j00O1EGh, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_mYGCllai_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_5Go9huyK, 1, m, &cIf_5Go9huyK_sendMessage);
}

void Heavy_vintage::cMsg_ILhAcAD9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_smTit8Y5_sendMessage);
}

void Heavy_vintage::cBinop_smTit8Y5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_dJ6Xi6GR, m);
}

void Heavy_vintage::cBinop_VWcNY0mO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_n1JDQOyX_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_n1JDQOyX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_5LOPhniP_sendMessage);
}

void Heavy_vintage::cBinop_5LOPhniP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Pp06Lle0_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_Pp06Lle0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_5yjMvuIW_sendMessage);
}

void Heavy_vintage::cBinop_5yjMvuIW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_6U9iWeby, m);
}

void Heavy_vintage::cBinop_TyMMm21Q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_P4zy9kDQ, m);
}

void Heavy_vintage::cMsg_Ru0NhMnd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_TyMMm21Q_sendMessage);
}

void Heavy_vintage::cMsg_ntQLdWCn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_VWcNY0mO_sendMessage);
}

void Heavy_vintage::cMsg_wAOlIyju_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -1.0f);
  sVarf_onMessage(_c, &Context(_c)->sVarf_dJ6Xi6GR, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_j00O1EGh, m);
}

void Heavy_vintage::cMsg_JxqoJE29_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_zaPtp03i_sendMessage);
}

void Heavy_vintage::cSystem_zaPtp03i_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_FtFiIUik_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_eIVtqHcK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN_EQL, 1e-05f, 0, m, &cBinop_24URNMlI_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_g8TMXBfN, 0, m, &cIf_g8TMXBfN_sendMessage);
}

void Heavy_vintage::cIf_g8TMXBfN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_9ZhYaJ26_sendMessage(_c, 0, m);
      cMsg_RQtlfYgi_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_rCzXHMC4_sendMessage(_c, 0, m);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_q7ddmGUq_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_6K7a41tE, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_24URNMlI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_g8TMXBfN, 1, m, &cIf_g8TMXBfN_sendMessage);
}

void Heavy_vintage::cMsg_rCzXHMC4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_YhHjoVyc_sendMessage);
}

void Heavy_vintage::cBinop_YhHjoVyc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_ki2lrZrB, m);
}

void Heavy_vintage::cBinop_q7ddmGUq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_HqiAXgMw_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_HqiAXgMw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_m5fQX8wT_sendMessage);
}

void Heavy_vintage::cBinop_m5fQX8wT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_lvWTWG7Q_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_lvWTWG7Q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_atrhyuvY_sendMessage);
}

void Heavy_vintage::cBinop_atrhyuvY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_VurOvDdq, m);
}

void Heavy_vintage::cBinop_uv0BQPOO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_KTRtIBwf, m);
}

void Heavy_vintage::cMsg_FtFiIUik_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_uv0BQPOO_sendMessage);
}

void Heavy_vintage::cMsg_9ZhYaJ26_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_q7ddmGUq_sendMessage);
}

void Heavy_vintage::cMsg_RQtlfYgi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -1.0f);
  sVarf_onMessage(_c, &Context(_c)->sVarf_ki2lrZrB, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_6K7a41tE, m);
}

void Heavy_vintage::cMsg_plUer3Bg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_YSjGnBuX_sendMessage);
}

void Heavy_vintage::cSystem_YSjGnBuX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_6ipyUZSn_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_gVpxPlBF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN_EQL, 1e-05f, 0, m, &cBinop_6pI44Uxr_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_oADhctp1, 0, m, &cIf_oADhctp1_sendMessage);
}

void Heavy_vintage::cIf_oADhctp1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_uHhortGN_sendMessage(_c, 0, m);
      cMsg_fQgEMgY0_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_Tjz9IcX0_sendMessage(_c, 0, m);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_SvU9akKk_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_FkbRsKlv, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_6pI44Uxr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_oADhctp1, 1, m, &cIf_oADhctp1_sendMessage);
}

void Heavy_vintage::cMsg_Tjz9IcX0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_UfCt093m_sendMessage);
}

void Heavy_vintage::cBinop_UfCt093m_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_dkq4Zv7u, m);
}

void Heavy_vintage::cBinop_SvU9akKk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_fMkkuW8D_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_fMkkuW8D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_52zKsPEs_sendMessage);
}

void Heavy_vintage::cBinop_52zKsPEs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_VQI7S8jq_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_VQI7S8jq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_LrKhh9HE_sendMessage);
}

void Heavy_vintage::cBinop_LrKhh9HE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Q2dwUDms, m);
}

void Heavy_vintage::cBinop_e4xxbWZa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_qfPo9FBR, m);
}

void Heavy_vintage::cMsg_6ipyUZSn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_e4xxbWZa_sendMessage);
}

void Heavy_vintage::cMsg_uHhortGN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_SvU9akKk_sendMessage);
}

void Heavy_vintage::cMsg_fQgEMgY0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -1.0f);
  sVarf_onMessage(_c, &Context(_c)->sVarf_dkq4Zv7u, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_FkbRsKlv, m);
}

void Heavy_vintage::cMsg_h5vDMxOn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_Hl6y5jjI_sendMessage);
}

void Heavy_vintage::cSystem_Hl6y5jjI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_47okmRqm_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_LAY0zHrP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN_EQL, 1e-05f, 0, m, &cBinop_3dIaU3Zb_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_v0hhqsBk, 0, m, &cIf_v0hhqsBk_sendMessage);
}

void Heavy_vintage::cIf_v0hhqsBk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_A2nWcEzT_sendMessage(_c, 0, m);
      cMsg_lmeg583R_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_a73zlyBU_sendMessage(_c, 0, m);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_85J6tfXD_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_VaFgLsx3, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_3dIaU3Zb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_v0hhqsBk, 1, m, &cIf_v0hhqsBk_sendMessage);
}

void Heavy_vintage::cMsg_a73zlyBU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_LNirfUXN_sendMessage);
}

void Heavy_vintage::cBinop_LNirfUXN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_nWvzxn3s, m);
}

void Heavy_vintage::cBinop_85J6tfXD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_i75gAOUG_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_i75gAOUG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_RvEKAC0y_sendMessage);
}

void Heavy_vintage::cBinop_RvEKAC0y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_DhAiNukI_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_DhAiNukI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_kaZFJjDu_sendMessage);
}

void Heavy_vintage::cBinop_kaZFJjDu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_nh9sQ3vn, m);
}

void Heavy_vintage::cBinop_b7HLkdeZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Y2ImwKIr, m);
}

void Heavy_vintage::cMsg_47okmRqm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_b7HLkdeZ_sendMessage);
}

void Heavy_vintage::cMsg_A2nWcEzT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_85J6tfXD_sendMessage);
}

void Heavy_vintage::cMsg_lmeg583R_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -1.0f);
  sVarf_onMessage(_c, &Context(_c)->sVarf_nWvzxn3s, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_VaFgLsx3, m);
}

void Heavy_vintage::cMsg_935AXy7P_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_jpGd2JbA_sendMessage);
}

void Heavy_vintage::cSystem_jpGd2JbA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_rI1ySwHn_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_q5TFbzSs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN_EQL, 1e-05f, 0, m, &cBinop_CWhikMa0_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_9p7sriQ5, 0, m, &cIf_9p7sriQ5_sendMessage);
}

void Heavy_vintage::cIf_9p7sriQ5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_N5ef9Kqv_sendMessage(_c, 0, m);
      cMsg_NVX6xSjQ_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_xjFiCK6Q_sendMessage(_c, 0, m);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_POjVMXv5_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_I8cfKf8r, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_CWhikMa0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_9p7sriQ5, 1, m, &cIf_9p7sriQ5_sendMessage);
}

void Heavy_vintage::cMsg_xjFiCK6Q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_SIIU8cLQ_sendMessage);
}

void Heavy_vintage::cBinop_SIIU8cLQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_qW5a9nbv, m);
}

void Heavy_vintage::cBinop_POjVMXv5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_zboe8u5X_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_zboe8u5X_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_UNSOj6Fb_sendMessage);
}

void Heavy_vintage::cBinop_UNSOj6Fb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_OqXzupJ0_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_OqXzupJ0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_TQqYa6OQ_sendMessage);
}

void Heavy_vintage::cBinop_TQqYa6OQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_c3kiU7Tt, m);
}

void Heavy_vintage::cBinop_IqPZz6XO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_f03SeO7K, m);
}

void Heavy_vintage::cMsg_rI1ySwHn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_IqPZz6XO_sendMessage);
}

void Heavy_vintage::cMsg_N5ef9Kqv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_POjVMXv5_sendMessage);
}

void Heavy_vintage::cMsg_NVX6xSjQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -1.0f);
  sVarf_onMessage(_c, &Context(_c)->sVarf_qW5a9nbv, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_I8cfKf8r, m);
}

void Heavy_vintage::cMsg_9dAfApIp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_RfXV7iLg_sendMessage);
}

void Heavy_vintage::cSystem_RfXV7iLg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_EA4QIAth_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_gI9h4nsW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN_EQL, 1e-05f, 0, m, &cBinop_UmfRpBDE_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_vrA6jBQ7, 0, m, &cIf_vrA6jBQ7_sendMessage);
}

void Heavy_vintage::cIf_vrA6jBQ7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_5pTbZpzL_sendMessage(_c, 0, m);
      cMsg_Yl8ARrSv_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_v5MflSDP_sendMessage(_c, 0, m);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_UWQTLnM7_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_JB0zJJqW, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_UmfRpBDE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_vrA6jBQ7, 1, m, &cIf_vrA6jBQ7_sendMessage);
}

void Heavy_vintage::cMsg_v5MflSDP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_F91rQzZH_sendMessage);
}

void Heavy_vintage::cBinop_F91rQzZH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_KNJQ1ywF, m);
}

void Heavy_vintage::cBinop_UWQTLnM7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_XftdcXYE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_XftdcXYE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_3F57NmM6_sendMessage);
}

void Heavy_vintage::cBinop_3F57NmM6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_tbliTfKV_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_tbliTfKV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_HzprgtnB_sendMessage);
}

void Heavy_vintage::cBinop_HzprgtnB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_rh0O1D7a, m);
}

void Heavy_vintage::cBinop_3FV0rvNA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_A0zEelO6, m);
}

void Heavy_vintage::cMsg_EA4QIAth_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_3FV0rvNA_sendMessage);
}

void Heavy_vintage::cMsg_5pTbZpzL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_UWQTLnM7_sendMessage);
}

void Heavy_vintage::cMsg_Yl8ARrSv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -1.0f);
  sVarf_onMessage(_c, &Context(_c)->sVarf_KNJQ1ywF, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_JB0zJJqW, m);
}

void Heavy_vintage::cMsg_gzuUxnnQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_Rueb52ov_sendMessage);
}

void Heavy_vintage::cSystem_Rueb52ov_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_cCvNc4Eh_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_cag1WnZQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN_EQL, 1e-05f, 0, m, &cBinop_gvDZwkLA_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_rz2uICA8, 0, m, &cIf_rz2uICA8_sendMessage);
}

void Heavy_vintage::cIf_rz2uICA8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_lu3cWRAX_sendMessage(_c, 0, m);
      cMsg_brQxYm2l_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_AppdqaiY_sendMessage(_c, 0, m);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_10KKij5u_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_rEXWXq5Z, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_gvDZwkLA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_rz2uICA8, 1, m, &cIf_rz2uICA8_sendMessage);
}

void Heavy_vintage::cMsg_AppdqaiY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_Jh336fRS_sendMessage);
}

void Heavy_vintage::cBinop_Jh336fRS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_EGQhJUo5, m);
}

void Heavy_vintage::cBinop_10KKij5u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_J74wnMMG_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_J74wnMMG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_t8sqQla5_sendMessage);
}

void Heavy_vintage::cBinop_t8sqQla5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_RY9UCdkq_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_RY9UCdkq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_W5MgjmVI_sendMessage);
}

void Heavy_vintage::cBinop_W5MgjmVI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_UnAQ3ehp, m);
}

void Heavy_vintage::cBinop_XI0BxnJi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_83INRtwb, m);
}

void Heavy_vintage::cMsg_cCvNc4Eh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_XI0BxnJi_sendMessage);
}

void Heavy_vintage::cMsg_lu3cWRAX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 2.0f, 0, m, &cBinop_10KKij5u_sendMessage);
}

void Heavy_vintage::cMsg_brQxYm2l_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -1.0f);
  sVarf_onMessage(_c, &Context(_c)->sVarf_EGQhJUo5, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_rEXWXq5Z, m);
}

void Heavy_vintage::cVar_uQf5C7la_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_I88RekiG, HV_BINOP_MULTIPLY, 0, m, &cBinop_I88RekiG_sendMessage);
}

void Heavy_vintage::cMsg_xTe4LSql_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_hhNbQTSX_sendMessage);
}

void Heavy_vintage::cSystem_hhNbQTSX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_wtIsWNYZ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_I88RekiG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_3g1JxfUG_sendMessage);
}

void Heavy_vintage::cBinop_3rf5sj5Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_I88RekiG, HV_BINOP_MULTIPLY, 1, m, &cBinop_I88RekiG_sendMessage);
}

void Heavy_vintage::cMsg_wtIsWNYZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_3rf5sj5Z_sendMessage);
}

void Heavy_vintage::cBinop_3g1JxfUG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_r1Q0mbc8_sendMessage);
}

void Heavy_vintage::cBinop_r1Q0mbc8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_Agw4TYsl_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_CqEtAD0S, m);
}

void Heavy_vintage::cBinop_Agw4TYsl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_ydWK6WLD, m);
}

void Heavy_vintage::cVar_qEdrd7RA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FpIW7Feu, HV_BINOP_MULTIPLY, 0, m, &cBinop_FpIW7Feu_sendMessage);
}

void Heavy_vintage::cMsg_t93dvNQI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_iQye3N3B_sendMessage);
}

void Heavy_vintage::cSystem_iQye3N3B_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_w9A3nmkl_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_FpIW7Feu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_uE4xsVkC_sendMessage);
}

void Heavy_vintage::cBinop_OSp9mjtY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FpIW7Feu, HV_BINOP_MULTIPLY, 1, m, &cBinop_FpIW7Feu_sendMessage);
}

void Heavy_vintage::cMsg_w9A3nmkl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_OSp9mjtY_sendMessage);
}

void Heavy_vintage::cBinop_uE4xsVkC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_ttXBVYSo_sendMessage);
}

void Heavy_vintage::cBinop_ttXBVYSo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_ViIgzd1s_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_Fnfu19sr, m);
}

void Heavy_vintage::cBinop_ViIgzd1s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_AGAsJ7w5, m);
}

void Heavy_vintage::cVar_QzXJGNO3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_7BNY5ysX, HV_BINOP_MULTIPLY, 0, m, &cBinop_7BNY5ysX_sendMessage);
}

void Heavy_vintage::cMsg_sRbRuh7a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_W9PHHvHq_sendMessage);
}

void Heavy_vintage::cSystem_W9PHHvHq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_LojkW3V4_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_7BNY5ysX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_Mjom3GvT_sendMessage);
}

void Heavy_vintage::cBinop_TitF7SOI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_7BNY5ysX, HV_BINOP_MULTIPLY, 1, m, &cBinop_7BNY5ysX_sendMessage);
}

void Heavy_vintage::cMsg_LojkW3V4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_TitF7SOI_sendMessage);
}

void Heavy_vintage::cBinop_Mjom3GvT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_OuPzrihF_sendMessage);
}

void Heavy_vintage::cBinop_OuPzrihF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_Owaf4fXr_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_JbtiGSh0, m);
}

void Heavy_vintage::cBinop_Owaf4fXr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_t5YwPRar, m);
}

void Heavy_vintage::cVar_kPVwZY8C_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_x2iaHHYq, HV_BINOP_MULTIPLY, 0, m, &cBinop_x2iaHHYq_sendMessage);
}

void Heavy_vintage::cMsg_DnXHbgQw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_c5v8VczE_sendMessage);
}

void Heavy_vintage::cSystem_c5v8VczE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_oX1eL0ZG_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_x2iaHHYq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_ij99SuyA_sendMessage);
}

void Heavy_vintage::cBinop_pVzmHpke_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_x2iaHHYq, HV_BINOP_MULTIPLY, 1, m, &cBinop_x2iaHHYq_sendMessage);
}

void Heavy_vintage::cMsg_oX1eL0ZG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_pVzmHpke_sendMessage);
}

void Heavy_vintage::cBinop_ij99SuyA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_YQEvCaer_sendMessage);
}

void Heavy_vintage::cBinop_YQEvCaer_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_phfq6gHF_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_DEFPFEzg, m);
}

void Heavy_vintage::cBinop_phfq6gHF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_qEUM8u02, m);
}

void Heavy_vintage::cVar_8PKYc3uU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SwmX1kYc, HV_BINOP_MULTIPLY, 0, m, &cBinop_SwmX1kYc_sendMessage);
}

void Heavy_vintage::cMsg_KWVIZ2lp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_wv1hwFyb_sendMessage);
}

void Heavy_vintage::cSystem_wv1hwFyb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_EoODQwf6_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_SwmX1kYc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_XCxR3LpQ_sendMessage);
}

void Heavy_vintage::cBinop_5sR4kqkh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SwmX1kYc, HV_BINOP_MULTIPLY, 1, m, &cBinop_SwmX1kYc_sendMessage);
}

void Heavy_vintage::cMsg_EoODQwf6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_5sR4kqkh_sendMessage);
}

void Heavy_vintage::cBinop_XCxR3LpQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_p1UcbpIz_sendMessage);
}

void Heavy_vintage::cBinop_p1UcbpIz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_jryRXv3J_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_Oat8rykb, m);
}

void Heavy_vintage::cBinop_jryRXv3J_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_ZIvJEWfm, m);
}

void Heavy_vintage::cVar_Qfv0jROy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_H93khjGz, HV_BINOP_MULTIPLY, 0, m, &cBinop_H93khjGz_sendMessage);
}

void Heavy_vintage::cMsg_LZdnEL6p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_HIpevpGb_sendMessage);
}

void Heavy_vintage::cSystem_HIpevpGb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_CH8b4sWO_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_H93khjGz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_6BLEOeaW_sendMessage);
}

void Heavy_vintage::cBinop_9ZP8dE32_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_H93khjGz, HV_BINOP_MULTIPLY, 1, m, &cBinop_H93khjGz_sendMessage);
}

void Heavy_vintage::cMsg_CH8b4sWO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_9ZP8dE32_sendMessage);
}

void Heavy_vintage::cBinop_6BLEOeaW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_A4PB1INm_sendMessage);
}

void Heavy_vintage::cBinop_A4PB1INm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_XhhrjMYE_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_ixlvhAP6, m);
}

void Heavy_vintage::cBinop_XhhrjMYE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_5jWshk9g, m);
}

void Heavy_vintage::cVar_6RzzXicJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GsVAU3uC, HV_BINOP_MULTIPLY, 0, m, &cBinop_GsVAU3uC_sendMessage);
}

void Heavy_vintage::cMsg_bgTlLpSU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_jzFRsaCH_sendMessage);
}

void Heavy_vintage::cSystem_jzFRsaCH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_pHELL9mx_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_GsVAU3uC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_SiOX6fBb_sendMessage);
}

void Heavy_vintage::cBinop_RoOl5SOI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GsVAU3uC, HV_BINOP_MULTIPLY, 1, m, &cBinop_GsVAU3uC_sendMessage);
}

void Heavy_vintage::cMsg_pHELL9mx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_RoOl5SOI_sendMessage);
}

void Heavy_vintage::cBinop_SiOX6fBb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_wjWD7gJK_sendMessage);
}

void Heavy_vintage::cBinop_wjWD7gJK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_pWO7Cz8P_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_4CDssBxu, m);
}

void Heavy_vintage::cBinop_pWO7Cz8P_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_0TuPbPhj, m);
}

void Heavy_vintage::cVar_fWAhAt0U_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_JLDRy10A, HV_BINOP_MULTIPLY, 0, m, &cBinop_JLDRy10A_sendMessage);
}

void Heavy_vintage::cMsg_AeGhu87B_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_bZGNqpWo_sendMessage);
}

void Heavy_vintage::cSystem_bZGNqpWo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_z1KBSFEA_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_JLDRy10A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_9g7PBxD6_sendMessage);
}

void Heavy_vintage::cBinop_DPU9ifHf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_JLDRy10A, HV_BINOP_MULTIPLY, 1, m, &cBinop_JLDRy10A_sendMessage);
}

void Heavy_vintage::cMsg_z1KBSFEA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_DPU9ifHf_sendMessage);
}

void Heavy_vintage::cBinop_9g7PBxD6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_WJG8sydw_sendMessage);
}

void Heavy_vintage::cBinop_WJG8sydw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_606ySjnB_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_MRxaAxGF, m);
}

void Heavy_vintage::cBinop_606ySjnB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_fqZXtwcy, m);
}

void Heavy_vintage::cVar_TcEguebw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_T8uf6GUC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_HTyEgxk2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_Pm8zLRjY_sendMessage);
  cSwitchcase_FhxLFUZQ_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_Pm8zLRjY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_HTyEgxk2, 1, m, &cVar_HTyEgxk2_sendMessage);
}

void Heavy_vintage::cSwitchcase_FhxLFUZQ_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_gRsuxVO3_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_gRsuxVO3_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_IM30vfug_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_qcMRgIXP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_qcMRgIXP, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_qcMRgIXP, 0, m, &cDelay_qcMRgIXP_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_H1Gy4jCq, 1, m);
}

void Heavy_vintage::cCast_IM30vfug_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_gRsuxVO3_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_qcMRgIXP, 0, m, &cDelay_qcMRgIXP_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_H1Gy4jCq, 1, m);
}

void Heavy_vintage::cMsg_RBpJucCT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_677yVStF_sendMessage);
}

void Heavy_vintage::cSystem_677yVStF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_WyJsdHdp_sendMessage);
}

void Heavy_vintage::cVar_DeDl8UNG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5QC1IBaz, HV_BINOP_MULTIPLY, 0, m, &cBinop_5QC1IBaz_sendMessage);
}

void Heavy_vintage::cMsg_gRsuxVO3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_qcMRgIXP, 0, m, &cDelay_qcMRgIXP_sendMessage);
}

void Heavy_vintage::cBinop_CsN2e17M_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_qcMRgIXP, 2, m, &cDelay_qcMRgIXP_sendMessage);
}

void Heavy_vintage::cBinop_WyJsdHdp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5QC1IBaz, HV_BINOP_MULTIPLY, 1, m, &cBinop_5QC1IBaz_sendMessage);
}

void Heavy_vintage::cBinop_5QC1IBaz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_CsN2e17M_sendMessage);
}

void Heavy_vintage::sSample_H1Gy4jCq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_7fLOWv5A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_s2UJh5Ip_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_NHeHEIH5_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_nVXTAaXl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_fCL2ihMu_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_LxDTdZaf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cIf_ujAYjyST_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      sVarf_onMessage(_c, &Context(_c)->sVarf_K1KtPmJ1, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_cbgwf9b5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_QO38GpDH_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_kWylg7UZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_4XkJRoAZ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_DrOPxQHE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_mD8IAvFz_sendMessage(_c, 0, m);
}

void Heavy_vintage::cUnop_dhLVBwO4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4GMDuD8o, HV_BINOP_SUBTRACT, 1, m, &cBinop_4GMDuD8o_sendMessage);
}

void Heavy_vintage::cBinop_wgcoQTtM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_7Ygneg7h_sendMessage);
}

void Heavy_vintage::cBinop_7Ygneg7h_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ASkyzycV, HV_BINOP_MULTIPLY, 1, m, &cBinop_ASkyzycV_sendMessage);
}

void Heavy_vintage::cUnop_SYaSu9k1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hNy6sbrS, HV_BINOP_SUBTRACT, 1, m, &cBinop_hNy6sbrS_sendMessage);
}

void Heavy_vintage::cBinop_tiBkQZYQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_9B0XewIa_sendMessage);
}

void Heavy_vintage::cBinop_9B0XewIa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PP1VwuwJ, HV_BINOP_MULTIPLY, 1, m, &cBinop_PP1VwuwJ_sendMessage);
}

void Heavy_vintage::cUnop_f4eaqekw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_82yO6Vbd, HV_BINOP_SUBTRACT, 1, m, &cBinop_82yO6Vbd_sendMessage);
}

void Heavy_vintage::cBinop_gjBeJ6K5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_LyiwIsu7_sendMessage);
}

void Heavy_vintage::cBinop_LyiwIsu7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_nwsdicZi, HV_BINOP_MULTIPLY, 1, m, &cBinop_nwsdicZi_sendMessage);
}

void Heavy_vintage::cUnop_oRipJsvK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Jj39Dn6q, HV_BINOP_SUBTRACT, 1, m, &cBinop_Jj39Dn6q_sendMessage);
}

void Heavy_vintage::cBinop_FgGZYmJj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_UrlVDors_sendMessage);
}

void Heavy_vintage::cBinop_UrlVDors_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5p77cytG, HV_BINOP_MULTIPLY, 1, m, &cBinop_5p77cytG_sendMessage);
}

void Heavy_vintage::cVar_SRRQDv9Q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_hIV8X3i6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Jj39Dn6q, HV_BINOP_SUBTRACT, 0, m, &cBinop_Jj39Dn6q_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_82yO6Vbd, HV_BINOP_SUBTRACT, 0, m, &cBinop_82yO6Vbd_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_hNy6sbrS, HV_BINOP_SUBTRACT, 0, m, &cBinop_hNy6sbrS_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_4GMDuD8o, HV_BINOP_SUBTRACT, 0, m, &cBinop_4GMDuD8o_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_4A9eLp0D, HV_BINOP_SUBTRACT, 0, m, &cBinop_4A9eLp0D_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_8AmJztE2, HV_BINOP_SUBTRACT, 0, m, &cBinop_8AmJztE2_sendMessage);
}

void Heavy_vintage::cVar_z4G4OFi5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_EtXGg99O_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_oivvLziN_sendMessage);
}

void Heavy_vintage::cVar_nYwGs6CH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_ur5FEzOz_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_vGJWfv4b_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_wnY2qduF_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_Wejl66sV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_IiGyeGX7_sendMessage);
}

void Heavy_vintage::cSystem_IiGyeGX7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_eboboeYL, HV_BINOP_MULTIPLY, 1, m, &cBinop_eboboeYL_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_pPEQH0eM, HV_BINOP_MULTIPLY, 1, m, &cBinop_pPEQH0eM_sendMessage);
}

void Heavy_vintage::cSwitchcase_hFXPqOAA_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_VyG29SVW_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_VyG29SVW_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_6A5NrRWP_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_P4JZsCMK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_P4JZsCMK, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_P4JZsCMK, 0, m, &cDelay_P4JZsCMK_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_9HjN4SQ0, 0, m, &cVar_9HjN4SQ0_sendMessage);
}

void Heavy_vintage::cCast_6A5NrRWP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_VyG29SVW_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_P4JZsCMK, 0, m, &cDelay_P4JZsCMK_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_9HjN4SQ0, 0, m, &cVar_9HjN4SQ0_sendMessage);
}

void Heavy_vintage::cMsg_IZEkidMF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_1gHHUXfC_sendMessage);
}

void Heavy_vintage::cSystem_1gHHUXfC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_Zu9mApgF_sendMessage);
}

void Heavy_vintage::cVar_NBLoKHy3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8FnFuin3, HV_BINOP_MULTIPLY, 0, m, &cBinop_8FnFuin3_sendMessage);
}

void Heavy_vintage::cMsg_VyG29SVW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_P4JZsCMK, 0, m, &cDelay_P4JZsCMK_sendMessage);
}

void Heavy_vintage::cBinop_zF7QHtUp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_P4JZsCMK, 2, m, &cDelay_P4JZsCMK_sendMessage);
}

void Heavy_vintage::cBinop_Zu9mApgF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8FnFuin3, HV_BINOP_MULTIPLY, 1, m, &cBinop_8FnFuin3_sendMessage);
}

void Heavy_vintage::cBinop_8FnFuin3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_zF7QHtUp_sendMessage);
}

void Heavy_vintage::cVar_9HjN4SQ0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iDr20mPv, HV_BINOP_SUBTRACT, 0, m, &cBinop_iDr20mPv_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_LESS_THAN_EQL, 0.0f, 0, m, &cBinop_4ZkWO7TC_sendMessage);
}

void Heavy_vintage::cSwitchcase_xkTUQNeT_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_pCkkRugf_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_W5otW8fl_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_pCkkRugf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_nBoQCuqv, 0, m, &cVar_nBoQCuqv_sendMessage);
}

void Heavy_vintage::cCast_W5otW8fl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_G32oWHw7_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_lCl6zEvD_sendMessage);
}

void Heavy_vintage::cSwitchcase_ioAIYRJQ_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x7A5B032D: { // "stop"
      cSlice_onMessage(_c, &Context(_c)->cSlice_pjEkWkhg, 0, m, &cSlice_pjEkWkhg_sendMessage);
      break;
    }
    case 0x3E004DAB: { // "set"
      cSlice_onMessage(_c, &Context(_c)->cSlice_tYpohaDn, 0, m, &cSlice_tYpohaDn_sendMessage);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_ZE4Qf2ss_sendMessage);
      cSlice_onMessage(_c, &Context(_c)->cSlice_PDVRzlQd, 0, m, &cSlice_PDVRzlQd_sendMessage);
      cSlice_onMessage(_c, &Context(_c)->cSlice_OEQxENSy, 0, m, &cSlice_OEQxENSy_sendMessage);
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_8GuVUgf9_sendMessage);
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Q7U4wisj_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cSlice_pjEkWkhg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_Glw71HtK_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_Glw71HtK_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_tYpohaDn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_36UkqMnb_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_JYF2hZRY_sendMessage);
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_36UkqMnb_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_JYF2hZRY_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_rMw3HjLZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_FSHGsxK6_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_txeGIiKS_sendMessage);
}

void Heavy_vintage::cVar_AB0MW2Km_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_2wdtjIOo_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cSwitchcase_2wdtjIOo_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Wx4VWUnP_sendMessage);
      break;
    }
    default: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_eboboeYL, HV_BINOP_MULTIPLY, 0, m, &cBinop_eboboeYL_sendMessage);
      cBinop_onMessage(_c, &Context(_c)->cBinop_qbLsa9Dk, HV_BINOP_DIVIDE, 1, m, &cBinop_qbLsa9Dk_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_NBLoKHy3, 0, m, &cVar_NBLoKHy3_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cCast_Wx4VWUnP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_cRiUVfhp_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_XIDMOOG6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_l8ZZ9Bce, HV_BINOP_SUBTRACT, 1, m, &cBinop_l8ZZ9Bce_sendMessage);
}

void Heavy_vintage::cVar_Yrk7lkY0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_nBoQCuqv, 0, m, &cVar_nBoQCuqv_sendMessage);
}

void Heavy_vintage::cVar_nBoQCuqv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_uk5IllNV, HV_BINOP_ADD, 0, m, &cBinop_uk5IllNV_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_9HSZYHln, HV_BINOP_ADD, 0, m, &cBinop_9HSZYHln_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_lyhlQPJ5, 0, m, &cVar_lyhlQPJ5_sendMessage);
  cSend_2obFNKF1_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSlice_PDVRzlQd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_FSHGsxK6_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_txeGIiKS_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_OEQxENSy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_m09H36VR_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_YITzQaMW_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_EIPXJnbs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_9HjN4SQ0, 1, m, &cVar_9HjN4SQ0_sendMessage);
}

void Heavy_vintage::cBinop_pPEQH0eM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_EIPXJnbs_sendMessage);
}

void Heavy_vintage::cBinop_eboboeYL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_1k5ipuQN_sendMessage);
}

void Heavy_vintage::cBinop_1k5ipuQN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iDr20mPv, HV_BINOP_SUBTRACT, 1, m, &cBinop_iDr20mPv_sendMessage);
}

void Heavy_vintage::cBinop_iDr20mPv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_9HjN4SQ0, 1, m, &cVar_9HjN4SQ0_sendMessage);
}

void Heavy_vintage::cMsg_qcz5Okbr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSwitchcase_hFXPqOAA_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_PCjK0dt4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSwitchcase_hFXPqOAA_onMessage(_c, NULL, 0, m, NULL);
  cBinop_onMessage(_c, &Context(_c)->cBinop_9HSZYHln, HV_BINOP_ADD, 1, m, &cBinop_9HSZYHln_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_uk5IllNV, HV_BINOP_ADD, 1, m, &cBinop_uk5IllNV_sendMessage);
}

void Heavy_vintage::cBinop_4ZkWO7TC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_xkTUQNeT_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_uk5IllNV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_nBoQCuqv, 1, m, &cVar_nBoQCuqv_sendMessage);
}

void Heavy_vintage::cBinop_qbLsa9Dk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HDJIIPXq, HV_BINOP_DIVIDE, 1, m, &cBinop_HDJIIPXq_sendMessage);
}

void Heavy_vintage::cBinop_HDJIIPXq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9HSZYHln, HV_BINOP_ADD, 1, m, &cBinop_9HSZYHln_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_uk5IllNV, HV_BINOP_ADD, 1, m, &cBinop_uk5IllNV_sendMessage);
}

void Heavy_vintage::cCast_FSHGsxK6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_pPEQH0eM, HV_BINOP_MULTIPLY, 0, m, &cBinop_pPEQH0eM_sendMessage);
}

void Heavy_vintage::cCast_txeGIiKS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_qbLsa9Dk, HV_BINOP_DIVIDE, 0, m, &cBinop_qbLsa9Dk_sendMessage);
}

void Heavy_vintage::cCast_YITzQaMW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_l8ZZ9Bce, HV_BINOP_SUBTRACT, 0, m, &cBinop_l8ZZ9Bce_sendMessage);
}

void Heavy_vintage::cCast_m09H36VR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Yrk7lkY0, 1, m, &cVar_Yrk7lkY0_sendMessage);
}

void Heavy_vintage::cCast_lCl6zEvD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Yrk7lkY0, 0, m, &cVar_Yrk7lkY0_sendMessage);
}

void Heavy_vintage::cCast_G32oWHw7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_PCjK0dt4_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_9HSZYHln_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_XIDMOOG6, 0, m, &cVar_XIDMOOG6_sendMessage);
}

void Heavy_vintage::cMsg_Glw71HtK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSwitchcase_hFXPqOAA_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_PZH4JnDg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_rMw3HjLZ, 1, m, &cVar_rMw3HjLZ_sendMessage);
}

void Heavy_vintage::cMsg_cRiUVfhp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 20.0f);
  cBinop_onMessage(_c, &Context(_c)->cBinop_eboboeYL, HV_BINOP_MULTIPLY, 0, m, &cBinop_eboboeYL_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_qbLsa9Dk, HV_BINOP_DIVIDE, 1, m, &cBinop_qbLsa9Dk_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_NBLoKHy3, 0, m, &cVar_NBLoKHy3_sendMessage);
}

void Heavy_vintage::cCast_36UkqMnb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Glw71HtK_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_JYF2hZRY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_318eYFTQ_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_9HSZYHln, HV_BINOP_ADD, 0, m, &cBinop_9HSZYHln_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_nBoQCuqv, 1, m, &cVar_nBoQCuqv_sendMessage);
}

void Heavy_vintage::cBinop_l8ZZ9Bce_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HDJIIPXq, HV_BINOP_DIVIDE, 0, m, &cBinop_HDJIIPXq_sendMessage);
}

void Heavy_vintage::cCast_318eYFTQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_PCjK0dt4_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_8GuVUgf9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_qcz5Okbr_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_ZE4Qf2ss_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_rMw3HjLZ, 0, m, &cVar_rMw3HjLZ_sendMessage);
}

void Heavy_vintage::cCast_Q7U4wisj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_PZH4JnDg_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_gPU0u8JW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_hpcfvgHK_sendMessage);
}

void Heavy_vintage::cBinop_hpcfvgHK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_jDpq4snO, HV_BINOP_GREATER_THAN, 0, m, &cBinop_jDpq4snO_sendMessage);
}

void Heavy_vintage::cVar_rrGHfmyE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_MAgMTCer_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_wnY2qduF_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_Q4buP0Rp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_lyhlQPJ5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_5gkm1mT6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_W1KyaRQM_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_TYf9OWil_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_I8h9IKrT_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_kmPYw3Rp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_sj5ELIRk_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_io3T15yv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_tyOndHLj_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_hNOoycnq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OfN1fi2I, HV_BINOP_SUBTRACT, 0, m, &cBinop_OfN1fi2I_sendMessage);
}

void Heavy_vintage::cVar_UHJlWviD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_6V6j6WjB_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_85EUbj0A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_gAF2Jdbw_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_kzg8eaYB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LwFBZs8S, HV_BINOP_MULTIPLY, 0, m, &cBinop_LwFBZs8S_sendMessage);
}

void Heavy_vintage::cMsg_o5lHEALy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_6uoXCpSr_sendMessage);
}

void Heavy_vintage::cSystem_6uoXCpSr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_kfGFrEcS_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_LwFBZs8S_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_BYTDwqcE_sendMessage);
}

void Heavy_vintage::cBinop_x8q0IosH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LwFBZs8S, HV_BINOP_MULTIPLY, 1, m, &cBinop_LwFBZs8S_sendMessage);
}

void Heavy_vintage::cMsg_kfGFrEcS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_x8q0IosH_sendMessage);
}

void Heavy_vintage::cBinop_BYTDwqcE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_Qxgmfbuo_sendMessage);
}

void Heavy_vintage::cBinop_Qxgmfbuo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_yd9GQ7Zk_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_ZUOZBBLW, m);
}

void Heavy_vintage::cBinop_yd9GQ7Zk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_RF3mwpxZ, m);
}

void Heavy_vintage::cVar_ShDVrN43_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_UD6ampYo_sendMessage);
  cSwitchcase_TkOy7MH0_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_UD6ampYo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ShDVrN43, 1, m, &cVar_ShDVrN43_sendMessage);
}

void Heavy_vintage::cSwitchcase_TkOy7MH0_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_aIO5snnV_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_aIO5snnV_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_MEVFIF2u_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_2sbyYk5q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_2sbyYk5q, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_2sbyYk5q, 0, m, &cDelay_2sbyYk5q_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_W4N1cbJL, 1, m);
}

void Heavy_vintage::cCast_MEVFIF2u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_aIO5snnV_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_2sbyYk5q, 0, m, &cDelay_2sbyYk5q_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_W4N1cbJL, 1, m);
}

void Heavy_vintage::cMsg_pIGzP421_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_q26Col5y_sendMessage);
}

void Heavy_vintage::cSystem_q26Col5y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_0QBCgkOB_sendMessage);
}

void Heavy_vintage::cVar_GD1ScQuM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_eUFRHD45, HV_BINOP_MULTIPLY, 0, m, &cBinop_eUFRHD45_sendMessage);
}

void Heavy_vintage::cMsg_aIO5snnV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_2sbyYk5q, 0, m, &cDelay_2sbyYk5q_sendMessage);
}

void Heavy_vintage::cBinop_kzvGJ0bB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_2sbyYk5q, 2, m, &cDelay_2sbyYk5q_sendMessage);
}

void Heavy_vintage::cBinop_0QBCgkOB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_eUFRHD45, HV_BINOP_MULTIPLY, 1, m, &cBinop_eUFRHD45_sendMessage);
}

void Heavy_vintage::cBinop_eUFRHD45_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_kzvGJ0bB_sendMessage);
}

void Heavy_vintage::sSample_W4N1cbJL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_Gm5s63pf_sendMessage);
}

void Heavy_vintage::cVar_aX7PKgIV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_9blA37lB_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_si9xaH1M_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_asazncZs_sendMessage);
}

void Heavy_vintage::cSystem_asazncZs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_ePo9ahB6_sendMessage);
}

void Heavy_vintage::cDelay_QD96oUaU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_QD96oUaU, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_okPitbH5, 0, m, &cDelay_okPitbH5_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_QD96oUaU, 0, m, &cDelay_QD96oUaU_sendMessage);
  sTabwrite_onMessage(_c, &Context(_c)->sTabwrite_pic0KWLz, 1, m, NULL);
}

void Heavy_vintage::cDelay_okPitbH5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_okPitbH5, m);
  cMsg_VkFktodW_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_jzB8wdjV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_WzFbDxKF_sendMessage(_c, 0, m);
}

void Heavy_vintage::hTable_KOSDMY5l_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_M5BbUzaH_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_QD96oUaU, 2, m, &cDelay_QD96oUaU_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_vU5imNhZ_sendMessage);
}

void Heavy_vintage::cMsg_WzFbDxKF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "resize");
  msg_setElementToFrom(m, 1, n, 0);
  hTable_onMessage(_c, &Context(_c)->hTable_KOSDMY5l, 0, m, &hTable_KOSDMY5l_sendMessage);
}

void Heavy_vintage::cBinop_ePo9ahB6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 100.0f, 0, m, &cBinop_jzB8wdjV_sendMessage);
}

void Heavy_vintage::cMsg_VkFktodW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "mirror");
  hTable_onMessage(_c, &Context(_c)->hTable_KOSDMY5l, 0, m, &hTable_KOSDMY5l_sendMessage);
}

void Heavy_vintage::cCast_vU5imNhZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_QD96oUaU, 0, m, &cDelay_QD96oUaU_sendMessage);
}

void Heavy_vintage::cMsg_M5BbUzaH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cDelay_onMessage(_c, &Context(_c)->cDelay_okPitbH5, 2, m, &cDelay_okPitbH5_sendMessage);
}

void Heavy_vintage::cTabhead_CKDj9lNT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SjkMzXkK, HV_BINOP_SUBTRACT, 0, m, &cBinop_SjkMzXkK_sendMessage);
}

void Heavy_vintage::cMsg_qs4FI5tl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_7qvyGpw2_sendMessage);
}

void Heavy_vintage::cSystem_7qvyGpw2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_elU269xP_sendMessage);
}

void Heavy_vintage::cVar_QaPF8I7f_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_qpgr8g0d_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_d5ylStx8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_d5ylStx8, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_UO6vwxzz, 0, m, &cDelay_UO6vwxzz_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_urnI1MH0, 0, m, &sTabread_urnI1MH0_sendMessage);
}

void Heavy_vintage::cDelay_UO6vwxzz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_UO6vwxzz, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_urnI1MH0, 0, m, &sTabread_urnI1MH0_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_UO6vwxzz, 0, m, &cDelay_UO6vwxzz_sendMessage);
}

void Heavy_vintage::sTabread_urnI1MH0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_4mUVVytV, HV_BINOP_SUBTRACT, 0, m, &cBinop_4mUVVytV_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_mXnP5n3l_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_F5ME8FWB, HV_BINOP_MAX, 0, m, &cBinop_F5ME8FWB_sendMessage);
}

void Heavy_vintage::cBinop_elU269xP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_mXnP5n3l, HV_BINOP_MULTIPLY, 0, m, &cBinop_mXnP5n3l_sendMessage);
}

void Heavy_vintage::cBinop_SjkMzXkK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_dHJWCBOu_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_urnI1MH0, 0, m, &sTabread_urnI1MH0_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_da78I4Oy_sendMessage);
}

void Heavy_vintage::cSystem_re4EdoKu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4mUVVytV, HV_BINOP_SUBTRACT, 1, m, &cBinop_4mUVVytV_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_UO6vwxzz, 2, m, &cDelay_UO6vwxzz_sendMessage);
}

void Heavy_vintage::cMsg_qpgr8g0d_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_re4EdoKu_sendMessage);
}

void Heavy_vintage::cMsg_dHJWCBOu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_d5ylStx8, 0, m, &cDelay_d5ylStx8_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_UO6vwxzz, 0, m, &cDelay_UO6vwxzz_sendMessage);
}

void Heavy_vintage::cMsg_GZRqXFzt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_F5ME8FWB, HV_BINOP_MAX, 1, m, &cBinop_F5ME8FWB_sendMessage);
}

void Heavy_vintage::cBinop_F5ME8FWB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SjkMzXkK, HV_BINOP_SUBTRACT, 1, m, &cBinop_SjkMzXkK_sendMessage);
}

void Heavy_vintage::cCast_da78I4Oy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_d5ylStx8, 0, m, &cDelay_d5ylStx8_sendMessage);
}

void Heavy_vintage::cBinop_Fm9ThISY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_d5ylStx8, 2, m, &cDelay_d5ylStx8_sendMessage);
}

void Heavy_vintage::cBinop_4mUVVytV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_Fm9ThISY_sendMessage);
}

void Heavy_vintage::cCast_4ivs9g8D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_QaPF8I7f, 0, m, &cVar_QaPF8I7f_sendMessage);
  cMsg_qs4FI5tl_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_CKDj9lNT, 0, m, &cTabhead_CKDj9lNT_sendMessage);
}

void Heavy_vintage::cTabhead_AOQBKcJv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_V3gWsWIo, HV_BINOP_SUBTRACT, 0, m, &cBinop_V3gWsWIo_sendMessage);
}

void Heavy_vintage::cMsg_OeDmG5wZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_gvTVNB4G_sendMessage);
}

void Heavy_vintage::cSystem_gvTVNB4G_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_jsoMlm6T_sendMessage);
}

void Heavy_vintage::cVar_GocQpGDh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_SxjgMmxg_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_RGZvuPn8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_RGZvuPn8, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_NBfUBQdd, 0, m, &cDelay_NBfUBQdd_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_IIdWDw8t, 0, m, &sTabread_IIdWDw8t_sendMessage);
}

void Heavy_vintage::cDelay_NBfUBQdd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_NBfUBQdd, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_IIdWDw8t, 0, m, &sTabread_IIdWDw8t_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_NBfUBQdd, 0, m, &cDelay_NBfUBQdd_sendMessage);
}

void Heavy_vintage::sTabread_IIdWDw8t_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_LF6aEjxl, HV_BINOP_SUBTRACT, 0, m, &cBinop_LF6aEjxl_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_2zy0gtMv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_nbRw4lh1, HV_BINOP_MAX, 0, m, &cBinop_nbRw4lh1_sendMessage);
}

void Heavy_vintage::cBinop_jsoMlm6T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_2zy0gtMv, HV_BINOP_MULTIPLY, 0, m, &cBinop_2zy0gtMv_sendMessage);
}

void Heavy_vintage::cBinop_V3gWsWIo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_kJQngA28_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_IIdWDw8t, 0, m, &sTabread_IIdWDw8t_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_972ani8M_sendMessage);
}

void Heavy_vintage::cSystem_0H6ixhIW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LF6aEjxl, HV_BINOP_SUBTRACT, 1, m, &cBinop_LF6aEjxl_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_NBfUBQdd, 2, m, &cDelay_NBfUBQdd_sendMessage);
}

void Heavy_vintage::cMsg_SxjgMmxg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_0H6ixhIW_sendMessage);
}

void Heavy_vintage::cMsg_kJQngA28_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_RGZvuPn8, 0, m, &cDelay_RGZvuPn8_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_NBfUBQdd, 0, m, &cDelay_NBfUBQdd_sendMessage);
}

void Heavy_vintage::cMsg_7tyaiwWB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_nbRw4lh1, HV_BINOP_MAX, 1, m, &cBinop_nbRw4lh1_sendMessage);
}

void Heavy_vintage::cBinop_nbRw4lh1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_V3gWsWIo, HV_BINOP_SUBTRACT, 1, m, &cBinop_V3gWsWIo_sendMessage);
}

void Heavy_vintage::cCast_972ani8M_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_RGZvuPn8, 0, m, &cDelay_RGZvuPn8_sendMessage);
}

void Heavy_vintage::cBinop_WfOPuI8D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_RGZvuPn8, 2, m, &cDelay_RGZvuPn8_sendMessage);
}

void Heavy_vintage::cBinop_LF6aEjxl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_WfOPuI8D_sendMessage);
}

void Heavy_vintage::cCast_6NT4mMQ5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_GocQpGDh, 0, m, &cVar_GocQpGDh_sendMessage);
  cMsg_OeDmG5wZ_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_AOQBKcJv, 0, m, &cTabhead_AOQBKcJv_sendMessage);
}

void Heavy_vintage::cVar_QTopOByD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_NrATK3UB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1R92lhKx, HV_BINOP_MAX, 0, m, &cBinop_1R92lhKx_sendMessage);
}

void Heavy_vintage::cBinop_1R92lhKx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_VaBCmE5q_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_NNRkMB1I_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5p77cytG, HV_BINOP_MULTIPLY, 0, m, &cBinop_5p77cytG_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_gNxkX3Jt, HV_BINOP_MULTIPLY, 0, m, &cBinop_gNxkX3Jt_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_fUV2EBs7, HV_BINOP_MULTIPLY, 0, m, &cBinop_fUV2EBs7_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_Da2GphVd, HV_BINOP_MULTIPLY, 0, m, &cBinop_Da2GphVd_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_hlVhdduY, HV_BINOP_MULTIPLY, 0, m, &cBinop_hlVhdduY_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_vJIPYeYa, HV_BINOP_MULTIPLY, 0, m, &cBinop_vJIPYeYa_sendMessage);
}

void Heavy_vintage::cVar_TDxJTNAg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_MAgMTCer, 1, m, &cVar_MAgMTCer_sendMessage);
}

void Heavy_vintage::cVar_4JyABTn5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_eytmQCIP, m);
}

void Heavy_vintage::cVar_ardNxXg5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_GVQdF1pf_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_UCyhrtDY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_txgFHLCW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_lPpLl71e_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_fn6ZoX8b_sendMessage);
}

void Heavy_vintage::cBinop_fn6ZoX8b_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_io3T15yv, 0, m, &cVar_io3T15yv_sendMessage);
}

void Heavy_vintage::cVar_m85LDFW9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.001f, 0, m, &cBinop_quPAFQD1_sendMessage);
}

void Heavy_vintage::cVar_mKcVXhHF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OfN1fi2I, HV_BINOP_SUBTRACT, 1, m, &cBinop_OfN1fi2I_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_0YMiUnLq, HV_BINOP_SUBTRACT, 0, m, &cBinop_0YMiUnLq_sendMessage);
}

void Heavy_vintage::cVar_9QRpJK62_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_0YMiUnLq, HV_BINOP_SUBTRACT, 1, m, &cBinop_0YMiUnLq_sendMessage);
}

void Heavy_vintage::cVar_WBHhkxMI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CK2Dy11Y, HV_BINOP_SUBTRACT, 0, m, &cBinop_CK2Dy11Y_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_2r4aRBzz, HV_BINOP_ADD, 1, m, &cBinop_2r4aRBzz_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_RSlPuwgc, HV_BINOP_MAX, 1, m, &cBinop_RSlPuwgc_sendMessage);
}

void Heavy_vintage::cVar_c2jWG3EP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CK2Dy11Y, HV_BINOP_SUBTRACT, 1, m, &cBinop_CK2Dy11Y_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_dbdWKF1L, HV_BINOP_MIN, 1, m, &cBinop_dbdWKF1L_sendMessage);
}

void Heavy_vintage::cBinop_dbdWKF1L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_RSlPuwgc, HV_BINOP_MAX, 0, m, &cBinop_RSlPuwgc_sendMessage);
}

void Heavy_vintage::cBinop_RSlPuwgc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_UCyhrtDY, 0, m, &cVar_UCyhrtDY_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 400.0f, 0, m, &cBinop_WKMTXloW_sendMessage);
}

void Heavy_vintage::cBinop_OfN1fi2I_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_QLuAm5kD, HV_BINOP_DIVIDE, 0, m, &cBinop_QLuAm5kD_sendMessage);
}

void Heavy_vintage::cBinop_0YMiUnLq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_QLuAm5kD, HV_BINOP_DIVIDE, 1, m, &cBinop_QLuAm5kD_sendMessage);
}

void Heavy_vintage::cBinop_QLuAm5kD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_jGvt2J7Z, HV_BINOP_MULTIPLY, 0, m, &cBinop_jGvt2J7Z_sendMessage);
}

void Heavy_vintage::cBinop_CK2Dy11Y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_jGvt2J7Z, HV_BINOP_MULTIPLY, 1, m, &cBinop_jGvt2J7Z_sendMessage);
}

void Heavy_vintage::cBinop_jGvt2J7Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_2r4aRBzz, HV_BINOP_ADD, 0, m, &cBinop_2r4aRBzz_sendMessage);
}

void Heavy_vintage::cBinop_2r4aRBzz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dbdWKF1L, HV_BINOP_MIN, 0, m, &cBinop_dbdWKF1L_sendMessage);
}

void Heavy_vintage::cBinop_WKMTXloW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_EYzR0x57, HV_BINOP_MAX, 0, m, &cBinop_EYzR0x57_sendMessage);
}

void Heavy_vintage::cBinop_EYzR0x57_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ardNxXg5, 0, m, &cVar_ardNxXg5_sendMessage);
}

void Heavy_vintage::cMsg_RqGGXhs7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_Crex6juh_sendMessage);
}

void Heavy_vintage::cSystem_Crex6juh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ziJL9RfF, HV_BINOP_MULTIPLY, 1, m, &cBinop_ziJL9RfF_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_wtCm0x2u, HV_BINOP_MULTIPLY, 1, m, &cBinop_wtCm0x2u_sendMessage);
}

void Heavy_vintage::cSwitchcase_jWW0gt5f_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_sf7mRHBP_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_sf7mRHBP_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_HUiOVB3O_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_MfM5Xcmc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_MfM5Xcmc, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_MfM5Xcmc, 0, m, &cDelay_MfM5Xcmc_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_GWHG3XML, 0, m, &cVar_GWHG3XML_sendMessage);
}

void Heavy_vintage::cCast_HUiOVB3O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_sf7mRHBP_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_MfM5Xcmc, 0, m, &cDelay_MfM5Xcmc_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_GWHG3XML, 0, m, &cVar_GWHG3XML_sendMessage);
}

void Heavy_vintage::cMsg_4OJo13Dh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_DASJTJKS_sendMessage);
}

void Heavy_vintage::cSystem_DASJTJKS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_drSJs4ML_sendMessage);
}

void Heavy_vintage::cVar_4B64ZmWd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OsAY4iLP, HV_BINOP_MULTIPLY, 0, m, &cBinop_OsAY4iLP_sendMessage);
}

void Heavy_vintage::cMsg_sf7mRHBP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_MfM5Xcmc, 0, m, &cDelay_MfM5Xcmc_sendMessage);
}

void Heavy_vintage::cBinop_Xe7IxXMA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_MfM5Xcmc, 2, m, &cDelay_MfM5Xcmc_sendMessage);
}

void Heavy_vintage::cBinop_drSJs4ML_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OsAY4iLP, HV_BINOP_MULTIPLY, 1, m, &cBinop_OsAY4iLP_sendMessage);
}

void Heavy_vintage::cBinop_OsAY4iLP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_Xe7IxXMA_sendMessage);
}

void Heavy_vintage::cVar_GWHG3XML_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PLnTnL9g, HV_BINOP_SUBTRACT, 0, m, &cBinop_PLnTnL9g_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_LESS_THAN_EQL, 0.0f, 0, m, &cBinop_lghAvbt3_sendMessage);
}

void Heavy_vintage::cSwitchcase_ApAhmnbA_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_c5EJwMuS_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_ngNk1fv4_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_c5EJwMuS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_BacIbR4p, 0, m, &cVar_BacIbR4p_sendMessage);
}

void Heavy_vintage::cCast_ngNk1fv4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Dqnih5i2_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_rF36iM5s_sendMessage);
}

void Heavy_vintage::cSwitchcase_ZVZBS7Pv_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x7A5B032D: { // "stop"
      cSlice_onMessage(_c, &Context(_c)->cSlice_dxP1SVyB, 0, m, &cSlice_dxP1SVyB_sendMessage);
      break;
    }
    case 0x3E004DAB: { // "set"
      cSlice_onMessage(_c, &Context(_c)->cSlice_UNsRvtDt, 0, m, &cSlice_UNsRvtDt_sendMessage);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_R6clnRjT_sendMessage);
      cSlice_onMessage(_c, &Context(_c)->cSlice_9tpLUln5, 0, m, &cSlice_9tpLUln5_sendMessage);
      cSlice_onMessage(_c, &Context(_c)->cSlice_NKAPyHct, 0, m, &cSlice_NKAPyHct_sendMessage);
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_qW0dJycT_sendMessage);
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_MN6Zb1Yb_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cSlice_dxP1SVyB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_wg6aa7FN_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_wg6aa7FN_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_UNsRvtDt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_kvtWuYYW_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_0hSJQgJM_sendMessage);
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_kvtWuYYW_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_0hSJQgJM_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_DUYySBQi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_0kRcJbzJ_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_6a8QG36q_sendMessage);
}

void Heavy_vintage::cVar_JlRwI6ka_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_AUM7qSGU_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cSwitchcase_AUM7qSGU_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_WRDa3nAz_sendMessage);
      break;
    }
    default: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_ziJL9RfF, HV_BINOP_MULTIPLY, 0, m, &cBinop_ziJL9RfF_sendMessage);
      cBinop_onMessage(_c, &Context(_c)->cBinop_Jre4pTFn, HV_BINOP_DIVIDE, 1, m, &cBinop_Jre4pTFn_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_4B64ZmWd, 0, m, &cVar_4B64ZmWd_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cCast_WRDa3nAz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_RZ91jXdt_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_vg2xTvUB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_TGTCFI4H, HV_BINOP_SUBTRACT, 1, m, &cBinop_TGTCFI4H_sendMessage);
}

void Heavy_vintage::cVar_ZeFY0tvQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_BacIbR4p, 0, m, &cVar_BacIbR4p_sendMessage);
}

void Heavy_vintage::cVar_BacIbR4p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_qSK59cuJ, HV_BINOP_ADD, 0, m, &cBinop_qSK59cuJ_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_1dAM7642, HV_BINOP_ADD, 0, m, &cBinop_1dAM7642_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_PlCIr0mG, 0, m, &cVar_PlCIr0mG_sendMessage);
}

void Heavy_vintage::cSlice_9tpLUln5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_0kRcJbzJ_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_6a8QG36q_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_NKAPyHct_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_4RmWtMeM_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_cfRJvjKj_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_w8cUlQzx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_GWHG3XML, 1, m, &cVar_GWHG3XML_sendMessage);
}

void Heavy_vintage::cBinop_wtCm0x2u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_w8cUlQzx_sendMessage);
}

void Heavy_vintage::cBinop_ziJL9RfF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_J14DbZ3q_sendMessage);
}

void Heavy_vintage::cBinop_J14DbZ3q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PLnTnL9g, HV_BINOP_SUBTRACT, 1, m, &cBinop_PLnTnL9g_sendMessage);
}

void Heavy_vintage::cBinop_PLnTnL9g_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_GWHG3XML, 1, m, &cVar_GWHG3XML_sendMessage);
}

void Heavy_vintage::cMsg_PPVGgs0h_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSwitchcase_jWW0gt5f_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_8atZ9Mfn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSwitchcase_jWW0gt5f_onMessage(_c, NULL, 0, m, NULL);
  cBinop_onMessage(_c, &Context(_c)->cBinop_1dAM7642, HV_BINOP_ADD, 1, m, &cBinop_1dAM7642_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_qSK59cuJ, HV_BINOP_ADD, 1, m, &cBinop_qSK59cuJ_sendMessage);
}

void Heavy_vintage::cBinop_lghAvbt3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_ApAhmnbA_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_qSK59cuJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_BacIbR4p, 1, m, &cVar_BacIbR4p_sendMessage);
}

void Heavy_vintage::cBinop_Jre4pTFn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8ucwBgQz, HV_BINOP_DIVIDE, 1, m, &cBinop_8ucwBgQz_sendMessage);
}

void Heavy_vintage::cBinop_8ucwBgQz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1dAM7642, HV_BINOP_ADD, 1, m, &cBinop_1dAM7642_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_qSK59cuJ, HV_BINOP_ADD, 1, m, &cBinop_qSK59cuJ_sendMessage);
}

void Heavy_vintage::cCast_6a8QG36q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Jre4pTFn, HV_BINOP_DIVIDE, 0, m, &cBinop_Jre4pTFn_sendMessage);
}

void Heavy_vintage::cCast_0kRcJbzJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_wtCm0x2u, HV_BINOP_MULTIPLY, 0, m, &cBinop_wtCm0x2u_sendMessage);
}

void Heavy_vintage::cCast_4RmWtMeM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ZeFY0tvQ, 1, m, &cVar_ZeFY0tvQ_sendMessage);
}

void Heavy_vintage::cCast_cfRJvjKj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_TGTCFI4H, HV_BINOP_SUBTRACT, 0, m, &cBinop_TGTCFI4H_sendMessage);
}

void Heavy_vintage::cCast_rF36iM5s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ZeFY0tvQ, 0, m, &cVar_ZeFY0tvQ_sendMessage);
}

void Heavy_vintage::cCast_Dqnih5i2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_8atZ9Mfn_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_1dAM7642_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_vg2xTvUB, 0, m, &cVar_vg2xTvUB_sendMessage);
}

void Heavy_vintage::cMsg_wg6aa7FN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSwitchcase_jWW0gt5f_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_IOcCp4pu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_DUYySBQi, 1, m, &cVar_DUYySBQi_sendMessage);
}

void Heavy_vintage::cMsg_RZ91jXdt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 20.0f);
  cBinop_onMessage(_c, &Context(_c)->cBinop_ziJL9RfF, HV_BINOP_MULTIPLY, 0, m, &cBinop_ziJL9RfF_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_Jre4pTFn, HV_BINOP_DIVIDE, 1, m, &cBinop_Jre4pTFn_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_4B64ZmWd, 0, m, &cVar_4B64ZmWd_sendMessage);
}

void Heavy_vintage::cCast_0hSJQgJM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_ffwizGTy_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_1dAM7642, HV_BINOP_ADD, 0, m, &cBinop_1dAM7642_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_BacIbR4p, 1, m, &cVar_BacIbR4p_sendMessage);
}

void Heavy_vintage::cCast_kvtWuYYW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_wg6aa7FN_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_TGTCFI4H_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8ucwBgQz, HV_BINOP_DIVIDE, 0, m, &cBinop_8ucwBgQz_sendMessage);
}

void Heavy_vintage::cCast_ffwizGTy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_8atZ9Mfn_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_MN6Zb1Yb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_IOcCp4pu_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_R6clnRjT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_DUYySBQi, 0, m, &cVar_DUYySBQi_sendMessage);
}

void Heavy_vintage::cCast_qW0dJycT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_PPVGgs0h_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_5UAlp6fX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_Tu0P8Myz_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_pV470Nlz_sendMessage);
}

void Heavy_vintage::cUnop_KEgIjUKU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4A9eLp0D, HV_BINOP_SUBTRACT, 1, m, &cBinop_4A9eLp0D_sendMessage);
}

void Heavy_vintage::cBinop_Qe4MRbrU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_583xJjsf_sendMessage);
}

void Heavy_vintage::cBinop_583xJjsf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_QsXya26Q, HV_BINOP_MULTIPLY, 1, m, &cBinop_QsXya26Q_sendMessage);
}

void Heavy_vintage::cVar_wRiyzj03_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_uWVUaWJY_sendMessage(_c, 0, m);
}

void Heavy_vintage::cUnop_EFrFQ8Gf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8AmJztE2, HV_BINOP_SUBTRACT, 1, m, &cBinop_8AmJztE2_sendMessage);
}

void Heavy_vintage::cBinop_5fxRBVZ7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_nHqkUL9q_sendMessage);
}

void Heavy_vintage::cBinop_nHqkUL9q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SsgeRJ4M, HV_BINOP_MULTIPLY, 1, m, &cBinop_SsgeRJ4M_sendMessage);
}

void Heavy_vintage::cBinop_LnAt2MLU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_mAVBZnK1_sendMessage);
}

void Heavy_vintage::cBinop_mAVBZnK1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 3.0f, 0, m, &cBinop_zJIcmpxK_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 2.0f, 0, m, &cBinop_2HhIBNoK_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_sXVXhEO3_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_CgdGDkZK_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 4.0f, 0, m, &cBinop_ACFQnzFO_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 5.0f, 0, m, &cBinop_fAEP8GF2_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_9ewYTPyx, 0, m, &cVar_9ewYTPyx_sendMessage);
}

void Heavy_vintage::cVar_q21P0BUH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_SfeDbEhV_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_9ewYTPyx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cUnop_Mn02x2J5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_sqyhynbE, HV_BINOP_SUBTRACT, 1, m, &cBinop_sqyhynbE_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_NOFaawee, 0, m, &cVar_NOFaawee_sendMessage);
}

void Heavy_vintage::cBinop_8MN2NlEb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_JptZXNLT_sendMessage);
}

void Heavy_vintage::cBinop_JptZXNLT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_BaZrVdy2, HV_BINOP_MULTIPLY, 1, m, &cBinop_BaZrVdy2_sendMessage);
}

void Heavy_vintage::cUnop_Xdh6MVJM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_3TjvP528, HV_BINOP_SUBTRACT, 1, m, &cBinop_3TjvP528_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_8RaSy30h, 0, m, &cVar_8RaSy30h_sendMessage);
}

void Heavy_vintage::cBinop_aFldXTKB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_0Z9WMyqZ_sendMessage);
}

void Heavy_vintage::cBinop_0Z9WMyqZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SKxcB0I8, HV_BINOP_MULTIPLY, 1, m, &cBinop_SKxcB0I8_sendMessage);
}

void Heavy_vintage::cUnop_UPPFGzj0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MTWMH6Wu, HV_BINOP_SUBTRACT, 1, m, &cBinop_MTWMH6Wu_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_zy5gdQh0, 0, m, &cVar_zy5gdQh0_sendMessage);
}

void Heavy_vintage::cBinop_AcE50O1d_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_IqtoeYGD_sendMessage);
}

void Heavy_vintage::cBinop_IqtoeYGD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_wbIPEmyq, HV_BINOP_MULTIPLY, 1, m, &cBinop_wbIPEmyq_sendMessage);
}

void Heavy_vintage::cUnop_mEeW6qsI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_nRB7GTYL, HV_BINOP_SUBTRACT, 1, m, &cBinop_nRB7GTYL_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_EY0hc1Ue, 0, m, &cVar_EY0hc1Ue_sendMessage);
}

void Heavy_vintage::cBinop_PLtCSulm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_Ive4v6Gx_sendMessage);
}

void Heavy_vintage::cBinop_Ive4v6Gx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_msMyi9oV, HV_BINOP_MULTIPLY, 1, m, &cBinop_msMyi9oV_sendMessage);
}

void Heavy_vintage::cVar_w4Uzx5ZK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_mgL5U5Ll_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_nRB7GTYL, HV_BINOP_SUBTRACT, 0, m, &cBinop_nRB7GTYL_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_MTWMH6Wu, HV_BINOP_SUBTRACT, 0, m, &cBinop_MTWMH6Wu_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_3TjvP528, HV_BINOP_SUBTRACT, 0, m, &cBinop_3TjvP528_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_sqyhynbE, HV_BINOP_SUBTRACT, 0, m, &cBinop_sqyhynbE_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_Tcm9bvSq, HV_BINOP_SUBTRACT, 0, m, &cBinop_Tcm9bvSq_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_fBbek1W9, HV_BINOP_SUBTRACT, 0, m, &cBinop_fBbek1W9_sendMessage);
}

void Heavy_vintage::cVar_T8ukSxE7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_QzD25BrB_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_3z2LPT83_sendMessage);
}

void Heavy_vintage::cMsg_CKmfFjef_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_8QfkZRsv_sendMessage);
}

void Heavy_vintage::cSystem_8QfkZRsv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8A0FTjR6, HV_BINOP_MULTIPLY, 1, m, &cBinop_8A0FTjR6_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_wLPXm7QH, HV_BINOP_MULTIPLY, 1, m, &cBinop_wLPXm7QH_sendMessage);
}

void Heavy_vintage::cSwitchcase_vayboWd2_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_9yU5MOaH_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_9yU5MOaH_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_3y3MTYHD_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_S3oqY4jg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_S3oqY4jg, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_S3oqY4jg, 0, m, &cDelay_S3oqY4jg_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_3qo6enWC, 0, m, &cVar_3qo6enWC_sendMessage);
}

void Heavy_vintage::cCast_3y3MTYHD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_9yU5MOaH_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_S3oqY4jg, 0, m, &cDelay_S3oqY4jg_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_3qo6enWC, 0, m, &cVar_3qo6enWC_sendMessage);
}

void Heavy_vintage::cMsg_VbmsWPNF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_ADs76Qaa_sendMessage);
}

void Heavy_vintage::cSystem_ADs76Qaa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_x0TTaeHV_sendMessage);
}

void Heavy_vintage::cVar_dHBR1x3e_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CISxJRlW, HV_BINOP_MULTIPLY, 0, m, &cBinop_CISxJRlW_sendMessage);
}

void Heavy_vintage::cMsg_9yU5MOaH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_S3oqY4jg, 0, m, &cDelay_S3oqY4jg_sendMessage);
}

void Heavy_vintage::cBinop_9KpZ98xH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_S3oqY4jg, 2, m, &cDelay_S3oqY4jg_sendMessage);
}

void Heavy_vintage::cBinop_x0TTaeHV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CISxJRlW, HV_BINOP_MULTIPLY, 1, m, &cBinop_CISxJRlW_sendMessage);
}

void Heavy_vintage::cBinop_CISxJRlW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_9KpZ98xH_sendMessage);
}

void Heavy_vintage::cVar_3qo6enWC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_KYL42mIA, HV_BINOP_SUBTRACT, 0, m, &cBinop_KYL42mIA_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_LESS_THAN_EQL, 0.0f, 0, m, &cBinop_AhKiFQzs_sendMessage);
}

void Heavy_vintage::cSwitchcase_8b0ShsjH_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_inZvL4GB_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_TlGlNa2x_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_inZvL4GB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ak1ckYVT, 0, m, &cVar_ak1ckYVT_sendMessage);
}

void Heavy_vintage::cCast_TlGlNa2x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_jjUQgaBu_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_wK3xAqwM_sendMessage);
}

void Heavy_vintage::cSwitchcase_oYNoTjd8_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x7A5B032D: { // "stop"
      cSlice_onMessage(_c, &Context(_c)->cSlice_SfBV44eY, 0, m, &cSlice_SfBV44eY_sendMessage);
      break;
    }
    case 0x3E004DAB: { // "set"
      cSlice_onMessage(_c, &Context(_c)->cSlice_fMofiY66, 0, m, &cSlice_fMofiY66_sendMessage);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_81nZNHmZ_sendMessage);
      cSlice_onMessage(_c, &Context(_c)->cSlice_NfvZ08sm, 0, m, &cSlice_NfvZ08sm_sendMessage);
      cSlice_onMessage(_c, &Context(_c)->cSlice_IkLDBd3w, 0, m, &cSlice_IkLDBd3w_sendMessage);
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_HQaymQGV_sendMessage);
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_t47xK4he_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cSlice_SfBV44eY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_7BY3Zpra_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_7BY3Zpra_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_fMofiY66_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_QjdTWmb5_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_zv5c5FxV_sendMessage);
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_QjdTWmb5_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_zv5c5FxV_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_W8d6YmNh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_HNDrP1oL_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_Iktq1afh_sendMessage);
}

void Heavy_vintage::cVar_acYS6kKD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_rK2ycNxo_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cSwitchcase_rK2ycNxo_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_CQoQRKLF_sendMessage);
      break;
    }
    default: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_8A0FTjR6, HV_BINOP_MULTIPLY, 0, m, &cBinop_8A0FTjR6_sendMessage);
      cBinop_onMessage(_c, &Context(_c)->cBinop_Jg5MwMAs, HV_BINOP_DIVIDE, 1, m, &cBinop_Jg5MwMAs_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_dHBR1x3e, 0, m, &cVar_dHBR1x3e_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cCast_CQoQRKLF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_MNhiiXSj_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_psR69T4b_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_shQ9KpjD, HV_BINOP_SUBTRACT, 1, m, &cBinop_shQ9KpjD_sendMessage);
}

void Heavy_vintage::cVar_3QzIhmFL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ak1ckYVT, 0, m, &cVar_ak1ckYVT_sendMessage);
}

void Heavy_vintage::cVar_ak1ckYVT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_tpGVeU3A, HV_BINOP_ADD, 0, m, &cBinop_tpGVeU3A_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_PI3AYqFG, HV_BINOP_ADD, 0, m, &cBinop_PI3AYqFG_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 2.5f, 0, m, &cBinop_kuG9ZcRI_sendMessage);
}

void Heavy_vintage::cSlice_NfvZ08sm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_HNDrP1oL_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_Iktq1afh_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_IkLDBd3w_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_rMWrcHT2_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_3UT3t5rB_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_pzq6pAWT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_3qo6enWC, 1, m, &cVar_3qo6enWC_sendMessage);
}

void Heavy_vintage::cBinop_wLPXm7QH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_pzq6pAWT_sendMessage);
}

void Heavy_vintage::cBinop_8A0FTjR6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_coe2ZOMT_sendMessage);
}

void Heavy_vintage::cBinop_coe2ZOMT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_KYL42mIA, HV_BINOP_SUBTRACT, 1, m, &cBinop_KYL42mIA_sendMessage);
}

void Heavy_vintage::cBinop_KYL42mIA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_3qo6enWC, 1, m, &cVar_3qo6enWC_sendMessage);
}

void Heavy_vintage::cMsg_HqcX8FST_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSwitchcase_vayboWd2_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_5awk6eLf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSwitchcase_vayboWd2_onMessage(_c, NULL, 0, m, NULL);
  cBinop_onMessage(_c, &Context(_c)->cBinop_PI3AYqFG, HV_BINOP_ADD, 1, m, &cBinop_PI3AYqFG_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_tpGVeU3A, HV_BINOP_ADD, 1, m, &cBinop_tpGVeU3A_sendMessage);
}

void Heavy_vintage::cBinop_AhKiFQzs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_8b0ShsjH_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_tpGVeU3A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ak1ckYVT, 1, m, &cVar_ak1ckYVT_sendMessage);
}

void Heavy_vintage::cBinop_Jg5MwMAs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_55LOvcsa, HV_BINOP_DIVIDE, 1, m, &cBinop_55LOvcsa_sendMessage);
}

void Heavy_vintage::cBinop_55LOvcsa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PI3AYqFG, HV_BINOP_ADD, 1, m, &cBinop_PI3AYqFG_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_tpGVeU3A, HV_BINOP_ADD, 1, m, &cBinop_tpGVeU3A_sendMessage);
}

void Heavy_vintage::cCast_Iktq1afh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Jg5MwMAs, HV_BINOP_DIVIDE, 0, m, &cBinop_Jg5MwMAs_sendMessage);
}

void Heavy_vintage::cCast_HNDrP1oL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_wLPXm7QH, HV_BINOP_MULTIPLY, 0, m, &cBinop_wLPXm7QH_sendMessage);
}

void Heavy_vintage::cCast_3UT3t5rB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_shQ9KpjD, HV_BINOP_SUBTRACT, 0, m, &cBinop_shQ9KpjD_sendMessage);
}

void Heavy_vintage::cCast_rMWrcHT2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_3QzIhmFL, 1, m, &cVar_3QzIhmFL_sendMessage);
}

void Heavy_vintage::cCast_jjUQgaBu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_5awk6eLf_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_wK3xAqwM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_3QzIhmFL, 0, m, &cVar_3QzIhmFL_sendMessage);
}

void Heavy_vintage::cBinop_PI3AYqFG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_psR69T4b, 0, m, &cVar_psR69T4b_sendMessage);
}

void Heavy_vintage::cMsg_7BY3Zpra_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSwitchcase_vayboWd2_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_sCWtx7TE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_W8d6YmNh, 1, m, &cVar_W8d6YmNh_sendMessage);
}

void Heavy_vintage::cMsg_MNhiiXSj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 20.0f);
  cBinop_onMessage(_c, &Context(_c)->cBinop_8A0FTjR6, HV_BINOP_MULTIPLY, 0, m, &cBinop_8A0FTjR6_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_Jg5MwMAs, HV_BINOP_DIVIDE, 1, m, &cBinop_Jg5MwMAs_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_dHBR1x3e, 0, m, &cVar_dHBR1x3e_sendMessage);
}

void Heavy_vintage::cCast_zv5c5FxV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_seeZrVIp_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_PI3AYqFG, HV_BINOP_ADD, 0, m, &cBinop_PI3AYqFG_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_ak1ckYVT, 1, m, &cVar_ak1ckYVT_sendMessage);
}

void Heavy_vintage::cCast_QjdTWmb5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_7BY3Zpra_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_shQ9KpjD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_55LOvcsa, HV_BINOP_DIVIDE, 0, m, &cBinop_55LOvcsa_sendMessage);
}

void Heavy_vintage::cCast_seeZrVIp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_5awk6eLf_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_81nZNHmZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_W8d6YmNh, 0, m, &cVar_W8d6YmNh_sendMessage);
}

void Heavy_vintage::cCast_t47xK4he_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_sCWtx7TE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_HQaymQGV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_HqcX8FST_sendMessage(_c, 0, m);
}

void Heavy_vintage::cUnop_yYzw6V0I_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Tcm9bvSq, HV_BINOP_SUBTRACT, 1, m, &cBinop_Tcm9bvSq_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_gaCjhnhp, 0, m, &cVar_gaCjhnhp_sendMessage);
}

void Heavy_vintage::cBinop_1d0ox5oQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_f2PLqoZJ_sendMessage);
}

void Heavy_vintage::cBinop_f2PLqoZJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5bJ1shKz, HV_BINOP_MULTIPLY, 1, m, &cBinop_5bJ1shKz_sendMessage);
}

void Heavy_vintage::cUnop_KsWtOxXb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_a8997bLZ, 0, m, &cVar_a8997bLZ_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_fBbek1W9, HV_BINOP_SUBTRACT, 1, m, &cBinop_fBbek1W9_sendMessage);
}

void Heavy_vintage::cBinop_9ISKDHoF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_5n3ZkoEh_sendMessage);
}

void Heavy_vintage::cBinop_5n3ZkoEh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MaYgdhGV, HV_BINOP_MULTIPLY, 1, m, &cBinop_MaYgdhGV_sendMessage);
}

void Heavy_vintage::cBinop_eidrN3BA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_XYEm5EB2_sendMessage);
}

void Heavy_vintage::cBinop_XYEm5EB2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 3.0f, 0, m, &cBinop_j3eRDaqU_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 2.0f, 0, m, &cBinop_yj5PAXVZ_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_2HcIB6DG_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_sNHb9tkS_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 4.0f, 0, m, &cBinop_cMlTlhQn_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 5.0f, 0, m, &cBinop_xO3C7ZDk_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_FPlWDC3N, 0, m, &cVar_FPlWDC3N_sendMessage);
}

void Heavy_vintage::cVar_FPlWDC3N_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_voeBET4V_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_gXb1Ngr9_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_KTjGqSxp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_Co1Mpn41_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_RioXGmGD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_N6Us0UxP_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_kEdhmIYy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_qBmKffjf_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_XIadAruE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_IbZNiTqD_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_mI4x4yCP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_VaTh8Sbt_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_eg4dEHhR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_RvVsoAd5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_msMyi9oV, HV_BINOP_MULTIPLY, 0, m, &cBinop_msMyi9oV_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_1wk1bzm6, HV_BINOP_MULTIPLY, 0, m, &cBinop_1wk1bzm6_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_1QYouUTQ, HV_BINOP_MULTIPLY, 0, m, &cBinop_1QYouUTQ_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_IAHgvkEG, HV_BINOP_MULTIPLY, 0, m, &cBinop_IAHgvkEG_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_aBsh4G8l, HV_BINOP_MULTIPLY, 0, m, &cBinop_aBsh4G8l_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_gUgXvxSF, HV_BINOP_MULTIPLY, 0, m, &cBinop_gUgXvxSF_sendMessage);
}

void Heavy_vintage::cVar_ZMuJQIia_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_a8997bLZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_58TklZeO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_78ssBH1T_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_eu2VWyII_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OGUzQ0P3, HV_BINOP_SUBTRACT, 0, m, &cBinop_OGUzQ0P3_sendMessage);
}

void Heavy_vintage::cVar_lNSBEp0X_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_RZSJTQsY_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_cWbiQKO2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_mex1EQ7A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OnAfF83i, HV_BINOP_MAX, 0, m, &cBinop_OnAfF83i_sendMessage);
}

void Heavy_vintage::cBinop_OnAfF83i_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_lNSBEp0X, 0, m, &cVar_lNSBEp0X_sendMessage);
}

void Heavy_vintage::cCast_8Qh3FeBC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_btike3qb, HV_BINOP_MULTIPLY, 0, m, &cBinop_btike3qb_sendMessage);
}

void Heavy_vintage::cCast_oZe81U05_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Tt9za7N6_sendMessage(_c, 0, m);
  cMsg_tljwpy7n_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_Tt9za7N6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3.14f, 0, m, &cBinop_KfL9pSpn_sendMessage);
}

void Heavy_vintage::cBinop_KfL9pSpn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_btike3qb, HV_BINOP_MULTIPLY, 1, m, &cBinop_btike3qb_sendMessage);
}

void Heavy_vintage::cBinop_btike3qb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.2295f, 0, m, &cBinop_bW6PuouO_sendMessage);
}

void Heavy_vintage::cBinop_bW6PuouO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3.6f, 0, m, &cBinop_1iLCkTLf_sendMessage);
}

void Heavy_vintage::cBinop_1iLCkTLf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PxHMCX6Y, HV_BINOP_DIVIDE, 0, m, &cBinop_PxHMCX6Y_sendMessage);
}

void Heavy_vintage::cMsg_tljwpy7n_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 60.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3.0f, 0, m, &cBinop_Hgr2ehcw_sendMessage);
}

void Heavy_vintage::cBinop_Hgr2ehcw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PxHMCX6Y, HV_BINOP_DIVIDE, 1, m, &cBinop_PxHMCX6Y_sendMessage);
}

void Heavy_vintage::cBinop_PxHMCX6Y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_wtiE6JYG, 0, m, &cVar_wtiE6JYG_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.15f, 0, m, &cBinop_UIUriySf_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_NQzIBbUL, HV_BINOP_ADD, 0, m, &cBinop_NQzIBbUL_sendMessage);
}

void Heavy_vintage::cBinop_UIUriySf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_NQzIBbUL, HV_BINOP_ADD, 1, m, &cBinop_NQzIBbUL_sendMessage);
}

void Heavy_vintage::cBinop_NQzIBbUL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_yjveFnbi, 0, m, &cVar_yjveFnbi_sendMessage);
}

void Heavy_vintage::cBinop_erPMGQhx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_oZe81U05_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_8Qh3FeBC_sendMessage);
}

void Heavy_vintage::cVar_wtiE6JYG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_yjveFnbi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_gbIENGCc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_IhuOJbky_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_kuG9ZcRI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_oYSMKeRw_sendMessage);
}

void Heavy_vintage::cBinop_oYSMKeRw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_58TklZeO, 0, m, &cVar_58TklZeO_sendMessage);
}

void Heavy_vintage::cVar_2TKIuEWR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OGUzQ0P3, HV_BINOP_SUBTRACT, 1, m, &cBinop_OGUzQ0P3_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_pfKGKILO, HV_BINOP_SUBTRACT, 0, m, &cBinop_pfKGKILO_sendMessage);
}

void Heavy_vintage::cVar_NdGY33u6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_pfKGKILO, HV_BINOP_SUBTRACT, 1, m, &cBinop_pfKGKILO_sendMessage);
}

void Heavy_vintage::cVar_KRgU0Doa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Qz796Fed, HV_BINOP_SUBTRACT, 0, m, &cBinop_Qz796Fed_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_JtH0WMww, HV_BINOP_ADD, 1, m, &cBinop_JtH0WMww_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_30TNECIC, HV_BINOP_MAX, 1, m, &cBinop_30TNECIC_sendMessage);
}

void Heavy_vintage::cVar_G5GoCzgb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Qz796Fed, HV_BINOP_SUBTRACT, 1, m, &cBinop_Qz796Fed_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_HTV1E0PZ, HV_BINOP_MIN, 1, m, &cBinop_HTV1E0PZ_sendMessage);
}

void Heavy_vintage::cBinop_HTV1E0PZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_30TNECIC, HV_BINOP_MAX, 0, m, &cBinop_30TNECIC_sendMessage);
}

void Heavy_vintage::cBinop_30TNECIC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_cWbiQKO2, 0, m, &cVar_cWbiQKO2_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 400.0f, 0, m, &cBinop_mex1EQ7A_sendMessage);
}

void Heavy_vintage::cBinop_OGUzQ0P3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_WrRvNht8, HV_BINOP_DIVIDE, 0, m, &cBinop_WrRvNht8_sendMessage);
}

void Heavy_vintage::cBinop_pfKGKILO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_WrRvNht8, HV_BINOP_DIVIDE, 1, m, &cBinop_WrRvNht8_sendMessage);
}

void Heavy_vintage::cBinop_WrRvNht8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_7MTJEPdB, HV_BINOP_MULTIPLY, 0, m, &cBinop_7MTJEPdB_sendMessage);
}

void Heavy_vintage::cBinop_Qz796Fed_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_7MTJEPdB, HV_BINOP_MULTIPLY, 1, m, &cBinop_7MTJEPdB_sendMessage);
}

void Heavy_vintage::cBinop_7MTJEPdB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_JtH0WMww, HV_BINOP_ADD, 0, m, &cBinop_JtH0WMww_sendMessage);
}

void Heavy_vintage::cBinop_JtH0WMww_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HTV1E0PZ, HV_BINOP_MIN, 0, m, &cBinop_HTV1E0PZ_sendMessage);
}

void Heavy_vintage::cVar_cw1x4G59_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_vEYmj2uP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_KKsy5ekI_sendMessage);
}

void Heavy_vintage::cBinop_KKsy5ekI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_AA4Op9RX_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSwitchcase_GImmo0QT_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_J9xfKRJM_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_HKhOR1Rd_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_J9xfKRJM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_MAgMTCer, 0, m, &cVar_MAgMTCer_sendMessage);
}

void Heavy_vintage::cCast_HKhOR1Rd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_vGJWfv4b, 0, m, &cVar_vGJWfv4b_sendMessage);
}

void Heavy_vintage::cVar_jZgrnLDN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_MG3duYbB_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_CeF9hxnm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_LDtTB06I_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Idjvrs3R_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_XVabBYJA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_5hkvPGwD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_l7snFZHu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_I8VMk0gg, HV_BINOP_MAX, 0, m, &cBinop_I8VMk0gg_sendMessage);
}

void Heavy_vintage::cBinop_I8VMk0gg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_XVabBYJA, 0, m, &cVar_XVabBYJA_sendMessage);
}

void Heavy_vintage::cVar_7p0hDpsA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dESkk1Tk, HV_BINOP_SUBTRACT, 0, m, &cBinop_dESkk1Tk_sendMessage);
}

void Heavy_vintage::cVar_8BzqfwWl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_2G6VHurS, HV_BINOP_SUBTRACT, 1, m, &cBinop_2G6VHurS_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_IUFyupTC, HV_BINOP_SUBTRACT, 0, m, &cBinop_IUFyupTC_sendMessage);
}

void Heavy_vintage::cVar_m5sj2eSY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_IUFyupTC, HV_BINOP_SUBTRACT, 1, m, &cBinop_IUFyupTC_sendMessage);
}

void Heavy_vintage::cVar_PpF795X6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_lihOxyLu, HV_BINOP_SUBTRACT, 0, m, &cBinop_lihOxyLu_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_6JqYJteA, HV_BINOP_ADD, 1, m, &cBinop_6JqYJteA_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_mK4h8Hli, HV_BINOP_MAX, 1, m, &cBinop_mK4h8Hli_sendMessage);
}

void Heavy_vintage::cVar_qYPcO0us_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_lihOxyLu, HV_BINOP_SUBTRACT, 1, m, &cBinop_lihOxyLu_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_AdKgb0lE, HV_BINOP_MIN, 1, m, &cBinop_AdKgb0lE_sendMessage);
}

void Heavy_vintage::cBinop_AdKgb0lE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_mK4h8Hli, HV_BINOP_MAX, 0, m, &cBinop_mK4h8Hli_sendMessage);
}

void Heavy_vintage::cBinop_mK4h8Hli_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_JeNXSFgD_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_L31lZfQI, 0, m, &cVar_L31lZfQI_sendMessage);
}

void Heavy_vintage::cBinop_2G6VHurS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_h4965VpH, HV_BINOP_DIVIDE, 0, m, &cBinop_h4965VpH_sendMessage);
}

void Heavy_vintage::cBinop_IUFyupTC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_h4965VpH, HV_BINOP_DIVIDE, 1, m, &cBinop_h4965VpH_sendMessage);
}

void Heavy_vintage::cBinop_h4965VpH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OwSfaJIK, HV_BINOP_MULTIPLY, 0, m, &cBinop_OwSfaJIK_sendMessage);
}

void Heavy_vintage::cBinop_lihOxyLu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OwSfaJIK, HV_BINOP_MULTIPLY, 1, m, &cBinop_OwSfaJIK_sendMessage);
}

void Heavy_vintage::cBinop_OwSfaJIK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6JqYJteA, HV_BINOP_ADD, 0, m, &cBinop_6JqYJteA_sendMessage);
}

void Heavy_vintage::cBinop_6JqYJteA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_AdKgb0lE, HV_BINOP_MIN, 0, m, &cBinop_AdKgb0lE_sendMessage);
}

void Heavy_vintage::cCast_OgoqnBJs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_QUIakSN3_sendMessage(_c, 0, m);
  cMsg_oYoombgQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_gjn6OHKt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_v1PQQuU7, HV_BINOP_MULTIPLY, 0, m, &cBinop_v1PQQuU7_sendMessage);
}

void Heavy_vintage::cMsg_QUIakSN3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3.14f, 0, m, &cBinop_JiW6WXVy_sendMessage);
}

void Heavy_vintage::cBinop_JiW6WXVy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_v1PQQuU7, HV_BINOP_MULTIPLY, 1, m, &cBinop_v1PQQuU7_sendMessage);
}

void Heavy_vintage::cBinop_v1PQQuU7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.2295f, 0, m, &cBinop_bGJxt5iQ_sendMessage);
}

void Heavy_vintage::cBinop_bGJxt5iQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3.6f, 0, m, &cBinop_ZwV1kNeW_sendMessage);
}

void Heavy_vintage::cBinop_ZwV1kNeW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ZbDN4Nbx, HV_BINOP_DIVIDE, 0, m, &cBinop_ZbDN4Nbx_sendMessage);
}

void Heavy_vintage::cMsg_oYoombgQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 60.0f);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3.0f, 0, m, &cBinop_RAmoNPED_sendMessage);
}

void Heavy_vintage::cBinop_RAmoNPED_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ZbDN4Nbx, HV_BINOP_DIVIDE, 1, m, &cBinop_ZbDN4Nbx_sendMessage);
}

void Heavy_vintage::cBinop_ZbDN4Nbx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_5u2iUZKH, 0, m, &cVar_5u2iUZKH_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.15f, 0, m, &cBinop_fCSLx7V3_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_SLq5YpkE, HV_BINOP_ADD, 0, m, &cBinop_SLq5YpkE_sendMessage);
}

void Heavy_vintage::cBinop_fCSLx7V3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SLq5YpkE, HV_BINOP_ADD, 1, m, &cBinop_SLq5YpkE_sendMessage);
}

void Heavy_vintage::cBinop_SLq5YpkE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_aXuJiZvA, 0, m, &cVar_aXuJiZvA_sendMessage);
}

void Heavy_vintage::cBinop_4Se4QNzV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_OgoqnBJs_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_gjn6OHKt_sendMessage);
}

void Heavy_vintage::cVar_5u2iUZKH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_aXuJiZvA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_5xFpO1Uv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_o6kuMR0a, HV_BINOP_SUBTRACT, 1, m, &cBinop_o6kuMR0a_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_mt3NbEsK, HV_BINOP_SUBTRACT, 0, m, &cBinop_mt3NbEsK_sendMessage);
}

void Heavy_vintage::cVar_BbKa2lGY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_mt3NbEsK, HV_BINOP_SUBTRACT, 1, m, &cBinop_mt3NbEsK_sendMessage);
}

void Heavy_vintage::cVar_uLSdzcju_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OBVaUxpV, HV_BINOP_SUBTRACT, 0, m, &cBinop_OBVaUxpV_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_JJXkwupn, HV_BINOP_ADD, 1, m, &cBinop_JJXkwupn_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_8pf4xfan, HV_BINOP_MAX, 1, m, &cBinop_8pf4xfan_sendMessage);
}

void Heavy_vintage::cVar_mVNzbvkk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OBVaUxpV, HV_BINOP_SUBTRACT, 1, m, &cBinop_OBVaUxpV_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_tKci1PgR, HV_BINOP_MIN, 1, m, &cBinop_tKci1PgR_sendMessage);
}

void Heavy_vintage::cBinop_tKci1PgR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8pf4xfan, HV_BINOP_MAX, 0, m, &cBinop_8pf4xfan_sendMessage);
}

void Heavy_vintage::cBinop_8pf4xfan_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_3IeXKuVY_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_8KVcidQ9, 0, m, &cVar_8KVcidQ9_sendMessage);
}

void Heavy_vintage::cBinop_o6kuMR0a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_mZTS8E0B, HV_BINOP_DIVIDE, 0, m, &cBinop_mZTS8E0B_sendMessage);
}

void Heavy_vintage::cBinop_mt3NbEsK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_mZTS8E0B, HV_BINOP_DIVIDE, 1, m, &cBinop_mZTS8E0B_sendMessage);
}

void Heavy_vintage::cBinop_mZTS8E0B_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Ft3gVLx5, HV_BINOP_MULTIPLY, 0, m, &cBinop_Ft3gVLx5_sendMessage);
}

void Heavy_vintage::cBinop_OBVaUxpV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Ft3gVLx5, HV_BINOP_MULTIPLY, 1, m, &cBinop_Ft3gVLx5_sendMessage);
}

void Heavy_vintage::cBinop_Ft3gVLx5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_JJXkwupn, HV_BINOP_ADD, 0, m, &cBinop_JJXkwupn_sendMessage);
}

void Heavy_vintage::cBinop_JJXkwupn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_tKci1PgR, HV_BINOP_MIN, 0, m, &cBinop_tKci1PgR_sendMessage);
}

void Heavy_vintage::cVar_pJCNYZD4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_Wg1JkhDX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GIJvnikW, HV_BINOP_ADD, 1, m, &cBinop_GIJvnikW_sendMessage);
}

void Heavy_vintage::cVar_8KVcidQ9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_L31lZfQI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_GcXnfno1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_HCRR0JiR_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_YfgRgUsD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_piiHwmI5_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_WV5rxcNv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_E4NXzyvn_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_OlPEia2k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_HOm46PtL_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_lcts7h7a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_XnuMYf2b_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_fUPo1q3F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_M5cZhDdk_sendMessage(_c, 0, m);
}

void Heavy_vintage::cUnop_F24m9GHC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OmK89UGA, HV_BINOP_SUBTRACT, 1, m, &cBinop_OmK89UGA_sendMessage);
}

void Heavy_vintage::cBinop_mr4hEB9q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_ReTA7iIj_sendMessage);
}

void Heavy_vintage::cBinop_ReTA7iIj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_drOsDKkb, HV_BINOP_MULTIPLY, 1, m, &cBinop_drOsDKkb_sendMessage);
}

void Heavy_vintage::cUnop_jBtd5KY3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_qdvHPGMy, HV_BINOP_SUBTRACT, 1, m, &cBinop_qdvHPGMy_sendMessage);
}

void Heavy_vintage::cBinop_2d7qgMtg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_vOOexjF3_sendMessage);
}

void Heavy_vintage::cBinop_vOOexjF3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_beduBMzv, HV_BINOP_MULTIPLY, 1, m, &cBinop_beduBMzv_sendMessage);
}

void Heavy_vintage::cUnop_bylViEC6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_WO9i9yNw, HV_BINOP_SUBTRACT, 1, m, &cBinop_WO9i9yNw_sendMessage);
}

void Heavy_vintage::cBinop_ww2HpNxP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_BaXpoIBM_sendMessage);
}

void Heavy_vintage::cBinop_BaXpoIBM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_T7O7Eepu, HV_BINOP_MULTIPLY, 1, m, &cBinop_T7O7Eepu_sendMessage);
}

void Heavy_vintage::cUnop_KFAYuiSz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_p8nqWrhN, HV_BINOP_SUBTRACT, 1, m, &cBinop_p8nqWrhN_sendMessage);
}

void Heavy_vintage::cBinop_SnyTiSNH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_RXRkw4C4_sendMessage);
}

void Heavy_vintage::cBinop_RXRkw4C4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_U7SyMs0U, HV_BINOP_MULTIPLY, 1, m, &cBinop_U7SyMs0U_sendMessage);
}

void Heavy_vintage::cVar_jykCe6ON_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_U24XRNei_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_p8nqWrhN, HV_BINOP_SUBTRACT, 0, m, &cBinop_p8nqWrhN_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_WO9i9yNw, HV_BINOP_SUBTRACT, 0, m, &cBinop_WO9i9yNw_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_qdvHPGMy, HV_BINOP_SUBTRACT, 0, m, &cBinop_qdvHPGMy_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_OmK89UGA, HV_BINOP_SUBTRACT, 0, m, &cBinop_OmK89UGA_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_Rq1uMxNn, HV_BINOP_SUBTRACT, 0, m, &cBinop_Rq1uMxNn_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_7OxNYMIn, HV_BINOP_SUBTRACT, 0, m, &cBinop_7OxNYMIn_sendMessage);
}

void Heavy_vintage::cVar_lPsDmGFe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_1ZMYUs3G_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_L2XEgDyQ_sendMessage);
}

void Heavy_vintage::cUnop_oUlCn8Bn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Rq1uMxNn, HV_BINOP_SUBTRACT, 1, m, &cBinop_Rq1uMxNn_sendMessage);
}

void Heavy_vintage::cBinop_XtmbOGxx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_wxuCBPaK_sendMessage);
}

void Heavy_vintage::cBinop_wxuCBPaK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iniwCYBN, HV_BINOP_MULTIPLY, 1, m, &cBinop_iniwCYBN_sendMessage);
}

void Heavy_vintage::cUnop_wCGczohZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_K1ts1Wuu, 0, m, &cVar_K1ts1Wuu_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_7OxNYMIn, HV_BINOP_SUBTRACT, 1, m, &cBinop_7OxNYMIn_sendMessage);
}

void Heavy_vintage::cBinop_KdH8Uktc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_o3jiVsQ8_sendMessage);
}

void Heavy_vintage::cBinop_o3jiVsQ8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_isbEKaMC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_1p7sIbkA_sendMessage);
}

void Heavy_vintage::cBinop_1p7sIbkA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 3.0f, 0, m, &cBinop_3BfxgLoa_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 2.0f, 0, m, &cBinop_ih8uEC1n_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_bOLQ8jZJ_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_Jiz0Onri_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 4.0f, 0, m, &cBinop_rjf4Izh4_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 5.0f, 0, m, &cBinop_6JYYeNxV_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_N75qBHTV, 0, m, &cVar_N75qBHTV_sendMessage);
}

void Heavy_vintage::cVar_N75qBHTV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_yPAQLmrc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_U7SyMs0U, HV_BINOP_MULTIPLY, 0, m, &cBinop_U7SyMs0U_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_aKj1Toih, HV_BINOP_MULTIPLY, 0, m, &cBinop_aKj1Toih_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_o9ezG7Na, HV_BINOP_MULTIPLY, 0, m, &cBinop_o9ezG7Na_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_h62Mw3uw, HV_BINOP_MULTIPLY, 0, m, &cBinop_h62Mw3uw_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_E6f5M6tA, HV_BINOP_MULTIPLY, 0, m, &cBinop_E6f5M6tA_sendMessage);
}

void Heavy_vintage::cVar_3Ryh2Dzv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_K1ts1Wuu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_IVuVhqfS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cMsg_8QvH5Pp7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_65sWeRZH_sendMessage);
}

void Heavy_vintage::cSystem_65sWeRZH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_nsRe5hhc, HV_BINOP_MULTIPLY, 1, m, &cBinop_nsRe5hhc_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_NrurNOvU, HV_BINOP_MULTIPLY, 1, m, &cBinop_NrurNOvU_sendMessage);
}

void Heavy_vintage::cSwitchcase_uNQ9PEvW_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_iPl8rxlM_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_iPl8rxlM_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_GO6z3kF2_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_9ncFhFIK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_9ncFhFIK, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_9ncFhFIK, 0, m, &cDelay_9ncFhFIK_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_wGeMikxh, 0, m, &cVar_wGeMikxh_sendMessage);
}

void Heavy_vintage::cCast_GO6z3kF2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_iPl8rxlM_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_9ncFhFIK, 0, m, &cDelay_9ncFhFIK_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_wGeMikxh, 0, m, &cVar_wGeMikxh_sendMessage);
}

void Heavy_vintage::cMsg_3O2yM6I5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_kj6WCe9y_sendMessage);
}

void Heavy_vintage::cSystem_kj6WCe9y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_yIWl2Zb8_sendMessage);
}

void Heavy_vintage::cVar_xciVqIOU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_DktRAioy, HV_BINOP_MULTIPLY, 0, m, &cBinop_DktRAioy_sendMessage);
}

void Heavy_vintage::cMsg_iPl8rxlM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_9ncFhFIK, 0, m, &cDelay_9ncFhFIK_sendMessage);
}

void Heavy_vintage::cBinop_nDOQivkP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_9ncFhFIK, 2, m, &cDelay_9ncFhFIK_sendMessage);
}

void Heavy_vintage::cBinop_yIWl2Zb8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_DktRAioy, HV_BINOP_MULTIPLY, 1, m, &cBinop_DktRAioy_sendMessage);
}

void Heavy_vintage::cBinop_DktRAioy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_nDOQivkP_sendMessage);
}

void Heavy_vintage::cVar_wGeMikxh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_UUt5spNi, HV_BINOP_SUBTRACT, 0, m, &cBinop_UUt5spNi_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_LESS_THAN_EQL, 0.0f, 0, m, &cBinop_NcoY68lR_sendMessage);
}

void Heavy_vintage::cSwitchcase_XlR9jSm2_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_QvQvdmI8_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_e1KmJoO4_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_QvQvdmI8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_zdA0HTCB, 0, m, &cVar_zdA0HTCB_sendMessage);
}

void Heavy_vintage::cCast_e1KmJoO4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_ZnOkrJYN_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_WG55WPWN_sendMessage);
}

void Heavy_vintage::cSwitchcase_3aOpme0j_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x7A5B032D: { // "stop"
      cSlice_onMessage(_c, &Context(_c)->cSlice_7F0dwkyZ, 0, m, &cSlice_7F0dwkyZ_sendMessage);
      break;
    }
    case 0x3E004DAB: { // "set"
      cSlice_onMessage(_c, &Context(_c)->cSlice_zrUVUOLg, 0, m, &cSlice_zrUVUOLg_sendMessage);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Di7Imp8K_sendMessage);
      cSlice_onMessage(_c, &Context(_c)->cSlice_zqDNoRSN, 0, m, &cSlice_zqDNoRSN_sendMessage);
      cSlice_onMessage(_c, &Context(_c)->cSlice_oGTdFQ3o, 0, m, &cSlice_oGTdFQ3o_sendMessage);
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_N60Zqtr7_sendMessage);
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_iEIMRdaR_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cSlice_7F0dwkyZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_xPfZPQnU_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_xPfZPQnU_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_zrUVUOLg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_gAf0qiu0_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_wEl7CzUx_sendMessage);
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_gAf0qiu0_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_wEl7CzUx_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_eh5m1c16_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_0A0X2ttD_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_uQspyrE3_sendMessage);
}

void Heavy_vintage::cVar_IdwMRanN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_DBpYXQgX_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cSwitchcase_DBpYXQgX_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_DpSYkmOr_sendMessage);
      break;
    }
    default: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_nsRe5hhc, HV_BINOP_MULTIPLY, 0, m, &cBinop_nsRe5hhc_sendMessage);
      cBinop_onMessage(_c, &Context(_c)->cBinop_W1Ce12Jd, HV_BINOP_DIVIDE, 1, m, &cBinop_W1Ce12Jd_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_xciVqIOU, 0, m, &cVar_xciVqIOU_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cCast_DpSYkmOr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_25Gxc57W_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_2swBk2ih_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9K2UwPc3, HV_BINOP_SUBTRACT, 1, m, &cBinop_9K2UwPc3_sendMessage);
}

void Heavy_vintage::cVar_ZwbfWxDz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_zdA0HTCB, 0, m, &cVar_zdA0HTCB_sendMessage);
}

void Heavy_vintage::cVar_zdA0HTCB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_JrAKYZ9x, HV_BINOP_ADD, 0, m, &cBinop_JrAKYZ9x_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_bY4vOcxE, HV_BINOP_ADD, 0, m, &cBinop_bY4vOcxE_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 2.5f, 0, m, &cBinop_MScspfYm_sendMessage);
}

void Heavy_vintage::cSlice_zqDNoRSN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_0A0X2ttD_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_uQspyrE3_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_oGTdFQ3o_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_H9hyvBgo_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_OzdHmKYK_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_0E4Ow7cB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_wGeMikxh, 1, m, &cVar_wGeMikxh_sendMessage);
}

void Heavy_vintage::cBinop_NrurNOvU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_0E4Ow7cB_sendMessage);
}

void Heavy_vintage::cBinop_nsRe5hhc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_Agmn3AFZ_sendMessage);
}

void Heavy_vintage::cBinop_Agmn3AFZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_UUt5spNi, HV_BINOP_SUBTRACT, 1, m, &cBinop_UUt5spNi_sendMessage);
}

void Heavy_vintage::cBinop_UUt5spNi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_wGeMikxh, 1, m, &cVar_wGeMikxh_sendMessage);
}

void Heavy_vintage::cMsg_BYl1z0Jm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSwitchcase_uNQ9PEvW_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_DX7zBenm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSwitchcase_uNQ9PEvW_onMessage(_c, NULL, 0, m, NULL);
  cBinop_onMessage(_c, &Context(_c)->cBinop_bY4vOcxE, HV_BINOP_ADD, 1, m, &cBinop_bY4vOcxE_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_JrAKYZ9x, HV_BINOP_ADD, 1, m, &cBinop_JrAKYZ9x_sendMessage);
}

void Heavy_vintage::cBinop_NcoY68lR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_XlR9jSm2_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_JrAKYZ9x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_zdA0HTCB, 1, m, &cVar_zdA0HTCB_sendMessage);
}

void Heavy_vintage::cBinop_W1Ce12Jd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4mFE3ZwP, HV_BINOP_DIVIDE, 1, m, &cBinop_4mFE3ZwP_sendMessage);
}

void Heavy_vintage::cBinop_4mFE3ZwP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bY4vOcxE, HV_BINOP_ADD, 1, m, &cBinop_bY4vOcxE_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_JrAKYZ9x, HV_BINOP_ADD, 1, m, &cBinop_JrAKYZ9x_sendMessage);
}

void Heavy_vintage::cCast_0A0X2ttD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_NrurNOvU, HV_BINOP_MULTIPLY, 0, m, &cBinop_NrurNOvU_sendMessage);
}

void Heavy_vintage::cCast_uQspyrE3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_W1Ce12Jd, HV_BINOP_DIVIDE, 0, m, &cBinop_W1Ce12Jd_sendMessage);
}

void Heavy_vintage::cCast_OzdHmKYK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9K2UwPc3, HV_BINOP_SUBTRACT, 0, m, &cBinop_9K2UwPc3_sendMessage);
}

void Heavy_vintage::cCast_H9hyvBgo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ZwbfWxDz, 1, m, &cVar_ZwbfWxDz_sendMessage);
}

void Heavy_vintage::cCast_WG55WPWN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ZwbfWxDz, 0, m, &cVar_ZwbfWxDz_sendMessage);
}

void Heavy_vintage::cCast_ZnOkrJYN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_DX7zBenm_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_bY4vOcxE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_2swBk2ih, 0, m, &cVar_2swBk2ih_sendMessage);
}

void Heavy_vintage::cMsg_xPfZPQnU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSwitchcase_uNQ9PEvW_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_UQc5APWo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_eh5m1c16, 1, m, &cVar_eh5m1c16_sendMessage);
}

void Heavy_vintage::cMsg_25Gxc57W_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 20.0f);
  cBinop_onMessage(_c, &Context(_c)->cBinop_nsRe5hhc, HV_BINOP_MULTIPLY, 0, m, &cBinop_nsRe5hhc_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_W1Ce12Jd, HV_BINOP_DIVIDE, 1, m, &cBinop_W1Ce12Jd_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_xciVqIOU, 0, m, &cVar_xciVqIOU_sendMessage);
}

void Heavy_vintage::cCast_gAf0qiu0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_xPfZPQnU_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_wEl7CzUx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_OC2V9nxO_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_bY4vOcxE, HV_BINOP_ADD, 0, m, &cBinop_bY4vOcxE_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_zdA0HTCB, 1, m, &cVar_zdA0HTCB_sendMessage);
}

void Heavy_vintage::cBinop_9K2UwPc3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4mFE3ZwP, HV_BINOP_DIVIDE, 0, m, &cBinop_4mFE3ZwP_sendMessage);
}

void Heavy_vintage::cCast_OC2V9nxO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_DX7zBenm_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_N60Zqtr7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_BYl1z0Jm_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_Di7Imp8K_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_eh5m1c16, 0, m, &cVar_eh5m1c16_sendMessage);
}

void Heavy_vintage::cCast_iEIMRdaR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_UQc5APWo_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_hnwocgff_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_y5zciq1A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_t2zKPImX_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_XceItN7Q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_eOwMNIT4, HV_BINOP_SUBTRACT, 0, m, &cBinop_eOwMNIT4_sendMessage);
}

void Heavy_vintage::cVar_jlmQCCbO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_AtYcrnoH_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_s6hdR5iQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_JhWPWLNg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_wdb3MJXN, HV_BINOP_MAX, 0, m, &cBinop_wdb3MJXN_sendMessage);
}

void Heavy_vintage::cBinop_wdb3MJXN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_jlmQCCbO, 0, m, &cVar_jlmQCCbO_sendMessage);
}

void Heavy_vintage::cBinop_MScspfYm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_bSeakHRf_sendMessage);
}

void Heavy_vintage::cBinop_bSeakHRf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_y5zciq1A, 0, m, &cVar_y5zciq1A_sendMessage);
}

void Heavy_vintage::cVar_5RLkZt88_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_eOwMNIT4, HV_BINOP_SUBTRACT, 1, m, &cBinop_eOwMNIT4_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_C2K41kJU, HV_BINOP_SUBTRACT, 0, m, &cBinop_C2K41kJU_sendMessage);
}

void Heavy_vintage::cVar_f49BH6vj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_C2K41kJU, HV_BINOP_SUBTRACT, 1, m, &cBinop_C2K41kJU_sendMessage);
}

void Heavy_vintage::cVar_X1zuSpNO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8bUITJXZ, HV_BINOP_SUBTRACT, 0, m, &cBinop_8bUITJXZ_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_6xCxTQeK, HV_BINOP_ADD, 1, m, &cBinop_6xCxTQeK_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_v6vfCEW5, HV_BINOP_MAX, 1, m, &cBinop_v6vfCEW5_sendMessage);
}

void Heavy_vintage::cVar_EEWRqf8g_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8bUITJXZ, HV_BINOP_SUBTRACT, 1, m, &cBinop_8bUITJXZ_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_guLxOfxO, HV_BINOP_MIN, 1, m, &cBinop_guLxOfxO_sendMessage);
}

void Heavy_vintage::cBinop_guLxOfxO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_v6vfCEW5, HV_BINOP_MAX, 0, m, &cBinop_v6vfCEW5_sendMessage);
}

void Heavy_vintage::cBinop_v6vfCEW5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_s6hdR5iQ, 0, m, &cVar_s6hdR5iQ_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 400.0f, 0, m, &cBinop_JhWPWLNg_sendMessage);
}

void Heavy_vintage::cBinop_eOwMNIT4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_rJLR9Qos, HV_BINOP_DIVIDE, 0, m, &cBinop_rJLR9Qos_sendMessage);
}

void Heavy_vintage::cBinop_C2K41kJU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_rJLR9Qos, HV_BINOP_DIVIDE, 1, m, &cBinop_rJLR9Qos_sendMessage);
}

void Heavy_vintage::cBinop_rJLR9Qos_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_tYPg6eFX, HV_BINOP_MULTIPLY, 0, m, &cBinop_tYPg6eFX_sendMessage);
}

void Heavy_vintage::cBinop_8bUITJXZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_tYPg6eFX, HV_BINOP_MULTIPLY, 1, m, &cBinop_tYPg6eFX_sendMessage);
}

void Heavy_vintage::cBinop_tYPg6eFX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6xCxTQeK, HV_BINOP_ADD, 0, m, &cBinop_6xCxTQeK_sendMessage);
}

void Heavy_vintage::cBinop_6xCxTQeK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_guLxOfxO, HV_BINOP_MIN, 0, m, &cBinop_guLxOfxO_sendMessage);
}

void Heavy_vintage::cVar_VXrwlvt4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FEvsvGjz, HV_BINOP_SUBTRACT, 1, m, &cBinop_FEvsvGjz_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_6qDugoh9, HV_BINOP_SUBTRACT, 0, m, &cBinop_6qDugoh9_sendMessage);
}

void Heavy_vintage::cVar_ynPmMDg8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6qDugoh9, HV_BINOP_SUBTRACT, 1, m, &cBinop_6qDugoh9_sendMessage);
}

void Heavy_vintage::cVar_rdL7ybVr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_NQdW8iF1, HV_BINOP_SUBTRACT, 0, m, &cBinop_NQdW8iF1_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_v4AVc5yl, HV_BINOP_ADD, 1, m, &cBinop_v4AVc5yl_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_awzuqvBb, HV_BINOP_MAX, 1, m, &cBinop_awzuqvBb_sendMessage);
}

void Heavy_vintage::cVar_o2fVKNN9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_NQdW8iF1, HV_BINOP_SUBTRACT, 1, m, &cBinop_NQdW8iF1_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_B0vhKAUp, HV_BINOP_MIN, 1, m, &cBinop_B0vhKAUp_sendMessage);
}

void Heavy_vintage::cBinop_B0vhKAUp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_awzuqvBb, HV_BINOP_MAX, 0, m, &cBinop_awzuqvBb_sendMessage);
}

void Heavy_vintage::cBinop_awzuqvBb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_003zgDtU, 0, m, &cVar_003zgDtU_sendMessage);
  cSend_DK8LIKIg_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_FEvsvGjz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Fx3MBwzG, HV_BINOP_DIVIDE, 0, m, &cBinop_Fx3MBwzG_sendMessage);
}

void Heavy_vintage::cBinop_6qDugoh9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Fx3MBwzG, HV_BINOP_DIVIDE, 1, m, &cBinop_Fx3MBwzG_sendMessage);
}

void Heavy_vintage::cBinop_Fx3MBwzG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5vxA9VrF, HV_BINOP_MULTIPLY, 0, m, &cBinop_5vxA9VrF_sendMessage);
}

void Heavy_vintage::cBinop_NQdW8iF1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5vxA9VrF, HV_BINOP_MULTIPLY, 1, m, &cBinop_5vxA9VrF_sendMessage);
}

void Heavy_vintage::cBinop_5vxA9VrF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_v4AVc5yl, HV_BINOP_ADD, 0, m, &cBinop_v4AVc5yl_sendMessage);
}

void Heavy_vintage::cBinop_v4AVc5yl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_B0vhKAUp, HV_BINOP_MIN, 0, m, &cBinop_B0vhKAUp_sendMessage);
}

void Heavy_vintage::cVar_003zgDtU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_v0XNej8w_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dESkk1Tk, HV_BINOP_SUBTRACT, 1, m, &cBinop_dESkk1Tk_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_gdHzR6xe, HV_BINOP_SUBTRACT, 0, m, &cBinop_gdHzR6xe_sendMessage);
}

void Heavy_vintage::cVar_qTQr5CIp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gdHzR6xe, HV_BINOP_SUBTRACT, 1, m, &cBinop_gdHzR6xe_sendMessage);
}

void Heavy_vintage::cVar_wRyjcHz8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_AFARR0ae, HV_BINOP_SUBTRACT, 0, m, &cBinop_AFARR0ae_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_D0zBU0j7, HV_BINOP_ADD, 1, m, &cBinop_D0zBU0j7_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_YAZ7MwJd, HV_BINOP_MAX, 1, m, &cBinop_YAZ7MwJd_sendMessage);
}

void Heavy_vintage::cVar_lEY8VPoy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_AFARR0ae, HV_BINOP_SUBTRACT, 1, m, &cBinop_AFARR0ae_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_2Hss5JKp, HV_BINOP_MIN, 1, m, &cBinop_2Hss5JKp_sendMessage);
}

void Heavy_vintage::cBinop_2Hss5JKp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YAZ7MwJd, HV_BINOP_MAX, 0, m, &cBinop_YAZ7MwJd_sendMessage);
}

void Heavy_vintage::cBinop_YAZ7MwJd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_5hkvPGwD, 0, m, &cVar_5hkvPGwD_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 400.0f, 0, m, &cBinop_l7snFZHu_sendMessage);
}

void Heavy_vintage::cBinop_dESkk1Tk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_yGIk6ldJ, HV_BINOP_DIVIDE, 0, m, &cBinop_yGIk6ldJ_sendMessage);
}

void Heavy_vintage::cBinop_gdHzR6xe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_yGIk6ldJ, HV_BINOP_DIVIDE, 1, m, &cBinop_yGIk6ldJ_sendMessage);
}

void Heavy_vintage::cBinop_yGIk6ldJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9Is7IBjV, HV_BINOP_MULTIPLY, 0, m, &cBinop_9Is7IBjV_sendMessage);
}

void Heavy_vintage::cBinop_AFARR0ae_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9Is7IBjV, HV_BINOP_MULTIPLY, 1, m, &cBinop_9Is7IBjV_sendMessage);
}

void Heavy_vintage::cBinop_9Is7IBjV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_D0zBU0j7, HV_BINOP_ADD, 0, m, &cBinop_D0zBU0j7_sendMessage);
}

void Heavy_vintage::cBinop_D0zBU0j7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_2Hss5JKp, HV_BINOP_MIN, 0, m, &cBinop_2Hss5JKp_sendMessage);
}

void Heavy_vintage::cVar_YiQ81bDH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_gc4pOnYd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_TLYErf26_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_0ajaJIvK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_166HrIbI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_vtzcKdjU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_u7NOE3m9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_gaCjhnhp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_EY0hc1Ue_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_zy5gdQh0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_8RaSy30h_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_NOFaawee_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_YGVlbhc3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_WZOX0pb0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_s46iUFy5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_TGn4AdYs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_a4tdFtne_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_XcqGLmOB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_9aQTAG7L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_0dmqpYPt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_JSMo1OSn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_mIYCW9pi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_0h0iG8PE_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_cCM8PAhk, 0, m, &cVar_cCM8PAhk_sendMessage);
}

void Heavy_vintage::cVar_cCM8PAhk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_13oKK4hl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_K2e9aIOr_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_kGQevadr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_s3Iqscn6_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_XTWhNM3e_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Ydej3LMy, HV_BINOP_MULTIPLY, 0, m, &cBinop_Ydej3LMy_sendMessage);
}

void Heavy_vintage::cVar_t4ob2Jbq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_IjGxLd41_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_cv8Q8JNI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_6rFgt8QD_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_lVM6n4Pu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_kNaBleZU_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_aUO6QjeR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_t4ob2Jbq, 0, m, &cVar_t4ob2Jbq_sendMessage);
}

void Heavy_vintage::cVar_BUB5TPp6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_j2nW1Ith_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_EftMzkMT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_TBvEA7Qk_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_gceAOwZW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_J0HmwkWc, HV_BINOP_MAX, 0, m, &cBinop_J0HmwkWc_sendMessage);
}

void Heavy_vintage::cBinop_J0HmwkWc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_EftMzkMT, 0, m, &cVar_EftMzkMT_sendMessage);
}

void Heavy_vintage::cVar_5mJuInQf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5GZ6UYcC, HV_BINOP_SUBTRACT, 0, m, &cBinop_5GZ6UYcC_sendMessage);
}

void Heavy_vintage::cVar_VXpSwal9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5GZ6UYcC, HV_BINOP_SUBTRACT, 1, m, &cBinop_5GZ6UYcC_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_DEuVb17J, HV_BINOP_SUBTRACT, 0, m, &cBinop_DEuVb17J_sendMessage);
}

void Heavy_vintage::cVar_a8eLQi9c_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_DEuVb17J, HV_BINOP_SUBTRACT, 1, m, &cBinop_DEuVb17J_sendMessage);
}

void Heavy_vintage::cVar_25oa5hAS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ibPuIskC, HV_BINOP_SUBTRACT, 0, m, &cBinop_ibPuIskC_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_lgMvoceT, HV_BINOP_ADD, 1, m, &cBinop_lgMvoceT_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_XzgTcLJC, HV_BINOP_MAX, 1, m, &cBinop_XzgTcLJC_sendMessage);
}

void Heavy_vintage::cVar_ylTC1HvB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ibPuIskC, HV_BINOP_SUBTRACT, 1, m, &cBinop_ibPuIskC_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_LFqnKim8, HV_BINOP_MIN, 1, m, &cBinop_LFqnKim8_sendMessage);
}

void Heavy_vintage::cBinop_LFqnKim8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_XzgTcLJC, HV_BINOP_MAX, 0, m, &cBinop_XzgTcLJC_sendMessage);
}

void Heavy_vintage::cBinop_XzgTcLJC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 400.0f, 0, m, &cBinop_gceAOwZW_sendMessage);
}

void Heavy_vintage::cBinop_5GZ6UYcC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_uKU90QoT, HV_BINOP_DIVIDE, 0, m, &cBinop_uKU90QoT_sendMessage);
}

void Heavy_vintage::cBinop_DEuVb17J_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_uKU90QoT, HV_BINOP_DIVIDE, 1, m, &cBinop_uKU90QoT_sendMessage);
}

void Heavy_vintage::cBinop_uKU90QoT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_63WDBlFV, HV_BINOP_MULTIPLY, 0, m, &cBinop_63WDBlFV_sendMessage);
}

void Heavy_vintage::cBinop_ibPuIskC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_63WDBlFV, HV_BINOP_MULTIPLY, 1, m, &cBinop_63WDBlFV_sendMessage);
}

void Heavy_vintage::cBinop_63WDBlFV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_lgMvoceT, HV_BINOP_ADD, 0, m, &cBinop_lgMvoceT_sendMessage);
}

void Heavy_vintage::cBinop_lgMvoceT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LFqnKim8, HV_BINOP_MIN, 0, m, &cBinop_LFqnKim8_sendMessage);
}

void Heavy_vintage::cVar_BHQJQcbT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_rRShcX8k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cPack_nvqH9GHE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sLine_onMessage(_c, &Context(_c)->sLine_kk16LFZD, 0, m, NULL);
}

void Heavy_vintage::cPack_oG3h8Prp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sLine_onMessage(_c, &Context(_c)->sLine_TjIUbf5l, 0, m, NULL);
}

void Heavy_vintage::cVar_GKYQc72D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Ydej3LMy, HV_BINOP_MULTIPLY, 0, m, &cBinop_Ydej3LMy_sendMessage);
}

void Heavy_vintage::cUnop_4g623xj2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_oG3h8Prp, 0, m, &cPack_oG3h8Prp_sendMessage);
}

void Heavy_vintage::cUnop_I5JNpxjb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_nvqH9GHE, 0, m, &cPack_nvqH9GHE_sendMessage);
}

void Heavy_vintage::cUnop_JYH3xJNJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_g5JlXhNN_sendMessage);
}

void Heavy_vintage::cBinop_Ydej3LMy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_4g623xj2_sendMessage);
  cUnop_onMessage(_c, HV_UNOP_SIN, m, &cUnop_I5JNpxjb_sendMessage);
}

void Heavy_vintage::cMsg_2QWEYrCH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cUnop_onMessage(_c, HV_UNOP_ATAN, m, &cUnop_JYH3xJNJ_sendMessage);
}

void Heavy_vintage::cBinop_g5JlXhNN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Ydej3LMy, HV_BINOP_MULTIPLY, 1, m, &cBinop_Ydej3LMy_sendMessage);
}

void Heavy_vintage::cCast_vbCZFVBA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_2QWEYrCH_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_jZmdggUu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_GKYQc72D, 0, m, &cVar_GKYQc72D_sendMessage);
}

void Heavy_vintage::cVar_MzLMepx7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_EjZ9Ji34, m);
}

void Heavy_vintage::cVar_XAYYG69I_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_NrBcIP4l, HV_BINOP_MULTIPLY, 0, m, &cBinop_NrBcIP4l_sendMessage);
}

void Heavy_vintage::cMsg_3OPkJd0V_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_sWO16w1J_sendMessage);
}

void Heavy_vintage::cSystem_sWO16w1J_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_nXTnGYf6_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_NrBcIP4l_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_5FKhFpu0_sendMessage);
}

void Heavy_vintage::cBinop_f66Q9YMj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_NrBcIP4l, HV_BINOP_MULTIPLY, 1, m, &cBinop_NrBcIP4l_sendMessage);
}

void Heavy_vintage::cMsg_nXTnGYf6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_f66Q9YMj_sendMessage);
}

void Heavy_vintage::cBinop_5FKhFpu0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_6geVjjCv_sendMessage);
}

void Heavy_vintage::cBinop_6geVjjCv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_T4kZzYDc_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_XhYqqxNe, m);
}

void Heavy_vintage::cBinop_T4kZzYDc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_6MAvUZP2, m);
}

void Heavy_vintage::cVar_GCgWGw0I_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_nnCkwL8y, 0, m, &cVar_nnCkwL8y_sendMessage);
}

void Heavy_vintage::cVar_nnCkwL8y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_Wzaj4Clf_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_Lo78xpfq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_E8tsDcoG, 0, m, &cVar_E8tsDcoG_sendMessage);
}

void Heavy_vintage::cVar_E8tsDcoG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_KKdwYASp_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_DzcECsql_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_X35F75OI, HV_BINOP_MULTIPLY, 0, m, &cBinop_X35F75OI_sendMessage);
}

void Heavy_vintage::cPack_V6aCMmFt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sLine_onMessage(_c, &Context(_c)->sLine_DiRDq6Tp, 0, m, NULL);
}

void Heavy_vintage::cPack_TpCPuTnt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sLine_onMessage(_c, &Context(_c)->sLine_IMVCVvpX, 0, m, NULL);
}

void Heavy_vintage::cVar_TTdmb7Sf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_X35F75OI, HV_BINOP_MULTIPLY, 0, m, &cBinop_X35F75OI_sendMessage);
}

void Heavy_vintage::cUnop_H0v1dyWR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_TpCPuTnt, 0, m, &cPack_TpCPuTnt_sendMessage);
}

void Heavy_vintage::cUnop_FSmNTnqt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_V6aCMmFt, 0, m, &cPack_V6aCMmFt_sendMessage);
}

void Heavy_vintage::cUnop_PzfdFeN4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_yW81msnv_sendMessage);
}

void Heavy_vintage::cBinop_X35F75OI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_H0v1dyWR_sendMessage);
  cUnop_onMessage(_c, HV_UNOP_SIN, m, &cUnop_FSmNTnqt_sendMessage);
}

void Heavy_vintage::cMsg_NfIZEbSF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cUnop_onMessage(_c, HV_UNOP_ATAN, m, &cUnop_PzfdFeN4_sendMessage);
}

void Heavy_vintage::cBinop_yW81msnv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_X35F75OI, HV_BINOP_MULTIPLY, 1, m, &cBinop_X35F75OI_sendMessage);
}

void Heavy_vintage::cCast_JS2Tk2VL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_TTdmb7Sf, 0, m, &cVar_TTdmb7Sf_sendMessage);
}

void Heavy_vintage::cCast_A1uQlsFM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_NfIZEbSF_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_UVocYF84_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gKCss7UJ, HV_BINOP_MULTIPLY, 0, m, &cBinop_gKCss7UJ_sendMessage);
}

void Heavy_vintage::cPack_cKyhvg8p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sLine_onMessage(_c, &Context(_c)->sLine_HPNnJe5O, 0, m, NULL);
}

void Heavy_vintage::cPack_6JQE0d91_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sLine_onMessage(_c, &Context(_c)->sLine_MVi93XPI, 0, m, NULL);
}

void Heavy_vintage::cVar_ASYV4lDW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gKCss7UJ, HV_BINOP_MULTIPLY, 0, m, &cBinop_gKCss7UJ_sendMessage);
}

void Heavy_vintage::cUnop_hlCbRqd0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_6JQE0d91, 0, m, &cPack_6JQE0d91_sendMessage);
}

void Heavy_vintage::cUnop_gjavI6eE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_cKyhvg8p, 0, m, &cPack_cKyhvg8p_sendMessage);
}

void Heavy_vintage::cUnop_6Js7ntKX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2.0f, 0, m, &cBinop_lwRrQF3A_sendMessage);
}

void Heavy_vintage::cBinop_gKCss7UJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_COS, m, &cUnop_hlCbRqd0_sendMessage);
  cUnop_onMessage(_c, HV_UNOP_SIN, m, &cUnop_gjavI6eE_sendMessage);
}

void Heavy_vintage::cMsg_IzFS4Nve_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cUnop_onMessage(_c, HV_UNOP_ATAN, m, &cUnop_6Js7ntKX_sendMessage);
}

void Heavy_vintage::cBinop_lwRrQF3A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gKCss7UJ, HV_BINOP_MULTIPLY, 1, m, &cBinop_gKCss7UJ_sendMessage);
}

void Heavy_vintage::cCast_9VVlXkWO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_IzFS4Nve_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_DMUwqJIa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ASYV4lDW, 0, m, &cVar_ASYV4lDW_sendMessage);
}

void Heavy_vintage::cSlice_Gb7oTspV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cIf_onMessage(_c, &Context(_c)->cIf_3aw34PJd, 0, m, &cIf_3aw34PJd_sendMessage);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_THlR1fUt_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_gL6TBfb2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cIf_onMessage(_c, &Context(_c)->cIf_O8LU7Fzk, 0, m, &cIf_O8LU7Fzk_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_4lI0TJoi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_ff4Jtfhr_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x41700000: { // "15.0"
      cSlice_onMessage(_c, &Context(_c)->cSlice_xSa8rTqm, 0, m, &cSlice_xSa8rTqm_sendMessage);
      break;
    }
    default: {
      cMsg_RMwZdqA9_sendMessage(_c, 0, m);
      break;
    }
  }
}

void Heavy_vintage::cSlice_xSa8rTqm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSwitchcase_Yyevel83_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
    case 1: {
      cSwitchcase_Yyevel83_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_Yyevel83_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cSlice_onMessage(_c, &Context(_c)->cSlice_vHSqVAYN, 0, m, &cSlice_vHSqVAYN_sendMessage);
      break;
    }
    default: {
      cMsg_3H79vXcH_sendMessage(_c, 0, m);
      break;
    }
  }
}

void Heavy_vintage::cSlice_vHSqVAYN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 127.0f, 0, m, &cBinop_5cmGsP17_sendMessage);
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 127.0f, 0, m, &cBinop_5cmGsP17_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_oMpTVr3Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_2il5wC01_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_mIPszM3c, 0, m, &cIf_mIPszM3c_sendMessage);
}

void Heavy_vintage::cUnop_Sklw6T66_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_PTgHGaMo_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_3aw34PJd, 1, m, &cIf_3aw34PJd_sendMessage);
}

void Heavy_vintage::cUnop_bwa50gL2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_PTgHGaMo_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_3aw34PJd, 1, m, &cIf_3aw34PJd_sendMessage);
}

void Heavy_vintage::cIf_mIPszM3c_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cUnop_onMessage(_c, HV_UNOP_CEIL, m, &cUnop_bwa50gL2_sendMessage);
      break;
    }
    case 1: {
      cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_Sklw6T66_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_2il5wC01_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_mIPszM3c, 1, m, &cIf_mIPszM3c_sendMessage);
}

void Heavy_vintage::cVar_GTm5iRSD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_0nHdmNdN_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_UyCF1IzI, 0, m, &cIf_UyCF1IzI_sendMessage);
}

void Heavy_vintage::cUnop_lBJYgGKw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_dWc9V1RE_sendMessage);
}

void Heavy_vintage::cUnop_8SjeKHG7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_dWc9V1RE_sendMessage);
}

void Heavy_vintage::cIf_UyCF1IzI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cUnop_onMessage(_c, HV_UNOP_CEIL, m, &cUnop_8SjeKHG7_sendMessage);
      break;
    }
    case 1: {
      cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_lBJYgGKw_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_0nHdmNdN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_UyCF1IzI, 1, m, &cIf_UyCF1IzI_sendMessage);
}

void Heavy_vintage::cIf_3aw34PJd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_7MFYsGF1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 127.0f, 0, m, &cBinop_5cmGsP17_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_k82jLehQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 127.0f, 0, m, &cBinop_5cmGsP17_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_O8LU7Fzk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_dWc9V1RE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_7MFYsGF1, 1, m, &cIf_7MFYsGF1_sendMessage);
}

void Heavy_vintage::cBinop_PTgHGaMo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_k82jLehQ, 1, m, &cIf_k82jLehQ_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_O8LU7Fzk, 1, m, &cIf_O8LU7Fzk_sendMessage);
}

void Heavy_vintage::cMsg_zqNxcN4u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 1);
  msg_setElementToFrom(m, 1, n, 2);
  msg_setElementToFrom(m, 2, n, 0);
  cSwitchcase_ff4Jtfhr_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_RMwZdqA9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 2);
  cIf_onMessage(_c, &Context(_c)->cIf_k82jLehQ, 0, m, &cIf_k82jLehQ_sendMessage);
}

void Heavy_vintage::cMsg_3H79vXcH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 1);
  cIf_onMessage(_c, &Context(_c)->cIf_7MFYsGF1, 0, m, &cIf_7MFYsGF1_sendMessage);
}

void Heavy_vintage::cBinop_THlR1fUt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_E77JgY0v_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cSwitchcase_1NanYspM_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_rluUEbFN_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_KzLZBoyN_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_rluUEbFN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_SFl2RxbX_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_KzLZBoyN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_i98FJoc8_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSwitchcase_5xHT3HjE_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_WDQajlSK_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_W74C42wW_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_WDQajlSK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_IgK3ypIY_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_W74C42wW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_QJ0rtUiC_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSwitchcase_TfeZYdAI_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_p9J57bVJ_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_7ASk2iEM_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_p9J57bVJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_XEczU0i1_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_7ASk2iEM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_N2oUztDT_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSwitchcase_X2ea8wAS_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_FZ6zEA2W_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_K5LCqSvO_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_FZ6zEA2W_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_2ZzMU5aS_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_K5LCqSvO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_fS0fjFa3_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSwitchcase_7L6W09KQ_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0xFFFFFFFF: { // "bang"
      cSlice_onMessage(_c, &Context(_c)->cSlice_4Bw0B2U8, 0, m, &cSlice_4Bw0B2U8_sendMessage);
      break;
    }
    case 0x3E004DAB: { // "set"
      cSlice_onMessage(_c, &Context(_c)->cSlice_By3HdhhR, 0, m, &cSlice_By3HdhhR_sendMessage);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_HOPhhCqd_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_66wbEdO2_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cSlice_4Bw0B2U8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cVar_onMessage(_c, &Context(_c)->cVar_rIOmh3UV, 0, m, &cVar_rIOmh3UV_sendMessage);
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_rIOmh3UV, 0, m, &cVar_rIOmh3UV_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_By3HdhhR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_My9P1Rix, HV_BINOP_NEQ, 1, m, &cBinop_My9P1Rix_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_rIOmh3UV, 1, m, &cVar_rIOmh3UV_sendMessage);
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_My9P1Rix, HV_BINOP_NEQ, 1, m, &cBinop_My9P1Rix_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_rIOmh3UV, 1, m, &cVar_rIOmh3UV_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_rIOmh3UV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_1NanYspM_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cIf_lLR5pkXD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_Mfek2Xhw_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_Yq6yWXqe_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cCast_Yq6yWXqe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_rIOmh3UV, 0, m, &cVar_rIOmh3UV_sendMessage);
}

void Heavy_vintage::cCast_Mfek2Xhw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_My9P1Rix, HV_BINOP_NEQ, 1, m, &cBinop_My9P1Rix_sendMessage);
}

void Heavy_vintage::cBinop_My9P1Rix_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_lLR5pkXD, 1, m, &cIf_lLR5pkXD_sendMessage);
}

void Heavy_vintage::cCast_66wbEdO2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_lLR5pkXD, 0, m, &cIf_lLR5pkXD_sendMessage);
}

void Heavy_vintage::cCast_HOPhhCqd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_My9P1Rix, HV_BINOP_NEQ, 0, m, &cBinop_My9P1Rix_sendMessage);
}

void Heavy_vintage::cSwitchcase_ansec4rK_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0xFFFFFFFF: { // "bang"
      cSlice_onMessage(_c, &Context(_c)->cSlice_wiDULPO0, 0, m, &cSlice_wiDULPO0_sendMessage);
      break;
    }
    case 0x3E004DAB: { // "set"
      cSlice_onMessage(_c, &Context(_c)->cSlice_PkU6qYpV, 0, m, &cSlice_PkU6qYpV_sendMessage);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_OuP0JPsp_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_MVlncQvl_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cSlice_wiDULPO0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cVar_onMessage(_c, &Context(_c)->cVar_BAWjElDn, 0, m, &cVar_BAWjElDn_sendMessage);
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_BAWjElDn, 0, m, &cVar_BAWjElDn_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_PkU6qYpV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_kRnULO3R, HV_BINOP_NEQ, 1, m, &cBinop_kRnULO3R_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_BAWjElDn, 1, m, &cVar_BAWjElDn_sendMessage);
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_kRnULO3R, HV_BINOP_NEQ, 1, m, &cBinop_kRnULO3R_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_BAWjElDn, 1, m, &cVar_BAWjElDn_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_BAWjElDn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_5xHT3HjE_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cIf_bUBuN8Lu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_aLcK5fga_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_72seM8df_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cCast_aLcK5fga_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_kRnULO3R, HV_BINOP_NEQ, 1, m, &cBinop_kRnULO3R_sendMessage);
}

void Heavy_vintage::cCast_72seM8df_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_BAWjElDn, 0, m, &cVar_BAWjElDn_sendMessage);
}

void Heavy_vintage::cBinop_kRnULO3R_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_bUBuN8Lu, 1, m, &cIf_bUBuN8Lu_sendMessage);
}

void Heavy_vintage::cCast_MVlncQvl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_bUBuN8Lu, 0, m, &cIf_bUBuN8Lu_sendMessage);
}

void Heavy_vintage::cCast_OuP0JPsp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_kRnULO3R, HV_BINOP_NEQ, 0, m, &cBinop_kRnULO3R_sendMessage);
}

void Heavy_vintage::cSwitchcase_L5DIhdhR_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0xFFFFFFFF: { // "bang"
      cSlice_onMessage(_c, &Context(_c)->cSlice_itFNzP3l, 0, m, &cSlice_itFNzP3l_sendMessage);
      break;
    }
    case 0x3E004DAB: { // "set"
      cSlice_onMessage(_c, &Context(_c)->cSlice_bOk61d8u, 0, m, &cSlice_bOk61d8u_sendMessage);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_XLOsk62X_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_VZTD2HNM_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cSlice_itFNzP3l_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cVar_onMessage(_c, &Context(_c)->cVar_lG3lDlaz, 0, m, &cVar_lG3lDlaz_sendMessage);
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_lG3lDlaz, 0, m, &cVar_lG3lDlaz_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_bOk61d8u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_oMdPhJ6y, HV_BINOP_NEQ, 1, m, &cBinop_oMdPhJ6y_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_lG3lDlaz, 1, m, &cVar_lG3lDlaz_sendMessage);
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_oMdPhJ6y, HV_BINOP_NEQ, 1, m, &cBinop_oMdPhJ6y_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_lG3lDlaz, 1, m, &cVar_lG3lDlaz_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_lG3lDlaz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_TfeZYdAI_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cIf_FSla3ofx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_oj7aaM4v_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_s3pfD3Xd_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cCast_s3pfD3Xd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_lG3lDlaz, 0, m, &cVar_lG3lDlaz_sendMessage);
}

void Heavy_vintage::cCast_oj7aaM4v_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_oMdPhJ6y, HV_BINOP_NEQ, 1, m, &cBinop_oMdPhJ6y_sendMessage);
}

void Heavy_vintage::cBinop_oMdPhJ6y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_FSla3ofx, 1, m, &cIf_FSla3ofx_sendMessage);
}

void Heavy_vintage::cCast_VZTD2HNM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_FSla3ofx, 0, m, &cIf_FSla3ofx_sendMessage);
}

void Heavy_vintage::cCast_XLOsk62X_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_oMdPhJ6y, HV_BINOP_NEQ, 0, m, &cBinop_oMdPhJ6y_sendMessage);
}

void Heavy_vintage::cSwitchcase_EUq2jkuu_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0xFFFFFFFF: { // "bang"
      cSlice_onMessage(_c, &Context(_c)->cSlice_iZY1jTvK, 0, m, &cSlice_iZY1jTvK_sendMessage);
      break;
    }
    case 0x3E004DAB: { // "set"
      cSlice_onMessage(_c, &Context(_c)->cSlice_aaM7bBuP, 0, m, &cSlice_aaM7bBuP_sendMessage);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_Gt1SvhJC_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_P0dvPdEd_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cSlice_iZY1jTvK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cVar_onMessage(_c, &Context(_c)->cVar_7uvBhYK9, 0, m, &cVar_7uvBhYK9_sendMessage);
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_7uvBhYK9, 0, m, &cVar_7uvBhYK9_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_aaM7bBuP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_EjEoBd6G, HV_BINOP_NEQ, 1, m, &cBinop_EjEoBd6G_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_7uvBhYK9, 1, m, &cVar_7uvBhYK9_sendMessage);
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_EjEoBd6G, HV_BINOP_NEQ, 1, m, &cBinop_EjEoBd6G_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_7uvBhYK9, 1, m, &cVar_7uvBhYK9_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_7uvBhYK9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_X2ea8wAS_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cIf_jrmLAytQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_XZSk5CRo_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_IpltgCp0_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cCast_IpltgCp0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_7uvBhYK9, 0, m, &cVar_7uvBhYK9_sendMessage);
}

void Heavy_vintage::cCast_XZSk5CRo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_EjEoBd6G, HV_BINOP_NEQ, 1, m, &cBinop_EjEoBd6G_sendMessage);
}

void Heavy_vintage::cBinop_EjEoBd6G_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_jrmLAytQ, 1, m, &cIf_jrmLAytQ_sendMessage);
}

void Heavy_vintage::cCast_P0dvPdEd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_jrmLAytQ, 0, m, &cIf_jrmLAytQ_sendMessage);
}

void Heavy_vintage::cCast_Gt1SvhJC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_EjEoBd6G, HV_BINOP_NEQ, 0, m, &cBinop_EjEoBd6G_sendMessage);
}

void Heavy_vintage::cSwitchcase_uEUg0BG3_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_OxKXVvVR_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_qcBzcyve_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_OxKXVvVR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_5Bb91lxY_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_qcBzcyve_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_I2GvpSP7_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSwitchcase_xAXpbroZ_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0xFFFFFFFF: { // "bang"
      cSlice_onMessage(_c, &Context(_c)->cSlice_IxQd5ENq, 0, m, &cSlice_IxQd5ENq_sendMessage);
      break;
    }
    case 0x3E004DAB: { // "set"
      cSlice_onMessage(_c, &Context(_c)->cSlice_mgfwcRBY, 0, m, &cSlice_mgfwcRBY_sendMessage);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_e7X9pAFd_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_4ljQMepN_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cSlice_IxQd5ENq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cVar_onMessage(_c, &Context(_c)->cVar_qXMOgPCO, 0, m, &cVar_qXMOgPCO_sendMessage);
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_qXMOgPCO, 0, m, &cVar_qXMOgPCO_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_mgfwcRBY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_xEoA3MdO, HV_BINOP_NEQ, 1, m, &cBinop_xEoA3MdO_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_qXMOgPCO, 1, m, &cVar_qXMOgPCO_sendMessage);
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_xEoA3MdO, HV_BINOP_NEQ, 1, m, &cBinop_xEoA3MdO_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_qXMOgPCO, 1, m, &cVar_qXMOgPCO_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_qXMOgPCO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_uEUg0BG3_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cIf_UmxnhOeB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_3h8UpZU0_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_wDqmXKl2_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cCast_3h8UpZU0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xEoA3MdO, HV_BINOP_NEQ, 1, m, &cBinop_xEoA3MdO_sendMessage);
}

void Heavy_vintage::cCast_wDqmXKl2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_qXMOgPCO, 0, m, &cVar_qXMOgPCO_sendMessage);
}

void Heavy_vintage::cBinop_xEoA3MdO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_UmxnhOeB, 1, m, &cIf_UmxnhOeB_sendMessage);
}

void Heavy_vintage::cCast_4ljQMepN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_UmxnhOeB, 0, m, &cIf_UmxnhOeB_sendMessage);
}

void Heavy_vintage::cCast_e7X9pAFd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xEoA3MdO, HV_BINOP_NEQ, 0, m, &cBinop_xEoA3MdO_sendMessage);
}

void Heavy_vintage::cVar_OXBEuuku_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_YdkNy6O9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cIf_Wuzy8Crt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_bMnBDei2, 0, m, &cVar_bMnBDei2_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_J8XWBqwp, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_aInKL2Nw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_3WkHgrzc, 0, m, &cVar_3WkHgrzc_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_J8XWBqwp, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_3WkHgrzc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_bMnBDei2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cIf_tY9UtE5h_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_S5j4af8l, 0, m, &cVar_S5j4af8l_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_J8XWBqwp, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_xop4S0YZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_U10yA397, 0, m, &cVar_U10yA397_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_J8XWBqwp, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_U10yA397_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_S5j4af8l_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cIf_SdIRLOiV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_vhRc3D5A, 0, m, &cVar_vhRc3D5A_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_J8XWBqwp, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_vhRc3D5A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_P2ZZpSl5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_W4Fdc4TH, HV_BINOP_SUBTRACT, 1, m, &cBinop_W4Fdc4TH_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_RsFLRx2u, HV_BINOP_SUBTRACT, 0, m, &cBinop_RsFLRx2u_sendMessage);
}

void Heavy_vintage::cVar_EvHvlO1R_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_RsFLRx2u, HV_BINOP_SUBTRACT, 1, m, &cBinop_RsFLRx2u_sendMessage);
}

void Heavy_vintage::cVar_1tJddpSX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PQCPgiCS, HV_BINOP_SUBTRACT, 0, m, &cBinop_PQCPgiCS_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_kCJoaQue, HV_BINOP_ADD, 1, m, &cBinop_kCJoaQue_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_wBA4HKhU, HV_BINOP_MAX, 1, m, &cBinop_wBA4HKhU_sendMessage);
}

void Heavy_vintage::cVar_oJhG4eSc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PQCPgiCS, HV_BINOP_SUBTRACT, 1, m, &cBinop_PQCPgiCS_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_CdcgPCkB, HV_BINOP_MIN, 1, m, &cBinop_CdcgPCkB_sendMessage);
}

void Heavy_vintage::cBinop_CdcgPCkB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_wBA4HKhU, HV_BINOP_MAX, 0, m, &cBinop_wBA4HKhU_sendMessage);
}

void Heavy_vintage::cBinop_wBA4HKhU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_SdIRLOiV, 0, m, &cIf_SdIRLOiV_sendMessage);
}

void Heavy_vintage::cBinop_W4Fdc4TH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_S4jMp2wc, HV_BINOP_DIVIDE, 0, m, &cBinop_S4jMp2wc_sendMessage);
}

void Heavy_vintage::cBinop_RsFLRx2u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_S4jMp2wc, HV_BINOP_DIVIDE, 1, m, &cBinop_S4jMp2wc_sendMessage);
}

void Heavy_vintage::cBinop_S4jMp2wc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8D5JjhiG, HV_BINOP_MULTIPLY, 0, m, &cBinop_8D5JjhiG_sendMessage);
}

void Heavy_vintage::cBinop_PQCPgiCS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8D5JjhiG, HV_BINOP_MULTIPLY, 1, m, &cBinop_8D5JjhiG_sendMessage);
}

void Heavy_vintage::cBinop_8D5JjhiG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_kCJoaQue, HV_BINOP_ADD, 0, m, &cBinop_kCJoaQue_sendMessage);
}

void Heavy_vintage::cBinop_kCJoaQue_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CdcgPCkB, HV_BINOP_MIN, 0, m, &cBinop_CdcgPCkB_sendMessage);
}

void Heavy_vintage::cVar_CcldZwrr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_w6ikfPDh, HV_BINOP_SUBTRACT, 1, m, &cBinop_w6ikfPDh_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_CMNVFUfp, HV_BINOP_SUBTRACT, 0, m, &cBinop_CMNVFUfp_sendMessage);
}

void Heavy_vintage::cVar_JC7LEoZG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CMNVFUfp, HV_BINOP_SUBTRACT, 1, m, &cBinop_CMNVFUfp_sendMessage);
}

void Heavy_vintage::cVar_g8rpl4LZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_puMyXzYK, HV_BINOP_SUBTRACT, 0, m, &cBinop_puMyXzYK_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_FH1jPzxN, HV_BINOP_ADD, 1, m, &cBinop_FH1jPzxN_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_sX6rj9hK, HV_BINOP_MAX, 1, m, &cBinop_sX6rj9hK_sendMessage);
}

void Heavy_vintage::cVar_GpyRVFeM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_puMyXzYK, HV_BINOP_SUBTRACT, 1, m, &cBinop_puMyXzYK_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_zgNN6CCr, HV_BINOP_MIN, 1, m, &cBinop_zgNN6CCr_sendMessage);
}

void Heavy_vintage::cBinop_zgNN6CCr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_sX6rj9hK, HV_BINOP_MAX, 0, m, &cBinop_sX6rj9hK_sendMessage);
}

void Heavy_vintage::cBinop_sX6rj9hK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_Wuzy8Crt, 0, m, &cIf_Wuzy8Crt_sendMessage);
}

void Heavy_vintage::cBinop_w6ikfPDh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_WlWjhHsG, HV_BINOP_DIVIDE, 0, m, &cBinop_WlWjhHsG_sendMessage);
}

void Heavy_vintage::cBinop_CMNVFUfp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_WlWjhHsG, HV_BINOP_DIVIDE, 1, m, &cBinop_WlWjhHsG_sendMessage);
}

void Heavy_vintage::cBinop_WlWjhHsG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_I4c9zWvi, HV_BINOP_MULTIPLY, 0, m, &cBinop_I4c9zWvi_sendMessage);
}

void Heavy_vintage::cBinop_puMyXzYK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_I4c9zWvi, HV_BINOP_MULTIPLY, 1, m, &cBinop_I4c9zWvi_sendMessage);
}

void Heavy_vintage::cBinop_I4c9zWvi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FH1jPzxN, HV_BINOP_ADD, 0, m, &cBinop_FH1jPzxN_sendMessage);
}

void Heavy_vintage::cBinop_FH1jPzxN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_zgNN6CCr, HV_BINOP_MIN, 0, m, &cBinop_zgNN6CCr_sendMessage);
}

void Heavy_vintage::cVar_cve6AHLI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_No1J3lUx, HV_BINOP_SUBTRACT, 1, m, &cBinop_No1J3lUx_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_rhMdIJfo, HV_BINOP_SUBTRACT, 0, m, &cBinop_rhMdIJfo_sendMessage);
}

void Heavy_vintage::cVar_VnoUv5fs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_rhMdIJfo, HV_BINOP_SUBTRACT, 1, m, &cBinop_rhMdIJfo_sendMessage);
}

void Heavy_vintage::cVar_2nalhFVq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_nWJXjZ7u, HV_BINOP_SUBTRACT, 0, m, &cBinop_nWJXjZ7u_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_N5kQOkgA, HV_BINOP_ADD, 1, m, &cBinop_N5kQOkgA_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_CE8fEQ7m, HV_BINOP_MAX, 1, m, &cBinop_CE8fEQ7m_sendMessage);
}

void Heavy_vintage::cVar_DjFyfUVV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_nWJXjZ7u, HV_BINOP_SUBTRACT, 1, m, &cBinop_nWJXjZ7u_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_hQXN3nqZ, HV_BINOP_MIN, 1, m, &cBinop_hQXN3nqZ_sendMessage);
}

void Heavy_vintage::cBinop_hQXN3nqZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CE8fEQ7m, HV_BINOP_MAX, 0, m, &cBinop_CE8fEQ7m_sendMessage);
}

void Heavy_vintage::cBinop_CE8fEQ7m_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_aInKL2Nw, 0, m, &cIf_aInKL2Nw_sendMessage);
}

void Heavy_vintage::cBinop_No1J3lUx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MRbP4QBb, HV_BINOP_DIVIDE, 0, m, &cBinop_MRbP4QBb_sendMessage);
}

void Heavy_vintage::cBinop_rhMdIJfo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MRbP4QBb, HV_BINOP_DIVIDE, 1, m, &cBinop_MRbP4QBb_sendMessage);
}

void Heavy_vintage::cBinop_MRbP4QBb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_2HBe9oYY, HV_BINOP_MULTIPLY, 0, m, &cBinop_2HBe9oYY_sendMessage);
}

void Heavy_vintage::cBinop_nWJXjZ7u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_2HBe9oYY, HV_BINOP_MULTIPLY, 1, m, &cBinop_2HBe9oYY_sendMessage);
}

void Heavy_vintage::cBinop_2HBe9oYY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_N5kQOkgA, HV_BINOP_ADD, 0, m, &cBinop_N5kQOkgA_sendMessage);
}

void Heavy_vintage::cBinop_N5kQOkgA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hQXN3nqZ, HV_BINOP_MIN, 0, m, &cBinop_hQXN3nqZ_sendMessage);
}

void Heavy_vintage::cVar_oDaKhks4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_UHD6MO39, HV_BINOP_SUBTRACT, 1, m, &cBinop_UHD6MO39_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_jyw09CIp, HV_BINOP_SUBTRACT, 0, m, &cBinop_jyw09CIp_sendMessage);
}

void Heavy_vintage::cVar_mJEF5P5a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_jyw09CIp, HV_BINOP_SUBTRACT, 1, m, &cBinop_jyw09CIp_sendMessage);
}

void Heavy_vintage::cVar_soq1YeI5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_zxsLeRsm, HV_BINOP_SUBTRACT, 0, m, &cBinop_zxsLeRsm_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_OkckY1qm, HV_BINOP_ADD, 1, m, &cBinop_OkckY1qm_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_fppdSAnm, HV_BINOP_MAX, 1, m, &cBinop_fppdSAnm_sendMessage);
}

void Heavy_vintage::cVar_jFXZ8aX4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_zxsLeRsm, HV_BINOP_SUBTRACT, 1, m, &cBinop_zxsLeRsm_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_Kla05MWF, HV_BINOP_MIN, 1, m, &cBinop_Kla05MWF_sendMessage);
}

void Heavy_vintage::cBinop_Kla05MWF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_fppdSAnm, HV_BINOP_MAX, 0, m, &cBinop_fppdSAnm_sendMessage);
}

void Heavy_vintage::cBinop_fppdSAnm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_tY9UtE5h, 0, m, &cIf_tY9UtE5h_sendMessage);
}

void Heavy_vintage::cBinop_UHD6MO39_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FWiD1W7F, HV_BINOP_DIVIDE, 0, m, &cBinop_FWiD1W7F_sendMessage);
}

void Heavy_vintage::cBinop_jyw09CIp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FWiD1W7F, HV_BINOP_DIVIDE, 1, m, &cBinop_FWiD1W7F_sendMessage);
}

void Heavy_vintage::cBinop_FWiD1W7F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_kY59k6Xv, HV_BINOP_MULTIPLY, 0, m, &cBinop_kY59k6Xv_sendMessage);
}

void Heavy_vintage::cBinop_zxsLeRsm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_kY59k6Xv, HV_BINOP_MULTIPLY, 1, m, &cBinop_kY59k6Xv_sendMessage);
}

void Heavy_vintage::cBinop_kY59k6Xv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OkckY1qm, HV_BINOP_ADD, 0, m, &cBinop_OkckY1qm_sendMessage);
}

void Heavy_vintage::cBinop_OkckY1qm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Kla05MWF, HV_BINOP_MIN, 0, m, &cBinop_Kla05MWF_sendMessage);
}

void Heavy_vintage::cVar_BseLv9AR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4tjcS6dp, HV_BINOP_SUBTRACT, 1, m, &cBinop_4tjcS6dp_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_SlKKx9gr, HV_BINOP_SUBTRACT, 0, m, &cBinop_SlKKx9gr_sendMessage);
}

void Heavy_vintage::cVar_TetB2e7n_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SlKKx9gr, HV_BINOP_SUBTRACT, 1, m, &cBinop_SlKKx9gr_sendMessage);
}

void Heavy_vintage::cVar_WGjU7l8V_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LK2cgvR5, HV_BINOP_SUBTRACT, 0, m, &cBinop_LK2cgvR5_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_fpHbGv1a, HV_BINOP_ADD, 1, m, &cBinop_fpHbGv1a_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_vXLmykAt, HV_BINOP_MAX, 1, m, &cBinop_vXLmykAt_sendMessage);
}

void Heavy_vintage::cVar_2nDUmhNW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LK2cgvR5, HV_BINOP_SUBTRACT, 1, m, &cBinop_LK2cgvR5_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_5nOXn3IO, HV_BINOP_MIN, 1, m, &cBinop_5nOXn3IO_sendMessage);
}

void Heavy_vintage::cBinop_5nOXn3IO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_vXLmykAt, HV_BINOP_MAX, 0, m, &cBinop_vXLmykAt_sendMessage);
}

void Heavy_vintage::cBinop_vXLmykAt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_xop4S0YZ, 0, m, &cIf_xop4S0YZ_sendMessage);
}

void Heavy_vintage::cBinop_4tjcS6dp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YSOUTbKN, HV_BINOP_DIVIDE, 0, m, &cBinop_YSOUTbKN_sendMessage);
}

void Heavy_vintage::cBinop_SlKKx9gr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YSOUTbKN, HV_BINOP_DIVIDE, 1, m, &cBinop_YSOUTbKN_sendMessage);
}

void Heavy_vintage::cBinop_YSOUTbKN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OzXhECxQ, HV_BINOP_MULTIPLY, 0, m, &cBinop_OzXhECxQ_sendMessage);
}

void Heavy_vintage::cBinop_LK2cgvR5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_OzXhECxQ, HV_BINOP_MULTIPLY, 1, m, &cBinop_OzXhECxQ_sendMessage);
}

void Heavy_vintage::cBinop_OzXhECxQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_fpHbGv1a, HV_BINOP_ADD, 0, m, &cBinop_fpHbGv1a_sendMessage);
}

void Heavy_vintage::cBinop_fpHbGv1a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5nOXn3IO, HV_BINOP_MIN, 0, m, &cBinop_5nOXn3IO_sendMessage);
}

void Heavy_vintage::cVar_nI1dxHpR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_rCRB7TZT, HV_BINOP_MULTIPLY, 0, m, &cBinop_rCRB7TZT_sendMessage);
}

void Heavy_vintage::cMsg_cDl7z1Qu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_DqS8rrUb_sendMessage);
}

void Heavy_vintage::cSystem_DqS8rrUb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_VBJsPK6B_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_rCRB7TZT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_WDBmyFVH_sendMessage);
}

void Heavy_vintage::cBinop_3NxnnAmo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_rCRB7TZT, HV_BINOP_MULTIPLY, 1, m, &cBinop_rCRB7TZT_sendMessage);
}

void Heavy_vintage::cMsg_VBJsPK6B_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_3NxnnAmo_sendMessage);
}

void Heavy_vintage::cBinop_WDBmyFVH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_3H7iZOlD_sendMessage);
}

void Heavy_vintage::cBinop_3H7iZOlD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_xANQSuxw_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_P12ladtV, m);
}

void Heavy_vintage::cBinop_xANQSuxw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_7WV0MRjH, m);
}

void Heavy_vintage::cTabhead_UhclM7iM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_p5lQXZxK, HV_BINOP_SUBTRACT, 0, m, &cBinop_p5lQXZxK_sendMessage);
}

void Heavy_vintage::cMsg_mU5goPs9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_niqAQf69_sendMessage);
}

void Heavy_vintage::cSystem_niqAQf69_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_BAKXCFkf_sendMessage);
}

void Heavy_vintage::cVar_RvzG5rdd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_LIqfrh9b_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_Rk2nIcDj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_Rk2nIcDj, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_NajQX0OD, 0, m, &cDelay_NajQX0OD_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_IMqL7L0O, 0, m, &sTabread_IMqL7L0O_sendMessage);
}

void Heavy_vintage::cDelay_NajQX0OD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_NajQX0OD, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_IMqL7L0O, 0, m, &sTabread_IMqL7L0O_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_NajQX0OD, 0, m, &cDelay_NajQX0OD_sendMessage);
}

void Heavy_vintage::sTabread_IMqL7L0O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_xxUzr1B6, HV_BINOP_SUBTRACT, 0, m, &cBinop_xxUzr1B6_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_clC5bWJG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_uYxT7Aa2, HV_BINOP_MAX, 0, m, &cBinop_uYxT7Aa2_sendMessage);
}

void Heavy_vintage::cBinop_BAKXCFkf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_clC5bWJG, HV_BINOP_MULTIPLY, 0, m, &cBinop_clC5bWJG_sendMessage);
}

void Heavy_vintage::cBinop_p5lQXZxK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_kvFRA9pk_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_IMqL7L0O, 0, m, &sTabread_IMqL7L0O_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_qGtg3fzO_sendMessage);
}

void Heavy_vintage::cSystem_HtUHhbSW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xxUzr1B6, HV_BINOP_SUBTRACT, 1, m, &cBinop_xxUzr1B6_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_NajQX0OD, 2, m, &cDelay_NajQX0OD_sendMessage);
}

void Heavy_vintage::cMsg_LIqfrh9b_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_HtUHhbSW_sendMessage);
}

void Heavy_vintage::cMsg_kvFRA9pk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_Rk2nIcDj, 0, m, &cDelay_Rk2nIcDj_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_NajQX0OD, 0, m, &cDelay_NajQX0OD_sendMessage);
}

void Heavy_vintage::cMsg_fhU6NCe8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_uYxT7Aa2, HV_BINOP_MAX, 1, m, &cBinop_uYxT7Aa2_sendMessage);
}

void Heavy_vintage::cBinop_uYxT7Aa2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_p5lQXZxK, HV_BINOP_SUBTRACT, 1, m, &cBinop_p5lQXZxK_sendMessage);
}

void Heavy_vintage::cCast_qGtg3fzO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_Rk2nIcDj, 0, m, &cDelay_Rk2nIcDj_sendMessage);
}

void Heavy_vintage::cBinop_9b56XYmW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_Rk2nIcDj, 2, m, &cDelay_Rk2nIcDj_sendMessage);
}

void Heavy_vintage::cBinop_xxUzr1B6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_9b56XYmW_sendMessage);
}

void Heavy_vintage::cCast_Dw9DybFC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_RvzG5rdd, 0, m, &cVar_RvzG5rdd_sendMessage);
  cMsg_mU5goPs9_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_UhclM7iM, 0, m, &cTabhead_UhclM7iM_sendMessage);
}

void Heavy_vintage::cTabhead_ty5faBpf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YfZoRzNP, HV_BINOP_SUBTRACT, 0, m, &cBinop_YfZoRzNP_sendMessage);
}

void Heavy_vintage::cMsg_WF5MilSf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_motYYaZ3_sendMessage);
}

void Heavy_vintage::cSystem_motYYaZ3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_zEpRk3FS_sendMessage);
}

void Heavy_vintage::cVar_8dzfgCxI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_IqM2cI8K_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_6Huj5wKQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_6Huj5wKQ, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_qv73WxRl, 0, m, &cDelay_qv73WxRl_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_tYpYFCCP, 0, m, &sTabread_tYpYFCCP_sendMessage);
}

void Heavy_vintage::cDelay_qv73WxRl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_qv73WxRl, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_tYpYFCCP, 0, m, &sTabread_tYpYFCCP_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_qv73WxRl, 0, m, &cDelay_qv73WxRl_sendMessage);
}

void Heavy_vintage::sTabread_tYpYFCCP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_2JT2kY6P, HV_BINOP_SUBTRACT, 0, m, &cBinop_2JT2kY6P_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_22e2x8uO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_g6rF9QEx, HV_BINOP_MAX, 0, m, &cBinop_g6rF9QEx_sendMessage);
}

void Heavy_vintage::cBinop_zEpRk3FS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_22e2x8uO, HV_BINOP_MULTIPLY, 0, m, &cBinop_22e2x8uO_sendMessage);
}

void Heavy_vintage::cBinop_YfZoRzNP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_xL2Ei5Et_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_tYpYFCCP, 0, m, &sTabread_tYpYFCCP_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_BW2CuX7s_sendMessage);
}

void Heavy_vintage::cSystem_foZFYZ0r_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_2JT2kY6P, HV_BINOP_SUBTRACT, 1, m, &cBinop_2JT2kY6P_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_qv73WxRl, 2, m, &cDelay_qv73WxRl_sendMessage);
}

void Heavy_vintage::cMsg_IqM2cI8K_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_foZFYZ0r_sendMessage);
}

void Heavy_vintage::cMsg_xL2Ei5Et_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_6Huj5wKQ, 0, m, &cDelay_6Huj5wKQ_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_qv73WxRl, 0, m, &cDelay_qv73WxRl_sendMessage);
}

void Heavy_vintage::cMsg_4GP0XeIh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_g6rF9QEx, HV_BINOP_MAX, 1, m, &cBinop_g6rF9QEx_sendMessage);
}

void Heavy_vintage::cBinop_g6rF9QEx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YfZoRzNP, HV_BINOP_SUBTRACT, 1, m, &cBinop_YfZoRzNP_sendMessage);
}

void Heavy_vintage::cCast_BW2CuX7s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_6Huj5wKQ, 0, m, &cDelay_6Huj5wKQ_sendMessage);
}

void Heavy_vintage::cBinop_OLbvvPBA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_6Huj5wKQ, 2, m, &cDelay_6Huj5wKQ_sendMessage);
}

void Heavy_vintage::cBinop_2JT2kY6P_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_OLbvvPBA_sendMessage);
}

void Heavy_vintage::cCast_6KhmQYdV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_8dzfgCxI, 0, m, &cVar_8dzfgCxI_sendMessage);
  cMsg_WF5MilSf_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_ty5faBpf, 0, m, &cTabhead_ty5faBpf_sendMessage);
}

void Heavy_vintage::cVar_oCVjLPwE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_jNwHB9bE, 1, m, &cPack_jNwHB9bE_sendMessage);
}

void Heavy_vintage::cVar_N3OLhKa6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_VgiyVtUo, 1, m, &cPack_VgiyVtUo_sendMessage);
}

void Heavy_vintage::sSample_ADcZdxBn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_sRKc7Kpz_sendMessage);
}

void Heavy_vintage::sSample_LhOimvmB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_jNwHB9bE, 0, m, &cPack_jNwHB9bE_sendMessage);
}

void Heavy_vintage::sSample_uFs0G4bm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_VgiyVtUo, 0, m, &cPack_VgiyVtUo_sendMessage);
}

void Heavy_vintage::cMsg_no9xDijc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_WkcyWHX7_sendMessage);
}

void Heavy_vintage::cSystem_WkcyWHX7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_l84gsrFl_sendMessage);
}

void Heavy_vintage::cDelay_zJtf7voc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_zJtf7voc, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_NFeIRzoj, 0, m, &cDelay_NFeIRzoj_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_zJtf7voc, 0, m, &cDelay_zJtf7voc_sendMessage);
  sTabwrite_onMessage(_c, &Context(_c)->sTabwrite_Fwt7qo9Y, 1, m, NULL);
}

void Heavy_vintage::cDelay_NFeIRzoj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_NFeIRzoj, m);
  cMsg_IxmUcjTa_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_tW5x2hQW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_452xQSj8_sendMessage(_c, 0, m);
}

void Heavy_vintage::hTable_4cwDdy1m_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_BtokHcXv_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_zJtf7voc, 2, m, &cDelay_zJtf7voc_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_3XkrO6ka_sendMessage);
}

void Heavy_vintage::cMsg_452xQSj8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "resize");
  msg_setElementToFrom(m, 1, n, 0);
  hTable_onMessage(_c, &Context(_c)->hTable_4cwDdy1m, 0, m, &hTable_4cwDdy1m_sendMessage);
}

void Heavy_vintage::cBinop_l84gsrFl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 50.0f, 0, m, &cBinop_tW5x2hQW_sendMessage);
}

void Heavy_vintage::cMsg_IxmUcjTa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "mirror");
  hTable_onMessage(_c, &Context(_c)->hTable_4cwDdy1m, 0, m, &hTable_4cwDdy1m_sendMessage);
}

void Heavy_vintage::cCast_3XkrO6ka_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_zJtf7voc, 0, m, &cDelay_zJtf7voc_sendMessage);
}

void Heavy_vintage::cMsg_BtokHcXv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cDelay_onMessage(_c, &Context(_c)->cDelay_NFeIRzoj, 2, m, &cDelay_NFeIRzoj_sendMessage);
}

void Heavy_vintage::cTabhead_KflHWMkV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9CIWmNgI, HV_BINOP_SUBTRACT, 0, m, &cBinop_9CIWmNgI_sendMessage);
}

void Heavy_vintage::cMsg_Lx4trGUD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_AWrTDnaq_sendMessage);
}

void Heavy_vintage::cSystem_AWrTDnaq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_syslFDQN_sendMessage);
}

void Heavy_vintage::cVar_Xoo9dJgC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_r3ZuNOsV_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_Etgj9zIK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_Etgj9zIK, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_WfkFcEQ0, 0, m, &cDelay_WfkFcEQ0_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_uFIFN5uA, 0, m, &sTabread_uFIFN5uA_sendMessage);
}

void Heavy_vintage::cDelay_WfkFcEQ0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_WfkFcEQ0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_uFIFN5uA, 0, m, &sTabread_uFIFN5uA_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_WfkFcEQ0, 0, m, &cDelay_WfkFcEQ0_sendMessage);
}

void Heavy_vintage::sTabread_uFIFN5uA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_eT0fFxBB, HV_BINOP_SUBTRACT, 0, m, &cBinop_eT0fFxBB_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_YH2Gtum9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Ygezya3c, HV_BINOP_MAX, 0, m, &cBinop_Ygezya3c_sendMessage);
}

void Heavy_vintage::cBinop_syslFDQN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YH2Gtum9, HV_BINOP_MULTIPLY, 0, m, &cBinop_YH2Gtum9_sendMessage);
}

void Heavy_vintage::cBinop_9CIWmNgI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Eg3oyKJz_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_uFIFN5uA, 0, m, &sTabread_uFIFN5uA_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_wr2OJJud_sendMessage);
}

void Heavy_vintage::cSystem_IROALHBj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_eT0fFxBB, HV_BINOP_SUBTRACT, 1, m, &cBinop_eT0fFxBB_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_WfkFcEQ0, 2, m, &cDelay_WfkFcEQ0_sendMessage);
}

void Heavy_vintage::cMsg_r3ZuNOsV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_IROALHBj_sendMessage);
}

void Heavy_vintage::cMsg_Eg3oyKJz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_Etgj9zIK, 0, m, &cDelay_Etgj9zIK_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_WfkFcEQ0, 0, m, &cDelay_WfkFcEQ0_sendMessage);
}

void Heavy_vintage::cMsg_OSUQZo8v_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_Ygezya3c, HV_BINOP_MAX, 1, m, &cBinop_Ygezya3c_sendMessage);
}

void Heavy_vintage::cBinop_Ygezya3c_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9CIWmNgI, HV_BINOP_SUBTRACT, 1, m, &cBinop_9CIWmNgI_sendMessage);
}

void Heavy_vintage::cCast_wr2OJJud_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_Etgj9zIK, 0, m, &cDelay_Etgj9zIK_sendMessage);
}

void Heavy_vintage::cBinop_DuI6CBdJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_Etgj9zIK, 2, m, &cDelay_Etgj9zIK_sendMessage);
}

void Heavy_vintage::cBinop_eT0fFxBB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_DuI6CBdJ_sendMessage);
}

void Heavy_vintage::cCast_0JmTtXX4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Xoo9dJgC, 0, m, &cVar_Xoo9dJgC_sendMessage);
  cMsg_Lx4trGUD_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_KflHWMkV, 0, m, &cTabhead_KflHWMkV_sendMessage);
}

void Heavy_vintage::cPack_jNwHB9bE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_OWMPku6j_sendMessage(_c, 0, m);
}

void Heavy_vintage::cPack_VgiyVtUo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_KY3dFu9t_sendMessage(_c, 0, m);
}

void Heavy_vintage::sSample_aaZ1WNYI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_OXBEuuku, 0, m, &cVar_OXBEuuku_sendMessage);
}

void Heavy_vintage::cSwitchcase_ipWTQo51_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_PFNqP78g_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_PFNqP78g_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_YFdCzsJn_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_R4O2qLEm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_R4O2qLEm, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_R4O2qLEm, 0, m, &cDelay_R4O2qLEm_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_ADcZdxBn, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_uFs0G4bm, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_LhOimvmB, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_aaZ1WNYI, 1, m);
}

void Heavy_vintage::cCast_YFdCzsJn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_PFNqP78g_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_R4O2qLEm, 0, m, &cDelay_R4O2qLEm_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_ADcZdxBn, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_uFs0G4bm, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_LhOimvmB, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_aaZ1WNYI, 1, m);
}

void Heavy_vintage::cMsg_m3EikDsF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_pfbYVOha_sendMessage);
}

void Heavy_vintage::cSystem_pfbYVOha_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_R8oa4CiC_sendMessage);
}

void Heavy_vintage::cVar_FeS1Etwl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_oibQ9qcF, HV_BINOP_MULTIPLY, 0, m, &cBinop_oibQ9qcF_sendMessage);
}

void Heavy_vintage::cMsg_PFNqP78g_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_R4O2qLEm, 0, m, &cDelay_R4O2qLEm_sendMessage);
}

void Heavy_vintage::cBinop_0MBqm4Aw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_R4O2qLEm, 2, m, &cDelay_R4O2qLEm_sendMessage);
}

void Heavy_vintage::cBinop_R8oa4CiC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_oibQ9qcF, HV_BINOP_MULTIPLY, 1, m, &cBinop_oibQ9qcF_sendMessage);
}

void Heavy_vintage::cBinop_oibQ9qcF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_0MBqm4Aw_sendMessage);
}

void Heavy_vintage::cBinop_sRKc7Kpz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_ZKRjpges_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_dulkEnep_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_e8LHOQdl_sendMessage);
}

void Heavy_vintage::cBinop_e8LHOQdl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_EQSbzAOM, m);
}

void Heavy_vintage::cSend_ZKRjpges_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_73o1VJ40_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_GAjTOmLC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSwitchcase_ipWTQo51_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_OWMPku6j_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setElementToFrom(m, 1, n, 1);
  sLine_onMessage(_c, &Context(_c)->sLine_dmBbIvcK, 0, m, NULL);
}

void Heavy_vintage::cMsg_KY3dFu9t_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setElementToFrom(m, 1, n, 1);
  sLine_onMessage(_c, &Context(_c)->sLine_ef7vUgTB, 0, m, NULL);
}

void Heavy_vintage::cVar_kuwbEm9M_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_M9cYhjcK_sendMessage);
  cSend_w6qmSanG_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_M9cYhjcK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_kuwbEm9M, 1, m, &cVar_kuwbEm9M_sendMessage);
}

void Heavy_vintage::cVar_nFBMWPKT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_aX1GG00w_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_K3sFLHc8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_ke1v7LSH_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_sYvBwqgN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_d8I34e2k_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_qH3VSN5l_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_Oitxi8e1_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_AJGCV6cU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_oj7ohGhc_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_gtXQsBWf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Hwu4NcPG, HV_BINOP_SUBTRACT, 1, m, &cBinop_Hwu4NcPG_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_5MJ8rMZ0, HV_BINOP_SUBTRACT, 0, m, &cBinop_5MJ8rMZ0_sendMessage);
}

void Heavy_vintage::cVar_1VAN6z9s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5MJ8rMZ0, HV_BINOP_SUBTRACT, 1, m, &cBinop_5MJ8rMZ0_sendMessage);
}

void Heavy_vintage::cVar_vT9L6pWf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_vHToeXCk, HV_BINOP_SUBTRACT, 0, m, &cBinop_vHToeXCk_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_xWRp5bV7, HV_BINOP_ADD, 1, m, &cBinop_xWRp5bV7_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_M5QAzEwE, HV_BINOP_MAX, 1, m, &cBinop_M5QAzEwE_sendMessage);
}

void Heavy_vintage::cVar_SwdaYCfe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_vHToeXCk, HV_BINOP_SUBTRACT, 1, m, &cBinop_vHToeXCk_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_Rxt0kvRX, HV_BINOP_MIN, 1, m, &cBinop_Rxt0kvRX_sendMessage);
}

void Heavy_vintage::cBinop_Rxt0kvRX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_M5QAzEwE, HV_BINOP_MAX, 0, m, &cBinop_M5QAzEwE_sendMessage);
}

void Heavy_vintage::cBinop_M5QAzEwE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_hfJa3XgY, 0, m, &cIf_hfJa3XgY_sendMessage);
}

void Heavy_vintage::cBinop_Hwu4NcPG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_XZpf1b3a, HV_BINOP_DIVIDE, 0, m, &cBinop_XZpf1b3a_sendMessage);
}

void Heavy_vintage::cBinop_5MJ8rMZ0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_XZpf1b3a, HV_BINOP_DIVIDE, 1, m, &cBinop_XZpf1b3a_sendMessage);
}

void Heavy_vintage::cBinop_XZpf1b3a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LgyksmMG, HV_BINOP_MULTIPLY, 0, m, &cBinop_LgyksmMG_sendMessage);
}

void Heavy_vintage::cBinop_vHToeXCk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LgyksmMG, HV_BINOP_MULTIPLY, 1, m, &cBinop_LgyksmMG_sendMessage);
}

void Heavy_vintage::cBinop_LgyksmMG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xWRp5bV7, HV_BINOP_ADD, 0, m, &cBinop_xWRp5bV7_sendMessage);
}

void Heavy_vintage::cBinop_xWRp5bV7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Rxt0kvRX, HV_BINOP_MIN, 0, m, &cBinop_Rxt0kvRX_sendMessage);
}

void Heavy_vintage::cVar_HHfy5zLk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4Oed3hYV, HV_BINOP_SUBTRACT, 1, m, &cBinop_4Oed3hYV_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_rV9tQfSx, HV_BINOP_SUBTRACT, 0, m, &cBinop_rV9tQfSx_sendMessage);
}

void Heavy_vintage::cVar_sHbjotby_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_rV9tQfSx, HV_BINOP_SUBTRACT, 1, m, &cBinop_rV9tQfSx_sendMessage);
}

void Heavy_vintage::cVar_LXiV3v59_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1hiTbo4k, HV_BINOP_SUBTRACT, 0, m, &cBinop_1hiTbo4k_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_BYIa9IV7, HV_BINOP_ADD, 1, m, &cBinop_BYIa9IV7_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_TWghlKJy, HV_BINOP_MAX, 1, m, &cBinop_TWghlKJy_sendMessage);
}

void Heavy_vintage::cVar_S7lHX4M2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1hiTbo4k, HV_BINOP_SUBTRACT, 1, m, &cBinop_1hiTbo4k_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_B6hGMp1Q, HV_BINOP_MIN, 1, m, &cBinop_B6hGMp1Q_sendMessage);
}

void Heavy_vintage::cBinop_B6hGMp1Q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_TWghlKJy, HV_BINOP_MAX, 0, m, &cBinop_TWghlKJy_sendMessage);
}

void Heavy_vintage::cBinop_TWghlKJy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_FEhbMuem, 0, m, &cIf_FEhbMuem_sendMessage);
}

void Heavy_vintage::cBinop_4Oed3hYV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_e7zlJ1on, HV_BINOP_DIVIDE, 0, m, &cBinop_e7zlJ1on_sendMessage);
}

void Heavy_vintage::cBinop_rV9tQfSx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_e7zlJ1on, HV_BINOP_DIVIDE, 1, m, &cBinop_e7zlJ1on_sendMessage);
}

void Heavy_vintage::cBinop_e7zlJ1on_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_cjvJYvSw, HV_BINOP_MULTIPLY, 0, m, &cBinop_cjvJYvSw_sendMessage);
}

void Heavy_vintage::cBinop_1hiTbo4k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_cjvJYvSw, HV_BINOP_MULTIPLY, 1, m, &cBinop_cjvJYvSw_sendMessage);
}

void Heavy_vintage::cBinop_cjvJYvSw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_BYIa9IV7, HV_BINOP_ADD, 0, m, &cBinop_BYIa9IV7_sendMessage);
}

void Heavy_vintage::cBinop_BYIa9IV7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_B6hGMp1Q, HV_BINOP_MIN, 0, m, &cBinop_B6hGMp1Q_sendMessage);
}

void Heavy_vintage::cVar_FHJn6Eoh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_imoRD0Mh, HV_BINOP_SUBTRACT, 1, m, &cBinop_imoRD0Mh_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_dhhhoi4c, HV_BINOP_SUBTRACT, 0, m, &cBinop_dhhhoi4c_sendMessage);
}

void Heavy_vintage::cVar_ndQLrA9b_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dhhhoi4c, HV_BINOP_SUBTRACT, 1, m, &cBinop_dhhhoi4c_sendMessage);
}

void Heavy_vintage::cVar_KLIw7akE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YSU9aYQ8, HV_BINOP_SUBTRACT, 0, m, &cBinop_YSU9aYQ8_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_8qeF9jvV, HV_BINOP_ADD, 1, m, &cBinop_8qeF9jvV_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_C0E2xKhi, HV_BINOP_MAX, 1, m, &cBinop_C0E2xKhi_sendMessage);
}

void Heavy_vintage::cVar_Hxjms4ry_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YSU9aYQ8, HV_BINOP_SUBTRACT, 1, m, &cBinop_YSU9aYQ8_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_QmvStkFV, HV_BINOP_MIN, 1, m, &cBinop_QmvStkFV_sendMessage);
}

void Heavy_vintage::cBinop_QmvStkFV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_C0E2xKhi, HV_BINOP_MAX, 0, m, &cBinop_C0E2xKhi_sendMessage);
}

void Heavy_vintage::cBinop_C0E2xKhi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_uHLTdssz, 0, m, &cIf_uHLTdssz_sendMessage);
}

void Heavy_vintage::cBinop_imoRD0Mh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Kbr95fiI, HV_BINOP_DIVIDE, 0, m, &cBinop_Kbr95fiI_sendMessage);
}

void Heavy_vintage::cBinop_dhhhoi4c_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Kbr95fiI, HV_BINOP_DIVIDE, 1, m, &cBinop_Kbr95fiI_sendMessage);
}

void Heavy_vintage::cBinop_Kbr95fiI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6NW3XR5L, HV_BINOP_MULTIPLY, 0, m, &cBinop_6NW3XR5L_sendMessage);
}

void Heavy_vintage::cBinop_YSU9aYQ8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6NW3XR5L, HV_BINOP_MULTIPLY, 1, m, &cBinop_6NW3XR5L_sendMessage);
}

void Heavy_vintage::cBinop_6NW3XR5L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8qeF9jvV, HV_BINOP_ADD, 0, m, &cBinop_8qeF9jvV_sendMessage);
}

void Heavy_vintage::cBinop_8qeF9jvV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_QmvStkFV, HV_BINOP_MIN, 0, m, &cBinop_QmvStkFV_sendMessage);
}

void Heavy_vintage::cVar_ndgXFgUT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MIrZRzOI, HV_BINOP_SUBTRACT, 1, m, &cBinop_MIrZRzOI_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_MRdDZMnq, HV_BINOP_SUBTRACT, 0, m, &cBinop_MRdDZMnq_sendMessage);
}

void Heavy_vintage::cVar_DoH0Zxk3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MRdDZMnq, HV_BINOP_SUBTRACT, 1, m, &cBinop_MRdDZMnq_sendMessage);
}

void Heavy_vintage::cVar_21gyhCIH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_eXHTBck9, HV_BINOP_SUBTRACT, 0, m, &cBinop_eXHTBck9_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_iwpuMHVX, HV_BINOP_ADD, 1, m, &cBinop_iwpuMHVX_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_FOOtGI9K, HV_BINOP_MAX, 1, m, &cBinop_FOOtGI9K_sendMessage);
}

void Heavy_vintage::cVar_bdiGOsaI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_eXHTBck9, HV_BINOP_SUBTRACT, 1, m, &cBinop_eXHTBck9_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_Rb0rX6U6, HV_BINOP_MIN, 1, m, &cBinop_Rb0rX6U6_sendMessage);
}

void Heavy_vintage::cBinop_Rb0rX6U6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FOOtGI9K, HV_BINOP_MAX, 0, m, &cBinop_FOOtGI9K_sendMessage);
}

void Heavy_vintage::cBinop_FOOtGI9K_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_D1UYFlOY, 0, m, &cIf_D1UYFlOY_sendMessage);
}

void Heavy_vintage::cBinop_MIrZRzOI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_qLCKOZet, HV_BINOP_DIVIDE, 0, m, &cBinop_qLCKOZet_sendMessage);
}

void Heavy_vintage::cBinop_MRdDZMnq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_qLCKOZet, HV_BINOP_DIVIDE, 1, m, &cBinop_qLCKOZet_sendMessage);
}

void Heavy_vintage::cBinop_qLCKOZet_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_u9snXRox, HV_BINOP_MULTIPLY, 0, m, &cBinop_u9snXRox_sendMessage);
}

void Heavy_vintage::cBinop_eXHTBck9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_u9snXRox, HV_BINOP_MULTIPLY, 1, m, &cBinop_u9snXRox_sendMessage);
}

void Heavy_vintage::cBinop_u9snXRox_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iwpuMHVX, HV_BINOP_ADD, 0, m, &cBinop_iwpuMHVX_sendMessage);
}

void Heavy_vintage::cBinop_iwpuMHVX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Rb0rX6U6, HV_BINOP_MIN, 0, m, &cBinop_Rb0rX6U6_sendMessage);
}

void Heavy_vintage::cVar_XI9h8DpQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GLHcDhTO, HV_BINOP_SUBTRACT, 1, m, &cBinop_GLHcDhTO_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_LZkJK1yw, HV_BINOP_SUBTRACT, 0, m, &cBinop_LZkJK1yw_sendMessage);
}

void Heavy_vintage::cVar_wqEWFTQQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_LZkJK1yw, HV_BINOP_SUBTRACT, 1, m, &cBinop_LZkJK1yw_sendMessage);
}

void Heavy_vintage::cVar_iN1go2V3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ynfyFIt7, HV_BINOP_SUBTRACT, 0, m, &cBinop_ynfyFIt7_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_Vzy1soYg, HV_BINOP_ADD, 1, m, &cBinop_Vzy1soYg_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_ApOrBRsn, HV_BINOP_MAX, 1, m, &cBinop_ApOrBRsn_sendMessage);
}

void Heavy_vintage::cVar_lfNz3dtI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ynfyFIt7, HV_BINOP_SUBTRACT, 1, m, &cBinop_ynfyFIt7_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_uN1zlVWK, HV_BINOP_MIN, 1, m, &cBinop_uN1zlVWK_sendMessage);
}

void Heavy_vintage::cBinop_uN1zlVWK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ApOrBRsn, HV_BINOP_MAX, 0, m, &cBinop_ApOrBRsn_sendMessage);
}

void Heavy_vintage::cBinop_ApOrBRsn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_AP4MkWf7, 0, m, &cIf_AP4MkWf7_sendMessage);
}

void Heavy_vintage::cBinop_GLHcDhTO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Qj69TP3y, HV_BINOP_DIVIDE, 0, m, &cBinop_Qj69TP3y_sendMessage);
}

void Heavy_vintage::cBinop_LZkJK1yw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Qj69TP3y, HV_BINOP_DIVIDE, 1, m, &cBinop_Qj69TP3y_sendMessage);
}

void Heavy_vintage::cBinop_Qj69TP3y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_0za4P8OG, HV_BINOP_MULTIPLY, 0, m, &cBinop_0za4P8OG_sendMessage);
}

void Heavy_vintage::cBinop_ynfyFIt7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_0za4P8OG, HV_BINOP_MULTIPLY, 1, m, &cBinop_0za4P8OG_sendMessage);
}

void Heavy_vintage::cBinop_0za4P8OG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Vzy1soYg, HV_BINOP_ADD, 0, m, &cBinop_Vzy1soYg_sendMessage);
}

void Heavy_vintage::cBinop_Vzy1soYg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_uN1zlVWK, HV_BINOP_MIN, 0, m, &cBinop_uN1zlVWK_sendMessage);
}

void Heavy_vintage::cVar_fmlIqoB9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_HxQC2uIm_sendMessage(_c, 0, m);
}

void Heavy_vintage::cIf_hfJa3XgY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_MP3EdIUh, 0, m, &cVar_MP3EdIUh_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_Wl7jypLM, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_FEhbMuem_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_kvuprrGl, 0, m, &cVar_kvuprrGl_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_Wl7jypLM, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_kvuprrGl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_MP3EdIUh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cIf_uHLTdssz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_gLxfQm5u, 0, m, &cVar_gLxfQm5u_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_Wl7jypLM, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_D1UYFlOY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_RIJoO01f, 0, m, &cVar_RIJoO01f_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_Wl7jypLM, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_RIJoO01f_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_gLxfQm5u_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cIf_AP4MkWf7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_lqrLenT3, 0, m, &cVar_lqrLenT3_sendMessage);
      sVarf_onMessage(_c, &Context(_c)->sVarf_Wl7jypLM, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_lqrLenT3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_b0VCHJwK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5nfohWLq, HV_BINOP_MULTIPLY, 0, m, &cBinop_5nfohWLq_sendMessage);
}

void Heavy_vintage::cMsg_Y560PmOU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_b2dyFy4p_sendMessage);
}

void Heavy_vintage::cSystem_b2dyFy4p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_lkPFHrOV_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_5nfohWLq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_V8Awr4o8_sendMessage);
}

void Heavy_vintage::cBinop_NWWZ16ln_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5nfohWLq, HV_BINOP_MULTIPLY, 1, m, &cBinop_5nfohWLq_sendMessage);
}

void Heavy_vintage::cMsg_lkPFHrOV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_NWWZ16ln_sendMessage);
}

void Heavy_vintage::cBinop_V8Awr4o8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_zGGztpso_sendMessage);
}

void Heavy_vintage::cBinop_zGGztpso_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_KmVJrEWu_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_AyT00iSQ, m);
}

void Heavy_vintage::cBinop_KmVJrEWu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_apmFl09f, m);
}

void Heavy_vintage::cTabhead_L0O9lQIL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_oD5FQ7Eb, HV_BINOP_SUBTRACT, 0, m, &cBinop_oD5FQ7Eb_sendMessage);
}

void Heavy_vintage::cMsg_twB0lmEl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_4qe5aEpo_sendMessage);
}

void Heavy_vintage::cSystem_4qe5aEpo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_VEYVe49j_sendMessage);
}

void Heavy_vintage::cVar_vYjqHxbV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_SYGHrZMY_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_56jGUoCq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_56jGUoCq, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_o1o0JZ6C, 0, m, &cDelay_o1o0JZ6C_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_InvhL2w5, 0, m, &sTabread_InvhL2w5_sendMessage);
}

void Heavy_vintage::cDelay_o1o0JZ6C_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_o1o0JZ6C, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_InvhL2w5, 0, m, &sTabread_InvhL2w5_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_o1o0JZ6C, 0, m, &cDelay_o1o0JZ6C_sendMessage);
}

void Heavy_vintage::sTabread_InvhL2w5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_jmnhi14a, HV_BINOP_SUBTRACT, 0, m, &cBinop_jmnhi14a_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_l2GwBs42_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dcleYYL2, HV_BINOP_MAX, 0, m, &cBinop_dcleYYL2_sendMessage);
}

void Heavy_vintage::cBinop_VEYVe49j_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_l2GwBs42, HV_BINOP_MULTIPLY, 0, m, &cBinop_l2GwBs42_sendMessage);
}

void Heavy_vintage::cBinop_oD5FQ7Eb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_gaMe7OGl_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_InvhL2w5, 0, m, &sTabread_InvhL2w5_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_WFnDLkY3_sendMessage);
}

void Heavy_vintage::cSystem_2oQ8oIrh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_jmnhi14a, HV_BINOP_SUBTRACT, 1, m, &cBinop_jmnhi14a_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_o1o0JZ6C, 2, m, &cDelay_o1o0JZ6C_sendMessage);
}

void Heavy_vintage::cMsg_SYGHrZMY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_2oQ8oIrh_sendMessage);
}

void Heavy_vintage::cMsg_gaMe7OGl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_56jGUoCq, 0, m, &cDelay_56jGUoCq_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_o1o0JZ6C, 0, m, &cDelay_o1o0JZ6C_sendMessage);
}

void Heavy_vintage::cMsg_BWEVPima_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_dcleYYL2, HV_BINOP_MAX, 1, m, &cBinop_dcleYYL2_sendMessage);
}

void Heavy_vintage::cBinop_dcleYYL2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_oD5FQ7Eb, HV_BINOP_SUBTRACT, 1, m, &cBinop_oD5FQ7Eb_sendMessage);
}

void Heavy_vintage::cCast_WFnDLkY3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_56jGUoCq, 0, m, &cDelay_56jGUoCq_sendMessage);
}

void Heavy_vintage::cBinop_q4fVBAih_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_56jGUoCq, 2, m, &cDelay_56jGUoCq_sendMessage);
}

void Heavy_vintage::cBinop_jmnhi14a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_q4fVBAih_sendMessage);
}

void Heavy_vintage::cCast_OkTumftp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_vYjqHxbV, 0, m, &cVar_vYjqHxbV_sendMessage);
  cMsg_twB0lmEl_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_L0O9lQIL, 0, m, &cTabhead_L0O9lQIL_sendMessage);
}

void Heavy_vintage::cTabhead_tyQxJsq0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GpUTlthJ, HV_BINOP_SUBTRACT, 0, m, &cBinop_GpUTlthJ_sendMessage);
}

void Heavy_vintage::cMsg_fGUzsrIu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_IKFH7WqK_sendMessage);
}

void Heavy_vintage::cSystem_IKFH7WqK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_vnyTufB1_sendMessage);
}

void Heavy_vintage::cVar_KbjXdF1x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_QDFhhmwZ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_DhlHe6Ba_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_DhlHe6Ba, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_C37HORrr, 0, m, &cDelay_C37HORrr_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_YvH34RGb, 0, m, &sTabread_YvH34RGb_sendMessage);
}

void Heavy_vintage::cDelay_C37HORrr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_C37HORrr, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_YvH34RGb, 0, m, &sTabread_YvH34RGb_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_C37HORrr, 0, m, &cDelay_C37HORrr_sendMessage);
}

void Heavy_vintage::sTabread_YvH34RGb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_bVc2MAW7, HV_BINOP_SUBTRACT, 0, m, &cBinop_bVc2MAW7_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_89xUlGxJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_o03rdXQO, HV_BINOP_MAX, 0, m, &cBinop_o03rdXQO_sendMessage);
}

void Heavy_vintage::cBinop_vnyTufB1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_89xUlGxJ, HV_BINOP_MULTIPLY, 0, m, &cBinop_89xUlGxJ_sendMessage);
}

void Heavy_vintage::cBinop_GpUTlthJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_qOnKBlEh_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_YvH34RGb, 0, m, &sTabread_YvH34RGb_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_3wFJYxvH_sendMessage);
}

void Heavy_vintage::cSystem_kvph4Li2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bVc2MAW7, HV_BINOP_SUBTRACT, 1, m, &cBinop_bVc2MAW7_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_C37HORrr, 2, m, &cDelay_C37HORrr_sendMessage);
}

void Heavy_vintage::cMsg_QDFhhmwZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_kvph4Li2_sendMessage);
}

void Heavy_vintage::cMsg_qOnKBlEh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_DhlHe6Ba, 0, m, &cDelay_DhlHe6Ba_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_C37HORrr, 0, m, &cDelay_C37HORrr_sendMessage);
}

void Heavy_vintage::cMsg_tYWk9FCC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_o03rdXQO, HV_BINOP_MAX, 1, m, &cBinop_o03rdXQO_sendMessage);
}

void Heavy_vintage::cBinop_o03rdXQO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GpUTlthJ, HV_BINOP_SUBTRACT, 1, m, &cBinop_GpUTlthJ_sendMessage);
}

void Heavy_vintage::cCast_3wFJYxvH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_DhlHe6Ba, 0, m, &cDelay_DhlHe6Ba_sendMessage);
}

void Heavy_vintage::cBinop_nNyeBypY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_DhlHe6Ba, 2, m, &cDelay_DhlHe6Ba_sendMessage);
}

void Heavy_vintage::cBinop_bVc2MAW7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_nNyeBypY_sendMessage);
}

void Heavy_vintage::cCast_Y4hdU2Iq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_KbjXdF1x, 0, m, &cVar_KbjXdF1x_sendMessage);
  cMsg_fGUzsrIu_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_tyQxJsq0, 0, m, &cTabhead_tyQxJsq0_sendMessage);
}

void Heavy_vintage::cVar_RoFI8fVX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_S7eDGJ7j, 1, m, &cPack_S7eDGJ7j_sendMessage);
}

void Heavy_vintage::cVar_Zi1HKypv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_zTTpfAQf, 1, m, &cPack_zTTpfAQf_sendMessage);
}

void Heavy_vintage::sSample_izL73oJf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_hqmAC7R1_sendMessage);
}

void Heavy_vintage::sSample_8AUsUQ9e_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_S7eDGJ7j, 0, m, &cPack_S7eDGJ7j_sendMessage);
}

void Heavy_vintage::sSample_pmCWMUBL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cPack_onMessage(_c, &Context(_c)->cPack_zTTpfAQf, 0, m, &cPack_zTTpfAQf_sendMessage);
}

void Heavy_vintage::cMsg_T6zioWSr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_NYkZTPDh_sendMessage);
}

void Heavy_vintage::cSystem_NYkZTPDh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_FV121RcF_sendMessage);
}

void Heavy_vintage::cDelay_VgY1gb3K_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_VgY1gb3K, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_HTfHBH0Z, 0, m, &cDelay_HTfHBH0Z_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_VgY1gb3K, 0, m, &cDelay_VgY1gb3K_sendMessage);
  sTabwrite_onMessage(_c, &Context(_c)->sTabwrite_ywUDoSee, 1, m, NULL);
}

void Heavy_vintage::cDelay_HTfHBH0Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_HTfHBH0Z, m);
  cMsg_hMLRNRJi_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_ttemfBqG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_m09vfdoS_sendMessage(_c, 0, m);
}

void Heavy_vintage::hTable_xI9lsjHw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_LeTrf5NN_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_VgY1gb3K, 2, m, &cDelay_VgY1gb3K_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_OOsPuoe1_sendMessage);
}

void Heavy_vintage::cMsg_m09vfdoS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "resize");
  msg_setElementToFrom(m, 1, n, 0);
  hTable_onMessage(_c, &Context(_c)->hTable_xI9lsjHw, 0, m, &hTable_xI9lsjHw_sendMessage);
}

void Heavy_vintage::cBinop_FV121RcF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 50.0f, 0, m, &cBinop_ttemfBqG_sendMessage);
}

void Heavy_vintage::cMsg_hMLRNRJi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "mirror");
  hTable_onMessage(_c, &Context(_c)->hTable_xI9lsjHw, 0, m, &hTable_xI9lsjHw_sendMessage);
}

void Heavy_vintage::cCast_OOsPuoe1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_VgY1gb3K, 0, m, &cDelay_VgY1gb3K_sendMessage);
}

void Heavy_vintage::cMsg_LeTrf5NN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cDelay_onMessage(_c, &Context(_c)->cDelay_HTfHBH0Z, 2, m, &cDelay_HTfHBH0Z_sendMessage);
}

void Heavy_vintage::cTabhead_mdvgef24_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_utcgDZ4L, HV_BINOP_SUBTRACT, 0, m, &cBinop_utcgDZ4L_sendMessage);
}

void Heavy_vintage::cMsg_OCdmnFFY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_cE4JIKHw_sendMessage);
}

void Heavy_vintage::cSystem_cE4JIKHw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_aqckofVW_sendMessage);
}

void Heavy_vintage::cVar_hBIojLJu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_KuYYkWw9_sendMessage(_c, 0, m);
}

void Heavy_vintage::cDelay_kIOQcBnX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_kIOQcBnX, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_sE4kbRkV, 0, m, &cDelay_sE4kbRkV_sendMessage);
  sTabread_onMessage(_c, &Context(_c)->sTabread_hVOJSYXb, 0, m, &sTabread_hVOJSYXb_sendMessage);
}

void Heavy_vintage::cDelay_sE4kbRkV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_sE4kbRkV, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_hVOJSYXb, 0, m, &sTabread_hVOJSYXb_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_sE4kbRkV, 0, m, &cDelay_sE4kbRkV_sendMessage);
}

void Heavy_vintage::sTabread_hVOJSYXb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_A9UxiMw0, HV_BINOP_SUBTRACT, 0, m, &cBinop_A9UxiMw0_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_9ZIyfsHw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_C5FIl4ma, HV_BINOP_MAX, 0, m, &cBinop_C5FIl4ma_sendMessage);
}

void Heavy_vintage::cBinop_aqckofVW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_9ZIyfsHw, HV_BINOP_MULTIPLY, 0, m, &cBinop_9ZIyfsHw_sendMessage);
}

void Heavy_vintage::cBinop_utcgDZ4L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Pogoqqv8_sendMessage(_c, 0, m);
  sTabread_onMessage(_c, &Context(_c)->sTabread_hVOJSYXb, 0, m, &sTabread_hVOJSYXb_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_lLJfzSlq_sendMessage);
}

void Heavy_vintage::cSystem_BgvllltK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_A9UxiMw0, HV_BINOP_SUBTRACT, 1, m, &cBinop_A9UxiMw0_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_sE4kbRkV, 2, m, &cDelay_sE4kbRkV_sendMessage);
}

void Heavy_vintage::cMsg_KuYYkWw9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "table");
  msg_setElementToFrom(m, 1, n, 0);
  msg_setSymbol(m, 2, "size");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_BgvllltK_sendMessage);
}

void Heavy_vintage::cMsg_Pogoqqv8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_kIOQcBnX, 0, m, &cDelay_kIOQcBnX_sendMessage);
  cDelay_onMessage(_c, &Context(_c)->cDelay_sE4kbRkV, 0, m, &cDelay_sE4kbRkV_sendMessage);
}

void Heavy_vintage::cMsg_Eq9OI1km_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0,  static_cast<float>(HV_N_SIMD));
  cBinop_onMessage(_c, &Context(_c)->cBinop_C5FIl4ma, HV_BINOP_MAX, 1, m, &cBinop_C5FIl4ma_sendMessage);
}

void Heavy_vintage::cBinop_C5FIl4ma_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_utcgDZ4L, HV_BINOP_SUBTRACT, 1, m, &cBinop_utcgDZ4L_sendMessage);
}

void Heavy_vintage::cCast_lLJfzSlq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_kIOQcBnX, 0, m, &cDelay_kIOQcBnX_sendMessage);
}

void Heavy_vintage::cBinop_BSpvLXLf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_kIOQcBnX, 2, m, &cDelay_kIOQcBnX_sendMessage);
}

void Heavy_vintage::cBinop_A9UxiMw0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_BSpvLXLf_sendMessage);
}

void Heavy_vintage::cCast_JHc9T5gC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_hBIojLJu, 0, m, &cVar_hBIojLJu_sendMessage);
  cMsg_OCdmnFFY_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_mdvgef24, 0, m, &cTabhead_mdvgef24_sendMessage);
}

void Heavy_vintage::cPack_S7eDGJ7j_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Ye5vbcur_sendMessage(_c, 0, m);
}

void Heavy_vintage::cPack_zTTpfAQf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_iHf7U0fQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::sSample_w96XXE7M_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_fmlIqoB9, 0, m, &cVar_fmlIqoB9_sendMessage);
}

void Heavy_vintage::cSwitchcase_YslBhej4_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_ndzrNYwn_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_ndzrNYwn_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_JAtePmF5_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_ajc0UCHQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_ajc0UCHQ, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_ajc0UCHQ, 0, m, &cDelay_ajc0UCHQ_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_izL73oJf, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_pmCWMUBL, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_8AUsUQ9e, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_w96XXE7M, 1, m);
}

void Heavy_vintage::cCast_JAtePmF5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_ndzrNYwn_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_ajc0UCHQ, 0, m, &cDelay_ajc0UCHQ_sendMessage);
  sSample_onMessage(_c, &Context(_c)->sSample_izL73oJf, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_pmCWMUBL, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_8AUsUQ9e, 1, m);
  sSample_onMessage(_c, &Context(_c)->sSample_w96XXE7M, 1, m);
}

void Heavy_vintage::cMsg_bNgPZ2SA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_6Bwul1qB_sendMessage);
}

void Heavy_vintage::cSystem_6Bwul1qB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_vkq5dlQr_sendMessage);
}

void Heavy_vintage::cVar_NBTKFNKQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CfGIkUI8, HV_BINOP_MULTIPLY, 0, m, &cBinop_CfGIkUI8_sendMessage);
}

void Heavy_vintage::cMsg_ndzrNYwn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_ajc0UCHQ, 0, m, &cDelay_ajc0UCHQ_sendMessage);
}

void Heavy_vintage::cBinop_3iBTKdi0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_ajc0UCHQ, 2, m, &cDelay_ajc0UCHQ_sendMessage);
}

void Heavy_vintage::cBinop_vkq5dlQr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CfGIkUI8, HV_BINOP_MULTIPLY, 1, m, &cBinop_CfGIkUI8_sendMessage);
}

void Heavy_vintage::cBinop_CfGIkUI8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_3iBTKdi0_sendMessage);
}

void Heavy_vintage::cBinop_hqmAC7R1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_7ObZ5Atb_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_EIH611vN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_vM8NJUDc_sendMessage);
}

void Heavy_vintage::cBinop_vM8NJUDc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_XOQxv4jA, m);
}

void Heavy_vintage::cSend_7ObZ5Atb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_4WfmPp07_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_kGst3Z4k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSwitchcase_YslBhej4_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_Ye5vbcur_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setElementToFrom(m, 1, n, 1);
  sLine_onMessage(_c, &Context(_c)->sLine_Lyb885VP, 0, m, NULL);
}

void Heavy_vintage::cMsg_iHf7U0fQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setElementToFrom(m, 1, n, 1);
  sLine_onMessage(_c, &Context(_c)->sLine_jMpLj5Bb, 0, m, NULL);
}

void Heavy_vintage::cVar_Fw4AwoSO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_zpJGHwE8_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_tdbZZ6KD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_1BTYf8x5_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_Tzk6WSTq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_ljvf9CBj_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_Zd6s3Kjn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_NGUF0NGs_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_9vsecWWF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_3PHXGfQq_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_NQ3Hn7sz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_vGdPQu5s_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_Z9z9Mt6U_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_0OgL6MOt_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_QsPNLP8W_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_l7fubrU5_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_MEcDDFSJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_N90ZNi9U_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_NjERNMpZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_TkfDGpnh_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_SIdpSHDF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_He9l9jYZ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_r6R1rpm2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_59XYGSQT_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_QVsKuAvV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_FC79UQe5_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_fFKip2YX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_vPHCUINM_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_3LMKiRaA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_klKbBlTe_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_nFSw7J9t_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_t73Ntimw_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_z9a4mOSU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_Zf1ZEDys_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_ZbVsejV6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_mL53nAfz_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_lfi4D1DD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_veIqAbPp_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_xKLRzVpd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_75bxY3Uy_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_3GTgzEXo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_w6qmSanG_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_hryl2MaI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dePPMCkH, HV_BINOP_MULTIPLY, 0, m, &cBinop_dePPMCkH_sendMessage);
}

void Heavy_vintage::cMsg_eWderBvK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_tAwlCshT_sendMessage);
}

void Heavy_vintage::cSystem_tAwlCshT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_e53CfRAM_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_dePPMCkH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_zXDfrMsn_sendMessage);
}

void Heavy_vintage::cBinop_RgYPFE0W_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dePPMCkH, HV_BINOP_MULTIPLY, 1, m, &cBinop_dePPMCkH_sendMessage);
}

void Heavy_vintage::cMsg_e53CfRAM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_RgYPFE0W_sendMessage);
}

void Heavy_vintage::cBinop_zXDfrMsn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_JDbUhli8_sendMessage);
}

void Heavy_vintage::cBinop_JDbUhli8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_6HfJEPgY_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_n4k8BmsE, m);
}

void Heavy_vintage::cBinop_6HfJEPgY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_ueVahKuR, m);
}

void Heavy_vintage::cVar_QEHVQql8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_JuS7id6n, HV_BINOP_MULTIPLY, 0, m, &cBinop_JuS7id6n_sendMessage);
}

void Heavy_vintage::cMsg_82jGR98E_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_mZTE5vyv_sendMessage);
}

void Heavy_vintage::cSystem_mZTE5vyv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_h4j5wRkc_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_JuS7id6n_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_d8HnJABj_sendMessage);
}

void Heavy_vintage::cBinop_niUaDnvQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_JuS7id6n, HV_BINOP_MULTIPLY, 1, m, &cBinop_JuS7id6n_sendMessage);
}

void Heavy_vintage::cMsg_h4j5wRkc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_niUaDnvQ_sendMessage);
}

void Heavy_vintage::cBinop_d8HnJABj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_9neEHU7k_sendMessage);
}

void Heavy_vintage::cBinop_9neEHU7k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_sPUMqzgN_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_EcEsMzUO, m);
}

void Heavy_vintage::cBinop_sPUMqzgN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_6Mqq58VT, m);
}

void Heavy_vintage::cIf_JtyRspG3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_KHYDt7cj, 0, m, &cVar_KHYDt7cj_sendMessage);
      cMsg_KAwzuFRq_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_b53SSlNs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_jCWHFFZq, 0, m, &cVar_jCWHFFZq_sendMessage);
      cMsg_KAwzuFRq_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_jCWHFFZq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_KHYDt7cj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cMsg_A0FgZ58L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_BcQzUSUJ_sendMessage);
}

void Heavy_vintage::cSystem_BcQzUSUJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gqAkw3qC, HV_BINOP_MULTIPLY, 1, m, &cBinop_gqAkw3qC_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_y0Lt4DS7, HV_BINOP_MULTIPLY, 1, m, &cBinop_y0Lt4DS7_sendMessage);
}

void Heavy_vintage::cSwitchcase_YMyzDUB9_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cMsg_Lfu9fjew_sendMessage(_c, 0, m);
      break;
    }
    case 0x7A5B032D: { // "stop"
      cMsg_Lfu9fjew_sendMessage(_c, 0, m);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_KqdQbIWU_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cDelay_YLdWL79l_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const m) {
  cDelay_clearExecutingMessage(&Context(_c)->cDelay_YLdWL79l, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_YLdWL79l, 0, m, &cDelay_YLdWL79l_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_OI9WhONM, 0, m, &cVar_OI9WhONM_sendMessage);
}

void Heavy_vintage::cCast_KqdQbIWU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_Lfu9fjew_sendMessage(_c, 0, m);
  cDelay_onMessage(_c, &Context(_c)->cDelay_YLdWL79l, 0, m, &cDelay_YLdWL79l_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_OI9WhONM, 0, m, &cVar_OI9WhONM_sendMessage);
}

void Heavy_vintage::cMsg_rHoGIkI6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_q1wO10AQ_sendMessage);
}

void Heavy_vintage::cSystem_q1wO10AQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_ZlpRNnOA_sendMessage);
}

void Heavy_vintage::cVar_UJZ7iexw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PJkI6q86, HV_BINOP_MULTIPLY, 0, m, &cBinop_PJkI6q86_sendMessage);
}

void Heavy_vintage::cMsg_Lfu9fjew_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "clear");
  cDelay_onMessage(_c, &Context(_c)->cDelay_YLdWL79l, 0, m, &cDelay_YLdWL79l_sendMessage);
}

void Heavy_vintage::cBinop_9EuZWsA6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cDelay_onMessage(_c, &Context(_c)->cDelay_YLdWL79l, 2, m, &cDelay_YLdWL79l_sendMessage);
}

void Heavy_vintage::cBinop_ZlpRNnOA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PJkI6q86, HV_BINOP_MULTIPLY, 1, m, &cBinop_PJkI6q86_sendMessage);
}

void Heavy_vintage::cBinop_PJkI6q86_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 1.0f, 0, m, &cBinop_9EuZWsA6_sendMessage);
}

void Heavy_vintage::cVar_OI9WhONM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_0nPIuvlo, HV_BINOP_SUBTRACT, 0, m, &cBinop_0nPIuvlo_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_LESS_THAN_EQL, 0.0f, 0, m, &cBinop_9A70jpl7_sendMessage);
}

void Heavy_vintage::cSwitchcase_F60kJh9A_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_V6PWjzZJ_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_aK5fxxlP_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_V6PWjzZJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_OSdFKqhY, 0, m, &cVar_OSdFKqhY_sendMessage);
}

void Heavy_vintage::cCast_aK5fxxlP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_dZ6C3x73_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_leYwejRd_sendMessage);
}

void Heavy_vintage::cSwitchcase_gAPUH9Jj_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x7A5B032D: { // "stop"
      cSlice_onMessage(_c, &Context(_c)->cSlice_1fzJXx4C, 0, m, &cSlice_1fzJXx4C_sendMessage);
      break;
    }
    case 0x3E004DAB: { // "set"
      cSlice_onMessage(_c, &Context(_c)->cSlice_FvhZFLgt, 0, m, &cSlice_FvhZFLgt_sendMessage);
      break;
    }
    default: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_fzgisTwl_sendMessage);
      cSlice_onMessage(_c, &Context(_c)->cSlice_QJIEVcB2, 0, m, &cSlice_QJIEVcB2_sendMessage);
      cSlice_onMessage(_c, &Context(_c)->cSlice_rx9aNEvg, 0, m, &cSlice_rx9aNEvg_sendMessage);
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Idn8qd0A_sendMessage);
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_n8dpM6tV_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cSlice_1fzJXx4C_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cMsg_L6l0nY8U_sendMessage(_c, 0, m);
      break;
    }
    case 1: {
      cMsg_L6l0nY8U_sendMessage(_c, 0, m);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_FvhZFLgt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_v85EYymC_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_mfNIWUSY_sendMessage);
      break;
    }
    case 1: {
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_v85EYymC_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_mfNIWUSY_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_IJ0MXzV0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_8RrENP62_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_SSbGfs0t_sendMessage);
}

void Heavy_vintage::cVar_Fv20bnSh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_lkmKMnT5_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cSwitchcase_lkmKMnT5_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_4RPSMDbB_sendMessage);
      break;
    }
    default: {
      cBinop_onMessage(_c, &Context(_c)->cBinop_gqAkw3qC, HV_BINOP_MULTIPLY, 0, m, &cBinop_gqAkw3qC_sendMessage);
      cBinop_onMessage(_c, &Context(_c)->cBinop_8WQLl6Qw, HV_BINOP_DIVIDE, 1, m, &cBinop_8WQLl6Qw_sendMessage);
      cVar_onMessage(_c, &Context(_c)->cVar_UJZ7iexw, 0, m, &cVar_UJZ7iexw_sendMessage);
      break;
    }
  }
}

void Heavy_vintage::cCast_4RPSMDbB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_w0Tw9fIO_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_WAmQYkov_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YC5fLR9x, HV_BINOP_SUBTRACT, 1, m, &cBinop_YC5fLR9x_sendMessage);
}

void Heavy_vintage::cVar_JGeq9JKb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_OSdFKqhY, 0, m, &cVar_OSdFKqhY_sendMessage);
}

void Heavy_vintage::cVar_OSdFKqhY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_CrM6is2q, HV_BINOP_ADD, 0, m, &cBinop_CrM6is2q_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_g4JtCuoF, HV_BINOP_ADD, 0, m, &cBinop_g4JtCuoF_sendMessage);
  cSend_YQSWTJG8_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSlice_QJIEVcB2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_8RrENP62_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_SSbGfs0t_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_rx9aNEvg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_xIO77Pqz_sendMessage);
      cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_hcAntZ1T_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_OheogGQh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_OI9WhONM, 1, m, &cVar_OI9WhONM_sendMessage);
}

void Heavy_vintage::cBinop_y0Lt4DS7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_OheogGQh_sendMessage);
}

void Heavy_vintage::cBinop_gqAkw3qC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1000.0f, 0, m, &cBinop_abBQcHKm_sendMessage);
}

void Heavy_vintage::cBinop_abBQcHKm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_0nPIuvlo, HV_BINOP_SUBTRACT, 1, m, &cBinop_0nPIuvlo_sendMessage);
}

void Heavy_vintage::cBinop_0nPIuvlo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_OI9WhONM, 1, m, &cVar_OI9WhONM_sendMessage);
}

void Heavy_vintage::cMsg_IX8At0Zt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSwitchcase_YMyzDUB9_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_SPqeGVi9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSwitchcase_YMyzDUB9_onMessage(_c, NULL, 0, m, NULL);
  cBinop_onMessage(_c, &Context(_c)->cBinop_g4JtCuoF, HV_BINOP_ADD, 1, m, &cBinop_g4JtCuoF_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_CrM6is2q, HV_BINOP_ADD, 1, m, &cBinop_CrM6is2q_sendMessage);
}

void Heavy_vintage::cBinop_9A70jpl7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_F60kJh9A_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_CrM6is2q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_OSdFKqhY, 1, m, &cVar_OSdFKqhY_sendMessage);
}

void Heavy_vintage::cBinop_8WQLl6Qw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FgbR8P97, HV_BINOP_DIVIDE, 1, m, &cBinop_FgbR8P97_sendMessage);
}

void Heavy_vintage::cBinop_FgbR8P97_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_g4JtCuoF, HV_BINOP_ADD, 1, m, &cBinop_g4JtCuoF_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_CrM6is2q, HV_BINOP_ADD, 1, m, &cBinop_CrM6is2q_sendMessage);
}

void Heavy_vintage::cCast_SSbGfs0t_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_8WQLl6Qw, HV_BINOP_DIVIDE, 0, m, &cBinop_8WQLl6Qw_sendMessage);
}

void Heavy_vintage::cCast_8RrENP62_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_y0Lt4DS7, HV_BINOP_MULTIPLY, 0, m, &cBinop_y0Lt4DS7_sendMessage);
}

void Heavy_vintage::cCast_hcAntZ1T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YC5fLR9x, HV_BINOP_SUBTRACT, 0, m, &cBinop_YC5fLR9x_sendMessage);
}

void Heavy_vintage::cCast_xIO77Pqz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_JGeq9JKb, 1, m, &cVar_JGeq9JKb_sendMessage);
}

void Heavy_vintage::cCast_dZ6C3x73_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_SPqeGVi9_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_leYwejRd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_JGeq9JKb, 0, m, &cVar_JGeq9JKb_sendMessage);
}

void Heavy_vintage::cBinop_g4JtCuoF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_WAmQYkov, 0, m, &cVar_WAmQYkov_sendMessage);
}

void Heavy_vintage::cMsg_L6l0nY8U_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSwitchcase_YMyzDUB9_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_EY4Pb2UF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_IJ0MXzV0, 1, m, &cVar_IJ0MXzV0_sendMessage);
}

void Heavy_vintage::cMsg_w0Tw9fIO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 20.0f);
  cBinop_onMessage(_c, &Context(_c)->cBinop_gqAkw3qC, HV_BINOP_MULTIPLY, 0, m, &cBinop_gqAkw3qC_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_8WQLl6Qw, HV_BINOP_DIVIDE, 1, m, &cBinop_8WQLl6Qw_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_UJZ7iexw, 0, m, &cVar_UJZ7iexw_sendMessage);
}

void Heavy_vintage::cCast_mfNIWUSY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_HniGX6Zw_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_g4JtCuoF, HV_BINOP_ADD, 0, m, &cBinop_g4JtCuoF_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_OSdFKqhY, 1, m, &cVar_OSdFKqhY_sendMessage);
}

void Heavy_vintage::cCast_v85EYymC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_L6l0nY8U_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_YC5fLR9x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FgbR8P97, HV_BINOP_DIVIDE, 0, m, &cBinop_FgbR8P97_sendMessage);
}

void Heavy_vintage::cCast_HniGX6Zw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_SPqeGVi9_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_n8dpM6tV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_EY4Pb2UF_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_Idn8qd0A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_IX8At0Zt_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_fzgisTwl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_IJ0MXzV0, 0, m, &cVar_IJ0MXzV0_sendMessage);
}

void Heavy_vintage::cVar_Q7eee1bx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_kmEHmdne, HV_BINOP_MULTIPLY, 0, m, &cBinop_kmEHmdne_sendMessage);
}

void Heavy_vintage::cMsg_f2An1K1Z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_PD4EASfw_sendMessage);
}

void Heavy_vintage::cSystem_PD4EASfw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_xO1YFufA_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_kmEHmdne_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_6qeuANBX_sendMessage);
}

void Heavy_vintage::cBinop_SozCgnBp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_kmEHmdne, HV_BINOP_MULTIPLY, 1, m, &cBinop_kmEHmdne_sendMessage);
}

void Heavy_vintage::cMsg_xO1YFufA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_SozCgnBp_sendMessage);
}

void Heavy_vintage::cBinop_6qeuANBX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_apysfiLw_sendMessage);
}

void Heavy_vintage::cBinop_apysfiLw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_4MwoB4ul_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_NH33uQr0, m);
}

void Heavy_vintage::cBinop_4MwoB4ul_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_z22DZRQP, m);
}

void Heavy_vintage::cVar_kZYYAHLD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_9YsPeexV, 0, m, &cVar_9YsPeexV_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_Q7eee1bx, 0, m, &cVar_Q7eee1bx_sendMessage);
}

void Heavy_vintage::cVar_SPwarGUd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_IZCd42MA, HV_BINOP_MULTIPLY, 0, m, &cBinop_IZCd42MA_sendMessage);
}

void Heavy_vintage::cMsg_hwC0W2iL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_7LqNLTGH_sendMessage);
}

void Heavy_vintage::cSystem_7LqNLTGH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_iNbp4j4e_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_IZCd42MA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_djKDtz9v_sendMessage);
}

void Heavy_vintage::cBinop_oGWiB0QA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_IZCd42MA, HV_BINOP_MULTIPLY, 1, m, &cBinop_IZCd42MA_sendMessage);
}

void Heavy_vintage::cMsg_iNbp4j4e_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_oGWiB0QA_sendMessage);
}

void Heavy_vintage::cBinop_djKDtz9v_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_ZHpuc3e9_sendMessage);
}

void Heavy_vintage::cBinop_ZHpuc3e9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_FJkNBZs9_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_ymWARzSD, m);
}

void Heavy_vintage::cBinop_FJkNBZs9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_E8F0ha5M, m);
}

void Heavy_vintage::cVar_alIta9FG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_SPwarGUd, 0, m, &cVar_SPwarGUd_sendMessage);
}

void Heavy_vintage::cVar_a5qoeXoP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_JUlBCxDM, HV_BINOP_SUBTRACT, 0, m, &cBinop_JUlBCxDM_sendMessage);
}

void Heavy_vintage::cVar_WZSSUPxW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_VfajfUts, 0, m, &cVar_VfajfUts_sendMessage);
}

void Heavy_vintage::cVar_9YsPeexV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bkY3mJAT, HV_BINOP_MULTIPLY, 0, m, &cBinop_bkY3mJAT_sendMessage);
}

void Heavy_vintage::cMsg_zLg4toYC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_UgAYdJor_sendMessage);
}

void Heavy_vintage::cSystem_UgAYdJor_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_uim83u63_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_bkY3mJAT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_Vj9mJySV_sendMessage);
}

void Heavy_vintage::cBinop_HFegCyno_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bkY3mJAT, HV_BINOP_MULTIPLY, 1, m, &cBinop_bkY3mJAT_sendMessage);
}

void Heavy_vintage::cMsg_uim83u63_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_HFegCyno_sendMessage);
}

void Heavy_vintage::cBinop_Vj9mJySV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_jHMgnVho_sendMessage);
}

void Heavy_vintage::cBinop_jHMgnVho_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_QuG5aQiC_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_M2T8mXIv, m);
}

void Heavy_vintage::cBinop_QuG5aQiC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_hffrWqsu, m);
}

void Heavy_vintage::cVar_yELjnYPt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_mQLRlZBL, HV_BINOP_MULTIPLY, 0, m, &cBinop_mQLRlZBL_sendMessage);
}

void Heavy_vintage::cMsg_PetYachD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_8lNURxRF_sendMessage);
}

void Heavy_vintage::cSystem_8lNURxRF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_PptpFEtO_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_mQLRlZBL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_983bTGSP_sendMessage);
}

void Heavy_vintage::cBinop_a19MiSEp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_mQLRlZBL, HV_BINOP_MULTIPLY, 1, m, &cBinop_mQLRlZBL_sendMessage);
}

void Heavy_vintage::cMsg_PptpFEtO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_a19MiSEp_sendMessage);
}

void Heavy_vintage::cBinop_983bTGSP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_NpzMouh9_sendMessage);
}

void Heavy_vintage::cBinop_NpzMouh9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_gRCSfjFt_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_1rtpaWIl, m);
}

void Heavy_vintage::cBinop_gRCSfjFt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Z2DG2tKm, m);
}

void Heavy_vintage::cVar_2jLybsix_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_pp4fUMuQ, HV_BINOP_MULTIPLY, 0, m, &cBinop_pp4fUMuQ_sendMessage);
}

void Heavy_vintage::cMsg_Dr8KLiXh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_gYstoitX_sendMessage);
}

void Heavy_vintage::cSystem_gYstoitX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_xKc40PJS_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_pp4fUMuQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_Wj7WYKmA_sendMessage);
}

void Heavy_vintage::cBinop_ewLFDdt8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_pp4fUMuQ, HV_BINOP_MULTIPLY, 1, m, &cBinop_pp4fUMuQ_sendMessage);
}

void Heavy_vintage::cMsg_xKc40PJS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_ewLFDdt8_sendMessage);
}

void Heavy_vintage::cBinop_Wj7WYKmA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_52WA6RKb_sendMessage);
}

void Heavy_vintage::cBinop_52WA6RKb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_Oieq7AAi_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_aovYZCYm, m);
}

void Heavy_vintage::cBinop_Oieq7AAi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_vST4xzQG, m);
}

void Heavy_vintage::cVar_8utOfkuH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_2jLybsix, 0, m, &cVar_2jLybsix_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_256JweRZ, 0, m, &cVar_256JweRZ_sendMessage);
}

void Heavy_vintage::cVar_256JweRZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HNiUj26p, HV_BINOP_MULTIPLY, 0, m, &cBinop_HNiUj26p_sendMessage);
}

void Heavy_vintage::cMsg_bYp7E3Zz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "samplerate");
  cSystem_onMessage(_c, NULL, 0, m, &cSystem_1Q2V4ARU_sendMessage);
}

void Heavy_vintage::cSystem_1Q2V4ARU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_YwJB7qAc_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_HNiUj26p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_OpXmsPA2_sendMessage);
}

void Heavy_vintage::cBinop_uosCllkA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HNiUj26p, HV_BINOP_MULTIPLY, 1, m, &cBinop_HNiUj26p_sendMessage);
}

void Heavy_vintage::cMsg_YwJB7qAc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6.28319f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 0.0f, 0, m, &cBinop_uosCllkA_sendMessage);
}

void Heavy_vintage::cBinop_OpXmsPA2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MAX, 0.0f, 0, m, &cBinop_N2xDN7oh_sendMessage);
}

void Heavy_vintage::cBinop_N2xDN7oh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 1.0f, 0, m, &cBinop_83hidg5T_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_dfzAVQvk, m);
}

void Heavy_vintage::cBinop_83hidg5T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_IWPt88Ym, m);
}

void Heavy_vintage::cSlice_4P3ClKwf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cIf_onMessage(_c, &Context(_c)->cIf_VNwQpcqt, 0, m, &cIf_VNwQpcqt_sendMessage);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_ZPQLkhNc_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_mbvpkOGh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cIf_onMessage(_c, &Context(_c)->cIf_isBB9Cld, 0, m, &cIf_isBB9Cld_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_EeH5jnDC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_JnhhimeI_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x41E80000: { // "29.0"
      cSlice_onMessage(_c, &Context(_c)->cSlice_EeRvrczd, 0, m, &cSlice_EeRvrczd_sendMessage);
      break;
    }
    default: {
      cMsg_M6NNvPIU_sendMessage(_c, 0, m);
      break;
    }
  }
}

void Heavy_vintage::cSlice_EeRvrczd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSwitchcase_EAhe5GC3_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
    case 1: {
      cSwitchcase_EAhe5GC3_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_EAhe5GC3_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cSlice_onMessage(_c, &Context(_c)->cSlice_cZ94OAPg, 0, m, &cSlice_cZ94OAPg_sendMessage);
      break;
    }
    default: {
      cMsg_M6ILfqhJ_sendMessage(_c, 0, m);
      break;
    }
  }
}

void Heavy_vintage::cSlice_cZ94OAPg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 127.0f, 0, m, &cBinop_vu2ZHU5G_sendMessage);
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 127.0f, 0, m, &cBinop_vu2ZHU5G_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_3uZClzPA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_tphJfP2K_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_KTwRKVaH, 0, m, &cIf_KTwRKVaH_sendMessage);
}

void Heavy_vintage::cUnop_hW6pp5h6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_gSHDqu0b_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_VNwQpcqt, 1, m, &cIf_VNwQpcqt_sendMessage);
}

void Heavy_vintage::cUnop_PHvMCkX2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_gSHDqu0b_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_VNwQpcqt, 1, m, &cIf_VNwQpcqt_sendMessage);
}

void Heavy_vintage::cIf_KTwRKVaH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cUnop_onMessage(_c, HV_UNOP_CEIL, m, &cUnop_PHvMCkX2_sendMessage);
      break;
    }
    case 1: {
      cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_hW6pp5h6_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_tphJfP2K_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_KTwRKVaH, 1, m, &cIf_KTwRKVaH_sendMessage);
}

void Heavy_vintage::cVar_nAKdieMj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_u7Q0yO2w_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_R9TuEXPX, 0, m, &cIf_R9TuEXPX_sendMessage);
}

void Heavy_vintage::cUnop_qvaRmlMp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_VZ9x780g_sendMessage);
}

void Heavy_vintage::cUnop_XL2oW1GH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_VZ9x780g_sendMessage);
}

void Heavy_vintage::cIf_R9TuEXPX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cUnop_onMessage(_c, HV_UNOP_CEIL, m, &cUnop_XL2oW1GH_sendMessage);
      break;
    }
    case 1: {
      cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_qvaRmlMp_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_u7Q0yO2w_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_R9TuEXPX, 1, m, &cIf_R9TuEXPX_sendMessage);
}

void Heavy_vintage::cIf_VNwQpcqt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_cq0D6F1x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 127.0f, 0, m, &cBinop_vu2ZHU5G_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_8LRGlpGD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 127.0f, 0, m, &cBinop_vu2ZHU5G_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_isBB9Cld_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_VZ9x780g_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_cq0D6F1x, 1, m, &cIf_cq0D6F1x_sendMessage);
}

void Heavy_vintage::cBinop_gSHDqu0b_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_8LRGlpGD, 1, m, &cIf_8LRGlpGD_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_isBB9Cld, 1, m, &cIf_isBB9Cld_sendMessage);
}

void Heavy_vintage::cMsg_K75Wt8ud_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 1);
  msg_setElementToFrom(m, 1, n, 2);
  msg_setElementToFrom(m, 2, n, 0);
  cSwitchcase_JnhhimeI_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_M6NNvPIU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 2);
  cIf_onMessage(_c, &Context(_c)->cIf_8LRGlpGD, 0, m, &cIf_8LRGlpGD_sendMessage);
}

void Heavy_vintage::cMsg_M6ILfqhJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 1);
  cIf_onMessage(_c, &Context(_c)->cIf_cq0D6F1x, 0, m, &cIf_cq0D6F1x_sendMessage);
}

void Heavy_vintage::cBinop_ZPQLkhNc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_Y8wY3Jpa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_6XyTY7Mz_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cSwitchcase_6XyTY7Mz_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_xLFiBKUM_sendMessage);
      break;
    }
    case 0x3F800000: { // "1.0"
      cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_NMqYIKPd_sendMessage);
      break;
    }
    default: {
      break;
    }
  }
}

void Heavy_vintage::cCast_xLFiBKUM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_VJHRe0S5_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_NMqYIKPd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_xtwobLdV_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_CcslgfoU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 127.0f, 0, m, &cBinop_hCVqPono_sendMessage);
}

void Heavy_vintage::cVar_7j8FfsoD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 127.0f, 0, m, &cBinop_3zeEsZNl_sendMessage);
}

void Heavy_vintage::cVar_pMgmcSjm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_87o9nJxP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_2simPnZ9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 127.0f, 0, m, &cBinop_NdqHsAEV_sendMessage);
}

void Heavy_vintage::cVar_0M17okKN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cSlice_ij8y9xHH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cIf_onMessage(_c, &Context(_c)->cIf_WKM8l3Lw, 0, m, &cIf_WKM8l3Lw_sendMessage);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_DhnA4F4K_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_7dxjqowT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cIf_onMessage(_c, &Context(_c)->cIf_xy4abOzP, 0, m, &cIf_xy4abOzP_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_bg1I21fW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_Ftzb1Jfx_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x42A40000: { // "82.0"
      cSlice_onMessage(_c, &Context(_c)->cSlice_u6gNWhfh, 0, m, &cSlice_u6gNWhfh_sendMessage);
      break;
    }
    default: {
      cMsg_z5YUfmbF_sendMessage(_c, 0, m);
      break;
    }
  }
}

void Heavy_vintage::cSlice_u6gNWhfh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSwitchcase_lhMESMKc_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
    case 1: {
      cSwitchcase_lhMESMKc_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_lhMESMKc_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cSlice_onMessage(_c, &Context(_c)->cSlice_mfJ0KRdJ, 0, m, &cSlice_mfJ0KRdJ_sendMessage);
      break;
    }
    default: {
      cMsg_svgYFpU4_sendMessage(_c, 0, m);
      break;
    }
  }
}

void Heavy_vintage::cSlice_mfJ0KRdJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cVar_onMessage(_c, &Context(_c)->cVar_CcslgfoU, 0, m, &cVar_CcslgfoU_sendMessage);
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_CcslgfoU, 0, m, &cVar_CcslgfoU_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_6KxAjb1S_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_2piiVlPS_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_IbycGWKn, 0, m, &cIf_IbycGWKn_sendMessage);
}

void Heavy_vintage::cUnop_S1d34M36_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_PnvN4ROl_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_WKM8l3Lw, 1, m, &cIf_WKM8l3Lw_sendMessage);
}

void Heavy_vintage::cUnop_1sBeO5ze_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_PnvN4ROl_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_WKM8l3Lw, 1, m, &cIf_WKM8l3Lw_sendMessage);
}

void Heavy_vintage::cIf_IbycGWKn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cUnop_onMessage(_c, HV_UNOP_CEIL, m, &cUnop_1sBeO5ze_sendMessage);
      break;
    }
    case 1: {
      cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_S1d34M36_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_2piiVlPS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_IbycGWKn, 1, m, &cIf_IbycGWKn_sendMessage);
}

void Heavy_vintage::cVar_moHu7YIp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_A5gw1x15_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_GiENiDuh, 0, m, &cIf_GiENiDuh_sendMessage);
}

void Heavy_vintage::cUnop_rqgnAVxV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_QVJUtVpd_sendMessage);
}

void Heavy_vintage::cUnop_rIFCQGSr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_QVJUtVpd_sendMessage);
}

void Heavy_vintage::cIf_GiENiDuh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cUnop_onMessage(_c, HV_UNOP_CEIL, m, &cUnop_rIFCQGSr_sendMessage);
      break;
    }
    case 1: {
      cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_rqgnAVxV_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_A5gw1x15_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_GiENiDuh, 1, m, &cIf_GiENiDuh_sendMessage);
}

void Heavy_vintage::cIf_WKM8l3Lw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_pcX1nlGA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_CcslgfoU, 0, m, &cVar_CcslgfoU_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_bPTpeCr0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_CcslgfoU, 0, m, &cVar_CcslgfoU_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_xy4abOzP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_QVJUtVpd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_pcX1nlGA, 1, m, &cIf_pcX1nlGA_sendMessage);
}

void Heavy_vintage::cBinop_PnvN4ROl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_bPTpeCr0, 1, m, &cIf_bPTpeCr0_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_xy4abOzP, 1, m, &cIf_xy4abOzP_sendMessage);
}

void Heavy_vintage::cMsg_6cGL6h1T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 1);
  msg_setElementToFrom(m, 1, n, 2);
  msg_setElementToFrom(m, 2, n, 0);
  cSwitchcase_Ftzb1Jfx_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_z5YUfmbF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 2);
  cIf_onMessage(_c, &Context(_c)->cIf_bPTpeCr0, 0, m, &cIf_bPTpeCr0_sendMessage);
}

void Heavy_vintage::cMsg_svgYFpU4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 1);
  cIf_onMessage(_c, &Context(_c)->cIf_pcX1nlGA, 0, m, &cIf_pcX1nlGA_sendMessage);
}

void Heavy_vintage::cBinop_DhnA4F4K_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cSlice_aCNXXvTZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cIf_onMessage(_c, &Context(_c)->cIf_myNbE9D0, 0, m, &cIf_myNbE9D0_sendMessage);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_BAEgKVMA_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_FPOWZ9RG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cIf_onMessage(_c, &Context(_c)->cIf_fCUMyaHe, 0, m, &cIf_fCUMyaHe_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_xgwV0hon_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_0vJbj5uF_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x42A60000: { // "83.0"
      cSlice_onMessage(_c, &Context(_c)->cSlice_38ievXCV, 0, m, &cSlice_38ievXCV_sendMessage);
      break;
    }
    default: {
      cMsg_OCRbuDZ3_sendMessage(_c, 0, m);
      break;
    }
  }
}

void Heavy_vintage::cSlice_38ievXCV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSwitchcase_RLBDGzCC_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
    case 1: {
      cSwitchcase_RLBDGzCC_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_RLBDGzCC_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cSlice_onMessage(_c, &Context(_c)->cSlice_dYwjVrK3, 0, m, &cSlice_dYwjVrK3_sendMessage);
      break;
    }
    default: {
      cMsg_Ay5yyGNX_sendMessage(_c, 0, m);
      break;
    }
  }
}

void Heavy_vintage::cSlice_dYwjVrK3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cVar_onMessage(_c, &Context(_c)->cVar_7j8FfsoD, 0, m, &cVar_7j8FfsoD_sendMessage);
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_7j8FfsoD, 0, m, &cVar_7j8FfsoD_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_31gUg4b6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_pKCuiyOh_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_vdIl3n1c, 0, m, &cIf_vdIl3n1c_sendMessage);
}

void Heavy_vintage::cUnop_ZVldAc5f_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_JUkQxXuj_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_myNbE9D0, 1, m, &cIf_myNbE9D0_sendMessage);
}

void Heavy_vintage::cUnop_5O7UR8B1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_JUkQxXuj_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_myNbE9D0, 1, m, &cIf_myNbE9D0_sendMessage);
}

void Heavy_vintage::cIf_vdIl3n1c_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cUnop_onMessage(_c, HV_UNOP_CEIL, m, &cUnop_5O7UR8B1_sendMessage);
      break;
    }
    case 1: {
      cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_ZVldAc5f_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_pKCuiyOh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_vdIl3n1c, 1, m, &cIf_vdIl3n1c_sendMessage);
}

void Heavy_vintage::cVar_zp36ni24_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_geZdh3DG_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_NsJlGJY0, 0, m, &cIf_NsJlGJY0_sendMessage);
}

void Heavy_vintage::cUnop_aSaYGMs9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_V5QD8ei0_sendMessage);
}

void Heavy_vintage::cUnop_yaEkbS3X_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_V5QD8ei0_sendMessage);
}

void Heavy_vintage::cIf_NsJlGJY0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cUnop_onMessage(_c, HV_UNOP_CEIL, m, &cUnop_yaEkbS3X_sendMessage);
      break;
    }
    case 1: {
      cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_aSaYGMs9_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_geZdh3DG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_NsJlGJY0, 1, m, &cIf_NsJlGJY0_sendMessage);
}

void Heavy_vintage::cIf_myNbE9D0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_GEwbSUdL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_7j8FfsoD, 0, m, &cVar_7j8FfsoD_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_YJLwcRGK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_7j8FfsoD, 0, m, &cVar_7j8FfsoD_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_fCUMyaHe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_V5QD8ei0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_GEwbSUdL, 1, m, &cIf_GEwbSUdL_sendMessage);
}

void Heavy_vintage::cBinop_JUkQxXuj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_YJLwcRGK, 1, m, &cIf_YJLwcRGK_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_fCUMyaHe, 1, m, &cIf_fCUMyaHe_sendMessage);
}

void Heavy_vintage::cMsg_fVVdSoWX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 1);
  msg_setElementToFrom(m, 1, n, 2);
  msg_setElementToFrom(m, 2, n, 0);
  cSwitchcase_0vJbj5uF_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_OCRbuDZ3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 2);
  cIf_onMessage(_c, &Context(_c)->cIf_YJLwcRGK, 0, m, &cIf_YJLwcRGK_sendMessage);
}

void Heavy_vintage::cMsg_Ay5yyGNX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 1);
  cIf_onMessage(_c, &Context(_c)->cIf_GEwbSUdL, 0, m, &cIf_GEwbSUdL_sendMessage);
}

void Heavy_vintage::cBinop_BAEgKVMA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cSlice_eZk0N5Bn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cIf_onMessage(_c, &Context(_c)->cIf_0hL4Mrbv, 0, m, &cIf_0hL4Mrbv_sendMessage);
      cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_TB9yMO4A_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_JsQmCNcA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cIf_onMessage(_c, &Context(_c)->cIf_NDFQfFp1, 0, m, &cIf_NDFQfFp1_sendMessage);
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSlice_7HeK6cKg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_clucfPo5_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x42A80000: { // "84.0"
      cSlice_onMessage(_c, &Context(_c)->cSlice_4CndDV7L, 0, m, &cSlice_4CndDV7L_sendMessage);
      break;
    }
    default: {
      cMsg_0nuZzDz9_sendMessage(_c, 0, m);
      break;
    }
  }
}

void Heavy_vintage::cSlice_4CndDV7L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cSwitchcase_xYJlx9P7_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
    case 1: {
      cSwitchcase_xYJlx9P7_onMessage(_c, NULL, 0, m, NULL);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cSwitchcase_xYJlx9P7_onMessage(HeavyContextInterface *_c, void *o, int letIn, const HvMessage *const m, void *sendMessage) {
  switch (msg_getHash(m, 0)) {
    case 0x0: { // "0.0"
      cSlice_onMessage(_c, &Context(_c)->cSlice_Rl2pkoVs, 0, m, &cSlice_Rl2pkoVs_sendMessage);
      break;
    }
    default: {
      cMsg_7qjyw7EY_sendMessage(_c, 0, m);
      break;
    }
  }
}

void Heavy_vintage::cSlice_Rl2pkoVs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cVar_onMessage(_c, &Context(_c)->cVar_2simPnZ9, 0, m, &cVar_2simPnZ9_sendMessage);
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_2simPnZ9, 0, m, &cVar_2simPnZ9_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cVar_aKOSpxPy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_FvFpeuOB_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_pDqq92tC, 0, m, &cIf_pDqq92tC_sendMessage);
}

void Heavy_vintage::cUnop_4B6sTPC0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_Pe0H3ynZ_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_0hL4Mrbv, 1, m, &cIf_0hL4Mrbv_sendMessage);
}

void Heavy_vintage::cUnop_7Fzt9kr8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_Pe0H3ynZ_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_0hL4Mrbv, 1, m, &cIf_0hL4Mrbv_sendMessage);
}

void Heavy_vintage::cIf_pDqq92tC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cUnop_onMessage(_c, HV_UNOP_CEIL, m, &cUnop_7Fzt9kr8_sendMessage);
      break;
    }
    case 1: {
      cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_4B6sTPC0_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_FvFpeuOB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_pDqq92tC, 1, m, &cIf_pDqq92tC_sendMessage);
}

void Heavy_vintage::cVar_DMqqyO6M_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.0f, 0, m, &cBinop_n4ePGW2T_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_TZVrkkAd, 0, m, &cIf_TZVrkkAd_sendMessage);
}

void Heavy_vintage::cUnop_EHhdfpR8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_xFRCSMgQ_sendMessage);
}

void Heavy_vintage::cUnop_hGvmzxlq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_xFRCSMgQ_sendMessage);
}

void Heavy_vintage::cIf_TZVrkkAd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      cUnop_onMessage(_c, HV_UNOP_CEIL, m, &cUnop_hGvmzxlq_sendMessage);
      break;
    }
    case 1: {
      cUnop_onMessage(_c, HV_UNOP_FLOOR, m, &cUnop_EHhdfpR8_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_n4ePGW2T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_TZVrkkAd, 1, m, &cIf_TZVrkkAd_sendMessage);
}

void Heavy_vintage::cIf_0hL4Mrbv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_8HIw3JEj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_2simPnZ9, 0, m, &cVar_2simPnZ9_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_kDzwiz2y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      cVar_onMessage(_c, &Context(_c)->cVar_2simPnZ9, 0, m, &cVar_2simPnZ9_sendMessage);
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cIf_NDFQfFp1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  switch (letIn) {
    case 0: {
      break;
    }
    case 1: {
      break;
    }
    default: return;
  }
}

void Heavy_vintage::cBinop_xFRCSMgQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_8HIw3JEj, 1, m, &cIf_8HIw3JEj_sendMessage);
}

void Heavy_vintage::cBinop_Pe0H3ynZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_kDzwiz2y, 1, m, &cIf_kDzwiz2y_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_NDFQfFp1, 1, m, &cIf_NDFQfFp1_sendMessage);
}

void Heavy_vintage::cMsg_JX9AntEW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(3);
  msg_init(m, 3, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 1);
  msg_setElementToFrom(m, 1, n, 2);
  msg_setElementToFrom(m, 2, n, 0);
  cSwitchcase_clucfPo5_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_0nuZzDz9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 2);
  cIf_onMessage(_c, &Context(_c)->cIf_kDzwiz2y, 0, m, &cIf_kDzwiz2y_sendMessage);
}

void Heavy_vintage::cMsg_7qjyw7EY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 1);
  cIf_onMessage(_c, &Context(_c)->cIf_8HIw3JEj, 0, m, &cIf_8HIw3JEj_sendMessage);
}

void Heavy_vintage::cBinop_TB9yMO4A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_RcaPYeQt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_JUlBCxDM, HV_BINOP_SUBTRACT, 1, m, &cBinop_JUlBCxDM_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_MAZwImFk, HV_BINOP_SUBTRACT, 0, m, &cBinop_MAZwImFk_sendMessage);
}

void Heavy_vintage::cVar_sqXINczd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MAZwImFk, HV_BINOP_SUBTRACT, 1, m, &cBinop_MAZwImFk_sendMessage);
}

void Heavy_vintage::cVar_KtVRYFel_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xo3i7qNn, HV_BINOP_SUBTRACT, 0, m, &cBinop_xo3i7qNn_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_YqFpglIq, HV_BINOP_ADD, 1, m, &cBinop_YqFpglIq_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_YyLZNDHR, HV_BINOP_MAX, 1, m, &cBinop_YyLZNDHR_sendMessage);
}

void Heavy_vintage::cVar_7nFZSIhQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_xo3i7qNn, HV_BINOP_SUBTRACT, 1, m, &cBinop_xo3i7qNn_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_dPfyRehy, HV_BINOP_MIN, 1, m, &cBinop_dPfyRehy_sendMessage);
}

void Heavy_vintage::cBinop_dPfyRehy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YyLZNDHR, HV_BINOP_MAX, 0, m, &cBinop_YyLZNDHR_sendMessage);
}

void Heavy_vintage::cBinop_YyLZNDHR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_WZSSUPxW, 0, m, &cVar_WZSSUPxW_sendMessage);
}

void Heavy_vintage::cBinop_JUlBCxDM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hXEEwf7w, HV_BINOP_DIVIDE, 0, m, &cBinop_hXEEwf7w_sendMessage);
}

void Heavy_vintage::cBinop_MAZwImFk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hXEEwf7w, HV_BINOP_DIVIDE, 1, m, &cBinop_hXEEwf7w_sendMessage);
}

void Heavy_vintage::cBinop_hXEEwf7w_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_r8V5V7Sv, HV_BINOP_MULTIPLY, 0, m, &cBinop_r8V5V7Sv_sendMessage);
}

void Heavy_vintage::cBinop_xo3i7qNn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_r8V5V7Sv, HV_BINOP_MULTIPLY, 1, m, &cBinop_r8V5V7Sv_sendMessage);
}

void Heavy_vintage::cBinop_r8V5V7Sv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_YqFpglIq, HV_BINOP_ADD, 0, m, &cBinop_YqFpglIq_sendMessage);
}

void Heavy_vintage::cBinop_YqFpglIq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_dPfyRehy, HV_BINOP_MIN, 0, m, &cBinop_dPfyRehy_sendMessage);
}

void Heavy_vintage::cVar_fkB8t1Ml_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_9W4RiDPM_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_9j7Ysdpi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_pAUR6XAC_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_FQSQAjdG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_D1wT1HOd, m);
}

void Heavy_vintage::cBinop_y8H4ETW8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 3000.0f, 0, m, &cBinop_X67GqkzH_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 4500.0f, 0, m, &cBinop_DzlnRydv_sendMessage);
}

void Heavy_vintage::cBinop_X67GqkzH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_fDSn9ACy, 0, m, &cVar_fDSn9ACy_sendMessage);
}

void Heavy_vintage::cBinop_DzlnRydv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_TtPuIp6X, 0, m, &cVar_TtPuIp6X_sendMessage);
}

void Heavy_vintage::cSend_fFWJAz6L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_Vml68AtD_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_bN50aKkO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 2000.0f, 0, m, &cBinop_y8H4ETW8_sendMessage);
}

void Heavy_vintage::cCast_6gbuLmqW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bN50aKkO, HV_BINOP_ADD, 1, m, &cBinop_bN50aKkO_sendMessage);
}

void Heavy_vintage::cCast_Uc8GuLEF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bN50aKkO, HV_BINOP_ADD, 0, m, &cBinop_bN50aKkO_sendMessage);
}

void Heavy_vintage::cCast_nEjyryTV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_cCINRB9s, HV_BINOP_ADD, 1, m, &cBinop_cCINRB9s_sendMessage);
}

void Heavy_vintage::cCast_qEzQOxaz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_cCINRB9s, HV_BINOP_ADD, 0, m, &cBinop_cCINRB9s_sendMessage);
}

void Heavy_vintage::cBinop_cCINRB9s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 12.0f, 0, m, &cBinop_gimG3O66_sendMessage);
}

void Heavy_vintage::cSend_zTleUH0k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_q40ZGQ73_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_sj5ELIRk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_Fd6n3Vq7_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_SEF2R9Pq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cSend_tT6Coj0V_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cMsg_sLR1X5ut_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 5.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_n2FpwErp, 0, m, &cVar_n2FpwErp_sendMessage);
}

void Heavy_vintage::cSend_3ZuQIan3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_4ZuvxOET_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_mPp0QQTV_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_mPp0QQTV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_q0dzf6pZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_FbpuZPzr_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_FbpuZPzr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_m9nw9bms_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.4f, 0, m, &cBinop_FQSQAjdG_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_L7eQpDWK, m);
}

void Heavy_vintage::cBinop_DvTRsRCH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1000.0f, 0, m, &cBinop_0X2UImr4_sendMessage);
}

void Heavy_vintage::cBinop_0X2UImr4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 4200.0f, 0, m, &cBinop_m9nw9bms_sendMessage);
}

void Heavy_vintage::cBinop_gimG3O66_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_fjydPBnu, m);
}

void Heavy_vintage::cSend_kNaBleZU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rotor_level", 0xEC48FBEB, m);
  cReceive_NP4qTQOw_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_6rFgt8QD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "stator_level", 0x7F108A56, m);
  cReceive_6Rru5mFk_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_6V6j6WjB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "throttle", 0xCADDCCF5, m);
  cReceive_mOa94vv0_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_K2e9aIOr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "osc1_level", 0x955A1F5A, m);
  cReceive_jp28mZ8f_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_s3Iqscn6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "osc2_level", 0x2E317D6A, m);
  cReceive_TLyJyXDI_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_MSW4FP4F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "noise1_level", 0x2242EBFC, m);
  cReceive_dY1Cu2f6_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_vreSoUMI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "noise2_level", 0x4576ACC6, m);
  cReceive_ail7dKVU_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_Jt5ybx9t_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_QF39e8Uk, m);
}

void Heavy_vintage::cBinop_wVrXSQAI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ur0lVsC9, 0, m, &cVar_ur0lVsC9_sendMessage);
}

void Heavy_vintage::cMsg_JbxseTW3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSend_kNaBleZU_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_EjJaEq98_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.023f);
  cSend_6rFgt8QD_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_nr4WJr4z_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSwitchcase_M1yfCByM_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_h9Tqg6J5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 1.0f, 0, m, &cBinop_3xEkfEXA_sendMessage);
}

void Heavy_vintage::cBinop_3xEkfEXA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_db54pbq9, HV_BINOP_MULTIPLY, 0, m, &cBinop_db54pbq9_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 1200.0f, 0, m, &cBinop_AF5gyhJV_sendMessage);
}

void Heavy_vintage::cBinop_p533Xne3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_4sLT9Zhz_onMessage(_c, NULL, 0, m, NULL);
  cIf_onMessage(_c, &Context(_c)->cIf_zABTwuBP, 1, m, &cIf_zABTwuBP_sendMessage);
}

void Heavy_vintage::cMsg_ANdd4lD6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cIf_onMessage(_c, &Context(_c)->cIf_zABTwuBP, 0, m, &cIf_zABTwuBP_sendMessage);
}

void Heavy_vintage::cBinop_bicZw5Sq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_tgt2dFWx_onMessage(_c, NULL, 0, m, NULL);
  cIf_onMessage(_c, &Context(_c)->cIf_ujAYjyST, 1, m, &cIf_ujAYjyST_sendMessage);
}

void Heavy_vintage::cMsg_IDpU8j6i_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cIf_onMessage(_c, &Context(_c)->cIf_ujAYjyST, 0, m, &cIf_ujAYjyST_sendMessage);
}

void Heavy_vintage::cSend_Md5hWx4d_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_CyW8tPYg_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_EkeU9wJC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rearBrake", 0x5ED1574D, m);
  cReceive_RPokKAFu_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_zFfFiUsk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "frontBrake", 0xB82AEECC, m);
  cReceive_Xmm4NMxo_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_u7ybFkCi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rearBrakeDivider", 0x1D7F79E8, m);
  cReceive_4drdiHkY_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_uaFX45cd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "frontBrakeDivider", 0xEED23080, m);
  cReceive_GZ5wDtuk_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_TGhosojE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rearBrakeSmoothing", 0x655CC8F7, m);
  cReceive_FiN0mVcx_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_v72KaK6L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "frontBrakeSmoothing", 0xDCECFD2, m);
  cReceive_2phJeh4J_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_gAF2Jdbw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rpm_raw", 0xA3B5DD4F, m);
  cReceive_z7685M9T_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_3I8nv01s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bN50aKkO, HV_BINOP_ADD, 0, m, &cBinop_bN50aKkO_sendMessage);
}

void Heavy_vintage::cBinop_db54pbq9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_L6kYMbVA, HV_BINOP_ADD, 0, m, &cBinop_L6kYMbVA_sendMessage);
}

void Heavy_vintage::cBinop_iM3H4w5W_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_cCINRB9s, HV_BINOP_ADD, 0, m, &cBinop_cCINRB9s_sendMessage);
}

void Heavy_vintage::cBinop_AF5gyhJV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HXrqhe4X, HV_BINOP_ADD, 0, m, &cBinop_HXrqhe4X_sendMessage);
}

void Heavy_vintage::cBinop_zUoAj3fr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_6gbuLmqW_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_Uc8GuLEF_sendMessage);
}

void Heavy_vintage::cBinop_HXrqhe4X_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 8000.0f, 0, m, &cBinop_UK2eY3Vw_sendMessage);
}

void Heavy_vintage::cBinop_laYHj53L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_zTleUH0k_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_1wTLnVYU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1.2f, 0, m, &cBinop_7RyYPgf2_sendMessage);
}

void Heavy_vintage::cBinop_L6kYMbVA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 400.0f, 0, m, &cBinop_NrATK3UB_sendMessage);
}

void Heavy_vintage::cSend_NHeHEIH5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "setDeviationAmount", 0xE3ABC0D6, m);
  cReceive_YPIfH1pH_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_qgG2WYa4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_GTrPvZJG_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_I8h9IKrT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rangeRange", 0xA19DF75F, m);
  cReceive_SoY09WAe_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_fCL2ihMu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rangeOffset", 0xC3105F21, m);
  cReceive_1yEpHBwE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_W1KyaRQM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "throttleMultiplier", 0x4D874C87, m);
  cReceive_uJ4lGujD_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_hc5VhCTc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 2.0f, 0, m, &cBinop_vEYmj2uP_sendMessage);
}

void Heavy_vintage::cBinop_pRbgkacl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_rqw892yC_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_QzCplann_sendMessage);
}

void Heavy_vintage::cSend_AA4Op9RX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_TYx1GBX4_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_QzCplann_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hc5VhCTc, HV_BINOP_ADD, 0, m, &cBinop_hc5VhCTc_sendMessage);
}

void Heavy_vintage::cCast_rqw892yC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hc5VhCTc, HV_BINOP_ADD, 1, m, &cBinop_hc5VhCTc_sendMessage);
}

void Heavy_vintage::cCast_pV470Nlz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_pRbgkacl, HV_BINOP_MULTIPLY, 0, m, &cBinop_pRbgkacl_sendMessage);
}

void Heavy_vintage::cCast_Tu0P8Myz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_pRbgkacl, HV_BINOP_MULTIPLY, 1, m, &cBinop_pRbgkacl_sendMessage);
}

void Heavy_vintage::cCast_CCo95wYX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1wTLnVYU, HV_BINOP_ADD, 0, m, &cBinop_1wTLnVYU_sendMessage);
}

void Heavy_vintage::cCast_GJeb3VqR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_eI40Tg2L, HV_BINOP_MULTIPLY, 0, m, &cBinop_eI40Tg2L_sendMessage);
}

void Heavy_vintage::cBinop_7RyYPgf2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 0.9f, 0, m, &cBinop_8OEAhlbP_sendMessage);
}

void Heavy_vintage::cBinop_eI40Tg2L_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1wTLnVYU, HV_BINOP_ADD, 1, m, &cBinop_1wTLnVYU_sendMessage);
}

void Heavy_vintage::cSend_d87ROBEJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rpmMultiplier", 0xAF41A7F8, m);
}

void Heavy_vintage::cBinop_1kfpbx4F_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_ul2GmVUn_sendMessage);
}

void Heavy_vintage::cBinop_MxMMdE8W_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 80.0f, 0, m, &cBinop_YxoCR9te_sendMessage);
}

void Heavy_vintage::cBinop_YxoCR9te_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1kfpbx4F, HV_BINOP_DIVIDE, 1, m, &cBinop_1kfpbx4F_sendMessage);
}

void Heavy_vintage::cMsg_OZheLxax_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.2f);
  cSend_W1KyaRQM_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_NTFka4JN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 140.0f);
  cSend_I8h9IKrT_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_yUuRtSC1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -799.0f);
  cSend_NHeHEIH5_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_maBxFYk0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -20.0f);
  cSend_fCL2ihMu_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_rCKBqCXv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "set");
  msg_setElementToFrom(m, 1, n, 0);
}

void Heavy_vintage::cCast_jL6cmUDe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_rCKBqCXv_sendMessage(_c, 0, m);
}

void Heavy_vintage::cCast_9Vu3bjY0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_ytIEeaOZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_9Vu3bjY0_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_jL6cmUDe_sendMessage);
}

void Heavy_vintage::cBinop_yE8e7Pey_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ytIEeaOZ, HV_BINOP_ADD, 0, m, &cBinop_ytIEeaOZ_sendMessage);
}

void Heavy_vintage::cSend_7hNywpu8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "dynamicRpmMultiplierRange", 0x5C15081C, m);
  cReceive_PJiz0Y52_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_a8Mlk5CF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "dynamicRpmMultiplierOffset", 0x832E4134, m);
  cReceive_fGqKIrOV_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_FklVc8Xm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cIf_onMessage(_c, &Context(_c)->cIf_48N6KbiQ, 0, m, &cIf_48N6KbiQ_sendMessage);
}

void Heavy_vintage::cMsg_BY9thCS4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cIf_onMessage(_c, &Context(_c)->cIf_GJuijZD6, 0, m, &cIf_GJuijZD6_sendMessage);
}

void Heavy_vintage::cMsg_AFyUbijE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.2f);
  cSend_d87ROBEJ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_ls30x5fP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "clip_throttleRange", 0xD9EFBF0D, m);
  cReceive_ASccRqwS_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_5gmK7eGg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "throttleDivider", 0x4A5AC2EE, m);
  cReceive_ll06azJH_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_HCr2raWH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "set");
  msg_setElementToFrom(m, 1, n, 0);
  cMsg_FklVc8Xm_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_V0QZoph0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setSymbol(m, 0, "set");
  msg_setElementToFrom(m, 1, n, 0);
  cMsg_BY9thCS4_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_s16vCQ9x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "osc1_restRate", 0x693FE44, m);
  cReceive_kCkQXYfd_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_ZVMNlW2M_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "osc2_restRate", 0xF52A142A, m);
  cReceive_vjNjrxxF_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_IgzIz8aO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "regen", 0xA8243223, m);
  cReceive_tNkP126W_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_AqneIk0j_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "regenLfoRate", 0x1550A932, m);
  cReceive_XOaDs0zo_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_yVsmj2a8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "regenLfoOffset", 0x7920723C, m);
  cReceive_1srNp2pt_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_P38sQf6B_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "regenLfoRange", 0x21E4E27E, m);
  cReceive_NxiaH2Fe_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_9FJkTCCn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "regenLfoDepth", 0xA133A5F3, m);
  cReceive_FEo7BI5g_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_CYF77IMz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_g2qlKCac_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_jqRQj9Tk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "regenLfoCurve", 0x220E254D, m);
  cReceive_I33IGnQE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_Yyivc7AO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_pXIVdMfz, 0, m, &cVar_pXIVdMfz_sendMessage);
}

void Heavy_vintage::cMsg_al9Crn4y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.95f);
  cVar_onMessage(_c, &Context(_c)->cVar_tLTXH9gN, 0, m, &cVar_tLTXH9gN_sendMessage);
}

void Heavy_vintage::cMsg_Hmcf5scz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.3f);
  cVar_onMessage(_c, &Context(_c)->cVar_e5IX265h, 0, m, &cVar_e5IX265h_sendMessage);
}

void Heavy_vintage::cMsg_31cVY8ym_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.9f);
  cVar_onMessage(_c, &Context(_c)->cVar_AB43yPAr, 0, m, &cVar_AB43yPAr_sendMessage);
}

void Heavy_vintage::cMsg_2wJ5JNdG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSend_s16vCQ9x_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_oTUTjacY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSend_ZVMNlW2M_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_c6v4NJni_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -2.0f);
  cSend_jqRQj9Tk_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_tcAo8d3y_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.5f);
  cSend_AqneIk0j_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_c7r5kB75_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 6000.0f);
  cSend_P38sQf6B_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_v52lDlTq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSend_9FJkTCCn_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_CFAMtXFK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 50.0f);
  cSend_yVsmj2a8_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_YMHnvy7p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.1f);
  cVar_onMessage(_c, &Context(_c)->cVar_bO3Syj4c, 0, m, &cVar_bO3Syj4c_sendMessage);
}

void Heavy_vintage::cMsg_kwsoMe6H_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.8f);
  cVar_onMessage(_c, &Context(_c)->cVar_xOAGWjHn, 0, m, &cVar_xOAGWjHn_sendMessage);
}

void Heavy_vintage::cBinop_MhsqcdB0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_LxDTdZaf, 0, m, &cVar_LxDTdZaf_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_1wTLnVYU, HV_BINOP_ADD, 0, m, &cBinop_1wTLnVYU_sendMessage);
}

void Heavy_vintage::cMsg_AXUBGb4D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.7f);
  cVar_onMessage(_c, &Context(_c)->cVar_h4kAl48F, 0, m, &cVar_h4kAl48F_sendMessage);
}

void Heavy_vintage::cSend_QO38GpDH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "throttleMult1", 0x6895DD22, m);
  cReceive_ouIthtJu_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_4XkJRoAZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "throttleMult2", 0x2F0467BA, m);
  cReceive_GdO5pSVZ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_mD8IAvFz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "throttleMult3", 0x6CEDF346, m);
  cReceive_9Es877sB_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_zJIcmpxK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_dhLVBwO4_sendMessage);
}

void Heavy_vintage::cBinop_4GMDuD8o_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_wgcoQTtM_sendMessage);
}

void Heavy_vintage::cBinop_hNy6sbrS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_tiBkQZYQ_sendMessage);
}

void Heavy_vintage::cBinop_82yO6Vbd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_gjBeJ6K5_sendMessage);
}

void Heavy_vintage::cBinop_Jj39Dn6q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_FgGZYmJj_sendMessage);
}

void Heavy_vintage::cBinop_2HhIBNoK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_SYaSu9k1_sendMessage);
}

void Heavy_vintage::cBinop_sXVXhEO3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_f4eaqekw_sendMessage);
}

void Heavy_vintage::cBinop_CgdGDkZK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_oRipJsvK_sendMessage);
}

void Heavy_vintage::cBinop_ASkyzycV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6Yo4QipI, HV_BINOP_ADD, 1, m, &cBinop_6Yo4QipI_sendMessage);
}

void Heavy_vintage::cBinop_5p77cytG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6Yo4QipI, HV_BINOP_ADD, 0, m, &cBinop_6Yo4QipI_sendMessage);
}

void Heavy_vintage::cBinop_nwsdicZi_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6Yo4QipI, HV_BINOP_ADD, 1, m, &cBinop_6Yo4QipI_sendMessage);
}

void Heavy_vintage::cBinop_PP1VwuwJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6Yo4QipI, HV_BINOP_ADD, 1, m, &cBinop_6Yo4QipI_sendMessage);
}

void Heavy_vintage::cBinop_6Yo4QipI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_txgFHLCW, 0, m, &cVar_txgFHLCW_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.2f, 0, m, &cBinop_lPpLl71e_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_o6kuMR0a, HV_BINOP_SUBTRACT, 0, m, &cBinop_o6kuMR0a_sendMessage);
}

void Heavy_vintage::cCast_oivvLziN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_hIV8X3i6, 0, m, &cVar_hIV8X3i6_sendMessage);
}

void Heavy_vintage::cCast_EtXGg99O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_hIV8X3i6, 1, m, &cVar_hIV8X3i6_sendMessage);
}

void Heavy_vintage::cSend_ur5FEzOz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "throttleMultInit", 0x90E0BB0C, m);
  cReceive_MJMm98ap_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_dneLkuIp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSend_ur5FEzOz_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_jDpq4snO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Q4buP0Rp, 0, m, &cVar_Q4buP0Rp_sendMessage);
  cSwitchcase_GImmo0QT_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_mPAJDlH1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_jDpq4snO, HV_BINOP_GREATER_THAN, 1, m, &cBinop_jDpq4snO_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_rrGHfmyE, 0, m, &cVar_rrGHfmyE_sendMessage);
}

void Heavy_vintage::cMsg_wnY2qduF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 250.0f);
  cSwitchcase_ioAIYRJQ_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_gNxkX3Jt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_nwsdicZi, HV_BINOP_MULTIPLY, 0, m, &cBinop_nwsdicZi_sendMessage);
}

void Heavy_vintage::cBinop_Pw5PELBB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_hNOoycnq, 0, m, &cVar_hNOoycnq_sendMessage);
}

void Heavy_vintage::cBinop_Gm5s63pf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_yqpgOhPC, HV_BINOP_LOGICAL_AND, 0, m, &cBinop_yqpgOhPC_sendMessage);
}

void Heavy_vintage::cBinop_XSN9KMjj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_yqpgOhPC, HV_BINOP_LOGICAL_AND, 1, m, &cBinop_yqpgOhPC_sendMessage);
}

void Heavy_vintage::cBinop_yqpgOhPC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_aX7PKgIV, 0, m, &cVar_aX7PKgIV_sendMessage);
}

void Heavy_vintage::cSend_cKNJJMjc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "idleCrossover", 0xC3846EBE, m);
  cReceive_65ojEnrB_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_8YhtYACV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 101.5f);
  cSend_cKNJJMjc_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_3IeXKuVY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_PtJDbt0o_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_pqRQBYnc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.5f);
  cSend_TGhosojE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_vvCcnGb7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.5f);
  cSend_v72KaK6L_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_tyOndHLj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.2f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_Pw5PELBB_sendMessage);
}

void Heavy_vintage::cMsg_06lJk7Fz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 30.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_uCSCK1U6, 0, m, &cVar_uCSCK1U6_sendMessage);
}

void Heavy_vintage::cBinop_quPAFQD1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_5UAlp6fX, 0, m, &cVar_5UAlp6fX_sendMessage);
}

void Heavy_vintage::cBinop_4A9eLp0D_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_Qe4MRbrU_sendMessage);
}

void Heavy_vintage::cBinop_ACFQnzFO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_KEgIjUKU_sendMessage);
}

void Heavy_vintage::cBinop_QsXya26Q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6Yo4QipI, HV_BINOP_ADD, 1, m, &cBinop_6Yo4QipI_sendMessage);
}

void Heavy_vintage::cSend_uWVUaWJY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "throttleMult4", 0x73B09FE1, m);
  cReceive_EFNzm86a_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_X4MKgGww_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.01f);
  cSend_QO38GpDH_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_V0oHMQLA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.05f);
  cSend_4XkJRoAZ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_fUV2EBs7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_PP1VwuwJ, HV_BINOP_MULTIPLY, 0, m, &cBinop_PP1VwuwJ_sendMessage);
}

void Heavy_vintage::cBinop_8AmJztE2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_5fxRBVZ7_sendMessage);
}

void Heavy_vintage::cBinop_vJIPYeYa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SsgeRJ4M, HV_BINOP_MULTIPLY, 0, m, &cBinop_SsgeRJ4M_sendMessage);
}

void Heavy_vintage::cBinop_SsgeRJ4M_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_6Yo4QipI, HV_BINOP_ADD, 1, m, &cBinop_6Yo4QipI_sendMessage);
}

void Heavy_vintage::cBinop_fAEP8GF2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_EFrFQ8Gf_sendMessage);
}

void Heavy_vintage::cBinop_3aWIItbm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_SRRQDv9Q, 0, m, &cVar_SRRQDv9Q_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 5.0f, 0, m, &cBinop_LnAt2MLU_sendMessage);
}

void Heavy_vintage::cMsg_7YTnzoXf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.2f);
  cSend_SfeDbEhV_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_SfeDbEhV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "throttleMult5", 0x4B14C70D, m);
  cReceive_QwhqxTlI_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_aw2certE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.15f);
  cSend_uWVUaWJY_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_hlVhdduY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_QsXya26Q, HV_BINOP_MULTIPLY, 0, m, &cBinop_QsXya26Q_sendMessage);
}

void Heavy_vintage::cMsg_sjf8zXbh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.07f);
  cSend_mD8IAvFz_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_Da2GphVd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ASkyzycV, HV_BINOP_MULTIPLY, 0, m, &cBinop_ASkyzycV_sendMessage);
}

void Heavy_vintage::cBinop_j3eRDaqU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_Mn02x2J5_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_TLYErf26, 0, m, &cVar_TLYErf26_sendMessage);
}

void Heavy_vintage::cBinop_sqyhynbE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_8MN2NlEb_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_YGVlbhc3, 0, m, &cVar_YGVlbhc3_sendMessage);
}

void Heavy_vintage::cBinop_3TjvP528_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_aFldXTKB_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_WZOX0pb0, 0, m, &cVar_WZOX0pb0_sendMessage);
}

void Heavy_vintage::cBinop_MTWMH6Wu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_AcE50O1d_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_s46iUFy5, 0, m, &cVar_s46iUFy5_sendMessage);
}

void Heavy_vintage::cBinop_nRB7GTYL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_PLtCSulm_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_TGn4AdYs, 0, m, &cVar_TGn4AdYs_sendMessage);
}

void Heavy_vintage::cBinop_yj5PAXVZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_Xdh6MVJM_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_0ajaJIvK, 0, m, &cVar_0ajaJIvK_sendMessage);
}

void Heavy_vintage::cBinop_2HcIB6DG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_UPPFGzj0_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_166HrIbI, 0, m, &cVar_166HrIbI_sendMessage);
}

void Heavy_vintage::cBinop_sNHb9tkS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_mEeW6qsI_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_vtzcKdjU, 0, m, &cVar_vtzcKdjU_sendMessage);
}

void Heavy_vintage::cBinop_BaZrVdy2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bvMmhM0K, HV_BINOP_ADD, 1, m, &cBinop_bvMmhM0K_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_0dmqpYPt, 0, m, &cVar_0dmqpYPt_sendMessage);
}

void Heavy_vintage::cBinop_msMyi9oV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bvMmhM0K, HV_BINOP_ADD, 0, m, &cBinop_bvMmhM0K_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_a4tdFtne, 0, m, &cVar_a4tdFtne_sendMessage);
}

void Heavy_vintage::cBinop_wbIPEmyq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bvMmhM0K, HV_BINOP_ADD, 1, m, &cBinop_bvMmhM0K_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_XcqGLmOB, 0, m, &cVar_XcqGLmOB_sendMessage);
}

void Heavy_vintage::cBinop_SKxcB0I8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bvMmhM0K, HV_BINOP_ADD, 1, m, &cBinop_bvMmhM0K_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_9aQTAG7L, 0, m, &cVar_9aQTAG7L_sendMessage);
}

void Heavy_vintage::cBinop_bvMmhM0K_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_TrPLCxwn_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_eg4dEHhR, 0, m, &cVar_eg4dEHhR_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_2G6VHurS, HV_BINOP_SUBTRACT, 0, m, &cBinop_2G6VHurS_sendMessage);
}

void Heavy_vintage::cCast_3z2LPT83_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_mgL5U5Ll, 0, m, &cVar_mgL5U5Ll_sendMessage);
}

void Heavy_vintage::cCast_QzD25BrB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_mgL5U5Ll, 1, m, &cVar_mgL5U5Ll_sendMessage);
}

void Heavy_vintage::cMsg_TrPLCxwn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 99.0f);
  cSwitchcase_oYNoTjd8_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_Tcm9bvSq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_1d0ox5oQ_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_YiQ81bDH, 0, m, &cVar_YiQ81bDH_sendMessage);
}

void Heavy_vintage::cBinop_cMlTlhQn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_yYzw6V0I_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_gc4pOnYd, 0, m, &cVar_gc4pOnYd_sendMessage);
}

void Heavy_vintage::cBinop_5bJ1shKz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bvMmhM0K, HV_BINOP_ADD, 1, m, &cBinop_bvMmhM0K_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_JSMo1OSn, 0, m, &cVar_JSMo1OSn_sendMessage);
}

void Heavy_vintage::cBinop_fBbek1W9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_9ISKDHoF_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_ZMuJQIia, 0, m, &cVar_ZMuJQIia_sendMessage);
}

void Heavy_vintage::cBinop_MaYgdhGV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_bvMmhM0K, HV_BINOP_ADD, 1, m, &cBinop_bvMmhM0K_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_cw1x4G59, 0, m, &cVar_cw1x4G59_sendMessage);
}

void Heavy_vintage::cBinop_xO3C7ZDk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_KsWtOxXb_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_u7NOE3m9, 0, m, &cVar_u7NOE3m9_sendMessage);
}

void Heavy_vintage::cBinop_vYQ1FNuH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_w4Uzx5ZK, 0, m, &cVar_w4Uzx5ZK_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 5.0f, 0, m, &cBinop_eidrN3BA_sendMessage);
}

void Heavy_vintage::cSend_JeNXSFgD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_j4ODnDAZ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_LHyloNx8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSend_qBmKffjf_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_gXb1Ngr9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rpmMult1", 0xDDD977B3, m);
  cReceive_ca0kyQrl_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_Co1Mpn41_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rpmMult2", 0x5439D1EF, m);
  cReceive_KpoK7MDK_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_N6Us0UxP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rpmMult3", 0x64A879E6, m);
  cReceive_MkTHiBR9_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_IbZNiTqD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rpmMult4", 0x5158A617, m);
  cReceive_FNS77adg_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_VaTh8Sbt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rpmMult5", 0x8F72A77C, m);
  cReceive_sLWKVIcS_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_qBmKffjf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rpmMultInit", 0xA3EE0859, m);
  cReceive_L6BxnChT_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_leHAmICL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_eu2VWyII, 0, m, &cVar_eu2VWyII_sendMessage);
}

void Heavy_vintage::cMsg_78ssBH1T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.2f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_leHAmICL_sendMessage);
}

void Heavy_vintage::cSend_RZSJTQsY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cSend_9blA37lB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cSend_IhuOJbky_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "speed", 0x29E4A0EF, m);
  cReceive_9lyL2dGt_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_xM9e9J0V_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.5f);
  cSend_VaTh8Sbt_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_ie3H7gOs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  cSend_IbZNiTqD_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_ciyrlmNA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.5f);
  cSend_N6Us0UxP_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_sgKNiXYn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.25f);
  cSend_Co1Mpn41_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_Zb4xIoyE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.1f);
  cSend_gXb1Ngr9_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_GVQdF1pf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_58vRckbz_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_3zaWht0G_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_eveRJZIf_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_CeF9hxnm, 0, m, &cVar_CeF9hxnm_sendMessage);
}

void Heavy_vintage::cSend_eveRJZIf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cSend_MG3duYbB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "speedMultiplier", 0x3720EC3A, m);
  cReceive_lFcZFp2A_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_4uAaFAXb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  cSend_MG3duYbB_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_6uqwNhzg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_7p0hDpsA, 0, m, &cVar_7p0hDpsA_sendMessage);
}

void Heavy_vintage::cBinop_JmugBmPL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_pJCNYZD4, 0, m, &cVar_pJCNYZD4_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_GIJvnikW, HV_BINOP_ADD, 0, m, &cBinop_GIJvnikW_sendMessage);
}

void Heavy_vintage::cBinop_QngBp58k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Wg1JkhDX, 0, m, &cVar_Wg1JkhDX_sendMessage);
}

void Heavy_vintage::cSend_2obFNKF1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cBinop_1wk1bzm6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_wbIPEmyq, HV_BINOP_MULTIPLY, 0, m, &cBinop_wbIPEmyq_sendMessage);
}

void Heavy_vintage::cBinop_1QYouUTQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_SKxcB0I8, HV_BINOP_MULTIPLY, 0, m, &cBinop_SKxcB0I8_sendMessage);
}

void Heavy_vintage::cBinop_IAHgvkEG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_BaZrVdy2, HV_BINOP_MULTIPLY, 0, m, &cBinop_BaZrVdy2_sendMessage);
}

void Heavy_vintage::cBinop_aBsh4G8l_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_5bJ1shKz, HV_BINOP_MULTIPLY, 0, m, &cBinop_5bJ1shKz_sendMessage);
}

void Heavy_vintage::cBinop_gUgXvxSF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MaYgdhGV, HV_BINOP_MULTIPLY, 0, m, &cBinop_MaYgdhGV_sendMessage);
}

void Heavy_vintage::cBinop_GIJvnikW_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_LDtTB06I, 0, m, &cVar_LDtTB06I_sendMessage);
}

void Heavy_vintage::cMsg_uA4YhmaI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSend_HOm46PtL_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_jTIWC6aP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.5f);
  cSend_M5cZhDdk_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_TkCAOFRG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  cSend_XnuMYf2b_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_2kCJgogv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.5f);
  cSend_E4NXzyvn_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_ivlEQ0Kr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.25f);
  cSend_piiHwmI5_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_6o7oYTZZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.1f);
  cSend_HCRR0JiR_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_HCRR0JiR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "speedMult1", 0x654836D9, m);
  cReceive_gCVDyKIv_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_piiHwmI5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "speedMult2", 0xF85FA49A, m);
  cReceive_1fYr3yRn_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_E4NXzyvn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "speedMult3", 0x73AB3AA8, m);
  cReceive_Jl0VJHcD_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_XnuMYf2b_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "speedMult4", 0x92128BCD, m);
  cReceive_pLxWDPGu_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_M5cZhDdk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "speedMult5", 0x4A9FE77D, m);
}

void Heavy_vintage::cSend_HOm46PtL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "speedMultInit", 0x1E90A1C0, m);
  cReceive_MzeVIbeJ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_3BfxgLoa_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_F24m9GHC_sendMessage);
}

void Heavy_vintage::cBinop_OmK89UGA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_mr4hEB9q_sendMessage);
}

void Heavy_vintage::cBinop_qdvHPGMy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_2d7qgMtg_sendMessage);
}

void Heavy_vintage::cBinop_WO9i9yNw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_ww2HpNxP_sendMessage);
}

void Heavy_vintage::cBinop_p8nqWrhN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_SnyTiSNH_sendMessage);
}

void Heavy_vintage::cBinop_ih8uEC1n_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_jBtd5KY3_sendMessage);
}

void Heavy_vintage::cBinop_bOLQ8jZJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_bylViEC6_sendMessage);
}

void Heavy_vintage::cBinop_Jiz0Onri_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_KFAYuiSz_sendMessage);
}

void Heavy_vintage::cBinop_drOsDKkb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FemT4GkA, HV_BINOP_ADD, 1, m, &cBinop_FemT4GkA_sendMessage);
}

void Heavy_vintage::cBinop_U7SyMs0U_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FemT4GkA, HV_BINOP_ADD, 0, m, &cBinop_FemT4GkA_sendMessage);
}

void Heavy_vintage::cBinop_T7O7Eepu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FemT4GkA, HV_BINOP_ADD, 1, m, &cBinop_FemT4GkA_sendMessage);
}

void Heavy_vintage::cBinop_beduBMzv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FemT4GkA, HV_BINOP_ADD, 1, m, &cBinop_FemT4GkA_sendMessage);
}

void Heavy_vintage::cBinop_FemT4GkA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_cj67IIj3_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_hnwocgff, 0, m, &cVar_hnwocgff_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_FEvsvGjz, HV_BINOP_SUBTRACT, 0, m, &cBinop_FEvsvGjz_sendMessage);
}

void Heavy_vintage::cCast_1ZMYUs3G_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_U24XRNei, 1, m, &cVar_U24XRNei_sendMessage);
}

void Heavy_vintage::cCast_L2XEgDyQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_U24XRNei, 0, m, &cVar_U24XRNei_sendMessage);
}

void Heavy_vintage::cBinop_Rq1uMxNn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_XtmbOGxx_sendMessage);
}

void Heavy_vintage::cBinop_rjf4Izh4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_oUlCn8Bn_sendMessage);
}

void Heavy_vintage::cBinop_iniwCYBN_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_FemT4GkA, HV_BINOP_ADD, 1, m, &cBinop_FemT4GkA_sendMessage);
}

void Heavy_vintage::cBinop_7OxNYMIn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_KdH8Uktc_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_3Ryh2Dzv, 0, m, &cVar_3Ryh2Dzv_sendMessage);
}

void Heavy_vintage::cBinop_6JYYeNxV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cUnop_onMessage(_c, HV_UNOP_ABS, m, &cUnop_wCGczohZ_sendMessage);
}

void Heavy_vintage::cBinop_oJzYmfjz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_jykCe6ON, 0, m, &cVar_jykCe6ON_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 5.0f, 0, m, &cBinop_isbEKaMC_sendMessage);
}

void Heavy_vintage::cBinop_aKj1Toih_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_T7O7Eepu, HV_BINOP_MULTIPLY, 0, m, &cBinop_T7O7Eepu_sendMessage);
}

void Heavy_vintage::cBinop_o9ezG7Na_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_beduBMzv, HV_BINOP_MULTIPLY, 0, m, &cBinop_beduBMzv_sendMessage);
}

void Heavy_vintage::cBinop_h62Mw3uw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_drOsDKkb, HV_BINOP_MULTIPLY, 0, m, &cBinop_drOsDKkb_sendMessage);
}

void Heavy_vintage::cBinop_E6f5M6tA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_iniwCYBN, HV_BINOP_MULTIPLY, 0, m, &cBinop_iniwCYBN_sendMessage);
}

void Heavy_vintage::cMsg_cj67IIj3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 99.0f);
  cSwitchcase_3aOpme0j_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_xDDAh1LF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_XceItN7Q, 0, m, &cVar_XceItN7Q_sendMessage);
}

void Heavy_vintage::cMsg_t2zKPImX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.2f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_xDDAh1LF_sendMessage);
}

void Heavy_vintage::cSend_AtYcrnoH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cSend_DK8LIKIg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_r53TijPA_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_Idjvrs3R_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_6uqwNhzg_sendMessage);
}

void Heavy_vintage::cMsg_VaBCmE5q_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 250.0f);
  cSwitchcase_ZVZBS7Pv_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_YJquLWqt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSend_0h0iG8PE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_QLWYtgWg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.5f);
  cSend_0h0iG8PE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_iVAsRuZs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSend_0h0iG8PE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_0h0iG8PE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cMsg_o4kqzi4d_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.3f);
  cSend_0h0iG8PE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_YofslYT3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.4f);
  cSend_0h0iG8PE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_TGruUSZY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.75f);
  cSend_0h0iG8PE_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_IjGxLd41_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rotorBalance", 0x329C707A, m);
  cReceive_bqq8fB8p_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_5cmGsP17_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_aUO6QjeR, 0, m, &cVar_aUO6QjeR_sendMessage);
}

void Heavy_vintage::cBinop_jGeTmjEl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1Sk2p2gS, HV_BINOP_ADD, 0, m, &cBinop_1Sk2p2gS_sendMessage);
}

void Heavy_vintage::cBinop_rfnCN0AV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_5mJuInQf, 0, m, &cVar_5mJuInQf_sendMessage);
}

void Heavy_vintage::cBinop_1Sk2p2gS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_BUB5TPp6, 0, m, &cVar_BUB5TPp6_sendMessage);
}

void Heavy_vintage::cSend_TBvEA7Qk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_jWk2FAOh_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_XaJhoUYw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_BHQJQcbT, 0, m, &cVar_BHQJQcbT_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_1Sk2p2gS, HV_BINOP_ADD, 1, m, &cBinop_1Sk2p2gS_sendMessage);
}

void Heavy_vintage::cBinop_IMY76ebF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_jGeTmjEl, HV_BINOP_ADD, 1, m, &cBinop_jGeTmjEl_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_rRShcX8k, 0, m, &cVar_rRShcX8k_sendMessage);
}

void Heavy_vintage::cMsg_j2nW1Ith_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.2f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_rfnCN0AV_sendMessage);
}

void Heavy_vintage::cSend_Wzaj4Clf_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rotor1level", 0xD6B1CB75, m);
  cReceive_MlGFvVeu_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_KKdwYASp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rotor2level", 0x9B3D2ABD, m);
  cReceive_O0wHugLb_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_hOPRY3aQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_LCtCNvFP_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_SFl2RxbX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cSend_hOPRY3aQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_i98FJoc8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSend_hOPRY3aQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_IgK3ypIY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cSend_hOPRY3aQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_QJ0rtUiC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  cSend_hOPRY3aQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_XEczU0i1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 2.0f);
  cSend_hOPRY3aQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_N2oUztDT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 3.0f);
  cSend_hOPRY3aQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_2ZzMU5aS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 3.0f);
  cSend_hOPRY3aQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_fS0fjFa3_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 4.0f);
  cSend_hOPRY3aQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_fb5o6cTm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4zvLwcGz, HV_BINOP_GREATER_THAN, 0, m, &cBinop_4zvLwcGz_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_YdkNy6O9, 0, m, &cVar_YdkNy6O9_sendMessage);
}

void Heavy_vintage::cBinop_RRHsRrQn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GY5fKQ63, HV_BINOP_GREATER_THAN, 0, m, &cBinop_GY5fKQ63_sendMessage);
}

void Heavy_vintage::cBinop_OlmymYxR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_yFw5uKn7, HV_BINOP_GREATER_THAN, 0, m, &cBinop_yFw5uKn7_sendMessage);
}

void Heavy_vintage::cBinop_gATYDBIz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_0Tf6bQlV, HV_BINOP_GREATER_THAN, 0, m, &cBinop_0Tf6bQlV_sendMessage);
}

void Heavy_vintage::cBinop_2Jc5qpsd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_jfSqA9CD, HV_BINOP_GREATER_THAN, 0, m, &cBinop_jfSqA9CD_sendMessage);
}

void Heavy_vintage::cMsg_5Bb91lxY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 4.0f);
  cSend_hOPRY3aQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_I2GvpSP7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 5.0f);
  cSend_hOPRY3aQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_4zvLwcGz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_7L6W09KQ_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_GY5fKQ63_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_ansec4rK_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_yFw5uKn7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_L5DIhdhR_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_0Tf6bQlV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_EUq2jkuu_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_jfSqA9CD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_xAXpbroZ_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cBinop_aAPm5IDk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_Wuzy8Crt, 1, m, &cIf_Wuzy8Crt_sendMessage);
}

void Heavy_vintage::cBinop_K9ADZbPo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_aInKL2Nw, 1, m, &cIf_aInKL2Nw_sendMessage);
}

void Heavy_vintage::cBinop_OrKzd8pr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_tY9UtE5h, 1, m, &cIf_tY9UtE5h_sendMessage);
}

void Heavy_vintage::cBinop_jlS0Qg7E_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_xop4S0YZ, 1, m, &cIf_xop4S0YZ_sendMessage);
}

void Heavy_vintage::cBinop_319AD2NI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_SdIRLOiV, 1, m, &cIf_SdIRLOiV_sendMessage);
}

void Heavy_vintage::cSend_w6qmSanG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gearToggle", 0x142B427A, m);
  cReceive_R4xwbjWU_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_HxQC2uIm_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_Gix5Jf01_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_Ha71y8C1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_hfJa3XgY, 1, m, &cIf_hfJa3XgY_sendMessage);
}

void Heavy_vintage::cBinop_CobsnYU4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_FEhbMuem, 1, m, &cIf_FEhbMuem_sendMessage);
}

void Heavy_vintage::cBinop_ghE8YAzR_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_uHLTdssz, 1, m, &cIf_uHLTdssz_sendMessage);
}

void Heavy_vintage::cBinop_8qTKl6q4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_D1UYFlOY, 1, m, &cIf_D1UYFlOY_sendMessage);
}

void Heavy_vintage::cBinop_XwUX5r5l_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_AP4MkWf7, 1, m, &cIf_AP4MkWf7_sendMessage);
}

void Heavy_vintage::cSend_zpJGHwE8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear1_low", 0x62F63F87, m);
  cReceive_xw0vJzh4_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_vGdPQu5s_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear1_high", 0x278195C8, m);
  cReceive_lI2ayQ8f_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_1BTYf8x5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear2_low", 0x794AB90C, m);
  cReceive_FSp8Xocr_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_0OgL6MOt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear2_high", 0x4ED97D13, m);
  cReceive_6PoJpNDk_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_aX1GG00w_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gearShiftPm1", 0xD27D172E, m);
}

void Heavy_vintage::cSend_ke1v7LSH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gearShiftRpm2", 0x2F66A4FB, m);
  cReceive_wsMQnOJM_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_d8I34e2k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gearShiftRpm3", 0xD2213FD9, m);
  cReceive_9vCZiQYs_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_Oitxi8e1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gearShiftRpm4", 0xFEB119BC, m);
  cReceive_PRJshjXs_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_oj7ohGhc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gearShiftRpm5", 0x39E656C8, m);
  cReceive_f2jXBIms_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_ljvf9CBj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear3_low", 0x131C3FE6, m);
  cReceive_2jhzc1e2_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_l7fubrU5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear3_high", 0x8C7DB44A, m);
  cReceive_9qw2oHvJ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_NGUF0NGs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear4_low", 0x93E3A0B7, m);
  cReceive_EmnXmuq7_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_3PHXGfQq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear5_low", 0x2E25ACDA, m);
  cReceive_ZkBk1ScM_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_N90ZNi9U_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear4_high", 0xDDEC9E6E, m);
  cReceive_GC7yMKIo_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_TkfDGpnh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear5_high", 0xFB860E75, m);
  cReceive_0PQAbhbu_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_He9l9jYZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear1_lowInit", 0x5691AC6F, m);
  cReceive_PEOJLcvT_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_59XYGSQT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear2_lowInit", 0x39F88C45, m);
  cReceive_aXyTE66k_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_FC79UQe5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear3_lowInit", 0xAE4FE646, m);
  cReceive_BuqCZAw7_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_vPHCUINM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear4_lowInit", 0x2E513BC, m);
  cReceive_MeeK2bNQ_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_klKbBlTe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear5_lowInit", 0xFC4FAE8F, m);
  cReceive_nmTA9RFp_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_75bxY3Uy_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_d7AEBMBn_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_veIqAbPp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear4_highInit", 0xAC27016D, m);
  cReceive_t7DemTu8_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_mL53nAfz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear3_highInit", 0xDE5CBCA6, m);
  cReceive_nopT9mAL_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_Zf1ZEDys_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear2_highInit", 0xFD8CB33D, m);
  cReceive_LFuh3K54_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_t73Ntimw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "gear1_highInit", 0x928D5683, m);
  cReceive_umJh32Gv_sendMessage(_c, 0, m);
}

void Heavy_vintage::cBinop_PKcYXXbc_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_JtyRspG3, 1, m, &cIf_JtyRspG3_sendMessage);
}

void Heavy_vintage::cBinop_oPGUqTWF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_b53SSlNs, 1, m, &cIf_b53SSlNs_sendMessage);
}

void Heavy_vintage::cSend_YQSWTJG8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cReceive_m59ZTkMd_sendMessage(_c, 0, m);
}

void Heavy_vintage::cMsg_KAwzuFRq_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setElementToFrom(m, 0, n, 0);
  msg_setFloat(m, 1, 33.0f);
  cSwitchcase_gAPUH9Jj_onMessage(_c, NULL, 0, m, NULL);
}

void Heavy_vintage::cMsg_HNNWLAm6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -900.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_s2UJh5Ip, 0, m, &cVar_s2UJh5Ip_sendMessage);
}

void Heavy_vintage::cMsg_nGLGNOaX_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -891.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_s2UJh5Ip, 0, m, &cVar_s2UJh5Ip_sendMessage);
}

void Heavy_vintage::cMsg_TSpXZmu1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, -981.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_s2UJh5Ip, 0, m, &cVar_s2UJh5Ip_sendMessage);
}

void Heavy_vintage::cMsg_DItOt6dj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(2);
  msg_init(m, 2, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  msg_setElementToFrom(m, 1, n, 0);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_SUBTRACT, 0.0f, 0, m, &cBinop_DbRv2q2x_sendMessage);
}

void Heavy_vintage::cBinop_DbRv2q2x_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_a5qoeXoP, 0, m, &cVar_a5qoeXoP_sendMessage);
}

void Heavy_vintage::cBinop_4XJtFWYl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.5f, 0, m, &cBinop_4QPQceRO_sendMessage);
}

void Heavy_vintage::cBinop_4QPQceRO_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_XTWhNM3e, 0, m, &cVar_XTWhNM3e_sendMessage);
}

void Heavy_vintage::cBinop_e8pL8xVn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.5f, 0, m, &cBinop_jlWerfBt_sendMessage);
}

void Heavy_vintage::cBinop_jlWerfBt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_DzcECsql, 0, m, &cVar_DzcECsql_sendMessage);
}

void Heavy_vintage::cBinop_9X2eSUMj_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_ADD, 0.5f, 0, m, &cBinop_OadvEskd_sendMessage);
}

void Heavy_vintage::cBinop_OadvEskd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_UVocYF84, 0, m, &cVar_UVocYF84_sendMessage);
}

void Heavy_vintage::cMsg_7cPCDeFD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 5000.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_kZYYAHLD, 0, m, &cVar_kZYYAHLD_sendMessage);
}

void Heavy_vintage::cMsg_ELKM5N8O_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 5000.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_alIta9FG, 0, m, &cVar_alIta9FG_sendMessage);
}

void Heavy_vintage::cMsg_GtAIDkxz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 9000.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_8utOfkuH, 0, m, &cVar_8utOfkuH_sendMessage);
}

void Heavy_vintage::cBinop_vu2ZHU5G_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Y8wY3Jpa, 0, m, &cVar_Y8wY3Jpa_sendMessage);
}

void Heavy_vintage::cMsg_VJHRe0S5_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 0.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_kuwbEm9M, 0, m, &cVar_kuwbEm9M_sendMessage);
}

void Heavy_vintage::cMsg_xtwobLdV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *const n) {
  HvMessage *m = nullptr;
  m = HV_MESSAGE_ON_STACK(1);
  msg_init(m, 1, msg_getTimestamp(n));
  msg_setFloat(m, 0, 1.0f);
  cVar_onMessage(_c, &Context(_c)->cVar_kuwbEm9M, 0, m, &cVar_kuwbEm9M_sendMessage);
}

void Heavy_vintage::cBinop_hCVqPono_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_pMgmcSjm, 0, m, &cVar_pMgmcSjm_sendMessage);
}

void Heavy_vintage::cBinop_3zeEsZNl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_87o9nJxP, 0, m, &cVar_87o9nJxP_sendMessage);
}

void Heavy_vintage::cBinop_NdqHsAEV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_0M17okKN, 0, m, &cVar_0M17okKN_sendMessage);
}

void Heavy_vintage::cSend_9W4RiDPM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rotor2_BP_color_lo", 0x8DC463AA, m);
  cReceive_w1SHkslx_sendMessage(_c, 0, m);
}

void Heavy_vintage::cSend_pAUR6XAC_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  if (_c->getSendHook() != nullptr) _c->getSendHook()(_c, "rotor2_BP_color_hi", 0xA2A12F09, m);
  cReceive_w5IdHZEG_sendMessage(_c, 0, m);
}

void Heavy_vintage::cVar_PHXKEDNM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cVar_rIE9y8PF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
}

void Heavy_vintage::cReceive_bsWEkCCI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSwitchcase_AzyGJE7v_onMessage(_c, NULL, 0, m, NULL);
  cVar_onMessage(_c, &Context(_c)->cVar_C0qzPJd0, 0, m, &cVar_C0qzPJd0_sendMessage);
  cMsg_OHO5Z8ow_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_uJXul5cw, 0, m, &cVar_uJXul5cw_sendMessage);
  cMsg_4ESy1QIm_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_jXWKxRtu, 0, m, &cVar_jXWKxRtu_sendMessage);
  cMsg_hMKLaN1Z_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_8j7agHMx, 0, m, &cVar_8j7agHMx_sendMessage);
  cMsg_u7RsRWaA_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_qu2zAfQ9, 0, m, &cVar_qu2zAfQ9_sendMessage);
  cMsg_0l5BHeNh_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_dXuzxFA8, 0, m, &cVar_dXuzxFA8_sendMessage);
  cMsg_WN3TX6pc_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_1p5f9UW7, 0, m, &cVar_1p5f9UW7_sendMessage);
  cMsg_ObB2ht86_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_jtXcaqar, 0, m, &cVar_jtXcaqar_sendMessage);
  cMsg_7FoAuS05_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_w3mswOKk, 0, m, &cVar_w3mswOKk_sendMessage);
  cMsg_M53XTu8H_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_OkCngjQN, 0, m, &cVar_OkCngjQN_sendMessage);
  cMsg_oAINliQX_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_bPxy2xHY, 0, m, &cVar_bPxy2xHY_sendMessage);
  cMsg_woYs2lrF_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_jvRFmU5W, 0, m, &cVar_jvRFmU5W_sendMessage);
  cMsg_KXvHlhiQ_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_UKFYEF5b, 0, m, &cVar_UKFYEF5b_sendMessage);
  cMsg_RBpJucCT_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_DeDl8UNG, 0, m, &cVar_DeDl8UNG_sendMessage);
  cMsg_IZEkidMF_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_NBLoKHy3, 0, m, &cVar_NBLoKHy3_sendMessage);
  cMsg_pIGzP421_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_GD1ScQuM, 0, m, &cVar_GD1ScQuM_sendMessage);
  cMsg_4OJo13Dh_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_4B64ZmWd, 0, m, &cVar_4B64ZmWd_sendMessage);
  cMsg_VbmsWPNF_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_dHBR1x3e, 0, m, &cVar_dHBR1x3e_sendMessage);
  cMsg_3O2yM6I5_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_xciVqIOU, 0, m, &cVar_xciVqIOU_sendMessage);
  cMsg_cDl7z1Qu_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_nI1dxHpR, 0, m, &cVar_nI1dxHpR_sendMessage);
  cMsg_no9xDijc_sendMessage(_c, 0, m);
  cMsg_m3EikDsF_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_FeS1Etwl, 0, m, &cVar_FeS1Etwl_sendMessage);
  cMsg_Y560PmOU_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_b0VCHJwK, 0, m, &cVar_b0VCHJwK_sendMessage);
  cMsg_T6zioWSr_sendMessage(_c, 0, m);
  cMsg_bNgPZ2SA_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_NBTKFNKQ, 0, m, &cVar_NBTKFNKQ_sendMessage);
  cMsg_rHoGIkI6_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_UJZ7iexw, 0, m, &cVar_UJZ7iexw_sendMessage);
  cSwitchcase_x3MjF4v6_onMessage(_c, NULL, 0, m, NULL);
  cMsg_S32cVUjJ_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_js8yZSWU, 0, m, &cVar_js8yZSWU_sendMessage);
  cMsg_7gyojIEK_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_d35HJtVU, 0, m, &cVar_d35HJtVU_sendMessage);
  cSwitchcase_Wg5ru80s_onMessage(_c, NULL, 0, m, NULL);
  cMsg_UQad9Ykf_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_SAkHkbjc, 0, m, &cVar_SAkHkbjc_sendMessage);
  cMsg_909Xd47c_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_3dx941qz, 0, m, &cVar_3dx941qz_sendMessage);
  cMsg_poWTLnjH_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_g8ylSSC7, 0, m, &cVar_g8ylSSC7_sendMessage);
  cMsg_3Wahw5Ld_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_6V8HpE68, 0, m, &cVar_6V8HpE68_sendMessage);
  cMsg_diV3s0HP_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_0gNjIgdn, 0, m, &cVar_0gNjIgdn_sendMessage);
  cSwitchcase_7E1Dgmw8_onMessage(_c, NULL, 0, m, NULL);
  cVar_onMessage(_c, &Context(_c)->cVar_gc7VN4Wa, 0, m, &cVar_gc7VN4Wa_sendMessage);
  cMsg_8F4CQXeF_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_VfajfUts, 0, m, &cVar_VfajfUts_sendMessage);
  cMsg_yVwKDQ1w_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_mTsozfWa, 0, m, &cVar_mTsozfWa_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_V5EwM1gV, 0, m, &cVar_V5EwM1gV_sendMessage);
  cMsg_xK5T0o7a_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_fDSn9ACy, 0, m, &cVar_fDSn9ACy_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_BRvEJxuj, 0, m, &cVar_BRvEJxuj_sendMessage);
  cMsg_mQhDC5nj_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_TtPuIp6X, 0, m, &cVar_TtPuIp6X_sendMessage);
  cMsg_JWMR9UDV_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_nyl46gmf, 0, m, &cVar_nyl46gmf_sendMessage);
  cMsg_rZLlR5SI_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_NbR467Za, 0, m, &cVar_NbR467Za_sendMessage);
  cMsg_fgrq0zWw_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_ot9jWXHt, 0, m, &cVar_ot9jWXHt_sendMessage);
  cMsg_ZrfjIx0C_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_TzgdBb6f, 0, m, &cVar_TzgdBb6f_sendMessage);
  cMsg_n92zR9BG_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_OhYGDY5g, 0, m, &cVar_OhYGDY5g_sendMessage);
  cMsg_rBoHv29U_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_B7MqHe56, 0, m, &cVar_B7MqHe56_sendMessage);
  cMsg_zAzvdsto_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_R1RThCvW, 0, m, &cVar_R1RThCvW_sendMessage);
  cMsg_bwLIxsUL_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_GsmyK7P3, 0, m, &cVar_GsmyK7P3_sendMessage);
  cMsg_yn9GrkeR_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_j1MN77tY, 0, m, &cVar_j1MN77tY_sendMessage);
  cMsg_MndEJ5lN_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_ktGOhP29, 0, m, &cVar_ktGOhP29_sendMessage);
  cMsg_8ZOoeAV8_sendMessage(_c, 0, m);
  cMsg_cdNhOTmr_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_1J3sWEdz, 0, m, &cVar_1J3sWEdz_sendMessage);
  cMsg_tIxh7Fxv_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_yqaROK8s, 0, m, &cVar_yqaROK8s_sendMessage);
  cMsg_QS32VkAk_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_0urpeQ1N, 0, m, &cVar_0urpeQ1N_sendMessage);
  cMsg_0GmMko38_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_I09Ae2v6, 0, m, &cVar_I09Ae2v6_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_garNjWkE, 0, m, &cVar_garNjWkE_sendMessage);
  cMsg_ATSxicUw_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_HgennOCO, 0, m, &cVar_HgennOCO_sendMessage);
  cMsg_X330wHjp_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_e6s6ybNv, 0, m, &cVar_e6s6ybNv_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_Nx9AooK9, 0, m, &cVar_Nx9AooK9_sendMessage);
  cSwitchcase_QoEhpnLv_onMessage(_c, NULL, 0, m, NULL);
  cVar_onMessage(_c, &Context(_c)->cVar_GCeaBSNQ, 0, m, &cVar_GCeaBSNQ_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_gP7Ycub3, 0, m, &cVar_gP7Ycub3_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_v4wSiFdt, 0, m, &cVar_v4wSiFdt_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_q4eaKNoP, 0, m, &cVar_q4eaKNoP_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_XIXnGqZG, 0, m, &cVar_XIXnGqZG_sendMessage);
  cMsg_nVxsqFE2_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_NhFqTQHH, 0, m, &cVar_NhFqTQHH_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_HV9d4ooj, 0, m, &cVar_HV9d4ooj_sendMessage);
  cMsg_k9sayonc_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_OcnLcDPV, 0, m, &cVar_OcnLcDPV_sendMessage);
  cMsg_zaFCNPy0_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_xOduqyoR, 0, m, &cVar_xOduqyoR_sendMessage);
  cMsg_HOpqzxUT_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_c3ld5w5X, 0, m, &cVar_c3ld5w5X_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_DrYPaz4i, 0, m, &cVar_DrYPaz4i_sendMessage);
  cMsg_lL9v4ZuF_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_dz7QUGku, 0, m, &cVar_dz7QUGku_sendMessage);
  cMsg_4AD3102E_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_iEShQaW2, 0, m, &cVar_iEShQaW2_sendMessage);
  cMsg_rslG54uq_sendMessage(_c, 0, m);
  cMsg_sF3Bx54w_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_5PjltPbs, 0, m, &cVar_5PjltPbs_sendMessage);
  cMsg_2KKG5kCF_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_ISugalSj, 0, m, &cVar_ISugalSj_sendMessage);
  cMsg_JxqoJE29_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_eIVtqHcK, 0, m, &cVar_eIVtqHcK_sendMessage);
  cMsg_plUer3Bg_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_gVpxPlBF, 0, m, &cVar_gVpxPlBF_sendMessage);
  cMsg_h5vDMxOn_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_LAY0zHrP, 0, m, &cVar_LAY0zHrP_sendMessage);
  cMsg_935AXy7P_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_q5TFbzSs, 0, m, &cVar_q5TFbzSs_sendMessage);
  cMsg_9dAfApIp_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_gI9h4nsW, 0, m, &cVar_gI9h4nsW_sendMessage);
  cMsg_gzuUxnnQ_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_cag1WnZQ, 0, m, &cVar_cag1WnZQ_sendMessage);
  cMsg_xTe4LSql_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_uQf5C7la, 0, m, &cVar_uQf5C7la_sendMessage);
  cMsg_t93dvNQI_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_qEdrd7RA, 0, m, &cVar_qEdrd7RA_sendMessage);
  cMsg_sRbRuh7a_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_QzXJGNO3, 0, m, &cVar_QzXJGNO3_sendMessage);
  cMsg_DnXHbgQw_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_kPVwZY8C, 0, m, &cVar_kPVwZY8C_sendMessage);
  cMsg_KWVIZ2lp_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_8PKYc3uU, 0, m, &cVar_8PKYc3uU_sendMessage);
  cMsg_LZdnEL6p_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_Qfv0jROy, 0, m, &cVar_Qfv0jROy_sendMessage);
  cMsg_bgTlLpSU_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_6RzzXicJ, 0, m, &cVar_6RzzXicJ_sendMessage);
  cMsg_AeGhu87B_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_fWAhAt0U, 0, m, &cVar_fWAhAt0U_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_HTyEgxk2, 0, m, &cVar_HTyEgxk2_sendMessage);
  cMsg_Wejl66sV_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_XIDMOOG6, 0, m, &cVar_XIDMOOG6_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_AB0MW2Km, 0, m, &cVar_AB0MW2Km_sendMessage);
  cMsg_o5lHEALy_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_kzg8eaYB, 0, m, &cVar_kzg8eaYB_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_ShDVrN43, 0, m, &cVar_ShDVrN43_sendMessage);
  cMsg_si9xaH1M_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_9QRpJK62, 0, m, &cVar_9QRpJK62_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_mKcVXhHF, 0, m, &cVar_mKcVXhHF_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_c2jWG3EP, 0, m, &cVar_c2jWG3EP_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_WBHhkxMI, 0, m, &cVar_WBHhkxMI_sendMessage);
  cMsg_RqGGXhs7_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_vg2xTvUB, 0, m, &cVar_vg2xTvUB_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_JlRwI6ka, 0, m, &cVar_JlRwI6ka_sendMessage);
  cMsg_CKmfFjef_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_psR69T4b, 0, m, &cVar_psR69T4b_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_acYS6kKD, 0, m, &cVar_acYS6kKD_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_NdGY33u6, 0, m, &cVar_NdGY33u6_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_2TKIuEWR, 0, m, &cVar_2TKIuEWR_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_G5GoCzgb, 0, m, &cVar_G5GoCzgb_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_KRgU0Doa, 0, m, &cVar_KRgU0Doa_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_m5sj2eSY, 0, m, &cVar_m5sj2eSY_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_8BzqfwWl, 0, m, &cVar_8BzqfwWl_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_qYPcO0us, 0, m, &cVar_qYPcO0us_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_PpF795X6, 0, m, &cVar_PpF795X6_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_BbKa2lGY, 0, m, &cVar_BbKa2lGY_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_5xFpO1Uv, 0, m, &cVar_5xFpO1Uv_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_mVNzbvkk, 0, m, &cVar_mVNzbvkk_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_uLSdzcju, 0, m, &cVar_uLSdzcju_sendMessage);
  cMsg_8QvH5Pp7_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_2swBk2ih, 0, m, &cVar_2swBk2ih_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_IdwMRanN, 0, m, &cVar_IdwMRanN_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_f49BH6vj, 0, m, &cVar_f49BH6vj_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_5RLkZt88, 0, m, &cVar_5RLkZt88_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_EEWRqf8g, 0, m, &cVar_EEWRqf8g_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_X1zuSpNO, 0, m, &cVar_X1zuSpNO_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_ynPmMDg8, 0, m, &cVar_ynPmMDg8_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_VXrwlvt4, 0, m, &cVar_VXrwlvt4_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_o2fVKNN9, 0, m, &cVar_o2fVKNN9_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_rdL7ybVr, 0, m, &cVar_rdL7ybVr_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_qTQr5CIp, 0, m, &cVar_qTQr5CIp_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_v0XNej8w, 0, m, &cVar_v0XNej8w_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_lEY8VPoy, 0, m, &cVar_lEY8VPoy_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_wRyjcHz8, 0, m, &cVar_wRyjcHz8_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_a8eLQi9c, 0, m, &cVar_a8eLQi9c_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_VXpSwal9, 0, m, &cVar_VXpSwal9_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_ylTC1HvB, 0, m, &cVar_ylTC1HvB_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_25oa5hAS, 0, m, &cVar_25oa5hAS_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_vbCZFVBA_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_jZmdggUu_sendMessage);
  cMsg_3OPkJd0V_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_XAYYG69I, 0, m, &cVar_XAYYG69I_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_A1uQlsFM_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_JS2Tk2VL_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_9VVlXkWO_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_DMUwqJIa_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_oMpTVr3Z, 0, m, &cVar_oMpTVr3Z_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_GTm5iRSD, 0, m, &cVar_GTm5iRSD_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_EvHvlO1R, 0, m, &cVar_EvHvlO1R_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_P2ZZpSl5, 0, m, &cVar_P2ZZpSl5_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_oJhG4eSc, 0, m, &cVar_oJhG4eSc_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_1tJddpSX, 0, m, &cVar_1tJddpSX_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_JC7LEoZG, 0, m, &cVar_JC7LEoZG_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_CcldZwrr, 0, m, &cVar_CcldZwrr_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_GpyRVFeM, 0, m, &cVar_GpyRVFeM_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_g8rpl4LZ, 0, m, &cVar_g8rpl4LZ_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_VnoUv5fs, 0, m, &cVar_VnoUv5fs_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_cve6AHLI, 0, m, &cVar_cve6AHLI_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_DjFyfUVV, 0, m, &cVar_DjFyfUVV_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_2nalhFVq, 0, m, &cVar_2nalhFVq_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_mJEF5P5a, 0, m, &cVar_mJEF5P5a_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_oDaKhks4, 0, m, &cVar_oDaKhks4_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_jFXZ8aX4, 0, m, &cVar_jFXZ8aX4_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_soq1YeI5, 0, m, &cVar_soq1YeI5_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_TetB2e7n, 0, m, &cVar_TetB2e7n_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_BseLv9AR, 0, m, &cVar_BseLv9AR_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_2nDUmhNW, 0, m, &cVar_2nDUmhNW_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_WGjU7l8V, 0, m, &cVar_WGjU7l8V_sendMessage);
  cMsg_GAjTOmLC_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_N3OLhKa6, 0, m, &cVar_N3OLhKa6_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_oCVjLPwE, 0, m, &cVar_oCVjLPwE_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_1VAN6z9s, 0, m, &cVar_1VAN6z9s_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_gtXQsBWf, 0, m, &cVar_gtXQsBWf_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_SwdaYCfe, 0, m, &cVar_SwdaYCfe_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_vT9L6pWf, 0, m, &cVar_vT9L6pWf_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_sHbjotby, 0, m, &cVar_sHbjotby_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_HHfy5zLk, 0, m, &cVar_HHfy5zLk_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_S7lHX4M2, 0, m, &cVar_S7lHX4M2_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_LXiV3v59, 0, m, &cVar_LXiV3v59_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_ndQLrA9b, 0, m, &cVar_ndQLrA9b_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_FHJn6Eoh, 0, m, &cVar_FHJn6Eoh_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_Hxjms4ry, 0, m, &cVar_Hxjms4ry_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_KLIw7akE, 0, m, &cVar_KLIw7akE_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_DoH0Zxk3, 0, m, &cVar_DoH0Zxk3_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_ndgXFgUT, 0, m, &cVar_ndgXFgUT_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_bdiGOsaI, 0, m, &cVar_bdiGOsaI_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_21gyhCIH, 0, m, &cVar_21gyhCIH_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_wqEWFTQQ, 0, m, &cVar_wqEWFTQQ_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_XI9h8DpQ, 0, m, &cVar_XI9h8DpQ_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_lfNz3dtI, 0, m, &cVar_lfNz3dtI_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_iN1go2V3, 0, m, &cVar_iN1go2V3_sendMessage);
  cMsg_kGst3Z4k_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_Zi1HKypv, 0, m, &cVar_Zi1HKypv_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_RoFI8fVX, 0, m, &cVar_RoFI8fVX_sendMessage);
  cMsg_eWderBvK_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_hryl2MaI, 0, m, &cVar_hryl2MaI_sendMessage);
  cMsg_82jGR98E_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_QEHVQql8, 0, m, &cVar_QEHVQql8_sendMessage);
  cMsg_A0FgZ58L_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_WAmQYkov, 0, m, &cVar_WAmQYkov_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_Fv20bnSh, 0, m, &cVar_Fv20bnSh_sendMessage);
  cMsg_f2An1K1Z_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_Q7eee1bx, 0, m, &cVar_Q7eee1bx_sendMessage);
  cMsg_hwC0W2iL_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_SPwarGUd, 0, m, &cVar_SPwarGUd_sendMessage);
  cMsg_zLg4toYC_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_9YsPeexV, 0, m, &cVar_9YsPeexV_sendMessage);
  cMsg_PetYachD_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_yELjnYPt, 0, m, &cVar_yELjnYPt_sendMessage);
  cMsg_Dr8KLiXh_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_2jLybsix, 0, m, &cVar_2jLybsix_sendMessage);
  cMsg_bYp7E3Zz_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_256JweRZ, 0, m, &cVar_256JweRZ_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_3uZClzPA, 0, m, &cVar_3uZClzPA_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_nAKdieMj, 0, m, &cVar_nAKdieMj_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_6KxAjb1S, 0, m, &cVar_6KxAjb1S_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_moHu7YIp, 0, m, &cVar_moHu7YIp_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_31gUg4b6, 0, m, &cVar_31gUg4b6_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_zp36ni24, 0, m, &cVar_zp36ni24_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_aKOSpxPy, 0, m, &cVar_aKOSpxPy_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_DMqqyO6M, 0, m, &cVar_DMqqyO6M_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_sqXINczd, 0, m, &cVar_sqXINczd_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_RcaPYeQt, 0, m, &cVar_RcaPYeQt_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_7nFZSIhQ, 0, m, &cVar_7nFZSIhQ_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_KtVRYFel, 0, m, &cVar_KtVRYFel_sendMessage);
  cSend_sj5ELIRk_sendMessage(_c, 0, m);
  cMsg_at1VK4kB_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_QHMDORlo, 0, m, &cVar_QHMDORlo_sendMessage);
  cMsg_eM6Mh5lE_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_oR1cmxX1, 0, m, &cTabhead_oR1cmxX1_sendMessage);
  cMsg_IOjenCGf_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_lExpVcZ1, 0, m, &cVar_lExpVcZ1_sendMessage);
  cMsg_yFi8e29K_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_W1JOpUpF, 0, m, &cTabhead_W1JOpUpF_sendMessage);
  cMsg_MWTqtmMc_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_HuqhGt3L, 0, m, &cVar_HuqhGt3L_sendMessage);
  cMsg_ifRFzh3O_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_wOIOPYtX, 0, m, &cTabhead_wOIOPYtX_sendMessage);
  cMsg_9lYyMB1U_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_kbTJznbz, 0, m, &cVar_kbTJznbz_sendMessage);
  cMsg_g1Fe0c2D_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_0XYNHFhq, 0, m, &cTabhead_0XYNHFhq_sendMessage);
  cMsg_aJInHWze_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_opoIg0Op, 0, m, &cVar_opoIg0Op_sendMessage);
  cMsg_pCMmoOHW_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_Unph2VRz, 0, m, &cTabhead_Unph2VRz_sendMessage);
  cMsg_sCmNeH6t_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_0kvdL3Et, 0, m, &cVar_0kvdL3Et_sendMessage);
  cMsg_NVjRxKYB_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_gQcQjX1P, 0, m, &cTabhead_gQcQjX1P_sendMessage);
  cMsg_GZRqXFzt_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_QaPF8I7f, 0, m, &cVar_QaPF8I7f_sendMessage);
  cMsg_qs4FI5tl_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_CKDj9lNT, 0, m, &cTabhead_CKDj9lNT_sendMessage);
  cMsg_7tyaiwWB_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_GocQpGDh, 0, m, &cVar_GocQpGDh_sendMessage);
  cMsg_OeDmG5wZ_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_AOQBKcJv, 0, m, &cTabhead_AOQBKcJv_sendMessage);
  cMsg_fhU6NCe8_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_RvzG5rdd, 0, m, &cVar_RvzG5rdd_sendMessage);
  cMsg_mU5goPs9_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_UhclM7iM, 0, m, &cTabhead_UhclM7iM_sendMessage);
  cMsg_4GP0XeIh_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_8dzfgCxI, 0, m, &cVar_8dzfgCxI_sendMessage);
  cMsg_WF5MilSf_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_ty5faBpf, 0, m, &cTabhead_ty5faBpf_sendMessage);
  cMsg_OSUQZo8v_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_Xoo9dJgC, 0, m, &cVar_Xoo9dJgC_sendMessage);
  cMsg_Lx4trGUD_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_KflHWMkV, 0, m, &cTabhead_KflHWMkV_sendMessage);
  cMsg_BWEVPima_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_vYjqHxbV, 0, m, &cVar_vYjqHxbV_sendMessage);
  cMsg_twB0lmEl_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_L0O9lQIL, 0, m, &cTabhead_L0O9lQIL_sendMessage);
  cMsg_tYWk9FCC_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_KbjXdF1x, 0, m, &cVar_KbjXdF1x_sendMessage);
  cMsg_fGUzsrIu_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_tyQxJsq0, 0, m, &cTabhead_tyQxJsq0_sendMessage);
  cMsg_Eq9OI1km_sendMessage(_c, 0, m);
  cVar_onMessage(_c, &Context(_c)->cVar_hBIojLJu, 0, m, &cVar_hBIojLJu_sendMessage);
  cMsg_OCdmnFFY_sendMessage(_c, 0, m);
  cTabhead_onMessage(_c, &Context(_c)->cTabhead_mdvgef24, 0, m, &cTabhead_mdvgef24_sendMessage);
}

void Heavy_vintage::cReceive_NP4qTQOw_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_MZ0BRYik, m);
}

void Heavy_vintage::cReceive_B8yguWJh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_9IB7f66y, m);
}

void Heavy_vintage::cReceive_6Rru5mFk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Rn9CDHrh, m);
}

void Heavy_vintage::cReceive_q40ZGQ73_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1kfpbx4F, HV_BINOP_DIVIDE, 0, m, &cBinop_1kfpbx4F_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 66.6667f, 0, m, &cBinop_3I8nv01s_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 1.6f, 0, m, &cBinop_iM3H4w5W_sendMessage);
}

void Heavy_vintage::cReceive_Vml68AtD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 3.0f, 0, m, &cBinop_zUoAj3fr_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_nEjyryTV_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_qEzQOxaz_sendMessage);
}

void Heavy_vintage::cReceive_Fd6n3Vq7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_nr4WJr4z_sendMessage(_c, 0, m);
  cMsg_sLR1X5ut_sendMessage(_c, 0, m);
  cMsg_yUuRtSC1_sendMessage(_c, 0, m);
  cMsg_NTFka4JN_sendMessage(_c, 0, m);
  cMsg_maBxFYk0_sendMessage(_c, 0, m);
  cMsg_OZheLxax_sendMessage(_c, 0, m);
  cMsg_AFyUbijE_sendMessage(_c, 0, m);
  cMsg_2wJ5JNdG_sendMessage(_c, 0, m);
  cMsg_oTUTjacY_sendMessage(_c, 0, m);
  cMsg_CFAMtXFK_sendMessage(_c, 0, m);
  cMsg_v52lDlTq_sendMessage(_c, 0, m);
  cMsg_c7r5kB75_sendMessage(_c, 0, m);
  cMsg_tcAo8d3y_sendMessage(_c, 0, m);
  cMsg_c6v4NJni_sendMessage(_c, 0, m);
  cMsg_8YhtYACV_sendMessage(_c, 0, m);
  cMsg_4uAaFAXb_sendMessage(_c, 0, m);
  cMsg_7cPCDeFD_sendMessage(_c, 0, m);
  cMsg_ELKM5N8O_sendMessage(_c, 0, m);
  cMsg_GtAIDkxz_sendMessage(_c, 0, m);
}

void Heavy_vintage::cReceive_mOa94vv0_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_3ZuQIan3_sendMessage(_c, 0, m);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 5.0f, 0, m, &cBinop_3aWIItbm_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_NNRkMB1I, 0, m, &cVar_NNRkMB1I_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_pRbgkacl, HV_BINOP_MULTIPLY, 0, m, &cBinop_pRbgkacl_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_MhsqcdB0, HV_BINOP_MULTIPLY, 0, m, &cBinop_MhsqcdB0_sendMessage);
}

void Heavy_vintage::cReceive_CyW8tPYg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_tT6Coj0V_sendMessage(_c, 0, m);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 70.0f, 0, m, &cBinop_MxMMdE8W_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_AMyLC8xp, m);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.01f, 0, m, &cBinop_XSN9KMjj_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_W4Fdc4TH, HV_BINOP_SUBTRACT, 0, m, &cBinop_W4Fdc4TH_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_w6ikfPDh, HV_BINOP_SUBTRACT, 0, m, &cBinop_w6ikfPDh_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_No1J3lUx, HV_BINOP_SUBTRACT, 0, m, &cBinop_No1J3lUx_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_UHD6MO39, HV_BINOP_SUBTRACT, 0, m, &cBinop_UHD6MO39_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_4tjcS6dp, HV_BINOP_SUBTRACT, 0, m, &cBinop_4tjcS6dp_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_Hwu4NcPG, HV_BINOP_SUBTRACT, 0, m, &cBinop_Hwu4NcPG_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_4Oed3hYV, HV_BINOP_SUBTRACT, 0, m, &cBinop_4Oed3hYV_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_imoRD0Mh, HV_BINOP_SUBTRACT, 0, m, &cBinop_imoRD0Mh_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_GLHcDhTO, HV_BINOP_SUBTRACT, 0, m, &cBinop_GLHcDhTO_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_MIrZRzOI, HV_BINOP_SUBTRACT, 0, m, &cBinop_MIrZRzOI_sendMessage);
  cIf_onMessage(_c, &Context(_c)->cIf_JtyRspG3, 0, m, &cIf_JtyRspG3_sendMessage);
}

void Heavy_vintage::cReceive_jp28mZ8f_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_QCveMsSr, 1, m, &cVar_QCveMsSr_sendMessage);
}

void Heavy_vintage::cReceive_TLyJyXDI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_gnwODBV7, 1, m, &cVar_gnwODBV7_sendMessage);
}

void Heavy_vintage::cReceive_dY1Cu2f6_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_2sliZiaJ, m);
}

void Heavy_vintage::cReceive_ail7dKVU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_CElh6Wwh, m);
}

void Heavy_vintage::cReceive_GTrPvZJG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_wVrXSQAI, HV_BINOP_MULTIPLY, 1, m, &cBinop_wVrXSQAI_sendMessage);
}

void Heavy_vintage::cReceive_GZ5wDtuk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_oElqb4BD, 0, m, &cVar_oElqb4BD_sendMessage);
}

void Heavy_vintage::cReceive_FiN0mVcx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_NhFqTQHH, 0, m, &cVar_NhFqTQHH_sendMessage);
}

void Heavy_vintage::cReceive_2phJeh4J_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_OcnLcDPV, 0, m, &cVar_OcnLcDPV_sendMessage);
}

void Heavy_vintage::cReceive_RPokKAFu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.5f, 0, m, &cBinop_p533Xne3_sendMessage);
}

void Heavy_vintage::cReceive_Xmm4NMxo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_GREATER_THAN, 0.5f, 0, m, &cBinop_bicZw5Sq_sendMessage);
}

void Heavy_vintage::cReceive_4drdiHkY_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_A81a2muI, 0, m, &cVar_A81a2muI_sendMessage);
}

void Heavy_vintage::cReceive_z7685M9T_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_yE8e7Pey, HV_BINOP_MULTIPLY, 0, m, &cBinop_yE8e7Pey_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MIN, 1.0f, 0, m, &cBinop_gPU0u8JW_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_QTopOByD, 0, m, &cVar_QTopOByD_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3000.0f, 0, m, &cBinop_erPMGQhx_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_RvVsoAd5, 0, m, &cVar_RvVsoAd5_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3000.0f, 0, m, &cBinop_4Se4QNzV_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 5.0f, 0, m, &cBinop_vYQ1FNuH_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3000.0f, 0, m, &cBinop_fb5o6cTm_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3000.0f, 0, m, &cBinop_RRHsRrQn_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3000.0f, 0, m, &cBinop_OlmymYxR_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3000.0f, 0, m, &cBinop_gATYDBIz_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 3000.0f, 0, m, &cBinop_2Jc5qpsd_sendMessage);
}

void Heavy_vintage::cReceive_TYx1GBX4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_cWQ0YnLo, m);
}

void Heavy_vintage::cReceive_YPIfH1pH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_HXrqhe4X, HV_BINOP_ADD, 1, m, &cBinop_HXrqhe4X_sendMessage);
}

void Heavy_vintage::cReceive_SoY09WAe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_db54pbq9, HV_BINOP_MULTIPLY, 1, m, &cBinop_db54pbq9_sendMessage);
}

void Heavy_vintage::cReceive_1yEpHBwE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_L6kYMbVA, HV_BINOP_ADD, 1, m, &cBinop_L6kYMbVA_sendMessage);
}

void Heavy_vintage::cReceive_uJ4lGujD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_m85LDFW9, 0, m, &cVar_m85LDFW9_sendMessage);
}

void Heavy_vintage::cReceive_PJiz0Y52_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_yE8e7Pey, HV_BINOP_MULTIPLY, 1, m, &cBinop_yE8e7Pey_sendMessage);
}

void Heavy_vintage::cReceive_fGqKIrOV_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_ytIEeaOZ, HV_BINOP_ADD, 1, m, &cBinop_ytIEeaOZ_sendMessage);
}

void Heavy_vintage::cReceive_ASccRqwS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1R92lhKx, HV_BINOP_MAX, 1, m, &cBinop_1R92lhKx_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_EYzR0x57, HV_BINOP_MAX, 1, m, &cBinop_EYzR0x57_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_OnAfF83i, HV_BINOP_MAX, 1, m, &cBinop_OnAfF83i_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_I8VMk0gg, HV_BINOP_MAX, 1, m, &cBinop_I8VMk0gg_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_wdb3MJXN, HV_BINOP_MAX, 1, m, &cBinop_wdb3MJXN_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_J0HmwkWc, HV_BINOP_MAX, 1, m, &cBinop_J0HmwkWc_sendMessage);
}

void Heavy_vintage::cReceive_ll06azJH_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_MhsqcdB0, HV_BINOP_MULTIPLY, 1, m, &cBinop_MhsqcdB0_sendMessage);
}

void Heavy_vintage::cReceive_kCkQXYfd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_HCr2raWH_sendMessage(_c, 0, m);
}

void Heavy_vintage::cReceive_vjNjrxxF_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cMsg_V0QZoph0_sendMessage(_c, 0, m);
}

void Heavy_vintage::cReceive_tNkP126W_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_DjLPbJtN, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_7cZcVfpH, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_FZwTO0g3, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_vbUX48zS, m);
}

void Heavy_vintage::cReceive_XOaDs0zo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_qdnh10ZR, m);
}

void Heavy_vintage::cReceive_NxiaH2Fe_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_Yr5rLByH, m);
}

void Heavy_vintage::cReceive_1srNp2pt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_2qeOY4iY, m);
}

void Heavy_vintage::cReceive_FEo7BI5g_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_z56tAK0E, m);
}

void Heavy_vintage::cReceive_g2qlKCac_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_4JyABTn5, 0, m, &cVar_4JyABTn5_sendMessage);
}

void Heavy_vintage::cReceive_I33IGnQE_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_QEq9Y6sa, m);
}

void Heavy_vintage::cReceive_ouIthtJu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gNxkX3Jt, HV_BINOP_MULTIPLY, 1, m, &cBinop_gNxkX3Jt_sendMessage);
}

void Heavy_vintage::cReceive_GdO5pSVZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_fUV2EBs7, HV_BINOP_MULTIPLY, 1, m, &cBinop_fUV2EBs7_sendMessage);
}

void Heavy_vintage::cReceive_9Es877sB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_Da2GphVd, HV_BINOP_MULTIPLY, 1, m, &cBinop_Da2GphVd_sendMessage);
}

void Heavy_vintage::cReceive_MJMm98ap_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_z4G4OFi5, 0, m, &cVar_z4G4OFi5_sendMessage);
}

void Heavy_vintage::cReceive_65ojEnrB_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_DIVIDE, 3000.0f, 0, m, &cBinop_mPAJDlH1_sendMessage);
}

void Heavy_vintage::cReceive_PtJDbt0o_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_JmugBmPL_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_XaJhoUYw_sendMessage);
}

void Heavy_vintage::cReceive_EFNzm86a_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_hlVhdduY, HV_BINOP_MULTIPLY, 1, m, &cBinop_hlVhdduY_sendMessage);
}

void Heavy_vintage::cReceive_QwhqxTlI_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_vJIPYeYa, HV_BINOP_MULTIPLY, 1, m, &cBinop_vJIPYeYa_sendMessage);
}

void Heavy_vintage::cReceive_j4ODnDAZ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_QngBp58k_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_IMY76ebF_sendMessage);
}

void Heavy_vintage::cReceive_L6BxnChT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_T8ukSxE7, 0, m, &cVar_T8ukSxE7_sendMessage);
}

void Heavy_vintage::cReceive_ca0kyQrl_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1wk1bzm6, HV_BINOP_MULTIPLY, 1, m, &cBinop_1wk1bzm6_sendMessage);
}

void Heavy_vintage::cReceive_KpoK7MDK_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_1QYouUTQ, HV_BINOP_MULTIPLY, 1, m, &cBinop_1QYouUTQ_sendMessage);
}

void Heavy_vintage::cReceive_MkTHiBR9_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_IAHgvkEG, HV_BINOP_MULTIPLY, 1, m, &cBinop_IAHgvkEG_sendMessage);
}

void Heavy_vintage::cReceive_FNS77adg_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_aBsh4G8l, HV_BINOP_MULTIPLY, 1, m, &cBinop_aBsh4G8l_sendMessage);
}

void Heavy_vintage::cReceive_sLWKVIcS_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_gUgXvxSF, HV_BINOP_MULTIPLY, 1, m, &cBinop_gUgXvxSF_sendMessage);
}

void Heavy_vintage::cReceive_9lyL2dGt_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_3zaWht0G, HV_BINOP_MULTIPLY, 0, m, &cBinop_3zaWht0G_sendMessage);
  cVar_onMessage(_c, &Context(_c)->cVar_yPAQLmrc, 0, m, &cVar_yPAQLmrc_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 5.0f, 0, m, &cBinop_oJzYmfjz_sendMessage);
  cCast_onMessage(_c, HV_CAST_FLOAT, 0, m, &cCast_GJeb3VqR_sendMessage);
  cCast_onMessage(_c, HV_CAST_BANG, 0, m, &cCast_CCo95wYX_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_eI40Tg2L, HV_BINOP_MULTIPLY, 1, m, &cBinop_eI40Tg2L_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_hc5VhCTc, HV_BINOP_ADD, 0, m, &cBinop_hc5VhCTc_sendMessage);
  cBinop_onMessage(_c, &Context(_c)->cBinop_jGeTmjEl, HV_BINOP_ADD, 0, m, &cBinop_jGeTmjEl_sendMessage);
}

void Heavy_vintage::cReceive_58vRckbz_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_TDxJTNAg, 0, m, &cVar_TDxJTNAg_sendMessage);
}

void Heavy_vintage::cReceive_lFcZFp2A_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_3zaWht0G, HV_BINOP_MULTIPLY, 1, m, &cBinop_3zaWht0G_sendMessage);
}

void Heavy_vintage::cReceive_jWk2FAOh_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_vGJWfv4b, 1, m, &cVar_vGJWfv4b_sendMessage);
}

void Heavy_vintage::cReceive_gCVDyKIv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_aKj1Toih, HV_BINOP_MULTIPLY, 1, m, &cBinop_aKj1Toih_sendMessage);
}

void Heavy_vintage::cReceive_1fYr3yRn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_o9ezG7Na, HV_BINOP_MULTIPLY, 1, m, &cBinop_o9ezG7Na_sendMessage);
}

void Heavy_vintage::cReceive_Jl0VJHcD_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_h62Mw3uw, HV_BINOP_MULTIPLY, 1, m, &cBinop_h62Mw3uw_sendMessage);
}

void Heavy_vintage::cReceive_pLxWDPGu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_E6f5M6tA, HV_BINOP_MULTIPLY, 1, m, &cBinop_E6f5M6tA_sendMessage);
}

void Heavy_vintage::cReceive_MzeVIbeJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_lPsDmGFe, 0, m, &cVar_lPsDmGFe_sendMessage);
}

void Heavy_vintage::cReceive_r53TijPA_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GIJvnikW, HV_BINOP_ADD, 0, m, &cBinop_GIJvnikW_sendMessage);
}

void Heavy_vintage::cReceive_MlGFvVeu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_H35JOoU2, m);
}

void Heavy_vintage::cReceive_bqq8fB8p_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_4XJtFWYl_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_e8pL8xVn_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, 0.5f, 0, m, &cBinop_9X2eSUMj_sendMessage);
  cMsg_DItOt6dj_sendMessage(_c, 0, m);
}

void Heavy_vintage::cReceive_O0wHugLb_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  sVarf_onMessage(_c, &Context(_c)->sVarf_PjTFX9Jo, m);
}

void Heavy_vintage::cReceive_33rOsyJ1_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSlice_onMessage(_c, &Context(_c)->cSlice_Gb7oTspV, 0, m, &cSlice_Gb7oTspV_sendMessage);
  cSlice_onMessage(_c, &Context(_c)->cSlice_gL6TBfb2, 0, m, &cSlice_gL6TBfb2_sendMessage);
  cSlice_onMessage(_c, &Context(_c)->cSlice_4lI0TJoi, 0, m, &cSlice_4lI0TJoi_sendMessage);
  cMsg_zqNxcN4u_sendMessage(_c, 0, m);
  cSlice_onMessage(_c, &Context(_c)->cSlice_4P3ClKwf, 0, m, &cSlice_4P3ClKwf_sendMessage);
  cSlice_onMessage(_c, &Context(_c)->cSlice_mbvpkOGh, 0, m, &cSlice_mbvpkOGh_sendMessage);
  cSlice_onMessage(_c, &Context(_c)->cSlice_EeH5jnDC, 0, m, &cSlice_EeH5jnDC_sendMessage);
  cMsg_K75Wt8ud_sendMessage(_c, 0, m);
  cSlice_onMessage(_c, &Context(_c)->cSlice_ij8y9xHH, 0, m, &cSlice_ij8y9xHH_sendMessage);
  cSlice_onMessage(_c, &Context(_c)->cSlice_7dxjqowT, 0, m, &cSlice_7dxjqowT_sendMessage);
  cSlice_onMessage(_c, &Context(_c)->cSlice_bg1I21fW, 0, m, &cSlice_bg1I21fW_sendMessage);
  cMsg_6cGL6h1T_sendMessage(_c, 0, m);
  cSlice_onMessage(_c, &Context(_c)->cSlice_aCNXXvTZ, 0, m, &cSlice_aCNXXvTZ_sendMessage);
  cSlice_onMessage(_c, &Context(_c)->cSlice_FPOWZ9RG, 0, m, &cSlice_FPOWZ9RG_sendMessage);
  cSlice_onMessage(_c, &Context(_c)->cSlice_xgwV0hon, 0, m, &cSlice_xgwV0hon_sendMessage);
  cMsg_fVVdSoWX_sendMessage(_c, 0, m);
  cSlice_onMessage(_c, &Context(_c)->cSlice_eZk0N5Bn, 0, m, &cSlice_eZk0N5Bn_sendMessage);
  cSlice_onMessage(_c, &Context(_c)->cSlice_JsQmCNcA, 0, m, &cSlice_JsQmCNcA_sendMessage);
  cSlice_onMessage(_c, &Context(_c)->cSlice_7HeK6cKg, 0, m, &cSlice_7HeK6cKg_sendMessage);
  cMsg_JX9AntEW_sendMessage(_c, 0, m);
}

void Heavy_vintage::cReceive_LCtCNvFP_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_E77JgY0v, 0, m, &cVar_E77JgY0v_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_aAPm5IDk_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 1.0f, 0, m, &cBinop_K9ADZbPo_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 2.0f, 0, m, &cBinop_OrKzd8pr_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 3.0f, 0, m, &cBinop_jlS0Qg7E_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 4.0f, 0, m, &cBinop_319AD2NI_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_Ha71y8C1_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 1.0f, 0, m, &cBinop_CobsnYU4_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 2.0f, 0, m, &cBinop_ghE8YAzR_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 3.0f, 0, m, &cBinop_8qTKl6q4_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 4.0f, 0, m, &cBinop_XwUX5r5l_sendMessage);
}

void Heavy_vintage::cReceive_73o1VJ40_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_dulkEnep_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_vRICwztO, m);
}

void Heavy_vintage::cReceive_R4xwbjWU_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 0.0f, 0, m, &cBinop_PKcYXXbc_sendMessage);
  cBinop_k_onMessage(_c, NULL, HV_BINOP_EQ, 1.0f, 0, m, &cBinop_oPGUqTWF_sendMessage);
}

void Heavy_vintage::cReceive_m59ZTkMd_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cSend_SEF2R9Pq_sendMessage(_c, 0, m);
  sVarf_onMessage(_c, &Context(_c)->sVarf_RbVXcjyK, m);
}

void Heavy_vintage::cReceive_xw0vJzh4_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_vT9L6pWf, 1, m, &cVar_vT9L6pWf_sendMessage);
}

void Heavy_vintage::cReceive_PEOJLcvT_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_gtXQsBWf, 1, m, &cVar_gtXQsBWf_sendMessage);
}

void Heavy_vintage::cReceive_umJh32Gv_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_1VAN6z9s, 1, m, &cVar_1VAN6z9s_sendMessage);
}

void Heavy_vintage::cReceive_lI2ayQ8f_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_SwdaYCfe, 1, m, &cVar_SwdaYCfe_sendMessage);
}

void Heavy_vintage::cReceive_aXyTE66k_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_HHfy5zLk, 1, m, &cVar_HHfy5zLk_sendMessage);
}

void Heavy_vintage::cReceive_LFuh3K54_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_sHbjotby, 1, m, &cVar_sHbjotby_sendMessage);
}

void Heavy_vintage::cReceive_FSp8Xocr_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_LXiV3v59, 1, m, &cVar_LXiV3v59_sendMessage);
}

void Heavy_vintage::cReceive_6PoJpNDk_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_S7lHX4M2, 1, m, &cVar_S7lHX4M2_sendMessage);
}

void Heavy_vintage::cReceive_Gix5Jf01_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cIf_onMessage(_c, &Context(_c)->cIf_b53SSlNs, 0, m, &cIf_b53SSlNs_sendMessage);
}

void Heavy_vintage::cReceive_4WfmPp07_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_k_onMessage(_c, NULL, HV_BINOP_MULTIPLY, -1.0f, 0, m, &cBinop_EIH611vN_sendMessage);
  sVarf_onMessage(_c, &Context(_c)->sVarf_RrbRI69S, m);
}

void Heavy_vintage::cReceive_BuqCZAw7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_FHJn6Eoh, 1, m, &cVar_FHJn6Eoh_sendMessage);
}

void Heavy_vintage::cReceive_2jhzc1e2_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_KLIw7akE, 1, m, &cVar_KLIw7akE_sendMessage);
}

void Heavy_vintage::cReceive_nopT9mAL_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ndQLrA9b, 1, m, &cVar_ndQLrA9b_sendMessage);
}

void Heavy_vintage::cReceive_9qw2oHvJ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_Hxjms4ry, 1, m, &cVar_Hxjms4ry_sendMessage);
}

void Heavy_vintage::cReceive_MeeK2bNQ_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_ndgXFgUT, 1, m, &cVar_ndgXFgUT_sendMessage);
}

void Heavy_vintage::cReceive_EmnXmuq7_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_21gyhCIH, 1, m, &cVar_21gyhCIH_sendMessage);
}

void Heavy_vintage::cReceive_t7DemTu8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_DoH0Zxk3, 1, m, &cVar_DoH0Zxk3_sendMessage);
}

void Heavy_vintage::cReceive_GC7yMKIo_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_bdiGOsaI, 1, m, &cVar_bdiGOsaI_sendMessage);
}

void Heavy_vintage::cReceive_nmTA9RFp_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_XI9h8DpQ, 1, m, &cVar_XI9h8DpQ_sendMessage);
}

void Heavy_vintage::cReceive_ZkBk1ScM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_iN1go2V3, 1, m, &cVar_iN1go2V3_sendMessage);
}

void Heavy_vintage::cReceive_d7AEBMBn_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_wqEWFTQQ, 1, m, &cVar_wqEWFTQQ_sendMessage);
}

void Heavy_vintage::cReceive_0PQAbhbu_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_lfNz3dtI, 1, m, &cVar_lfNz3dtI_sendMessage);
}

void Heavy_vintage::cReceive_Z2tXdES8_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_4zvLwcGz, HV_BINOP_GREATER_THAN, 1, m, &cBinop_4zvLwcGz_sendMessage);
}

void Heavy_vintage::cReceive_wsMQnOJM_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_GY5fKQ63, HV_BINOP_GREATER_THAN, 1, m, &cBinop_GY5fKQ63_sendMessage);
}

void Heavy_vintage::cReceive_9vCZiQYs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_yFw5uKn7, HV_BINOP_GREATER_THAN, 1, m, &cBinop_yFw5uKn7_sendMessage);
}

void Heavy_vintage::cReceive_PRJshjXs_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_0Tf6bQlV, HV_BINOP_GREATER_THAN, 1, m, &cBinop_0Tf6bQlV_sendMessage);
}

void Heavy_vintage::cReceive_f2jXBIms_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cBinop_onMessage(_c, &Context(_c)->cBinop_jfSqA9CD, HV_BINOP_GREATER_THAN, 1, m, &cBinop_jfSqA9CD_sendMessage);
}

void Heavy_vintage::cReceive_w1SHkslx_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_KtVRYFel, 1, m, &cVar_KtVRYFel_sendMessage);
}

void Heavy_vintage::cReceive_w5IdHZEG_sendMessage(HeavyContextInterface *_c, int letIn, const HvMessage *m) {
  cVar_onMessage(_c, &Context(_c)->cVar_7nFZSIhQ, 1, m, &cVar_7nFZSIhQ_sendMessage);
}




/*
 * Context Process Implementation
 */

int Heavy_vintage::process(float **inputBuffers, float **outputBuffers, int n) {
  while (hLp_hasData(&inQueue)) {
    hv_uint32_t numBytes = 0;
    ReceiverMessagePair *p = reinterpret_cast<ReceiverMessagePair *>(hLp_getReadBuffer(&inQueue, &numBytes));
    hv_assert(numBytes >= sizeof(ReceiverMessagePair));
    scheduleMessageForReceiver(p->receiverHash, &p->msg);
    hLp_consume(&inQueue);
  }
  const int n4 = n & ~HV_N_SIMD_MASK; // ensure that the block size is a multiple of HV_N_SIMD

  // temporary signal vars
  hv_bufferf_t Bf0, Bf1, Bf2, Bf3, Bf4, Bf5, Bf6, Bf7, Bf8, Bf9;
  hv_bufferi_t Bi0, Bi1;

  // input and output vars
  hv_bufferf_t O0, O1, O2, O3;

  // declare and init the zero buffer
  hv_bufferf_t ZERO; __hv_zero_f(VOf(ZERO));

  hv_uint32_t nextBlock = blockStartTimestamp;
  for (int n = 0; n < n4; n += HV_N_SIMD) {

    // process all of the messages for this block
    nextBlock += HV_N_SIMD;
    while (mq_hasMessageBefore(&mq, nextBlock)) {
      MessageNode *const node = mq_peek(&mq);
      node->sendMessage(this, node->let, node->m);
      mq_pop(&mq);
    }

    

    // zero output buffers
    __hv_zero_f(VOf(O0));
    __hv_zero_f(VOf(O1));
    __hv_zero_f(VOf(O2));
    __hv_zero_f(VOf(O3));

    // process all signal functions
    __hv_tabwrite_f(&sTabwrite_GVcqZ8Ey, VIf(ZERO));
    __hv_tabwrite_f(&sTabwrite_bJcoHcsf, VIf(ZERO));
    __hv_varread_f(&sVarf_cWQ0YnLo, VOf(Bf0));
    __hv_varread_f(&sVarf_CV1OXHBk, VOf(Bf1));
    __hv_varread_f(&sVarf_1Xq0JqVr, VOf(Bf2));
    __hv_mul_f(VIf(Bf1), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_r03RD84q, VOf(Bf1));
    __hv_rpole_f(&sRPole_DgnzdRxY, VIf(Bf2), VIf(Bf1), VOf(Bf1));
    __hv_varread_f(&sVarf_K1KtPmJ1, VOf(Bf2));
    __hv_varread_f(&sVarf_xu1GLh5C, VOf(Bf3));
    __hv_mul_f(VIf(Bf2), VIf(Bf3), VOf(Bf3));
    __hv_varread_f(&sVarf_OJwMOqOG, VOf(Bf2));
    __hv_rpole_f(&sRPole_jTBzGg5x, VIf(Bf3), VIf(Bf2), VOf(Bf2));
    __hv_add_f(VIf(Bf1), VIf(Bf2), VOf(Bf2));
    __hv_div_f(VIf(Bf0), VIf(Bf2), VOf(Bf2));
    __hv_var_k_f(VOf(Bf0), 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f);
    __hv_mul_f(VIf(Bf2), VIf(Bf0), VOf(Bf0));
    __hv_sample_f(this, &sSample_AaUiJZYW, VIf(Bf0), &sSample_AaUiJZYW_sendMessage);
    __hv_varread_f(&sVarf_AMyLC8xp, VOf(Bf0));
    __hv_tabwrite_f(&sTabwrite_pic0KWLz, VIf(Bf0));
    __hv_varread_f(&sVarf_EjZ9Ji34, VOf(Bf0));
    __hv_varread_f(&sVarf_XhYqqxNe, VOf(Bf2));
    __hv_mul_f(VIf(Bf0), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_6MAvUZP2, VOf(Bf0));
    __hv_rpole_f(&sRPole_zRh9F1K9, VIf(Bf2), VIf(Bf0), VOf(Bf0));
    __hv_var_k_f(VOf(Bf0), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_varread_f(&sVarf_J8XWBqwp, VOf(Bf0));
    __hv_tabwrite_f(&sTabwrite_Fwt7qo9Y, VIf(Bf0));
    __hv_tabread_f(&sTabread_tYpYFCCP, VOf(Bf0));
    __hv_sample_f(this, &sSample_LhOimvmB, VIf(Bf0), &sSample_LhOimvmB_sendMessage);
    __hv_line_f(&sLine_dmBbIvcK, VOf(Bf2));
    __hv_varread_f(&sVarf_vRICwztO, VOf(Bf1));
    __hv_sample_f(this, &sSample_uFs0G4bm, VIf(Bf0), &sSample_uFs0G4bm_sendMessage);
    __hv_line_f(&sLine_ef7vUgTB, VOf(Bf0));
    __hv_varread_f(&sVarf_EQSbzAOM, VOf(Bf3));
    __hv_mul_f(VIf(Bf0), VIf(Bf3), VOf(Bf3));
    __hv_fma_f(VIf(Bf2), VIf(Bf1), VIf(Bf3), VOf(Bf3));
    __hv_sample_f(this, &sSample_aaZ1WNYI, VIf(Bf3), &sSample_aaZ1WNYI_sendMessage);
    __hv_tabread_f(&sTabread_IMqL7L0O, VOf(Bf3));
    __hv_tabread_f(&sTabread_uFIFN5uA, VOf(Bf1));
    __hv_sub_f(VIf(Bf3), VIf(Bf1), VOf(Bf1));
    __hv_varread_f(&sVarf_P12ladtV, VOf(Bf3));
    __hv_mul_f(VIf(Bf1), VIf(Bf3), VOf(Bf3));
    __hv_varread_f(&sVarf_7WV0MRjH, VOf(Bf1));
    __hv_rpole_f(&sRPole_37W8668C, VIf(Bf3), VIf(Bf1), VOf(Bf1));
    __hv_sample_f(this, &sSample_ADcZdxBn, VIf(Bf1), &sSample_ADcZdxBn_sendMessage);
    __hv_varread_f(&sVarf_dBptMTEv, VOf(Bf1));
    __hv_varread_f(&sVarf_G99tuCKh, VOf(Bf3));
    __hv_line_f(&sLine_kk16LFZD, VOf(Bf2));
    __hv_line_f(&sLine_TjIUbf5l, VOf(Bf0));
    __hv_mul_f(VIf(Bf1), VIf(Bf0), VOf(Bf0));
    __hv_fma_f(VIf(Bf3), VIf(Bf2), VIf(Bf0), VOf(Bf0));
    __hv_varwrite_f(&sVarf_4wM5Jkix, VIf(Bf0));
    __hv_varwrite_f(&sVarf_MJ6HxjHV, VIf(Bf0));
    __hv_varread_f(&sVarf_zYwrbatH, VOf(Bf0));
    __hv_line_f(&sLine_HPNnJe5O, VOf(Bf2));
    __hv_line_f(&sLine_MVi93XPI, VOf(Bf2));
    __hv_mul_f(VIf(Bf0), VIf(Bf2), VOf(Bf2));
    __hv_varwrite_f(&sVarf_JygffRoO, VIf(Bf2));
    __hv_varread_f(&sVarf_vdPqovzQ, VOf(Bf2));
    __hv_line_f(&sLine_DiRDq6Tp, VOf(Bf0));
    __hv_line_f(&sLine_IMVCVvpX, VOf(Bf0));
    __hv_mul_f(VIf(Bf2), VIf(Bf0), VOf(Bf0));
    __hv_varwrite_f(&sVarf_0vf8RJBo, VIf(Bf0));
    __hv_tabread_f(&sTabread_mfIfrrL3, VOf(Bf0));
    __hv_tabread_f(&sTabread_wPCrdywF, VOf(Bf2));
    __hv_sub_f(VIf(Bf0), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_QgZQg89F, VOf(Bf0));
    __hv_mul_f(VIf(Bf2), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_1sSeO2V9, VOf(Bf2));
    __hv_rpole_f(&sRPole_FqSLIcTq, VIf(Bf0), VIf(Bf2), VOf(Bf2));
    __hv_sample_f(this, &sSample_3alfMv4Y, VIf(Bf2), &sSample_3alfMv4Y_sendMessage);
    __hv_varread_f(&sVarf_QF39e8Uk, VOf(Bf2));
    __hv_varwrite_f(&sVarf_3wlCZWJf, VIf(Bf2));
    __hv_varread_f(&sVarf_qdnh10ZR, VOf(Bf2));
    __hv_sample_f(this, &sSample_H1Gy4jCq, VIf(Bf2), &sSample_H1Gy4jCq_sendMessage);
    __hv_varread_f(&sVarf_knJpKTRP, VOf(Bf2));
    __hv_mul_f(VIf(ZERO), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_QuGAkXsv, VOf(Bf0));
    __hv_rpole_f(&sRPole_DZx6ICcH, VIf(Bf2), VIf(Bf0), VOf(Bf0));
    __hv_phasor_f(&sPhasor_kC8FzOMm, VIf(Bf0), VOf(Bf2));
    __hv_var_k_f(VOf(Bf3), 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f);
    __hv_var_k_f(VOf(Bf1), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_fms_f(VIf(Bf2), VIf(Bf3), VIf(Bf1), VOf(Bf1));
    __hv_var_k_f(VOf(Bf3), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_min_f(VIf(Bf1), VIf(Bf3), VOf(Bf3));
    __hv_zero_f(VOf(Bf1));
    __hv_max_f(VIf(Bf3), VIf(Bf1), VOf(Bf1));
    __hv_neg_f(VIf(Bf0), VOf(Bf0));
    __hv_phasor_f(&sPhasor_ptqLgw6i, VIf(Bf0), VOf(Bf0));
    __hv_var_k_f(VOf(Bf3), 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f);
    __hv_var_k_f(VOf(Bf2), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_fms_f(VIf(Bf0), VIf(Bf3), VIf(Bf2), VOf(Bf2));
    __hv_var_k_f(VOf(Bf3), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_min_f(VIf(Bf2), VIf(Bf3), VOf(Bf3));
    __hv_zero_f(VOf(Bf2));
    __hv_max_f(VIf(Bf3), VIf(Bf2), VOf(Bf2));
    __hv_add_f(VIf(Bf1), VIf(Bf2), VOf(Bf2));
    __hv_var_k_f(VOf(Bf1), 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f);
    __hv_sub_f(VIf(Bf2), VIf(Bf1), VOf(Bf1));
    __hv_var_k_f(VOf(Bf2), 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f, 2.0f);
    __hv_mul_f(VIf(Bf1), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_z56tAK0E, VOf(Bf1));
    __hv_mul_f(VIf(Bf2), VIf(Bf1), VOf(Bf1));
    __hv_neg_f(VIf(Bf1), VOf(Bf1));
    __hv_var_k_f(VOf(Bf2), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_add_f(VIf(Bf1), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_QEq9Y6sa, VOf(Bf1));
    __hv_mul_f(VIf(Bf2), VIf(Bf1), VOf(Bf1));
    __hv_exp_f(VIf(Bf1), VOf(Bf1));
    __hv_varread_f(&sVarf_Yr5rLByH, VOf(Bf2));
    __hv_varread_f(&sVarf_2qeOY4iY, VOf(Bf3));
    __hv_fma_f(VIf(Bf1), VIf(Bf2), VIf(Bf3), VOf(Bf3));
    __hv_varwrite_f(&sVarf_x2ctSsZM, VIf(Bf3));
    __hv_varread_f(&sVarf_RbVXcjyK, VOf(Bf3));
    __hv_var_k_f(VOf(Bf2), 3000.0f, 3000.0f, 3000.0f, 3000.0f, 3000.0f, 3000.0f, 3000.0f, 3000.0f);
    __hv_var_k_f(VOf(Bf1), 1000.0f, 1000.0f, 1000.0f, 1000.0f, 1000.0f, 1000.0f, 1000.0f, 1000.0f);
    __hv_fma_f(VIf(Bf3), VIf(Bf2), VIf(Bf1), VOf(Bf1));
    __hv_varread_f(&sVarf_eytmQCIP, VOf(Bf2));
    __hv_varread_f(&sVarf_YmZGN8sK, VOf(Bf0));
    __hv_mul_f(VIf(Bf2), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_052u5ytD, VOf(Bf2));
    __hv_rpole_f(&sRPole_TKjDgFN5, VIf(Bf0), VIf(Bf2), VOf(Bf2));
    __hv_div_f(VIf(Bf1), VIf(Bf2), VOf(Bf2));
    __hv_phasor_f(&sPhasor_PjFHHCb7, VIf(Bf2), VOf(Bf1));
    __hv_var_k_f(VOf(Bf0), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_var_k_f(VOf(Bf4), 3.0f, 3.0f, 3.0f, 3.0f, 3.0f, 3.0f, 3.0f, 3.0f);
    __hv_mul_f(VIf(Bf1), VIf(Bf4), VOf(Bf4));
    __hv_floor_f(VIf(Bf4), VOf(Bf1));
    __hv_sub_f(VIf(Bf4), VIf(Bf1), VOf(Bf1));
    __hv_floor_f(VIf(Bf1), VOf(Bf4));
    __hv_sub_f(VIf(Bf1), VIf(Bf4), VOf(Bf4));
    __hv_var_k_f(VOf(Bf1), 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f);
    __hv_sub_f(VIf(Bf4), VIf(Bf1), VOf(Bf1));
    __hv_abs_f(VIf(Bf1), VOf(Bf1));
    __hv_var_k_f(VOf(Bf4), 0.25f, 0.25f, 0.25f, 0.25f, 0.25f, 0.25f, 0.25f, 0.25f);
    __hv_sub_f(VIf(Bf1), VIf(Bf4), VOf(Bf4));
    __hv_var_k_f(VOf(Bf1), 6.28319f, 6.28319f, 6.28319f, 6.28319f, 6.28319f, 6.28319f, 6.28319f, 6.28319f);
    __hv_mul_f(VIf(Bf4), VIf(Bf1), VOf(Bf1));
    __hv_mul_f(VIf(Bf1), VIf(Bf1), VOf(Bf4));
    __hv_mul_f(VIf(Bf1), VIf(Bf4), VOf(Bf5));
    __hv_mul_f(VIf(Bf5), VIf(Bf4), VOf(Bf4));
    __hv_var_k_f(VOf(Bf6), 0.00784314f, 0.00784314f, 0.00784314f, 0.00784314f, 0.00784314f, 0.00784314f, 0.00784314f, 0.00784314f);
    __hv_var_k_f(VOf(Bf7), 0.166667f, 0.166667f, 0.166667f, 0.166667f, 0.166667f, 0.166667f, 0.166667f, 0.166667f);
    __hv_mul_f(VIf(Bf5), VIf(Bf7), VOf(Bf7));
    __hv_sub_f(VIf(Bf1), VIf(Bf7), VOf(Bf7));
    __hv_fma_f(VIf(Bf4), VIf(Bf6), VIf(Bf7), VOf(Bf7));
    __hv_var_k_f(VOf(Bf6), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_fma_f(VIf(Bf7), VIf(Bf7), VIf(Bf6), VOf(Bf6));
    __hv_div_f(VIf(Bf0), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf0), 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f);
    __hv_sub_f(VIf(Bf6), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_Rn9CDHrh, VOf(Bf6));
    __hv_mul_f(VIf(Bf0), VIf(Bf6), VOf(Bf6));
    __hv_varread_i(&sVari_kCn9obLq, VOi(Bi0));
    __hv_var_k_i(VOi(Bi1), 16807, 16807, 16807, 16807, 16807, 16807, 16807, 16807);
    __hv_mul_i(VIi(Bi0), VIi(Bi1), VOi(Bi1));
    __hv_cast_if(VIi(Bi1), VOf(Bf0));
    __hv_var_k_f(VOf(Bf7), 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f);
    __hv_mul_f(VIf(Bf0), VIf(Bf7), VOf(Bf7));
    __hv_varwrite_i(&sVari_kCn9obLq, VIi(Bi1));
    __hv_var_k_f(VOf(Bf0), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_sample_f(this, &sSample_75zWQsxO, VIf(Bf0), &sSample_75zWQsxO_sendMessage);
    __hv_varread_f(&sVarf_NKGIsr5B, VOf(Bf0));
    __hv_mul_f(VIf(Bf7), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_vkj0Uvo9, VOf(Bf7));
    __hv_rpole_f(&sRPole_mcdNcHx1, VIf(Bf0), VIf(Bf7), VOf(Bf7));
    __hv_phasor_k_f(&sPhasor_r9vufu6O, VOf(Bf0));
    __hv_del1_f(&sDel1_tdlfrjPU, VIf(Bf0), VOf(Bf4));
    __hv_lt_f(VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_samphold_f(&sSamphold_CPKtZsEW, VIf(Bf7), VIf(Bf4), VOf(Bf4));
    __hv_var_k_f(VOf(Bf7), 5.0f, 5.0f, 5.0f, 5.0f, 5.0f, 5.0f, 5.0f, 5.0f);
    __hv_mul_f(VIf(Bf4), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_GklIvEoG, VOf(Bf4));
    __hv_mul_f(VIf(Bf7), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_mVY14P8w, VOf(Bf7));
    __hv_rpole_f(&sRPole_pbJGwFvg, VIf(Bf4), VIf(Bf7), VOf(Bf7));
    __hv_add_f(VIf(Bf7), VIf(Bf2), VOf(Bf4));
    __hv_phasor_f(&sPhasor_sCeV38eg, VIf(Bf4), VOf(Bf4));
    __hv_mul_f(VIf(Bf4), VIf(Bf4), VOf(Bf4));
    __hv_varread_i(&sVari_UKkmlpYq, VOi(Bi1));
    __hv_var_k_i(VOi(Bi0), 16807, 16807, 16807, 16807, 16807, 16807, 16807, 16807);
    __hv_mul_i(VIi(Bi1), VIi(Bi0), VOi(Bi0));
    __hv_cast_if(VIi(Bi0), VOf(Bf0));
    __hv_var_k_f(VOf(Bf1), 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f);
    __hv_mul_f(VIf(Bf0), VIf(Bf1), VOf(Bf1));
    __hv_varwrite_i(&sVari_UKkmlpYq, VIi(Bi0));
    __hv_biquad_k_f(&sBiquad_k_aTyH5yhS, VIf(Bf1), VOf(Bf1));
    __hv_varread_f(&sVarf_9IB7f66y, VOf(Bf0));
    __hv_varread_f(&sVarf_MZ0BRYik, VOf(Bf5));
    __hv_fma_f(VIf(Bf1), VIf(Bf0), VIf(Bf5), VOf(Bf5));
    __hv_fma_f(VIf(Bf4), VIf(Bf4), VIf(Bf5), VOf(Bf5));
    __hv_add_f(VIf(Bf6), VIf(Bf5), VOf(Bf6));
    __hv_var_k_f(VOf(Bf4), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_sub_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_var_k_f(VOf(Bf6), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_min_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf4), -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    __hv_max_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_zjTjowhF, VOf(Bf6));
    __hv_rpole_f(&sRPole_kssZ5l8d, VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf4), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_del1_f(&sDel1_2JK7Ok4Z, VIf(Bf6), VOf(Bf0));
    __hv_mul_f(VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_sub_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_ujiAakWn, VOf(Bf6));
    __hv_mul_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf4), 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f);
    __hv_mul_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_aovYZCYm, VOf(Bf6));
    __hv_mul_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_vST4xzQG, VOf(Bf4));
    __hv_rpole_f(&sRPole_MQXnP08c, VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_dfzAVQvk, VOf(Bf6));
    __hv_mul_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_IWPt88Ym, VOf(Bf4));
    __hv_rpole_f(&sRPole_JuECiiMI, VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_H35JOoU2, VOf(Bf6));
    __hv_varread_f(&sVarf_n4k8BmsE, VOf(Bf0));
    __hv_mul_f(VIf(Bf6), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_ueVahKuR, VOf(Bf6));
    __hv_rpole_f(&sRPole_ta9bw9Q0, VIf(Bf0), VIf(Bf6), VOf(Bf6));
    __hv_mul_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_varwrite_f(&sVarf_dBptMTEv, VIf(Bf6));
    __hv_var_k_f(VOf(Bf6), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_varread_f(&sVarf_fjydPBnu, VOf(Bf4));
    __hv_varread_f(&sVarf_Fq11We7g, VOf(Bf0));
    __hv_mul_f(VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_oaAiVuxi, VOf(Bf4));
    __hv_rpole_f(&sRPole_LkMCRUkj, VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_phasor_f(&sPhasor_sYWBIXNB, VIf(Bf4), VOf(Bf4));
    __hv_var_k_f(VOf(Bf0), 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f, 0.5f);
    __hv_sub_f(VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_abs_f(VIf(Bf0), VOf(Bf0));
    __hv_var_k_f(VOf(Bf4), 0.25f, 0.25f, 0.25f, 0.25f, 0.25f, 0.25f, 0.25f, 0.25f);
    __hv_sub_f(VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_var_k_f(VOf(Bf0), 6.283185307179586f, 6.283185307179586f, 6.283185307179586f, 6.283185307179586f, 6.283185307179586f, 6.283185307179586f, 6.283185307179586f, 6.283185307179586f);
    __hv_mul_f(VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_mul_f(VIf(Bf0), VIf(Bf0), VOf(Bf4));
    __hv_mul_f(VIf(Bf0), VIf(Bf4), VOf(Bf1));
    __hv_mul_f(VIf(Bf1), VIf(Bf4), VOf(Bf4));
    __hv_var_k_f(VOf(Bf8), 0.007833333333333f, 0.007833333333333f, 0.007833333333333f, 0.007833333333333f, 0.007833333333333f, 0.007833333333333f, 0.007833333333333f, 0.007833333333333f);
    __hv_var_k_f(VOf(Bf9), -0.166666666666667f, -0.166666666666667f, -0.166666666666667f, -0.166666666666667f, -0.166666666666667f, -0.166666666666667f, -0.166666666666667f, -0.166666666666667f);
    __hv_fma_f(VIf(Bf1), VIf(Bf9), VIf(Bf0), VOf(Bf0));
    __hv_fma_f(VIf(Bf4), VIf(Bf8), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_csIvMsXT, VOf(Bf8));
    __hv_mul_f(VIf(Bf0), VIf(Bf8), VOf(Bf8));
    __hv_var_k_f(VOf(Bf0), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_fma_f(VIf(Bf8), VIf(Bf8), VIf(Bf0), VOf(Bf0));
    __hv_div_f(VIf(Bf6), VIf(Bf0), VOf(Bf0));
    __hv_var_k_f(VOf(Bf6), 0.6f, 0.6f, 0.6f, 0.6f, 0.6f, 0.6f, 0.6f, 0.6f);
    __hv_mul_f(VIf(Bf0), VIf(Bf6), VOf(Bf6));
    __hv_varread_i(&sVari_erM6XHKq, VOi(Bi0));
    __hv_var_k_i(VOi(Bi1), 16807, 16807, 16807, 16807, 16807, 16807, 16807, 16807);
    __hv_mul_i(VIi(Bi0), VIi(Bi1), VOi(Bi1));
    __hv_cast_if(VIi(Bi1), VOf(Bf8));
    __hv_var_k_f(VOf(Bf4), 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f);
    __hv_mul_f(VIf(Bf8), VIf(Bf4), VOf(Bf4));
    __hv_varwrite_i(&sVari_erM6XHKq, VIi(Bi1));
    __hv_biquad_k_f(&sBiquad_k_Btb62z5F, VIf(Bf4), VOf(Bf4));
    __hv_fma_f(VIf(Bf6), VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_5x9KmUtI, VOf(Bf4));
    __hv_varread_f(&sVarf_4DjbxHiJ, VOf(Bf6));
    __hv_mul_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_l4oSIBiT, VOf(Bf4));
    __hv_rpole_f(&sRPole_MOhexN7O, VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_mul_f(VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_Tt3qsarl, VOf(Bf0));
    __hv_rpole_f(&sRPole_WN0OSiEL, VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_var_k_f(VOf(Bf4), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_del1_f(&sDel1_umYrGqnS, VIf(Bf0), VOf(Bf6));
    __hv_mul_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_sub_f(VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_PdJiMpkW, VOf(Bf0));
    __hv_mul_f(VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_var_k_f(VOf(Bf4), 3.0f, 3.0f, 3.0f, 3.0f, 3.0f, 3.0f, 3.0f, 3.0f);
    __hv_mul_f(VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_PjTFX9Jo, VOf(Bf0));
    __hv_varread_f(&sVarf_EcEsMzUO, VOf(Bf6));
    __hv_mul_f(VIf(Bf0), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_6Mqq58VT, VOf(Bf0));
    __hv_rpole_f(&sRPole_xneM0gdD, VIf(Bf6), VIf(Bf0), VOf(Bf0));
    __hv_mul_f(VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_varwrite_f(&sVarf_G99tuCKh, VIf(Bf0));
    __hv_var_k_f(VOf(Bf0), 0.2f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f);
    __hv_sub_f(VIf(Bf5), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_D1wT1HOd, VOf(Bf5));
    __hv_varread_f(&sVarf_QyLWP2qE, VOf(Bf4));
    __hv_mul_f(VIf(Bf5), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_7q6M4DPk, VOf(Bf5));
    __hv_rpole_f(&sRPole_xybPDKNl, VIf(Bf4), VIf(Bf5), VOf(Bf5));
    __hv_mul_f(VIf(Bf0), VIf(Bf5), VOf(Bf5));
    __hv_varread_i(&sVari_VhDeqDSF, VOi(Bi1));
    __hv_var_k_i(VOi(Bi0), 16807, 16807, 16807, 16807, 16807, 16807, 16807, 16807);
    __hv_mul_i(VIi(Bi1), VIi(Bi0), VOi(Bi0));
    __hv_cast_if(VIi(Bi0), VOf(Bf4));
    __hv_var_k_f(VOf(Bf6), 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f);
    __hv_mul_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_varwrite_i(&sVari_VhDeqDSF, VIi(Bi0));
    __hv_biquad_k_f(&sBiquad_k_ulzMELzo, VIf(Bf6), VOf(Bf4));
    __hv_biquad_k_f(&sBiquad_k_LJSveXR4, VIf(Bf6), VOf(Bf6));
    __hv_add_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_mul_f(VIf(Bf5), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_fhBjkBTU, VOf(Bf5));
    __hv_rpole_f(&sRPole_lvzdBYXQ, VIf(Bf6), VIf(Bf5), VOf(Bf5));
    __hv_var_k_f(VOf(Bf6), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_del1_f(&sDel1_xQPndOS1, VIf(Bf5), VOf(Bf4));
    __hv_mul_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_sub_f(VIf(Bf5), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_Lxt0ZFlT, VOf(Bf5));
    __hv_mul_f(VIf(Bf6), VIf(Bf5), VOf(Bf5));
    __hv_varread_f(&sVarf_NH33uQr0, VOf(Bf6));
    __hv_mul_f(VIf(Bf5), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_z22DZRQP, VOf(Bf5));
    __hv_rpole_f(&sRPole_hNXDG9uq, VIf(Bf6), VIf(Bf5), VOf(Bf5));
    __hv_varread_f(&sVarf_M2T8mXIv, VOf(Bf6));
    __hv_mul_f(VIf(Bf5), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_hffrWqsu, VOf(Bf5));
    __hv_rpole_f(&sRPole_QCYMNoTu, VIf(Bf6), VIf(Bf5), VOf(Bf5));
    __hv_var_k_f(VOf(Bf6), 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f);
    __hv_mul_f(VIf(Bf5), VIf(Bf6), VOf(Bf6));
    __hv_varwrite_f(&sVarf_vdPqovzQ, VIf(Bf6));
    __hv_varread_f(&sVarf_L7eQpDWK, VOf(Bf6));
    __hv_var_k_f(VOf(Bf5), 0.2f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f, 0.2f);
    __hv_mul_f(VIf(Bf6), VIf(Bf5), VOf(Bf5));
    __hv_varread_f(&sVarf_Ma7ggWwd, VOf(Bf6));
    __hv_mul_f(VIf(Bf5), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_TLxLGZWC, VOf(Bf5));
    __hv_rpole_f(&sRPole_NzyY22aA, VIf(Bf6), VIf(Bf5), VOf(Bf5));
    __hv_varread_i(&sVari_ehBAl8Og, VOi(Bi0));
    __hv_var_k_i(VOi(Bi1), 16807, 16807, 16807, 16807, 16807, 16807, 16807, 16807);
    __hv_mul_i(VIi(Bi0), VIi(Bi1), VOi(Bi1));
    __hv_cast_if(VIi(Bi1), VOf(Bf6));
    __hv_var_k_f(VOf(Bf4), 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f, 4.65661e-10f);
    __hv_mul_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_varwrite_i(&sVari_ehBAl8Og, VIi(Bi1));
    __hv_mul_f(VIf(Bf5), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_dOX077wa, VOf(Bf5));
    __hv_rpole_f(&sRPole_5cKCHrcO, VIf(Bf4), VIf(Bf5), VOf(Bf5));
    __hv_var_k_f(VOf(Bf4), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_del1_f(&sDel1_Mf9fwBQw, VIf(Bf5), VOf(Bf6));
    __hv_mul_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_sub_f(VIf(Bf5), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_peA7RRFQ, VOf(Bf5));
    __hv_mul_f(VIf(Bf4), VIf(Bf5), VOf(Bf5));
    __hv_var_k_f(VOf(Bf4), 18884.0f, 18884.0f, 18884.0f, 18884.0f, 18884.0f, 18884.0f, 18884.0f, 18884.0f);
    __hv_varread_f(&sVarf_Wi6TigEL, VOf(Bf6));
    __hv_mul_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf4), 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f);
    __hv_max_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_86IEsWGH, VOf(Bf6));
    __hv_min_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_IJZuh7xT, VOf(Bf8));
    __hv_mul_f(VIf(Bf6), VIf(Bf8), VOf(Bf8));
    __hv_mul_f(VIf(Bf5), VIf(Bf8), VOf(Bf5));
    __hv_varread_f(&sVarf_uRQHdG90, VOf(Bf6));
    __hv_mul_f(VIf(Bf5), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf5), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_sub_f(VIf(Bf8), VIf(Bf5), VOf(Bf8));
    __hv_cos_f(VIf(Bf4), VOf(Bf4));
    __hv_mul_f(VIf(Bf8), VIf(Bf4), VOf(Bf9));
    __hv_mul_f(VIf(Bf4), VIf(Bf4), VOf(Bf4));
    __hv_sub_f(VIf(Bf5), VIf(Bf4), VOf(Bf4));
    __hv_zero_f(VOf(Bf5));
    __hv_gt_f(VIf(Bf4), VIf(Bf5), VOf(Bf5));
    __hv_sqrt_f(VIf(Bf4), VOf(Bf4));
    __hv_and_f(VIf(Bf5), VIf(Bf4), VOf(Bf4));
    __hv_mul_f(VIf(Bf8), VIf(Bf4), VOf(Bf4));
    __hv_cpole_f(&sCPole_RkbNG0dQ, VIf(Bf6), VIf(ZERO), VIf(Bf9), VIf(Bf4), VOf(Bf4), VOf(Bf9));
    __hv_mul_f(VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_ymWARzSD, VOf(Bf0));
    __hv_mul_f(VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_E8F0ha5M, VOf(Bf4));
    __hv_rpole_f(&sRPole_dSDcu0nC, VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_1rtpaWIl, VOf(Bf0));
    __hv_mul_f(VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_Z2DG2tKm, VOf(Bf4));
    __hv_rpole_f(&sRPole_x5o0ewki, VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_KdMLNLAY, VOf(Bf0));
    __hv_rpole_f(&sRPole_7sHQkBQc, VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_var_k_f(VOf(Bf4), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_del1_f(&sDel1_GxdCCIwr, VIf(Bf0), VOf(Bf9));
    __hv_mul_f(VIf(Bf9), VIf(Bf4), VOf(Bf4));
    __hv_sub_f(VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_06LlGliH, VOf(Bf0));
    __hv_mul_f(VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_var_k_f(VOf(Bf4), 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f, 0.1f);
    __hv_mul_f(VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_varwrite_f(&sVarf_zYwrbatH, VIf(Bf4));
    __hv_sample_f(this, &sSample_0C2fvjKh, VIf(Bf7), &sSample_0C2fvjKh_sendMessage);
    __hv_sample_f(this, &sSample_XwdyewEK, VIf(Bf2), &sSample_XwdyewEK_sendMessage);
    __hv_tabread_f(&sTabread_cJ8pFxoE, VOf(Bf2));
    __hv_tabread_f(&sTabread_VGUmzo0O, VOf(Bf7));
    __hv_sub_f(VIf(Bf2), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_7bvlRP0i, VOf(Bf2));
    __hv_mul_f(VIf(Bf7), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_Pud2pyFk, VOf(Bf7));
    __hv_rpole_f(&sRPole_vmyJ9264, VIf(Bf2), VIf(Bf7), VOf(Bf7));
    __hv_sample_f(this, &sSample_2L4ax2RW, VIf(Bf7), &sSample_2L4ax2RW_sendMessage);
    __hv_tabread_f(&sTabread_RazFABtq, VOf(Bf7));
    __hv_tabread_f(&sTabread_ypJY6Iq2, VOf(Bf2));
    __hv_sub_f(VIf(Bf7), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_CycSvtGL, VOf(Bf7));
    __hv_mul_f(VIf(Bf2), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_X8sbPUTP, VOf(Bf2));
    __hv_rpole_f(&sRPole_6CqIMFVZ, VIf(Bf7), VIf(Bf2), VOf(Bf2));
    __hv_sample_f(this, &sSample_yxiMkwwh, VIf(Bf2), &sSample_yxiMkwwh_sendMessage);
    __hv_varread_f(&sVarf_4wM5Jkix, VOf(Bf2));
    __hv_varread_f(&sVarf_6m9XitVK, VOf(Bf7));
    __hv_rpole_f(&sRPole_v4F8PqQV, VIf(Bf2), VIf(Bf7), VOf(Bf7));
    __hv_var_k_f(VOf(Bf2), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_del1_f(&sDel1_7rhjQDDn, VIf(Bf7), VOf(Bf4));
    __hv_mul_f(VIf(Bf4), VIf(Bf2), VOf(Bf2));
    __hv_sub_f(VIf(Bf7), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_a2WcEuty, VOf(Bf7));
    __hv_mul_f(VIf(Bf2), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_VWbHPpVt, VOf(Bf2));
    __hv_varread_f(&sVarf_IVCnp3pI, VOf(Bf4));
    __hv_mul_f(VIf(Bf2), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_C6wq7kyK, VOf(Bf2));
    __hv_rpole_f(&sRPole_qO8wgn1F, VIf(Bf4), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_Oou9g9u5, VOf(Bf4));
    __hv_mul_f(VIf(Bf2), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_B2ji7U1M, VOf(Bf2));
    __hv_rpole_f(&sRPole_EcmsE6MX, VIf(Bf4), VIf(Bf2), VOf(Bf2));
    __hv_mul_f(VIf(Bf7), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_DjLPbJtN, VOf(Bf7));
    __hv_neg_f(VIf(Bf7), VOf(Bf4));
    __hv_var_k_f(VOf(Bf0), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_add_f(VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_MRxaAxGF, VOf(Bf4));
    __hv_mul_f(VIf(Bf0), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_fqZXtwcy, VOf(Bf0));
    __hv_rpole_f(&sRPole_GWvMxZQM, VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_x2ctSsZM, VOf(Bf4));
    __hv_varread_f(&sVarf_jcqeXMXO, VOf(Bf9));
    __hv_mul_f(VIf(Bf4), VIf(Bf9), VOf(Bf9));
    __hv_var_k_f(VOf(Bf6), 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f);
    __hv_max_f(VIf(Bf9), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_2XftJyXs, VOf(Bf9));
    __hv_min_f(VIf(Bf6), VIf(Bf9), VOf(Bf9));
    __hv_varread_f(&sVarf_Kv2SenbK, VOf(Bf8));
    __hv_mul_f(VIf(Bf9), VIf(Bf8), VOf(Bf8));
    __hv_mul_f(VIf(Bf2), VIf(Bf8), VOf(Bf9));
    __hv_varread_f(&sVarf_4iOFDaoZ, VOf(Bf5));
    __hv_mul_f(VIf(Bf9), VIf(Bf5), VOf(Bf5));
    __hv_var_k_f(VOf(Bf9), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_sub_f(VIf(Bf8), VIf(Bf9), VOf(Bf8));
    __hv_cos_f(VIf(Bf6), VOf(Bf6));
    __hv_mul_f(VIf(Bf8), VIf(Bf6), VOf(Bf1));
    __hv_mul_f(VIf(Bf6), VIf(Bf6), VOf(Bf6));
    __hv_sub_f(VIf(Bf9), VIf(Bf6), VOf(Bf6));
    __hv_zero_f(VOf(Bf9));
    __hv_gt_f(VIf(Bf6), VIf(Bf9), VOf(Bf9));
    __hv_sqrt_f(VIf(Bf6), VOf(Bf6));
    __hv_and_f(VIf(Bf9), VIf(Bf6), VOf(Bf6));
    __hv_mul_f(VIf(Bf8), VIf(Bf6), VOf(Bf6));
    __hv_cpole_f(&sCPole_5muebxGs, VIf(Bf5), VIf(ZERO), VIf(Bf1), VIf(Bf6), VOf(Bf6), VOf(Bf1));
    __hv_varread_f(&sVarf_P4zy9kDQ, VOf(Bf6));
    __hv_mul_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf4), 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f);
    __hv_max_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_j00O1EGh, VOf(Bf6));
    __hv_min_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_dJ6Xi6GR, VOf(Bf5));
    __hv_mul_f(VIf(Bf6), VIf(Bf5), VOf(Bf5));
    __hv_mul_f(VIf(Bf1), VIf(Bf5), VOf(Bf1));
    __hv_varread_f(&sVarf_6U9iWeby, VOf(Bf6));
    __hv_mul_f(VIf(Bf1), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf1), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_sub_f(VIf(Bf5), VIf(Bf1), VOf(Bf5));
    __hv_cos_f(VIf(Bf4), VOf(Bf4));
    __hv_mul_f(VIf(Bf5), VIf(Bf4), VOf(Bf8));
    __hv_mul_f(VIf(Bf4), VIf(Bf4), VOf(Bf4));
    __hv_sub_f(VIf(Bf1), VIf(Bf4), VOf(Bf4));
    __hv_zero_f(VOf(Bf1));
    __hv_gt_f(VIf(Bf4), VIf(Bf1), VOf(Bf1));
    __hv_sqrt_f(VIf(Bf4), VOf(Bf4));
    __hv_and_f(VIf(Bf1), VIf(Bf4), VOf(Bf4));
    __hv_mul_f(VIf(Bf5), VIf(Bf4), VOf(Bf4));
    __hv_cpole_f(&sCPole_weEC6uje, VIf(Bf6), VIf(ZERO), VIf(Bf8), VIf(Bf4), VOf(Bf4), VOf(Bf8));
    __hv_varread_f(&sVarf_4CDssBxu, VOf(Bf4));
    __hv_mul_f(VIf(Bf7), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_0TuPbPhj, VOf(Bf7));
    __hv_rpole_f(&sRPole_R8VB5HxU, VIf(Bf4), VIf(Bf7), VOf(Bf7));
    __hv_mul_f(VIf(Bf8), VIf(Bf7), VOf(Bf7));
    __hv_fma_f(VIf(Bf2), VIf(Bf0), VIf(Bf7), VOf(Bf7));
    __hv_add_f(VIf(Bf7), VIf(O0), VOf(O0));
    __hv_varread_f(&sVarf_MJ6HxjHV, VOf(Bf7));
    __hv_varread_f(&sVarf_wE3pRsfS, VOf(Bf0));
    __hv_rpole_f(&sRPole_NcJYjgZQ, VIf(Bf7), VIf(Bf0), VOf(Bf0));
    __hv_var_k_f(VOf(Bf7), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_del1_f(&sDel1_0gHu08K1, VIf(Bf0), VOf(Bf2));
    __hv_mul_f(VIf(Bf2), VIf(Bf7), VOf(Bf7));
    __hv_sub_f(VIf(Bf0), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_ianZglES, VOf(Bf0));
    __hv_mul_f(VIf(Bf7), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_F0EWuV3Q, VOf(Bf7));
    __hv_varread_f(&sVarf_4WlC2klg, VOf(Bf2));
    __hv_mul_f(VIf(Bf7), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_aOU5jyU8, VOf(Bf7));
    __hv_rpole_f(&sRPole_DPZ1vPmc, VIf(Bf2), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_QRFW1bO7, VOf(Bf2));
    __hv_mul_f(VIf(Bf7), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_Dc3AlMUP, VOf(Bf7));
    __hv_rpole_f(&sRPole_izZhV4c6, VIf(Bf2), VIf(Bf7), VOf(Bf7));
    __hv_mul_f(VIf(Bf0), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_7cZcVfpH, VOf(Bf0));
    __hv_neg_f(VIf(Bf0), VOf(Bf2));
    __hv_var_k_f(VOf(Bf8), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_add_f(VIf(Bf2), VIf(Bf8), VOf(Bf8));
    __hv_varread_f(&sVarf_ixlvhAP6, VOf(Bf2));
    __hv_mul_f(VIf(Bf8), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_5jWshk9g, VOf(Bf8));
    __hv_rpole_f(&sRPole_kDuhL1JO, VIf(Bf2), VIf(Bf8), VOf(Bf8));
    __hv_varread_f(&sVarf_x2ctSsZM, VOf(Bf2));
    __hv_varread_f(&sVarf_KTRtIBwf, VOf(Bf4));
    __hv_mul_f(VIf(Bf2), VIf(Bf4), VOf(Bf4));
    __hv_var_k_f(VOf(Bf6), 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f);
    __hv_max_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_6K7a41tE, VOf(Bf4));
    __hv_min_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_varread_f(&sVarf_ki2lrZrB, VOf(Bf5));
    __hv_mul_f(VIf(Bf4), VIf(Bf5), VOf(Bf5));
    __hv_mul_f(VIf(Bf7), VIf(Bf5), VOf(Bf4));
    __hv_varread_f(&sVarf_VurOvDdq, VOf(Bf1));
    __hv_mul_f(VIf(Bf4), VIf(Bf1), VOf(Bf1));
    __hv_var_k_f(VOf(Bf4), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_sub_f(VIf(Bf5), VIf(Bf4), VOf(Bf5));
    __hv_cos_f(VIf(Bf6), VOf(Bf6));
    __hv_mul_f(VIf(Bf5), VIf(Bf6), VOf(Bf9));
    __hv_mul_f(VIf(Bf6), VIf(Bf6), VOf(Bf6));
    __hv_sub_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_zero_f(VOf(Bf4));
    __hv_gt_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_sqrt_f(VIf(Bf6), VOf(Bf6));
    __hv_and_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_mul_f(VIf(Bf5), VIf(Bf6), VOf(Bf6));
    __hv_cpole_f(&sCPole_Q4K5siIw, VIf(Bf1), VIf(ZERO), VIf(Bf9), VIf(Bf6), VOf(Bf6), VOf(Bf9));
    __hv_varread_f(&sVarf_qfPo9FBR, VOf(Bf6));
    __hv_mul_f(VIf(Bf2), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf2), 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f);
    __hv_max_f(VIf(Bf6), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_FkbRsKlv, VOf(Bf6));
    __hv_min_f(VIf(Bf2), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_dkq4Zv7u, VOf(Bf1));
    __hv_mul_f(VIf(Bf6), VIf(Bf1), VOf(Bf1));
    __hv_mul_f(VIf(Bf9), VIf(Bf1), VOf(Bf9));
    __hv_varread_f(&sVarf_Q2dwUDms, VOf(Bf6));
    __hv_mul_f(VIf(Bf9), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf9), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_sub_f(VIf(Bf1), VIf(Bf9), VOf(Bf1));
    __hv_cos_f(VIf(Bf2), VOf(Bf2));
    __hv_mul_f(VIf(Bf1), VIf(Bf2), VOf(Bf5));
    __hv_mul_f(VIf(Bf2), VIf(Bf2), VOf(Bf2));
    __hv_sub_f(VIf(Bf9), VIf(Bf2), VOf(Bf2));
    __hv_zero_f(VOf(Bf9));
    __hv_gt_f(VIf(Bf2), VIf(Bf9), VOf(Bf9));
    __hv_sqrt_f(VIf(Bf2), VOf(Bf2));
    __hv_and_f(VIf(Bf9), VIf(Bf2), VOf(Bf2));
    __hv_mul_f(VIf(Bf1), VIf(Bf2), VOf(Bf2));
    __hv_cpole_f(&sCPole_5V52R09n, VIf(Bf6), VIf(ZERO), VIf(Bf5), VIf(Bf2), VOf(Bf2), VOf(Bf5));
    __hv_varread_f(&sVarf_Oat8rykb, VOf(Bf2));
    __hv_mul_f(VIf(Bf0), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_ZIvJEWfm, VOf(Bf0));
    __hv_rpole_f(&sRPole_PwCrZLNs, VIf(Bf2), VIf(Bf0), VOf(Bf0));
    __hv_mul_f(VIf(Bf5), VIf(Bf0), VOf(Bf0));
    __hv_fma_f(VIf(Bf7), VIf(Bf8), VIf(Bf0), VOf(Bf0));
    __hv_add_f(VIf(Bf0), VIf(O1), VOf(O1));
    __hv_varread_f(&sVarf_JygffRoO, VOf(Bf0));
    __hv_varread_f(&sVarf_73guX7zd, VOf(Bf8));
    __hv_rpole_f(&sRPole_EQ3YfTNA, VIf(Bf0), VIf(Bf8), VOf(Bf8));
    __hv_var_k_f(VOf(Bf0), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_del1_f(&sDel1_cx2eqBbL, VIf(Bf8), VOf(Bf7));
    __hv_mul_f(VIf(Bf7), VIf(Bf0), VOf(Bf0));
    __hv_sub_f(VIf(Bf8), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_KiJBzDKt, VOf(Bf8));
    __hv_mul_f(VIf(Bf0), VIf(Bf8), VOf(Bf8));
    __hv_varread_f(&sVarf_2sliZiaJ, VOf(Bf0));
    __hv_varread_f(&sVarf_BtuKEMpH, VOf(Bf7));
    __hv_mul_f(VIf(Bf0), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_5LdtOZmj, VOf(Bf0));
    __hv_rpole_f(&sRPole_5bOLxb1G, VIf(Bf7), VIf(Bf0), VOf(Bf0));
    __hv_mul_f(VIf(Bf8), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_FZwTO0g3, VOf(Bf8));
    __hv_neg_f(VIf(Bf8), VOf(Bf7));
    __hv_var_k_f(VOf(Bf5), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_add_f(VIf(Bf7), VIf(Bf5), VOf(Bf5));
    __hv_varread_f(&sVarf_Fnfu19sr, VOf(Bf7));
    __hv_mul_f(VIf(Bf5), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_AGAsJ7w5, VOf(Bf5));
    __hv_rpole_f(&sRPole_lqG7IpuF, VIf(Bf7), VIf(Bf5), VOf(Bf5));
    __hv_varread_f(&sVarf_x2ctSsZM, VOf(Bf7));
    __hv_varread_f(&sVarf_Y2ImwKIr, VOf(Bf2));
    __hv_mul_f(VIf(Bf7), VIf(Bf2), VOf(Bf2));
    __hv_var_k_f(VOf(Bf6), 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f);
    __hv_max_f(VIf(Bf2), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_VaFgLsx3, VOf(Bf2));
    __hv_min_f(VIf(Bf6), VIf(Bf2), VOf(Bf2));
    __hv_varread_f(&sVarf_nWvzxn3s, VOf(Bf1));
    __hv_mul_f(VIf(Bf2), VIf(Bf1), VOf(Bf1));
    __hv_mul_f(VIf(Bf0), VIf(Bf1), VOf(Bf2));
    __hv_varread_f(&sVarf_nh9sQ3vn, VOf(Bf9));
    __hv_mul_f(VIf(Bf2), VIf(Bf9), VOf(Bf9));
    __hv_var_k_f(VOf(Bf2), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_sub_f(VIf(Bf1), VIf(Bf2), VOf(Bf1));
    __hv_cos_f(VIf(Bf6), VOf(Bf6));
    __hv_mul_f(VIf(Bf1), VIf(Bf6), VOf(Bf4));
    __hv_mul_f(VIf(Bf6), VIf(Bf6), VOf(Bf6));
    __hv_sub_f(VIf(Bf2), VIf(Bf6), VOf(Bf6));
    __hv_zero_f(VOf(Bf2));
    __hv_gt_f(VIf(Bf6), VIf(Bf2), VOf(Bf2));
    __hv_sqrt_f(VIf(Bf6), VOf(Bf6));
    __hv_and_f(VIf(Bf2), VIf(Bf6), VOf(Bf6));
    __hv_mul_f(VIf(Bf1), VIf(Bf6), VOf(Bf6));
    __hv_cpole_f(&sCPole_9lHVKpwh, VIf(Bf9), VIf(ZERO), VIf(Bf4), VIf(Bf6), VOf(Bf6), VOf(Bf4));
    __hv_varread_f(&sVarf_f03SeO7K, VOf(Bf6));
    __hv_mul_f(VIf(Bf7), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf7), 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f);
    __hv_max_f(VIf(Bf6), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_I8cfKf8r, VOf(Bf6));
    __hv_min_f(VIf(Bf7), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_qW5a9nbv, VOf(Bf9));
    __hv_mul_f(VIf(Bf6), VIf(Bf9), VOf(Bf9));
    __hv_mul_f(VIf(Bf4), VIf(Bf9), VOf(Bf4));
    __hv_varread_f(&sVarf_c3kiU7Tt, VOf(Bf6));
    __hv_mul_f(VIf(Bf4), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf4), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_sub_f(VIf(Bf9), VIf(Bf4), VOf(Bf9));
    __hv_cos_f(VIf(Bf7), VOf(Bf7));
    __hv_mul_f(VIf(Bf9), VIf(Bf7), VOf(Bf1));
    __hv_mul_f(VIf(Bf7), VIf(Bf7), VOf(Bf7));
    __hv_sub_f(VIf(Bf4), VIf(Bf7), VOf(Bf7));
    __hv_zero_f(VOf(Bf4));
    __hv_gt_f(VIf(Bf7), VIf(Bf4), VOf(Bf4));
    __hv_sqrt_f(VIf(Bf7), VOf(Bf7));
    __hv_and_f(VIf(Bf4), VIf(Bf7), VOf(Bf7));
    __hv_mul_f(VIf(Bf9), VIf(Bf7), VOf(Bf7));
    __hv_cpole_f(&sCPole_sZgyYeVy, VIf(Bf6), VIf(ZERO), VIf(Bf1), VIf(Bf7), VOf(Bf7), VOf(Bf1));
    __hv_varread_f(&sVarf_CqEtAD0S, VOf(Bf7));
    __hv_mul_f(VIf(Bf8), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_ydWK6WLD, VOf(Bf8));
    __hv_rpole_f(&sRPole_zCg6o6cx, VIf(Bf7), VIf(Bf8), VOf(Bf8));
    __hv_mul_f(VIf(Bf1), VIf(Bf8), VOf(Bf8));
    __hv_fma_f(VIf(Bf0), VIf(Bf5), VIf(Bf8), VOf(Bf8));
    __hv_add_f(VIf(Bf8), VIf(O2), VOf(O2));
    __hv_varread_f(&sVarf_0vf8RJBo, VOf(Bf8));
    __hv_varread_f(&sVarf_WBrNHNai, VOf(Bf5));
    __hv_rpole_f(&sRPole_AeHcsy1u, VIf(Bf8), VIf(Bf5), VOf(Bf5));
    __hv_var_k_f(VOf(Bf8), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_del1_f(&sDel1_72SV46Bu, VIf(Bf5), VOf(Bf0));
    __hv_mul_f(VIf(Bf0), VIf(Bf8), VOf(Bf8));
    __hv_sub_f(VIf(Bf5), VIf(Bf8), VOf(Bf8));
    __hv_varread_f(&sVarf_eXaokqWK, VOf(Bf5));
    __hv_mul_f(VIf(Bf8), VIf(Bf5), VOf(Bf5));
    __hv_varread_f(&sVarf_CElh6Wwh, VOf(Bf8));
    __hv_varread_f(&sVarf_YH4Ig9c7, VOf(Bf0));
    __hv_mul_f(VIf(Bf8), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_Q9bGJlKz, VOf(Bf8));
    __hv_rpole_f(&sRPole_y7H8I7Bc, VIf(Bf0), VIf(Bf8), VOf(Bf8));
    __hv_mul_f(VIf(Bf5), VIf(Bf8), VOf(Bf8));
    __hv_varread_f(&sVarf_vbUX48zS, VOf(Bf5));
    __hv_neg_f(VIf(Bf5), VOf(Bf0));
    __hv_var_k_f(VOf(Bf1), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_add_f(VIf(Bf0), VIf(Bf1), VOf(Bf1));
    __hv_varread_f(&sVarf_DEFPFEzg, VOf(Bf0));
    __hv_mul_f(VIf(Bf1), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_qEUM8u02, VOf(Bf1));
    __hv_rpole_f(&sRPole_zOQlI4Bz, VIf(Bf0), VIf(Bf1), VOf(Bf1));
    __hv_varread_f(&sVarf_x2ctSsZM, VOf(Bf0));
    __hv_varread_f(&sVarf_A0zEelO6, VOf(Bf7));
    __hv_mul_f(VIf(Bf0), VIf(Bf7), VOf(Bf7));
    __hv_var_k_f(VOf(Bf6), 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f);
    __hv_max_f(VIf(Bf7), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_JB0zJJqW, VOf(Bf7));
    __hv_min_f(VIf(Bf6), VIf(Bf7), VOf(Bf7));
    __hv_varread_f(&sVarf_KNJQ1ywF, VOf(Bf9));
    __hv_mul_f(VIf(Bf7), VIf(Bf9), VOf(Bf9));
    __hv_mul_f(VIf(Bf8), VIf(Bf9), VOf(Bf7));
    __hv_varread_f(&sVarf_rh0O1D7a, VOf(Bf4));
    __hv_mul_f(VIf(Bf7), VIf(Bf4), VOf(Bf4));
    __hv_var_k_f(VOf(Bf7), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_sub_f(VIf(Bf9), VIf(Bf7), VOf(Bf9));
    __hv_cos_f(VIf(Bf6), VOf(Bf6));
    __hv_mul_f(VIf(Bf9), VIf(Bf6), VOf(Bf2));
    __hv_mul_f(VIf(Bf6), VIf(Bf6), VOf(Bf6));
    __hv_sub_f(VIf(Bf7), VIf(Bf6), VOf(Bf6));
    __hv_zero_f(VOf(Bf7));
    __hv_gt_f(VIf(Bf6), VIf(Bf7), VOf(Bf7));
    __hv_sqrt_f(VIf(Bf6), VOf(Bf6));
    __hv_and_f(VIf(Bf7), VIf(Bf6), VOf(Bf6));
    __hv_mul_f(VIf(Bf9), VIf(Bf6), VOf(Bf6));
    __hv_cpole_f(&sCPole_wl8v402d, VIf(Bf4), VIf(ZERO), VIf(Bf2), VIf(Bf6), VOf(Bf6), VOf(Bf2));
    __hv_varread_f(&sVarf_83INRtwb, VOf(Bf6));
    __hv_mul_f(VIf(Bf0), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf0), 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f, 1e-05f);
    __hv_max_f(VIf(Bf6), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_rEXWXq5Z, VOf(Bf6));
    __hv_min_f(VIf(Bf0), VIf(Bf6), VOf(Bf6));
    __hv_varread_f(&sVarf_EGQhJUo5, VOf(Bf4));
    __hv_mul_f(VIf(Bf6), VIf(Bf4), VOf(Bf4));
    __hv_mul_f(VIf(Bf2), VIf(Bf4), VOf(Bf2));
    __hv_varread_f(&sVarf_UnAQ3ehp, VOf(Bf6));
    __hv_mul_f(VIf(Bf2), VIf(Bf6), VOf(Bf6));
    __hv_var_k_f(VOf(Bf2), 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f);
    __hv_sub_f(VIf(Bf4), VIf(Bf2), VOf(Bf4));
    __hv_cos_f(VIf(Bf0), VOf(Bf0));
    __hv_mul_f(VIf(Bf4), VIf(Bf0), VOf(Bf9));
    __hv_mul_f(VIf(Bf0), VIf(Bf0), VOf(Bf0));
    __hv_sub_f(VIf(Bf2), VIf(Bf0), VOf(Bf0));
    __hv_zero_f(VOf(Bf2));
    __hv_gt_f(VIf(Bf0), VIf(Bf2), VOf(Bf2));
    __hv_sqrt_f(VIf(Bf0), VOf(Bf0));
    __hv_and_f(VIf(Bf2), VIf(Bf0), VOf(Bf0));
    __hv_mul_f(VIf(Bf4), VIf(Bf0), VOf(Bf0));
    __hv_cpole_f(&sCPole_iX3LxkAt, VIf(Bf6), VIf(ZERO), VIf(Bf9), VIf(Bf0), VOf(Bf0), VOf(Bf9));
    __hv_varread_f(&sVarf_JbtiGSh0, VOf(Bf0));
    __hv_mul_f(VIf(Bf5), VIf(Bf0), VOf(Bf0));
    __hv_varread_f(&sVarf_t5YwPRar, VOf(Bf5));
    __hv_rpole_f(&sRPole_4dJ3Cxer, VIf(Bf0), VIf(Bf5), VOf(Bf5));
    __hv_mul_f(VIf(Bf9), VIf(Bf5), VOf(Bf5));
    __hv_fma_f(VIf(Bf8), VIf(Bf1), VIf(Bf5), VOf(Bf5));
    __hv_add_f(VIf(Bf5), VIf(O3), VOf(O3));
    __hv_tabread_f(&sTabread_urnI1MH0, VOf(Bf5));
    __hv_tabread_f(&sTabread_IIdWDw8t, VOf(Bf1));
    __hv_sub_f(VIf(Bf5), VIf(Bf1), VOf(Bf1));
    __hv_varread_f(&sVarf_ZUOZBBLW, VOf(Bf5));
    __hv_mul_f(VIf(Bf1), VIf(Bf5), VOf(Bf5));
    __hv_varread_f(&sVarf_RF3mwpxZ, VOf(Bf1));
    __hv_rpole_f(&sRPole_CVkxwjSE, VIf(Bf5), VIf(Bf1), VOf(Bf1));
    __hv_sample_f(this, &sSample_W4N1cbJL, VIf(Bf1), &sSample_W4N1cbJL_sendMessage);
    __hv_varread_f(&sVarf_Wl7jypLM, VOf(Bf1));
    __hv_tabwrite_f(&sTabwrite_ywUDoSee, VIf(Bf1));
    __hv_tabread_f(&sTabread_YvH34RGb, VOf(Bf1));
    __hv_sample_f(this, &sSample_8AUsUQ9e, VIf(Bf1), &sSample_8AUsUQ9e_sendMessage);
    __hv_line_f(&sLine_Lyb885VP, VOf(Bf5));
    __hv_varread_f(&sVarf_RrbRI69S, VOf(Bf8));
    __hv_sample_f(this, &sSample_pmCWMUBL, VIf(Bf1), &sSample_pmCWMUBL_sendMessage);
    __hv_line_f(&sLine_jMpLj5Bb, VOf(Bf1));
    __hv_varread_f(&sVarf_XOQxv4jA, VOf(Bf9));
    __hv_mul_f(VIf(Bf1), VIf(Bf9), VOf(Bf9));
    __hv_fma_f(VIf(Bf5), VIf(Bf8), VIf(Bf9), VOf(Bf9));
    __hv_sample_f(this, &sSample_w96XXE7M, VIf(Bf9), &sSample_w96XXE7M_sendMessage);
    __hv_tabread_f(&sTabread_InvhL2w5, VOf(Bf9));
    __hv_tabread_f(&sTabread_hVOJSYXb, VOf(Bf8));
    __hv_sub_f(VIf(Bf9), VIf(Bf8), VOf(Bf8));
    __hv_varread_f(&sVarf_AyT00iSQ, VOf(Bf9));
    __hv_mul_f(VIf(Bf8), VIf(Bf9), VOf(Bf9));
    __hv_varread_f(&sVarf_apmFl09f, VOf(Bf8));
    __hv_rpole_f(&sRPole_tXL2tAQq, VIf(Bf9), VIf(Bf8), VOf(Bf8));
    __hv_sample_f(this, &sSample_izL73oJf, VIf(Bf8), &sSample_izL73oJf_sendMessage);
    __hv_sample_f(this, &sSample_x3Mzlfat, VIf(Bf3), &sSample_x3Mzlfat_sendMessage);
    __hv_varread_f(&sVarf_3wlCZWJf, VOf(Bf3));
    __hv_sample_f(this, &sSample_XH1PcvO4, VIf(Bf3), &sSample_XH1PcvO4_sendMessage);
    __hv_varread_f(&sVarf_Rv9Fbdq9, VOf(Bf3));
    __hv_sample_f(this, &sSample_ipoQ4sWe, VIf(Bf3), &sSample_ipoQ4sWe_sendMessage);
    __hv_varread_f(&sVarf_nIExsME2, VOf(Bf3));
    __hv_sample_f(this, &sSample_IYbpsSbO, VIf(Bf3), &sSample_IYbpsSbO_sendMessage);

    // save output vars to output buffer
    __hv_store_f(outputBuffers[0]+n, VIf(O0));
    __hv_store_f(outputBuffers[1]+n, VIf(O1));
    __hv_store_f(outputBuffers[2]+n, VIf(O2));
    __hv_store_f(outputBuffers[3]+n, VIf(O3));
  }

  blockStartTimestamp = nextBlock;

  return n4; // return the number of frames processed
}

float *bOut_V[4];

int Heavy_vintage::processInline(float *inputBuffers, float *outputBuffers, int n4) {
  hv_assert(!(n4 & HV_N_SIMD_MASK)); // ensure that n4 is a multiple of HV_N_SIMD

  // define the heavy input buffer for 0 channel(s)
  float **const bIn = NULL;

  bOut_V[0] = outputBuffers+(0*n4);
  bOut_V[1] = outputBuffers+(1*n4);
  bOut_V[2] = outputBuffers+(2*n4);
  bOut_V[3] = outputBuffers+(3*n4);

  int n = process(bIn, bOut_V, n4);
  return n;
}

float bOutV[4 * 256];

int Heavy_vintage::processInlineInterleaved(float *inputBuffers, float *outputBuffers, int n4) {
  hv_assert(n4 & ~HV_N_SIMD_MASK); // ensure that n4 is a multiple of HV_N_SIMD

  // define the heavy input buffer for 0 channel(s), uninterleave
  float *const bIn = NULL;

  Pre_Processing_VintageVespa(this);
  int n = processInline(bIn, bOutV, n4);
  Post_Processing_VintageVespa(bOutV, outputBuffers);

  return n;
}
