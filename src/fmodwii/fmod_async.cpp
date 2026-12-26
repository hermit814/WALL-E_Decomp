#pragma legacy_struct_alignment on

#include "fmod_async.h"
#include "fmod_globals.h"
#include "fmod_sound_stream.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_async.cpp"

namespace FMOD {

LinkedListNode AsyncThread::gAsyncHead;
FMOD_OS_CRITICALSECTION *AsyncThread::gAsyncCrit;

void asyncThreadFunc(void *data) {
    AsyncThread *asyncthread = (AsyncThread *)data;

    asyncthread->threadFunc();
}

AsyncThread::AsyncThread() {
    mCrit = 0;
    mThreadActive = false;
    mBusy = false;
    mDone = false;

    if (!gAsyncCrit) {
        FMOD_RESULT result;

        result = FMOD_OS_CriticalSection_Create(&gAsyncCrit);
        if (result != FMOD_OK) {
            return;
        }
    }
}

FMOD_RESULT AsyncThread::shutDown() {
    if (gAsyncCrit) {
        AsyncThread *asyncthread;

        FMOD_OS_CriticalSection_Enter(gAsyncCrit);

        asyncthread = (AsyncThread *)gAsyncHead.getNodeNext();
        while (asyncthread != &gAsyncHead) {
            AsyncThread *next = (AsyncThread *)asyncthread->getNodeNext();

            asyncthread->reallyRelease();

            asyncthread = next;
        }

        FMOD_OS_CriticalSection_Leave(gAsyncCrit);

        if (gAsyncCrit) {
            FMOD_OS_CriticalSection_Free(gAsyncCrit);
            gAsyncCrit = 0;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT AsyncThread::addCallback(FMOD_RESULT (*callback)(), AsyncThread **asyncthread) {
    FMOD_RESULT result;
    LinkedListNode *node;
    AsyncThread *current;

    if (asyncthread) {
        *asyncthread = 0;
    }

    node = FMOD_Object_Alloc(LinkedListNode, 138);
    if (!node) {
        return FMOD_ERR_MEMORY;
    }

    node->setNodeData((void *)callback);

    result = getAsyncThread(0);
    if (result != FMOD_OK) {
        return result;
    }

    current = (AsyncThread *)gAsyncHead.getNodeNext();
    if (current != &gAsyncHead) {
        FMOD_OS_CriticalSection_Enter(gAsyncCrit);
        node->addBefore(&current->mCallbackHead);
        FMOD_OS_CriticalSection_Leave(gAsyncCrit);

        if (asyncthread) {
            *asyncthread = current;
        }
    } else {
        return FMOD_ERR_INTERNAL;
    }

    return FMOD_OK;
}

FMOD_RESULT AsyncThread::removeCallback(FMOD_RESULT (*callback)()) {
    AsyncThread *asyncthread;

    asyncthread = (AsyncThread *)gAsyncHead.getNodeNext();
    if (asyncthread != &gAsyncHead) {
        LinkedListNode *current;

        FMOD_OS_CriticalSection_Enter(gAsyncCrit);

        for (current = asyncthread->mCallbackHead.getNodeNext(); current != &asyncthread->mCallbackHead; current = current->getNodeNext()) {
            if ((FMOD_RESULT (*)())current->getNodeData() == callback) {
                current->removeNode();
                FMOD_Memory_Free(current, 208);
                break;
            }
        }

        FMOD_OS_CriticalSection_Leave(gAsyncCrit);
    } else {
        return FMOD_ERR_INTERNAL;
    }

    return FMOD_OK;
}

FMOD_RESULT AsyncThread::init(bool owned) {
    FMOD_RESULT result;

    mOwned = owned;

    result = FMOD_OS_CriticalSection_Create(&mCrit);
    if (result != FMOD_OK) {
        return result;
    }

    result = mThread.initThread("FMOD thread for FMOD_NONBLOCKING", asyncThreadFunc, this, Thread::PRIORITY_HIGH, 0, 32 * 1024, true, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mThreadActive = true;

    FMOD_OS_CriticalSection_Enter(gAsyncCrit);
    addBefore(&gAsyncHead);
    FMOD_OS_CriticalSection_Leave(gAsyncCrit);

    return FMOD_OK;
}

FMOD_RESULT AsyncThread::release() {
    if (mOwned) {
        mDone = true;
    }

    return FMOD_OK;
}

FMOD_RESULT AsyncThread::reallyRelease() {
    LinkedListNode *current;

    FMOD_OS_CriticalSection_Enter(mCrit);

    current = mCallbackHead.getNodeNext();
    while (current != &mCallbackHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        FMOD_Memory_Free(current, 327);

        current = next;
    }

    FMOD_OS_CriticalSection_Leave(mCrit);

    removeNode();

    mThreadActive = false;
    mThread.closeThread();

    if (mCrit) {
        FMOD_OS_CriticalSection_Free(mCrit);
    }

    FMOD_Memory_Free(this, 347);

    return FMOD_OK;
}

FMOD_RESULT AsyncThread::wakeupThread() {
    return mThread.wakeupThread();
}

FMOD_RESULT AsyncThread::update() {
    if (gAsyncCrit) {
        AsyncThread *asyncthread;

        FMOD_OS_CriticalSection_Enter(gAsyncCrit);

        asyncthread = (AsyncThread *)gAsyncHead.getNodeNext();
        while (asyncthread != &gAsyncHead) {
            AsyncThread *next = (AsyncThread *)asyncthread->getNodeNext();

            if (asyncthread->mDone) {
                asyncthread->reallyRelease();
            }

            asyncthread = next;
        }

        FMOD_OS_CriticalSection_Leave(gAsyncCrit);
    }

    return FMOD_OK;
}

FMOD_RESULT AsyncThread::threadFunc() {
    FMOD_RESULT result = FMOD_OK;
    SoundI *sound = 0;
    LinkedListNode *current;

    if (mThreadActive) {
        FMOD_OS_CriticalSection_Enter(mCrit);

        current = mHead.getNodeNext();
        if (current != &mHead) {
            sound = (SoundI *)current->getNodeData();
            current->removeNode();

            mBusy = true;
        }

        FMOD_OS_CriticalSection_Leave(mCrit);

        if (sound) {
            SystemI *system = sound->mSystem;

            if (sound->mOpenState == FMOD_OPENSTATE_LOADING) {
                if (sound->mMode & (FMOD_OPENMEMORY | FMOD_OPENMEMORY_POINT)) {
                    result = system->createSoundInternal(sound->mAsyncData->mNameData, sound->mMode, sound->mAsyncData->mExInfoExists ? &sound->mAsyncData->mExInfo : 0, true, &sound);
                } else {
                    result = system->createSoundInternal(sound->mAsyncData->mName, sound->mMode, sound->mAsyncData->mExInfoExists ? &sound->mAsyncData->mExInfo : 0, true, &sound);
                }
            } else if (sound->mOpenState == FMOD_OPENSTATE_SEEKING) {
                Stream *stream = (Stream *)sound;

                result = stream->updateSubSound(stream->mSubSoundIndex, false);
                if (result == FMOD_OK) {
                    result = stream->setPosition(0, FMOD_TIMEUNIT_PCM);
                    if (result == FMOD_OK) {
                        result = stream->flush();
                    }
                }
            }

            sound->mAsyncData->mThread = 0;
            sound->mAsyncData->mResult = result;
            sound->mFlags |= FMOD_SOUND_FLAG_BUSY;
            sound->mOpenState = result == FMOD_OK ? FMOD_OPENSTATE_READY : FMOD_OPENSTATE_ERROR;

            if (sound->mSubSoundParent) {
                sound->mSubSoundParent->mOpenState = sound->mOpenState;
            }

            mBusy = false;

            if (sound->mAsyncData->mExInfoExists && sound->mAsyncData->mExInfo.nonblockcallback) {
                sound->mUserData = sound->mAsyncData->mExInfo.userdata;
                sound->mAsyncData->mExInfo.nonblockcallback((FMOD_SOUND *)sound, result);
            }

            sound->mFlags &= ~FMOD_SOUND_FLAG_BUSY;

            release();
        }

        FMOD_OS_CriticalSection_Enter(mCrit);
        current = mCallbackHead.getNodeNext();
        FMOD_OS_CriticalSection_Leave(mCrit);

        while (current != &mCallbackHead) {
            FMOD_RESULT (*callback)() = (FMOD_RESULT (*)())current->getNodeData();

            result = callback();
            if (result != FMOD_OK) {
                return result;
            }

            FMOD_OS_CriticalSection_Enter(mCrit);
            current = current->getNodeNext();
            FMOD_OS_CriticalSection_Leave(mCrit);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT AsyncThread::getAsyncThread(SoundI *sound) {
    FMOD_RESULT result;
    AsyncThread *current;
    bool found;
    AsyncThread *asyncthread;

    asyncthread = 0;
    found = false;

    if (!gAsyncCrit) {
        result = FMOD_OS_CriticalSection_Create(&gAsyncCrit);
        if (result != FMOD_OK) {
            return result;
        }
    }

    FMOD_OS_CriticalSection_Enter(gAsyncCrit);

    current = (AsyncThread *)gAsyncHead.getNodeNext();
    if (current != &gAsyncHead) {
        asyncthread = current;

        FMOD_OS_CriticalSection_Enter(current->mCrit);
        found = true;
        FMOD_OS_CriticalSection_Leave(current->mCrit);
    }

    FMOD_OS_CriticalSection_Leave(gAsyncCrit);

    if (!found) {
        asyncthread = FMOD_Object_Alloc(AsyncThread, 631);
        if (!asyncthread) {
            return FMOD_ERR_MEMORY;
        }

        result = asyncthread->init(false);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (sound) {
        sound->mAsyncData->mThread = asyncthread;
    }

    return FMOD_OK;
}

}
