#ifndef _FMOD_DSP_RESAMPLER_H
#define _FMOD_DSP_RESAMPLER_H

#include "fmod_dsp_filter.h"
#include "fmod_types.h"


/* little endian 24bit sample */
typedef struct {
    unsigned char val[3];
} FMOD_INT24;

#define FMOD_INT24_TO_INT(x) (((signed int)(((unsigned int)(x).val[0] << 8) | ((unsigned int)(x).val[1] << 16) | ((unsigned int)(x).val[2] << 24))) >> 8)

extern "C" {
void FMOD_Resampler_NoInterp(float *outbuffer, int length, void *inbuffer, FMOD_SOUND_FORMAT format, FMOD_UINT64P *position, FMOD_UINT64P *speed, int channels);
void FMOD_Resampler_Linear(float *outbuffer, int length, void *inbuffer, FMOD_SOUND_FORMAT format, FMOD_UINT64P *position, FMOD_UINT64P *speed, int channels);
void FMOD_Resampler_Cubic(float *outbuffer, int length, void *inbuffer, FMOD_SOUND_FORMAT format, FMOD_UINT64P *position, FMOD_UINT64P *speed, int channels);
void FMOD_Resampler_Spline(float *outbuffer, int length, void *inbuffer, FMOD_SOUND_FORMAT format, FMOD_UINT64P *position, FMOD_UINT64P *speed, int channels);
}

namespace FMOD {

class DSPResampler : public DSPFilter {
public:
    FMOD_UINT64P mPosition;              // 0x108
    FMOD_UINT64P mSpeed;                 // 0x110
    float mFrequency;                    // 0x118
    int mOutputRate;                     // 0x11c
    FMOD_UINT64P mResamplePosition;      // 0x120
    void *mResampleBufferMemory;         // 0x128
    unsigned char *mResampleBuffer;      // 0x12c
    int mResampleChannels;               // 0x130
    unsigned int mResampleBlockLength;   // 0x134
    unsigned int mResampleBufferLength;  // 0x138
    unsigned int mResampleBufferPos;     // 0x13c
    unsigned int mResampleFinishPos;     // 0x140
    int mOverflowLength;                 // 0x144
    int unk148;                          // 0x148
    int mFillCount;                      // 0x14c
    unsigned int mLength;                // 0x150
    unsigned int mLoopStart;             // 0x154
    unsigned int mLoopLength;            // 0x158
    int mLoopCount;                      // 0x15c
    FMOD_MODE mMode;                     // 0x160

    DSPResampler();

    FMOD_RESULT execute(float *inbuffer, float **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode);
    FMOD_RESULT alloc(FMOD_DSP_DESCRIPTION_EX *description);
    FMOD_RESULT setPosition(unsigned int position, bool callfrommixer);
    FMOD_RESULT release(bool freethis = true);
    FMOD_RESULT addInput(DSPI *target);

    FMOD_RESULT setFrequency(float frequency);
};

}  // namespace FMOD

#endif
