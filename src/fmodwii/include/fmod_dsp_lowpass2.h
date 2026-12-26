#ifndef _FMOD_DSP_LOWPASS2_H
#define _FMOD_DSP_LOWPASS2_H

#include "fmod_dsp_filter.h"

namespace FMOD {

class DSPLowPass2 : public DSPFilter {
public:
    float mResonance;       // 0x108
    float mResonanceNew;    // 0x10c
    float mCutoffHz;        // 0x110
    float mCutoffHzNew;     // 0x114
    float mHistory[16][2];  // 0x118
    float mCoefA0;          // 0x198
    float mCoefB0;          // 0x19c
    float mCoefB1;          // 0x1a0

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
