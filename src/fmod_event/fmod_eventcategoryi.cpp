#pragma legacy_struct_alignment on

#include "fmod_eventcategoryi.h"
#include "fmod_eventgroupi.h"
#include "fmod_eventi.h"
#include "fmod_eventprojecti.h"
#include "fmod_eventsystemi.h"
#include "fmod_globals.h"
#include "fmod_math.h"
#include "fmod_memory.h"
#include "fmod_os.h"

#define FMOD_FILE "fmod_eventcategoryi.cpp"

namespace FMOD {

EventCategoryI::EventCategoryI() {
    init();
}

FMOD_RESULT EventCategoryI::init() {
    mName = 0;
    mIndex = 0;
    mPaused = false;
    mMute = false;
    mVolume = 1.0f;
    mPitch = 0;
    mMaxPlaybacks = 0;
    mNumPlaybacks = 0;
    mFlags = 0;
    unk3c = 0;
    mChannelGroup = 0;
    mCategoryHead = 0;
    mParent = 0;
    mEffectEvents = 0;
    mUserData = 0;

    mEventHead.initNode();

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::release() {
    FMOD_RESULT result;
    LinkedListNode *current, *next;

    current = mEffectEvents;
    while (current) {
        next = current->getNodeNext();

        current->removeNode();
        FMOD_Memory_Free(current, 92);

        if (current == next) {
            break;
        }

        current = next;
    }

    result = releaseDSPNetwork();
    if (result != FMOD_OK) {
        return result;
    }

    if (mCategoryHead) {
        current = mCategoryHead->getNodeNext();
        while (current != mCategoryHead) {
            next = current->getNodeNext();

            result = ((EventCategoryI *)current)->release();
            if (result != FMOD_OK) {
                return result;
            }

            current = next;
        }

        result = mCategoryHead->release();
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mName) {
        FMOD_ES_Memory_Free(mName, 130);
    }

    FMOD_ES_Memory_Free(this, 133);

    return FMOD_OK;
}

EventCategoryI *EventCategoryI::getCategoryPtr(const char *name) {
    if (!name) {
        return 0;
    }

    if (mCategoryHead) {
        LinkedListNode *current = mCategoryHead->getNodeNext();

        while (current != mCategoryHead) {
            if (((EventCategoryI *)current)->mName && !FMOD_stricmp(((EventCategoryI *)current)->mName, name)) {
                return (EventCategoryI *)current;
            }

            current = current->getNodeNext();
        }
    }

    return 0;
}

FMOD_RESULT EventCategoryI::load(File *file, unsigned int version, EventCategoryI *parent, const char *path) {
    FMOD_RESULT result;
    unsigned int count, length, numcategories;
    char qualifiedpath[4096];

    mParent = parent;
    qualifiedpath[0] = 0;

    result = file->read(&length, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (mName) {
        FMOD_ES_Memory_Free(mName, 179);
    }

    mName = (char *)FMOD_ES_Memory_Calloc(length, 181);
    if (!mName) {
        return FMOD_ERR_MEMORY;
    }

    result = file->read(mName, 1, length, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = file->read(&mVolume, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    result = file->read(&mPitch, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (version >= 0x00290000) {
        unsigned int behavior;

        result = file->read(&mMaxPlaybacks, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        result = file->read(&behavior, 4, 1, 0);
        if (result != FMOD_OK) {
            return result;
        }

        switch (behavior) {
            case 1:
                mFlags |= EVENTCATEGORY_MAXPLAYBACKS_STEALOLDEST;
                break;
            case 2:
                mFlags |= EVENTCATEGORY_MAXPLAYBACKS_STEALQUIETEST;
                break;
            case 3:
                mFlags |= EVENTCATEGORY_MAXPLAYBACKS_JUSTFAIL;
                break;
            case 4:
                mFlags |= EVENTCATEGORY_MAXPLAYBACKS_JUSTFAILIFQUIETEST;
                break;
        }
    }

    result = file->read(&numcategories, 4, 1, 0);
    if (result != FMOD_OK) {
        return result;
    }

    if (parent) {
        result = createDSPNetwork(parent);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (!g_eventsystemi->mMusicCategory && mName && !FMOD_strcmp(mName, CATEGORY_NAME_MUSIC)) {
        g_eventsystemi->mMusicCategory = this;
    }

    if (numcategories && path && FMOD_strcmp(CATEGORY_NAME_MASTER, path)) {
        FMOD_strcpy(qualifiedpath, path);
        FMOD_strcat(qualifiedpath, "/");
        FMOD_strcat(qualifiedpath, mName);
    }

    for (count = 0; count < numcategories; count++) {
        EventCategoryI *category = FMOD_ES_Object_Alloc(EventCategoryI, 303);

        if (!category) {
            return FMOD_ERR_MEMORY;
        }

        category->init();

        result = category->load(file, version, this, qualifiedpath);
        if (result != FMOD_OK) {
            return result;
        }

        if (!parent) {
            result = mergeCategory(category);
            if (result != FMOD_OK) {
                return result;
            }

            if (category->getNodeNext() == category) {
                result = category->release();
                if (result != FMOD_OK) {
                    return result;
                }
            }
        } else {
            result = addCategory(category);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::mergeCategory(EventCategoryI *category) {
    FMOD_RESULT result;
    EventCategoryI *existing = 0;

    if (mCategoryHead) {
        LinkedListNode *current = mCategoryHead->getNodeNext();

        while (current != mCategoryHead) {
            if (!FMOD_stricmp(((EventCategoryI *)current)->mName, category->mName)) {
                existing = (EventCategoryI *)current;
                break;
            }

            current = current->getNodeNext();
        }
    }

    if (existing) {
        if (category->mCategoryHead) {
            LinkedListNode *current = category->mCategoryHead->getNodeNext();

            while (current != category->mCategoryHead) {
                EventCategoryI *child = (EventCategoryI *)current;

                current = current->getNodeNext();

                result = existing->mergeCategory(child);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }
    } else {
        category->releaseDSPNetwork();
        category->removeNode();

        result = addCategory(category);
        if (result != FMOD_OK) {
            return result;
        }

        category->createDSPNetwork(this);
    }

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::createDSPNetwork(EventCategoryI *parent) {
    FMOD_RESULT result = FMOD_OK;

    if (mChannelGroup) {
        return FMOD_OK;
    }

    if (mName && !FMOD_strcmp(mName, CATEGORY_NAME_MUSIC)) {
        if (!g_eventsystemi->mMusicChannelGroup) {
            result = g_eventsystemi->mSystem->createChannelGroup(CATEGORY_NAME_MUSIC, &mChannelGroup);
            g_eventsystemi->mMusicChannelGroup = mChannelGroup;
        }
    } else {
        result = g_eventsystemi->mSystem->createChannelGroup(0, &mChannelGroup);
    }
    if (result != FMOD_OK) {
        return result;
    }

    if (mChannelGroup) {
        if (parent) {
            ChannelGroup *parentgroup;

            if (FMOD_strcmp(parent->mName, CATEGORY_NAME_MUSIC)) {
                parentgroup = parent->mChannelGroup;
            } else {
                parentgroup = g_eventsystemi->mMusicChannelGroup;
            }

            result = parentgroup->addGroup(mChannelGroup);
            if (result != FMOD_OK) {
                return result;
            }
        }

        result = mChannelGroup->setVolume(mVolume);
        if (result != FMOD_OK) {
            return result;
        }

        result = mChannelGroup->setPitch(FMOD_POW(2.0f, 4.0f * mPitch));
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mCategoryHead) {
        LinkedListNode *current = mCategoryHead->getNodeNext();

        while (current != mCategoryHead) {
            result = ((EventCategoryI *)current)->createDSPNetwork(this);
            if (result != FMOD_OK) {
                return result;
            }

            current = current->getNodeNext();
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::releaseDSPNetwork() {
    FMOD_RESULT result;

    if (mCategoryHead) {
        LinkedListNode *current = mCategoryHead->getNodeNext();

        while (current != mCategoryHead) {
            result = ((EventCategoryI *)current)->releaseDSPNetwork();
            if (result != FMOD_OK) {
                return result;
            }

            current = current->getNodeNext();
        }
    }

    if (g_eventsystemi->mMusicChannelGroup == mChannelGroup) {
        g_eventsystemi->mMusicChannelGroup = 0;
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

FMOD_RESULT EventCategoryI::addCategory(EventCategoryI *category) {
    FMOD_RESULT result;

    if (!category) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (mCategoryHead) {
        if (getCategoryPtr(category->mName)) {
            return FMOD_ERR_EVENT_NAMECONFLICT;
        }
    } else {
        mCategoryHead = FMOD_ES_Object_Alloc(EventCategoryI, 557);
        if (!mCategoryHead) {
            return FMOD_ERR_MEMORY;
        }

        mCategoryHead->init();
    }

    category->addBefore(mCategoryHead);
    category->mIndex = category->count() - 1;

    result = category->setMute(mMute);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::stealEvent(EventI *event) {
    FMOD_RESULT result;

    if (!mMaxPlaybacks) {
        return FMOD_OK;
    }

    if (mNumPlaybacks >= mMaxPlaybacks) {
        unsigned int behavior = mFlags & EVENTCATEGORY_MAXPLAYBACKS_MASK;

        if (behavior == EVENTCATEGORY_MAXPLAYBACKS_JUSTFAIL) {
            return FMOD_ERR_EVENT_FAILED;
        }

        float minaudibility = 9999999.0f;
        unsigned int minstarttime = (unsigned int)-1;
        unsigned int maxstarttime = 0;
        EventI *victim = 0;
        LinkedListNode *currentproject, *current;

        if (behavior == EVENTCATEGORY_MAXPLAYBACKS_JUSTFAILIFQUIETEST) {
            result = event->estimateAudibility(&minaudibility);
            if (result != FMOD_OK) {
                return result;
            }
        }

        currentproject = g_eventsystemi->mProjectHead.getNodeNext();
        while (currentproject != &g_eventsystemi->mProjectHead) {
            EventProjectI *project = (EventProjectI *)currentproject;

            current = project->mPlayingEventHead.getNodeNext();
            while (current != &project->mPlayingEventHead) {
                EventI *currentevent = (EventI *)current->getNodeData();

                if (currentevent->mCategory == this) {
                    switch (behavior) {
                        case EVENTCATEGORY_MAXPLAYBACKS_STEALOLDEST:
                            if (currentevent->mStartTime.mHi > maxstarttime) {
                                victim = currentevent;
                                maxstarttime = currentevent->mStartTime.mHi;
                            }
                            break;
                        case EVENTCATEGORY_MAXPLAYBACKS_STEALQUIETEST:
                        case EVENTCATEGORY_MAXPLAYBACKS_JUSTFAILIFQUIETEST: {
                            float audibility;

                            result = currentevent->getAudibility(&audibility);
                            if (result != FMOD_OK) {
                                return result;
                            }

                            if (audibility < minaudibility) {
                                minaudibility = audibility;
                                victim = currentevent;
                            }
                            break;
                        }
                        default:
                            if (currentevent->mStartTime.mHi < minstarttime) {
                                victim = currentevent;
                                minstarttime = currentevent->mStartTime.mHi;
                            }
                            break;
                    }
                }

                current = current->getNodeNext();
            }

            currentproject = currentproject->getNodeNext();
        }

        if (victim) {
            result = victim->stop(true);
            if (result != FMOD_OK) {
                return result;
            }
        } else {
            return FMOD_ERR_EVENT_FAILED;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::getInfo(int *index, char **name) {
    if (index) {
        *index = mIndex;
    }

    if (name) {
        *name = mName;
    }

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::getCategory(const char *name, EventCategory **category) {
    int length;

    if (!name || !category || !mCategoryHead) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *category = 0;

    const char *end = name;
    while (*end && *end != '/') {
        end++;
    }
    length = end - name;

    LinkedListNode *current = mCategoryHead->getNodeNext();
    while (current != mCategoryHead) {
        if (((EventCategoryI *)current)->mName && !FMOD_strnicmp(((EventCategoryI *)current)->mName, name, length) && !((EventCategoryI *)current)->mName[length]) {
            if (*end) {
                return ((EventCategoryI *)current)->getCategory(end + 1, category);
            }

            *category = (EventCategoryI *)current;
            return FMOD_OK;
        }

        current = current->getNodeNext();
    }

    return FMOD_ERR_EVENT_NOTFOUND;
}

FMOD_RESULT EventCategoryI::getCategoryByIndex(int index, EventCategory **category) {
    if (!category || !mCategoryHead) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *category = (EventCategoryI *)mCategoryHead->getNodeByIndex(index);

    return *category ? FMOD_OK : FMOD_ERR_EVENT_NOTFOUND;
}

FMOD_RESULT EventCategoryI::getNumCategories(int *numcategories) {
    if (!numcategories) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numcategories = mCategoryHead ? mCategoryHead->count() : 0;

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::getEventByIndex(int index, unsigned int mode, Event **event) {
    EventI *eventi;

    if (!event) {
        return FMOD_ERR_INVALID_PARAM;
    }

    eventi = (EventI *)mEventHead.getNodeByIndex(index)->getNodeData();
    if (eventi) {
        if (mode & FMOD_EVENT_INFOONLY) {
            *event = g_eventsystemi->createEventHandle(eventi, mode);
            return FMOD_OK;
        }

        return eventi->mEventGroup->getEventInstance(eventi, (EventI **)event, mode);
    }

    return FMOD_ERR_EVENT_NOTFOUND;
}

FMOD_RESULT EventCategoryI::getNumEvents(int *numevents) {
    if (!numevents) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numevents = mEventHead.count();

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::stopAllEvents() {
    FMOD_RESULT result;
    LinkedListNode *current, *next;
    EventI *event;
    int count;

    if (mCategoryHead) {
        current = mCategoryHead->getNodeNext();
        while (current != mCategoryHead) {
            next = current->getNodeNext();

            result = ((EventCategoryI *)current)->stopAllEvents();
            if (result != FMOD_OK) {
                return result;
            }

            current = next;
        }
    }

    current = mEventHead.getNodeNext();
    while (current != &mEventHead) {
        event = (EventI *)current->getNodeData();

        for (count = 0; count < event->mNumInstances; count++) {
            if (event->mInstance[count]) {
                event->mInstance[count]->stop();
            }
        }

        current = current->getNodeNext();
    }

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::setVolume(float volume) {
    FMOD_RESULT result;

    if (volume > 1.0f) {
        volume = 1.0f;
    }
    if (volume < 0) {
        volume = 0;
    }

    mVolume = volume;

    if (mChannelGroup) {
        result = mChannelGroup->setVolume(mVolume);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::getVolume(float *volume) {
    if (!volume) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *volume = mVolume;

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::setPitch(float pitch, FMOD_EVENT_PITCHUNITS units) {
    FMOD_RESULT result;
    ChannelGroup *channelgroup;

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

    mPitch = pitch;

    channelgroup = mChannelGroup;
    if (channelgroup) {
        result = channelgroup->setPitch(FMOD_POW(2.0f, 4.0f * mPitch));
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::getPitch(float *pitch, FMOD_EVENT_PITCHUNITS units) {
    if (!pitch) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *pitch = mPitch;

    switch (units) {
        case FMOD_EVENT_PITCHUNITS_OCTAVES:
            *pitch = 4.0f * *pitch;
            break;
        case FMOD_EVENT_PITCHUNITS_SEMITONES:
            *pitch = 48.0f * *pitch;
            break;
        case FMOD_EVENT_PITCHUNITS_TONES:
            *pitch = 24.0f * *pitch;
            break;
    }

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::setPaused(bool paused) {
    FMOD_RESULT result = FMOD_OK;

    if (mChannelGroup) {
        result = mChannelGroup->setPaused(paused);
    }

    mPaused = paused;

    return result;
}

FMOD_RESULT EventCategoryI::getPaused(bool *paused) {
    if (!paused) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *paused = mPaused;

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::setMute(bool mute) {
    if (mChannelGroup) {
        mChannelGroup->setMute(mute);
    }

    mMute = mute;

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::getMute(bool *mute) {
    if (!mute) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *mute = mMute;

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::getChannelGroup(ChannelGroup **channelgroup) {
    if (!channelgroup) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *channelgroup = mChannelGroup;

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::setUserData(void *userdata) {
    mUserData = userdata;

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::getUserData(void **userdata) {
    if (!userdata) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *userdata = mUserData;

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::addEffectEvent(Event *event) {
    FMOD_RESULT result;
    EventI *eventi;
    LinkedListNode *node, *current, *found;

    result = EventI::validate(event, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    if (!(eventi->mFlags & EVENT_FLAG_EFFECT)) {
        return FMOD_ERR_INVALID_PARAM;
    }

    found = 0;
    current = mEffectEvents;
    while (current) {
        if (current->getNodeData() == eventi) {
            found = current;
            break;
        }

        if (current->getNodeNext() == current) {
            break;
        }

        current = current->getNodeNext();
    }

    if (found) {
        return FMOD_ERR_INVALID_PARAM;
    }

    node = FMOD_Object_Calloc(LinkedListNode, 1347);
    if (!node) {
        return FMOD_ERR_MEMORY;
    }

    node->initNode();
    node->setNodeData(eventi);

    if (mEffectEvents) {
        node->addBefore(mEffectEvents);
    } else {
        mEffectEvents = node;
    }

    if (mChannelGroup) {
        ChannelGroup *parentgroup;
        EventLayer *layer;

        result = mChannelGroup->getParentGroup(&parentgroup);
        if (result != FMOD_OK) {
            return result;
        }

        result = eventi->createDSPNetwork();
        if (result != FMOD_OK) {
            return result;
        }

        layer = (EventLayer *)eventi->mLayerHead.getNodeNext();
        if (!layer) {
            return FMOD_ERR_INTERNAL;
        }

        result = layer->mChannelGroup->addGroup(mChannelGroup);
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

        result = parentgroup->addGroup(eventi->mChannelGroup);
        if (result != FMOD_OK) {
            return result;
        }

        result = eventi->mChannelGroup->setVolume(1.0f);
        if (result != FMOD_OK) {
            return result;
        }

        result = eventi->mChannelGroup->setPitch(1.0f);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventCategoryI::removeEffectEvent(Event *event) {
    FMOD_RESULT result;
    EventI *eventi;
    EventLayer *layer;
    LinkedListNode *current, *found;
    ChannelGroup *parentgroup, *childgroup;
    DSP *dsphead;

    result = EventI::validate(event, &eventi);
    if (result != FMOD_OK) {
        return result;
    }

    if (!(eventi->mFlags & EVENT_FLAG_EFFECT)) {
        return FMOD_ERR_INVALID_PARAM;
    }

    found = 0;
    current = mEffectEvents;
    while (current) {
        if (current->getNodeData() == eventi) {
            found = current;
            break;
        }

        if (current->getNodeNext() == current) {
            break;
        }

        current = current->getNodeNext();
    }

    if (!found) {
        return FMOD_ERR_EVENT_NOTFOUND;
    }

    result = eventi->mChannelGroup->getParentGroup(&parentgroup);
    if (result != FMOD_OK) {
        return result;
    }

    result = g_eventsystemi->mMasterCategory->mChannelGroup->addGroup(eventi->mChannelGroup);
    if (result != FMOD_OK) {
        return result;
    }

    layer = (EventLayer *)eventi->mLayerHead.getNodeNext();
    if (!layer) {
        return FMOD_ERR_INTERNAL;
    }

    result = layer->mChannelGroup->getGroup(0, &childgroup);
    if (result != FMOD_OK) {
        return result;
    }

    result = parentgroup->addGroup(childgroup);
    if (result != FMOD_OK) {
        return result;
    }

    result = eventi->mChannelGroup->getDSPHead(&dsphead);
    if (result != FMOD_OK) {
        return result;
    }

    result = dsphead->disconnectAll(false, true);
    if (result != FMOD_OK) {
        return result;
    }

    if (mEffectEvents == found) {
        if (found->getNodeNext() == found) {
            mEffectEvents = 0;
        } else {
            mEffectEvents = found->getNodeNext();
        }
    }

    found->removeNode();
    FMOD_Memory_Free(found, 1534);

    return FMOD_OK;
}

}  // namespace FMOD
