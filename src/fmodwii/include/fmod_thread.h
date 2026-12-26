#ifndef _FMOD_THREAD_H
#define _FMOD_THREAD_H

#include "fmod_linkedlist.h"
#include "fmod_os.h"

namespace FMOD {

class Thread {
public:
    typedef enum { PRIORITY_VERYLOW = -2, PRIORITY_LOW = -1, PRIORITY_NORMAL = 0, PRIORITY_HIGH = 1, PRIORITY_VERYHIGH = 2, PRIORITY_CRITICAL = 3 } PRIORITY;

    char mName[256];                    // 0x0
    void *mThread;                      // 0x100
    bool mRunning;                      // 0x104
    void *mUserData;                    // 0x108
    void *mStackMemory;                 // 0x10c
    FMOD_OS_SEMAPHORE *mSemaphore;      // 0x110
    FMOD_OS_SEMAPHORE *mDoneSemaphore;  // 0x114
    void (*mUserCallback)(void *data);  // 0x118
    int mSleepTime;                     // 0x11c

    static unsigned int callback(void *param);

    virtual FMOD_RESULT threadFunc();  // vtable 0x120
    virtual ~Thread() {}

    Thread();

    FMOD_RESULT initThread(const char *name, void (*callback)(void *data), void *callbackdata, PRIORITY priority, void *stackmem, int stacksize, bool usesemaphore, int sleeptime);
    FMOD_RESULT closeThread();
    FMOD_RESULT wakeupThread(bool frominterrupt = false);
};

}  // namespace FMOD

#endif
