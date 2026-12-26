#ifndef _FMOD_EVENTCATEGORYI_H
#define _FMOD_EVENTCATEGORYI_H

#include "fmod_event.h"
#include "fmod_file.h"
#include "fmod_linkedlist.h"

static const char CATEGORY_NAME_MASTER[] = "master";
static const char CATEGORY_NAME_MUSIC[] = "music";

#define EVENTCATEGORY_MAXPLAYBACKS_STEALOLDEST 1
#define EVENTCATEGORY_MAXPLAYBACKS_STEALQUIETEST 2
#define EVENTCATEGORY_MAXPLAYBACKS_JUSTFAIL 3
#define EVENTCATEGORY_MAXPLAYBACKS_JUSTFAILIFQUIETEST 4
#define EVENTCATEGORY_MAXPLAYBACKS_MASK 7

namespace FMOD {

class EventI;

class EventCategoryI : public EventCategory, public LinkedListNode {
public:
    char *mName;                    // 0x10
    int mIndex;                     // 0x14
    bool mPaused;                   // 0x18
    bool mMute;                     // 0x19
    float mVolume;                  // 0x1c
    float mPitch;                   // 0x20
    unsigned int mMaxPlaybacks;     // 0x24
    unsigned short mNumPlaybacks;   // 0x28
    unsigned int mFlags;            // 0x2c
    LinkedListNode mEventHead;      // 0x30
    int unk3c;                      // 0x3c
    LinkedListNode unk40;           // 0x40
    ChannelGroup *mChannelGroup;    // 0x4c
    EventCategoryI *mCategoryHead;  // 0x50
    EventCategoryI *mParent;        // 0x54
    LinkedListNode *mEffectEvents;  // 0x58
    void *mUserData;                // 0x5c

    EventCategoryI();
    FMOD_RESULT init();
    FMOD_RESULT release();
    EventCategoryI *getCategoryPtr(const char *name);
    FMOD_RESULT load(File *file, unsigned int version, EventCategoryI *parent, const char *path);
    FMOD_RESULT mergeCategory(EventCategoryI *category);
    FMOD_RESULT createDSPNetwork(EventCategoryI *parent);
    FMOD_RESULT releaseDSPNetwork();
    FMOD_RESULT addCategory(EventCategoryI *category);
    FMOD_RESULT stealEvent(EventI *event);

    virtual FMOD_RESULT getInfo(int *index, char **name);
    virtual FMOD_RESULT getCategory(const char *name, EventCategory **category);
    virtual FMOD_RESULT getCategoryByIndex(int index, EventCategory **category);
    virtual FMOD_RESULT getNumCategories(int *numcategories);
    virtual FMOD_RESULT getEventByIndex(int index, unsigned int mode, Event **event);
    virtual FMOD_RESULT getNumEvents(int *numevents);
    virtual FMOD_RESULT stopAllEvents();
    virtual FMOD_RESULT setVolume(float volume);
    virtual FMOD_RESULT getVolume(float *volume);
    virtual FMOD_RESULT setPitch(float pitch, FMOD_EVENT_PITCHUNITS units = FMOD_EVENT_PITCHUNITS_RAW);
    virtual FMOD_RESULT getPitch(float *pitch, FMOD_EVENT_PITCHUNITS units = FMOD_EVENT_PITCHUNITS_RAW);
    virtual FMOD_RESULT setPaused(bool paused);
    virtual FMOD_RESULT getPaused(bool *paused);
    virtual FMOD_RESULT setMute(bool mute);
    virtual FMOD_RESULT getMute(bool *mute);
    virtual FMOD_RESULT getChannelGroup(ChannelGroup **channelgroup);
    virtual FMOD_RESULT setUserData(void *userdata);
    virtual FMOD_RESULT getUserData(void **userdata);
    virtual ~EventCategoryI() {}
    virtual FMOD_RESULT addEffectEvent(Event *event);
    virtual FMOD_RESULT removeEffectEvent(Event *event);
};

}  // namespace FMOD

#endif
