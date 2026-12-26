#pragma legacy_struct_alignment on

#include "fmod_eventi.h"
#include "fmod_async.h"
#include "fmod_channeli.h"
#include "fmod_codec_fsb.h"
#include "fmod_codeci.h"
#include "fmod_eventcategoryi.h"
#include "fmod_eventgroupi.h"
#include "fmod_eventparameteri.h"
#include "fmod_eventprojecti.h"
#include "fmod_eventsystemi.h"
#include "fmod_file.h"
#include "fmod_globals.h"
#include "fmod_localcriticalsection.h"
#include "fmod_math.h"
#include "fmod_memory.h"
#include "fmod_os.h"
#include "fmod_simplemempool.h"
#include "fmod_soundbank.h"
#include "fmod_sounddef.h"
#include "fmod_soundi.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_eventi.cpp"

#define alloca(size) __alloca(size)

#define CHECK_RESULT(expression)           \
    {                                      \
        FMOD_RESULT _result = expression;  \
        if (_result != FMOD_OK) {          \
            return _result;                \
        }                                  \
    }

#define SOUNDBANK_SAMPLEMODES (FMOD_CREATESAMPLE | FMOD_CREATECOMPRESSEDSAMPLE)

#define FMOD_Max(a, b) ((a) > (b) ? (a) : (b))
#define FMOD_Min(a, b) ((a) < (b) ? (a) : (b))

extern "C" {
FMOD_RESULT FMOD_System_Create(FMOD_SYSTEM **system);
FMOD_RESULT FMOD_Channel_GetUserData(FMOD_CHANNEL *channel, void **userdata);
FMOD_RESULT FMOD_Channel_GetCurrentSound(FMOD_CHANNEL *channel, FMOD_SOUND **sound);
FMOD_RESULT FMOD_Channel_SetControllerSpeaker(FMOD_CHANNEL *channel, unsigned int controllerspeaker);
FMOD_RESULT FMOD_Sound_GetSyncPoint(FMOD_SOUND *sound, int index, FMOD_SYNCPOINT **point);
FMOD_RESULT FMOD_Sound_GetSyncPointInfo(FMOD_SOUND *sound, FMOD_SYNCPOINT *point, char *name, int namelen, unsigned int *offset, FMOD_TIMEUNIT offsettype);
}

void *ES_Memory_Alloc(unsigned int size, unsigned int *counter, const char *file, int line) {
    return FMOD::gGlobal->gSystemPool->alloc(size, file, line);
}

void *ES_Memory_Calloc(unsigned int size, unsigned int *counter, const char *file, int line) {
    return FMOD::gGlobal->gSystemPool->calloc(size, file, line);
}

void ES_Memory_Free(void *ptr, unsigned int *counter, const char *file, int line) {
    FMOD::gGlobal->gSystemPool->free(ptr, file, line);
}

char *ES_strdup(const char *string, unsigned int *counter) {
    return FMOD_strdup(string);
}

typedef enum SurroundMode {
    SURROUNDMODE_5POINT1,
    SURROUNDMODE_7POINT1
} SurroundMode;

namespace FMOD {

/* neighbouring speakers, clockwise from behind the listener */
static const int speaker_index_pair[2][8][2] = {
    { { 5, 4 }, { 4, 0 }, { 0, 2 }, { 2, 1 }, { 1, 5 } },
    { { 5, 4 }, { 4, 6 }, { 6, 0 }, { 0, 2 }, { 2, 1 }, { 1, 7 }, { 7, 5 } },
};

static const int speaker_pair_count[2] = { 5, 7 };

static const float speaker_angles[2][8] = {
    { -FMOD_PI / 4, FMOD_PI / 4, 0, 0, -FMOD_PI * 3 / 4, FMOD_PI * 3 / 4, 0, 0 },
    { -FMOD_PI / 4, FMOD_PI / 4, 0, 0, -FMOD_PI * 3 / 4, FMOD_PI * 3 / 4, -FMOD_PI / 2, FMOD_PI / 2 },
};

static const int speaker_pan_active[2][8] = {
    { 1, 1, 1, 1, 1, 1, 0, 0 },
    { 1, 1, 1, 1, 1, 1, 1, 1 },
};

static const int speaker_pan_active_count[2] = { 6, 8 };

static FMOD_REVERB_CHANNELPROPERTIES default_reverbproperties = { 0, 0, 0, 0, 0, 0.0f, 0, 0.25f, 1.5f, 1.0f, 0, 1.0f, 0, 1.0f, 0.0f, 0.0f, 0.0f, 0xf };

/* finds the speakers on both sides of the direction */
static int getSpeakerPair(float theta, SurroundMode mode, int *speaker1, int *speaker2) {
    const float *angle = speaker_angles[mode];
    const int(*pair)[2] = speaker_index_pair[mode];
    int numpairs = speaker_pair_count[mode];

    for (int count = 0; count < numpairs; count++) {
        *speaker2 = pair[count][1];

        if (theta < angle[*speaker2]) {
            *speaker1 = pair[count][0];

            if (theta == angle[*speaker1]) {
                return 1;
            }

            return 2;
        }
    }

    *speaker1 = pair[0][0];
    *speaker2 = pair[0][1];

    if (theta == angle[pair[0][0]]) {
        return 1;
    }

    return 2;
}

void calculateSpeakerMix(float *r, float *theta, SurroundMode mode, float *speakerlevels) {
    int active[8];
    int speaker1;
    int speaker2;

    memset(active, 0, sizeof(active));

    float level = (float)log10(1.0 + 9.0f * *r);

    if (*theta < -FMOD_PI) {
        *theta = -FMOD_PI;
    } else if (*theta > FMOD_PI) {
        *theta = FMOD_PI;
    }

    float share = 1.0f;
    int numspeakers = getSpeakerPair(*theta, mode, &speaker1, &speaker2);
    if (numspeakers == 2) {
        active[speaker2] = 1;
        share = 0.5f;
    }

    active[speaker1] = 1;

    float range;
    float offset;
    float angle1 = *(speaker_angles[mode] + speaker1);
    float angle2 = *(speaker_angles[mode] + speaker2);

    if (angle2 >= angle1) {
        range = angle2 - angle1;
    } else {
        range = 2.0f * FMOD_PI + angle2 - angle1;
    }

    if (*theta >= angle1) {
        offset = *theta - angle1;
    } else {
        offset = 2.0f * FMOD_PI + *theta - angle1;
    }

    float ratio = offset / range;

    speakerlevels[speaker1] = 1.0 - ratio;
    speakerlevels[speaker2] = ratio;

    float total = 1.0 + share * (1.0 - level) * (speaker_pan_active_count[mode] - numspeakers);

    for (int count = 0; count < 8; count++) {
        if (count != 3) {
            if (active[count]) {
                speakerlevels[count] = FMOD_SQRT((share + level * (speakerlevels[count] - share)) / total);
            } else if (level != 1.0f && speaker_pan_active[mode][count]) {
                speakerlevels[count] = FMOD_SQRT(share * (1.0f - level) / total);
            } else {
                speakerlevels[count] = 0;
            }
        }
    }
}

#define FMOD_LERP_POINT(dest, a, b, t)     \
    (dest).x = (a).x + ((b).x - (a).x) * t; \
    (dest).y = (a).y + ((b).y - (a).y) * t;

/* de Casteljau's algorithm with 4 control points */
void FMOD_Bezier(FMOD_POINT *dest, FMOD_POINT *point, float t) {
    FMOD_POINT ab;
    FMOD_POINT bc;
    FMOD_POINT cd;
    FMOD_POINT abbc;
    FMOD_POINT bccd;

    FMOD_LERP_POINT(ab, point[0], point[1], t);
    FMOD_LERP_POINT(bc, point[1], point[2], t);
    FMOD_LERP_POINT(cd, point[2], point[3], t);
    FMOD_LERP_POINT(abbc, ab, bc, t);
    FMOD_LERP_POINT(bccd, bc, cd, t);
    FMOD_LERP_POINT(*dest, abbc, bccd, t);
}

UserProperty::UserProperty() {
    mName = 0;
    mType = 0;
    mIntValue = 0;
}

FMOD_RESULT UserProperty::init(UserProperty *src) {
    mName = 0;

    if (src->mName) {
        mName = FMOD_ES_Strdup(src->mName);
        if (!mName) {
            return FMOD_ERR_MEMORY;
        }
    }

    mType = src->mType;

    if (mType == 2) {
        if (src->mStringValue) {
            mStringValue = FMOD_ES_Strdup(src->mStringValue);
            if (!mStringValue) {
                return FMOD_ERR_MEMORY;
            }
        }
    } else {
        mIntValue = src->mIntValue;
    }

    return FMOD_OK;
}

FMOD_RESULT UserProperty::release() {
    if (mName) {
        FMOD_ES_Memory_Free(mName, 588);
    }

    if (mType == 2 && mStringValue) {
        FMOD_ES_Memory_Free(mStringValue, 593);
    }

    FMOD_ES_Memory_Free(this, 596);

    return FMOD_OK;
}

FMOD_RESULT UserProperty::load(File *file, unsigned int version) {
    FMOD_RESULT result;
    unsigned int length;
    unsigned int value;

    result = file->read(&length, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    mName = (char *)FMOD_ES_Memory_Calloc(length, 614);
    if (!mName) {
        return FMOD_ERR_MEMORY;
    }

    result = file->read(mName, 1, length, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = file->read(&mType, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    switch (mType) {
    case 0:
        result = file->read(&value, 1, 4, 0);
        if (result != FMOD_OK) {
            return result;
        }

        mIntValue = FMOD_SWAPENDIAN_DWORD(value);
        break;
    case 1:
        result = file->read(&value, 1, 4, 0);
        if (result != FMOD_OK) {
            return result;
        }

        mIntValue = FMOD_SWAPENDIAN_DWORD(value);
        break;
    case 2:
        result = file->read(&length, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        mStringValue = (char *)FMOD_ES_Memory_Calloc(length, 677);
        if (!mStringValue) {
            return FMOD_ERR_MEMORY;
        }

        result = file->read(mStringValue, 1, length, 0);
        if (result != FMOD_OK) {
            return result;
        }
        break;
    }

    return FMOD_OK;
}

StreamInstance::StreamInstance() {
    mInUse = false;
    mMode = 0;
    mSound = 0;
}

FMOD_RESULT StreamInstance::release(bool force) {
    if (mInUse && !force) {
        return FMOD_ERR_INTERNAL;
    }

    if (mSound) {
        FMOD_RESULT result;

        if (!force) {
            SoundI *sound = (SoundI *)mSound;
            FMOD_OPENSTATE openstate;

            result = ((Sound *)sound)->getOpenState(&openstate, 0, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (openstate != FMOD_OPENSTATE_READY) {
                return FMOD_ERR_NOTREADY;
            }

            if (sound->isStream()) {
                if (sound->mSubSoundShared) {
                    sound = sound->mSubSoundShared;
                } else if (sound->mSubSound) {
                    sound = sound->mSubSound[sound->mSubSoundIndex];
                }

                if (sound) {
                    if (!(sound->mFlags & 0x8)) {
                        return FMOD_ERR_NOTREADY;
                    }

                    if (sound->mCodec->mFile->mFlags & FILE_BUSY) {
                        return FMOD_ERR_NOTREADY;
                    }
                }
            }
        }

        mPendingNode.removeNode();
        mPendingNode.setNodeData(0);

        Sound *sound = mSound;

        mSound = 0;

        result = sound->release();
        if (result != FMOD_OK) {
            return result;
        }
    }

    removeNode();

    FMOD_ES_Memory_Free(this, 782);

    return FMOD_OK;
}

SoundBankQueueEntry *SoundBank::gSoundbankQueue;
FMOD_OS_CRITICALSECTION *SoundBank::gSoundbankCrit;
FMOD_OS_CRITICALSECTION *SoundBank::gSoundbankQueueCrit;
int SoundBank::gAsyncExit;
int SoundBank::gAsyncInCallback;
AsyncThread *SoundBank::gAsyncThread;
bool SoundBank::gInitialised;
int SoundBank::gSoundbankQueueSize = 32;
SoundBankQueueEntry SoundBank::gSoundBankQueueUsedHead;
SoundBankQueueEntry SoundBank::gSoundBankQueueFreeHead;

SoundBank::SoundBank() {
    mMode = 0;
    mName = 0;
    mFilename = 0;
    mFilenameEventPath = 0;
    mSound = 0;
    mStreamRefCount = 0;
    mSubSoundRefCount = 0;
    mMaxStreams = 0;
    mEncryptionKey = 0;
    mProject = 0;
}

FMOD_RESULT SoundBank::init(const char *mediapath, const char *eventpath) {
    char *filename;
    char *name;
    int length;

    LocalCriticalSection crit(gSoundbankCrit, true);
    length = FMOD_strlen(mName) + 5;

    if (mediapath) {
        length += FMOD_strlen(mediapath) + 1;
    }

    mFilename = (char *)FMOD_ES_Memory_Alloc(length, 821);
    if (!mFilename) {
        return FMOD_ERR_MEMORY;
    }

    mFilename[0] = 0;

    if (mediapath) {
        FMOD_strcpy(mFilename, mediapath);
    }

    filename = mFilename;
    name = filename + FMOD_strlen(filename);

    FMOD_strcat(filename, mName);
    FMOD_strcat(mFilename, ".fsb");

    if (g_eventsystemi->mEventInitFlags & 0x8) {
        FMOD_strupr(name);
    }

    if (eventpath) {
        length = FMOD_strlen(mName) + 5;

        length += FMOD_strlen(eventpath) + 1;

        mFilenameEventPath = (char *)FMOD_ES_Memory_Alloc(length, 851);
        if (!mFilenameEventPath) {
            return FMOD_ERR_MEMORY;
        }

        mFilenameEventPath[0] = 0;

        FMOD_strcpy(mFilenameEventPath, eventpath);

        filename = mFilenameEventPath;
        char *name = filename + FMOD_strlen(filename);

        FMOD_strcat(filename, mName);
        FMOD_strcat(mFilenameEventPath, ".fsb");

        if (g_eventsystemi->mEventInitFlags & 0x8) {
            FMOD_strupr(name);
        }
    }

    return FMOD_OK;
}

/* waits until the async thread has worked through the queue */
FMOD_RESULT SoundBank::flushLoadQueue() {
    FMOD_OS_CriticalSection_Enter(gSoundbankQueueCrit);

    while (!gSoundBankQueueUsedHead.isEmpty()) {
        FMOD_OS_CriticalSection_Leave(gSoundbankQueueCrit);
        FMOD_OS_Time_Sleep(2);
        FMOD_OS_CriticalSection_Enter(gSoundbankQueueCrit);
    }

    FMOD_OS_CriticalSection_Leave(gSoundbankQueueCrit);

    return FMOD_OK;
}

FMOD_RESULT SoundBank::release(bool freethis) {
    LocalCriticalSection crit(gSoundbankCrit);
    FMOD_RESULT result;

    flushLoadQueue();

    crit.enter();

    if (mSubSoundRefCount) {
        FMOD_ES_Memory_Free(mSubSoundRefCount, 903);
    }

    if (mSound) {
        mSound->release();
        mSound = 0;
    }

    if (mName) {
        FMOD_ES_Memory_Free(mName, 914);
    }

    if (mFilename) {
        FMOD_ES_Memory_Free(mFilename, 919);
    }

    if (mFilenameEventPath) {
        FMOD_ES_Memory_Free(mFilenameEventPath, 924);
    }

    if (mEncryptionKey) {
        FMOD_ES_Memory_Free(mEncryptionKey, 929);
    }

    result = releaseStreamInstances(-1, true);
    if (result != FMOD_OK) {
        return result;
    }

    if (freethis) {
        FMOD_ES_Memory_Free(this, 940);
    }

    return FMOD_OK;
}

FMOD_RESULT SoundBank::getSoundInstance(unsigned int mode, Sound **sound) {
    if (!sound) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *sound = 0;

    if (mMode & SOUNDBANK_SAMPLEMODES) {
        *sound = mSound;
    } else {
        FMOD_RESULT result;
        LinkedListNode *current = mStreamInstance.getNodeNext();

        if (current == &mStreamInstance) {
            return FMOD_OK;
        }

        for (; current != &mStreamInstance; current = current->getNodeNext()) {
            StreamInstance *instance = (StreamInstance *)current;
            unsigned int instancemode = instance->mMode & (FMOD_2D | FMOD_3D | FMOD_HARDWARE | FMOD_SOFTWARE);

            if (instancemode == mode || ((instancemode & FMOD_SOFTWARE) && (mode & FMOD_SOFTWARE))) {
                if (!instance->mInUse) {
                    if (instancemode & FMOD_SOFTWARE) {
                        FMOD_MODE soundmode;

                        result = instance->mSound->getMode(&soundmode);
                        if (result == FMOD_ERR_NOTREADY) {
                            continue;
                        }
                        if (result != FMOD_OK) {
                            return result;
                        }

                        if ((soundmode & (FMOD_2D | FMOD_3D)) != (mode & (FMOD_2D | FMOD_3D))) {
                            soundmode &= ~(FMOD_2D | FMOD_3D);
                            soundmode |= instancemode & (FMOD_2D | FMOD_3D);

                            result = instance->mSound->setMode(soundmode);
                            if (result == FMOD_ERR_NOTREADY) {
                                continue;
                            }
                            if (result != FMOD_OK) {
                                return result;
                            }
                        }
                    }

                    instance->mInUse = true;
                    *sound = instance->mSound;

                    return FMOD_OK;
                }
            }
        }

        if (mStreamRefCount < mMaxStreams) {
            return FMOD_OK;
        }

        return FMOD_ERR_TOOMANYCHANNELS;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundBank::releaseSoundInstance(Sound *sound) {
    if (mMode & SOUNDBANK_SAMPLEMODES) {
        return FMOD_OK;
    }

    for (LinkedListNode *current = mStreamInstance.getNodeNext(); current != &mStreamInstance; current = current->getNodeNext()) {
        StreamInstance *instance = (StreamInstance *)current;

        if (instance->mSound == sound || (Sound *)((SoundI *)instance->mSound)->mSubSound[0] == sound) {
            instance->mInUse = false;

            return FMOD_OK;
        }
    }

    return FMOD_ERR_INVALID_PARAM;
}

/* returns 1 when the same load is already in the queue */
int SoundBank::queueNonblockingLoad(SoundBank *soundbank, bool sample, EventI *event, EventGroupI *eventgroup, unsigned int mode) {
    bool alreadyqueued = false;

    FMOD_OS_CriticalSection_Enter(gSoundbankQueueCrit);

    if (sample) {
        for (LinkedListNode *current = gSoundBankQueueUsedHead.getNodeNext(); current != &gSoundBankQueueUsedHead; current = current->getNodeNext()) {
            SoundBankQueueEntry *entry = (SoundBankQueueEntry *)current;

            if (entry->mSoundBank == soundbank && entry->mSample == sample && entry->mEvent == event && entry->mEventGroup == eventgroup && entry->mMode == mode) {
                if (event) {
                    eventgroup = event->mEventGroup;
                }

                if (!eventgroup) {
                    FMOD_OS_CriticalSection_Leave(gSoundbankQueueCrit);

                    return FMOD_ERR_INTERNAL;
                }

                eventgroup->adjustLoadCount(-1);
                alreadyqueued = true;
                break;
            }
        }
    }

    if (!alreadyqueued) {
        while (gSoundBankQueueFreeHead.isEmpty()) {
            FMOD_OS_CriticalSection_Leave(gSoundbankQueueCrit);
            FMOD_OS_Time_Sleep(10);
            FMOD_OS_CriticalSection_Enter(gSoundbankQueueCrit);
        }

        SoundBankQueueEntry *entry = (SoundBankQueueEntry *)gSoundBankQueueFreeHead.getNodeNext();

        entry->mSoundBank = soundbank;
        entry->mSample = sample;
        entry->mEvent = event;
        entry->mEventGroup = eventgroup;
        entry->mMode = mode;

        entry->removeNode();
        entry->addBefore(&gSoundBankQueueUsedHead);

        FMOD_OS_CriticalSection_Leave(gSoundbankQueueCrit);
    } else {
        FMOD_OS_CriticalSection_Leave(gSoundbankQueueCrit);
    }

    return alreadyqueued;
}

FMOD_RESULT SoundBank::decRefcnt(EventI *event) {
    return adjustRefcnt(event, -1);
}

FMOD_RESULT SoundBank::adjustRefcnt(EventI *event, int delta) {
    int bank;
    int *subsoundindex;
    int count;

    if (!mSubSoundRefCount) {
        return FMOD_OK;
    }

    for (bank = 0; bank < event->mNumSoundBanks; bank++) {
        if (event->mSoundBank[bank] == this) {
            break;
        }
    }

    if (bank >= event->mNumSoundBanks) {
        return FMOD_OK;
    }

    subsoundindex = event->mSubSoundIndex[bank];

    for (count = 0; subsoundindex[count] != -1; count++) {
        mSubSoundRefCount[subsoundindex[count]] += delta;
    }

    for (count = 0; subsoundindex[count] != -1; count++) {
    }

    return FMOD_OK;
}

/* hand the load over to the async thread */
inline FMOD_RESULT SoundBank::queueSampleInstance(EventI *event, EventGroupI *eventgroup) {
    FMOD_RESULT result;

    result = (FMOD_RESULT)queueNonblockingLoad(this, true, event, eventgroup, 0);
    if (result != FMOD_OK) {
        if (result != 1) {
            return result;
        }

        return FMOD_OK;
    }

    return gAsyncThread->wakeupThread();
}

inline FMOD_RESULT SoundBank::queueStreamInstance(unsigned int streammode, EventI *event, EventGroupI *eventgroup) {
    FMOD_RESULT result;

    result = (FMOD_RESULT)queueNonblockingLoad(this, false, event, eventgroup, streammode);
    if (result != FMOD_OK) {
        if (result != 1) {
            return result;
        }

        return FMOD_OK;
    }

    return gAsyncThread->wakeupThread();
}

static inline FMOD_FSB_SAMPLE_HEADER **getSampleHeaders(Sound *sound) {
    return ((CodecFSB *)((SoundI *)sound)->mCodec)->mSampleHeader;
}

FMOD_RESULT SoundBank::createSampleInstance(unsigned int mode, EventI *event, EventGroupI *eventgroup) {
    FMOD_RESULT result;

    if (event) {
        eventgroup = event->mEventGroup;
    }

    if (!eventgroup) {
        return FMOD_ERR_INTERNAL;
    }

    if (!(mMode & SOUNDBANK_SAMPLEMODES)) {
        return FMOD_OK;
    }

    if (mode & FMOD_EVENT_NONBLOCKING) {
        eventgroup->adjustLoadCount(1);

        result = staticInit();
        if (result != FMOD_OK) {
            return result;
        }

        return queueSampleInstance(event, eventgroup);
    }

    LocalCriticalSection crit(gSoundbankCrit, true);
    FMOD_CREATESOUNDEXINFO exinfo;
    int numsubsounds;
    int *subsoundindex;
    int *inclusionlist;
    int numinclusion;
    int count;

    memset(&exinfo, 0, sizeof(exinfo));
    exinfo.cbsize = sizeof(exinfo);
    exinfo.encryptionkey = mEncryptionKey;
    exinfo.suggestedsoundtype = FMOD_SOUND_TYPE_FSB;

    if (event) {
        int bank;

        for (bank = 0; bank < event->mNumSoundBanks; bank++) {
            if (event->mSoundBank[bank] == this) {
                break;
            }
        }

        if (bank >= event->mNumSoundBanks) {
            return FMOD_ERR_INVALID_PARAM;
        }

        subsoundindex = event->mSubSoundIndex[bank];
    } else if (eventgroup) {
        int bank;

        for (bank = 0; bank < eventgroup->mNumSoundBanks; bank++) {
            if (eventgroup->mSoundBank[bank] == this) {
                break;
            }
        }

        if (bank >= eventgroup->mNumSoundBanks) {
            return FMOD_ERR_INVALID_PARAM;
        }

        subsoundindex = eventgroup->mSubSoundIndex[bank];
    }

    numsubsounds = 0;
    while (subsoundindex[numsubsounds] != -1) {
        numsubsounds++;
    }

    inclusionlist = (int *)alloca(numsubsounds * sizeof(int));
    numinclusion = 0;

    if (mSound) {
        /* only the sounds that are not in memory yet */
        for (count = 0; count < numsubsounds; count++) {
            Sound *subsound = 0;

            result = mSound->getSubSound(subsoundindex[count], &subsound);
            if (result != FMOD_OK) {
                return result;
            }

            if (!subsound) {
                inclusionlist[numinclusion] = subsoundindex[count];
                numinclusion++;
            }
        }
    } else {
        numinclusion = numsubsounds;

        for (count = 0; count < numsubsounds; count++) {
            inclusionlist[count] = subsoundindex[count];
        }
    }

    exinfo.inclusionlistnum = numinclusion;
    exinfo.inclusionlist = inclusionlist;

    if (numinclusion) {
        Sound *sound = 0;
        void *data = 0;
        unsigned int length;

        result = g_eventsystemi->getInMemoryFSB(mFilename, &data, &length);
        if (result == FMOD_ERR_FILE_NOTFOUND && mFilenameEventPath) {
            result = g_eventsystemi->getInMemoryFSB(mFilenameEventPath, &data, &length);
        }

        if (result == FMOD_OK) {
            exinfo.length = length;

            result = g_eventsystemi->mSystem->createSound((const char *)data, mMode | FMOD_LOOP_NORMAL | FMOD_LOWMEM | FMOD_OPENMEMORY_POINT, &exinfo, &sound);
        } else {
            if (mode & FMOD_EVENT_ERROR_ON_DISKACCESS) {
                return FMOD_ERR_FILE_UNWANTED;
            }

            result = g_eventsystemi->mSystem->createSound(mFilename, mMode | FMOD_LOOP_NORMAL, &exinfo, &sound);
            if (result == FMOD_ERR_FILE_NOTFOUND && mFilenameEventPath) {
                result = g_eventsystemi->mSystem->createSound(mFilenameEventPath, mMode | FMOD_LOOP_NORMAL, &exinfo, &sound);
            }
        }

        if (result != FMOD_OK) {
            return result;
        }

        if (mSound) {
            Sound *subsound;

            /* move the new sounds into the sound that exists already */
            for (count = 0; count < numinclusion; count++) {
                result = sound->getSubSound(inclusionlist[count], &subsound);
                if (result != FMOD_OK) {
                    return result;
                }

                if (!subsound) {
                    return FMOD_ERR_INTERNAL;
                }

                result = sound->setSubSound(inclusionlist[count], 0);
                if (result != FMOD_OK) {
                    return result;
                }

                ((SoundI *)subsound)->mCodec = 0;
                ((SoundI *)subsound)->mOpenState = FMOD_OPENSTATE_LOADING;

                result = mSound->setSubSound(inclusionlist[count], subsound);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            ((SoundI *)mSound)->mMemoryUsed += ((SoundI *)sound)->mMemoryUsed;

            result = sound->release();
            if (result != FMOD_OK) {
                return result;
            }

            for (count = 0; count < numinclusion; count++) {
                result = mSound->getSubSound(inclusionlist[count], &subsound);
                if (result != FMOD_OK) {
                    return result;
                }

                if (!subsound) {
                    return FMOD_ERR_INTERNAL;
                }

                ((SoundI *)subsound)->mOpenState = FMOD_OPENSTATE_READY;
            }
        } else {
            int numsounds;

            result = sound->getNumSubSounds(&numsounds);
            if (result != FMOD_OK) {
                return result;
            }

            if (!mSubSoundRefCount) {
                mSubSoundRefCount = (int *)FMOD_ES_Memory_Calloc(numsounds * sizeof(int), 1441);
                if (!mSubSoundRefCount) {
                    return FMOD_ERR_MEMORY;
                }
            } else {
                memset(mSubSoundRefCount, 0, numsounds * sizeof(int));
            }

            mSound = sound;
        }

        /* further parts of the same sound have no name of their own */
        FMOD_FSB_SAMPLE_HEADER **sampleheader = getSampleHeaders(mSound);
        int numsounds;

        result = mSound->getNumSubSounds(&numsounds);
        if (result != FMOD_OK) {
            return result;
        }

        int *extralist = (int *)alloca(numinclusion * 4 * sizeof(int));
        int numextra = 0;

        for (count = 0; count < numinclusion; count++) {
            int index = inclusionlist[count] + 1;

            for (int count2 = 0; count2 < 4; count2++) {
                if (index + count2 >= numsounds) {
                    break;
                }

                if (!(sampleheader[index + count2]->mode & 0x8000) && sampleheader[index + count2]->name[0]) {
                    break;
                }

                Sound *subsound;

                result = mSound->getSubSound(index + count2, &subsound);
                if (result != FMOD_OK) {
                    return result;
                }

                if (!subsound) {
                    bool add = true;

                    for (int count3 = 0; count3 < numextra; count3++) {
                        if (extralist[count3] == index + count2) {
                            add = false;
                            break;
                        }
                    }

                    if (add) {
                        extralist[numextra] = index + count2;
                        numextra++;
                    }
                }
            }
        }

        if (numextra) {
            memset(&exinfo, 0, sizeof(exinfo));
            exinfo.cbsize = sizeof(exinfo);
            exinfo.encryptionkey = mEncryptionKey;
            exinfo.inclusionlistnum = numextra;
            exinfo.inclusionlist = extralist;
            exinfo.suggestedsoundtype = FMOD_SOUND_TYPE_FSB;

            result = g_eventsystemi->getInMemoryFSB(mFilename, &data, &length);
            if (result == FMOD_ERR_FILE_NOTFOUND && mFilenameEventPath) {
                result = g_eventsystemi->getInMemoryFSB(mFilenameEventPath, &data, &length);
            }

            if (result == FMOD_OK) {
                exinfo.length = length;

                result = g_eventsystemi->mSystem->createSound((const char *)data, mMode | FMOD_LOOP_NORMAL | FMOD_LOWMEM | FMOD_OPENMEMORY_POINT, &exinfo, &sound);
            } else {
                result = g_eventsystemi->mSystem->createSound(mFilename, mMode | FMOD_LOOP_NORMAL, &exinfo, &sound);
                if (result == FMOD_ERR_FILE_NOTFOUND && mFilenameEventPath) {
                    result = g_eventsystemi->mSystem->createSound(mFilenameEventPath, mMode | FMOD_LOOP_NORMAL, &exinfo, &sound);
                }
            }

            if (result != FMOD_OK) {
                return result;
            }

            for (count = 0; count < numextra; count++) {
                Sound *subsound;

                result = sound->getSubSound(extralist[count], &subsound);
                if (result != FMOD_OK) {
                    return result;
                }

                if (!subsound) {
                    return FMOD_ERR_INTERNAL;
                }

                result = sound->setSubSound(extralist[count], 0);
                if (result != FMOD_OK) {
                    return result;
                }

                ((SoundI *)subsound)->mCodec = 0;

                result = ((SoundI *)subsound)->setUserDataInternal((void *)1);
                if (result != FMOD_OK) {
                    return result;
                }

                result = mSound->setSubSound(extralist[count], subsound);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            ((SoundI *)mSound)->mMemoryUsed += ((SoundI *)sound)->mMemoryUsed;

            result = sound->release();
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (event) {
        result = adjustRefcnt(event, 1);
        if (result != FMOD_OK) {
            return result;
        }
    } else if (eventgroup) {
        for (LinkedListNode *current = eventgroup->mEventHead.getNodeNext(); current != &eventgroup->mEventHead; current = current->getNodeNext()) {
            EventI *currentevent = (EventI *)current;

            if (currentevent->mFlags & EVENT_FLAG_LOADSAMPLES) {
                result = adjustRefcnt(currentevent, 1);
                if (result != FMOD_OK) {
                    return result;
                }

                currentevent->mFlags &= ~EVENT_FLAG_LOADSAMPLES;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SoundBank::releaseSampleInstance(EventI *event) {
    if (mSound) {
        LocalCriticalSection crit(gSoundbankCrit);
        FMOD_RESULT result;

        flushLoadQueue();

        crit.enter();

        if (event) {
            int bank;
            int *subsoundindex;

            if (!mSubSoundRefCount) {
                return FMOD_ERR_INTERNAL;
            }

            for (bank = 0; bank < event->mNumSoundBanks; bank++) {
                if (event->mSoundBank[bank] == this) {
                    break;
                }
            }

            if (bank >= event->mNumSoundBanks) {
                return FMOD_ERR_INVALID_PARAM;
            }

            subsoundindex = event->mSubSoundIndex[bank];

            for (int count2 = 0; subsoundindex[count2] != -1; count2++) {
                if (!mSubSoundRefCount[subsoundindex[count2]]) {
                    SoundI *sound;
                    SoundI *subsound;

                    if (SoundI::validate(mSound, &sound) != FMOD_OK) {
                        return FMOD_ERR_INTERNAL;
                    }

                    result = sound->getSubSound(subsoundindex[count2], &subsound);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    if (subsound) {
                        subsound->mCodec = 0;

                        result = sound->setSubSound(subsoundindex[count2], 0);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        result = subsound->release();
                        if (result != FMOD_OK) {
                            return result;
                        }
                    }
                }
            }
        }

        int numsubsounds;
        int count;

        result = mSound->getNumSubSounds(&numsubsounds);
        if (result != FMOD_OK) {
            return result;
        }

        for (count = 0; count < numsubsounds; count++) {
            if (mSubSoundRefCount[count]) {
                break;
            }
        }

        if (count == numsubsounds) {
            Sound *sound = mSound;

            mSound = 0;

            result = sound->release();
            if (result != FMOD_OK) {
                return result;
            }

            if (mSubSoundRefCount) {
                FMOD_ES_Memory_Free(mSubSoundRefCount, 1908);
            }
            mSubSoundRefCount = 0;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SoundBank::createStreamInstance(unsigned int streammode, unsigned int mode, EventI *event, EventGroupI *eventgroup) {
    FMOD_RESULT result;

    if (event) {
        eventgroup = event->mEventGroup;
    }

    if (!eventgroup) {
        return FMOD_ERR_INTERNAL;
    }

    if (mStreamRefCount >= mMaxStreams) {
        mStreamRefCount++;
        return FMOD_OK;
    }

    if (mStreamInstance.count() >= mStreamRefCount + 1) {
        mStreamRefCount++;
        return FMOD_OK;
    }

    if (mode & FMOD_EVENT_NONBLOCKING) {
        eventgroup->adjustLoadCount(1);

        result = staticInit();
        if (result != FMOD_OK) {
            return result;
        }

        return queueStreamInstance(streammode, event, eventgroup);
    }

    LocalCriticalSection crit(gSoundbankCrit, true);

    StreamInstance *instance = FMOD_ES_Object_Alloc(StreamInstance, 1981);
    if (!instance) {
        return FMOD_ERR_MEMORY;
    }

    instance->mMode = streammode;

    if (streammode & FMOD_NONBLOCKING) {
        mode |= FMOD_EVENT_NONBLOCKING;
    }
    instance->mMode &= ~FMOD_NONBLOCKING;

    char *filename[2];

    filename[0] = mFilename;
    filename[1] = mFilenameEventPath;

    result = FMOD_ERR_FILE_NOTFOUND;

    for (int count = 0; count < 2 && result != FMOD_OK; count++) {
        instance->mSound = 0;

        if (filename[count]) {
            FMOD_CREATESOUNDEXINFO exinfo;

            memset(&exinfo, 0, sizeof(exinfo));
            exinfo.cbsize = sizeof(exinfo);
            exinfo.encryptionkey = mEncryptionKey;
            exinfo.suggestedsoundtype = FMOD_SOUND_TYPE_FSB;

            result = g_eventsystemi->mSystem->createSound(filename[count], mMode | FMOD_LOOP_NORMAL | instance->mMode, &exinfo, &instance->mSound);
            if (result != FMOD_OK && result != FMOD_ERR_FILE_NOTFOUND) {
                instance->release();
                return result;
            }
        }
    }

    SoundI *sound = (SoundI *)instance->mSound;
    if (!sound) {
        instance->release();
        return result;
    }

    int numsubsounds;
    FMOD_MODE soundmode;

    result = sound->getMode(&soundmode);
    if (result != FMOD_OK) {
        return result;
    }

    instance->mMode &= ~(FMOD_HARDWARE | FMOD_SOFTWARE);
    instance->mMode |= soundmode & (FMOD_HARDWARE | FMOD_SOFTWARE);

    result = sound->setUserDataInternal(this);
    if (result != FMOD_OK) {
        return result;
    }

    result = sound->getNumSubSounds(&numsubsounds);
    if (result != FMOD_OK) {
        return result;
    }

    for (int count = 0; count < numsubsounds; count++) {
        result = sound->mSubSound[count]->setUserDataInternal(this);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mode & FMOD_EVENT_NONBLOCKING) {
        sound->mMode |= FMOD_NONBLOCKING;
        sound->mAsyncData = (AsyncData *)FMOD_ES_Memory_Calloc(sizeof(AsyncData), 2074);
        if (!sound->mAsyncData) {
            return FMOD_ERR_MEMORY;
        }

        for (int count = 0; count < sound->mNumSubSounds; count++) {
            SoundI *subsound = sound->mSubSound[count];

            if (subsound) {
                subsound->mAsyncData = sound->mAsyncData;
                subsound->mMode |= FMOD_NONBLOCKING;
            }
        }
    }

    instance->addBefore(&mStreamInstance);
    mStreamRefCount++;

    return FMOD_OK;
}

/* num = -1 releases all streams */
FMOD_RESULT SoundBank::releaseStreamInstances(int num, bool force) {
    LocalCriticalSection crit(gSoundbankCrit);
    FMOD_RESULT result;

    if (num == -1) {
        flushLoadQueue();

        crit.enter();

        LinkedListNode *current = mStreamInstance.getNodeNext();
        while (current != &mStreamInstance) {
            LinkedListNode *next = current->getNodeNext();

            result = ((StreamInstance *)current)->release(true);
            if (result != FMOD_OK) {
                return result;
            }

            current = next;
        }

        mStreamRefCount = 0;

        return FMOD_OK;
    }

    if (!mStreamRefCount || !num) {
        return FMOD_OK;
    }

    flushLoadQueue();

    crit.enter();

    while (num) {
        if (mStreamRefCount && mStreamRefCount <= mMaxStreams) {
            bool released = false;

            for (LinkedListNode *current = mStreamInstance.getNodeNext(); current != &mStreamInstance; current = current->getNodeNext()) {
                StreamInstance *instance = (StreamInstance *)current;

                if (!instance->mInUse) {
                    result = instance->release(force);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    released = true;
                    break;
                }
            }

            if (!released) {
                for (LinkedListNode *current = mStreamInstance.getNodeNext(); current != &mStreamInstance; current = current->getNodeNext()) {
                }
            }
        }

        mStreamRefCount--;
        if (mStreamRefCount < 0) {
            mStreamRefCount = 0;
        }

        num--;
    }

    return FMOD_OK;
}

FMOD_RESULT SoundBank::staticInit() {
    if (!gInitialised) {
        FMOD_RESULT result;

        gInitialised = true;
        gAsyncExit = 0;

        result = FMOD_OS_CriticalSection_Create(&gSoundbankQueueCrit);
        if (result != FMOD_OK) {
            return result;
        }

        result = FMOD_OS_CriticalSection_Create(&gSoundbankCrit);
        if (result != FMOD_OK) {
            return result;
        }

        result = AsyncThread::addCallback(asyncCallback, &gAsyncThread);
        if (result != FMOD_OK) {
            return result;
        }

        FMOD_ADVANCEDSETTINGS settings;

        memset(&settings, 0, sizeof(settings));
        settings.cbsize = sizeof(settings);

        g_eventsystemi->mSystem->getAdvancedSettings(&settings);
        if (settings.eventqueuesize) {
            gSoundbankQueueSize = settings.eventqueuesize;
        }

        gSoundBankQueueFreeHead.initNode();
        gSoundBankQueueUsedHead.initNode();

        gSoundbankQueue = (SoundBankQueueEntry *)FMOD_ES_Memory_Calloc(gSoundbankQueueSize * sizeof(SoundBankQueueEntry), 2246);
        if (!gSoundbankQueue) {
            return FMOD_ERR_MEMORY;
        }

        for (int count = 0; count < gSoundbankQueueSize; count++) {
            gSoundbankQueue[count].initNode();
            gSoundbankQueue[count].addBefore(&gSoundBankQueueFreeHead);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT SoundBank::staticRelease() {
    FMOD_RESULT result = FMOD_OK;

    if (gInitialised) {
        gAsyncExit = 1;

        while (gAsyncInCallback) {
            FMOD_OS_Time_Sleep(1);
        }

        result = AsyncThread::removeCallback(asyncCallback);

        if (gSoundbankQueueCrit) {
            FMOD_OS_CriticalSection_Free(gSoundbankQueueCrit);
            gSoundbankQueueCrit = 0;
        }

        if (gSoundbankCrit) {
            FMOD_OS_CriticalSection_Free(gSoundbankCrit);
            gSoundbankCrit = 0;
        }

        if (gSoundbankQueue) {
            FMOD_ES_Memory_Free(gSoundbankQueue, 2293);
            gSoundbankQueue = 0;
        }

        gInitialised = false;
    }

    return result;
}

/* runs on the async thread and works through the queue */
FMOD_RESULT SoundBank::asyncCallback() {
    LinkedListNode *current;
    SoundBankQueueEntry *entry;
    FMOD_RESULT result = FMOD_OK;


    gAsyncInCallback++;

    FMOD_OS_CriticalSection_Enter(gSoundbankQueueCrit);

    current = gSoundBankQueueUsedHead.getNodeNext();
    while (current != &gSoundBankQueueUsedHead) {
        entry = (SoundBankQueueEntry *)current;

        if (gAsyncExit >= 1) {
            gAsyncExit = 2;
            result = FMOD_OK;
            break;
        }

        FMOD_OS_CriticalSection_Leave(gSoundbankQueueCrit);

        if (entry->mSample) {
            result = entry->mSoundBank->createSampleInstance(FMOD_EVENT_DEFAULT, entry->mEvent, entry->mEventGroup);
        } else {
            result = entry->mSoundBank->createStreamInstance(entry->mMode | FMOD_NONBLOCKING, FMOD_EVENT_DEFAULT, entry->mEvent, entry->mEventGroup);
        }

        if (result != FMOD_OK) {
            if (entry->mEvent) {
                entry->mEvent->mFlags &= ~EVENT_FLAG_LOADED;
            } else if (entry->mEventGroup) {
                for (LinkedListNode *node = entry->mEventGroup->mEventHead.getNodeNext(); node != &entry->mEventGroup->mEventHead; node = node->getNodeNext()) {
                    ((EventI *)node)->mFlags &= ~EVENT_FLAG_LOADED;
                }
            }
        }

        EventGroupI *eventgroup = entry->mEventGroup;

        if (entry->mEvent) {
            entry->mEvent->mLoadResult = result;
            eventgroup = entry->mEvent->mEventGroup;
        }

        if (eventgroup) {
            eventgroup->mLoadResult = result;
            eventgroup->adjustLoadCount(-1);
        }

        FMOD_OS_CriticalSection_Enter(gSoundbankQueueCrit);

        entry->removeNode();
        entry->addBefore(&gSoundBankQueueFreeHead);

        if (result != FMOD_OK) {
            break;
        }

        current = gSoundBankQueueUsedHead.getNodeNext();
    }

    FMOD_OS_CriticalSection_Leave(gSoundbankQueueCrit);

    gAsyncInCallback--;

    return result;
}

EventEnvelopePoint::EventEnvelopePoint() {
    mPosition = 0;
    mValue = 0;
    mCurveShape = 1;
}

EventEnvelope::EventEnvelope() {
    init(0);
}

FMOD_RESULT EventEnvelope::init(EventEnvelopeDef *envelopedef) {
    mEnvelopeDef = envelopedef;
    mParent = 0;
    mDSP = 0;
    mParameter = 0;
    mFlags = 0;

    return FMOD_OK;
}

FMOD_RESULT EventEnvelope::release() {
    if (mEnvelopeDef) {
        if (--mEnvelopeDef->mRefCount == 0) {
            FMOD_RESULT result;

            result = mEnvelopeDef->release();
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (!mParent && mDSP) {
        mDSP->release();
    }
    mDSP = 0;

    if (!mParameter->mEvent->mMemPool) {
        FMOD_ES_Memory_Free(this, 2454);
    }

    return FMOD_OK;
}

EventEnvelopeDef::EventEnvelopeDef() {
    init(0);
}

FMOD_RESULT EventEnvelopeDef::init(System *system) {
    mFlags = EVENTENVELOPEDEF_FLAG_DSP;
    mRefCount = 0;
    mName = 0;
    mDSPParameter = -1;
    mParentIndex = -1;
    mParent = 0;
    mParameterDef = 0;
    mMappingMethod = 0;
    mLastPosition = 0;
    mLastValue = 0;

    return FMOD_OK;
}

FMOD_RESULT EventEnvelopeDef::release() {
    LinkedListNode *current;

    if (mName) {
        FMOD_ES_Memory_Free(mName, 2525);
    }

    current = mPointHead.getNodeNext();
    while (current != &mPointHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        FMOD_ES_Memory_Free(current, 2538);

        current = next;
    }

    FMOD_ES_Memory_Free(this, 2541);

    return FMOD_OK;
}

FMOD_RESULT EventEnvelopeDef::getValue(float position, float *value) {
    EventEnvelopePoint *last = 0;

    if ((mFlags & EVENTENVELOPEDEF_FLAG_CACHED) && position == mLastPosition) {
        *value = mLastValue;
        return FMOD_OK;
    }

    if (mPointHead.count() == 1) {
        *value = ((EventEnvelopePoint *)mPointHead.getNodeNext())->mValue;
        return FMOD_OK;
    }

    for (LinkedListNode *current = mPointHead.getNodeNext(); current != &mPointHead; current = current->getNodeNext()) {
        EventEnvelopePoint *point = (EventEnvelopePoint *)current;

        if (point->mPosition > position && last) {
            if (point->mCurveShape & EVENTENVELOPE_CURVESHAPE_FLATENDED) {
                FMOD_POINT curve[4];
                FMOD_POINT result;

                curve[0].x = last->mPosition;
                curve[0].y = last->mValue;
                curve[3].x = point->mPosition;
                curve[3].y = point->mValue;
                curve[1].x = last->mPosition + (point->mPosition - last->mPosition) * 0.5f;
                curve[1].y = last->mValue;
                curve[2].x = curve[1].x;
                curve[2].y = point->mValue;

                FMOD_Bezier(&result, curve, (position - last->mPosition) / (point->mPosition - last->mPosition));

                *value = result.y;
            } else if (point->mCurveShape & EVENTENVELOPE_CURVESHAPE_LINEAR) {
                float x = (position - last->mPosition) / (point->mPosition - last->mPosition);

                *value = last->mValue + x * (point->mValue - last->mValue);
            } else if (point->mCurveShape & EVENTENVELOPE_CURVESHAPE_LOG) {
                float x = (position - last->mPosition) / (point->mPosition - last->mPosition);
                float base;
                float range;

                if (point->mValue > last->mValue) {
                    base = last->mValue;
                    range = point->mValue - last->mValue;
                } else {
                    base = point->mValue;
                    range = last->mValue - point->mValue;
                    x = 1.0f - x;
                }

                float scale = 1024.0f;
                float exponent = FMOD_LOG(1.0f + scale) / FMOD_LOG(2.0f);
                float offset = -1.0f;

                *value = base + range * (offset + FMOD_POW(2.0f, exponent * x)) / scale;
            } else if (point->mCurveShape & EVENTENVELOPE_CURVESHAPE_FLATMIDDLE) {
                float x = (position - last->mPosition) / (point->mPosition - last->mPosition);
                float base;
                float range;

                if (point->mValue > last->mValue) {
                    base = last->mValue;
                    range = point->mValue - last->mValue;
                    x = 1.0f - x;
                } else {
                    base = point->mValue;
                    range = last->mValue - point->mValue;
                }

                x -= 0.5f;

                *value = base + range * (0.5f - 4.0f * (x * (x * x)));
            } else {
                *value = 0;
            }

            mLastPosition = position;
            mLastValue = *value;
            mFlags |= EVENTENVELOPEDEF_FLAG_CACHED;

            return FMOD_OK;
        }

        last = point;
    }

    *value = last ? last->mValue : 0;

    mLastPosition = position;
    mLastValue = *value;
    mFlags |= EVENTENVELOPEDEF_FLAG_CACHED;

    return FMOD_OK;
}

EventSound::EventSound() {
    init(0);
}

FMOD_RESULT EventSound::init(EventSoundDef *eventsounddef) {
    mEventSoundDef = eventsounddef;
    mLayer = 0;
    mFlags = EVENTSOUND_FLAG_LOOP;
    mSound = 0;
    mLoading = false;
    mDSP = 0;
    mChannel = 0;
    mLastChannel = (Channel *)666;
    mNextEntry = -1;
    mCurrentEntry = -1;
    mSequentialEntry = -1;
    mShuffleList = 0;
    mShuffleIndex = -1;
    mShuffleCount = 0;
    mSpawnTimer = 0;
    mNumSpawnedSounds = 0;
    mParent = 0;
    mVolume = 1.0f;
    mPitch = 0;
    mPositionOffset.x = 0;
    mPositionOffset.y = 0;
    mPositionOffset.z = 0;
    mLastVolume = -666.0f;
    mLastFrequency = -666.0f;
    mLastPan = -666.0f;
    mLastReverbLevel = -666;
    mLastDirectLevel = -666;
    mTimeOffset = 0;
    mStopTime = (unsigned int)-1;

    return FMOD_OK;
}

FMOD_RESULT EventSound::release() {
    FMOD_RESULT result;

    result = unload();
    if (result != FMOD_OK) {
        return result;
    }

    if (mEventSoundDef) {
        if (--mEventSoundDef->mRefCount == 0) {
            result = mEventSoundDef->release();
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    LinkedListNode *current = mOneshotHead.getNodeNext();
    while (current != &mOneshotHead) {
        LinkedListNode *next = current->getNodeNext();

        result = ((EventSound *)current)->release();
        if (result != FMOD_OK) {
            return result;
        }

        current = next;
    }

    if (mShuffleList) {
        FMOD_ES_Memory_Free(mShuffleList, 2748);
    }

    if (!mLayer->mEvent->mMemPool) {
        FMOD_ES_Memory_Free(this, 2755);
    }

    return FMOD_OK;
}

#define EVENTSOUND_CALLBACK(event, type, param1, param2) (event)->mCallback((FMOD_EVENT *)(event)->mHandle, type, (void *)(param1), (void *)(param2), (event)->mCallbackUserData)

FMOD_RESULT EventSound::load(unsigned int mode, bool *isnull) {
    EventSound *parent = mParent ? mParent : this;
    FMOD_RESULT result;

    mode &= (FMOD_2D | FMOD_3D | FMOD_HARDWARE | FMOD_SOFTWARE);

    if (mode & FMOD_HARDWARE) {
        int num2d;
        int num3d;

        result = g_eventsystemi->mSystem->getHardwareChannels(&num2d, &num3d, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (mode & FMOD_3D) {
            if (!num3d) {
                mode &= ~FMOD_HARDWARE;
                mode |= FMOD_SOFTWARE;
            }
        } else {
            if (!num2d) {
                mode &= ~FMOD_HARDWARE;
                mode |= FMOD_SOFTWARE;
            }
        }
    }

    if (parent->mNextEntry == -1) {
        if (mEventSoundDef->mSoundDef->mSoundDefDef->mPlayMode == SOUNDDEF_PLAYMODE_PROGRAMMERSELECTED) {
            parent->mNextEntry = 0;

            if (mLayer->mEvent->mCallback) {
                int entry = mEventSoundDef->mSoundDef->mNumEntries;

                result = EVENTSOUND_CALLBACK(mLayer->mEvent, FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_SELECTINDEX, mEventSoundDef->mSoundDef->mName, &entry);
                if (result == FMOD_OK) {
                    if (entry >= 0 && entry < mEventSoundDef->mSoundDef->mNumEntries) {
                        parent->mNextEntry = entry;
                    }
                }
            }
        } else {
            result = mEventSoundDef->mSoundDef->getEntry(parent, &parent->mNextEntry);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (!mLoading) {
        result = unload();
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (parent->mNextEntry == -1) {
        parent->mCurrentEntry = -1;

        return FMOD_OK;
    }

    SoundDefWaveform *entry = &mEventSoundDef->mSoundDef->mEntry[parent->mNextEntry];

    if (isnull) {
        *isnull = false;
    }

    if (entry->mType == SOUNDDEF_TYPE_WAVETABLE) {
        if (!entry->mSoundBank && entry->mSoundBankName) {
            /* FMOD_EVENT_INIT_USER_ASSETMANAGER: the program supplies the sound */
            mSound = 0;

            if (mLayer->mEvent->mCallback) {
                Sound *sound = (Sound *)-1;

                result = EVENTSOUND_CALLBACK(mLayer->mEvent, FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_CREATE, entry->mSoundBankName, &sound);
                if (result != FMOD_OK) {
                    sound = 0;
                }

                if (sound) {
                    result = sound->setMode(mode & (FMOD_2D | FMOD_3D));
                    if (result != FMOD_OK) {
                        return result;
                    }
                }

                mSound = sound;
            }
        } else {
            FMOD_MODE soundmode;
            FMOD_OPENSTATE openstate;

            if (mLoading) {
                result = mSound->getOpenState(&openstate, 0, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (openstate == FMOD_OPENSTATE_READY) {
                    mLoading = false;
                } else {
                    return FMOD_OK;
                }
            } else {
                result = entry->mSoundBank->getSoundInstance(mode, &mSound);
                if (result == FMOD_ERR_TOOMANYCHANNELS) {
                    return result;
                }
                if (result == FMOD_ERR_NOTREADY) {
                    return result;
                }
                if (result != FMOD_OK) {
                    return result;
                }

                if (!mSound) {
                    return FMOD_ERR_NOTREADY;
                }

                int index = entry->mIndex;

                while (1) {
                    if (index >= ((SoundI *)mSound)->mNumSubSounds) {
                        return FMOD_ERR_EVENT_MISMATCH;
                    }

                    SoundI *subsound = ((SoundI *)mSound)->mSubSound[index];
                    if (!subsound) {
                        return FMOD_ERR_NOTREADY;
                    }

                    if (index > entry->mIndex) {
                        void *userdata;

                        result = subsound->getUserDataInternal(&userdata);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        if (userdata != (void *)1) {
                            return FMOD_ERR_EVENT_MISMATCH;
                        }
                    }

                    result = subsound->getMode(&soundmode);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    soundmode &= (FMOD_2D | FMOD_3D | FMOD_HARDWARE | FMOD_SOFTWARE);

                    if (((soundmode & FMOD_SOFTWARE) && (mode & FMOD_SOFTWARE)) || ((soundmode & FMOD_HARDWARE) && (mode & FMOD_HARDWARE)) || soundmode == mode) {
                        result = mSound->getSubSound(index, &mSound);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        result = mSound->getOpenState(&openstate, 0, 0);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        if (openstate != FMOD_OPENSTATE_READY) {
                            mLoading = true;
                            return FMOD_OK;
                        }

                        break;
                    }

                    index++;
                }
            }
        }

        result = mSound->setMode(mFlags & EVENTSOUND_FLAG_ONESHOT ? FMOD_LOOP_OFF : FMOD_LOOP_NORMAL);
        if (result != FMOD_OK) {
            return result;
        }
    } else if (entry->mType == SOUNDDEF_TYPE_OSCILLATOR) {
        SoundDefOscillator *oscillator = (SoundDefOscillator *)entry;

        result = g_eventsystemi->mSystem->createDSPByType(FMOD_DSP_TYPE_OSCILLATOR, &mDSP);
        if (result != FMOD_OK) {
            return result;
        }

        result = mDSP->setParameter(0, (float)oscillator->mOscillatorType);
        if (result != FMOD_OK) {
            return result;
        }

        result = mDSP->setParameter(1, oscillator->mFrequency);
        if (result != FMOD_OK) {
            return result;
        }
    } else if (entry->mType == SOUNDDEF_TYPE_NULL) {
        mSound = 0;

        if (isnull) {
            *isnull = true;
        }
    } else if (entry->mType == SOUNDDEF_TYPE_PROGRAMMER) {
        FMOD_OPENSTATE openstate;

        if (mLoading) {
            result = mSound->getOpenState(&openstate, 0, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (openstate == FMOD_OPENSTATE_READY) {
                mLoading = false;
            } else {
                return FMOD_OK;
            }
        } else {
            mSound = 0;

            if (mLayer->mEvent->mCallback) {
                Sound *sound = (Sound *)parent->mNextEntry;

                result = EVENTSOUND_CALLBACK(mLayer->mEvent, FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_CREATE, mEventSoundDef->mSoundDef->mName, &sound);
                if (result != FMOD_OK) {
                    sound = 0;

                    if (result != FMOD_ERR_NOTREADY) {
                        return result;
                    }
                }

                mSound = sound;

                if (mSound) {
                    result = mSound->getOpenState(&openstate, 0, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    if (openstate != FMOD_OPENSTATE_READY) {
                        mLoading = true;
                        return FMOD_ERR_NOTREADY;
                    }
                }
            }
        }
    } else {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mSound) {
        if (mLayer->mEvent->mCallback) {
            EVENTSOUND_CALLBACK(mLayer->mEvent, FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_INFO, mEventSoundDef->mSoundDef->mName, mSound);
        }
    }

    parent->mCurrentEntry = parent->mNextEntry;
    parent->mNextEntry = -1;

    return FMOD_OK;
}

FMOD_RESULT EventSound::unload() {
    EventSound *parent = mParent ? mParent : this;
    Sound *sound = mSound;
    FMOD_RESULT result;

    result = stopSound(true);
    if (result != FMOD_OK) {
        return result;
    }

    if (sound) {
        SoundDef *sounddef = mEventSoundDef->mSoundDef;
        SoundDefWaveform *entry = &sounddef->mEntry[parent->mCurrentEntry];

        if (entry->mType == SOUNDDEF_TYPE_PROGRAMMER) {
            if (mLayer->mEvent->mCallback) {
                EVENTSOUND_CALLBACK(mLayer->mEvent, FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_RELEASE, sounddef->mName, sound);
            }
        } else if (entry->mType == SOUNDDEF_TYPE_WAVETABLE && !entry->mSoundBank && entry->mSoundBankName) {
            if (mLayer->mEvent->mCallback) {
                EVENTSOUND_CALLBACK(mLayer->mEvent, FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_RELEASE, entry->mSoundBankName, sound);
            }
        }
    }

    mSound = 0;
    mLoading = false;

    if (mDSP) {
        mDSP->release();
        mDSP = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT EventSound::stopSound(bool force) {
    FMOD_RESULT result;

    if (mChannel) {
        bool stopped = true;

        if (force) {
            result = mChannel->stop();
            if (result != FMOD_ERR_INVALID_HANDLE && result != FMOD_ERR_CHANNEL_STOLEN && result != FMOD_OK) {
                return result;
            }
        } else if (mFlags & EVENTSOUND_FLAG_KEEPEFFECTS) {
            /* play to the end */
            bool isplaying = false;

            mChannel->isPlaying(&isplaying);
            if (isplaying) {
                FMOD_MODE mode;

                result = mChannel->getMode(&mode);
                if (result != FMOD_ERR_INVALID_HANDLE && result != FMOD_ERR_CHANNEL_STOLEN && result != FMOD_OK) {
                    return result;
                }

                if (!(mode & FMOD_LOOP_OFF)) {
                    result = mChannel->setMode(FMOD_LOOP_OFF);
                    if (result != FMOD_ERR_INVALID_HANDLE && result != FMOD_ERR_CHANNEL_STOLEN && result != FMOD_OK) {
                        return result;
                    }
                }

                stopped = false;
            }
        } else {
            /* silent for 20 ms before the channel is stopped, against clicks */
            if (mStopTime == (unsigned int)-1) {
                result = mChannel->setVolume(0);
                if (result != FMOD_ERR_INVALID_HANDLE && result != FMOD_ERR_CHANNEL_STOLEN && result != FMOD_OK) {
                    return result;
                }

                FMOD_OS_Time_GetMs(&mStopTime);
            } else if (mStopTime) {
                unsigned int time;

                FMOD_OS_Time_GetMs(&time);
                if (time - mStopTime >= 20) {
                    mStopTime = 0;
                }
            }

            if (mStopTime) {
                stopped = false;
            } else {
                result = mChannel->stop();
                if (result != FMOD_ERR_INVALID_HANDLE && result != FMOD_ERR_CHANNEL_STOLEN && result != FMOD_OK) {
                    return result;
                }

                stopped = true;
            }
        }

        if (stopped) {
            mChannel = 0;

            if ((mFlags & EVENTSOUND_FLAG_PLAYING) == EVENTSOUND_FLAG_PLAYING) {
                mFlags &= ~EVENTSOUND_FLAG_PLAYING;
                mLayer->mNumSoundsPlaying--;
            }

            if (mSound) {
                SoundBank *soundbank;

                result = ((SoundI *)mSound)->getUserDataInternal((void **)&soundbank);
                if (result != FMOD_OK) {
                    return result;
                }

                if (soundbank && soundbank > (SoundBank *)1) {
                    result = soundbank->releaseSoundInstance(mSound);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }
            }

            mLoading = false;
            mSound = 0;
        }
    } else {
        if (mSound) {
            SoundBank *soundbank;

            result = ((SoundI *)mSound)->getUserData((void **)&soundbank);
            if (result != FMOD_OK) {
                return result;
            }

            if (soundbank && soundbank > (SoundBank *)1) {
                result = soundbank->releaseSoundInstance(mSound);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }

        mLoading = false;
        mSound = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT EventSound::createOneshotSounds(SimpleMemPool *mempool) {
    FMOD_RESULT result;

    if (mOneshotHead.getNodeNext() != &mOneshotHead) {
        return FMOD_OK;
    }

    for (int count = 0; count < mEventSoundDef->mSoundDef->mSoundDefDef->mMaxSpawnedSounds; count++) {
        EventSound *sound = new (FMOD_SimpleMemPool_Alloc(mempool, sizeof(EventSound), 3434)) EventSound;
        if (!sound) {
            return FMOD_ERR_MEMORY;
        }

        result = sound->init(mEventSoundDef);
        if (result != FMOD_OK) {
            return result;
        }

        mEventSoundDef->mRefCount++;

        sound->mLayer = mLayer;
        sound->mFlags = EVENTSOUND_FLAG_ONESHOT;
        if (mFlags & EVENTSOUND_FLAG_NORETRIGGER) {
            sound->mFlags |= EVENTSOUND_FLAG_NORETRIGGER;
        }
        sound->mParent = this;
        sound->addBefore(&mOneshotHead);
    }

    return FMOD_OK;
}

bool EventSound::isSoundPlaying() {
    EventSound *sound = getTopLevelSound();

    if ((sound->mFlags & EVENTSOUND_FLAG_PLAYING) == EVENTSOUND_FLAG_PLAYING) {
        return true;
    }

    for (LinkedListNode *current = sound->mOneshotHead.getNodeNext(); current != &sound->mOneshotHead; current = current->getNodeNext()) {
        if ((((EventSound *)current)->mFlags & EVENTSOUND_FLAG_PLAYING) == EVENTSOUND_FLAG_PLAYING) {
            return true;
        }
    }

    return false;
}

FMOD_RESULT EventSound::clearPending() {
    EventSound *sound = getTopLevelSound();

    if (sound->mLayer->mPendingSound == sound) {
        sound->mLayer->mPendingSound = 0;
    }

    return FMOD_OK;
}

EventSound *EventSound::getTopLevelSound() {
    EventSound *sound = mParent;

    if (!sound) {
        return this;
    }

    while (sound->mParent) {
        sound = sound->mParent;
    }

    return sound;
}

EventSoundDef::EventSoundDef() {
    init();
}

FMOD_RESULT EventSoundDef::init() {
    mRefCount = 0;
    mSoundDef = 0;
    mName = 0;
    mStart = 0;
    mLength = 0;
    mVolume = 1.0f;
    mFadeInLength = 0;
    mFadeOutLength = 0;
    mAutoPitchReference = -1.0f;
    mAutoPitchAtZero = 0;
    mFineTune = 0;
    mLoopCount = -1;
    mFlags = 0;
    mFlags |= 0x22;

    return FMOD_OK;
}

FMOD_RESULT EventSoundDef::release() {
    if (mName) {
        FMOD_ES_Memory_Free(mName, 3615);
    }

    FMOD_ES_Memory_Free(this, 3618);

    return FMOD_OK;
}

EventReverbI::EventReverbI() {
    mReverb = 0;
    mUserData = 0;
}

FMOD_RESULT EventReverbI::init(Reverb *reverb) {
    mReverb = reverb;

    return FMOD_OK;
}

FMOD_RESULT EventReverbI::release() {
    if (mReverb) {
        mReverb->release();
    }

    removeNode();

    FMOD_ES_Memory_Free(this, 3668);

    return FMOD_OK;
}

FMOD_RESULT EventReverbI::setProperties(const FMOD_REVERB_PROPERTIES *props) {
    if (mReverb) {
        return mReverb->setProperties(props);
    }

    return FMOD_ERR_INVALID_HANDLE;
}

FMOD_RESULT EventReverbI::getProperties(FMOD_REVERB_PROPERTIES *props) {
    if (mReverb) {
        return mReverb->getProperties(props);
    }

    return FMOD_ERR_INVALID_HANDLE;
}

FMOD_RESULT EventReverbI::set3DAttributes(const FMOD_VECTOR *position, float mindistance, float maxdistance) {
    if (mReverb) {
        return mReverb->set3DAttributes(position, mindistance, maxdistance);
    }

    return FMOD_ERR_INVALID_HANDLE;
}

FMOD_RESULT EventReverbI::get3DAttributes(FMOD_VECTOR *position, float *mindistance, float *maxdistance) {
    if (mReverb) {
        return mReverb->get3DAttributes(position, mindistance, maxdistance);
    }

    return FMOD_ERR_INVALID_HANDLE;
}

FMOD_RESULT EventReverbI::setActive(bool active) {
    if (mReverb) {
        return mReverb->setActive(active);
    }

    return FMOD_ERR_INVALID_HANDLE;
}

FMOD_RESULT EventReverbI::getActive(bool *active) {
    if (mReverb) {
        return mReverb->getActive(active);
    }

    return FMOD_ERR_INVALID_HANDLE;
}

FMOD_RESULT EventReverbI::setUserData(void *userdata) {
    mUserData = userdata;

    return FMOD_OK;
}

FMOD_RESULT EventReverbI::getUserData(void **userdata) {
    if (!userdata) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *userdata = mUserData;

    return FMOD_OK;
}

EventLayer::EventLayer() {
    init();
}

FMOD_RESULT EventLayer::init() {
    mEvent = 0;
    mFlags = 0;
    mPriority = -1;
    mNumSoundsPlaying = 0;
    mVolumeEnvelope = 0;
    mPitchEnvelope = 0;
    mPanEnvelope = 0;
    mTimeOffsetEnvelope = 0;
    mSpeakerSpreadEnvelope = 0;
    mReverbLevelEnvelope = 0;
    mReverbBalanceEnvelope = 0;
    m3DPanLevelEnvelope = 0;
    mSurroundPanEnvelope = 0;
    mSpawnIntensityEnvelope = 0;
    mSpawnIntensity = 0;
    mParameter = 0;
    mChannelGroup = 0;
    mPendingSound = 0;

    return FMOD_OK;
}

FMOD_RESULT EventLayer::release() {
    LinkedListNode *current;

    releaseDSPNetwork();

    current = mSoundHead.getNodeNext();
    while (current != &mSoundHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        ((EventSound *)current)->release();

        current = next;
    }

    current = mEnvelopeHead.getNodeNext();
    while (current != &mEnvelopeHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        ((EventEnvelope *)current)->release();

        current = next;
    }

    if (!mEvent->mMemPool) {
        FMOD_ES_Memory_Free(this, 3860);
    }

    return FMOD_OK;
}

/* replaces the index of the parent envelope, which the file contains, by its address */
FMOD_RESULT EventLayer::dereferenceParentEnvelopes() {
    for (LinkedListNode *current = mEnvelopeHead.getNodeNext(); current != &mEnvelopeHead; current = current->getNodeNext()) {
        EventEnvelope *envelope = (EventEnvelope *)current;

        if (envelope->mEnvelopeDef->mParentIndex == -1) {
            envelope->mParent = 0;
            envelope->mEnvelopeDef->mParent = 0;
        } else {
            LinkedListNode *parent = mEnvelopeHead.getNodeNext();
            int count = 0;

            while (parent != &mEnvelopeHead && count < envelope->mEnvelopeDef->mParentIndex) {
                parent = parent->getNodeNext();
                count++;
            }

            if (parent != &mEnvelopeHead) {
                envelope->mParent = (EventEnvelope *)parent;
                envelope->mEnvelopeDef->mParent = ((EventEnvelope *)parent)->mEnvelopeDef;
            } else {
                return FMOD_ERR_FILE_BAD;
            }
        }
    }

    return FMOD_OK;
}

#define EVENTENVELOPE_LOGSCALE(value, min, max) FMOD_EXP(FMOD_LOG(min) + (value) * (FMOD_LOG(max) - FMOD_LOG(min)))
#define EVENTENVELOPE_TIMEOFFSET(value) ((FMOD_EXP(5.020597f * (value)) - 1.0f) * 0.39866656f)
#define EVENTENVELOPE_SPAWNINTENSITY(value) ((FMOD_EXP(5.786521f * (value)) - 1.0f) * 0.30780852f)

/* envelope value 0 to 1 -> value of the parameter that the envelope controls */
#define EVENTENVELOPE_MAPVALUE(envelope, type, value, min, max, mapped, dspvalue)\
    if (envelope->mEnvelopeDef->mMappingMethod == 1) {\
        if (type == FMOD_DSP_TYPE_HIGHPASS) {\
            if (envelope->mEnvelopeDef->mDSPParameter == 0) {\
                dspvalue = EVENTENVELOPE_LOGSCALE(value, min, max);\
                mapped = true;\
            }\
        } else if (type == FMOD_DSP_TYPE_LOWPASS) {\
            if (envelope->mEnvelopeDef->mDSPParameter == 0) {\
                dspvalue = EVENTENVELOPE_LOGSCALE(value, min, max);\
                mapped = true;\
            }\
        } else if (type == FMOD_DSP_TYPE_ITLOWPASS) {\
            if (envelope->mEnvelopeDef->mDSPParameter == 0) {\
                dspvalue = EVENTENVELOPE_LOGSCALE(value, min, max);\
                mapped = true;\
            }\
        } else if (type == FMOD_DSP_TYPE_LOWPASS_SIMPLE) {\
            if (envelope->mEnvelopeDef->mDSPParameter == 0) {\
                dspvalue = EVENTENVELOPE_LOGSCALE(value, min, max);\
                mapped = true;\
            }\
        } else if (type == FMOD_DSP_TYPE_PARAMEQ) {\
            if (envelope->mEnvelopeDef->mDSPParameter == 0) {\
                dspvalue = EVENTENVELOPE_LOGSCALE(value, min, max);\
                mapped = true;\
            }\
        } else if (type == FMOD_DSP_TYPE_SFXREVERB) {\
            if (envelope->mEnvelopeDef->mDSPParameter == 12) {\
                dspvalue = EVENTENVELOPE_LOGSCALE(value, min, max);\
                mapped = true;\
            } else if (envelope->mEnvelopeDef->mDSPParameter == 14) {\
                dspvalue = EVENTENVELOPE_LOGSCALE(value, min, max);\
                mapped = true;\
            }\
        } else if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_TIMEOFFSET) {\
            if (envelope->mEnvelopeDef->mDSPParameter == 0) {\
                dspvalue = EVENTENVELOPE_TIMEOFFSET(value);\
                mapped = true;\
            }\
        } else if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_SPAWNINTENSITY) {\
            if (envelope->mEnvelopeDef->mDSPParameter == 0) {\
                dspvalue = EVENTENVELOPE_SPAWNINTENSITY(value);\
                mapped = true;\
            }\
        }\
    }\
\
    if (!mapped) {\
        dspvalue = min + value * (max - min);\
    }

FMOD_RESULT EventLayer::update() {
    FMOD_RESULT result;
    float pitch = 1.0f;
    float volume = 1.0f;
    float directocclusion = 0;
    float reverbocclusion = 0;
    bool updatepitch = false;
    bool updatevolume = false;
    bool updateocclusion = false;

    if (!(mFlags & 0x2)) {
        return FMOD_OK;
    }

    for (LinkedListNode *current = mEnvelopeHead.getNodeNext(); current != &mEnvelopeHead; current = current->getNodeNext()) {
        EventEnvelope *envelope = (EventEnvelope *)current;
        float value;

        result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
        if (result != FMOD_OK) {
            return result;
        }

        if (envelope->mDSP) {
            if (!envelope->mParent) {
                if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED) {
                    if (!(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_BYPASSED)) {
                        result = envelope->mDSP->setBypass(true);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED) {
                            envelope->mEnvelopeDef->mFlags |= EVENTENVELOPEDEF_FLAG_BYPASSED;
                        } else {
                            envelope->mEnvelopeDef->mFlags &= ~EVENTENVELOPEDEF_FLAG_BYPASSED;
                        }
                    }
                } else {
                    if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_BYPASSED) {
                        result = envelope->mDSP->setBypass(false);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED) {
                            envelope->mEnvelopeDef->mFlags |= EVENTENVELOPEDEF_FLAG_BYPASSED;
                        } else {
                            envelope->mEnvelopeDef->mFlags &= ~EVENTENVELOPEDEF_FLAG_BYPASSED;
                        }
                    }
                }
            }

            if ((envelope->mFlags & EVENTENVELOPE_FLAG_CHANGED) && (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_DSP)) {
                float min;
                float max;
                FMOD_DSP_TYPE type;

                envelope->mDSP->getType(&type);

                if (type == FMOD_DSP_TYPE_SFXREVERB && envelope->mEnvelopeDef->mDSPParameter > 12) {
                    envelope->mFlags &= ~EVENTENVELOPE_FLAG_CHANGED;
                    continue;
                }

                result = envelope->mDSP->getParameterInfo(envelope->mEnvelopeDef->mDSPParameter, 0, 0, 0, 0, &min, &max);
                if (result != FMOD_OK) {
                    return result;
                }

                EventEnvelopeDef *def = envelope->mEnvelopeDef;
                bool mapped = false;
                float dspvalue = 0;

                EVENTENVELOPE_MAPVALUE(envelope, type, value, min, max, mapped, dspvalue)

                result = envelope->mDSP->setParameter(def->mDSPParameter, dspvalue);
                if (result != FMOD_OK) {
                    return result;
                }

                envelope->mFlags &= ~EVENTENVELOPE_FLAG_CHANGED;
            }
        } else if (!(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED)) {
            if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_SPAWNINTENSITY) {
                mSpawnIntensity = EVENTENVELOPE_SPAWNINTENSITY(value);
            } else if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_VOLUME) {
                volume *= value;

                if (envelope->mFlags & EVENTENVELOPE_FLAG_CHANGED) {
                    envelope->mFlags &= ~EVENTENVELOPE_FLAG_CHANGED;
                    updatevolume = true;
                }
            } else if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_PITCH) {
                pitch *= FMOD_POW(2.0f, 8.0f * value - 4.0f);

                if (envelope->mFlags & EVENTENVELOPE_FLAG_CHANGED) {
                    envelope->mFlags &= ~EVENTENVELOPE_FLAG_CHANGED;
                    updatepitch = true;
                }
            } else if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_OCCLUSION) {
                if (envelope->mEnvelopeDef->mDSPParameter == 0) {
                    directocclusion = value;
                    updateocclusion = true;
                } else if (envelope->mEnvelopeDef->mDSPParameter == 1) {
                    reverbocclusion = value;
                    updateocclusion = true;
                }
            }
        }
    }

    if (mFlags & 0x4) {
        if (updatevolume) {
            result = mChannelGroup->setVolume(volume);
            if (result != FMOD_OK) {
                return result;
            }
        }

        if (updatepitch) {
            result = mChannelGroup->setPitch(pitch);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (updateocclusion) {
        result = mChannelGroup->set3DOcclusion(directocclusion, reverbocclusion);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

bool EventLayer::otherSoundsPlaying(EventSound *sound) {
    if (mNumSoundsPlaying == 0) {
        return false;
    }

    if (mNumSoundsPlaying == 1) {
        return !sound->isSoundPlaying();
    }

    return true;
}

FMOD_RESULT EventLayer::createDSPNetwork(ChannelGroup *parentgroup) {
    FMOD_RESULT result;

    if (mFlags & 0x8) {
        return FMOD_OK;
    }

    if (mChannelGroup) {
        return FMOD_OK;
    }

    result = g_eventsystemi->mSystem->createChannelGroup(0, &mChannelGroup);
    if (result != FMOD_OK) {
        return result;
    }

    result = parentgroup->addGroup(mChannelGroup);
    if (result != FMOD_OK) {
        return result;
    }

    result = mChannelGroup->setVolume(1.0f);
    if (result != FMOD_OK) {
        return result;
    }

    result = mChannelGroup->setPitch(1.0f);
    if (result != FMOD_OK) {
        return result;
    }

    for (LinkedListNode *current = mEnvelopeHead.getNodeNext(); current != &mEnvelopeHead; current = current->getNodeNext()) {
        EventEnvelope *envelope = (EventEnvelope *)current;
        bool issurroundpan = mSurroundPanEnvelope ? envelope->mParent == mSurroundPanEnvelope : false;
        bool isreverblevel = mReverbLevelEnvelope ? envelope->mParent == mReverbLevelEnvelope : false;
        bool isreverbbalance = mReverbBalanceEnvelope ? envelope->mParent == mReverbBalanceEnvelope : false;

        if (!(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_VOLUME) &&
            !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_PITCH) &&
            !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_PAN) &&
            !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_TIMEOFFSET) &&
            !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_SURROUNDPAN) &&
            !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_SPEAKERSPREAD) &&
            !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_REVERBLEVEL) &&
            !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_REVERBBALANCE) &&
            !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_SPAWNINTENSITY) &&
            !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_OCCLUSION) &&
            !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_3DPANLEVEL) &&
            !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_CHANNELMIX) &&
            !issurroundpan && !isreverblevel && !isreverbbalance && !envelope->mDSP) {
            if (envelope->mEnvelopeDef->mDSPParameter == 0) {
                DSP *dsphead;

                result = mChannelGroup->getDSPHead(&dsphead);
                if (result != FMOD_OK) {
                    return result;
                }

                if (dsphead) {
                    result = g_eventsystemi->createDSPByName(envelope->mEnvelopeDef->mName, &envelope->mDSP);
                    if (result != FMOD_OK) {
                        envelope->mDSP = 0;
                        continue;
                    }

                    result = mChannelGroup->addDSP(envelope->mDSP);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    result = envelope->mDSP->setActive(false);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED) {
                        envelope->mEnvelopeDef->mFlags &= ~EVENTENVELOPEDEF_FLAG_BYPASSED;
                    } else {
                        envelope->mEnvelopeDef->mFlags |= EVENTENVELOPEDEF_FLAG_BYPASSED;
                    }
                } else {
                    return FMOD_ERR_NEEDSSOFTWARE;
                }
            } else {
                envelope->mDSP = envelope->mParent->mDSP;
            }

            if (envelope->mDSP) {
                float min;
                float max;
                float value;
                FMOD_DSP_TYPE type;

                envelope->mDSP->getType(&type);

                if (type == FMOD_DSP_TYPE_SFXREVERB && envelope->mEnvelopeDef->mDSPParameter > 12) {
                    continue;
                }

                result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
                if (result != FMOD_OK) {
                    return result;
                }

                result = envelope->mDSP->getParameterInfo(envelope->mEnvelopeDef->mDSPParameter, 0, 0, 0, 0, &min, &max);
                if (result != FMOD_OK) {
                    return result;
                }

                EventEnvelopeDef *def = envelope->mEnvelopeDef;
                bool mapped = false;
                float dspvalue = 0;

                EVENTENVELOPE_MAPVALUE(envelope, type, value, min, max, mapped, dspvalue)

                result = envelope->mDSP->setParameter(def->mDSPParameter, dspvalue);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventLayer::releaseDSPNetwork() {
    FMOD_RESULT result;

    if (!mChannelGroup) {
        return FMOD_OK;
    }

    for (LinkedListNode *current = mEnvelopeHead.getNodeNext(); current != &mEnvelopeHead; current = current->getNodeNext()) {
        EventEnvelope *envelope = (EventEnvelope *)current;

        if (envelope->mDSP && !envelope->mParent) {
            result = envelope->mDSP->release();
            if (result != FMOD_OK) {
                return result;
            }
        }

        envelope->mDSP = 0;
    }

    if (mChannelGroup) {
        result = mChannelGroup->release();
        if (result != FMOD_OK) {
            return result;
        }

        mChannelGroup = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT EventLayer::startEffects(bool start) {
    FMOD_RESULT result;

    if (mFlags & 0x8) {
        return FMOD_OK;
    }

    for (LinkedListNode *current = mEnvelopeHead.getNodeNext(); current != &mEnvelopeHead; current = current->getNodeNext()) {
        EventEnvelope *envelope = (EventEnvelope *)current;

        if (start && envelope->mDSP) {
            float min;
            float max;
            float value;
            FMOD_DSP_TYPE type;

            envelope->mDSP->getType(&type);

            if (type == FMOD_DSP_TYPE_SFXREVERB && envelope->mEnvelopeDef->mDSPParameter > 12) {
                continue;
            }

            result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
            if (result != FMOD_OK) {
                return result;
            }

            result = envelope->mDSP->getParameterInfo(envelope->mEnvelopeDef->mDSPParameter, 0, 0, 0, 0, &min, &max);
            if (result != FMOD_OK) {
                return result;
            }

            EventEnvelopeDef *def = envelope->mEnvelopeDef;
            bool mapped = false;
            float dspvalue = 0;

            EVENTENVELOPE_MAPVALUE(envelope, type, value, min, max, mapped, dspvalue)

            result = envelope->mDSP->setParameter(def->mDSPParameter, dspvalue);
            if (result != FMOD_OK) {
                return result;
            }
        }

        if (envelope->mEnvelopeDef->mDSPParameter == 0) {
            if (envelope->mDSP) {
                result = envelope->mDSP->setActive(start);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    }

    return FMOD_OK;
}

EventI::EventI() {
    init();
}

FMOD_RESULT EventI::init() {
    mNumInstances = 0;
    mInstance = 0;
    unk14 = 0;
    mParent = 0;
    mLastInstance = 0;
    mHandle = 0;
    mEventGroup = 0;
    mSystemID = 0;
    mProjectID = 0;
    mRefCount = 0;
    mName = 0;
    mPrimaryParameter = 0;
    mVolume = 1.0f;
    mUserVolume = 1.0f;
    mPitch = 0;
    mPitchRandomization = 0;
    mVolumeRandomization = 0;
    mPriority = 128;
    mMode = 0;
    m3DPositionRandomization = 0;
    mMinDistance = 1.0f;
    mMaxDistance = 10000.0f;
    mConeInsideAngle = 360.0f;
    mConeOutsideAngle = 360.0f;
    mConeOutsideVolume = 1.0f;
    mDopplerScale = 1.0f;
    mReverbDryLevel = 0;
    mReverbWetLevel = 0;
    mReverbProperties = 0;
    mDirectOcclusion = 0;
    mReverbOcclusion = 0;
    mSpeakerSpread = 0;
    m3DPanLevel = 1.0f;
    mTimeOffset = 0;
    mSpawnIntensity = 1.0f;
    mSpawnIntensityRandomization = 0;
    mCurrentSpawnIntensity = 1.0f;
    mStartTime.mHi = 0;
    mStartTime.mLo = 0;
    mLastTime.mHi = 0;
    mLastTime.mLo = 0;
    mElapsedTime.mHi = 0;
    mElapsedTime.mLo = 0;
    mPosition.x = 0;
    mPosition.y = 0;
    mPosition.z = 0;
    mBasePosition.x = 0;
    mBasePosition.y = 0;
    mBasePosition.z = 0;
    mVelocity.x = 0;
    mVelocity.y = 0;
    mVelocity.z = 0;
    mOrientation.x = 0;
    mOrientation.y = 0;
    mOrientation.z = 1.0f;
    memcpy(mSpeakerLevel, DEFAULT_SPEAKERLEVELS, sizeof(mSpeakerLevel));
    mFlags = 0;
    mLastFadeTime = 0;
    mFadeInTime = 0;
    mFadeOutTime = 0;
    mFadeTime = 0;
    mWiiControllerSpeaker = 0;
    mLoadResult = FMOD_OK;
    mCategory = 0;
    mCallback = 0;
    mCallbackUserData = 0;
    mChannelGroup = 0;
    mNumSoundBanks = 0;
    mSoundBank = 0;
    mNumStreams = 0;
    mSoundBankName = 0;
    mSubSoundIndex = 0;
    mSoundBankMemory = 0;
    mNumUserSoundBanks = 0;
    mUserSoundBankName = 0;
    mMemPool = 0;
    mMemoryUsed = 0;
    mUserData = 0;

    return FMOD_OK;
}

FMOD_RESULT EventI::release(bool freeeventdata) {
    FMOD_RESULT result;
    LinkedListNode *current;

    if (mFlags & EVENT_FLAG_RELEASING) {
        return FMOD_OK;
    }

    mFlags |= EVENT_FLAG_RELEASING;

    stop(true);

    result = releaseDSPNetwork();
    if (result != FMOD_OK) {
        mFlags &= ~EVENT_FLAG_RELEASING;
        return result;
    }

    if (mParent && mParent->mSoundBank) {
        for (int count = 0; count < mParent->mNumSoundBanks; count++) {
            if ((mParent->mSoundBank[count]->mMode & FMOD_CREATESTREAM) && (mFlags & EVENT_FLAG_STREAMSCREATED)) {
                result = mParent->mSoundBank[count]->releaseStreamInstances((mParent->mNumStreams[count] & 0xffff) + (mParent->mNumStreams[count] >> 16), freeeventdata);
                if (result != FMOD_OK) {
                    mFlags &= ~EVENT_FLAG_RELEASING;
                    return result;
                }
            }
        }
    }

    mFlags &= ~EVENT_FLAG_STREAMSCREATED;

    if (mInstance) {
        for (int count = 0; count < mNumInstances; count++) {
            if (mInstance[count]) {
                mInstance[count]->mParent = 0;
                mInstance[count] = 0;
            }
        }

        FMOD_ES_Memory_Free(mInstance, 4932);
    }

    current = mLayerHead.getNodeNext();
    while (current != &mLayerHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        ((EventLayer *)current)->release();

        current = next;
    }

    current = mParameterHead.getNodeNext();
    while (current != &mParameterHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        ((EventParameterI *)current)->release();

        current = next;
    }

    current = mUserPropertyHead.getNodeNext();
    while (current != &mUserPropertyHead) {
        LinkedListNode *next = current->getNodeNext();

        current->removeNode();
        ((UserProperty *)current)->release();

        current = next;
    }

    mCategoryNode.removeNode();

    if (mSoundBank) {
        FMOD_ES_Memory_Free(mSoundBank, 4975);
    }

    if (mUserSoundBankName) {
        FMOD_ES_Memory_Free(mUserSoundBankName, 4980);
    }

    if (mName && !mMemPool) {
        FMOD_ES_Memory_Free(mName, 4989);
    }

    if (mParent) {
        mParent->releaseInstance(this);
    }

    if (mReverbProperties) {
        FMOD_ES_Memory_Free(mReverbProperties, 5002);
    }

    if (g_eventsystemi->mEventTable && !mParent) {
        g_eventsystemi->mEventTable[mSystemID] = 0;
    }

    removeNode();

    if (mMemPool) {
        mMemPool->release();
    } else {
        FMOD_ES_Memory_Free(this, 5022);
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::releaseInstance(EventI *instance) {
    for (int count = 0; count < mNumInstances; count++) {
        if (mInstance[count] == instance) {
            mInstance[count] = 0;

            return FMOD_OK;
        }
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventI::setNumInstances(int numinstances) {
    if (numinstances >= 256) {
        numinstances = 255;
    }

    if (mInstance) {
        FMOD_ES_Memory_Free(mInstance, 5062);
        mInstance = 0;
    }

    mInstance = (EventI **)FMOD_ES_Memory_Calloc(numinstances * sizeof(EventI *), 5066);
    if (!mInstance) {
        return FMOD_ERR_MEMORY;
    }

    mNumInstances = numinstances;

    return FMOD_OK;
}

FMOD_RESULT EventI::createStreams(unsigned int mode) {
    FMOD_RESULT result;

    if (mNumInstances) {
        for (int count = 0; count < mNumInstances; count++) {
            result = mInstance[count]->createStreams(mode);
            if (result != FMOD_OK) {
                return result;
            }
        }

        mFlags |= EVENT_FLAG_STREAMSCREATED;

        return FMOD_OK;
    }

    if (mFlags & EVENT_FLAG_STREAMSCREATED) {
        return FMOD_OK;
    }

    for (int count = 0; count < mParent->mNumSoundBanks; count++) {
        SoundBank *soundbank = mParent->mSoundBank[count];

        if (soundbank->mMode & FMOD_CREATESTREAM) {
            int numeffectstreams = mParent->mNumStreams[count] & 0xffff;
            int numnormalstreams = mParent->mNumStreams[count] >> 16;

            for (int count2 = 0; count2 < numeffectstreams + numnormalstreams; count2++) {
                unsigned int streammode = getSoundMode(count2 < numeffectstreams);

                if (mode & FMOD_EVENT_ERROR_ON_DISKACCESS) {
                    return FMOD_ERR_FILE_UNWANTED;
                }

                result = soundbank->createStreamInstance(streammode, mode, this, mEventGroup);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    }

    mFlags |= EVENT_FLAG_STREAMSCREATED;

    return FMOD_OK;
}

FMOD_RESULT EventI::getInfo(int *index, char **name, FMOD_EVENT_INFO *info) {
    EventI *parent = mParent ? mParent : this;

    if (index) {
        *index = mEventGroup->mEventHead.getNodeIndex(parent);
    }

    if (name) {
        *name = parent->mName;
    }

    if (info) {
        FMOD_RESULT result;
        unsigned int time;
        int numinstances;

        result = getMemoryUsed(&info->memoryused);
        if (result != FMOD_OK) {
            return result;
        }

        result = getLengthMs(&info->lengthms);
        if (result != FMOD_OK) {
            return result;
        }

        result = getChannelsPlaying(&info->channelsplaying);
        if (result != FMOD_OK) {
            return result;
        }

        result = getInstancesActive(&info->instancesactive);
        if (result != FMOD_OK) {
            return result;
        }

        if (g_eventsystemi->mEventInitFlags & FMOD_EVENT_INIT_USER_ASSETMANAGER) {
            info->wavebanknames = parent->mUserSoundBankName;
        } else {
            info->wavebanknames = parent->mSoundBankName;
        }

        result = FMOD_OS_Time_GetMs(&time);
        if (result != FMOD_OK) {
            return result;
        }

        info->positionms = mElapsedTime.mHi;

        if ((mFlags & EVENT_FLAG_PLAYING) && !(mFlags & EVENT_FLAG_PAUSED)) {
            if (gGlobal->gDSPClockTime) {
                info->positionms = info->positionms + (gGlobal->gDSPClock.mHi - mLastTime.mHi) + (time - gGlobal->gDSPClockTime);
            } else {
                info->positionms = 0;
            }
        }

        info->positionms += (int)(1000.0f * mTimeOffset + 0.5f);
        info->systemid = mSystemID;
        info->projectid = mProjectID;

        if (mParent) {
            result = getAudibility(&info->audibility);
            if (result != FMOD_OK) {
                return result;
            }
        } else {
            result = estimateAudibility(&info->audibility);
            if (result != FMOD_OK) {
                return result;
            }
        }

        numinstances = 0;
        for (int count = 0; count < parent->mNumInstances; count++) {
            if (parent->mInstance[count]) {
                if (info->instances && numinstances < info->numinstances) {
                    info->instances[numinstances] = (FMOD_EVENT *)parent->mInstance[count]->mHandle;
                }
                numinstances++;
            }
        }
        info->numinstances = numinstances;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::start() {
    FMOD_RESULT result;

    if (!mParent) {
        return FMOD_ERR_EVENT_INFOONLY;
    }

    if (mFlags & EVENT_FLAG_PLAYING) {
        unsigned int state;

        if (mFlags & EVENT_FLAG_FADEOUT) {
            result = stopInternal(true, false);
            if (result != FMOD_OK) {
                return result;
            }
        }

        result = getState(&state);
        if (result != FMOD_OK) {
            return result;
        }

        if (state & FMOD_EVENT_STATE_CHANNELSACTIVE) {
            return FMOD_OK;
        }

        result = stopInternal(true, false);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mCategory) {
        result = mCategory->stealEvent(this);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (!mChannelGroup) {
        result = createDSPNetwork();
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = connectChannelGroup();
    if (result != FMOD_OK) {
        return result;
    }

    result = mChannelGroup->setPaused(mFlags & EVENT_FLAG_PAUSED ? true : false);
    if (result != FMOD_OK) {
        return result;
    }

    mCurrentSpawnIntensity = getRandomSpawnIntensity();

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;

        for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;

            sound->mSpawnTimer = 0;
            sound->mTimeOffset = 0;
            sound->mFlags &= ~(EVENTSOUND_FLAG_ACTIVE | EVENTSOUND_FLAG_PLAYING | EVENTSOUND_FLAG_PLAYED | EVENTSOUND_FLAG_SPAWNEDONCE);

            if (sound->mEventSoundDef->mSoundDef->mSoundDefDef->mPlayMode == SOUNDDEF_PLAYMODE_SEQUENTIALGLOBAL) {
                sound->mSequentialEntry = -1;
            }
        }

        for (LinkedListNode *current2 = layer->mEnvelopeHead.getNodeNext(); current2 != &layer->mEnvelopeHead; current2 = current2->getNodeNext()) {
            ((EventEnvelope *)current2)->mFlags |= EVENTENVELOPE_FLAG_CHANGED;
        }
    }

    result = startEffects(true);
    if (result != FMOD_OK) {
        return result;
    }

    for (LinkedListNode *current = mParameterHead.getNodeNext(); current != &mParameterHead; current = current->getNodeNext()) {
        EventParameterI *parameter = (EventParameterI *)current;

        parameter->mKeyOffCount = 0;

        if ((parameter->mParameterDef->mFlags & (EVENTPARAMETERDEF_FLAG_ONESHOT | EVENTPARAMETERDEF_FLAG_ONESHOT_STOPEVENT)) && parameter->mParameterDef->mVelocity != 0 && !(parameter->mFlags & EVENTPARAMETER_FLAG_UPDATED)) {
            parameter->setValue(parameter->mParameterDef->mRangeMin);
        }

        if (parameter->mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_AUTOMATIC) {
            result = parameter->update(0);
            if (result != FMOD_OK) {
                return result;
            }
        }

        parameter->mFlags &= ~(EVENTPARAMETER_FLAG_UPDATED | EVENTPARAMETER_FLAG_LOOPED);
    }

    mLastFadeTime = 0;

    if (!(mFlags & EVENT_FLAG_PLAYING)) {
        if (mEventGroup) {
            mEventGroup->mNumEventsPlaying++;
            mEventGroup->mFlags |= EVENTGROUP_FLAG_PLAYING;
        }

        if (mCategory) {
            mCategory->mNumPlaybacks++;
        }
    }

    mFlags |= EVENT_FLAG_PLAYING;
    mFlags &= ~EVENT_FLAG_FADEOUT;
    mFlags &= ~EVENT_FLAG_ONESHOTFINISHED;

    mStartTime.mHi = gGlobal->gDSPClock.mHi;
    mStartTime.mLo = gGlobal->gDSPClock.mLo;
    mLastTime.mHi = mStartTime.mHi;
    mLastTime.mLo = mStartTime.mLo;
    mElapsedTime.mHi = 0;
    mElapsedTime.mLo = 0;

    if (mFadeInTime) {
        mFlags |= EVENT_FLAG_FADEIN;
        mFadeTime = mFadeInTime;
    } else {
        mFadeTime = 0;
    }

    mPlayingNode.setNodeData(this);
    mPlayingNode.addBefore(&mEventGroup->mProject->mPlayingEventHead);

    if (mCallback) {
        EVENTSOUND_CALLBACK(this, FMOD_EVENT_CALLBACKTYPE_EVENTSTARTED, 0, 0);
    }

    result = update();
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::stop(bool immediate) {
    return stopInternal(immediate, true);
}

FMOD_RESULT EventI::stopInternal(bool immediate, bool usecallback) {
    FMOD_RESULT result;

    if (!mParent) {
        return FMOD_ERR_EVENT_INFOONLY;
    }

    if (!immediate && (mFadeOutTime || mFadeInTime) && (mFlags & EVENT_FLAG_PLAYING)) {
        if (!(mFlags & EVENT_FLAG_FADEOUT)) {
            if (mFlags & EVENT_FLAG_FADEIN) {
                /* start the fade out at the volume that the fade in has reached */
                if (mFadeInTime && mFadeTime) {
                    mFadeTime = mFadeOutTime - (int)((float)mFadeTime / (float)mFadeInTime * (float)mFadeOutTime);
                } else {
                    mFadeTime = mFadeOutTime;
                }

                mFlags &= ~EVENT_FLAG_FADEIN;
            } else {
                mFadeTime = mFadeOutTime;
            }

            mFlags |= EVENT_FLAG_FADEOUT;
        }

        if (mFadeTime) {
            return FMOD_OK;
        }
    }

    mFadeTime = 0;
    mFlags &= ~(EVENT_FLAG_FADEIN | EVENT_FLAG_FADEOUT);

    if (mFlags & EVENT_FLAG_PLAYING) {
        if (mEventGroup) {
            mEventGroup->mNumEventsPlaying--;
            if (!mEventGroup->mNumEventsPlaying) {
                mEventGroup->mFlags &= ~EVENTGROUP_FLAG_PLAYING;
            }

            if (mCallback && usecallback) {
                EVENTSOUND_CALLBACK(this, FMOD_EVENT_CALLBACKTYPE_EVENTFINISHED, 0, 0);
            }
        }

        if (mCategory) {
            mCategory->mNumPlaybacks--;
        }
    }

    mFlags &= ~EVENT_FLAG_PLAYING;
    mPlayingNode.removeNode();

    result = startEffects(false);
    if (result != FMOD_OK) {
        return result;
    }

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;

        for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;

            if ((sound->mFlags & EVENTSOUND_FLAG_LOOP) || (sound->mFlags & EVENTSOUND_FLAG_KEEPEFFECTS)) {
                result = sound->unload();
                if (result != FMOD_OK) {
                    return result;
                }
            } else {
                for (LinkedListNode *current3 = sound->mOneshotHead.getNodeNext(); current3 != &sound->mOneshotHead; current3 = current3->getNodeNext()) {
                    EventSound *oneshot = (EventSound *)current3;

                    result = oneshot->unload();
                    if (result != FMOD_OK) {
                        return result;
                    }

                    oneshot->mFlags &= ~EVENTSOUND_FLAG_ACTIVE;
                }

                sound->mNumSpawnedSounds = 0;
            }
        }
    }

    for (LinkedListNode *current = mParameterHead.getNodeNext(); current != &mParameterHead; current = current->getNodeNext()) {
        ((EventParameterI *)current)->mFlags &= ~EVENTPARAMETER_FLAG_UPDATED;
    }

    return FMOD_OK;
}

#define IGNORE_INVALID_HANDLE(result) ((result) != FMOD_OK && (result) != FMOD_ERR_INVALID_HANDLE)
#define EVENT_LEVELTODB(value) ((value) > 0 ? (int)(2000.0f * FMOD_LOG10(value) + 0.5f) : -10000)

/* speaker levels for a position in the unit circle */
static inline void setSpeakerLevels(float x, float y, SurroundMode mode, float *levels) {
    float r;
    float theta;

    r = FMOD_SQRT(y * y + x * x);
    theta = -FMOD_ATAN2(x, y);
    if (r > 1.0f) {
        r = 1.0f;
    }

    calculateSpeakerMix(&r, &theta, mode, levels);
}

FMOD_RESULT EventI::updateSound(EventSound *sound, bool newsound, unsigned int changedflags) {
    FMOD_RESULT result;
    float panlevel;
    int reverblevel;
    int directlevel;
    bool updatechannelmix;
    bool updatepan;
    EventSoundDef *def;
    float envelopepitch;
    float soundpitch;
    float volume;
    float envelopevolume;
    float soundvolume;
    float channelmix[16];
    float value;
    float pan;
    float defaultfrequency;
    float defaultvolume;
    float spread;
    int count;
    EventEnvelope *envelope;

    def = sound->mEventSoundDef;
    envelopevolume = 1.0f;
    envelopepitch = 1.0f;
    volume = def->mVolume;
    updatepan = false;
    soundvolume = sound->mVolume;
    updatechannelmix = false;
    soundpitch = sound->mPitch;

    for (count = 0; count < 16; count++) {
        channelmix[count] = 1.0f;
    }

    if (sound->mSound) {
        result = sound->mSound->getDefaults(&defaultfrequency, 0, 0, 0);
        pan = 0;
        defaultvolume = 1.0f;
    } else if (sound->mDSP) {
        result = sound->mDSP->getDefaults(&defaultfrequency, &defaultvolume, &pan, 0);
    } else {
        return FMOD_OK;
    }

    if (result != FMOD_OK) {
        return result;
    }

    for (LinkedListNode *current = sound->mLayer->mEnvelopeHead.getNodeNext(); current != &sound->mLayer->mEnvelopeHead; current = current->getNodeNext()) {
        envelope = (EventEnvelope *)current;
        unsigned int flags = envelope->mEnvelopeDef->mFlags;

        if (flags & EVENTENVELOPEDEF_FLAG_VOLUME) {
            if (!(flags & EVENTENVELOPEDEF_FLAG_MUTED)) {
                result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
                if (result != FMOD_OK) {
                    return result;
                }

                envelopevolume *= value;
            }
        } else if (flags & EVENTENVELOPEDEF_FLAG_PITCH) {
            if (!(flags & EVENTENVELOPEDEF_FLAG_MUTED)) {
                result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
                if (result != FMOD_OK) {
                    return result;
                }

                envelopepitch *= FMOD_POW(2.0f, 8.0f * value - 4.0f);
            }
        } else if (flags & EVENTENVELOPEDEF_FLAG_CHANNELMIX) {
            if (!(flags & EVENTENVELOPEDEF_FLAG_MUTED)) {
                result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
                if (result != FMOD_OK) {
                    return result;
                }

                for (count = 0; count < 16; count++) {
                    if (flags & (0x10000 << count)) {
                        channelmix[count] *= value;
                    }
                }

                updatechannelmix = true;
            }
        }
    }

    if (updatechannelmix) {
        result = sound->mChannel->setInputChannelMix(channelmix, 16);
        if (result != FMOD_OK) {
            return result;
        }
    }

    envelope = sound->mLayer->mSpeakerSpreadEnvelope;
    if (envelope && !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED)) {
        result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
        if (result != FMOD_OK) {
            return result;
        }

        spread = 360.0f * value;
    } else {
        spread = mSpeakerSpread;
    }

    envelope = sound->mLayer->mReverbBalanceEnvelope;
    if (envelope && !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED)) {
        result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
        if (result != FMOD_OK) {
            return result;
        }

        reverblevel = EVENT_LEVELTODB(value);

        envelope = (EventEnvelope *)envelope->getNodeNext();
        if (envelope != sound->mLayer->mReverbBalanceEnvelope && envelope) {
            result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
            if (result != FMOD_OK) {
                return result;
            }

            directlevel = EVENT_LEVELTODB(value);
        } else {
            directlevel = 0;
        }
    } else {
        envelope = sound->mLayer->mReverbLevelEnvelope;
        if (envelope && !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED)) {
            result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
            if (result != FMOD_OK) {
                return result;
            }

            reverblevel = EVENT_LEVELTODB(value);
            directlevel = (int)(100.0f * mReverbDryLevel + 0.5f);
        } else {
            reverblevel = (int)(100.0f * mReverbWetLevel + 0.5f);
            directlevel = (int)(100.0f * mReverbDryLevel + 0.5f);
        }
    }

    envelope = sound->mLayer->m3DPanLevelEnvelope;
    if (envelope && !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED)) {
        result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
        if (result != FMOD_OK) {
            return result;
        }

        panlevel = value;
    } else {
        panlevel = m3DPanLevel;
    }

    envelope = sound->mLayer->mPanEnvelope;
    if (envelope && !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED)) {
        result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
        if (result != FMOD_OK) {
            return result;
        }

        pan = (1.0f - value) * 2.0f + -1.0f;
        updatepan = true;
    }

    envelope = sound->mLayer->mSurroundPanEnvelope;
    if (envelope && !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED) && (mFlags & EVENT_FLAG_SURROUNDPAN)) {
        float x;
        float y;
        float dummy;
        FMOD_SPEAKERMODE speakermode;

        result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &x);
        if (result != FMOD_OK) {
            return result;
        }
        x = x * 2.0f + -1.0f;

        envelope = (EventEnvelope *)envelope->getNodeNext();
        result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &y);
        if (result != FMOD_OK) {
            return result;
        }
        y = y * 2.0f + -1.0f;

        envelope = (EventEnvelope *)envelope->getNodeNext();
        result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &dummy);
        if (result != FMOD_OK) {
            return result;
        }

        result = g_eventsystemi->mSystem->getSpeakerMode(&speakermode);
        if (result != FMOD_OK) {
            return result;
        }

        SurroundMode surroundmode = speakermode == FMOD_SPEAKERMODE_7POINT1 ? SURROUNDMODE_7POINT1 : SURROUNDMODE_5POINT1;

        setSpeakerLevels(-x, y, surroundmode, mSpeakerLevel);

        result = sound->mChannel->setSpeakerMix(mSpeakerLevel[0], mSpeakerLevel[1], mSpeakerLevel[2], mSpeakerLevel[3], mSpeakerLevel[4], mSpeakerLevel[5], mSpeakerLevel[6], mSpeakerLevel[7]);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }
    }

    if (def->mFadeInLength > 0 || def->mFadeOutLength > 0) {
        FMOD_POINT curve[4];
        FMOD_POINT point;
        EventParameterI *parameter = sound->mLayer->mParameter;

        if (parameter && parameter->mValue < def->mStart + def->mLength * def->mFadeInLength) {
            float x = parameter->mValue;

            x -= def->mStart;

            if (x < 0) {
                x = 0;
            } else {
                x /= def->mLength * def->mFadeInLength;
            }

            switch (def->mFlags & 0xf) {
            case 1:
                volume = x * def->mVolume;
                break;
            case 2:
                volume = def->mVolume * FMOD_SQRT(x);
                break;
            case 3:
                volume = def->mVolume * (1.0f - (FMOD_POW(361.0f, 1.0f - x) - 1.0f) / 360.0f);
                break;
            case 4:
                volume = def->mVolume * (1.0f - (FMOD_POW(5.82843f, 1.0f - x) - 1.0f) / 4.82843f);
                break;
            case 5:
                volume = def->mVolume * (1.0f - (FMOD_POW(2.15127f, 1.0f - x) - 1.0f) / 1.15127f);
                break;
            case 6:
                volume = def->mVolume * (1.0f - (FMOD_POW(1.4515f, 1.0f - x) - 1.0f) / 0.4515f);
                break;
            case 7:
                volume = def->mVolume * (1.0f - (FMOD_POW(31.9961f, 1.0f - x) - 1.0f) / 30.9961f);
                break;
            default: {
                curve[0].x = 0;
                curve[0].y = 1.0f;
                curve[3].x = 1.0f;
                curve[3].y = 1.0f - def->mVolume;
                curve[1].x = 1.0f;
                curve[1].y = 1.0f;
                curve[2].x = 0;
                curve[2].y = 1.0f - def->mVolume;

                FMOD_Bezier(&point, curve, x);

                volume = 1.0f - point.y;
                break;
            }
            }
        } else if (def->mFadeOutLength && parameter && parameter->mValue > def->mStart + def->mLength - def->mLength * def->mFadeOutLength) {
            float x = parameter->mValue - (def->mStart + def->mLength - def->mLength * def->mFadeOutLength);

            if (x > def->mLength * def->mFadeOutLength) {
                x = 1.0f;
            } else {
                x /= def->mLength * def->mFadeOutLength;
            }

            switch (def->mFlags & 0xf) {
            case 1:
                volume = (1.0f - x) * def->mVolume;
                break;
            case 2:
                volume = def->mVolume * FMOD_SQRT(1.0f - x);
                break;
            case 3:
                volume = def->mVolume * (1.0f - (FMOD_POW(361.0f, x) - 1.0f) / 360.0f);
                break;
            case 4:
                volume = def->mVolume * (1.0f - (FMOD_POW(5.82843f, x) - 1.0f) / 4.82843f);
                break;
            case 5:
                volume = def->mVolume * (1.0f - (FMOD_POW(2.15127f, x) - 1.0f) / 1.15127f);
                break;
            case 6:
                volume = def->mVolume * (1.0f - (FMOD_POW(31.9961f, x) - 1.0f) / 30.9961f);
                break;
            case 7:
                volume = def->mVolume * (1.0f - (FMOD_POW(1.4515f, x) - 1.0f) / 0.4515f);
                break;
            default: {
                curve[0].x = 0;
                curve[0].y = 1.0f - def->mVolume;
                curve[3].x = 1.0f;
                curve[3].y = 1.0f;
                curve[1].x = 1.0f;
                curve[1].y = 1.0f - def->mVolume;
                curve[2].x = 0;
                curve[2].y = 1.0f;

                FMOD_Bezier(&point, curve, x);

                volume = 1.0f - point.y;
                break;
            }
            }
        }
    }

    float finalfrequency;
    float finalvolume = defaultvolume * (soundvolume * (volume * envelopevolume));

    if (g_eventsystemi->getMute()) {
        finalvolume = 0;
    }

    finalfrequency = envelopepitch * (defaultfrequency * soundpitch);

    if (def->mFlags & EVENTSOUNDDEF_FLAG_AUTOPITCH) {
        float reference = def->mAutoPitchReference;
        float parametervalue = reference;

        if ((def->mFlags & EVENTSOUNDDEF_FLAG_AUTOPITCH_LAYER) == 0) {
            parametervalue = mPrimaryParameter->mValue;
        } else if ((def->mFlags & EVENTSOUNDDEF_FLAG_AUTOPITCH_LAYER) == EVENTSOUNDDEF_FLAG_AUTOPITCH_LAYER) {
            if (sound->mLayer->mParameter) {
                parametervalue = sound->mLayer->mParameter->mValue;
            }
        }

        if (reference == 0) {
            reference = 0.00000001f;
        }

        finalfrequency *= def->mAutoPitchAtZero + (1.0f - def->mAutoPitchAtZero) * (parametervalue / reference);
    }

    finalfrequency += def->mFineTune;

    if (sound->mChannel != sound->mLastChannel) {
        sound->mLastVolume = -666.0f;
        sound->mLastFrequency = -666.0f;
        sound->mLastPan = -666.0f;
        sound->mLastChannel = sound->mChannel;
    }

    if (finalvolume != sound->mLastVolume) {
        result = sound->mChannel->setVolume(finalvolume);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }

        sound->mLastVolume = finalvolume;
    }

    if (finalfrequency != sound->mLastFrequency) {
        result = sound->mChannel->setFrequency(finalfrequency);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }

        sound->mLastFrequency = finalfrequency;
    }

    if ((mMode & FMOD_2D) && updatepan) {
        result = sound->mChannel->setPan(pan);
        if (IGNORE_INVALID_HANDLE(result) && result != FMOD_ERR_FORMAT && result != FMOD_ERR_NEEDS2D) {
            return result;
        }

        sound->mLastPan = pan;
    }

    if (sound->mLastReverbLevel != reverblevel || sound->mLastDirectLevel != directlevel) {
        FMOD_REVERB_CHANNELPROPERTIES prop;

        result = sound->mChannel->getReverbProperties(&prop);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }

        sound->mLastReverbLevel = reverblevel;
        prop.Room = reverblevel;
        sound->mLastDirectLevel = directlevel;
        prop.Direct = directlevel;

        result = sound->mChannel->setReverbProperties(&prop);
        if (IGNORE_INVALID_HANDLE(result) && result != FMOD_ERR_UNSUPPORTED) {
            return result;
        }
    }

    FMOD_MODE mode;

    result = sound->mChannel->getMode(&mode);
    if (IGNORE_INVALID_HANDLE(result)) {
        return result;
    }

    if ((mMode & FMOD_3D) && (mode & FMOD_SOFTWARE)) {
        result = sound->mChannel->set3DSpread(spread);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }

        result = sound->mChannel->set3DPanLevel(panlevel);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }
    }

    if ((mMode & FMOD_3D) && (changedflags & EVENT_FLAG_CONECHANGED)) {
        result = sound->mChannel->set3DConeSettings(mConeInsideAngle, mConeOutsideAngle, mConeOutsideVolume);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::playSound(EventSound *sound, int delta, bool *isnull) {
    FMOD_RESULT result;
    FMOD_MODE mode;
    float frequency;
    float volume;
    float pan;

    sound->mChannel = 0;

    result = sound->load(getSoundMode(sound->mLayer->mFlags & 0x2 ? true : false), isnull);
    if (result != FMOD_OK) {
        if (result == FMOD_ERR_NOTREADY) {
            mFlags |= EVENT_FLAG_LOADING;
            return FMOD_ERR_NOTREADY;
        }

        return result;
    }

    if (sound->mSound) {
        SoundI *subsound = (SoundI *)sound->mSound;

        if (subsound->isStream()) {
            SoundI *stream = subsound;

            if ((stream->mFlags & 0x10) || stream->mSubSoundIndex != stream->mCodec->mSubSoundIndex) {
                /* the stream is still at another sub sound */
                if (stream->mSubSoundParent) {
                    stream->mSubSoundParent->getSubSound(stream->mSubSoundIndex, &subsound);
                    if (stream->mOpenState == FMOD_OPENSTATE_SEEKING) {
                        return FMOD_ERR_NOTREADY;
                    }
                } else {
                    subsound = stream;
                }
            }
        }

        result = sound->mSound->getDefaults(&frequency, &volume, &pan, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = sound->mSound->setDefaults(frequency, volume, pan, sound->mLayer->mPriority >= 0 ? sound->mLayer->mPriority : mPriority);
        if (result != FMOD_OK) {
            return result;
        }

        result = sound->mSound->setMode(mMode & (FMOD_3D_LOGROLLOFF | FMOD_3D_LINEARROLLOFF | FMOD_3D_CUSTOMROLLOFF));
        if (result != FMOD_OK) {
            return result;
        }

        EventEnvelope *envelope = sound->mLayer->mTimeOffsetEnvelope;
        if (envelope && !(envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED)) {
            float value;

            result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
            if (result != FMOD_OK) {
                return result;
            }

            sound->mTimeOffset = (int)(1000.0f * (mTimeOffset + EVENTENVELOPE_TIMEOFFSET(value)) + 0.5f);
        } else {
            sound->mTimeOffset = (int)(1000.0f * mTimeOffset + 0.5f);
        }

        sound->mStopTime = (unsigned int)-1;

        result = g_eventsystemi->mSystem->playSound(FMOD_CHANNEL_FREE, sound->mSound, true, &sound->mChannel);

        if (sound->mChannel && sound->mEventSoundDef->mLoopCount > -1) {
            sound->mChannel->setLoopCount(sound->mEventSoundDef->mLoopCount);
        }

        sound->clearPending();
        sound->mFlags |= EVENTSOUND_FLAG_PLAYING;
        sound->mLayer->mNumSoundsPlaying++;
    } else if (sound->mDSP) {
        result = sound->mDSP->getDefaults(&frequency, &volume, &pan, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = sound->mDSP->setDefaults(frequency, volume, pan, sound->mLayer->mPriority >= 0 ? sound->mLayer->mPriority : mPriority);
        if (result != FMOD_OK) {
            return result;
        }

        sound->mStopTime = (unsigned int)-1;

        result = g_eventsystemi->mSystem->playDSP(FMOD_CHANNEL_FREE, sound->mDSP, true, &sound->mChannel);
    } else {
        sound->mStopTime = (unsigned int)-1;

        return FMOD_OK;
    }

    if (result != FMOD_OK) {
        return result;
    }

    if (mWiiControllerSpeaker & 0x1) {
        result = FMOD_Channel_SetControllerSpeaker((FMOD_CHANNEL *)sound->mChannel, 1 << ((mWiiControllerSpeaker >> 1) & 0x3));
        if (result != FMOD_OK) {
            return result;
        }
    }

    result = sound->mChannel->setUserData((void *)mHandle);
    if (result != FMOD_OK) {
        return result;
    }

    if (mCallback) {
        if (sound->mSound) {
            int numsyncpoints = 0;

            result = sound->mSound->getNumSyncPoints(&numsyncpoints);
            if (result == FMOD_OK && numsyncpoints) {
                result = sound->mChannel->setCallback(FMOD_CHANNEL_CALLBACKTYPE_SYNCPOINT, channelCallback, 0);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }

        EventSound *parent = sound->mParent ? sound->mParent : sound;

        EVENTSOUND_CALLBACK(this, FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_START, parent->mEventSoundDef->mSoundDef->mName, parent->mCurrentEntry);
    }

    result = sound->mChannel->setChannelGroup(sound->mLayer->mChannelGroup);
    if (IGNORE_INVALID_HANDLE(result)) {
        return result;
    }

    result = sound->mChannel->setMute(mFlags & EVENT_FLAG_MUTED ? true : false);
    if (IGNORE_INVALID_HANDLE(result)) {
        return result;
    }

    mode = mMode;
    if (sound->mFlags & EVENTSOUND_FLAG_ONESHOT) {
        mode |= FMOD_LOOP_OFF;
        mode &= ~(FMOD_LOOP_NORMAL | FMOD_LOOP_BIDI);
    }

    result = sound->mChannel->setMode(mode);
    if (IGNORE_INVALID_HANDLE(result)) {
        return result;
    }

    result = sound->mChannel->getMode(&mode);
    if (IGNORE_INVALID_HANDLE(result)) {
        return result;
    }

    if (mode & FMOD_3D) {
        FMOD_VECTOR position;

        if (!(mode & FMOD_3D_CUSTOMROLLOFF)) {
            result = sound->mChannel->set3DMinMaxDistance(mMinDistance, mMaxDistance);
            if (IGNORE_INVALID_HANDLE(result)) {
                return result;
            }
        }

        if (mConeInsideAngle != 360.0f || mConeOutsideAngle != 360.0f || mConeOutsideVolume != 1.0f) {
            result = sound->mChannel->set3DConeSettings(mConeInsideAngle, mConeOutsideAngle, mConeOutsideVolume);
            if (IGNORE_INVALID_HANDLE(result)) {
                return result;
            }

            result = sound->mChannel->set3DConeOrientation(&mOrientation);
            if (IGNORE_INVALID_HANDLE(result)) {
                return result;
            }
        }

        result = sound->mChannel->set3DDopplerLevel(mDopplerScale);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }

        sound->mPositionOffset = sound->mEventSoundDef->mSoundDef->getOffset();

        position.x = mPosition.x + sound->mPositionOffset.x;
        position.y = mPosition.y + sound->mPositionOffset.y;
        position.z = mPosition.z + sound->mPositionOffset.z;

        result = sound->mChannel->set3DAttributes(&position, &mVelocity);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }

        if (mReverbProperties) {
            result = sound->mChannel->setReverbProperties(mReverbProperties);
            if (IGNORE_INVALID_HANDLE(result) && result != FMOD_ERR_UNSUPPORTED) {
                return result;
            }
        } else if (mDirectOcclusion != 0 || mReverbOcclusion != 0) {
            result = set3DOcclusionInternal(mDirectOcclusion, mReverbOcclusion, true);
            if (result != FMOD_OK) {
                return result;
            }
        }

        if (mode & FMOD_SOFTWARE) {
            result = sound->mChannel->set3DSpread(mSpeakerSpread);
            if (IGNORE_INVALID_HANDLE(result)) {
                return result;
            }

            result = sound->mChannel->set3DPanLevel(m3DPanLevel);
            if (IGNORE_INVALID_HANDLE(result)) {
                return result;
            }
        }
    }

    if (mReverbWetLevel != 0 || mReverbDryLevel != 0) {
        FMOD_REVERB_CHANNELPROPERTIES prop;

        result = sound->mChannel->getReverbProperties(&prop);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }

        prop.Room = (int)(100.0f * mReverbWetLevel);
        prop.Direct = (int)(100.0f * mReverbDryLevel);
        sound->mLastReverbLevel = prop.Room;
        sound->mLastDirectLevel = prop.Direct;

        result = sound->mChannel->setReverbProperties(&prop);
        if (IGNORE_INVALID_HANDLE(result) && result != FMOD_ERR_UNSUPPORTED) {
            return result;
        }
    }

    sound->mVolume = sound->mEventSoundDef->mSoundDef->getVolume();
    sound->mPitch = sound->mEventSoundDef->mSoundDef->getPitch();

    if (!sound->mLayer->mPanEnvelope) {
        result = sound->mChannel->setSpeakerMix(mSpeakerLevel[0], mSpeakerLevel[1], mSpeakerLevel[2], mSpeakerLevel[3], mSpeakerLevel[4], mSpeakerLevel[5], mSpeakerLevel[6], mSpeakerLevel[7]);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }
    }

    if (sound->mSound && sound->mTimeOffset) {
        unsigned int length;

        sound->mTimeOffset += delta * 2;

        result = sound->mSound->getLength(&length, FMOD_TIMEUNIT_MS);
        if (result != FMOD_OK) {
            return result;
        }

        if (sound->mTimeOffset >= (int)length) {
            sound->mTimeOffset %= length;
        }

        result = sound->mChannel->setPosition(sound->mTimeOffset, FMOD_TIMEUNIT_MS);
        if (IGNORE_INVALID_HANDLE(result)) {
            return result;
        }

        sound->mTimeOffset = 0;
    }

    FMOD_REVERB_CHANNELPROPERTIES reverbprop;

    result = sound->mChannel->getReverbProperties(&reverbprop);
    if (result == FMOD_OK) {
        sound->mLastReverbLevel = reverbprop.Room;
        sound->mLastDirectLevel = reverbprop.Direct;
    } else {
        sound->mLastReverbLevel = -666;
        sound->mLastDirectLevel = -666;
    }

    sound->mFlags |= EVENTSOUND_FLAG_PLAYED;

    return FMOD_OK;
}

FMOD_RESULT EventI::updateElapsedTime() {
    FMOD_UINT64P clock;

    clock.mHi = gGlobal->gDSPClock.mHi;
    clock.mLo = gGlobal->gDSPClock.mLo;

    if (mPitch) {
        unsigned long long speed = (unsigned long long)(4294967296.0f * FMOD_POW(2.0f, 4.0f * mPitch));

        mElapsedTime.mValue += speed * ((clock.mValue - mLastTime.mValue) >> 32);
    } else {
        mElapsedTime.mValue += clock.mValue - mLastTime.mValue;
    }

    mLastTime.mHi = clock.mHi;
    mLastTime.mLo = clock.mLo;

    return FMOD_OK;
}

FMOD_RESULT EventI::update() {
    FMOD_RESULT result;
    LinkedListNode *current2;
    EventSound *activesound;
    unsigned int time;
    bool play;
    bool oneshotsplaying = false;
    bool soundsplaying = false;
    bool finishedloading = true;
    int delta;
    EventSound *newsound;
    unsigned int changedflags = mFlags & EVENT_FLAG_CONECHANGED;

    mFlags &= ~EVENT_FLAG_LOADING;

    if (!(mFlags & EVENT_FLAG_PLAYING)) {
        return FMOD_OK;
    }

    result = FMOD_OS_Time_GetMs(&time);
    if (result != FMOD_OK) {
        return result;
    }

    if (!mLastFadeTime) {
        mLastFadeTime = time;
    }

    delta = time - mLastFadeTime;
    if (delta < 0) {
        delta = 0;
    }
    mLastFadeTime = time;

    if (!(mFlags & EVENT_FLAG_PAUSED)) {
        if (mFadeTime) {
            mFadeTime -= delta;

            if (mFadeTime <= 0) {
                mFadeTime = 0;

                if (mChannelGroup) {
                    result = mChannelGroup->setVolume(mFlags & EVENT_FLAG_FADEOUT ? 0 : mVolume * mUserVolume);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }

                if (mFlags & EVENT_FLAG_FADEOUT) {
                    stop(true);
                    return FMOD_OK;
                }
            } else if (mChannelGroup) {
                result = mChannelGroup->setVolume(mUserVolume * (mVolume * getFadeVolume()));
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }

        result = updateElapsedTime();
        if (result != FMOD_OK) {
            return result;
        }
    }

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;

        if (layer->mFlags & 0x8) {
            continue;
        }

        if (layer->mFlags & 0x2) {
            result = layer->update();
            if (result != FMOD_OK) {
                return result;
            }
        }

        for (current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;

            if ((sound->mFlags & (EVENTSOUND_FLAG_KEEPEFFECTS | EVENTSOUND_FLAG_PLAYING)) == (EVENTSOUND_FLAG_KEEPEFFECTS | EVENTSOUND_FLAG_PLAYING)) {
                bool isplaying = false;

                if (sound->mChannel) {
                    result = sound->mChannel->isPlaying(&isplaying);
                    if (IGNORE_INVALID_HANDLE(result) && result != FMOD_ERR_CHANNEL_STOLEN) {
                        return result;
                    }
                }

                if (isplaying) {
                    soundsplaying = true;
                } else {
                    layer->mNumSoundsPlaying--;
                    sound->mFlags &= ~EVENTSOUND_FLAG_PLAYING;
                }
            }

            if (sound->mLoading) {
                finishedloading = false;
            }
        }

        EventParameterI *parameter = layer->mParameter;

        for (current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;
            bool stop;

            activesound = (EventSound *)current2;
            play = false;

            if (parameter) {
                bool oninterval;

                result = parameter->onInterval(sound->mEventSoundDef->mStart, sound->mEventSoundDef->mLength, &oninterval);
                if (result != FMOD_OK) {
                    return result;
                }

                if (oninterval) {
                    play = true;
                } else if (sound->mFlags & EVENTSOUND_FLAG_ONESHOT) {
                    result = parameter->passedInterval(sound->mEventSoundDef->mStart, sound->mEventSoundDef->mLength, &play);
                    if (result != FMOD_OK) {
                        return result;
                    }
                } else if ((sound->mFlags & EVENTSOUND_FLAG_KEEPEFFECTS) && !(sound->mFlags & EVENTSOUND_FLAG_PLAYING)) {
                    result = parameter->passedInterval(sound->mEventSoundDef->mStart, sound->mEventSoundDef->mLength, &play);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }

                if (!play) {
                    sound->mSpawnTimer = 0;

                    if (!(sound->mFlags & EVENTSOUND_FLAG_ONESHOT) || sound->mNumSpawnedSounds < sound->mEventSoundDef->mSoundDef->mSoundDefDef->mMaxSpawnedSounds) {
                        sound->mFlags &= ~(EVENTSOUND_FLAG_PLAYED | EVENTSOUND_FLAG_SPAWNEDONCE);
                    }
                }
            } else {
                play = true;
            }

            stop = !play;

            EventSound *toplevelsound = activesound->getTopLevelSound();

            if (toplevelsound->mLayer->mPendingSound == toplevelsound) {
                if (!layer->otherSoundsPlaying(activesound)) {
                    play = true;
                    stop = false;
                } else {
                    play = false;
                    stop = false;
                }
            } else if (play && !(layer->mFlags & 0x1) && (sound->mFlags & EVENTSOUND_FLAG_NORETRIGGER) == EVENTSOUND_FLAG_NORETRIGGER && layer->mNumSoundsPlaying) {
                if (!activesound->isSoundPlaying()) {
                    sound->mLayer->mPendingSound = sound;
                    play = false;
                    stop = false;
                } else {
                    play = true;
                    stop = false;
                }
            }

            if (play && !(layer->mFlags & 0x1)) {
                bool isplaying = false;

                if (sound->mChannel) {
                    result = sound->mChannel->isPlaying(&isplaying);
                    if (result == FMOD_ERR_CHANNEL_STOLEN || result == FMOD_ERR_INVALID_HANDLE) {
                        result = activesound->stopSound(true);
                        if (result != FMOD_OK) {
                            return result;
                        }
                    } else if (result != FMOD_OK) {
                        return result;
                    }
                }

                if (sound->mFlags & EVENTSOUND_FLAG_PLAYED) {
                    isplaying = true;
                }

                if (!isplaying) {
                    if ((sound->mFlags & EVENTSOUND_FLAG_LOOP) || (sound->mFlags & EVENTSOUND_FLAG_KEEPEFFECTS)) {
                        soundsplaying = true;

                        result = playSound(activesound, delta, 0);
                        if (result == FMOD_ERR_NOTREADY || result == FMOD_ERR_FILE_DISKEJECTED) {
                            result = FMOD_OK;
                        }

                        if (result == FMOD_ERR_TOOMANYCHANNELS) {
                            sound->mTimeOffset += delta;

                            if (g_eventsystemi->mEventInitFlags & FMOD_EVENT_INIT_FAIL_ON_MAXSTREAMS) {
                                mFlags |= EVENT_FLAG_MAXSTREAMS;
                            }
                        } else if (result != FMOD_OK) {
                            return result;
                        }
                    } else if (sound->mNumSpawnedSounds < sound->mEventSoundDef->mSoundDef->mSoundDefDef->mMaxSpawnedSounds) {
                        newsound = 0;

                        bool spawn = false;
                        int spawntimemin = sound->mEventSoundDef->mSoundDef->mSoundDefDef->mSpawnTimeMin;
                        int spawntimemax = sound->mEventSoundDef->mSoundDef->mSoundDefDef->mSpawnTimeMax;

                        if (spawntimemax <= 0 || spawntimemin > spawntimemax) {
                            if (!(sound->mFlags & EVENTSOUND_FLAG_SPAWNEDONCE)) {
                                spawn = true;
                                sound->mFlags |= EVENTSOUND_FLAG_SPAWNEDONCE;
                            } else {
                                spawn = false;
                            }
                        } else {
                            float spawndelta = (float)delta;

                            if (layer->mSpawnIntensityEnvelope && !(layer->mSpawnIntensityEnvelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_MUTED)) {
                                spawndelta *= layer->mSpawnIntensity;
                            }

                            spawndelta *= mCurrentSpawnIntensity;
                            sound->mSpawnTimer -= spawndelta;

                            if (sound->mSpawnTimer <= 0) {
                                spawn = true;

                                if (spawntimemin != spawntimemax) {
                                    sound->mSpawnTimer += (float)(spawntimemin + rand() % (spawntimemax - spawntimemin));
                                } else {
                                    sound->mSpawnTimer += (float)spawntimemin;
                                }

                                if (sound->mSpawnTimer <= 0) {
                                    if (spawntimemin != spawntimemax) {
                                        sound->mSpawnTimer = (float)(spawntimemin + rand() % (spawntimemax - spawntimemin));
                                    } else {
                                        sound->mSpawnTimer = (float)spawntimemin;
                                    }
                                }
                            }
                        }

                        if (spawn) {
                            bool canspawn = true;

                            if (sound->mNextEntry > -1) {
                                SoundDefWaveform *entry = &sound->mEventSoundDef->mSoundDef->mEntry[sound->mNextEntry];

                                if (entry->mType == SOUNDDEF_TYPE_WAVETABLE) {
                                    if (sound->mTimeOffset >= (int)entry->mLengthMs) {
                                        canspawn = false;
                                    }
                                } else if (entry->mType == SOUNDDEF_TYPE_NULL) {
                                    canspawn = false;
                                }
                            }

                            if (canspawn) {
                                for (LinkedListNode *current3 = sound->mOneshotHead.getNodeNext(); current3 != &sound->mOneshotHead; current3 = current3->getNodeNext()) {
                                    if (!(((EventSound *)current3)->mFlags & EVENTSOUND_FLAG_ACTIVE)) {
                                        newsound = (EventSound *)current3;
                                        break;
                                    }
                                }
                            }
                        }

                        if (newsound) {
                            newsound->mTimeOffset = sound->mTimeOffset;

                            bool isnull = false;

                            soundsplaying = true;

                            result = playSound(newsound, delta, &isnull);
                            if (result == FMOD_OK) {
                                if (!isnull) {
                                    newsound->mFlags |= EVENTSOUND_FLAG_ACTIVE;
                                    newsound->mParent->mNumSpawnedSounds++;
                                    activesound = newsound;
                                }
                            } else if (result == FMOD_ERR_NOTREADY || result == FMOD_ERR_FILE_DISKEJECTED) {
                                sound->mFlags &= ~EVENTSOUND_FLAG_SPAWNEDONCE;
                                sound->mSpawnTimer = 0;
                            } else if (result == FMOD_ERR_TOOMANYCHANNELS) {
                                sound->mNextEntry = newsound->mNextEntry;
                                sound->mTimeOffset += delta;
                                sound->mFlags &= ~EVENTSOUND_FLAG_SPAWNEDONCE;
                                sound->mSpawnTimer = 0;

                                if (g_eventsystemi->mEventInitFlags & FMOD_EVENT_INIT_FAIL_ON_MAXSTREAMS) {
                                    mFlags |= EVENT_FLAG_MAXSTREAMS;
                                }
                            } else {
                                return result;
                            }
                        } else {
                            activesound = 0;
                        }
                    } else {
                        activesound = 0;
                    }
                } else {
                    soundsplaying = true;
                    sound->mStopTime = (unsigned int)-1;
                    sound->mLastVolume = 666.0f;
                }

                if (activesound && activesound->mChannel) {
                    bool paused;

                    result = updateSound(activesound, isplaying, changedflags);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    result = activesound->mChannel->getPaused(&paused);
                    if (IGNORE_INVALID_HANDLE(result)) {
                        return result;
                    }

                    if (paused) {
                        result = activesound->mChannel->setPaused(false);
                        if (IGNORE_INVALID_HANDLE(result)) {
                            return result;
                        }
                    }
                }
            }

            if (stop) {
                if (activesound->mChannel && mCallback) {
                    EventSound *parent = activesound->mParent ? activesound->mParent : activesound;

                    EVENTSOUND_CALLBACK(this, FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_END, parent->mEventSoundDef->mSoundDef->mName, parent->mCurrentEntry);
                }

                activesound->mTimeOffset = 0;

                result = activesound->stopSound(false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }

        for (current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;

            if (sound->mFlags & EVENTSOUND_FLAG_ONESHOT) {
                for (LinkedListNode *current3 = sound->mOneshotHead.getNodeNext(); current3 != &sound->mOneshotHead; current3 = current3->getNodeNext()) {
                    EventSound *oneshot = (EventSound *)current3;

                    if (oneshot->mFlags & EVENTSOUND_FLAG_ACTIVE) {
                        bool finished = false;
                        bool isplaying;

                        if (!oneshot->mChannel) {
                            result = playSound(oneshot, delta, 0);
                            if (result == FMOD_ERR_NOTREADY || result == FMOD_ERR_FILE_DISKEJECTED) {
                                result = FMOD_OK;
                            }

                            if (result != FMOD_OK && result != FMOD_ERR_TOOMANYCHANNELS) {
                                return result;
                            }

                            if (oneshot->mChannel) {
                                bool paused;

                                result = sound->mChannel->getPaused(&paused);
                                if (IGNORE_INVALID_HANDLE(result)) {
                                    return result;
                                }

                                if (paused) {
                                    result = oneshot->mChannel->setPaused(false);
                                    if (IGNORE_INVALID_HANDLE(result)) {
                                        return result;
                                    }
                                }
                            }
                        } else {
                            result = updateSound(oneshot, true, changedflags);
                            if (result == FMOD_ERR_INVALID_HANDLE || result == FMOD_ERR_CHANNEL_STOLEN || result == FMOD_ERR_INVALID_PARAM) {
                                finished = true;
                            } else if (result != FMOD_OK) {
                                return result;
                            }

                            if (!finished) {
                                result = oneshot->mChannel->isPlaying(&isplaying);
                                if (result == FMOD_ERR_INVALID_HANDLE || result == FMOD_ERR_CHANNEL_STOLEN) {
                                    isplaying = false;
                                } else if (result != FMOD_OK) {
                                    return result;
                                }

                                finished = !isplaying;
                            }

                            if (finished) {
                                if (mCallback) {
                                    EventSound *parent = oneshot->mParent ? oneshot->mParent : oneshot;

                                    EVENTSOUND_CALLBACK(this, FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_END, parent->mEventSoundDef->mSoundDef->mName, parent->mCurrentEntry);
                                }

                                oneshot->mFlags &= ~EVENTSOUND_FLAG_ACTIVE;
                                oneshot->unload();
                                sound->mNumSpawnedSounds--;
                            } else {
                                oneshotsplaying = true;
                            }
                        }

                        soundsplaying = true;
                    }
                }
            }
        }
    }

    mFlags &= ~EVENT_FLAG_ONESHOTSPLAYING;
    mFlags |= oneshotsplaying ? EVENT_FLAG_ONESHOTSPLAYING : 0;
    mFlags &= ~changedflags;

    if ((mFlags & EVENT_FLAG_ONESHOT) && !soundsplaying && !(mFlags & EVENT_FLAG_LOADING) && finishedloading) {
        bool finished = true;

        for (LinkedListNode *current = mParameterHead.getNodeNext(); current != &mParameterHead; current = current->getNodeNext()) {
            EventParameterI *parameter = (EventParameterI *)current;

            if (parameter->mParameterDef->mFlags & 0x40) {
                for (int count = 0; count < parameter->mParameterDef->mNumSustainPoints; count++) {
                    if (parameter->mParameterDef->mSustainPoint[count] > parameter->mValue) {
                        parameter->keyOff();
                        finished = false;
                        break;
                    }
                }
            }
        }

        if (finished) {
            stop(true);
        }
    } else if ((mFlags & EVENT_FLAG_ONESHOTFINISHED) && !(mFlags & EVENT_FLAG_ONESHOTSPLAYING) && !(mFlags & EVENT_FLAG_FADEOUT) && !soundsplaying) {
        stop(false);
        mFlags &= ~EVENT_FLAG_ONESHOTFINISHED;
    } else if (mFlags & EVENT_FLAG_MAXSTREAMS) {
        stop(false);
        mFlags &= ~EVENT_FLAG_MAXSTREAMS;

        return FMOD_ERR_EVENT_MAXSTREAMS;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::updateTimeParameters(unsigned int delta) {
    FMOD_RESULT result;

    for (int count = 0; count < mNumInstances; count++) {
        if (mInstance[count]) {
            result = mInstance[count]->updateTimeParameters(delta);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (mFlags & EVENT_FLAG_PLAYING) {
        for (LinkedListNode *current = mParameterHead.getNodeNext(); current != &mParameterHead; current = current->getNodeNext()) {
            result = ((EventParameterI *)current)->update(delta);
            if (result != FMOD_OK) {
                return result;
            }
        }

        result = update();
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::getParameter(const char *name, EventParameter **parameter) {
    if (!parameter || !name) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *parameter = 0;

    for (LinkedListNode *current = mParameterHead.getNodeNext(); current != &mParameterHead; current = current->getNodeNext()) {
        EventParameterI *parameteri = (EventParameterI *)current;

        if (parameteri->mParameterDef->mName && !FMOD_stricmp(parameteri->mParameterDef->mName, name)) {
            *parameter = g_eventsystemi->createEventParameterHandle(parameteri);
            if (!*parameter) {
                return FMOD_ERR_INVALID_HANDLE;
            }

            return FMOD_OK;
        }
    }

    return FMOD_ERR_EVENT_NOTFOUND;
}

FMOD_RESULT EventI::getParameterByIndex(int index, EventParameter **parameter) {
    EventParameterI *parameteri = 0;

    if (!parameter) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (index >= 0) {
        parameteri = (EventParameterI *)mParameterHead.getNodeByIndex(index);
    } else if (index == -1) {
        for (LinkedListNode *current = mParameterHead.getNodeNext(); current != &mParameterHead; current = current->getNodeNext()) {
            if (((EventParameterI *)current)->mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_PRIMARY) {
                parameteri = (EventParameterI *)current;
                break;
            }
        }
    }

    if (parameteri) {
        *parameter = g_eventsystemi->createEventParameterHandle(parameteri);

        return FMOD_OK;
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventI::getNumParameters(int *numparameters) {
    if (!numparameters) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numparameters = mParameterHead.count();

    return FMOD_OK;
}

FMOD_RESULT EventI::createDSPNetwork() {
    FMOD_RESULT result;
    DSP *dsphead = 0;
    float volume;
    float pitch;

    if (mChannelGroup) {
        return FMOD_OK;
    }

    result = g_eventsystemi->mSystem->createChannelGroup(0, &mChannelGroup);
    if (result != FMOD_OK) {
        return result;
    }

    result = mChannelGroup->getDSPHead(&dsphead);
    if (result == FMOD_OK && dsphead) {
        dsphead->disconnectFrom(0);
    }

    volume = mVolume;
    if (mVolumeRandomization != 0) {
        volume *= (1.0f - mVolumeRandomization) + mVolumeRandomization * ((float)rand() / 32767.0f);
    }

    result = mChannelGroup->setVolume(volume);
    if (result != FMOD_OK) {
        return result;
    }

    pitch = mPitch;
    pitch += getPitchRandomDelta();

    result = mChannelGroup->setPitch(FMOD_POW(2.0f, 4.0f * pitch));
    if (result != FMOD_OK) {
        return result;
    }

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;

        result = layer->createDSPNetwork(mChannelGroup);
        if (result != FMOD_OK) {
            return result;
        }

        if (layer->mSurroundPanEnvelope) {
            mFlags |= EVENT_FLAG_SURROUNDPAN;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::releaseDSPNetwork() {
    FMOD_RESULT result;

    if (!mChannelGroup) {
        return FMOD_OK;
    }

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        result = ((EventLayer *)current)->releaseDSPNetwork();
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mChannelGroup) {
        result = mChannelGroup->release();
        if (result != FMOD_OK) {
            return result;
        }

        mChannelGroup = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::connectChannelGroup() {
    EventI *parent = mParent ? mParent : this;
    FMOD_RESULT result;
    float volume;
    float pitch;

    if (!(mFlags & EVENT_FLAG_EFFECT)) {
        if (parent->mCategory) {
            result = parent->mCategory->mChannelGroup->addGroup(mChannelGroup);
            if (result != FMOD_OK) {
                return result;
            }
        } else {
            result = g_eventsystemi->mMasterCategory->mChannelGroup->addGroup(mChannelGroup);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    volume = mVolume * mUserVolume;
    if (mVolumeRandomization != 0) {
        volume *= (1.0f - mVolumeRandomization) + mVolumeRandomization * ((float)rand() / 32767.0f);
    }

    result = mChannelGroup->setVolume(volume);
    if (result != FMOD_OK) {
        return result;
    }

    pitch = mPitch;
    pitch += getPitchRandomDelta();

    result = mChannelGroup->setPitch(FMOD_POW(2.0f, 4.0f * pitch));
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::startEffects(bool start) {
    FMOD_RESULT result;

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        result = ((EventLayer *)current)->startEffects(start);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (!start && !(mFlags & EVENT_FLAG_EFFECT)) {
        DSP *dsphead;

        result = mChannelGroup->getDSPHead(&dsphead);
        if (result == FMOD_OK && dsphead) {
            dsphead->disconnectAll(false, true);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setPitchRandomizationInternal(float pitch, bool allinstances, FMOD_EVENT_PITCHUNITS units) {
    EventI *event = this;
    FMOD_RESULT result;

    switch (units) {
    case FMOD_EVENT_PITCHUNITS_OCTAVES:
        pitch /= 4.0f;
        break;
    case FMOD_EVENT_PITCHUNITS_SEMITONES:
        pitch /= 48.0f;
        break;
    case FMOD_EVENT_PITCHUNITS_TONES:
        pitch /= 24.0f;
        break;
    }

    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->mPitchRandomization = pitch;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                result = event->mInstance[count]->setPitchRandomizationInternal(pitch, false, FMOD_EVENT_PITCHUNITS_RAW);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        mPitchRandomization = pitch;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setVolumeRandomizationInternal(float volume, bool allinstances) {
    FMOD_RESULT result;

    if (allinstances) {
        EventI *event = this;

        if (mParent) {
            event = mParent;
        }

        event->mVolumeRandomization = volume;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                result = event->mInstance[count]->setVolumeRandomizationInternal(volume, false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        mVolumeRandomization = volume;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setPriorityInternal(int priority, bool allinstances) {
    FMOD_RESULT result;

    if (allinstances) {
        EventI *event = this;

        if (mParent) {
            event = mParent;
        }

        event->mPriority = priority;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                result = event->mInstance[count]->setPriorityInternal(priority, false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        mPriority = priority;
    }

    return FMOD_OK;
}

#define EVENT_FLAGS_STATE (EVENT_FLAG_PLAYING | EVENT_FLAG_PAUSED | EVENT_FLAG_MUTED | EVENT_FLAG_ONESHOTSPLAYING | EVENT_FLAG_FADEOUT | EVENT_FLAG_FADEIN)

FMOD_RESULT EventI::setFlagsInternal(unsigned int flags, bool allinstances) {
    EventI *event = this;
    FMOD_RESULT result;

    flags &= ~EVENT_FLAGS_STATE;

    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->mFlags = flags | (event->mFlags & EVENT_FLAGS_STATE);

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                result = event->mInstance[count]->setFlagsInternal(flags, false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        mFlags = flags | (mFlags & EVENT_FLAGS_STATE);
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setModeInternal(unsigned int mode, bool allinstances) {
    EventI *event = this;
    FMOD_RESULT result;

    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->mMode = mode;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                result = event->mInstance[count]->setModeInternal(mode, false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        mMode = mode;

        for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
            EventLayer *layer = (EventLayer *)current;

            for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
                EventSound *sound = (EventSound *)current2;
                EventSound *currentsound = sound;
                EventSound *nextsound = (EventSound *)sound->mOneshotHead.getNodeNext();

                do {
                    if (currentsound->mChannel) {
                        result = currentsound->mChannel->setMode(mode);
                        if (IGNORE_INVALID_HANDLE(result)) {
                            return result;
                        }
                    }

                    currentsound = nextsound;
                    nextsound = (EventSound *)nextsound->getNodeNext();
                } while (currentsound != &sound->mOneshotHead);
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::set3DPosRandomizationInternal(unsigned int randomization, bool allinstances) {
    EventI *event = this;

    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->m3DPositionRandomization = randomization;
        event->calculatePositionRandomization();

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                event->mInstance[count]->set3DPosRandomizationInternal(randomization, false);
            }
        }
    } else {
        m3DPositionRandomization = randomization;
        calculatePositionRandomization();
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setMinMaxDistanceInternal(float mindistance, float maxdistance, bool allinstances) {
    EventI *event = this;
    FMOD_RESULT result;

    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        if (!(mMode & FMOD_3D_CUSTOMROLLOFF)) {
            event->mMinDistance = mindistance;
            event->mMaxDistance = maxdistance;
        }

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                result = event->mInstance[count]->setMinMaxDistanceInternal(mindistance, maxdistance, false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        if ((mMode & FMOD_3D_CUSTOMROLLOFF) && mParent) {
            /* the distance is a scale of the distance parameter's range */
            mMaxDistance = mParent->mMaxDistance * maxdistance;

            LinkedListNode *parentnode;
            LinkedListNode *node;

            node = mParameterHead.getNodeNext();
            parentnode = mParent->mParameterHead.getNodeNext();

            while (parentnode != &mParent->mParameterHead) {
                if ((((EventParameterI *)parentnode)->mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_AUTOMATIC) == EVENTPARAMETERDEF_FLAG_DISTANCE) {
                    ((EventParameterI *)node)->mParameterDef->mRangeMax = mParent->mMaxDistance * maxdistance;
                }

                parentnode = parentnode->getNodeNext();
                node = node->getNodeNext();
            }
        } else {
            mMinDistance = mindistance;
            mMaxDistance = maxdistance;
        }

        for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
            EventLayer *layer = (EventLayer *)current;

            for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
                EventSound *sound = (EventSound *)current2;
                EventSound *currentsound = sound;
                EventSound *nextsound = (EventSound *)sound->mOneshotHead.getNodeNext();

                do {
                    if (currentsound->mChannel) {
                        result = currentsound->mChannel->set3DMinMaxDistance(mindistance, maxdistance);
                        if (IGNORE_INVALID_HANDLE(result)) {
                            return result;
                        }
                    }

                    currentsound = nextsound;
                    nextsound = (EventSound *)nextsound->getNodeNext();
                } while (currentsound != &sound->mOneshotHead);
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::set3DConeSettingsInternal(float insideconeangle, float outsideconeangle, float outsidevolume, bool allinstances) {
    EventI *event = this;
    FMOD_RESULT result;

    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->mConeInsideAngle = insideconeangle;
        event->mConeOutsideAngle = outsideconeangle;
        event->mConeOutsideVolume = outsidevolume;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                result = event->mInstance[count]->set3DConeSettingsInternal(insideconeangle, outsideconeangle, outsidevolume, false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        mConeInsideAngle = insideconeangle;
        mConeOutsideAngle = outsideconeangle;
        mConeOutsideVolume = outsidevolume;

        for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
            EventLayer *layer = (EventLayer *)current;

            for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
                EventSound *sound = (EventSound *)current2;
                EventSound *currentsound = sound;
                EventSound *nextsound = (EventSound *)sound->mOneshotHead.getNodeNext();

                do {
                    if (currentsound->mChannel) {
                        result = currentsound->mChannel->set3DConeSettings(insideconeangle, outsideconeangle, outsidevolume);
                        if (IGNORE_INVALID_HANDLE(result)) {
                            return result;
                        }
                    }

                    currentsound = nextsound;
                    nextsound = (EventSound *)nextsound->getNodeNext();
                } while (currentsound != &sound->mOneshotHead);
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::set3DDopplerScaleInternal(float scale, bool allinstances) {
    EventI *event = this;
    FMOD_RESULT result;
    LinkedListNode *current;
    LinkedListNode *current2;


    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->mDopplerScale = scale;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                result = event->mInstance[count]->set3DDopplerScaleInternal(scale, false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        mDopplerScale = scale;

        for (current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
            EventLayer *layer = (EventLayer *)current;

            for (current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
                EventSound *sound = (EventSound *)current2;
                EventSound *currentsound = sound;
                EventSound *nextsound = (EventSound *)sound->mOneshotHead.getNodeNext();

                do {
                    if (currentsound->mChannel) {
                        result = currentsound->mChannel->set3DDopplerLevel(mDopplerScale);
                        if (IGNORE_INVALID_HANDLE(result) && result != FMOD_ERR_UNSUPPORTED) {
                            return result;
                        }
                    }

                    currentsound = nextsound;
                    nextsound = (EventSound *)nextsound->getNodeNext();
                } while (currentsound != &sound->mOneshotHead);
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setReverbWetLevelDBInternal(float level, bool allinstances) {
    FMOD_RESULT result;
    LinkedListNode *current;
    LinkedListNode *current2;
    EventI *event = this;


    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->mReverbWetLevel = level;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                event->mInstance[count]->mReverbWetLevel = level;

                if (event->mInstance[count]->mChannelGroup) {
                    result = event->mInstance[count]->setReverbWetLevelDBInternal(level, false);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }
            }
        }
    } else {
        mReverbWetLevel = level;

        for (current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
            EventLayer *layer = (EventLayer *)current;

            for (current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
                EventSound *sound = (EventSound *)current2;
                EventSound *currentsound = sound;
                EventSound *nextsound = (EventSound *)sound->mOneshotHead.getNodeNext();

                do {
                    if (currentsound->mChannel) {
                        FMOD_REVERB_CHANNELPROPERTIES prop;

                        result = currentsound->mChannel->getReverbProperties(&prop);
                        if (IGNORE_INVALID_HANDLE(result)) {
                            return result;
                        }

                        prop.Room = (int)(100.0f * level);
                        currentsound->mLastReverbLevel = prop.Room;
                        currentsound->mLastDirectLevel = prop.Direct;

                        result = currentsound->mChannel->setReverbProperties(&prop);
                        if (IGNORE_INVALID_HANDLE(result) && result != FMOD_ERR_UNSUPPORTED) {
                            return result;
                        }
                    }

                    currentsound = nextsound;
                    nextsound = (EventSound *)nextsound->getNodeNext();
                } while (currentsound != &sound->mOneshotHead);
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setReverbDryLevelDBInternal(float level, bool allinstances) {
    FMOD_RESULT result;
    LinkedListNode *current;
    LinkedListNode *current2;
    EventI *event = this;


    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->mReverbDryLevel = level;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                event->mInstance[count]->mReverbDryLevel = level;

                if (event->mInstance[count]->mChannelGroup) {
                    result = event->mInstance[count]->setReverbDryLevelDBInternal(level, false);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }
            }
        }
    } else {
        mReverbDryLevel = level;

        for (current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
            EventLayer *layer = (EventLayer *)current;

            for (current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
                EventSound *sound = (EventSound *)current2;
                EventSound *currentsound = sound;
                EventSound *nextsound = (EventSound *)sound->mOneshotHead.getNodeNext();

                do {
                    if (currentsound->mChannel) {
                        FMOD_REVERB_CHANNELPROPERTIES prop;

                        result = currentsound->mChannel->getReverbProperties(&prop);
                        if (IGNORE_INVALID_HANDLE(result)) {
                            return result;
                        }

                        prop.Direct = (int)(100.0f * level);
                        currentsound->mLastReverbLevel = prop.Room;
                        currentsound->mLastDirectLevel = prop.Direct;

                        result = currentsound->mChannel->setReverbProperties(&prop);
                        if (IGNORE_INVALID_HANDLE(result) && result != FMOD_ERR_UNSUPPORTED) {
                            return result;
                        }
                    }

                    currentsound = nextsound;
                    nextsound = (EventSound *)nextsound->getNodeNext();
                } while (currentsound != &sound->mOneshotHead);
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setSpeakerSpreadInternal(float spread, bool allinstances) {
    if (spread > 360.0f) {
        spread = 360.0f;
    }
    if (spread < 0) {
        spread = 0;
    }

    if (allinstances) {
        EventI *event = this;

        if (mParent) {
            event = mParent;
        }

        event->mSpeakerSpread = spread;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                event->mInstance[count]->mSpeakerSpread = spread;
            }
        }
    } else {
        mSpeakerSpread = spread;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::set3DPanLevelInternal(float level, bool allinstances) {
    if (level > 1.0f) {
        level = 1.0f;
    }
    if (level < 0) {
        level = 0;
    }

    if (allinstances) {
        EventI *event = this;

        if (mParent) {
            event = mParent;
        }

        event->m3DPanLevel = level;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                event->mInstance[count]->m3DPanLevel = level;
            }
        }
    } else {
        m3DPanLevel = level;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setSpeakerMixInternal(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright, bool allinstances) {
    EventI *event = this;
    FMOD_RESULT result;

    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->mSpeakerLevel[0] = frontleft;
        event->mSpeakerLevel[1] = frontright;
        event->mSpeakerLevel[2] = center;
        event->mSpeakerLevel[3] = lfe;
        event->mSpeakerLevel[4] = backleft;
        event->mSpeakerLevel[5] = backright;
        event->mSpeakerLevel[6] = sideleft;
        event->mSpeakerLevel[7] = sideright;
        event->mFlags |= EVENT_FLAG_SPEAKERLEVELS;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                event->mInstance[count]->mSpeakerLevel[0] = frontleft;
                event->mInstance[count]->mSpeakerLevel[1] = frontright;
                event->mInstance[count]->mSpeakerLevel[2] = center;
                event->mInstance[count]->mSpeakerLevel[3] = lfe;
                event->mInstance[count]->mSpeakerLevel[4] = backleft;
                event->mInstance[count]->mSpeakerLevel[5] = backright;
                event->mInstance[count]->mSpeakerLevel[6] = sideleft;
                event->mInstance[count]->mSpeakerLevel[7] = sideright;
                event->mInstance[count]->mFlags |= EVENT_FLAG_SPEAKERLEVELS;

                if (event->mInstance[count]->mChannelGroup) {
                    result = event->mInstance[count]->mChannelGroup->overrideSpeakerMix(event->mInstance[count]->mSpeakerLevel[0], event->mInstance[count]->mSpeakerLevel[1], event->mInstance[count]->mSpeakerLevel[2], event->mInstance[count]->mSpeakerLevel[3], event->mInstance[count]->mSpeakerLevel[4], event->mInstance[count]->mSpeakerLevel[5], event->mInstance[count]->mSpeakerLevel[6], event->mInstance[count]->mSpeakerLevel[7]);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }
            }
        }
    } else {
        mSpeakerLevel[0] = frontleft;
        mSpeakerLevel[1] = frontright;
        mSpeakerLevel[2] = center;
        mSpeakerLevel[3] = lfe;
        mSpeakerLevel[4] = backleft;
        mSpeakerLevel[5] = backright;
        mSpeakerLevel[6] = sideleft;
        mSpeakerLevel[7] = sideright;
        mFlags |= EVENT_FLAG_SPEAKERLEVELS;

        if (mChannelGroup) {
            result = mChannelGroup->overrideSpeakerMix(mSpeakerLevel[0], mSpeakerLevel[1], mSpeakerLevel[2], mSpeakerLevel[3], mSpeakerLevel[4], mSpeakerLevel[5], mSpeakerLevel[6], mSpeakerLevel[7]);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setFadeInOutInternal(short fadein, short fadeout, bool allinstances) {
    EventI *event = this;
    FMOD_RESULT result;

    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->mFadeInTime = fadein;
        event->mFadeOutTime = fadeout;
        event->mFadeTime = 0;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                result = event->mInstance[count]->setFadeInOutInternal(fadein, fadeout, false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        mFadeInTime = fadein;
        mFadeOutTime = fadeout;
        mFadeTime = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::set3DOcclusionInternal(float directocclusion, float reverbocclusion, bool force) {
    FMOD_RESULT result;

    if (mDirectOcclusion == directocclusion && mReverbOcclusion == reverbocclusion && !force) {
        return FMOD_OK;
    }

    directocclusion = FMOD_Max(0.0f, FMOD_Min(directocclusion, 1.0f));
    reverbocclusion = FMOD_Max(0.0f, FMOD_Min(reverbocclusion, 1.0f));

    mDirectOcclusion = directocclusion;
    mReverbOcclusion = reverbocclusion;

    if (mChannelGroup) {
        result = mChannelGroup->set3DOcclusion(mDirectOcclusion, mReverbOcclusion);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setTimeOffsetInternal(float offset, bool allinstances) {
    if (offset < 0) {
        offset = 0;
    }

    if (allinstances) {
        EventI *event = this;

        if (mParent) {
            event = mParent;
        }

        event->mTimeOffset = offset;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                event->mInstance[count]->mTimeOffset = offset;
            }
        }
    } else {
        mTimeOffset = offset;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setSpawnIntensityInternal(float intensity, bool allinstances) {
    EventI *event = this;
    FMOD_RESULT result;

    if (intensity < 0) {
        intensity = 0;
    }

    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        result = event->setSpawnIntensityInternal(intensity, false);
        if (result != FMOD_OK) {
            return result;
        }

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                result = event->mInstance[count]->setSpawnIntensityInternal(intensity, false);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        mSpawnIntensity = intensity;
        mCurrentSpawnIntensity = getRandomSpawnIntensity();
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setSpawnIntensityRandomizationInternal(float randomization, bool allinstances) {
    if (randomization < 0) {
        randomization = 0;
    }

    if (allinstances) {
        EventI *event = this;

        if (mParent) {
            event = mParent;
        }

        event->mSpawnIntensityRandomization = randomization;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                event->mInstance[count]->mSpawnIntensityRandomization = randomization;
            }
        }
    } else {
        mSpawnIntensityRandomization = randomization;
    }

    return FMOD_OK;
}

/* bit 0: on, bits 1 and 2: number of the controller */
FMOD_RESULT EventI::setWiiControllerSpeakerInternal(int controllerspeaker, bool allinstances) {
    if (controllerspeaker < -1 || controllerspeaker > 3) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (allinstances) {
        EventI *event = this;

        if (mParent) {
            event = mParent;
        }

        if (controllerspeaker == -1) {
            event->mWiiControllerSpeaker &= ~0x1;
            event->mWiiControllerSpeaker &= ~0x6;
        } else {
            event->mWiiControllerSpeaker |= 0x1;
            event->mWiiControllerSpeaker &= ~0x6;
            event->mWiiControllerSpeaker |= controllerspeaker << 1;
        }

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                if (controllerspeaker == -1) {
                    event->mInstance[count]->mWiiControllerSpeaker &= ~0x1;
                    event->mInstance[count]->mWiiControllerSpeaker &= ~0x6;
                } else {
                    event->mInstance[count]->mWiiControllerSpeaker |= 0x1;
                    event->mInstance[count]->mWiiControllerSpeaker &= ~0x6;
                    event->mInstance[count]->mWiiControllerSpeaker |= controllerspeaker << 1;
                }
            }
        }
    } else {
        if (controllerspeaker == -1) {
            mWiiControllerSpeaker &= ~0x6;
            mWiiControllerSpeaker &= ~0x1;
        } else {
            mWiiControllerSpeaker &= ~0x6;
            mWiiControllerSpeaker |= controllerspeaker << 1;
            mWiiControllerSpeaker |= 0x1;
        }
    }

    return FMOD_OK;
}

/* number of streams of one bank: low half for layers with effects, high half for the others */
#define NUMSTREAMS(effects, noeffects) (((noeffects) << 16) | ((effects) & 0xffff))

FMOD_RESULT EventI::buildSoundBankList() {
    int count;
    int count2;
    int count3;
    int numsounddefs = 0;
    int numused = 0;
    int numsounds = 0;
    int numsoundbanks = g_eventsystemi->mSoundBankHead.count();
    SoundBank **soundbank;
    unsigned int *numstreams;
    SoundDef **sounddeflist;
    unsigned int *sounddefstreams;
    int **subsoundindex;

    soundbank = (SoundBank **)alloca(numsoundbanks * sizeof(SoundBank *));
    numstreams = (unsigned int *)alloca(numsoundbanks * sizeof(unsigned int));
    memset(numstreams, 0, numsoundbanks * sizeof(unsigned int));
    memset(soundbank, 0, numsoundbanks * sizeof(SoundBank *));

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        numsounds += ((EventLayer *)current)->mSoundHead.count();
    }

    sounddeflist = (SoundDef **)alloca(numsounds * sizeof(SoundDef *));
    memset(sounddeflist, 0, numsounds * sizeof(SoundDef *));
    sounddefstreams = (unsigned int *)alloca(numsounds * sizeof(unsigned int));
    memset(sounddefstreams, 0, numsounds * sizeof(unsigned int));

    /* the sound definitions of the event */
    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;

        for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;
            SoundDef *sounddef = sound->mEventSoundDef->mSoundDef;

            for (count = 0; count < numsounds; count++) {
                if (sounddeflist[count] == sounddef) {
                    unsigned int effects = sounddefstreams[count] & 0xffff;
                    unsigned int noeffects = sounddefstreams[count] >> 16;

                    if (layer->mFlags & 0x2) {
                        effects++;
                    }
                    if (!(layer->mFlags & 0x2)) {
                        noeffects++;
                    }

                    sounddefstreams[count] = NUMSTREAMS(effects, noeffects);
                    break;
                }

                if (!sounddeflist[count]) {
                    unsigned int effects = 0;
                    unsigned int noeffects = 0;

                    sounddeflist[count] = sounddef;

                    if (layer->mFlags & 0x2) {
                        effects = 1;
                    }
                    if (!(layer->mFlags & 0x2)) {
                        noeffects = 1;
                    }

                    sounddefstreams[count] = NUMSTREAMS(effects, noeffects);
                    numsounddefs++;
                    break;
                }
            }
        }
    }

    if (g_eventsystemi->mEventInitFlags & FMOD_EVENT_INIT_USER_ASSETMANAGER) {
        int numentries = 0;
        int numnames;
        char **namelist;

        for (count = 0; count < numsounddefs; count++) {
            SoundDef *sounddef = sounddeflist[count];

            for (count2 = 0; count2 < sounddef->mNumEntries; count2++) {
                if (sounddef->mEntry[count2].mType == SOUNDDEF_TYPE_WAVETABLE) {
                    numentries++;
                }
            }
        }

        numnames = 0;
        namelist = (char **)alloca(numentries * sizeof(char *));
        memset(namelist, 0, numentries * sizeof(char *));

        for (count = 0; count < numsounddefs; count++) {
            SoundDef *sounddef = sounddeflist[count];

            for (count2 = 0; count2 < sounddef->mNumEntries; count2++) {
                SoundDefWaveform *entry = &sounddef->mEntry[count2];

                if (entry->mType == SOUNDDEF_TYPE_WAVETABLE) {
                    for (int count3 = 0; count3 < numentries; count3++) {
                        if (!namelist[count3]) {
                            namelist[count3] = entry->mSoundBankName;
                            numnames++;
                            break;
                        }

                        if (!FMOD_strcmp(namelist[count3], entry->mSoundBankName)) {
                            break;
                        }
                    }
                }
            }
        }

        mNumUserSoundBanks = numnames;
        mUserSoundBankName = (char **)FMOD_ES_Memory_Alloc((numnames + 1) * sizeof(char *), 9038);
        if (!mUserSoundBankName) {
            return FMOD_ERR_MEMORY;
        }

        memcpy(mUserSoundBankName, namelist, numnames * sizeof(char *));
        mUserSoundBankName[numnames] = 0;
    }

    /* the banks that these definitions use */
    for (count = 0; count < numsounddefs; count++) {
        SoundDef *sounddef = sounddeflist[count];

        for (count2 = 0; count2 < sounddef->mNumEntries; count2++) {
            SoundDefWaveform *entry = &sounddef->mEntry[count2];

            if (entry->mType == SOUNDDEF_TYPE_WAVETABLE) {
                for (int count3 = 0; count3 < numsoundbanks; count3++) {
                    if (soundbank[count3] == entry->mSoundBank) {
                        unsigned int effects = (numstreams[count3] & 0xffff) + (sounddefstreams[count] & 0xffff);
                        unsigned int noeffects = (numstreams[count3] >> 16) + (sounddefstreams[count] >> 16);

                        numstreams[count3] = NUMSTREAMS(effects, noeffects);
                        break;
                    }

                    if (!soundbank[count3]) {
                        soundbank[count3] = entry->mSoundBank;
                        numused++;
                        numstreams[count3] = sounddefstreams[count];
                        break;
                    }
                }
            }
        }
    }

    /* and the sub sounds of every bank */
    subsoundindex = (int **)alloca(numused * sizeof(int *));
    memset(subsoundindex, 0, numused * sizeof(int *));

    for (count = 0; count < numused; count++) {
        int numsubsounds = (numstreams[count] >> 16) + (numstreams[count] & 0xffff);

        subsoundindex[count] = (int *)alloca((numsubsounds + 1) * sizeof(int));
        memset(subsoundindex[count], -1, (numsubsounds + 1) * sizeof(int));

        int *indexlist = subsoundindex[count];

        for (count2 = 0; count2 < numsounddefs; count2++) {
            SoundDef *sounddef = sounddeflist[count2];

            for (count3 = 0; count3 < sounddef->mNumEntries; count3++) {
                SoundDefWaveform *entry = &sounddef->mEntry[count3];

                if (entry->mType == SOUNDDEF_TYPE_WAVETABLE && soundbank[count] == entry->mSoundBank) {
                    for (int count4 = 0; count4 < numsubsounds; count4++) {
                        if (entry->mIndex == indexlist[count4]) {
                            break;
                        }

                        if (indexlist[count4] == -1) {
                            indexlist[count4] = entry->mIndex;
                            break;
                        }
                    }
                }
            }
        }
    }

    /* everything goes into one block of memory */
    int soundbanksize = numused * sizeof(SoundBank *);
    int numstreamssize = numused * sizeof(unsigned int);
    int namesize = (numused + 1) * sizeof(char *);
    int subsoundindexsize = numused * sizeof(int *);

    int size = soundbanksize + numstreamssize + namesize + subsoundindexsize;

    for (count = 0; count < numused; count++) {
        int numsubsounds = 0;
        int *indexlist = subsoundindex[count];

        while (indexlist[numsubsounds] != -1) {
            numsubsounds++;
        }

        size += (numsubsounds + 1) * sizeof(int);
    }

    if (mSoundBank) {
        FMOD_ES_Memory_Free(mSoundBank, 9155);
    }

    char *mem = (char *)FMOD_ES_Memory_Alloc(size, 9158);
    if (!mem) {
        return FMOD_ERR_MEMORY;
    }

    mSoundBank = (SoundBank **)mem;
    memcpy(mSoundBank, soundbank, soundbanksize);
    mem += soundbanksize;

    mNumStreams = (unsigned int *)mem;
    memcpy(mNumStreams, numstreams, numstreamssize);
    mem += numstreamssize;

    mSoundBankName = (char **)mem;
    for (count = 0; count < numused; count++) {
        mSoundBankName[count] = mSoundBank[count]->mName;
    }
    mSoundBankName[count] = 0;
    mem += namesize;

    mSubSoundIndex = (int **)mem;
    int *subsoundmem = (int *)(mem + subsoundindexsize);

    for (count = 0; count < numused; count++) {
        int *indexlist = subsoundindex[count];

        mSubSoundIndex[count] = subsoundmem;

        for (count2 = 0; indexlist[count2] != -1; count2++) {
            *subsoundmem++ = indexlist[count2];
        }

        *subsoundmem++ = -1;
    }

    mNumSoundBanks = numused;
    mSoundBankMemory = size;

    return FMOD_OK;
}

FMOD_RESULT EventI::getLengthMs(int *length) {
    if (!length) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *length = 0;

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;

        for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;

            if ((sound->mFlags & EVENTSOUND_FLAG_LOOP) || (sound->mFlags & EVENTSOUND_FLAG_KEEPEFFECTS)) {
                *length = -1;
                return FMOD_OK;
            }
        }
    }

    *length = 0;

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;

        for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;

            int numentries = sound->mEventSoundDef->mSoundDef->mNumEntries;

            for (int count = 0; count < numentries; count++) {
                SoundDefWaveform *entry = &sound->mEventSoundDef->mSoundDef->mEntry[count];

                if (entry->mType == SOUNDDEF_TYPE_WAVETABLE) {
                    if ((int)entry->mLengthMs > *length) {
                        *length = entry->mLengthMs;
                    }
                } else if (entry->mType != SOUNDDEF_TYPE_NULL) {
                    *length = -1;
                    return FMOD_OK;
                }
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::getChannelsPlaying(int *channelsplaying) {
    int numplaying = 0;

    if (!channelsplaying) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *channelsplaying = 0;

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;

        for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;

            numplaying += sound->mChannel ? 1 : 0;

            for (LinkedListNode *current3 = sound->mOneshotHead.getNodeNext(); current3 != &sound->mOneshotHead; current3 = current3->getNodeNext()) {
                numplaying += ((EventSound *)current3)->mChannel ? 1 : 0;
            }
        }
    }

    *channelsplaying = numplaying;

    return FMOD_OK;
}

FMOD_RESULT EventI::getInstancesActive(int *instancesactive) {
    EventI *parent = mParent ? mParent : this;
    FMOD_RESULT result;
    int numactive = 0;

    if (!instancesactive) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *instancesactive = 0;

    for (int count = 0; count < parent->mNumInstances; count++) {
        EventI *instance = parent->mInstance[count];

        if (instance) {
            unsigned int state;

            result = instance->getState(&state);
            if (result != FMOD_OK) {
                return result;
            }

            if (state & FMOD_EVENT_STATE_PLAYING) {
                numactive++;
            }
        }
    }

    *instancesactive = numactive;

    return FMOD_OK;
}

FMOD_RESULT EventI::getMemoryUsed(int *memoryused) {
    if (!memoryused) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *memoryused = 0;

    return FMOD_OK;
}

float EventI::getFadeVolume() {
    float fadetime = mFadeTime < 0 ? 0 : (float)mFadeTime;

    if (mFlags & EVENT_FLAG_FADEOUT) {
        return fadetime / (float)mFadeOutTime;
    } else if (mFlags & EVENT_FLAG_FADEIN) {
        return 1.0f - fadetime / (float)mFadeInTime;
    }

    return 1.0f;
}

FMOD_RESULT EventI::getAudibility(float *audibility) {
    FMOD_RESULT result;
    float total;
    LinkedListNode *current;

    if (!audibility) {
        return FMOD_ERR_INVALID_PARAM;
    }

    total = 0;
    for (current = mLayerHead.getNodeNext(); current && current != &mLayerHead; current = current->getNodeNext()) {
        ChannelGroup *channelgroup = ((EventLayer *)current)->mChannelGroup;

        if (channelgroup) {
            int numchannels;

            result = channelgroup->getNumChannels(&numchannels);
            if (result != FMOD_OK) {
                return result;
            }

            for (int count = 0; count < numchannels; count++) {
                Channel *channel;
                float channelaudibility;

                result = channelgroup->getChannel(count, &channel);
                if (result != FMOD_OK) {
                    return result;
                }

                result = channel->getAudibility(&channelaudibility);
                if (result != FMOD_OK) {
                    return result;
                }

                total += channelaudibility;
            }
        }
    }

    *audibility = total;

    return FMOD_OK;
}

FMOD_RESULT EventI::estimateAudibility(float *audibility) {
    FMOD_RESULT result;
    float total;

    if (!audibility) {
        return FMOD_ERR_INVALID_PARAM;
    }

    total = 0;
    for (LinkedListNode *current = mLayerHead.getNodeNext(); current && current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;
        float volume = 0;

        for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 && current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;
            bool oninterval;

            if (layer->mParameter) {
                result = layer->mParameter->onInterval(sound->mEventSoundDef->mStart, sound->mEventSoundDef->mLength, &oninterval);
                if (result != FMOD_OK) {
                    return result;
                }
            } else {
                oninterval = true;
            }

            if (oninterval) {
                volume = sound->mEventSoundDef->mVolume;
                break;
            }
        }

        for (LinkedListNode *current2 = layer->mEnvelopeHead.getNodeNext(); current2 && current2 != &layer->mEnvelopeHead; current2 = current2->getNodeNext()) {
            EventEnvelope *envelope = (EventEnvelope *)current2;

            if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_VOLUME) {
                float value;

                result = envelope->mEnvelopeDef->getValue(envelope->mParameter->mValue, &value);
                if (result != FMOD_OK) {
                    return result;
                }

                volume *= value;
            }
        }

        total += volume;
    }

    if (!(mMode & FMOD_2D)) {
        float volume3d;

        result = estimate3DVolume(&volume3d);
        if (result != FMOD_OK) {
            return result;
        }

        total *= volume3d;
    }

    if (mCategory && mCategory->mChannelGroup) {
        total *= ((ChannelGroupI *)mCategory->mChannelGroup)->mRealVolume;
    }

    *audibility = mUserVolume * (total * mVolume);

    return FMOD_OK;
}

FMOD_RESULT EventI::estimate3DVolume(float *volume) {
    FMOD_RESULT result;
    FMOD_VECTOR diff;
    FMOD_VECTOR listenerpos;
    FMOD_VECTOR listenervel;
    int numlisteners;
    float distancefactor;
    float rolloffscale;
    float closest;
    float distancevolume = 1.0f;
    float conevolume = 1.0f;

    if (!volume) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = g_eventsystemi->mSystem->get3DNumListeners(&numlisteners);
    if (result != FMOD_OK) {
        return result;
    }

    closest = 1000000000.0f;

    for (int count = 0; count < numlisteners; count++) {
        float distance;

        result = g_eventsystemi->mSystem->get3DListenerAttributes(count, &listenerpos, &listenervel, 0, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = g_eventsystemi->mSystem->get3DSettings(0, &distancefactor, &rolloffscale);
        if (result != FMOD_OK) {
            return result;
        }

        if (mMode & FMOD_3D_HEADRELATIVE) {
            diff = mPosition;
        } else {
            diff.x = mPosition.x - listenerpos.x;
            diff.y = mPosition.y - listenerpos.y;
            diff.z = mPosition.z - listenerpos.z;
        }

        distance = FMOD_SQRT(diff.x * diff.x + diff.y * diff.y + diff.z * diff.z);

        if (distance < closest) {
            closest = distance;

            if (mMode & FMOD_3D_CUSTOMROLLOFF) {
                distancevolume = 1.0f;
            } else {
                if (distance >= mMaxDistance) {
                    distance = mMaxDistance;
                }
                if (distance < mMinDistance) {
                    distance = mMinDistance;
                }

                if (mMode & FMOD_3D_LINEARROLLOFF) {
                    float range = mMaxDistance - mMinDistance;

                    if (range <= 0) {
                        distancevolume = 1.0f;
                    } else {
                        distance = mMaxDistance - distance;
                        distancevolume = distance / range;
                    }
                } else {
                    if (distance > mMinDistance && rolloffscale != 1.0f) {
                        distance -= mMinDistance;
                        distance *= rolloffscale;
                        distance += mMinDistance;
                    }

                    if (distance < 0.000001f) {
                        distance = 0.000001f;
                    }

                    distancevolume = mMinDistance / distance;
                }
            }

            if (distancevolume < 0) {
                distancevolume = 0;
            }
            if (distancevolume > 1.0f) {
                distancevolume = 1.0f;
            }

            if (mConeOutsideAngle < 360.0f || mConeInsideAngle < 360.0f) {
                float angle;

                if (distance <= 0) {
                    angle = 0;
                } else {
                    float scale = 1.0f / distance;
                    float dot;

                    diff.x *= scale;
                    diff.y *= scale;
                    diff.z *= scale;

                    dot = diff.x * mOrientation.x + diff.y * mOrientation.y + diff.z * mOrientation.z;
                    dot = -dot;

                    if (dot < -1.0f) {
                        dot = -1.0f;
                    } else if (dot > 1.0f) {
                        dot = 1.0f;
                    }

                    angle = 180.0f * (1.0f - dot);
                }

                if (angle < mConeInsideAngle) {
                    conevolume = 1.0f;
                } else if (angle < mConeOutsideAngle) {
                    float x = (angle - mConeInsideAngle) / (mConeOutsideAngle - mConeInsideAngle);

                    conevolume = (1.0f - x) + mConeOutsideVolume * x;
                } else {
                    conevolume = mConeOutsideVolume;
                }
            }
        }
    }

    distancevolume *= conevolume;
    distancevolume *= 1.0f - mDirectOcclusion;

    *volume = distancevolume;

    return FMOD_OK;
}

void EventI::calculatePositionRandomization() {
    if (m3DPositionRandomization) {
        float range = 2.0f * (float)m3DPositionRandomization;

        mPositionOffset.x = (float)m3DPositionRandomization - range * ((float)rand() / 32767.0f);
        mPositionOffset.y = (float)m3DPositionRandomization - range * ((float)rand() / 32767.0f);
        mPositionOffset.z = (float)m3DPositionRandomization - range * ((float)rand() / 32767.0f);
    }
}

float EventI::getPitchRandomDelta() {
    float delta = 0;

    if (mPitchRandomization != 0) {
        delta = mPitchRandomization * (2.0f * (float)rand() / 32767.0f);

        switch (mFlags & 0xc0000000) {
        case 0x40000000:
            delta *= 48.0f;
            delta = (float)(int)(delta + 0.5f) / 48.0f;
            break;
        case 0x80000000:
            delta *= 24.0f;
            delta = (float)(int)(delta + 0.5f) / 24.0f;
            break;
        }

        delta -= mPitchRandomization;
    }

    return delta;
}

FMOD_RESULT EventI::getPitchRandomization(float *pitch, FMOD_EVENT_PITCHUNITS units) {
    if (!pitch) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *pitch = mPitchRandomization;

    switch (units) {
    case FMOD_EVENT_PITCHUNITS_OCTAVES:
        *pitch = *pitch * 4.0f;
        break;
    case FMOD_EVENT_PITCHUNITS_SEMITONES:
        *pitch = *pitch * 48.0f;
        break;
    case FMOD_EVENT_PITCHUNITS_TONES:
        *pitch = *pitch * 24.0f;
        break;
    }

    return FMOD_OK;
}

float EventI::getRandomSpawnIntensity() {
    float intensity = mSpawnIntensity;

    if (mSpawnIntensityRandomization != 0) {
        intensity *= (float)pow(1.0f + mSpawnIntensityRandomization, 2.0f * (float)rand() / 32767.0f - 1.0f);
    }

    intensity = FMOD_Max(intensity, 0.0f);

    return intensity;
}

FMOD_RESULT EventI::getProperty(const char *propertyname, void *value, bool this_instance) {
    EventI *event = this_instance ? this : (mParent ? mParent : this);

    if (!value) {
        return FMOD_ERR_INVALID_PARAM;
    }

    for (LinkedListNode *current = event->mUserPropertyHead.getNodeNext(); current != &event->mUserPropertyHead; current = current->getNodeNext()) {
        UserProperty *userproperty = (UserProperty *)current;

        if (!FMOD_stricmp(userproperty->mName, propertyname)) {
            switch (userproperty->mType) {
            case 0:
                *(int *)value = userproperty->mIntValue;
                break;
            case 1:
                *(float *)value = userproperty->mFloatValue;
                break;
            case 2:
                *(char **)value = userproperty->mStringValue;
                break;
            }

            return FMOD_OK;
        }
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventI::getPropertyByIndex(int propertyindex, void *value, bool this_instance) {
    EventI *event = this_instance ? this : (mParent ? mParent : this);
    FMOD_RESULT result;

    if (propertyindex < 0 || !value) {
        return FMOD_ERR_INVALID_PARAM;
    }

    switch (propertyindex) {
    case FMOD_EVENTPROPERTY_NAME:
        *(char **)value = event->mName;
        break;
    case FMOD_EVENTPROPERTY_VOLUME:
        *(float *)value = event->mVolume;
        break;
    case FMOD_EVENTPROPERTY_PITCH:
        *(float *)value = event->mPitch;
        break;
    case FMOD_EVENTPROPERTY_PITCH_OCTAVES:
        result = event->getPitch((float *)value, FMOD_EVENT_PITCHUNITS_OCTAVES);
        if (result != FMOD_OK) {
            return result;
        }
        break;
    case FMOD_EVENTPROPERTY_PITCH_SEMITONES:
        result = event->getPitch((float *)value, FMOD_EVENT_PITCHUNITS_SEMITONES);
        if (result != FMOD_OK) {
            return result;
        }
        break;
    case FMOD_EVENTPROPERTY_PITCH_TONES:
        result = event->getPitch((float *)value, FMOD_EVENT_PITCHUNITS_TONES);
        if (result != FMOD_OK) {
            return result;
        }
        break;
    case FMOD_EVENTPROPERTY_PITCHRANDOMIZATION:
        *(float *)value = event->mPitchRandomization;
        break;
    case FMOD_EVENTPROPERTY_PITCHRANDOMIZATION_OCTAVES:
        result = event->getPitchRandomization((float *)value, FMOD_EVENT_PITCHUNITS_OCTAVES);
        if (result != FMOD_OK) {
            return result;
        }
        break;
    case FMOD_EVENTPROPERTY_PITCHRANDOMIZATION_SEMITONES:
        result = event->getPitchRandomization((float *)value, FMOD_EVENT_PITCHUNITS_SEMITONES);
        if (result != FMOD_OK) {
            return result;
        }
        break;
    case FMOD_EVENTPROPERTY_PITCHRANDOMIZATION_TONES:
        result = event->getPitchRandomization((float *)value, FMOD_EVENT_PITCHUNITS_TONES);
        if (result != FMOD_OK) {
            return result;
        }
        break;
    case FMOD_EVENTPROPERTY_VOLUMERANDOMIZATION:
        *(float *)value = event->mVolumeRandomization;
        break;
    case FMOD_EVENTPROPERTY_PRIORITY:
        *(int *)value = event->mPriority;
        break;
    case FMOD_EVENTPROPERTY_MAX_PLAYBACKS:
        *(int *)value = event->mNumInstances;
        break;
    case FMOD_EVENTPROPERTY_MAX_PLAYBACKS_BEHAVIOR:
        if (event->mFlags & EVENT_FLAG_STEALOLDEST) {
            *(int *)value = 1;
        } else if (event->mFlags & EVENT_FLAG_STEALNEWEST) {
            *(int *)value = 2;
        } else if (event->mFlags & EVENT_FLAG_STEALQUIETEST) {
            *(int *)value = 3;
        } else if (event->mFlags & EVENT_FLAG_JUSTFAIL) {
            *(int *)value = 4;
        } else if (event->mFlags & EVENT_FLAG_JUSTFAILIFQUIETEST) {
            *(int *)value = 5;
        } else {
            *(int *)value = 1;
        }
        break;
    case FMOD_EVENTPROPERTY_MODE:
        *(FMOD_MODE *)value = event->mMode & (FMOD_2D | FMOD_3D);
        break;
    case FMOD_EVENTPROPERTY_3D_ROLLOFF:
        *(FMOD_MODE *)value = event->mMode & (FMOD_3D_LOGROLLOFF | FMOD_3D_LINEARROLLOFF | FMOD_3D_CUSTOMROLLOFF);
        break;
    case FMOD_EVENTPROPERTY_3D_MINDISTANCE:
        *(float *)value = event->mMinDistance;
        break;
    case FMOD_EVENTPROPERTY_3D_MAXDISTANCE:
        *(float *)value = event->mMaxDistance;
        break;
    case FMOD_EVENTPROPERTY_3D_POSITION:
        *(FMOD_MODE *)value = event->mMode & (FMOD_3D_HEADRELATIVE | FMOD_3D_WORLDRELATIVE);
        break;
    case FMOD_EVENTPROPERTY_3D_POSRANDOMIZATION:
        *(unsigned int *)value = event->m3DPositionRandomization;
        /* no break here: the value becomes the inside cone angle */
    case FMOD_EVENTPROPERTY_3D_CONEINSIDEANGLE:
        *(float *)value = event->mConeInsideAngle;
        break;
    case FMOD_EVENTPROPERTY_3D_CONEOUTSIDEANGLE:
        *(float *)value = event->mConeOutsideAngle;
        break;
    case FMOD_EVENTPROPERTY_3D_CONEOUTSIDEVOLUME:
        *(float *)value = event->mConeOutsideVolume;
        break;
    case FMOD_EVENTPROPERTY_3D_DOPPLERSCALE:
        *(float *)value = event->mDopplerScale;
        break;
    case FMOD_EVENTPROPERTY_3D_SPEAKERSPREAD:
        *(float *)value = event->mSpeakerSpread;
        break;
    case FMOD_EVENTPROPERTY_3D_PANLEVEL:
        *(float *)value = event->m3DPanLevel;
        break;
    case FMOD_EVENTPROPERTY_SPEAKER_L:
        *(float *)value = event->mSpeakerLevel[0];
        break;
    case FMOD_EVENTPROPERTY_SPEAKER_C:
        *(float *)value = event->mSpeakerLevel[2];
        break;
    case FMOD_EVENTPROPERTY_SPEAKER_R:
        *(float *)value = event->mSpeakerLevel[1];
        break;
    case FMOD_EVENTPROPERTY_SPEAKER_LS:
        *(float *)value = event->mSpeakerLevel[6];
        break;
    case FMOD_EVENTPROPERTY_SPEAKER_RS:
        *(float *)value = event->mSpeakerLevel[7];
        break;
    case FMOD_EVENTPROPERTY_SPEAKER_LR:
        *(float *)value = event->mSpeakerLevel[4];
        break;
    case FMOD_EVENTPROPERTY_SPEAKER_RR:
        *(float *)value = event->mSpeakerLevel[5];
        break;
    case FMOD_EVENTPROPERTY_SPEAKER_SUB:
        *(float *)value = event->mSpeakerLevel[3];
        break;
    case FMOD_EVENTPROPERTY_REVERBWETLEVEL:
        *(float *)value = event->mReverbWetLevel;
        break;
    case FMOD_EVENTPROPERTY_REVERBDRYLEVEL:
        *(float *)value = event->mReverbDryLevel;
        break;
    case FMOD_EVENTPROPERTY_ONESHOT:
        *(int *)value = event->mFlags & EVENT_FLAG_ONESHOT ? 1 : 0;
        break;
    case FMOD_EVENTPROPERTY_FADEIN:
        *(int *)value = event->mFadeInTime;
        break;
    case FMOD_EVENTPROPERTY_FADEOUT:
        *(int *)value = event->mFadeOutTime;
        break;
    case FMOD_EVENTPROPERTY_TIMEOFFSET:
        *(float *)value = event->mTimeOffset;
        break;
    case FMOD_EVENTPROPERTY_SPAWNINTENSITY:
        *(float *)value = event->mSpawnIntensity;
        break;
    case FMOD_EVENTPROPERTY_SPAWNINTENSITY_RANDOMIZATION:
        *(float *)value = event->mSpawnIntensityRandomization;
        break;
    case FMOD_EVENTPROPERTY_WII_CONTROLLERSPEAKERS:
        *(int *)value = event->mWiiControllerSpeaker & 0x1 ? (event->mWiiControllerSpeaker >> 1) & 0x3 : -1;
        break;
    default: {
        UserProperty *userproperty = (UserProperty *)event->mUserPropertyHead.getNodeByIndex(propertyindex - FMOD_EVENTPROPERTY_USER_BASE);

        if (userproperty) {
            switch (userproperty->mType) {
            case 0:
                *(int *)value = userproperty->mIntValue;
                break;
            case 1:
                *(float *)value = userproperty->mFloatValue;
                break;
            case 2:
                *(char **)value = userproperty->mStringValue;
                break;
            }
        } else {
            return FMOD_ERR_INVALID_PARAM;
        }
        break;
    }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setProperty(const char *propertyname, void *value, bool this_instance) {
    EventI *event = this_instance ? this : (mParent ? mParent : this);

    if (!value) {
        return FMOD_ERR_INVALID_PARAM;
    }

    for (LinkedListNode *current = event->mUserPropertyHead.getNodeNext(); current != &event->mUserPropertyHead; current = current->getNodeNext()) {
        UserProperty *userproperty = (UserProperty *)current;

        if (!FMOD_stricmp(userproperty->mName, propertyname)) {
            switch (userproperty->mType) {
            case 0:
                userproperty->mIntValue = *(int *)value;
                break;
            case 1:
                userproperty->mFloatValue = *(float *)value;
                break;
            case 2:
                userproperty->mStringValue = *(char **)value;
                break;
            }

            return FMOD_OK;
        }
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventI::setPropertyByIndex(int propertyindex, void *value, bool this_instance) {
    EventI *event = this_instance ? this : (mParent ? mParent : this);
    FMOD_MODE mode;

    if (propertyindex < 0 || !value) {
        return FMOD_ERR_INVALID_PARAM;
    }

    switch (propertyindex) {
    case FMOD_EVENTPROPERTY_NAME:
        return FMOD_ERR_UNIMPLEMENTED;
    case FMOD_EVENTPROPERTY_VOLUME:
        return event->setVolumeInternal(*(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_PITCH:
        return event->setPitchInternal(*(float *)value, !this_instance, FMOD_EVENT_PITCHUNITS_RAW);
    case FMOD_EVENTPROPERTY_PITCH_OCTAVES:
        return event->setPitchInternal(*(float *)value, !this_instance, FMOD_EVENT_PITCHUNITS_OCTAVES);
    case FMOD_EVENTPROPERTY_PITCH_SEMITONES:
        return event->setPitchInternal(*(float *)value, !this_instance, FMOD_EVENT_PITCHUNITS_SEMITONES);
    case FMOD_EVENTPROPERTY_PITCH_TONES:
        return event->setPitchInternal(*(float *)value, !this_instance, FMOD_EVENT_PITCHUNITS_TONES);
    case FMOD_EVENTPROPERTY_PITCHRANDOMIZATION:
        return event->setPitchRandomizationInternal(*(float *)value, !this_instance, FMOD_EVENT_PITCHUNITS_RAW);
    case FMOD_EVENTPROPERTY_PITCHRANDOMIZATION_OCTAVES:
        return event->setPitchRandomizationInternal(*(float *)value, !this_instance, FMOD_EVENT_PITCHUNITS_OCTAVES);
    case FMOD_EVENTPROPERTY_PITCHRANDOMIZATION_SEMITONES:
        return event->setPitchRandomizationInternal(*(float *)value, !this_instance, FMOD_EVENT_PITCHUNITS_SEMITONES);
    case FMOD_EVENTPROPERTY_PITCHRANDOMIZATION_TONES:
        return event->setPitchRandomizationInternal(*(float *)value, !this_instance, FMOD_EVENT_PITCHUNITS_TONES);
    case FMOD_EVENTPROPERTY_VOLUMERANDOMIZATION:
        return event->setVolumeRandomizationInternal(*(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_PRIORITY:
        return event->setPriorityInternal(*(int *)value, !this_instance);
    case FMOD_EVENTPROPERTY_MAX_PLAYBACKS:
        return FMOD_ERR_UNIMPLEMENTED;
    case FMOD_EVENTPROPERTY_MAX_PLAYBACKS_BEHAVIOR:
        event->mFlags &= ~(EVENT_FLAG_STEALOLDEST | EVENT_FLAG_STEALNEWEST | EVENT_FLAG_STEALQUIETEST | EVENT_FLAG_JUSTFAIL | EVENT_FLAG_JUSTFAILIFQUIETEST);

        switch (*(int *)value) {
        case 1:
            event->mFlags |= EVENT_FLAG_STEALOLDEST;
            break;
        case 2:
            event->mFlags |= EVENT_FLAG_STEALNEWEST;
            break;
        case 3:
            event->mFlags |= EVENT_FLAG_STEALQUIETEST;
            break;
        case 4:
            event->mFlags |= EVENT_FLAG_JUSTFAIL;
            break;
        case 5:
            event->mFlags |= EVENT_FLAG_JUSTFAILIFQUIETEST;
            break;
        default:
            event->mFlags |= EVENT_FLAG_STEALOLDEST;
            break;
        }

        return event->setFlagsInternal(event->mFlags, !this_instance);
    case FMOD_EVENTPROPERTY_MODE:
        event->mMode = (event->mMode & ~(FMOD_2D | FMOD_3D)) | (*(FMOD_MODE *)value & (FMOD_2D | FMOD_3D));

        return event->setModeInternal(event->mMode, !this_instance);
    case FMOD_EVENTPROPERTY_3D_ROLLOFF:
        mode = *(FMOD_MODE *)value;
        event->mMode &= ~(FMOD_3D_LOGROLLOFF | FMOD_3D_LINEARROLLOFF | FMOD_3D_CUSTOMROLLOFF);
        event->mMode |= mode & (FMOD_3D_LOGROLLOFF | FMOD_3D_LINEARROLLOFF | FMOD_3D_CUSTOMROLLOFF);

        return event->setModeInternal(event->mMode, !this_instance);
    case FMOD_EVENTPROPERTY_3D_MINDISTANCE:
        return setMinMaxDistanceInternal(*(float *)value, event->mMaxDistance, !this_instance);
    case FMOD_EVENTPROPERTY_3D_MAXDISTANCE:
        return setMinMaxDistanceInternal(event->mMinDistance, *(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_3D_POSITION:
        event->mMode = (event->mMode & ~(FMOD_3D_HEADRELATIVE | FMOD_3D_WORLDRELATIVE)) | (*(FMOD_MODE *)value & (FMOD_3D_HEADRELATIVE | FMOD_3D_WORLDRELATIVE));

        return event->setModeInternal(event->mMode, !this_instance);
    case FMOD_EVENTPROPERTY_3D_POSRANDOMIZATION:
        return set3DPosRandomizationInternal(*(unsigned int *)value, !this_instance);
    case FMOD_EVENTPROPERTY_3D_CONEINSIDEANGLE:
        return set3DConeSettingsInternal(*(float *)value, event->mConeOutsideAngle, event->mConeOutsideVolume, !this_instance);
    case FMOD_EVENTPROPERTY_3D_CONEOUTSIDEANGLE:
        return set3DConeSettingsInternal(event->mConeInsideAngle, *(float *)value, event->mConeOutsideVolume, !this_instance);
    case FMOD_EVENTPROPERTY_3D_CONEOUTSIDEVOLUME:
        return set3DConeSettingsInternal(event->mConeInsideAngle, event->mConeOutsideAngle, *(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_3D_DOPPLERSCALE:
        return event->set3DDopplerScaleInternal(*(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_3D_SPEAKERSPREAD:
        return event->setSpeakerSpreadInternal(*(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_3D_PANLEVEL:
        return event->set3DPanLevelInternal(*(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_SPEAKER_L:
        return event->setSpeakerMixInternal(*(float *)value, event->mSpeakerLevel[1], event->mSpeakerLevel[2], event->mSpeakerLevel[3], event->mSpeakerLevel[4], event->mSpeakerLevel[5], event->mSpeakerLevel[6], event->mSpeakerLevel[7], !this_instance);
    case FMOD_EVENTPROPERTY_SPEAKER_C:
        return event->setSpeakerMixInternal(event->mSpeakerLevel[0], event->mSpeakerLevel[1], *(float *)value, event->mSpeakerLevel[3], event->mSpeakerLevel[4], event->mSpeakerLevel[5], event->mSpeakerLevel[6], event->mSpeakerLevel[7], !this_instance);
    case FMOD_EVENTPROPERTY_SPEAKER_R:
        return event->setSpeakerMixInternal(event->mSpeakerLevel[0], *(float *)value, event->mSpeakerLevel[2], event->mSpeakerLevel[3], event->mSpeakerLevel[4], event->mSpeakerLevel[5], event->mSpeakerLevel[6], event->mSpeakerLevel[7], !this_instance);
    case FMOD_EVENTPROPERTY_SPEAKER_LS:
        return event->setSpeakerMixInternal(event->mSpeakerLevel[0], event->mSpeakerLevel[1], event->mSpeakerLevel[2], event->mSpeakerLevel[3], event->mSpeakerLevel[4], event->mSpeakerLevel[5], *(float *)value, event->mSpeakerLevel[7], !this_instance);
    case FMOD_EVENTPROPERTY_SPEAKER_RS:
        return event->setSpeakerMixInternal(event->mSpeakerLevel[0], event->mSpeakerLevel[1], event->mSpeakerLevel[2], event->mSpeakerLevel[3], event->mSpeakerLevel[4], event->mSpeakerLevel[5], event->mSpeakerLevel[6], *(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_SPEAKER_LR:
        return event->setSpeakerMixInternal(event->mSpeakerLevel[0], event->mSpeakerLevel[1], event->mSpeakerLevel[2], event->mSpeakerLevel[3], *(float *)value, event->mSpeakerLevel[5], event->mSpeakerLevel[6], event->mSpeakerLevel[7], !this_instance);
    case FMOD_EVENTPROPERTY_SPEAKER_RR:
        return event->setSpeakerMixInternal(event->mSpeakerLevel[0], event->mSpeakerLevel[1], event->mSpeakerLevel[2], event->mSpeakerLevel[3], event->mSpeakerLevel[4], *(float *)value, event->mSpeakerLevel[6], event->mSpeakerLevel[7], !this_instance);
    case FMOD_EVENTPROPERTY_SPEAKER_SUB:
        return event->setSpeakerMixInternal(event->mSpeakerLevel[0], event->mSpeakerLevel[1], event->mSpeakerLevel[2], *(float *)value, event->mSpeakerLevel[4], event->mSpeakerLevel[5], event->mSpeakerLevel[6], event->mSpeakerLevel[7], !this_instance);
    case FMOD_EVENTPROPERTY_REVERBWETLEVEL:
        return event->setReverbWetLevelDBInternal(*(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_ONESHOT:
        event->mFlags &= ~EVENT_FLAG_ONESHOT;
        event->mFlags |= *(int *)value ? 1 : 0;

        return event->setFlagsInternal(event->mFlags, !this_instance);
    case FMOD_EVENTPROPERTY_FADEIN:
        return event->setFadeInOutInternal((short)*(int *)value, event->mFadeOutTime, !this_instance);
    case FMOD_EVENTPROPERTY_FADEOUT:
        return event->setFadeInOutInternal(event->mFadeInTime, (short)*(int *)value, !this_instance);
    case FMOD_EVENTPROPERTY_REVERBDRYLEVEL:
        return event->setReverbDryLevelDBInternal(*(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_TIMEOFFSET:
        return event->setTimeOffsetInternal(*(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_SPAWNINTENSITY:
        return event->setSpawnIntensityInternal(*(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_SPAWNINTENSITY_RANDOMIZATION:
        return event->setSpawnIntensityRandomizationInternal(*(float *)value, !this_instance);
    case FMOD_EVENTPROPERTY_WII_CONTROLLERSPEAKERS:
        return event->setWiiControllerSpeakerInternal(*(int *)value, !this_instance);
    default: {
        UserProperty *userproperty = (UserProperty *)event->mUserPropertyHead.getNodeByIndex(propertyindex - FMOD_EVENTPROPERTY_USER_BASE);

        if (userproperty) {
            switch (userproperty->mType) {
            case 0:
                userproperty->mIntValue = *(int *)value;
                break;
            case 1:
                userproperty->mFloatValue = *(float *)value;
                break;
            case 2:
                userproperty->mStringValue = *(char **)value;
                break;
            }
        } else {
            return FMOD_ERR_INVALID_PARAM;
        }
        break;
    }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::getNumProperties(int *numproperties) {
    EventI *parent = mParent;

    if (!numproperties) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numproperties = (parent ? parent : this)->mUserPropertyHead.count() + FMOD_EVENTPROPERTY_USER_BASE;

    return FMOD_OK;
}

FMOD_RESULT EventI::getCategory(EventCategory **category) {
    EventI *parent = mParent;

    if (!category) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *category = (parent ? parent : this)->mCategory;

    return FMOD_OK;
}

FMOD_RESULT EventI::setCallback(FMOD_EVENT_CALLBACK callback, void *userdata) {
    FMOD_RESULT result;

    if (mNumInstances && mInstance[0]) {
        for (int count = 0; count < mNumInstances; count++) {
            if (mInstance[count]) {
                result = mInstance[count]->setCallback(callback, userdata);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    }

    mCallback = callback;
    mCallbackUserData = userdata;

    return FMOD_OK;
}

FMOD_RESULT EventI::setVolume(float volume) {
    if (volume > 1.0f) {
        volume = 1.0f;
    }
    if (volume < 0) {
        volume = 0;
    }

    mUserVolume = volume;

    return setVolumeInternal(mVolume, false);
}

FMOD_RESULT EventI::setVolumeInternal(float volume, bool allinstances) {
    EventI *event = this;
    FMOD_RESULT result;

    if (volume > 1.0f) {
        volume = 1.0f;
    }
    if (volume < 0) {
        volume = 0;
    }

    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->mVolume = volume;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                event->mInstance[count]->mVolume = volume;

                if (event->mInstance[count]->mChannelGroup) {
                    result = event->mInstance[count]->mChannelGroup->setVolume(event->mInstance[count]->mUserVolume * (event->mInstance[count]->mVolume * getFadeVolume()));
                    if (result != FMOD_OK) {
                        return result;
                    }
                }
            }
        }
    } else {
        mVolume = volume;

        if (mChannelGroup) {
            float finalvolume = mUserVolume * (mVolume * getFadeVolume());

            if (mVolumeRandomization != 0) {
                finalvolume *= (1.0f - mVolumeRandomization) + mVolumeRandomization * ((float)rand() / 32767.0f);
            }

            result = mChannelGroup->setVolume(finalvolume);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::getVolume(float *volume) {
    if (!volume) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *volume = mUserVolume;

    return FMOD_OK;
}

FMOD_RESULT EventI::setPitch(float pitch, FMOD_EVENT_PITCHUNITS units) {
    return setPitchInternal(pitch, false, units);
}

FMOD_RESULT EventI::setPitchInternal(float pitch, bool allinstances, FMOD_EVENT_PITCHUNITS units) {
    EventI *event = this;
    FMOD_RESULT result;

    switch (units) {
    case FMOD_EVENT_PITCHUNITS_OCTAVES:
        pitch /= 4.0f;
        break;
    case FMOD_EVENT_PITCHUNITS_SEMITONES:
        pitch /= 48.0f;
        break;
    case FMOD_EVENT_PITCHUNITS_TONES:
        pitch /= 24.0f;
        break;
    }

    if (allinstances) {
        if (mParent) {
            event = mParent;
        }

        event->mPitch = pitch;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance && event->mInstance[count]) {
                result = event->mInstance[count]->setPitchInternal(pitch, false, FMOD_EVENT_PITCHUNITS_RAW);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        mPitch = pitch;

        if (mChannelGroup) {
            float finalpitch = mPitch;

            finalpitch += getPitchRandomDelta();

            result = mChannelGroup->setPitch(FMOD_POW(2.0f, 4.0f * finalpitch));
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::getPitch(float *pitch, FMOD_EVENT_PITCHUNITS units) {
    if (!pitch) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *pitch = mPitch;

    switch (units) {
    case FMOD_EVENT_PITCHUNITS_OCTAVES:
        *pitch = *pitch * 4.0f;
        break;
    case FMOD_EVENT_PITCHUNITS_SEMITONES:
        *pitch = *pitch * 48.0f;
        break;
    case FMOD_EVENT_PITCHUNITS_TONES:
        *pitch = *pitch * 24.0f;
        break;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setPitchRandomization(float pitch) {
    mPitchRandomization = pitch;

    return FMOD_OK;
}

FMOD_RESULT EventI::getPitchRandomization(float *pitch) {
    if (!pitch) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *pitch = mPitchRandomization;

    return FMOD_OK;
}

FMOD_RESULT EventI::setVolumeRandomization(float volume) {
    mVolumeRandomization = volume;

    return FMOD_OK;
}

FMOD_RESULT EventI::getVolumeRandomization(float *volume) {
    if (!volume) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *volume = mVolumeRandomization;

    return FMOD_OK;
}

FMOD_RESULT EventI::setPaused(bool paused) {
    FMOD_RESULT result;

    if (mChannelGroup) {
        result = mChannelGroup->setPaused(paused);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if ((mFlags & EVENT_FLAG_PAUSED) && !paused) {
        mLastTime = gGlobal->gDSPClock;
    } else if (!(mFlags & EVENT_FLAG_PAUSED) && paused) {
        result = updateElapsedTime();
        if (result != FMOD_OK) {
            return result;
        }
    }

    mFlags &= ~EVENT_FLAG_PAUSED;
    if (paused) {
        mFlags |= EVENT_FLAG_PAUSED;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::getPaused(bool *paused) {
    if (!paused) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *paused = mFlags & EVENT_FLAG_PAUSED ? true : false;

    return FMOD_OK;
}

FMOD_RESULT EventI::setMute(bool mute) {
    FMOD_RESULT result;

    if (mChannelGroup) {
        result = mChannelGroup->setMute(mute);
        if (result != FMOD_OK) {
            return result;
        }
    }

    mFlags &= ~EVENT_FLAG_MUTED;
    if (mute) {
        mFlags |= EVENT_FLAG_MUTED;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::getMute(bool *mute) {
    if (!mute) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *mute = mFlags & EVENT_FLAG_MUTED ? true : false;

    return FMOD_OK;
}

FMOD_RESULT EventI::set3DAttributes(const FMOD_VECTOR *position, const FMOD_VECTOR *velocity, const FMOD_VECTOR *orientation) {
    FMOD_RESULT result;

    if (position) {
        mPosition.x = mBasePosition.x = position->x;
        mPosition.y = mBasePosition.y = position->y;
        mPosition.z = mBasePosition.z = position->z;

        if (m3DPositionRandomization) {
            mPosition.x += mPositionOffset.x;
            mPosition.y += mPositionOffset.y;
            mPosition.z += mPositionOffset.z;
        }
    }

    if (velocity) {
        mVelocity.x = velocity->x;
        mVelocity.y = velocity->y;
        mVelocity.z = velocity->z;
    }

    if (orientation) {
        mOrientation.x = orientation->x;
        mOrientation.y = orientation->y;
        mOrientation.z = orientation->z;
    }

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;

        for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;
            EventSound *currentsound = sound;
            EventSound *nextsound = (EventSound *)sound->mOneshotHead.getNodeNext();

            do {
                if (currentsound->mChannel) {
                    FMOD_MODE mode;

                    result = currentsound->mChannel->getMode(&mode);
                    if (IGNORE_INVALID_HANDLE(result)) {
                        return result;
                    }

                    if (mode & FMOD_3D) {
                        FMOD_VECTOR soundposition;

                        soundposition.x = mPosition.x + currentsound->mPositionOffset.x;
                        soundposition.y = mPosition.y + currentsound->mPositionOffset.y;
                        soundposition.z = mPosition.z + currentsound->mPositionOffset.z;

                        result = currentsound->mChannel->set3DAttributes(&soundposition, &mVelocity);
                        if (IGNORE_INVALID_HANDLE(result)) {
                            return result;
                        }

                        result = currentsound->mChannel->set3DConeOrientation(&mOrientation);
                        if (IGNORE_INVALID_HANDLE(result)) {
                            return result;
                        }
                    }
                }

                currentsound = nextsound;
                nextsound = (EventSound *)nextsound->getNodeNext();
            } while (currentsound != &sound->mOneshotHead);
        }
    }

    if (!(mFlags & EVENT_FLAG_PLAYING)) {
        for (LinkedListNode *current = mParameterHead.getNodeNext(); current != &mParameterHead; current = current->getNodeNext()) {
            EventParameterI *parameter = (EventParameterI *)current;

            if (parameter->mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_AUTOMATIC) {
                result = parameter->update(0);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::get3DAttributes(FMOD_VECTOR *position, FMOD_VECTOR *velocity, FMOD_VECTOR *orientation) {
    if (position) {
        memcpy(position, &mBasePosition, sizeof(FMOD_VECTOR));
    }

    if (velocity) {
        memcpy(velocity, &mVelocity, sizeof(FMOD_VECTOR));
    }

    if (orientation) {
        memcpy(orientation, &mOrientation, sizeof(FMOD_VECTOR));
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::set3DOcclusion(float directocclusion, float reverbocclusion) {
    return set3DOcclusionInternal(directocclusion, reverbocclusion, false);
}

FMOD_RESULT EventI::get3DOcclusion(float *directocclusion, float *reverbocclusion) {
    if (!directocclusion && !reverbocclusion) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (directocclusion) {
        *directocclusion = mDirectOcclusion;
    }

    if (reverbocclusion) {
        *reverbocclusion = mReverbOcclusion;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop) {
    FMOD_RESULT result;

    if (!mReverbProperties) {
        mReverbProperties = (FMOD_REVERB_CHANNELPROPERTIES *)FMOD_ES_Memory_Alloc(sizeof(FMOD_REVERB_CHANNELPROPERTIES), 11467);
        if (!mReverbProperties) {
            return FMOD_ERR_MEMORY;
        }
    }

    memcpy(mReverbProperties, prop, sizeof(FMOD_REVERB_CHANNELPROPERTIES));

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;

        for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;
            EventSound *currentsound = sound;
            EventSound *nextsound = (EventSound *)sound->mOneshotHead.getNodeNext();

            do {
                if (currentsound->mChannel) {
                    result = currentsound->mChannel->setReverbProperties(mReverbProperties);
                    if (IGNORE_INVALID_HANDLE(result) && result != FMOD_ERR_UNSUPPORTED) {
                        return result;
                    }
                }

                currentsound = nextsound;
                nextsound = (EventSound *)nextsound->getNodeNext();
            } while (currentsound != &sound->mOneshotHead);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop) {
    if (!prop) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mReverbProperties) {
        memcpy(prop, mReverbProperties, sizeof(FMOD_REVERB_CHANNELPROPERTIES));
    } else {
        memcpy(prop, &default_reverbproperties, sizeof(FMOD_REVERB_CHANNELPROPERTIES));
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::getState(unsigned int *state) {
    FMOD_RESULT result;

    if (!state) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *state = 0;

    if (!mParent) {
        *state = FMOD_EVENT_STATE_INFOONLY;

        if (mInstance) {
            for (int count = 0; count < mNumInstances; count++) {
                if (mInstance[count] && (mInstance[count]->mFlags & EVENT_FLAG_LOADING)) {
                    *state |= FMOD_EVENT_STATE_LOADING;
                    break;
                }
            }
        }

        return FMOD_OK;
    }

    if (mParent->mLoadResult != FMOD_OK || mLoadResult != FMOD_OK) {
        *state = FMOD_EVENT_STATE_ERROR;

        if (mParent->mLoadResult != FMOD_OK) {
            return mParent->mLoadResult;
        }

        return mLoadResult;
    }

    if (mFlags & EVENT_FLAG_LOADING) {
        *state |= FMOD_EVENT_STATE_LOADING;
    }

    for (LinkedListNode *current = mLayerHead.getNodeNext(); current != &mLayerHead; current = current->getNodeNext()) {
        EventLayer *layer = (EventLayer *)current;

        for (LinkedListNode *current2 = layer->mSoundHead.getNodeNext(); current2 != &layer->mSoundHead; current2 = current2->getNodeNext()) {
            EventSound *sound = (EventSound *)current2;
            bool isplaying;

            if ((sound->mFlags & EVENTSOUND_FLAG_LOOP) || (sound->mFlags & EVENTSOUND_FLAG_KEEPEFFECTS)) {
                result = sound->mChannel->isPlaying(&isplaying);
                if (result == FMOD_ERR_INVALID_HANDLE || result == FMOD_ERR_CHANNEL_STOLEN) {
                    isplaying = false;
                } else if (result != FMOD_OK) {
                    return result;
                }

                if (sound->mSound) {
                    FMOD_OPENSTATE openstate;
                    bool starving;

                    result = sound->mSound->getOpenState(&openstate, 0, &starving);
                    if (result == FMOD_OK) {
                        if (starving) {
                            *state |= FMOD_EVENT_STATE_STARVING;
                        }

                        if (openstate != FMOD_OPENSTATE_READY) {
                            *state |= FMOD_EVENT_STATE_LOADING;
                        }
                    } else {
                        return result;
                    }
                }

                if (isplaying) {
                    *state |= FMOD_EVENT_STATE_CHANNELSACTIVE;
                    break;
                }
            } else {
                for (LinkedListNode *current3 = sound->mOneshotHead.getNodeNext(); current3 != &sound->mOneshotHead; current3 = current3->getNodeNext()) {
                    EventSound *oneshot = (EventSound *)current3;

                    result = oneshot->mChannel->isPlaying(&isplaying);
                    if (result == FMOD_ERR_INVALID_HANDLE || result == FMOD_ERR_CHANNEL_STOLEN) {
                        isplaying = false;
                    } else if (result != FMOD_OK) {
                        return result;
                    }

                    if (oneshot->mSound) {
                        FMOD_OPENSTATE openstate;
                        bool starving;

                        result = oneshot->mSound->getOpenState(&openstate, 0, &starving);
                        if (result == FMOD_OK) {
                            if (starving) {
                                *state |= FMOD_EVENT_STATE_STARVING;
                            }

                            if (openstate != FMOD_OPENSTATE_READY) {
                                *state |= FMOD_EVENT_STATE_LOADING;
                            }
                        } else {
                            return result;
                        }
                    }

                    if (isplaying) {
                        *state |= FMOD_EVENT_STATE_CHANNELSACTIVE;
                        break;
                    }
                }
            }
        }
    }

    if (!(*state & (FMOD_EVENT_STATE_ERROR | FMOD_EVENT_STATE_CHANNELSACTIVE))) {
        *state |= FMOD_EVENT_STATE_READY;
    }

    if (mFlags & EVENT_FLAG_PLAYING) {
        *state |= FMOD_EVENT_STATE_PLAYING;
    }

    return FMOD_OK;
}

FMOD_RESULT EventI::getParentGroup(EventGroup **group) {
    if (!group) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *group = mEventGroup;

    return FMOD_OK;
}

FMOD_RESULT EventI::getChannelGroup(ChannelGroup **channelgroup) {
    if (!channelgroup) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *channelgroup = mChannelGroup;

    return FMOD_OK;
}

FMOD_RESULT EventI::setUserData(void *userdata) {
    mUserData = userdata;

    return FMOD_OK;
}

FMOD_RESULT EventI::getUserData(void **userdata) {
    if (!userdata) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *userdata = mUserData;

    return FMOD_OK;
}

FMOD_RESULT EventSystem_CreateInternal(EventSystem **eventsystem, System *system) {
    FMOD_RESULT result;
    EventSystemI *eventsystemi;

    if (!eventsystem) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (g_eventsystemi) {
        return FMOD_ERR_INITIALIZED;
    }

    SystemI::getGlobals(&gGlobal);

    eventsystemi = FMOD_Object_Alloc(EventSystemI, 11858);
    if (!eventsystemi) {
        return FMOD_ERR_MEMORY;
    }

    eventsystemi->mPluginPath = FMOD_strdup(".\\");
    if (!eventsystemi->mPluginPath) {
        return FMOD_ERR_MEMORY;
    }

    if (system) {
        eventsystemi->mSystem = system;
    } else {
        result = FMOD_System_Create((FMOD_SYSTEM **)&eventsystemi->mSystem);
        if (result != FMOD_OK) {
            return result;
        }
    }

    g_eventsystemi = eventsystemi;
    *eventsystem = eventsystemi;

    return FMOD_OK;
}

FMOD_RESULT EventI::channelCallback(FMOD_CHANNEL *channel, FMOD_CHANNEL_CALLBACKTYPE type, int command, unsigned int commanddata1, unsigned int commanddata2) {
    void *userdata;
    EventI *eventi;
    FMOD_SOUND *sound;

    FMOD_Channel_GetUserData(channel, &userdata);

    if (validate((Event *)userdata, &eventi) != FMOD_OK) {
        return FMOD_OK;
    }

    FMOD_Channel_GetCurrentSound(channel, &sound);

    if (type == FMOD_CHANNEL_CALLBACKTYPE_SYNCPOINT) {
        char name[256];
        unsigned int offset;
        FMOD_SYNCPOINT *syncpoint;

        FMOD_Sound_GetSyncPoint(sound, commanddata1, &syncpoint);
        FMOD_Sound_GetSyncPointInfo(sound, syncpoint, name, 256, &offset, FMOD_TIMEUNIT_PCM);

        if (eventi->mCallback) {
            EVENTSOUND_CALLBACK(eventi, FMOD_EVENT_CALLBACKTYPE_SYNCPOINT, name, offset);
        }
    }

    return FMOD_OK;
}

/* handle: 13 bits event, 8 bits instance, 11 bits reference count */
FMOD_RESULT EventI::validate(Event *event, EventI **eventi) {
    unsigned int handle = (unsigned int)event;
    EventI *found;


    if (!event) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    unsigned int eventindex = handle >> 19;
    int instance = (handle >> 11) & 0xff;
    unsigned int refcount = handle & 0x7ff;

    if (eventindex >= g_eventsystemi->mNextEventID) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    EventI *parent = g_eventsystemi->mEventTable[eventindex];
    if (!parent) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    bool infoonly = instance == parent->mNumInstances;

    if (infoonly) {
        found = parent;
    } else {
        if (instance >= parent->mNumInstances) {
            return FMOD_ERR_INVALID_HANDLE;
        }

        if (!parent->mInstance) {
            return FMOD_ERR_INVALID_HANDLE;
        }

        found = parent->mInstance[instance];
    }

    if (!found) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!infoonly && found->mRefCount != refcount) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    *eventi = found;

    return FMOD_OK;
}

/* handle: 13 bits event, 8 bits instance, 4 bits parameter, 7 bits reference count */
FMOD_RESULT EventParameterI::validate(EventParameter *parameter, EventParameterI **parameteri) {
    unsigned int handle = (unsigned int)parameter;
    unsigned int eventindex = handle >> 19;
    int instance = (handle >> 11) & 0xff;
    int index = (handle >> 7) & 0xf;
    unsigned int refcount = handle & 0x7f;
    EventI *parent = g_eventsystemi->mEventTable[eventindex];
    EventI *event;

    if (instance == parent->mNumInstances) {
        event = parent;
    } else if (instance >= parent->mNumInstances) {
        return FMOD_ERR_INVALID_HANDLE;
    } else {
        event = parent->mInstance[instance];
    }

    if (!event) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (refcount != (event->mRefCount & 0x7f)) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    *parameteri = (EventParameterI *)event->mParameterHead.getNodeByIndex(index);

    return FMOD_OK;
}

FMOD_RESULT Event::start() {
    FMOD_RESULT result;
    EventI *eventi;

    result = EventI::validate(this, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    return eventi->start();
}

FMOD_RESULT Event::stop(bool immediate) {
    FMOD_RESULT result;
    EventI *eventi;

    result = EventI::validate(this, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    return eventi->stop(immediate);
}

FMOD_RESULT Event::getParameter(const char *name, EventParameter **parameter) {
    FMOD_RESULT result;
    EventI *eventi;

    result = EventI::validate(this, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    return eventi->getParameter(name, parameter);
}

FMOD_RESULT Event::getProperty(const char *propertyname, void *value, bool this_instance) {
    FMOD_RESULT result;
    EventI *eventi;

    result = EventI::validate(this, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    return eventi->getProperty(propertyname, value, this_instance);
}

FMOD_RESULT Event::setCallback(FMOD_EVENT_CALLBACK callback, void *userdata) {
    FMOD_RESULT result;
    EventI *eventi;

    result = EventI::validate(this, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    return eventi->setCallback(callback, userdata);
}

FMOD_RESULT Event::setVolume(float volume) {
    FMOD_RESULT result;
    EventI *eventi;

    result = EventI::validate(this, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    return eventi->setVolume(volume);
}

FMOD_RESULT Event::setPaused(bool paused) {
    FMOD_RESULT result;
    EventI *eventi;

    result = EventI::validate(this, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    return eventi->setPaused(paused);
}

FMOD_RESULT Event::set3DAttributes(const FMOD_VECTOR *position, const FMOD_VECTOR *velocity, const FMOD_VECTOR *orientation) {
    FMOD_RESULT result;
    EventI *eventi;

    result = EventI::validate(this, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    return eventi->set3DAttributes(position, velocity, orientation);
}

FMOD_RESULT Event::getState(unsigned int *state) {
    FMOD_RESULT result;
    EventI *eventi;

    result = EventI::validate(this, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    return eventi->getState(state);
}

FMOD_RESULT Event::getParentGroup(EventGroup **group) {
    FMOD_RESULT result;
    EventI *eventi;

    result = EventI::validate(this, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    return eventi->getParentGroup(group);
}

FMOD_RESULT Event::getChannelGroup(ChannelGroup **channelgroup) {
    FMOD_RESULT result;
    EventI *eventi;

    result = EventI::validate(this, &eventi);
    if (result != FMOD_OK) {
        if (channelgroup) {
            *channelgroup = 0;
        }

        return result;
    }

    return eventi->getChannelGroup(channelgroup);
}

}  // namespace FMOD
