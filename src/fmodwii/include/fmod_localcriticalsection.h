#ifndef _FMOD_LOCALCRITICALSECTION_H
#define _FMOD_LOCALCRITICALSECTION_H

#include "fmod_os.h"


namespace FMOD {

class LocalCriticalSection {
    FMOD_OS_CRITICALSECTION *mCrit;  // 0x0
    bool mEntered;                   // 0x4

public:
    LocalCriticalSection(FMOD_OS_CRITICALSECTION *crit, bool enter = false) {
        mEntered = false;
        mCrit = crit;
        if (enter) {
            FMOD_OS_CriticalSection_Enter(mCrit);
            mEntered = true;
        }
    }
    ~LocalCriticalSection() {
        if (mEntered) {
            FMOD_OS_CriticalSection_Leave(mCrit);
            mEntered = false;
        }
    }

    void enter() {
        FMOD_OS_CriticalSection_Enter(mCrit);
        mEntered = true;
    }
    void leave() {
        FMOD_OS_CriticalSection_Leave(mCrit);
        mEntered = false;
    }
};

}  // namespace FMOD

#endif
