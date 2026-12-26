#ifndef _FMOD_EVENTSYSTEMI_H
#define _FMOD_EVENTSYSTEMI_H

#include "fmod_event.h"
#include "fmod_file.h"
#include "fmod_linkedlist.h"

namespace FMOD {

class EventCategoryI;
class EventGroupI;
class EventI;
class EventParameterI;
class EventProjectI;
class ReverbDef;
class SoundBank;
class SoundDef;
class SoundDefDef;

#define EVENTSYSTEM_FLAG_NORMAL 0x1
#define EVENTSYSTEM_FLAG_AUDITION 0x2
#define EVENTSYSTEM_FLAG_MODEMASK 0x3
#define EVENTSYSTEM_FLAG_DONTUSENAMES 0x4

/* sound bank that the user has registered with registerMemoryFSB */
class MemoryFSB : public LinkedListNode {
public:
    char mName[256];       // 0xc
    void *mData;           // 0x10c
    unsigned int mLength;  // 0x110
};

class EventSystemI : public EventSystem, public LinkedListNode {
public:
    System *mSystem;                         // 0x10
    char *mMediaPath;                        // 0x14
    char *mPluginPath;                       // 0x18
    unsigned int mLastTime;                  // 0x1c
    char **mDSPName;                         // 0x20
    int mNumDSPs;                            // 0x24
    int unk28;                               // 0x28
    int unk2c;                               // 0x2c
    int unk30;                               // 0x30
    int mNextEventID;                        // 0x34
    int mNumEvents;                          // 0x38
    unsigned int mEventTableSize;            // 0x3c
    EventI **mEventTable;                    // 0x40
    LinkedListNode mSoundBankHead;           // 0x44
    LinkedListNode mSoundDefHead;            // 0x50
    LinkedListNode mReverbDefHead;           // 0x5c
    LinkedListNode mReverbHead;              // 0x68
    LinkedListNode mProjectHead;             // 0x74
    LinkedListNode mMemoryFSBHead;           // 0x80
    LinkedListNode unk8c;                    // 0x8c
    EventCategoryI *mMasterCategory;         // 0x98
    EventCategoryI *mMusicCategory;          // 0x9c
    ChannelGroup *mMusicChannelGroup;        // 0xa0
    unsigned int mFlags;                     // 0xa4
    unsigned int mEventInitFlags;            // 0xa8
    FMOD_INITFLAGS mInitFlags;               // 0xac
    int mDefaultMaxStreams;                  // 0xb0
    unsigned int mEventMemory;               // 0xb4
    unsigned int mInstanceMemory;            // 0xb8
    unsigned int mDSPMemory;                 // 0xbc
    FMOD_EVENT_WAVEBANKINFO *mWavebankInfo;  // 0xc0
    unsigned int mWavebankInfoSize;          // 0xc4
    int mProjectNumEvents;                   // 0xc8
    void *mUserData;                         // 0xcc
    int *mSubSoundList;                      // 0xd0   work buffer of EventGroupI::buildSoundBankList
    int mSubSoundListSize;                   // 0xd4

    EventSystemI();
    FMOD_RESULT getReverbDef(const char *name, ReverbDef **reverbdef, int *index);
    FMOD_RESULT getReverbDef(int index, ReverbDef **reverbdef);
    FMOD_RESULT clearReverb();
    FMOD_RESULT getInMemoryFSB(const char *filename, void **data, unsigned int *length);
    Event *createEventHandle(EventI *event, unsigned int mode);
    EventParameter *createEventParameterHandle(EventParameterI *parameter);
    EventProjectI *getProjectPtr(const char *name);
    FMOD_RESULT getSoundMemoryUsed(Sound *sound, unsigned int *memoryused);

    virtual FMOD_RESULT init(int maxchannels, FMOD_INITFLAGS flags, void *extradriverdata, unsigned int eventflags = FMOD_EVENT_INIT_NORMAL);
    virtual FMOD_RESULT release();
    virtual FMOD_RESULT update();
    virtual FMOD_RESULT setMediaPath(const char *path);
    virtual FMOD_RESULT setPluginPath(const char *path);
    virtual FMOD_RESULT getVersion(unsigned int *version);
    virtual FMOD_RESULT getInfo(FMOD_EVENT_SYSTEMINFO *info);
    virtual FMOD_RESULT getSystemObject(System **system);
    virtual FMOD_RESULT load(const char *name_or_data, FMOD_EVENT_LOADINFO *loadinfo, EventProject **project);
    virtual FMOD_RESULT unload();
    virtual FMOD_RESULT getProject(const char *name, EventProject **project);
    virtual FMOD_RESULT getProjectByIndex(int index, EventProject **project);
    virtual FMOD_RESULT getNumProjects(int *numprojects);
    virtual FMOD_RESULT getCategory(const char *name, EventCategory **category);
    virtual FMOD_RESULT getCategoryByIndex(int index, EventCategory **category);
    virtual FMOD_RESULT getNumCategories(int *numcategories);
    virtual FMOD_RESULT getGroup(const char *name, bool cacheevents, EventGroup **group);
    virtual FMOD_RESULT getEvent(const char *name, unsigned int mode, Event **event);
    virtual FMOD_RESULT getEventBySystemID(unsigned int systemid, unsigned int mode, Event **event);
    virtual FMOD_RESULT getNumEvents(int *numevents);
    virtual FMOD_RESULT setReverbProperties(const FMOD_REVERB_PROPERTIES *prop);
    virtual FMOD_RESULT getReverbProperties(FMOD_REVERB_PROPERTIES *prop);
    virtual FMOD_RESULT getReverbPreset(const char *name, FMOD_REVERB_PROPERTIES *prop, int *index = 0);
    virtual FMOD_RESULT getReverbPresetByIndex(int index, FMOD_REVERB_PROPERTIES *prop, char **name = 0);
    virtual FMOD_RESULT getNumReverbPresets(int *numpresets);
    virtual FMOD_RESULT createReverb(EventReverb **reverb);
    virtual FMOD_RESULT setReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop);
    virtual FMOD_RESULT getReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop);
    virtual FMOD_RESULT set3DNumListeners(int numlisteners);
    virtual FMOD_RESULT get3DNumListeners(int *numlisteners);
    virtual FMOD_RESULT set3DListenerAttributes(int listener, const FMOD_VECTOR *pos, const FMOD_VECTOR *vel, const FMOD_VECTOR *forward, const FMOD_VECTOR *up);
    virtual FMOD_RESULT get3DListenerAttributes(int listener, FMOD_VECTOR *pos, FMOD_VECTOR *vel, FMOD_VECTOR *forward, FMOD_VECTOR *up);
    virtual FMOD_RESULT setUserData(void *userdata);
    virtual FMOD_RESULT getUserData(void **userdata);
    virtual FMOD_RESULT registerMemoryFSB(const char *filename, void *fsbdata, unsigned int fsbdatalen, bool loadintorsx = false);
    virtual FMOD_RESULT unregisterMemoryFSB(const char *filename);
    virtual ~EventSystemI() {}
    virtual FMOD_RESULT loadPlugins();
    virtual FMOD_RESULT dereferenceSoundnames(EventGroupI *group, SoundDef *firstsounddef, int version);
    virtual FMOD_RESULT createDSPByName(const char *name, DSP **dsp);
    virtual FMOD_RESULT getSoundbank(const char *name, SoundBank **soundbank);
    virtual FMOD_RESULT getSoundDef(const char *name, SoundDef **sounddef);
    virtual FMOD_RESULT releaseSoundDefs(EventProjectI *project);
    virtual FMOD_RESULT releaseSoundBanks(EventProjectI *project);
    virtual bool getMute() { return false; }
    virtual FMOD_RESULT rebuildEventTable();
    virtual FMOD_RESULT createEventTable(EventGroupI *group);
    virtual int getEventID();
    virtual FMOD_RESULT setFlags(unsigned int flags);
    virtual FMOD_RESULT countEvents(EventGroupI *group, int *numevents, int *numinstances);
    virtual FMOD_RESULT readSoundDefDef(File *file, unsigned int version, SoundDefDef *sounddefdef);
};

extern EventSystemI *g_eventsystemi;

}  // namespace FMOD

/* memory of the event system, counted for EventSystem::getInfo */
void *ES_Memory_Alloc(unsigned int size, unsigned int *counter, const char *file, int line);
void *ES_Memory_Calloc(unsigned int size, unsigned int *counter, const char *file, int line);
void ES_Memory_Free(void *ptr, unsigned int *counter, const char *file, int line);
char *ES_strdup(const char *string, unsigned int *counter);

#define FMOD_ES_Memory_Alloc(size, line) ES_Memory_Alloc(size, &g_eventsystemi->mEventMemory, FMOD_FILE, line)
#define FMOD_ES_Memory_Calloc(size, line) ES_Memory_Calloc(size, &g_eventsystemi->mEventMemory, FMOD_FILE, line)
#define FMOD_ES_Memory_Free(ptr, line) ES_Memory_Free(ptr, &g_eventsystemi->mEventMemory, FMOD_FILE, line)
#define FMOD_ES_Strdup(string) ES_strdup(string, &g_eventsystemi->mEventMemory)
#define FMOD_ES_Object_Alloc(type, line) new (FMOD_ES_Memory_Alloc(sizeof(type), line)) type
#define FMOD_ES_Object_Calloc(type, line) new (FMOD_ES_Memory_Calloc(sizeof(type), line)) type
#define FMOD_ES_Instance_Calloc(size, line) ES_Memory_Calloc(size, &g_eventsystemi->mInstanceMemory, FMOD_FILE, line)
#define FMOD_ES_Instance_Free(ptr, line) ES_Memory_Free(ptr, &g_eventsystemi->mInstanceMemory, FMOD_FILE, line)

#endif
