#ifndef _FMOD_SPEAKERLEVELS_POOL_H
#define _FMOD_SPEAKERLEVELS_POOL_H

#include "fmod.h"

namespace FMOD {

class SystemI;

struct SpeakerLevelsPoolItem {
    bool mUsed;      // 0x0
    float *mLevels;  // 0x4
};

class SpeakerLevelsPool {
public:
    SpeakerLevelsPoolItem *mPool;  // 0x0
    SystemI *mSystem;              // 0x4

    SpeakerLevelsPool();

    FMOD_RESULT alloc(float **levels);
    FMOD_RESULT free(float *levels);
    FMOD_RESULT release();
};

}  // namespace FMOD

#endif
