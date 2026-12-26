#ifndef _FMOD_DSP_PARAMEQ_H
#define _FMOD_DSP_PARAMEQ_H

#include "fmod_dsp_filter.h"

namespace FMOD {

class DSPParamEq : public DSPFilter {
public:
    float mCenter;                // 0x108
    float mBandwidth;             // 0x10c
    float mGain;                  // 0x110
    float mCenterNew;             // 0x114
    float mBandwidthNew;          // 0x118
    float mGainNew;               // 0x11c
    float mInputHistory[16][2];   // 0x120
    float mOutputHistory[16][2];  // 0x1a0
    float mCoefA0;                // 0x220
    float mCoefA1;                // 0x224
    float mCoefA2;                // 0x228
    float mCoefB0;                // 0x22c
    float mCoefB1;                // 0x230
    float mCoefB2;                // 0x234

    static FMOD_DSP_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT createInternal();
    FMOD_RESULT resetInternal();
    FMOD_RESULT readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    FMOD_RESULT setParameterInternal(int index, float value);
    FMOD_RESULT getParameterInternal(int index, float *value, char *valuestr);
    FMOD_RESULT updateCoefficients(float center, float bandwidth, float gain);

    static FMOD_RESULT createCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT resetCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    static FMOD_RESULT setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value);
    static FMOD_RESULT getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr);
};

}  // namespace FMOD

#endif
