#ifndef _FMOD_SAMPLE_SOFTWARE_H
#define _FMOD_SAMPLE_SOFTWARE_H

#include "fmod_sound_sample.h"

namespace FMOD {

class SampleSoftware : public Sample {
public:
    char *mBuffer;                        // 0x140
    void *mBufferMemory;                  // 0x144
    char *mLoopPointDataMemory;           // 0x148
    char mLoopPointDataStatic[8];         // 0x14c
    bool mLoopPointDataWritten;           // 0x154

    SampleSoftware();

    virtual FMOD_RESULT release(bool freethis = true);
    virtual FMOD_RESULT setMode(FMOD_MODE mode);
    virtual FMOD_RESULT lockInternal(unsigned int offset, unsigned int length, void **ptr1, void **ptr2, unsigned int *len1, unsigned int *len2);
    virtual FMOD_RESULT unlockInternal(void *ptr1, void *ptr2, unsigned int len1, unsigned int len2);
    virtual FMOD_RESULT setBufferData(void *data);

    FMOD_RESULT setLoopPointData();
    FMOD_RESULT restoreLoopPointData();
};

}  // namespace FMOD

#endif
