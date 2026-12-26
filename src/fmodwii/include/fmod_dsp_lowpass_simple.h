#ifndef _FMOD_DSP_LOWPASS_SIMPLE_H
#define _FMOD_DSP_LOWPASS_SIMPLE_H

#include "fmod_dsp_filter.h"

namespace FMOD {

class DSPLowPassSimple : public DSPFilter {
public:
    float mCutoffHz;        // 0x108
    float mCutoffHzNew;     // 0x10c
    float mHistory[16][2];  // 0x110
    float mCoefA;           // 0x190
    float mCoefB;           // 0x194

    static FMOD_DSP_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT createInternal();
    FMOD_RESULT resetInternal();
    FMOD_RESULT readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    FMOD_RESULT setParameterInternal(int index, float value);
    FMOD_RESULT getParameterInternal(int index, float *value, char *valuestr);
    FMOD_RESULT updateCoefficients(float cutoff);

    static FMOD_RESULT createCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT resetCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    static FMOD_RESULT setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value);
    static FMOD_RESULT getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr);
};

}  // namespace FMOD

#endif
