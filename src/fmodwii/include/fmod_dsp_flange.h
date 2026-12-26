#ifndef _FMOD_DSP_FLANGE_H
#define _FMOD_DSP_FLANGE_H

#include "fmod_dsp_filter.h"
#include "fmod_math.h"

namespace FMOD {

class DSPFlange : public DSPFilter {
public:
    float mDepth;                       // 0x108
    float mDryMix;                      // 0x10c
    float mWetMix;                      // 0x110
    float mRate;                        // 0x114
    float *mFlangeBuffer;               // 0x118
    unsigned int mFlangeBufferLength;   // 0x11c
    unsigned int mFlangeBufferLengthBytes;  // 0x120
    unsigned int mFlangePosition;       // 0x124
    float mFlangeDelay;                 // 0x128
    float mFlangeTimer;                 // 0x12c
    float mFlangeSpeed;                 // 0x130
    int mOutputRate;                    // 0x134
    float mCosTab[8192];                // 0x138

    static FMOD_DSP_DESCRIPTION_EX *getDescriptionEx();

    FMOD_RESULT createInternal();
    FMOD_RESULT releaseInternal();
    FMOD_RESULT resetInternal();
    FMOD_RESULT readInternal(float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    FMOD_RESULT setParameterInternal(int index, float value);
    FMOD_RESULT getParameterInternal(int index, float *value, char *valuestr);
    float sine(float x) {
        int y;

        x -= 0.25f;
        x *= 32768.0f;

        y = (int)x;
        if (y < 0) {
            y = -y;
        }
        y &= 32767;

        switch (y >> 13) {
            case 0:
                return mCosTab[y];
            case 1:
                return -mCosTab[8191 - (y - 8192)];
            case 2:
                return -mCosTab[y - 16384];
            case 3:
                return mCosTab[8191 - (y - 24576)];
        }

        return 0.0f;
    }

    static FMOD_RESULT createCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT releaseCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT resetCallback(FMOD_DSP_STATE *dsp);
    static FMOD_RESULT readCallback(FMOD_DSP_STATE *dsp, float *inbuffer, float *outbuffer, unsigned int length, int inchannels, int outchannels);
    static FMOD_RESULT setParameterCallback(FMOD_DSP_STATE *dsp, int index, float value);
    static FMOD_RESULT getParameterCallback(FMOD_DSP_STATE *dsp, int index, float *value, char *valuestr);
};

}  // namespace FMOD

#endif
