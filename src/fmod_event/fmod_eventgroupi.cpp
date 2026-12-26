#pragma legacy_struct_alignment on

#include "fmod_eventgroupi.h"
#include "fmod_eventcategoryi.h"
#include "fmod_eventi.h"
#include "fmod_eventparameteri.h"
#include "fmod_eventprojecti.h"
#include "fmod_eventsystemi.h"
#include "fmod_globals.h"
#include "fmod_memory.h"
#include "fmod_os.h"
#include "fmod_simplemempool.h"
#include "fmod_soundbank.h"
#include "fmod_sounddef.h"

#define FMOD_FILE "fmod_eventgroupi.cpp"

#define alloca(size) __alloca(size)

#define EVENTGROUP_MAXSOUNDBANKS 256
#define SOUNDBANK_SAMPLEMODES 0x300  /* FMOD_CREATESAMPLE | FMOD_CREATECOMPRESSEDSAMPLE */

namespace FMOD {

EventGroupI::EventGroupI() {
    init();
}

FMOD_RESULT EventGroupI::init() {
    mName = 0;
    mIndex = 0;
    mFlags = 0;
    mNumEventsPlaying = 0;
    mLoadCount = 0;
    mLoadResult = FMOD_OK;
    mGroupHead = 0;
    mParent = 0;
    mProject = 0;
    mGroup = 0;
    mUserData = 0;
    mNumSoundBanks = 0;
    mSoundBank = 0;
    mSubSoundIndex = 0;

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::getEventPtr(const char *name, EventI **event, EventGroupI **group) {
    EventGroupI *groupi = this;
    const char *end;
    const char *start;
    int length;
    bool found;

    start = end = name;

    if (event) {
        *event = 0;
    }
    if (group) {
        *group = 0;
    }

    do {
        while (*end && *end != '/') {
            end++;
        }

        if (*end == '/' && groupi->mGroupHead) {
            LinkedListNode *current = groupi->mGroupHead->getNodeNext();
            length = end - start;
            found = false;

            while (current != groupi->mGroupHead) {
                if (((EventGroupI *)current)->mName && !FMOD_strnicmp(((EventGroupI *)current)->mName, start, length) && !((EventGroupI *)current)->mName[length]) {
                    groupi = (EventGroupI *)current;
                    found = true;
                    break;
                }

                current = current->getNodeNext();
            }

            if (!found) {
                return FMOD_ERR_EVENT_NOTFOUND;
            }

            start = end + 1;
        }
    } while (*end++ == '/');

    EventI *current = (EventI *)groupi->mEventHead.getNodeNext();
    while (current != &groupi->mEventHead) {
        if (current->mName && !FMOD_stricmp(current->mName, start)) {
            if (event) {
                *event = current;
            }
            if (group) {
                *group = groupi;
            }

            return FMOD_OK;
        }

        current = (EventI *)current->getNodeNext();
    }

    return FMOD_ERR_EVENT_NOTFOUND;
}

FMOD_RESULT EventGroupI::addEvent(EventI *event) {
    EventI *existing;
    EventGroupI *group;

    if (event->mName && getEventPtr(event->mName, &existing, &group) == FMOD_OK && group == this) {
        return FMOD_ERR_INVALID_PARAM;
    }

    event->addBefore(&mEventHead);

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::addGroup(EventGroupI *group) {
    if (!mGroupHead) {
        mGroupHead = FMOD_ES_Object_Calloc(EventGroupI, 207);
        if (!mGroupHead) {
            return FMOD_ERR_MEMORY;
        }
    } else if (group->mName) {
        LinkedListNode *current = mGroupHead->getNodeNext();

        while (current != mGroupHead) {
            if (((EventGroupI *)current)->mName && !FMOD_stricmp(((EventGroupI *)current)->mName, group->mName)) {
                return FMOD_ERR_INVALID_PARAM;
            }

            current = current->getNodeNext();
        }
    }

    group->addBefore(mGroupHead);
    group->mIndex = mGroupHead->count() - 1;

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::buildSoundBankList() {
    FMOD_RESULT result;
    SoundBank *soundbank[EVENTGROUP_MAXSOUNDBANKS];
    int numsoundbanks = 0;
    int count;
    int count2;
    int count4;

    if (mSoundBank) {
        FMOD_ES_Memory_Free(mSoundBank, 244);
        mSoundBank = 0;
    }

    memset(soundbank, 0, sizeof(soundbank));

    EventI *event = (EventI *)mEventHead.getNodeNext();
    while (event != &mEventHead) {
        result = event->buildSoundBankList();
        if (result != FMOD_OK) {
            return result;
        }

        for (count = 0; count < event->mNumSoundBanks; count++) {
            bool found = false;

            for (count2 = 0; count2 < EVENTGROUP_MAXSOUNDBANKS; count2++) {
                if (soundbank[count2] == event->mSoundBank[count]) {
                    found = true;
                    break;
                } else if (!soundbank[count2]) {
                    soundbank[count2] = event->mSoundBank[count];
                    found = true;
                    numsoundbanks++;
                    break;
                }
            }

            if (!found) {
                return FMOD_ERR_MEMORY;
            }
        }

        event = (EventI *)event->getNodeNext();
    }

    mSoundBank = (SoundBank **)FMOD_ES_Memory_Calloc(numsoundbanks * sizeof(SoundBank *), 293);
    if (!mSoundBank) {
        return FMOD_ERR_MEMORY;
    }
    memcpy(mSoundBank, soundbank, numsoundbanks * sizeof(SoundBank *));

    mNumSoundBanks = numsoundbanks;

    mSubSoundIndex = (int **)FMOD_ES_Memory_Calloc(numsoundbanks * sizeof(int *), 304);
    if (!mSubSoundIndex) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < mNumSoundBanks; count++) {
        int numsubsounds = 0;

        memset(g_eventsystemi->mSubSoundList, -1, g_eventsystemi->mSubSoundListSize * sizeof(int));

        event = (EventI *)mEventHead.getNodeNext();
        while (event != &mEventHead) {
            for (count2 = 0; count2 < event->mNumSoundBanks; count2++) {
                if (event->mSoundBank[count2] == mSoundBank[count]) {
                    int *src = event->mSubSoundIndex[count2];
                    int *dest = g_eventsystemi->mSubSoundList;

                    for (int count3 = 0; src[count3] != -1; count3++) {
                        for (count4 = 0; src[count3] != dest[count4] && dest[count4] != -1 && count4 < g_eventsystemi->mSubSoundListSize; count4++) {
                        }

                        if (count4 >= g_eventsystemi->mSubSoundListSize) {
                            return FMOD_ERR_EVENT_INTERNAL;
                        }

                        if (dest[count4] == -1) {
                            dest[count4] = src[count3];
                            numsubsounds++;
                        }
                    }

                    break;
                }
            }

            event = (EventI *)event->getNodeNext();
        }

        mSubSoundIndex[count] = (int *)FMOD_ES_Memory_Alloc((numsubsounds + 1) * sizeof(int), 356);
        memcpy(mSubSoundIndex[count], g_eventsystemi->mSubSoundList, (numsubsounds + 1) * sizeof(int));
    }

    if (mGroupHead) {
        LinkedListNode *current = mGroupHead->getNodeNext();

        while (current != mGroupHead) {
            result = ((EventGroupI *)current)->buildSoundBankList();
            if (result != FMOD_OK) {
                return result;
            }

            current = current->getNodeNext();
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::loadEventData(FMOD_EVENT_RESOURCE resource, unsigned int mode) {
    return loadEventDataInternal(resource, mode, 0);
}

FMOD_RESULT EventGroupI::loadEventDataInternal(FMOD_EVENT_RESOURCE resource, unsigned int mode, EventI *event) {
    FMOD_RESULT result = FMOD_OK;
    LinkedListNode *currentgroup;
    EventI *current;

    if (mFlags & EVENTGROUP_FLAG_LOADING) {
        return FMOD_OK;
    }

    mFlags |= EVENTGROUP_FLAG_LOADING;
    mLoadResult = FMOD_OK;

    if (event) {
        result = createInstances(event);
        if (result != FMOD_OK) {
            goto done;
        }

        if (resource == FMOD_EVENT_RESOURCE_STREAMS_AND_SAMPLES || resource == FMOD_EVENT_RESOURCE_STREAMS) {
            result = event->createStreams(mode);
            if (result != FMOD_OK) {
                goto done;
            }
        }

        if (!(event->mFlags & EVENT_FLAG_LOADED)) {
            if (resource == FMOD_EVENT_RESOURCE_STREAMS_AND_SAMPLES || resource == FMOD_EVENT_RESOURCE_SAMPLES) {
                for (int count = 0; count < event->mNumSoundBanks; count++) {
                    if (event->mSoundBank[count]->mMode & SOUNDBANK_SAMPLEMODES) {
                        result = event->mSoundBank[count]->createSampleInstance(mode, event, event->mEventGroup);
                        if (result != FMOD_OK) {
                            goto done;
                        }
                    }
                }

                event->mFlags |= EVENT_FLAG_LOADED;
            }
        }
    } else {
        current = (EventI *)mEventHead.getNodeNext();

        while (current != &mEventHead) {
            current->mFlags &= ~EVENT_FLAG_LOADSAMPLES;

            if (!(current->mFlags & EVENT_FLAG_LOADED)) {
                if (resource == FMOD_EVENT_RESOURCE_STREAMS_AND_SAMPLES || resource == FMOD_EVENT_RESOURCE_SAMPLES) {
                    for (int count = 0; count < current->mNumSoundBanks; count++) {
                        if (current->mSoundBank[count]->mMode & SOUNDBANK_SAMPLEMODES) {
                            current->mFlags |= EVENT_FLAG_LOADSAMPLES;
                        }
                    }
                }
            }

            current = (EventI *)current->getNodeNext();
        }

        if (resource == FMOD_EVENT_RESOURCE_STREAMS_AND_SAMPLES || resource == FMOD_EVENT_RESOURCE_SAMPLES) {
            for (int count = 0; count < mNumSoundBanks; count++) {
                if (mSoundBank[count]->mMode & SOUNDBANK_SAMPLEMODES) {
                    result = mSoundBank[count]->createSampleInstance(mode, 0, this);
                    if (result != FMOD_OK) {
                        goto done;
                    }
                }
            }
        }

        EventI *currentevent = (EventI *)mEventHead.getNodeNext();
        while (currentevent != &mEventHead) {
            result = createInstances(currentevent);
            if (result != FMOD_OK) {
                goto done;
            }

            if (resource == FMOD_EVENT_RESOURCE_STREAMS_AND_SAMPLES || resource == FMOD_EVENT_RESOURCE_STREAMS) {
                result = currentevent->createStreams(mode);
                if (result != FMOD_OK) {
                    goto done;
                }
            }

            if (!(currentevent->mFlags & EVENT_FLAG_LOADED)) {
                if (resource == FMOD_EVENT_RESOURCE_STREAMS_AND_SAMPLES || resource == FMOD_EVENT_RESOURCE_SAMPLES) {
                    currentevent->mFlags |= EVENT_FLAG_LOADED;
                }
            }

            currentevent = (EventI *)currentevent->getNodeNext();
        }

        if (mGroupHead) {
            currentgroup = mGroupHead->getNodeNext();

            while (currentgroup != mGroupHead) {
                result = ((EventGroupI *)currentgroup)->loadEventData(resource, mode);
                if (result != FMOD_OK) {
                    goto done;
                }

                currentgroup = currentgroup->getNodeNext();
            }
        }
    }

done:
    mFlags &= ~EVENTGROUP_FLAG_LOADING;

    return result;
}

FMOD_RESULT EventGroupI::adjustLoadCount(int delta) {
    EventGroupI *parent = mParent;

    mLoadCount += delta;

    while (parent) {
        parent->mLoadCount += delta;
        parent = parent->mParent;
    }

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::freeEventData(Event *event, bool waituntilready) {
    FMOD_RESULT result;
    EventI *eventi = 0;
    LinkedListNode *current;

    if (waituntilready) {
        SoundBank::flushLoadQueue();
    } else {
        FMOD_OS_CriticalSection_Enter(SoundBank::gSoundbankQueueCrit);

        if (!SoundBank::gSoundBankQueueUsedHead.isEmpty()) {
            FMOD_OS_CriticalSection_Leave(SoundBank::gSoundbankQueueCrit);
            return FMOD_ERR_NOTREADY;
        }

        FMOD_OS_CriticalSection_Leave(SoundBank::gSoundbankQueueCrit);
    }

    if (event) {
        result = EventI::validate(event, &eventi);
        if (result != FMOD_OK) {
            return result;
        }

        eventi = eventi->mParent ? eventi->mParent : eventi;
    }

    LinkedListNode *currentevent = mEventHead.getNodeNext();
    while (currentevent != &mEventHead) {
        EventI *groupevent = (EventI *)currentevent;

        if ((eventi && eventi == groupevent) || !eventi) {
            for (int count = 0; count < groupevent->mNumInstances; count++) {
                if (groupevent->mInstance[count]) {
                    result = groupevent->mInstance[count]->release(waituntilready);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    groupevent->mInstance[count] = 0;
                }
            }

            result = groupevent->releaseDSPNetwork();
            if (result != FMOD_OK) {
                return result;
            }
        }

        currentevent = currentevent->getNodeNext();
    }

    if (eventi) {
        if (eventi->mFlags & EVENT_FLAG_LOADED) {
            for (int count = 0; count < eventi->mNumSoundBanks; count++) {
                if (eventi->mSoundBank[count]->mMode & SOUNDBANK_SAMPLEMODES) {
                    result = eventi->mSoundBank[count]->decRefcnt(eventi);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    result = eventi->mSoundBank[count]->releaseSampleInstance(eventi);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }
            }

            eventi->mFlags &= ~EVENT_FLAG_LOADED;
        }
    } else {
        current = mEventHead.getNodeNext();
        while (current != &mEventHead) {
            EventI *loadedevent = (EventI *)current;

            if (loadedevent->mFlags & EVENT_FLAG_LOADED) {
                for (int count = 0; count < loadedevent->mNumSoundBanks; count++) {
                    if (loadedevent->mSoundBank[count]->mMode & SOUNDBANK_SAMPLEMODES) {
                        result = loadedevent->mSoundBank[count]->decRefcnt(loadedevent);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        result = loadedevent->mSoundBank[count]->releaseSampleInstance(loadedevent);
                        if (result != FMOD_OK) {
                            return result;
                        }
                    }
                }

                loadedevent->mFlags &= ~EVENT_FLAG_LOADED;
            }

            current = current->getNodeNext();
        }

        mLoadCount = 0;
    }

    if (!eventi) {
        if (mGroupHead) {
            current = mGroupHead->getNodeNext();

            while (current != mGroupHead) {
                result = ((EventGroupI *)current)->freeEventData();
                if (result != FMOD_OK) {
                    return result;
                }

                current = current->getNodeNext();
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::release(bool freethis) {
    LinkedListNode *next;
    FMOD_RESULT result;
    EventGroupI *group;
    LinkedListNode *current;

    result = freeEventData();
    if (result != FMOD_OK) {
        return result;
    }

    LinkedListNode *currentevent = mEventHead.getNodeNext();
    while (currentevent != &mEventHead) {
        LinkedListNode *nextevent = currentevent->getNodeNext();
        EventI *event = (EventI *)currentevent;

        for (int count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance[count]) {
                result = event->mInstance[count]->release(true);
                if (result != FMOD_OK) {
                    return result;
                }

                event->mInstance[count] = 0;
            }
        }

        result = event->release(true);
        if (result != FMOD_OK) {
            return result;
        }

        currentevent = nextevent;
    }

    if (mGroupHead) {
        next = mGroupHead->getNodeNext();

        while (next != mGroupHead) {
            group = (EventGroupI *)next;

            next = next->getNodeNext();

            result = group->release(freethis);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (mGroupHead) {
        mGroupHead->release(true);
        mGroupHead = 0;
    }

    current = mUserPropertyHead.getNodeNext();
    while (current != &mUserPropertyHead) {
        next = current->getNodeNext();

        current->removeNode();
        ((UserProperty *)current)->release();

        current = next;
    }

    if (mName) {
        FMOD_ES_Memory_Free(mName, 848);
    }

    if (mSoundBank) {
        FMOD_ES_Memory_Free(mSoundBank, 853);
    }

    if (mSubSoundIndex) {
        for (int count = 0; count < mNumSoundBanks; count++) {
            if (mSubSoundIndex[count]) {
                FMOD_ES_Memory_Free(mSubSoundIndex[count], 862);
            }
        }

        FMOD_ES_Memory_Free(mSubSoundIndex, 866);
    }

    removeNode();

    if (mGroup) {
        FMOD_ES_Memory_Free(mGroup, 873);
    }

    if (freethis) {
        FMOD_ES_Memory_Free(this, 878);
    }

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::getInfo(int *index, char **name) {
    if (name) {
        *name = mName;
    }

    if (index) {
        *index = mIndex;
    }

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::getGroup(const char *name, bool cacheevents, EventGroup **group) {
    FMOD_RESULT result;
    int length;

    if (!name || !group || !mGroupHead) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *group = 0;

    const char *end = name;
    while (*end && *end != '/') {
        end++;
    }
    length = end - name;

    LinkedListNode *current = mGroupHead->getNodeNext();
    while (current != mGroupHead) {
        if (((EventGroupI *)current)->mName && !FMOD_strnicmp(((EventGroupI *)current)->mName, name, length) && !((EventGroupI *)current)->mName[length]) {
            if (*end) {
                return ((EventGroupI *)current)->getGroup(end + 1, cacheevents, group);
            }

            *group = (EventGroupI *)current;

            if (cacheevents) {
                result = ((EventGroupI *)current)->createInstances(0);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            return FMOD_OK;
        }

        current = current->getNodeNext();
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventGroupI::getGroupByIndex(int index, bool cacheevents, EventGroup **group) {
    FMOD_RESULT result;

    if (!group) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *group = 0;

    if (mGroupHead && mGroupHead->count()) {
        EventGroupI *groupi = (EventGroupI *)mGroupHead->getNodeByIndex(index);

        *group = groupi;

        if (groupi && cacheevents) {
            result = groupi->createInstances(0);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    return *group ? FMOD_OK : FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventGroupI::getParentGroup(EventGroup **group) {
    if (!group) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *group = mParent;

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::getParentProject(EventProject **project) {
    if (!project) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *project = mProject;

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::getNumGroups(int *numgroups) {
    if (!numgroups) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numgroups = mGroupHead ? mGroupHead->count() : 0;

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::getEvent(const char *name, unsigned int mode, Event **event) {
    FMOD_RESULT result;
    EventI *eventi;
    EventGroupI *group;

    if (!name || !event) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *event = 0;

    result = getEventPtr(name, &eventi, &group);
    if (result != FMOD_OK) {
        return result;
    }

    if (mode & FMOD_EVENT_INFOONLY) {
        *event = g_eventsystemi->createEventHandle(eventi, mode);
        return FMOD_OK;
    }

    return group->getEventInstance(eventi, (EventI **)event, mode);
}

FMOD_RESULT EventGroupI::getEventByIndex(int index, unsigned int mode, Event **event) {
    EventI *eventi;

    if (!event) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *event = 0;

    eventi = (EventI *)mEventHead.getNodeByIndex(index);
    if (eventi) {
        if (mode & FMOD_EVENT_INFOONLY) {
            *event = g_eventsystemi->createEventHandle(eventi, mode);
            return FMOD_OK;
        }

        return getEventInstance(eventi, (EventI **)event, mode);
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventGroupI::getNumEvents(int *numevents) {
    if (!numevents) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numevents = mEventHead.count();

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::getProperty(const char *propertyname, void *value) {
    if (!value) {
        return FMOD_ERR_INVALID_PARAM;
    }

    UserProperty *current = (UserProperty *)mUserPropertyHead.getNodeNext();
    while (current != &mUserPropertyHead) {
        if (!FMOD_stricmp(current->mName, propertyname)) {
            switch (current->mType) {
                case 0:
                    *(int *)value = current->mIntValue;
                    break;
                case 1:
                    *(float *)value = current->mFloatValue;
                    break;
                case 2:
                    *(char **)value = current->mStringValue;
                    break;
            }

            return FMOD_OK;
        }

        current = (UserProperty *)current->getNodeNext();
    }

    return FMOD_ERR_INVALID_PARAM;
}

FMOD_RESULT EventGroupI::getPropertyByIndex(int propertyindex, void *value) {
    if (propertyindex < 0 || !value) {
        return FMOD_ERR_INVALID_PARAM;
    }

    UserProperty *userproperty = (UserProperty *)mUserPropertyHead.getNodeByIndex(propertyindex);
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

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::getNumProperties(int *numproperties) {
    if (!numproperties) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numproperties = mUserPropertyHead.count();

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::duplicateEvent(EventI *src, EventI **dst) {
    FMOD_RESULT result;
    EventI *event;
    EventLayer *layer;
    int numenvelopes;
    int numproperties;
    int numlayers;

    if (!dst) {
        return FMOD_ERR_INVALID_PARAM;
    }

    SimpleMemPool *mempool = 0;
    if (src->mMemoryUsed) {
        mempool = FMOD_Object_Alloc(SimpleMemPool, 1353);
        if (!mempool) {
            return FMOD_ERR_MEMORY;
        }

        if (!mempool->init(src->mMemoryUsed, 0)) {
            return FMOD_ERR_MEMORY;
        }
    }

    event = new (FMOD_SimpleMemPool_Alloc(mempool, sizeof(EventI), 1366)) EventI;
    if (!event) {
        return FMOD_ERR_MEMORY;
    }

    event->init();
    event->mMemPool = mempool;
    event->mInstance = 0;
    event->mLastInstance = 0;
    event->mEventGroup = this;
    event->mSystemID = src->mSystemID;
    event->mProjectID = src->mProjectID;
    event->mRefCount = 0;

    if (src->mName) {
        event->mName = FMOD_SimpleMemPool_Strdup(mempool, src->mName, 1390);
        if (!event->mName) {
            return FMOD_ERR_MEMORY;
        }
    } else {
        event->mName = 0;
    }

    event->mVolume = src->mVolume;
    event->mUserVolume = 1.0f;
    event->mPitch = src->mPitch;
    event->mPitchRandomization = src->mPitchRandomization;
    event->mVolumeRandomization = src->mVolumeRandomization;
    event->mPriority = src->mPriority;
    event->m3DPositionRandomization = src->m3DPositionRandomization;
    memcpy(&event->mPosition, &src->mPosition, sizeof(FMOD_VECTOR));
    memcpy(&event->mBasePosition, &src->mBasePosition, sizeof(FMOD_VECTOR));
    memcpy(&event->mVelocity, &src->mVelocity, sizeof(FMOD_VECTOR));
    event->mMode = src->mMode;
    event->mMinDistance = src->mMinDistance;
    event->mMaxDistance = src->mMaxDistance;
    event->mConeInsideAngle = src->mConeInsideAngle;
    event->mConeOutsideAngle = src->mConeOutsideAngle;
    event->mConeOutsideVolume = src->mConeOutsideVolume;
    event->mDopplerScale = src->mDopplerScale;
    event->mReverbDryLevel = src->mReverbDryLevel;
    event->mReverbWetLevel = src->mReverbWetLevel;
    event->mReverbProperties = 0;
    event->mDirectOcclusion = src->mDirectOcclusion;
    event->mReverbOcclusion = src->mReverbOcclusion;
    event->mSpeakerSpread = src->mSpeakerSpread;
    event->m3DPanLevel = src->m3DPanLevel;
    event->mFadeInTime = src->mFadeInTime;
    event->mFadeOutTime = src->mFadeOutTime;
    event->mSpawnIntensity = src->mSpawnIntensity;
    event->mSpawnIntensityRandomization = src->mSpawnIntensityRandomization;
    event->mCurrentSpawnIntensity = src->mCurrentSpawnIntensity;
    event->mFadeTime = 0;
    event->mStartTime.mHi = 0;
    event->mStartTime.mLo = 0;
    event->mLastTime.mHi = 0;
    event->mLastTime.mLo = 0;
    event->mElapsedTime.mHi = 0;
    event->mElapsedTime.mLo = 0;
    memcpy(event->mSpeakerLevel, src->mSpeakerLevel, sizeof(event->mSpeakerLevel));
    event->mFlags = src->mFlags & ~0x00017000;
    event->mWiiControllerSpeaker = src->mWiiControllerSpeaker;
    event->mCategory = src->mCategory;
    event->mCallback = src->mCallback;
    event->mCallbackUserData = src->mCallbackUserData;
    event->mChannelGroup = 0;
    event->mNumSoundBanks = 0;
    event->mSoundBank = 0;
    event->mSoundBankName = 0;

    numlayers = src->mLayerHead.count();
    for (int count = 0; count < numlayers; count++) {
        EventLayer *srclayer = (EventLayer *)src->mLayerHead.getNodeByIndex(count);
        layer = new (FMOD_SimpleMemPool_Alloc(mempool, sizeof(EventLayer), 1473)) EventLayer;

        if (!layer) {
            return FMOD_ERR_MEMORY;
        }

        layer->init();
        layer->mEvent = event;
        layer->mFlags = srclayer->mFlags;
        layer->mPriority = srclayer->mPriority;
        layer->mVolumeEnvelope = 0;
        layer->mPitchEnvelope = 0;
        layer->mTimeOffsetEnvelope = 0;
        layer->mPanEnvelope = 0;
        layer->mSurroundPanEnvelope = 0;
        layer->mSpeakerSpreadEnvelope = 0;
        layer->mReverbLevelEnvelope = 0;
        layer->mReverbBalanceEnvelope = 0;
        layer->m3DPanLevelEnvelope = 0;
        layer->mSpawnIntensityEnvelope = 0;
        layer->mSpawnIntensity = 0;
        layer->mParameter = srclayer->mParameter;
        layer->mChannelGroup = 0;
        layer->mNumSoundsPlaying = srclayer->mNumSoundsPlaying;

        int numsounds = srclayer->mSoundHead.count();
        for (int count2 = 0; count2 < numsounds; count2++) {
            EventSound *srcsound = (EventSound *)srclayer->mSoundHead.getNodeByIndex(count2);
            EventSound *sound = new (FMOD_SimpleMemPool_Alloc(mempool, sizeof(EventSound), 1507)) EventSound;

            if (!sound) {
                return FMOD_ERR_MEMORY;
            }

            sound->init(srcsound->mEventSoundDef);
            sound->mEventSoundDef->mRefCount++;

            if (srcsound->mEventSoundDef->mSoundDef->mSoundDefDef->mPlayMode == SOUNDDEF_PLAYMODE_SEQUENTIAL) {
                sound->mSequentialEntry = srcsound->mEventSoundDef->mSoundDef->mLastEntry;
            }

            sound->mFlags = srcsound->mFlags;
            sound->mLayer = layer;

            if (sound->mFlags & 0x4) {
                result = sound->createOneshotSounds(mempool);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            sound->addBefore(&layer->mSoundHead);
        }

        int numenvelopes = srclayer->mEnvelopeHead.count();
        for (int count2 = 0; count2 < numenvelopes; count2++) {
            EventEnvelope *srcenvelope = (EventEnvelope *)srclayer->mEnvelopeHead.getNodeByIndex(count2);
            EventEnvelope *envelope = new (FMOD_SimpleMemPool_Alloc(mempool, sizeof(EventEnvelope), 1552)) EventEnvelope;

            if (!envelope) {
                return FMOD_ERR_MEMORY;
            }

            envelope->init(srcenvelope->mEnvelopeDef);
            envelope->mEnvelopeDef->mRefCount++;

            if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_VOLUME) {
                layer->mVolumeEnvelope = envelope;
            } else if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_PITCH) {
                layer->mPitchEnvelope = envelope;
            } else if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_PAN) {
                layer->mPanEnvelope = envelope;
            } else if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_TIMEOFFSET) {
                layer->mTimeOffsetEnvelope = envelope;
            } else if (envelope->mEnvelopeDef->mDSPParameter == 0 && envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_SURROUNDPAN) {
                layer->mSurroundPanEnvelope = envelope;
            } else if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_SPEAKERSPREAD) {
                layer->mSpeakerSpreadEnvelope = envelope;
            } else if (envelope->mEnvelopeDef->mDSPParameter == 0 && envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_REVERBLEVEL) {
                layer->mReverbLevelEnvelope = envelope;
            } else if (envelope->mEnvelopeDef->mDSPParameter == 0 && envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_REVERBBALANCE) {
                layer->mReverbBalanceEnvelope = envelope;
            } else if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_3DPANLEVEL) {
                layer->m3DPanLevelEnvelope = envelope;
            } else if (envelope->mEnvelopeDef->mFlags & EVENTENVELOPEDEF_FLAG_SPAWNINTENSITY) {
                layer->mSpawnIntensityEnvelope = envelope;
            }

            envelope->addBefore(&layer->mEnvelopeHead);
        }

        result = layer->dereferenceParentEnvelopes();
        if (result != FMOD_OK) {
            return result;
        }

        layer->addBefore(&event->mLayerHead);
    }

    int numparameters = src->mParameterHead.count();
    for (int count = 0; count < numparameters; count++) {
        EventParameterI *srcparameter = (EventParameterI *)src->mParameterHead.getNodeByIndex(count);
        EventParameterI *parameter = new (FMOD_SimpleMemPool_Alloc(mempool, sizeof(EventParameterI), 1623)) EventParameterI;

        if (!parameter) {
            return FMOD_ERR_MEMORY;
        }

        result = parameter->init(srcparameter->mParameterDef);
        if (result != FMOD_OK) {
            return result;
        }

        parameter->mParameterDef->mRefCount++;
        parameter->mEvent = event;

        if (parameter->mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_PRIMARY) {
            event->mPrimaryParameter = parameter;
        }

        numenvelopes = 0;
        EventLayer *layer = (EventLayer *)event->mLayerHead.getNodeNext();
        while (layer != &event->mLayerHead) {
            EventEnvelope *envelope = (EventEnvelope *)layer->mEnvelopeHead.getNodeNext();

            while (envelope != &layer->mEnvelopeHead) {
                if (!FMOD_strcmp(envelope->mEnvelopeDef->mParameterDef->mName, parameter->mParameterDef->mName)) {
                    envelope->mParameter = parameter;
                    parameter->mEnvelope[numenvelopes++] = envelope;
                }

                envelope = (EventEnvelope *)envelope->getNodeNext();
            }

            if (layer->mParameter == srcparameter) {
                layer->mParameter = parameter;
            }

            layer = (EventLayer *)layer->getNodeNext();
        }

        parameter->addBefore(&event->mParameterHead);
    }

    numproperties = src->mUserPropertyHead.count();
    for (int count = 0; count < numproperties; count++) {
        UserProperty *srcproperty = (UserProperty *)src->mUserPropertyHead.getNodeByIndex(count);
        UserProperty *userproperty = new (ES_Memory_Alloc(sizeof(UserProperty), &g_eventsystemi->mInstanceMemory, FMOD_FILE, 1680)) UserProperty;

        if (!userproperty) {
            return FMOD_ERR_MEMORY;
        }

        result = userproperty->init(srcproperty);
        if (result != FMOD_OK) {
            return result;
        }

        userproperty->addBefore(&event->mUserPropertyHead);
    }

    event->mPlayingNode.initNode();
    event->mParent = src;

    *dst = event;

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::createInstances(EventI *event) {
    FMOD_RESULT result;

    if (!event) {
        EventI *current = (EventI *)mEventHead.getNodeNext();

        while (current != &mEventHead) {
            result = createInstances(current);
            if (result != FMOD_OK) {
                return result;
            }

            current = (EventI *)current->getNodeNext();
        }
    } else {
        int count;

        for (count = 0; count < event->mNumInstances; count++) {
            if (!event->mInstance[count]) {
                result = duplicateEvent(event, &event->mInstance[count]);
                if (result != FMOD_OK) {
                    return result;
                }

                result = event->mInstance[count]->createDSPNetwork();
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::getEventInstance(EventI *event, EventI **instance, unsigned int mode) {
    FMOD_RESULT result;
    EventI *found = 0;
    int index;
    bool stolen = false;
    int count;

    if (!event || !instance) {
        return FMOD_ERR_INVALID_PARAM;
    }

    result = createInstances(event);
    if (result != FMOD_OK) {
        return result;
    }

    result = loadEventDataInternal(FMOD_EVENT_RESOURCE_STREAMS_AND_SAMPLES, mode, event);
    if (result != FMOD_OK) {
        return result;
    }

    index = event->mLastInstance;
    for (count = 0; count < event->mNumInstances; count++) {
        unsigned int state;

        index++;
        if (index >= event->mNumInstances) {
            index = 0;
        }

        result = event->mInstance[index]->getState(&state);
        if (result != FMOD_OK) {
            return result;
        }

        if (!(state & FMOD_EVENT_STATE_PLAYING)) {
            found = event->mInstance[index];
            break;
        }
    }

    if (!found) {
        stolen = true;

        if (event->mNumInstances == 1 && !(event->mFlags & EVENT_FLAG_JUSTFAIL) && !(event->mFlags & EVENT_FLAG_JUSTFAILIFQUIETEST)) {
            index = 0;
        } else if (event->mFlags & EVENT_FLAG_JUSTFAIL) {
            *instance = 0;
            return FMOD_ERR_EVENT_FAILED;
        } else if (event->mFlags & EVENT_FLAG_STEALNEWEST) {
            index = event->mLastInstance;
        } else if (event->mFlags & EVENT_FLAG_STEALQUIETEST) {
            float quietest = 9999999.0f;
            float first = 0;
            bool same = true;

            for (count = 0; count < event->mNumInstances; count++) {
                float audibility;

                if (event->mInstance[count]->mFlags & 0x20) {
                    result = event->mInstance[count]->estimateAudibility(&audibility);
                } else {
                    result = event->mInstance[count]->getAudibility(&audibility);
                }
                if (result != FMOD_OK) {
                    return result;
                }

                if (audibility < quietest) {
                    quietest = audibility;
                    index = count;
                }

                if (count == 0) {
                    first = audibility;
                } else if (audibility != first) {
                    same = false;
                }
            }

            if (same) {
                unsigned int oldest = (unsigned int)-1;

                for (count = 0; count < event->mNumInstances; count++) {
                    if (event->mInstance[count]->mStartTime.mHi < oldest) {
                        index = count;
                        oldest = event->mInstance[count]->mStartTime.mHi;
                    }
                }
            }
        } else if (event->mFlags & EVENT_FLAG_JUSTFAILIFQUIETEST) {
            float quietest = 9999999.0f;
            float audibility;

            for (count = 0; count < event->mNumInstances; count++) {
                if (event->mInstance[count]->mFlags & 0x20) {
                    result = event->mInstance[count]->estimateAudibility(&audibility);
                } else {
                    result = event->mInstance[count]->getAudibility(&audibility);
                }
                if (result != FMOD_OK) {
                    return result;
                }

                if (audibility < quietest) {
                    quietest = audibility;
                    index = count;
                }
            }

            result = (event->mParent ? event->mParent : event)->estimateAudibility(&audibility);
            if (result != FMOD_OK) {
                return result;
            }

            if (audibility <= quietest) {
                *instance = 0;
                return FMOD_ERR_EVENT_FAILED;
            }
        } else {
            unsigned int oldest = (unsigned int)-1;

            for (count = 0; count < event->mNumInstances; count++) {
                if (event->mInstance[count]->mStartTime.mHi < oldest) {
                    index = count;
                    oldest = event->mInstance[count]->mStartTime.mHi;
                }
            }
        }

        found = event->mInstance[index];
    }

    if (stolen && found->mCallback) {
        result = found->mCallback((FMOD_EVENT *)found->mHandle, FMOD_EVENT_CALLBACKTYPE_STOLEN, 0, 0, found->mCallbackUserData);
        if (result != FMOD_OK) {
            return result;
        }
    }

    event->mLastInstance = index;

    result = found->stop(true);
    if (result != FMOD_OK) {
        return result;
    }

    found->mVolume = event->mVolume;
    found->mUserVolume = event->mUserVolume;
    found->mPitch = event->mPitch;
    found->mPitchRandomization = event->mPitchRandomization;
    found->mVolumeRandomization = event->mVolumeRandomization;
    found->m3DPanLevel = event->m3DPanLevel;
    found->mFlags &= ~EVENT_FLAG_PAUSED;
    found->mFlags |= event->mFlags & EVENT_FLAG_PAUSED;
    found->mCallback = 0;
    found->mCallbackUserData = 0;
    found->mUserData = 0;
    found->mTimeOffset = 0;
    found->m3DPositionRandomization = event->m3DPositionRandomization;
    memcpy(&found->mPosition, &event->mPosition, sizeof(FMOD_VECTOR));
    memcpy(&found->mBasePosition, &event->mBasePosition, sizeof(FMOD_VECTOR));

    found->calculatePositionRandomization();
    if (found->m3DPositionRandomization) {
        found->mPosition.x += found->mPositionOffset.x;
        found->mPosition.y += found->mPositionOffset.y;
        found->mPosition.z += found->mPositionOffset.z;
    }

    memcpy(&found->mVelocity, &event->mVelocity, sizeof(FMOD_VECTOR));
    memcpy(&found->mOrientation, &event->mOrientation, sizeof(FMOD_VECTOR));

    EventParameterI *parameter = (EventParameterI *)found->mParameterHead.getNodeNext();
    while (parameter != &found->mParameterHead) {
        parameter->mUserData = 0;

        parameter = (EventParameterI *)parameter->getNodeNext();
    }

    *instance = (EventI *)g_eventsystemi->createEventHandle(found, mode);

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::load(File *file, unsigned int version) {
    FMOD_RESULT result;
    char categoryname[4096];
    unsigned int numgroups;
    unsigned int numevents;
    unsigned int numproperties;
    unsigned int length;
    unsigned int count;
    int numlinked;
    unsigned int count2;

    result = file->read(&length, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (g_eventsystemi->mEventInitFlags & FMOD_EVENT_INIT_DONTUSENAMES) {
        result = file->seek(length, SEEK_CUR);
        if (result != FMOD_OK) {
            return result;
        }

        mName = 0;
    } else {
        mName = (char *)FMOD_ES_Memory_Calloc(length, 2028);
        if (!mName) {
            return FMOD_ERR_MEMORY;
        }

        result = file->read(mName, 1, length, 0);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (version >= 0x00170000) {
        result = file->read(&numproperties, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        for (unsigned int count = 0; count < numproperties; count++) {
            UserProperty *userproperty = FMOD_ES_Object_Alloc(UserProperty, 2042);

            if (!userproperty) {
                return FMOD_ERR_MEMORY;
            }

            result = userproperty->load(file, version);
            if (result != FMOD_OK) {
                return result;
            }

            userproperty->addBefore(&mUserPropertyHead);
        }
    }

    result = file->read(&numgroups, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = file->read(&numevents, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (numgroups) {
        mGroup = (EventGroupI *)FMOD_ES_Memory_Alloc(numgroups * sizeof(EventGroupI), 2059);
        if (!mGroup) {
            return FMOD_ERR_MEMORY;
        }
    }

    EventGroupI *mem = mGroup;
    for (count = 0; count < numgroups; count++) {
        EventGroupI *group = mem;

        new (group) EventGroupI;
        mem++;
        group->init();
        group->mProject = mProject;
        group->mParent = this;

        result = group->load(file, version);
        if (result != FMOD_OK) {
            return result;
        }

        result = addGroup(group);
        if (result != FMOD_OK) {
            return result;
        }
    }

    for (unsigned int count = 0; count < numevents; count++) {
        int fadetime;
        unsigned int numlayers;
        unsigned int numparameters;
        unsigned int numeventproperties;
        int maxplaybacks;
        unsigned short value;

        EventI *event = FMOD_ES_Object_Alloc(EventI, 2088);
        if (!event) {
            return FMOD_ERR_MEMORY;
        }

        event->init();
        event->mMemoryUsed += sizeof(EventI);
        event->mSystemID = g_eventsystemi->getEventID();
        event->mEventGroup = this;
        g_eventsystemi->mProjectNumEvents++;

        result = file->read(&length, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (g_eventsystemi->mEventInitFlags & FMOD_EVENT_INIT_DONTUSENAMES) {
            result = file->seek(length, SEEK_CUR);
            if (result != FMOD_OK) {
                return result;
            }

            event->mName = 0;
        } else {
            event->mName = (char *)FMOD_ES_Memory_Calloc(length, 2111);
            if (!event->mName) {
                return FMOD_ERR_MEMORY;
            }

            result = file->read(event->mName, 1, length, 0);
            if (result != FMOD_OK) {
                return result;
            }
        }

        event->mMemoryUsed += event->mName ? (FMOD_strlen(event->mName) + 4) & ~3 : 0;

        result = file->read(&event->mVolume, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = file->read(&event->mPitch, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (version >= 0x001b0000) {
            result = file->read(&event->mPitchRandomization, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }
        }

        if (version >= 0x00200000) {
            result = file->read(&event->mVolumeRandomization, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (version < 0x00210000) {
                event->mVolumeRandomization = 1.0f - event->mVolumeRandomization;
            }
        }

        if (version >= 0x000a0000) {
            result = file->read(&event->mPriority, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }
        } else {
            event->mPriority = 128;
        }

        result = file->read(&maxplaybacks, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }
        if (maxplaybacks < 1) {
            maxplaybacks = 1;
        }

        result = event->setNumInstances(maxplaybacks);
        if (result != FMOD_OK) {
            return result;
        }

        result = file->read(&event->mMode, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = file->read(&event->mMinDistance, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = file->read(&event->mMaxDistance, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (version >= 0x000f0000) {
            unsigned int flags;

            result = file->read(&flags, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            event->mFlags |= flags;
        } else {
            int ismusic;

            result = file->read(&ismusic, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (ismusic) {
                event->mCategory = g_eventsystemi->mMusicCategory;
                event->mCategoryNode.initNode();
                event->mCategoryNode.addBefore(&event->mCategory->mEventHead);
                event->mCategoryNode.setNodeData(event);
            }
        }

        if (version >= 0x00090000) {
            for (int count2 = 0; count2 < 8; count2++) {
                result = file->read(&event->mSpeakerLevel[count2], 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            if (event->mMode & FMOD_2D) {
                if (FMOD_memcmp((const char *)event->mSpeakerLevel, (const char *)DEFAULT_SPEAKERLEVELS, sizeof(DEFAULT_SPEAKERLEVELS))) {
                    event->mFlags |= EVENT_FLAG_SPEAKERLEVELS;
                } else {
                    event->mFlags &= ~EVENT_FLAG_SPEAKERLEVELS;
                }
            }

            result = file->read(&event->mConeInsideAngle, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            result = file->read(&event->mConeOutsideAngle, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            result = file->read(&event->mConeOutsideVolume, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (version >= 0x000b0000) {
                int behavior;

                result = file->read(&behavior, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (version < 0x00230000 && behavior > 4) {
                    behavior = 0;
                }

                switch (behavior) {
                    case 0:
                        event->mFlags |= EVENT_FLAG_STEALOLDEST;
                        break;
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

                result = file->read(&event->mDopplerScale, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (version >= 0x001c0000) {
                    result = file->read(&event->mReverbDryLevel, 4, 1, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }
                } else {
                    event->mReverbDryLevel = 0;
                }

                result = file->read(&event->mReverbWetLevel, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (version >= 0x00120000) {
                    result = file->read(&event->mSpeakerSpread, 4, 1, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    if (version >= 0x00130000) {
                        result = file->read(&fadetime, 4, 1, 0);
                        if (result != FMOD_OK) {
                            return result;
                        }
                        event->mFadeInTime = fadetime;

                        result = file->read(&fadetime, 4, 1, 0);
                        if (result != FMOD_OK) {
                            return result;
                        }
                        event->mFadeOutTime = fadetime;

                        if (version >= 0x00160000) {
                            if (version >= 0x002b0000) {
                                result = file->read(&event->mSpawnIntensity, 4, 1, 0);
                                if (result != FMOD_OK) {
                                    return result;
                                }
                            }

                            if (version >= 0x002d0000) {
                                result = file->read(&event->mSpawnIntensityRandomization, 4, 1, 0);
                                if (result != FMOD_OK) {
                                    return result;
                                }
                            }

                            result = file->read(&event->m3DPanLevel, 4, 1, 0);
                            if (result != FMOD_OK) {
                                return result;
                            }

                            if (version >= 0x00280000) {
                                result = file->read(&event->m3DPositionRandomization, 4, 1, 0);
                                if (result != FMOD_OK) {
                                    return result;
                                }
                            }
                        }
                    }
                }
            } else {
                event->mFlags |= EVENT_FLAG_STEALOLDEST;
                event->mDopplerScale = 1.0f;
            }
        } else {
            memcpy(event->mSpeakerLevel, DEFAULT_SPEAKERLEVELS, sizeof(DEFAULT_SPEAKERLEVELS));
            event->mConeInsideAngle = 360.0f;
            event->mConeOutsideAngle = 360.0f;
            event->mConeOutsideVolume = 1.0f;
            event->mDopplerScale = 1.0f;
        }

        /* layers */
        result = file->read(&numlayers, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        for (unsigned int count2 = 0; count2 < numlayers; count2++) {
            unsigned int numsounds;
            unsigned int numenvelopes;
            EventLayer *layer = FMOD_ES_Object_Alloc(EventLayer, 2326);

            if (!layer) {
                return FMOD_ERR_MEMORY;
            }

            layer->init();
            layer->mEvent = event;
            event->mMemoryUsed += sizeof(EventLayer);

            if (version < 0x00270000) {
                result = file->read(&length, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                result = file->seek(length, SEEK_CUR);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            if (version >= 0x001d0000) {
                unsigned short flags;

                result = file->read(&flags, 2, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                layer->mFlags = flags;
            } else {
                int enabled;

                result = file->read(&enabled, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (enabled) {
                    layer->mFlags |= 0x2;
                }
            }

            if (version >= 0x00250000) {
                short priority;

                result = file->read(&priority, 2, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                layer->mPriority = priority;
            } else {
                layer->mPriority = -1;
            }

            if (version >= 0x00270000) {
                result = file->read(&value, 2, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                layer->mParameter = (EventParameterI *)value;
            } else {
                result = file->read(&length, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (length > 1) {
                    layer->mParameter = (EventParameterI *)FMOD_ES_Memory_Calloc(length, 2394);
                    if (!layer->mParameter) {
                        return FMOD_ERR_MEMORY;
                    }

                    result = file->read(layer->mParameter, 1, length, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }
                } else {
                    layer->mParameter = 0;

                    if (length == 1) {
                        result = file->seek(1, SEEK_CUR);
                        if (result != FMOD_OK) {
                            return result;
                        }
                    }
                }
            }

            if (version >= 0x001d0000) {
                result = file->read(&value, 2, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
                numsounds = value;

                result = file->read(&value, 2, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
                numenvelopes = value;
            } else {
                result = file->read(&numsounds, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                result = file->read(&numenvelopes, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            for (unsigned int count3 = 0; count3 < numsounds; count3++) {
                int startmode;
                int loopcount;
                int autopitch;
                int dummy;
                int fadeintype;
                int fadeouttype;
                EventSoundDef *sounddef = FMOD_ES_Object_Alloc(EventSoundDef, 2432);

                if (!sounddef) {
                    return FMOD_ERR_MEMORY;
                }

                EventSound *sound = FMOD_ES_Object_Alloc(EventSound, 2438);
                if (!sound) {
                    return FMOD_ERR_MEMORY;
                }

                sounddef->init();
                sound->init(sounddef);
                sounddef->mRefCount++;
                event->mMemoryUsed += sizeof(EventSound);

                if (version >= 0x00270000) {
                    result = file->read(&value, 2, 1, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    sounddef->mSoundDef = (SoundDef *)value;
                } else {
                    result = file->read(&length, 4, 1, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    sounddef->mSoundDef = (SoundDef *)FMOD_ES_Memory_Calloc(length, 2466);
                    if (!sounddef->mSoundDef) {
                        return FMOD_ERR_MEMORY;
                    }

                    result = file->read(sounddef->mSoundDef, 1, length, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }

                result = file->read(&sounddef->mStart, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                result = file->read(&sounddef->mLength, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                sound->mFlags = 0;

                if (version >= 0x001e0000) {
                    result = file->read(&startmode, 4, 1, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    sound->mFlags &= ~0x20;
                    sound->mFlags |= startmode ? 0x20 : 0;
                }

                result = file->read(&startmode, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (startmode & 0x2) {
                    sound->mFlags |= 0x10;
                } else if (startmode & 0x1) {
                    sound->mFlags |= 0x4;
                } else {
                    sound->mFlags |= 0x2;
                }

                if (version >= 0x00310000) {
                    sound->mEventSoundDef->mFlags |= startmode & 0x200;
                }

                if (version >= 0x001f0000) {
                    result = file->read(&loopcount, 4, 1, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    sounddef->mLoopCount = loopcount;
                } else {
                    sounddef->mLoopCount = -1;
                }

                result = file->read(&autopitch, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
                sounddef->mFlags |= autopitch ? 0x100 : 0;

                result = file->read(&sounddef->mAutoPitchReference, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (version >= 0x00240000) {
                    result = file->read(&sounddef->mAutoPitchAtZero, 4, 1, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }

                result = file->read(&sounddef->mFineTune, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                result = file->read(&dummy, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                result = file->read(&dummy, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                result = file->read(&sounddef->mVolume, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                result = file->read(&sounddef->mFadeInLength, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                result = file->read(&sounddef->mFadeOutLength, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                fadeintype = 0;
                fadeouttype = 0;
                if (version >= 0x00180000) {
                    result = file->read(&fadeintype, 4, 1, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    result = file->read(&fadeouttype, 4, 1, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }
                }
                sounddef->mFlags |= fadeintype;
                sounddef->mFlags |= fadeouttype << 4;

                sound->mLayer = layer;
                sound->addBefore(&layer->mSoundHead);
            }

            result = loadEnvelopes(file, version, layer, numenvelopes);
            if (result != FMOD_OK) {
                return result;
            }

            result = layer->dereferenceParentEnvelopes();
            if (result != FMOD_OK) {
                return result;
            }

            layer->addBefore(&event->mLayerHead);
        }

        /* parameters */
        result = file->read(&numparameters, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        for (count2 = 0; count2 < numparameters; count2++) {
            EventParameterDef *parameterdef = FMOD_ES_Object_Alloc(EventParameterDef, 2584);
            if (!parameterdef) {
                return FMOD_ERR_MEMORY;
            }

            EventParameterI *parameter = FMOD_ES_Object_Alloc(EventParameterI, 2591);
            if (!parameter) {
                return FMOD_ERR_MEMORY;
            }

            parameterdef->init();
            parameter->init(parameterdef);
            parameterdef->mRefCount++;
            event->mMemoryUsed += sizeof(EventParameterI);

            result = file->read(&length, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            parameter->mParameterDef->mName = (char *)FMOD_ES_Memory_Calloc(length, 2613);
            if (!parameter->mParameterDef->mName) {
                return FMOD_ERR_MEMORY;
            }

            result = file->read(parameter->mParameterDef->mName, 1, length, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (version < 0x00120000) {
                float dummy;

                result = file->read(&dummy, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                result = file->read(&dummy, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
            }

            result = file->read(&parameter->mParameterDef->mVelocity, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            result = file->read(&parameter->mParameterDef->mRangeMin, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            result = file->read(&parameter->mParameterDef->mRangeMax, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (version >= 0x00100000) {
                result = file->read(&parameter->mParameterDef->mFlags, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
            } else {
                int isprimary;
                int loopbehavior;

                result = file->read(&isprimary, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (isprimary) {
                    parameter->mParameterDef->mFlags |= EVENTPARAMETERDEF_FLAG_PRIMARY;
                }

                if (version >= 0x000b0000) {
                    result = file->read(&loopbehavior, 4, 1, 0);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    if (loopbehavior == 0) {
                        parameter->mParameterDef->mFlags |= EVENTPARAMETERDEF_FLAG_ONESHOT;
                    } else if (loopbehavior == 1) {
                        parameter->mParameterDef->mFlags |= EVENTPARAMETERDEF_FLAG_ONESHOT_STOPEVENT;
                    } else if (loopbehavior == 2) {
                        parameter->mParameterDef->mFlags |= EVENTPARAMETERDEF_FLAG_LOOP;
                    }
                }
            }

            if (!FMOD_strcmp(parameter->mParameterDef->mName, EVENTPARAMETER_AUTONAME_DISTANCE)) {
                parameter->mParameterDef->mFlags |= EVENTPARAMETERDEF_FLAG_DISTANCE;
            } else if (!FMOD_strcmp(parameter->mParameterDef->mName, EVENTPARAMETER_AUTONAME_LISTENER_ANGLE)) {
                parameter->mParameterDef->mFlags |= EVENTPARAMETERDEF_FLAG_LISTENERANGLE;
            } else if (!FMOD_strcmp(parameter->mParameterDef->mName, EVENTPARAMETER_AUTONAME_EVENT_ANGLE)) {
                parameter->mParameterDef->mFlags |= EVENTPARAMETERDEF_FLAG_EVENTANGLE;
            }

            if (version >= 0x00120000) {
                result = file->read(&parameter->mParameterDef->mSeekSpeed, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
            } else {
                parameter->mParameterDef->mSeekSpeed = 0;
            }

            result = file->read(&parameter->mParameterDef->mNumEnvelopes, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (parameter->mParameterDef->mNumEnvelopes) {
                parameter->mEnvelope = (EventEnvelope **)FMOD_ES_Memory_Calloc(parameter->mParameterDef->mNumEnvelopes * sizeof(EventEnvelope *), 2754);
                if (!parameter->mEnvelope) {
                    return FMOD_ERR_MEMORY;
                }
            }

            if (version >= 0x000c0000) {
                result = file->read(&parameter->mParameterDef->mNumSustainPoints, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (parameter->mParameterDef->mNumSustainPoints) {
                    parameter->mParameterDef->mSustainPoint = (float *)FMOD_ES_Memory_Alloc(parameter->mParameterDef->mNumSustainPoints * sizeof(float), 2776);
                    if (!parameter->mParameterDef->mSustainPoint) {
                        return FMOD_ERR_MEMORY;
                    }

                    for (int count3 = 0; count3 < parameter->mParameterDef->mNumSustainPoints; count3++) {
                        result = file->read(&parameter->mParameterDef->mSustainPoint[count3], 4, 1, 0);
                        if (result != FMOD_OK) {
                            return result;
                        }

                        if (parameter->mParameterDef->mSustainPoint[count3] > 1.0f) {
                            parameter->mParameterDef->mSustainPoint[count3] = 1.0f;
                        }
                        if (parameter->mParameterDef->mSustainPoint[count3] < 0) {
                            parameter->mParameterDef->mSustainPoint[count3] = 0;
                        }
                    }
                } else {
                    parameter->mParameterDef->mSustainPoint = 0;
                }
            } else {
                parameter->mParameterDef->mNumSustainPoints = 0;
                parameter->mParameterDef->mSustainPoint = 0;
            }

            parameter->mEvent = event;
            parameter->addBefore(&event->mParameterHead);

            if (parameter->mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_PRIMARY) {
                event->mPrimaryParameter = parameter;
            }

            /* replace the parameter indices with pointers */
            numlinked = 0;
            LinkedListNode *currentlayer = event->mLayerHead.getNodeNext();
            while (currentlayer != &event->mLayerHead) {
                EventLayer *layer = (EventLayer *)currentlayer;

                LinkedListNode *current = layer->mEnvelopeHead.getNodeNext();
                while (current != &layer->mEnvelopeHead) {
                    EventEnvelope *envelope = (EventEnvelope *)current;

                    if ((unsigned int)envelope->mEnvelopeDef->mParameterDef == count2) {
                        envelope->mEnvelopeDef->mParameterDef = parameter->mParameterDef;
                        envelope->mParameter = parameter;
                        parameter->mEnvelope[numlinked++] = envelope;
                    }

                    current = current->getNodeNext();
                }

                if (version >= 0x00270000) {
                    if ((unsigned int)layer->mParameter == count2) {
                        layer->mParameter = parameter;
                    }
                } else {
                    if (layer->mParameter && !FMOD_strcmp((char *)layer->mParameter, parameter->mParameterDef->mName)) {
                        FMOD_ES_Memory_Free(layer->mParameter, 2855);
                        layer->mParameter = parameter;
                    }
                }

                currentlayer = currentlayer->getNodeNext();
            }
        }

        LinkedListNode *currentlayer = event->mLayerHead.getNodeNext();
        while (currentlayer != &event->mLayerHead) {
            EventLayer *layer = (EventLayer *)currentlayer;

            if ((unsigned int)layer->mParameter == 0xffff) {
                layer->mParameter = 0;
            }

            currentlayer = currentlayer->getNodeNext();
        }

        /* user properties */
        result = file->read(&numeventproperties, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        for (unsigned int count2 = 0; count2 < numeventproperties; count2++) {
            UserProperty *userproperty = FMOD_ES_Object_Alloc(UserProperty, 2889);

            if (!userproperty) {
                return FMOD_ERR_MEMORY;
            }

            result = userproperty->load(file, version);
            if (result != FMOD_OK) {
                return result;
            }

            userproperty->addBefore(&event->mUserPropertyHead);
        }

        /* categories */
        unsigned int numcategories;

        result = file->read(&numcategories, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (numcategories) {
            for (unsigned int count2 = 0; count2 < numcategories; count2++) {
                result = file->read(&length, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (length >= sizeof(categoryname)) {
                    return FMOD_ERR_FILE_BAD;
                }

                result = file->read(categoryname, 1, length, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                if (!event->mCategory) {
                    result = g_eventsystemi->getCategory(categoryname, (EventCategory **)&event->mCategory);
                    if (result != FMOD_OK) {
                        return result;
                    }

                    event->mCategoryNode.initNode();
                    event->mCategoryNode.addBefore(&event->mCategory->mEventHead);
                    event->mCategoryNode.setNodeData(event);
                }
            }
        }

        result = addEvent(event);
        if (result != FMOD_OK) {
            return FMOD_ERR_INVALID_PARAM;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::loadEnvelopes(File *file, unsigned int version, EventLayer *layer, int numenvelopes) {
    FMOD_RESULT result;
    unsigned int length, numpoints;
    int count;
    char **envelopename = (char **)alloca(numenvelopes * sizeof(char *));

    memset(envelopename, 0, numenvelopes * sizeof(char *));

    for (count = 0; count < numenvelopes; count++) {
        EventEnvelopeDef *envelopedef = FMOD_ES_Object_Alloc(EventEnvelopeDef, 2986);
        if (!envelopedef) {
            return FMOD_ERR_MEMORY;
        }

        EventEnvelope *envelope = FMOD_ES_Object_Alloc(EventEnvelope, 2993);
        if (!envelope) {
            return FMOD_ERR_MEMORY;
        }

        envelopedef->init(0);
        envelope->init(envelopedef);
        envelopedef->mRefCount++;
        layer->mEvent->mMemoryUsed += sizeof(EventEnvelope);

        if (version >= 0x00270000) {
            result = file->read(&envelopedef->mParentIndex, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }
        } else {
            result = file->read(&length, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            envelopename[count] = (char *)alloca(length);
            if (!envelopename[count]) {
                return FMOD_ERR_MEMORY;
            }

            result = file->read(envelopename[count], 1, length, 0);
            if (result != FMOD_OK) {
                return result;
            }

            result = file->read(&length, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (length) {
                char *parentname = (char *)alloca(length);
                bool found;
                int count2;

                if (!parentname) {
                    return FMOD_ERR_MEMORY;
                }

                result = file->read(parentname, 1, length, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                found = false;
                for (count2 = 0; count2 < count; count2++) {
                    if (!FMOD_strcmp(parentname, envelopename[count2])) {
                        envelopedef->mParentIndex = (short)count2;
                        found = true;
                        break;
                    }
                }

                if (!found) {
                    return FMOD_ERR_INTERNAL;
                }
            } else {
                envelopedef->mParentIndex = -1;
            }
        }

        result = file->read(&length, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (length) {
            envelopedef->mName = (char *)FMOD_ES_Memory_Calloc(length, 3080);
            if (!envelopedef->mName) {
                return FMOD_ERR_MEMORY;
            }

            result = file->read(envelopedef->mName, 1, length, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (version < 0x00270000) {
                if (!FMOD_strcmp(envelopedef->mName, DSPUNIT_SPEAKERSPREAD_OLDNAME)) {
                    FMOD_ES_Memory_Free(envelopedef->mName, 3101);

                    envelopedef->mName = FMOD_ES_Strdup(DSPUNIT_SPEAKERSPREAD_NAME);
                    if (!envelopedef->mName) {
                        return FMOD_ERR_MEMORY;
                    }
                }

                unsigned int oldflags = envelopedef->mFlags;

                if (!FMOD_strcmp(envelopedef->mName, DSPUNIT_VOLUME_NAME)) {
                    envelopedef->mFlags |= EVENTENVELOPEDEF_FLAG_VOLUME;
                } else if (!FMOD_strcmp(envelopedef->mName, DSPUNIT_PITCH_NAME)) {
                    envelopedef->mFlags |= EVENTENVELOPEDEF_FLAG_PITCH;
                } else if (!FMOD_strcmp(envelopedef->mName, DSPUNIT_PAN_NAME)) {
                    envelopedef->mFlags |= EVENTENVELOPEDEF_FLAG_PAN;
                } else if (!FMOD_strcmp(envelopedef->mName, DSPUNIT_TIMEOFFSET_NAME)) {
                    envelopedef->mFlags |= EVENTENVELOPEDEF_FLAG_TIMEOFFSET;
                } else if (!FMOD_strcmp(envelopedef->mName, DSPUNIT_SURROUNDPAN_NAME)) {
                    envelopedef->mFlags |= EVENTENVELOPEDEF_FLAG_SURROUNDPAN;
                } else if (!FMOD_strcmp(envelopedef->mName, DSPUNIT_SPEAKERSPREAD_NAME)) {
                    envelopedef->mFlags |= EVENTENVELOPEDEF_FLAG_SPEAKERSPREAD;
                } else if (!FMOD_strcmp(envelopedef->mName, DSPUNIT_REVERBLEVEL_NAME)) {
                    envelopedef->mFlags |= EVENTENVELOPEDEF_FLAG_REVERBLEVEL;
                } else if (!FMOD_strcmp(envelopedef->mName, DSPUNIT_REVERBBALANCE_NAME)) {
                    envelopedef->mFlags |= EVENTENVELOPEDEF_FLAG_REVERBBALANCE;
                } else if (!FMOD_strcmp(envelopedef->mName, DSPUNIT_3DPANLEVEL_NAME)) {
                    envelopedef->mFlags |= EVENTENVELOPEDEF_FLAG_3DPANLEVEL;
                } else if (!FMOD_strcmp(envelopedef->mName, DSPUNIT_SPAWNINTENSITY_NAME)) {
                    envelopedef->mFlags |= EVENTENVELOPEDEF_FLAG_SPAWNINTENSITY;
                }

                if (oldflags != envelopedef->mFlags) {
                    FMOD_ES_Memory_Free(envelopedef->mName, 3159);
                    envelopedef->mName = 0;
                }
            }
        }

        result = file->read(&envelopedef->mDSPParameter, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (version >= 0x00260000) {
            unsigned int flags;

            result = file->read(&flags, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            flags &= ~EVENTENVELOPEDEF_FLAG_CACHED;
            envelopedef->mFlags |= flags;
        }

        if (envelopedef->mFlags & EVENTENVELOPEDEF_FLAG_VOLUME) {
            layer->mVolumeEnvelope = envelope;
        } else if (envelopedef->mFlags & EVENTENVELOPEDEF_FLAG_PITCH) {
            layer->mPitchEnvelope = envelope;
        } else if (envelopedef->mFlags & EVENTENVELOPEDEF_FLAG_PAN) {
            layer->mPanEnvelope = envelope;
        } else if (envelopedef->mFlags & EVENTENVELOPEDEF_FLAG_TIMEOFFSET) {
            layer->mTimeOffsetEnvelope = envelope;
        } else if (envelopedef->mDSPParameter == 0 && envelopedef->mFlags & EVENTENVELOPEDEF_FLAG_SURROUNDPAN) {
            layer->mSurroundPanEnvelope = envelope;
        } else if (envelopedef->mFlags & EVENTENVELOPEDEF_FLAG_SPEAKERSPREAD) {
            layer->mSpeakerSpreadEnvelope = envelope;
        } else if (envelopedef->mDSPParameter == 0 && envelopedef->mFlags & EVENTENVELOPEDEF_FLAG_REVERBLEVEL) {
            layer->mReverbLevelEnvelope = envelope;
        } else if (envelopedef->mDSPParameter == 0 && envelopedef->mFlags & EVENTENVELOPEDEF_FLAG_REVERBBALANCE) {
            layer->mReverbBalanceEnvelope = envelope;
        } else if (envelopedef->mFlags & EVENTENVELOPEDEF_FLAG_3DPANLEVEL) {
            layer->m3DPanLevelEnvelope = envelope;
        } else if (envelopedef->mFlags & EVENTENVELOPEDEF_FLAG_SPAWNINTENSITY) {
            layer->mSpawnIntensityEnvelope = envelope;
        }

        result = file->read(&numpoints, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        for (unsigned int count2 = 0; count2 < numpoints; count2++) {
            EventEnvelopePoint *point = FMOD_ES_Object_Alloc(EventEnvelopePoint, 3220);

            if (!point) {
                return FMOD_ERR_MEMORY;
            }

            result = file->read(&point->mPosition, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            result = file->read(&point->mValue, 4, 1, 0);
            if (result != FMOD_OK) {
                return result;
            }

            if (version >= 0x000d0000) {
                result = file->read(&point->mCurveShape, 4, 1, 0);
                if (result != FMOD_OK) {
                    return result;
                }
            } else {
                point->mCurveShape = 1;
            }

            point->addBefore(&envelopedef->mPointHead);
        }

        unsigned int value;

        result = file->read(&value, 1, 4, 0);
        if (result != FMOD_OK) {
            return result;
        }
        envelopedef->mParameterDef = (EventParameterDef *)FMOD_SWAPENDIAN_DWORD(value);

        if (version >= 0x001a0000) {
            result = file->read(&value, 1, 4, 0);
            if (result != FMOD_OK) {
                return result;
            }
            envelopedef->mMappingMethod = value != 0;
        } else {
            envelopedef->mMappingMethod = 0;
        }

        envelope->addBefore(&layer->mEnvelopeHead);
    }

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::getState(unsigned int *state) {
    if (!state) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *state = 0;

    if (mLoadResult != FMOD_OK) {
        *state = FMOD_EVENT_STATE_ERROR;
        return mLoadResult;
    }

    if (mNumEventsPlaying > 0) {
        *state |= FMOD_EVENT_STATE_PLAYING;
    }

    if (mLoadCount > 0) {
        *state |= FMOD_EVENT_STATE_LOADING;
    }

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::setUserData(void *userdata) {
    mUserData = userdata;

    return FMOD_OK;
}

FMOD_RESULT EventGroupI::getUserData(void **userdata) {
    if (!userdata) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *userdata = mUserData;

    return FMOD_OK;
}

}  // namespace FMOD
