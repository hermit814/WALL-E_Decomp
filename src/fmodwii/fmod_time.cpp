#pragma legacy_struct_alignment on

#include "fmod_time.h"

namespace FMOD {

TimeStamp::TimeStamp() {
    mIn = 0;
    mOut = 0;
    mLastTime = 0;
    mCurrentTime = 0;
    mPaused = false;
    mPauseStart = 0;
    mPauseEnd = 0;
    mPausedTime = 0;
    mPauseCount = 0;
    mStampedIn = false;
}

FMOD_RESULT TimeStamp::stampIn() {
    FMOD_OS_Time_GetNs(&mIn);
    mStampedIn = true;

    return FMOD_OK;
}

FMOD_RESULT TimeStamp::stampOut(int speed) {
    unsigned int now;
    float amount = (float)speed / 100.0f;
    float diff;
    float total;

    FMOD_OS_Time_GetNs(&now);

    mOut = now;
    mCurrentTime = now;

    if (mCurrentTime < mLastTime) {
        diff = 0.0f;
    } else {
        diff = (float)(mCurrentTime - mLastTime);
    }

    mTotal *= amount;
    mTotal += diff;
    total = mTotal * (1.0f - amount);
    mInUse *= amount;

    if (mOut > mIn) {
        mInUse += (float)(mOut - mIn - mPausedTime) * 100.0f / total;
    }

    mCPUUsage = mInUse * (1.0f - amount);

    mLastTime = now;
    mPausedTime = 0;
    mPauseCount = 0;
    mStampedIn = false;

    return FMOD_OK;
}

FMOD_RESULT TimeStamp::setPaused(bool paused) {
    if (!mStampedIn) {
        return FMOD_OK;
    }

    if (paused) {
        if (!mPauseCount) {
            FMOD_OS_Time_GetNs(&mPauseStart);
        }
        mPauseCount++;
    } else {
        mPauseCount--;
        if (!mPauseCount) {
            FMOD_OS_Time_GetNs(&mPauseEnd);
            if (mPauseEnd > mPauseStart) {
                mPausedTime += mPauseEnd - mPauseStart;
            }
        }
    }

    mPaused = paused;

    return FMOD_OK;
}

}  // namespace FMOD
