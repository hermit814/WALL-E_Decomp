#pragma legacy_struct_alignment on

#include "fmod_eventprojecti.h"
#include "fmod_eventgroupi.h"
#include "fmod_eventi.h"
#include "fmod_eventsystemi.h"
#include "fmod_os.h"
#include "fmod_reverbdef.h"
#include "fmod_simplemempool.h"

#define FMOD_FILE "fmod_eventprojecti.cpp"

namespace FMOD {

EventProjectI::EventProjectI() {
    init();
}

FMOD_RESULT EventProjectI::init() {
    mName = 0;
    unk14 = 0;
    mNumEvents = 0;
    mEventTable = 0;
    unk2c = 0;
    mMemPool = 0;
    mSoundBank = 0;
    mGroup = 0;
    mSoundDef = 0;
    mSoundDefDef = 0;
    mUserData = 0;
    mSystem = 0;

    mPlayingEventHead.initNode();

    return FMOD_OK;
}

FMOD_RESULT EventProjectI::createEventTable(unsigned int numevents, EventGroupI *group) {
    FMOD_RESULT result;

    if (!group) {
        mNumEvents = 0;
        mEventTable = (EventI **)FMOD_ES_Memory_Calloc(numevents * sizeof(EventI *), 166);
        if (!mEventTable) {
            return FMOD_ERR_MEMORY;
        }

        LinkedListNode *current = mGroupHead.getNodeNext();

        while (current != &mGroupHead) {
            result = createEventTable(0, (EventGroupI *)current);
            if (result != FMOD_OK) {
                return result;
            }

            current = current->getNodeNext();
        }
    } else {
        LinkedListNode *current = group->mEventHead.getNodeNext();

        while (current != &group->mEventHead) {
            mEventTable[mNumEvents] = (EventI *)current;
            mEventTable[mNumEvents]->mProjectID = mNumEvents;
            mNumEvents++;

            current = current->getNodeNext();
        }

        if (group->mGroupHead) {
            LinkedListNode *current = group->mGroupHead->getNodeNext();

            while (current != group->mGroupHead) {
                result = createEventTable(0, (EventGroupI *)current);
                if (result != FMOD_OK) {
                    return result;
                }

                current = current->getNodeNext();
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventProjectI::release() {
    FMOD_RESULT result;
    ReverbDef *reverbdef, *next;

    LinkedListNode *current = mGroupHead.getNodeNext();
    while (current != &mGroupHead) {
        EventGroupI *group = (EventGroupI *)current;

        current = current->getNodeNext();

        result = group->release(false);
        if (result != FMOD_OK) {
            return result;
        }
    }

    if (mName) {
        FMOD_ES_Memory_Free(mName, 242);
    }

    if (mEventTable) {
        FMOD_ES_Memory_Free(mEventTable, 247);
    }

    result = g_eventsystemi->releaseSoundDefs(this);
    if (result != FMOD_OK) {
        return result;
    }

    result = g_eventsystemi->releaseSoundBanks(this);
    if (result != FMOD_OK) {
        return result;
    }

    if (mSoundBank) {
        FMOD_ES_Memory_Free(mSoundBank, 264);
    }

    if (mGroup) {
        FMOD_ES_Memory_Free(mGroup, 269);
    }

    if (mSoundDef) {
        FMOD_ES_Memory_Free(mSoundDef, 274);
    }

    if (mSoundDefDef) {
        FMOD_ES_Memory_Free(mSoundDefDef, 279);
    }

    if (mMemPool) {
        mMemPool->release();
    }

    reverbdef = (ReverbDef *)mSystem->mReverbDefHead.getNodeNext();
    while (reverbdef != &mSystem->mReverbDefHead) {
        next = (ReverbDef *)reverbdef->getNodeNext();

        if (reverbdef->mProject == this) {
            reverbdef->release();
        }

        reverbdef = next;
    }

    g_eventsystemi->mNumEvents -= mNumEvents;

    removeNode();

    FMOD_ES_Memory_Free(this, 302);

    result = g_eventsystemi->rebuildEventTable();
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT EventProjectI::getInfo(int *index, char **name) {
    if (name) {
        *name = mName;
    }

    if (index) {
        *index = g_eventsystemi->mProjectHead.getNodeIndex(this);
    }

    return FMOD_OK;
}

FMOD_RESULT EventProjectI::getGroup(const char *name, bool cacheevents, EventGroup **group) {
    FMOD_RESULT result;
    int length;

    if (!name || !group) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *group = 0;

    const char *start = name;
    if (*start == '/') {
        start++;
    }

    const char *end = start;
    while (*end && *end != '/') {
        end++;
    }
    length = end - start;

    LinkedListNode *current = mGroupHead.getNodeNext();
    while (current != &mGroupHead) {
        if (((EventGroupI *)current)->mName && !FMOD_strnicmp(((EventGroupI *)current)->mName, start, length) && !((EventGroupI *)current)->mName[length]) {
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

    return FMOD_ERR_EVENT_NOTFOUND;
}

FMOD_RESULT EventProjectI::getGroupByIndex(int index, bool cacheevents, EventGroup **group) {
    FMOD_RESULT result;

    if (!group) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *group = 0;

    if (mGroupHead.count()) {
        EventGroupI *groupi = (EventGroupI *)mGroupHead.getNodeByIndex(index);

        *group = groupi;

        if (groupi && cacheevents) {
            result = groupi->createInstances(0);
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    return *group ? FMOD_OK : FMOD_ERR_EVENT_NOTFOUND;
}

/* removed by the linker because nothing calls it; name and body are a guess (the file needs a second user of getNodeByIndex) */
EventGroupI *EventProjectI::getGroupPtr(int index) {
    return (EventGroupI *)mGroupHead.getNodeByIndex(index);
}

FMOD_RESULT EventProjectI::getNumGroups(int *numgroups) {
    if (!numgroups) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numgroups = mGroupHead.count();

    return FMOD_OK;
}

FMOD_RESULT EventProjectI::getEvent(const char *name, unsigned int mode, Event **event) {
    FMOD_RESULT result;
    EventGroup *group;
    char path[1024];

    if (!name || !event) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *event = 0;

    int length = FMOD_strlen(name);
    if (!name || length > (int)sizeof(path) - 1) {
        return FMOD_ERR_INVALID_PARAM;
    }

    FMOD_strcpy(path, name);

    int index = length - 1;
    while (index && path[index] != '/') {
        index--;
    }
    if (!index) {
        return FMOD_ERR_EVENT_NOTFOUND;
    }

    path[index] = 0;
    const char *eventname = &path[index + 1];

    result = getGroup(path, false, &group);
    if (result != FMOD_OK) {
        return result;
    }

    result = group->getEvent(eventname, mode, event);
    if (result != FMOD_OK) {
        return result;
    }

    return FMOD_OK;
}

FMOD_RESULT EventProjectI::getEventByProjectID(unsigned int projectid, unsigned int mode, Event **event) {
    if (!event || projectid >= (unsigned int)mNumEvents) {
        return FMOD_ERR_INVALID_PARAM;
    }

    EventI *eventi = mEventTable[projectid];

    if (mode & FMOD_EVENT_INFOONLY) {
        *event = g_eventsystemi->createEventHandle(eventi, mode);
        return FMOD_OK;
    }

    return eventi->mEventGroup->getEventInstance(eventi, (EventI **)event, mode);
}

FMOD_RESULT EventProjectI::getNumEvents(int *numevents) {
    if (!numevents) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *numevents = mNumEvents;

    return FMOD_OK;
}

FMOD_RESULT EventProjectI::setUserData(void *userdata) {
    mUserData = userdata;

    return FMOD_OK;
}

FMOD_RESULT EventProjectI::getUserData(void **userdata) {
    if (!userdata) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *userdata = mUserData;

    return FMOD_OK;
}

}  // namespace FMOD
