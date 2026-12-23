// Web shim for the Android framework header that the generated Heavy patches
// include. Only the hooks used by the Bolt and Vintage patches are declared;
// they are implemented in cpp/heavy/src/{bolt,vintage}_engine.cpp.

#ifndef HEAVY_WEB_PRE_POSTPROCESSING_H
#define HEAVY_WEB_PRE_POSTPROCESSING_H

#include "../common/HvHeavy.h"

void Pre_Processing_Bolt(HeavyContextInterface *c);
void Post_Processing_Bolt(float *bOutB, float *outputBuffers);

void Pre_Processing_VintageVespa(HeavyContextInterface *c);
void Post_Processing_VintageVespa(float *bOutV, float *outputBuffers);

#endif // HEAVY_WEB_PRE_POSTPROCESSING_H
