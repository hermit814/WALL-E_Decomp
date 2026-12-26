#ifndef _FMOD_DSP_CONNECTION_H
#define _FMOD_DSP_CONNECTION_H

#include "fmod_linkedlist.h"
#include "fmod_os.h"

#define DSP_MAXSPEAKERLEVELS_OUT 6

/* internal speaker mode: stereo without the constant power curve */
#define FMOD_SPEAKERMODE_STEREO_LINEAR ((FMOD_SPEAKERMODE)1000)


namespace FMOD {

class DSPI;

class DSPConnection : public LinkedListNode {
public:
    LinkedListNode mOutputNode;                      // 0xc
    LinkedListNode *mConnectionNode;                 // 0x18
    short mMaxOutputLevels;                          // 0x1c
    short mMaxInputLevels;                           // 0x1e
    float *mLevel[DSP_MAXSPEAKERLEVELS_OUT];         // 0x20
    float *mLevelCurrent[DSP_MAXSPEAKERLEVELS_OUT];  // 0x38
    float *mLevelDelta[DSP_MAXSPEAKERLEVELS_OUT];    // 0x50
    DSPI *mInputUnit;                                // 0x68
    DSPI *mOutputUnit;                               // 0x6c
    short mRampCount;                                // 0x70
    short mSetLevels;                                // 0x72
    float mVolume;                                   // 0x74

    FMOD_RESULT init(float *&levelmemory, int maxoutputlevels, int maxinputlevels);
    FMOD_RESULT reset();
    FMOD_RESULT setUnity();
    FMOD_RESULT mix(float *outbuffer, float *inbuffer, int outchannels, int inchannels, unsigned int length);
    FMOD_RESULT mixAndRamp(float *outbuffer, float *inbuffer, int outchannels, int inchannels, unsigned int length);
    FMOD_RESULT rampTo();
    FMOD_RESULT checkUnity(int outchannels, int inchannels);
    FMOD_RESULT setPan(float pan, int outchannels, int inchannels, FMOD_SPEAKERMODE speakermode);
    FMOD_RESULT setMix(float volume);
    FMOD_RESULT setLevels(float *levels, int numinputlevels);
    FMOD_RESULT getLevels(float *levels, int numinputlevels);
};

}  // namespace FMOD

#endif
