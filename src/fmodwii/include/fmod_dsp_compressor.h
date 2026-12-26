#ifndef _FMOD_DSP_COMPRESSOR_H
#define _FMOD_DSP_COMPRESSOR_H

#include "fmod_dsp_filter.h"

namespace FMOD {

class DSPCompressor : public DSPFilter {
public:
    float mDecay;            // 0x108
    float mAttack;           // 0x10c
    float mAttackCoeff;      // 0x110
    float mRelease;          // 0x114
    float mReleaseCoeff;     // 0x118
    float mThreshold;        // 0x11c
    float mThresholdLinear;  // 0x120
    float mGainMakeup;       // 0x124
    float mGainLinear;       // 0x128
    float mGain;             // 0x12c
    float mPeak[16];         // 0x130

    static FMOD_DSP_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT createInternal();
    FMOD_RESULT readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    FMOD_RESULT setParameterInternal(int index, float value);
    FMOD_RESULT getParameterInternal(int index, float *value, char *valuestr);

    static FMOD_RESULT createCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    static FMOD_RESULT setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value);
    static FMOD_RESULT getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr);
};

}  // namespace FMOD

#endif
