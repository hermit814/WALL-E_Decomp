#ifndef _FMOD_SAMPLE_REVOLUTION_H
#define _FMOD_SAMPLE_REVOLUTION_H

#include "fmod_sound_sample.h"

namespace FMOD {

class ChannelRevolution;
class Output;

class SampleRevolution : public Sample {
public:
    char *mBuffer;                  // 0x140
    void *mBufferMemory;            // 0x144
    Output *mOutput;                // 0x148
    int unk14c;                     // 0x14c
    int unk150;                     // 0x150
    ChannelRevolution *mChannel;    // 0x154
    bool mBufferAllocated;          // 0x158

    SampleRevolution();

    virtual FMOD_RESULT release(bool freethis = true);
    virtual FMOD_RESULT lockInternal(unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2);
    virtual FMOD_RESULT unlockInternal(void *ptr1, void *ptr2, unsigned int len1, unsigned int len2);
    virtual FMOD_RESULT setBufferData(void *data);
};

}  // namespace FMOD

#endif
