#pragma legacy_struct_alignment on
#include "fmod_globals.h"
#include "fmod_thread.h"

#define FMOD_FILE "fmod_thread.cpp"

namespace FMOD {

unsigned int Thread::callback(void *param) {
    Thread *thread = (Thread *)param;
    unsigned int threadid;
    MemPool *pool;

    FMOD_OS_Thread_GetCurrentID(&threadid);

    pool = gGlobal->gSystemPool;
    pool->getCurrentThreadID(threadid);

    thread->mRunning = true;

    while (thread->mRunning) {
        if (thread->mSemaphore) {
            FMOD_OS_Semaphore_Wait(thread->mSemaphore);
        }

        if (thread->mRunning) {
            if (thread->mUserCallback) {
                thread->mUserCallback(thread->mUserData);
            } else {
                thread->threadFunc();
            }

            if (thread->mSleepTime) {
                FMOD_OS_Time_Sleep(thread->mSleepTime);
            }
        }
    }

    gGlobal->gSystemPool->removeThreadID(threadid);

    FMOD_OS_Semaphore_Signal(thread->mDoneSemaphore, false);

    return 0;
}

FMOD_RESULT Thread::threadFunc() { return FMOD_OK; }

Thread::Thread() {
    mThread = 0;
    mRunning = false;
    mStackMemory = 0;
    mUserData = 0;
    mSemaphore = 0;
    mDoneSemaphore = 0;
    mSleepTime = 0;
    mUserCallback = 0;
}

FMOD_RESULT Thread::initThread(const char *name, void (*callbackfunc)(void *data), void *callbackdata, PRIORITY priority, void *stackmem, int stacksize, bool usesemaphore, int sleeptime) {
    FMOD_RESULT result;
    FMOD_THREAD_PRIORITY threadpriority;

    mUserCallback = callbackfunc;
    mUserData = callbackdata;
    mSleepTime = sleeptime;
    mRunning = false;

    if (usesemaphore) {
        result = FMOD_OS_Semaphore_Create(&mSemaphore);
        if (result != FMOD_OK) {
            return result;
        }
    }

    switch (priority) {
        case PRIORITY_VERYLOW: {
            threadpriority = FMOD_THREAD_PRIORITY_VERYLOW;
            break;
        }
        case PRIORITY_LOW: {
            threadpriority = FMOD_THREAD_PRIORITY_LOW;
            break;
        }
        case PRIORITY_NORMAL: {
            threadpriority = FMOD_THREAD_PRIORITY_NORMAL;
            break;
        }
        case PRIORITY_HIGH: {
            threadpriority = FMOD_THREAD_PRIORITY_HIGH;
            break;
        }
        case PRIORITY_VERYHIGH: {
            threadpriority = FMOD_THREAD_PRIORITY_VERYHIGH;
            break;
        }
        case PRIORITY_CRITICAL: {
            threadpriority = FMOD_THREAD_PRIORITY_CRITICAL;
            break;
        }
        default: {
            return FMOD_ERR_INVALID_PARAM;
        }
    }

    if (name) {
        FMOD_strncpy(mName, name, 256);
    } else {
        FMOD_strcpy(mName, "?????");
    }

    result = FMOD_OS_Thread_Create(name, callback, this, threadpriority, stackmem, stacksize, &mThread);
    if (result != FMOD_OK) {
        return result;
    }

    while (!mRunning) {
        FMOD_OS_Time_Sleep(1);
    }

    return FMOD_OK;
}

FMOD_RESULT Thread::closeThread() {
    if (mRunning) {
        FMOD_RESULT result;

        result = FMOD_OS_Semaphore_Create(&mDoneSemaphore);
        if (result != FMOD_OK) {
            return result;
        }

        mRunning = false;

        if (mSemaphore) {
            result = FMOD_OS_Semaphore_Signal(mSemaphore, false);
            if (result != FMOD_OK) {
                return result;
            }
        }

        result = FMOD_OS_Semaphore_Wait(mDoneSemaphore);
        if (result != FMOD_OK) {
            return result;
        }

        if (mSemaphore) {
            result = FMOD_OS_Semaphore_Free(mSemaphore);
            if (result != FMOD_OK) {
                return result;
            }

            mSemaphore = 0;
        }

        result = FMOD_OS_Semaphore_Free(mDoneSemaphore);
        if (result != FMOD_OK) {
            return result;
        }

        mDoneSemaphore = 0;

        result = FMOD_OS_Thread_Destroy(mThread);
        if (result != FMOD_OK) {
            return result;
        }

        mThread = 0;

        if (mStackMemory) {
            FMOD_Memory_Free(mStackMemory, 0x13b);
            mStackMemory = 0;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT Thread::wakeupThread(bool frominterrupt) {
    if (mSemaphore) {
        return FMOD_OS_Semaphore_Signal(mSemaphore, frominterrupt);
    }

    return FMOD_OK;
}

}  // namespace FMOD
