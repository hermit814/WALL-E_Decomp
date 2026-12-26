#ifndef _FMOD_DSP_ITECHO_H
#define _FMOD_DSP_ITECHO_H

#include "fmod_dsp_filter.h"

namespace FMOD {

class DSPITEcho : public DSPFilter {
public:
    float mWetDryMix;                        // 0x108
    float mFeedback;                         // 0x10c
    float mDelay[2];                         // 0x110
    bool mPanDelay;                          // 0x118
    float *mEchoBuffer[2];                   // 0x11c
    unsigned int mEchoBufferLengthBytes[2];  // 0x124
    unsigned int mEchoPosition[2];           // 0x12c
    unsigned int mEchoLength[2];             // 0x134
    int unk13c;                              // 0x13c
    int mOutputRate;                         // 0x140

    static FMOD_DSP_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT createInternal();
    FMOD_RESULT releaseInternal();
    FMOD_RESULT resetInternal();
    FMOD_RESULT readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    FMOD_RESULT setParameterInternal(int index, float value);
    FMOD_RESULT getParameterInternal(int index, float *value, char *valuestr);

    static FMOD_RESULT createCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT releaseCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT resetCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    static FMOD_RESULT setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value);
    static FMOD_RESULT getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr);
};

}  // namespace FMOD

#endif
