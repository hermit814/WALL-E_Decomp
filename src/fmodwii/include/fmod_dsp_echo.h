#ifndef _FMOD_DSP_ECHO_H
#define _FMOD_DSP_ECHO_H

#include "fmod_dsp_filter.h"

namespace FMOD {

class DSPEcho : public DSPFilter {
public:
    float mDelay;                         // 0x108
    float mDecayRatio;                    // 0x10c
    float mDryMix;                        // 0x110
    float mWetMix;                        // 0x114
    int mMaxChannels;                     // 0x118
    float *mEchoBuffer;                   // 0x11c
    int unk120;                           // 0x120
    unsigned int mEchoBufferLengthBytes;  // 0x124
    unsigned int mEchoPosition;           // 0x128
    unsigned int mEchoLength;             // 0x12c
    int unk130;                           // 0x130
    int mOutputRate;                      // 0x134
    int mChannels;                        // 0x138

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
