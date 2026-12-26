#ifndef _FMOD_SOUNDBANK_H
#define _FMOD_SOUNDBANK_H

#include "fmod_hpp.h"
#include "fmod_linkedlist.h"
#include "fmod_os.h"

namespace FMOD {

class AsyncThread;
class EventGroupI;
class EventI;
class EventProjectI;
class SoundBank;

/* an open stream of a stream bank */
class StreamInstance : public LinkedListNode {
public:
    bool mInUse;                 // 0xc
    unsigned int mMode;          // 0x10
    Sound *mSound;               // 0x14
    LinkedListNode mPendingNode; // 0x18

    StreamInstance();
    FMOD_RESULT release(bool force = false);
};

/* bank load that waits for the async thread */
class SoundBankQueueEntry : public LinkedListNode {
public:
    SoundBank *mSoundBank;    // 0xc
    bool mSample;             // 0x10
    EventI *mEvent;           // 0x14
    EventGroupI *mEventGroup; // 0x18
    unsigned int mMode;       // 0x1c
};

class SoundBank : public LinkedListNode {
public:
    FMOD_MODE mMode;                  // 0xc
    char *mName;                      // 0x10
    char *mFilename;                  // 0x14   media path + name + ".fsb"
    char *mFilenameEventPath;         // 0x18   the same in the directory of the event file
    Sound *mSound;                    // 0x1c
    StreamInstance mStreamInstance;   // 0x20
    int mStreamRefCount;              // 0x44
    int *mSubSoundRefCount;           // 0x48
    int mMaxStreams;                  // 0x4c
    char *mEncryptionKey;             // 0x50
    EventProjectI *mProject;          // 0x54

    static FMOD_OS_CRITICALSECTION *gSoundbankCrit;
    static FMOD_OS_CRITICALSECTION *gSoundbankQueueCrit;
    static AsyncThread *gAsyncThread;
    static int gAsyncExit;
    static int gAsyncInCallback;
    static bool gInitialised;
    static SoundBankQueueEntry *gSoundbankQueue;
    static int gSoundbankQueueSize;
    static SoundBankQueueEntry gSoundBankQueueUsedHead;
    static SoundBankQueueEntry gSoundBankQueueFreeHead;

    SoundBank();
    FMOD_RESULT init(const char *mediapath, const char *eventpath);
    static FMOD_RESULT flushLoadQueue();
    FMOD_RESULT release(bool freethis = true);
    FMOD_RESULT getSoundInstance(unsigned int mode, Sound **sound);
    FMOD_RESULT releaseSoundInstance(Sound *sound);
    int queueNonblockingLoad(SoundBank *soundbank, bool sample, EventI *event, EventGroupI *eventgroup, unsigned int mode);
    FMOD_RESULT queueSampleInstance(EventI *event, EventGroupI *eventgroup);
    FMOD_RESULT queueStreamInstance(unsigned int streammode, EventI *event, EventGroupI *eventgroup);
    FMOD_RESULT decRefcnt(EventI *event);
    FMOD_RESULT adjustRefcnt(EventI *event, int delta);
    FMOD_RESULT createSampleInstance(unsigned int mode, EventI *event, EventGroupI *eventgroup);
    FMOD_RESULT releaseSampleInstance(EventI *event);
    FMOD_RESULT createStreamInstance(unsigned int streammode, unsigned int mode, EventI *event, EventGroupI *eventgroup);
    FMOD_RESULT releaseStreamInstances(int num, bool force);
    static FMOD_RESULT staticInit();
    static FMOD_RESULT staticRelease();
    static FMOD_RESULT asyncCallback();
};

}  // namespace FMOD

#endif
