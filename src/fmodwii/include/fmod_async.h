#ifndef _FMOD_ASYNC_H
#define _FMOD_ASYNC_H

#include "fmod_linkedlist.h"
#include "fmod_os.h"
#include "fmod_thread.h"

namespace FMOD {

class AsyncThread;
class SoundI;

class AsyncData {
public:
    char mName[256];                   // 0x0
    AsyncThread *mThread;              // 0x100
    LinkedListNode mNode;              // 0x104
    char *mNameData;                   // 0x110
    FMOD_CREATESOUNDEXINFO mExInfo;    // 0x114
    bool mExInfoExists;                // 0x180
    FMOD_RESULT mResult;               // 0x184
};

class AsyncThread : public LinkedListNode {
public:
    Thread mThread;                    // 0xc
    bool mThreadActive;                // 0x130
    LinkedListNode mHead;              // 0x134
    FMOD_OS_CRITICALSECTION *mCrit;    // 0x140
    bool mOwned;                       // 0x144
    bool mBusy;                        // 0x145
    bool mDone;                        // 0x146
    LinkedListNode mCallbackHead;      // 0x148

    static LinkedListNode gAsyncHead;
    static FMOD_OS_CRITICALSECTION *gAsyncCrit;

    AsyncThread();

    static FMOD_RESULT shutDown();
    static FMOD_RESULT addCallback(FMOD_RESULT (*callback)(), AsyncThread **asyncthread);
    static FMOD_RESULT removeCallback(FMOD_RESULT (*callback)());
    static FMOD_RESULT update();
    static FMOD_RESULT getAsyncThread(SoundI *sound);

    FMOD_RESULT init(bool owned);
    FMOD_RESULT release();
    FMOD_RESULT reallyRelease();
    FMOD_RESULT wakeupThread();
    FMOD_RESULT threadFunc();
};

}  // namespace FMOD

#endif
