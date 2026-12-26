#ifndef _FMOD_DSP_FILTER_H
#define _FMOD_DSP_FILTER_H

#include "fmod_dspi.h"


namespace FMOD {

class DSPFilter : public DSPI {
public:
    float *mHistoryBuffer;          // 0xf8
    unsigned int mHistoryPosition;  // 0xfc
    unsigned int mHistoryLength;    // 0x100
    int mBufferChannels;            // 0x104

    FMOD_RESULT execute(float *inbuffer, float **outbuffer, unsigned int *length, int inchannels, int *outchannels, FMOD_SPEAKERMODE speakermode);
    FMOD_RESULT release(bool freethis = true);

    FMOD_RESULT startBuffering(unsigned int length);
    FMOD_RESULT stopBuffering();
    FMOD_RESULT getHistoryBuffer(float **buffer, unsigned int *position, unsigned int *length);
};

}  // namespace FMOD

#endif
