#ifndef _FMOD_EVENTGROUPI_H
#define _FMOD_EVENTGROUPI_H

#include "fmod_event.h"
#include "fmod_file.h"
#include "fmod_linkedlist.h"

namespace FMOD {

class EventI;
class EventLayer;
class EventProjectI;
class SoundBank;

#define EVENTGROUP_FLAG_LOADING 0x2
#define EVENTGROUP_FLAG_PLAYING 0x1000

class EventGroupI : public EventGroup, public LinkedListNode {
public:
    char *mName;                 // 0x10
    int mIndex;                  // 0x14
    unsigned int mFlags;         // 0x18
    short mNumEventsPlaying;     // 0x1c
    short mLoadCount;            // 0x1e
    FMOD_RESULT mLoadResult;     // 0x20
    EventGroupI *mGroupHead;     // 0x24
    EventGroupI *mParent;        // 0x28
    EventProjectI *mProject;     // 0x2c
    LinkedListNode mEventHead;   // 0x30
    LinkedListNode mUserPropertyHead; // 0x3c
    EventGroupI *mGroup;         // 0x48   memory of the sub groups
    void *mUserData;             // 0x4c
    int mNumSoundBanks;          // 0x50
    SoundBank **mSoundBank;      // 0x54
    int **mSubSoundIndex;        // 0x58   sub sounds that are used of every bank, ends with -1

    EventGroupI();
    FMOD_RESULT init();
    FMOD_RESULT getEventPtr(const char *name, EventI **event, EventGroupI **group);
    FMOD_RESULT addEvent(EventI *event);
    FMOD_RESULT addGroup(EventGroupI *group);
    FMOD_RESULT buildSoundBankList();
    FMOD_RESULT loadEventDataInternal(FMOD_EVENT_RESOURCE resource, unsigned int mode, EventI *event);
    FMOD_RESULT adjustLoadCount(int delta);
    FMOD_RESULT release(bool freethis);
    FMOD_RESULT createInstances(EventI *event);
    FMOD_RESULT getEventInstance(EventI *event, EventI **instance, unsigned int mode);
    FMOD_RESULT duplicateEvent(EventI *src, EventI **dst);
    FMOD_RESULT load(File *file, unsigned int version);
    FMOD_RESULT loadEnvelopes(File *file, unsigned int version, EventLayer *layer, int numenvelopes);

    virtual FMOD_RESULT getInfo(int *index, char **name);
    virtual FMOD_RESULT loadEventData(FMOD_EVENT_RESOURCE resource = FMOD_EVENT_RESOURCE_STREAMS_AND_SAMPLES, unsigned int mode = FMOD_EVENT_DEFAULT);
    virtual FMOD_RESULT freeEventData(Event *event = 0, bool waituntilready = true);
    virtual FMOD_RESULT getGroup(const char *name, bool cacheevents, EventGroup **group);
    virtual FMOD_RESULT getGroupByIndex(int index, bool cacheevents, EventGroup **group);
    virtual FMOD_RESULT getParentGroup(EventGroup **group);
    virtual FMOD_RESULT getParentProject(EventProject **project);
    virtual FMOD_RESULT getNumGroups(int *numgroups);
    virtual FMOD_RESULT getEvent(const char *name, unsigned int mode, Event **event);
    virtual FMOD_RESULT getEventByIndex(int index, unsigned int mode, Event **event);
    virtual FMOD_RESULT getNumEvents(int *numevents);
    virtual FMOD_RESULT getProperty(const char *propertyname, void *value);
    virtual FMOD_RESULT getPropertyByIndex(int propertyindex, void *value);
    virtual FMOD_RESULT getNumProperties(int *numproperties);
    virtual FMOD_RESULT getState(unsigned int *state);
    virtual FMOD_RESULT setUserData(void *userdata);
    virtual FMOD_RESULT getUserData(void **userdata);
    virtual ~EventGroupI() {}
};

}  // namespace FMOD

#endif
