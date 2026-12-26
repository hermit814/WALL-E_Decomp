#ifndef _FMOD_DSP_PITCHSHIFT_H
#define _FMOD_DSP_PITCHSHIFT_H

#include "fmod_dsp_filter.h"
#include "fmod_math.h"

namespace FMOD {

class DSPPitchShiftSMB {
public:
    float gInFIFO[4096];       // 0x0
    float gOutFIFO[4096];      // 0x4000
    float gLastPhase[2052];    // 0x8000
    float gSumPhase[2052];     // 0xa010
    float gOutputAccum[8192];  // 0xc020
    float *mWindow;            // 0x14020
    int gRover;                // 0x14024
    float mPitchDelta;         // 0x14028
    int mFFTSize;              // 0x1402c
    int mFFTLog2;              // 0x14030
    float *mCosTab;            // 0x14034
    bool mPitchChanged;        // 0x14038

    void smbInit();
    void smbPitchShift(float pitchshift, int numsampstoprocess, int osamp, float samplerate, float *indata, float *outdata, int channel, int numchannels);

    float cosine(float x) {
        int y;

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

    void smbFft(float *buffer, int sign);

    float smbAtan2(float x, float y) {
        float signx;

        if (x > 0.0f) {
            signx = 1.0f;
        } else {
            signx = -1.0f;
        }

        if (x == 0.0f) {
            return 0.0f;
        }
        if (y == 0.0f) {
            return signx * FMOD_PI / 2.0f;
        }

        return FMOD_ATAN2(x, y);
    }
};

class DSPPitchShift : public DSPFilter {
public:
    float mCosTab[8192];            // 0x108
    float mWindow[4096];            // 0x8108
    float mPitch;                   // 0xc108
    int mFFTSize;                   // 0xc10c
    int mOverlap;                   // 0xc110
    int mMaxChannels;               // 0xc114
    DSPPitchShiftSMB *mPitchShift;  // 0xc118
    int mOutputRate;                // 0xc11c
    int mNumChannels;               // 0xc120
    int mFFTLog2;                   // 0xc124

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
