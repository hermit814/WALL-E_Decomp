#ifndef _FMOD_SOUNDGROUPI_H
#define _FMOD_SOUNDGROUPI_H

#include "fmod_linkedlist.h"
#include "fmod_os.h"

namespace FMOD {

class SystemI;

class SoundGroupI : public LinkedListNode {
public:
    SystemI *mSystem;            // 0xc
    void *mUserData;             // 0x10
    LinkedListNode mSoundHead;   // 0x14
    char *mName;                 // 0x20
    int mMaxAudible;             // 0x24
    int mMaxAudibleBehavior;     // 0x28
    int mPlaybackCurrent;        // 0x2c
    float mMuteFadeSpeed;        // 0x30
    float mVolume;               // 0x34

    SoundGroupI();

    FMOD_RESULT releaseInternal();
    FMOD_RESULT getNumPlaying(int *numplaying);
};

}  // namespace FMOD

#endif
