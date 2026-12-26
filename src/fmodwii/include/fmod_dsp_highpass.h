#ifndef _FMOD_DSP_HIGHPASS_H
#define _FMOD_DSP_HIGHPASS_H

#include "fmod_dsp_filter.h"

namespace FMOD {

class DSPHighPass : public DSPFilter {
public:
    float mCutoffHz;             // 0x108
    float mCutoffHzNew;          // 0x10c
    float mResonance;            // 0x110
    float mResonanceNew;         // 0x114
    float mInputHistory1[16];    // 0x118
    float mInputHistory2[16];    // 0x158
    float mOutputHistory1[16];   // 0x198
    float mOutputHistory2[16];   // 0x1d8
    float mCoefA0;               // 0x218
    float mCoefA1;               // 0x21c
    float mCoefA2;               // 0x220
    float mCoefB0;               // 0x224
    float mCoefB1;               // 0x228
    float mCoefB2;               // 0x22c

    static FMOD_DSP_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT createInternal();
    FMOD_RESULT resetInternal();
    FMOD_RESULT readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    FMOD_RESULT setParameterInternal(int index, float value);
    FMOD_RESULT getParameterInternal(int index, float *value, char *valuestr);
    FMOD_RESULT updateCoefficients(float resonance, float cutoff);

    static FMOD_RESULT createCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT resetCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    static FMOD_RESULT setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value);
    static FMOD_RESULT getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr);
};

}  // namespace FMOD

#endif
