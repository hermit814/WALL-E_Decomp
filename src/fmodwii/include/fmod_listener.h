#ifndef _FMOD_LISTENER_H
#define _FMOD_LISTENER_H

#include "fmod.h"

namespace FMOD {

struct Listener {
    FMOD_VECTOR mPosition;      // 0x0
    FMOD_VECTOR mLastPosition;  // 0xc
    FMOD_VECTOR mVelocity;      // 0x18
    FMOD_VECTOR mLastVelocity;  // 0x24
    FMOD_VECTOR mUp;            // 0x30
    FMOD_VECTOR mLastUp;        // 0x3c
    FMOD_VECTOR mFront;         // 0x48
    FMOD_VECTOR mLastFront;     // 0x54
    FMOD_VECTOR mRight;         // 0x60
    bool mMoved;                // 0x6c
    bool mRotated;              // 0x6d

    Listener();
};

}

#endif
