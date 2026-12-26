#ifndef _FMOD_TIME_H
#define _FMOD_TIME_H

#include "fmod_os.h"

namespace FMOD {

class TimeStamp {
public:
    unsigned int mIn;            // 0x0
    unsigned int mOut;           // 0x4
    unsigned int mPauseStart;    // 0x8
    unsigned int mPauseEnd;      // 0xc
    unsigned int mLastTime;      // 0x10
    unsigned int mCurrentTime;   // 0x14
    float mInUse;                // 0x18
    float mTotal;                // 0x1c
    float mUnk20;                // 0x20
    float mCPUUsage;             // 0x24
    bool mPaused;                // 0x28
    unsigned int mPausedTime;    // 0x2c
    int mPauseCount;             // 0x30
    bool mStampedIn;             // 0x34

    TimeStamp();

    FMOD_RESULT stampIn();
    FMOD_RESULT stampOut(int speed);
    FMOD_RESULT setPaused(bool paused);
};

}  // namespace FMOD

#endif
