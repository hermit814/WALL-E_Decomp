#ifndef _FMOD_EVENTPROJECTI_H
#define _FMOD_EVENTPROJECTI_H

#include "fmod_event.h"
#include "fmod_linkedlist.h"
#include "fmod_simplemempool.h"

namespace FMOD {

class EventGroupI;
class EventI;
class EventSystemI;
class SoundBank;
class SoundDef;
class SoundDefDef;

class EventProjectI : public EventProject, public LinkedListNode {
public:
    char *mName;                // 0x10
    int unk14;                  // 0x14
    LinkedListNode mGroupHead;  // 0x18
    int mNumEvents;             // 0x24
    EventI **mEventTable;       // 0x28
    int unk2c;                  // 0x2c
    SimpleMemPool *mMemPool;    // 0x30
    SoundBank *mSoundBank;      // 0x34   memory of the sound banks
    EventGroupI *mGroup;        // 0x38   memory of the top level groups
    SoundDef *mSoundDef;        // 0x3c   memory of the sound definitions
    SoundDefDef *mSoundDefDef;  // 0x40
    EventSystemI *mSystem;      // 0x44
    void *mUserData;            // 0x48
    LinkedListNode mPlayingEventHead;  // 0x4c

    EventProjectI();
    FMOD_RESULT init();
    EventGroupI *getGroupPtr(int index);
    FMOD_RESULT createEventTable(unsigned int numevents, EventGroupI *group);

    virtual FMOD_RESULT release();
    virtual FMOD_RESULT getInfo(int *index, char **name);
    virtual FMOD_RESULT getGroup(const char *name, bool cacheevents, EventGroup **group);
    virtual FMOD_RESULT getGroupByIndex(int index, bool cacheevents, EventGroup **group);
    virtual FMOD_RESULT getNumGroups(int *numgroups);
    virtual FMOD_RESULT getEvent(const char *name, unsigned int mode, Event **event);
    virtual FMOD_RESULT getEventByProjectID(unsigned int projectid, unsigned int mode, Event **event);
    virtual FMOD_RESULT getNumEvents(int *numevents);
    virtual FMOD_RESULT setUserData(void *userdata);
    virtual FMOD_RESULT getUserData(void **userdata);
    virtual ~EventProjectI() {}
};

}  // namespace FMOD

#endif
