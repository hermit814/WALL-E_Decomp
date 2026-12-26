#ifndef _FMOD_EVENT_H
#define _FMOD_EVENT_H

#include "fmod_hpp.h"

/* public part of the event API */

struct FMOD_EVENT;

typedef enum {
    FMOD_EVENT_PITCHUNITS_RAW,
    FMOD_EVENT_PITCHUNITS_OCTAVES,
    FMOD_EVENT_PITCHUNITS_SEMITONES,
    FMOD_EVENT_PITCHUNITS_TONES,
    FMOD_EVENT_PITCHUNITS_FORCEINT = 65536
} FMOD_EVENT_PITCHUNITS;

typedef enum {
    FMOD_EVENT_RESOURCE_STREAMS_AND_SAMPLES,
    FMOD_EVENT_RESOURCE_STREAMS,
    FMOD_EVENT_RESOURCE_SAMPLES,
    FMOD_EVENT_RESOURCE_FORCEINT = 65536
} FMOD_EVENT_RESOURCE;

typedef enum {
    FMOD_EVENT_CALLBACKTYPE_SYNCPOINT,
    FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_START,
    FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_END,
    FMOD_EVENT_CALLBACKTYPE_STOLEN,
    FMOD_EVENT_CALLBACKTYPE_EVENTFINISHED,
    FMOD_EVENT_CALLBACKTYPE_NET_MODIFIED,
    FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_CREATE,
    FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_RELEASE,
    FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_INFO,
    FMOD_EVENT_CALLBACKTYPE_EVENTSTARTED,
    FMOD_EVENT_CALLBACKTYPE_SOUNDDEF_SELECTINDEX,
    FMOD_EVENT_CALLBACKTYPE_FORCEINT = 65536
} FMOD_EVENT_CALLBACKTYPE;

typedef enum {
    FMOD_EVENTPROPERTY_NAME,                          // char *
    FMOD_EVENTPROPERTY_VOLUME,                        // float
    FMOD_EVENTPROPERTY_VOLUMERANDOMIZATION,           // float
    FMOD_EVENTPROPERTY_PITCH,                         // float
    FMOD_EVENTPROPERTY_PITCH_OCTAVES,                 // float
    FMOD_EVENTPROPERTY_PITCH_SEMITONES,               // float
    FMOD_EVENTPROPERTY_PITCH_TONES,                   // float
    FMOD_EVENTPROPERTY_PITCHRANDOMIZATION,            // float
    FMOD_EVENTPROPERTY_PITCHRANDOMIZATION_OCTAVES,    // float
    FMOD_EVENTPROPERTY_PITCHRANDOMIZATION_SEMITONES,  // float
    FMOD_EVENTPROPERTY_PITCHRANDOMIZATION_TONES,      // float
    FMOD_EVENTPROPERTY_PRIORITY,                      // int
    FMOD_EVENTPROPERTY_MAX_PLAYBACKS,                 // int
    FMOD_EVENTPROPERTY_MAX_PLAYBACKS_BEHAVIOR,        // int, 1 = steal oldest ... 5 = just fail if quietest
    FMOD_EVENTPROPERTY_MODE,                          // FMOD_MODE
    FMOD_EVENTPROPERTY_3D_ROLLOFF,                    // FMOD_MODE
    FMOD_EVENTPROPERTY_3D_MINDISTANCE,                // float
    FMOD_EVENTPROPERTY_3D_MAXDISTANCE,                // float
    FMOD_EVENTPROPERTY_3D_POSITION,                   // FMOD_MODE
    FMOD_EVENTPROPERTY_3D_CONEINSIDEANGLE,            // float
    FMOD_EVENTPROPERTY_3D_CONEOUTSIDEANGLE,           // float
    FMOD_EVENTPROPERTY_3D_CONEOUTSIDEVOLUME,          // float
    FMOD_EVENTPROPERTY_3D_DOPPLERSCALE,               // float
    FMOD_EVENTPROPERTY_3D_SPEAKERSPREAD,              // float
    FMOD_EVENTPROPERTY_3D_PANLEVEL,                   // float
    FMOD_EVENTPROPERTY_SPEAKER_L,                     // float
    FMOD_EVENTPROPERTY_SPEAKER_C,                     // float
    FMOD_EVENTPROPERTY_SPEAKER_R,                     // float
    FMOD_EVENTPROPERTY_SPEAKER_LS,                    // float
    FMOD_EVENTPROPERTY_SPEAKER_RS,                    // float
    FMOD_EVENTPROPERTY_SPEAKER_LR,                    // float
    FMOD_EVENTPROPERTY_SPEAKER_RR,                    // float
    FMOD_EVENTPROPERTY_SPEAKER_SUB,                   // float
    FMOD_EVENTPROPERTY_REVERBWETLEVEL,                // float
    FMOD_EVENTPROPERTY_ONESHOT,                       // int
    FMOD_EVENTPROPERTY_FADEIN,                        // int, ms
    FMOD_EVENTPROPERTY_FADEOUT,                       // int, ms
    FMOD_EVENTPROPERTY_REVERBDRYLEVEL,                // float
    FMOD_EVENTPROPERTY_TIMEOFFSET,                    // float
    FMOD_EVENTPROPERTY_SPAWNINTENSITY,                // float
    FMOD_EVENTPROPERTY_SPAWNINTENSITY_RANDOMIZATION,  // float
    FMOD_EVENTPROPERTY_WII_CONTROLLERSPEAKERS,        // int, -1 = off
    FMOD_EVENTPROPERTY_3D_POSRANDOMIZATION,           // unsigned int
    FMOD_EVENTPROPERTY_USER_BASE                      // the user's own properties start here
} FMOD_EVENT_PROPERTY;

typedef FMOD_RESULT (*FMOD_EVENT_CALLBACK)(FMOD_EVENT *event, FMOD_EVENT_CALLBACKTYPE type, void *param1, void *param2, void *userdata);

#define FMOD_EVENT_INIT_NORMAL 0x00000000
#define FMOD_EVENT_INIT_USER_ASSETMANAGER 0x00000001
#define FMOD_EVENT_INIT_FAIL_ON_MAXSTREAMS 0x00000002
#define FMOD_EVENT_INIT_DONTUSENAMES 0x00000004

#define FMOD_EVENT_DEFAULT 0x00000000
#define FMOD_EVENT_NONBLOCKING 0x00000001
#define FMOD_EVENT_ERROR_ON_DISKACCESS 0x00000002
#define FMOD_EVENT_INFOONLY 0x00000004

#define FMOD_EVENT_STATE_READY 0x00000001
#define FMOD_EVENT_STATE_LOADING 0x00000002
#define FMOD_EVENT_STATE_ERROR 0x00000004
#define FMOD_EVENT_STATE_PLAYING 0x00000008
#define FMOD_EVENT_STATE_CHANNELSACTIVE 0x00000010
#define FMOD_EVENT_STATE_INFOONLY 0x00000020
#define FMOD_EVENT_STATE_STARVING 0x00000040

typedef struct {
    const char *name;             // 0x0
    int streamrefcnt;             // 0x4
    int samplerefcnt;             // 0x8
    int numstreams;               // 0xc
    int maxstreams;               // 0x10
    int streamsinuse;             // 0x14
    unsigned int streammemory;    // 0x18
    unsigned int samplememory;    // 0x1c
} FMOD_EVENT_WAVEBANKINFO;

typedef struct {
    int numevents;                          // 0x0
    unsigned int eventmemory;               // 0x4
    int numinstances;                       // 0x8
    unsigned int instancememory;            // 0xc
    unsigned int dspmemory;                 // 0x10
    int numwavebanks;                       // 0x14
    FMOD_EVENT_WAVEBANKINFO *wavebankinfo;  // 0x18
    int numplayingevents;                   // 0x1c
    FMOD_EVENT **playingevents;             // 0x20
} FMOD_EVENT_SYSTEMINFO;

typedef struct {
    unsigned int size;                    // 0x0
    char *encryptionkey;                  // 0x4
    float sounddefentrylimit;             // 0x8
    unsigned int loadfrommemory_length;   // 0xc
} FMOD_EVENT_LOADINFO;

struct FMOD_EVENT_INFO;

namespace FMOD {

class ChannelGroup;
class EventGroup;
class EventParameter;

class Event {
public:
    FMOD_RESULT start();
    FMOD_RESULT stop(bool immediate = false);
    FMOD_RESULT getParameter(const char *name, EventParameter **parameter);
    FMOD_RESULT getProperty(const char *propertyname, void *value, bool this_instance = false);
    FMOD_RESULT setVolume(float volume);
    FMOD_RESULT setPaused(bool paused);
    FMOD_RESULT set3DAttributes(const FMOD_VECTOR *position, const FMOD_VECTOR *velocity, const FMOD_VECTOR *orientation = 0);
    FMOD_RESULT getState(unsigned int *state);
    FMOD_RESULT setCallback(FMOD_EVENT_CALLBACK callback, void *userdata);
    FMOD_RESULT getParentGroup(EventGroup **group);
    FMOD_RESULT getChannelGroup(ChannelGroup **channelgroup);
};

class EventParameter {
public:
    FMOD_RESULT getInfo(int *index, char **name);
    FMOD_RESULT getRange(float *rangemin, float *rangemax);
    FMOD_RESULT setValue(float value);
    FMOD_RESULT getValue(float *value);
    FMOD_RESULT setVelocity(float value);
    FMOD_RESULT getVelocity(float *value);
    FMOD_RESULT setSeekSpeed(float value);
    FMOD_RESULT getSeekSpeed(float *value);
    FMOD_RESULT setUserData(void *userdata);
    FMOD_RESULT getUserData(void **userdata);
    FMOD_RESULT keyOff();
};

class EventProject;
class EventReverb;

class EventCategory {
public:
    virtual FMOD_RESULT getInfo(int *index, char **name) = 0;
    virtual FMOD_RESULT getCategory(const char *name, EventCategory **category) = 0;
    virtual FMOD_RESULT getCategoryByIndex(int index, EventCategory **category) = 0;
    virtual FMOD_RESULT getNumCategories(int *numcategories) = 0;
    virtual FMOD_RESULT getEventByIndex(int index, unsigned int mode, Event **event) = 0;
    virtual FMOD_RESULT getNumEvents(int *numevents) = 0;
    virtual FMOD_RESULT stopAllEvents() = 0;
    virtual FMOD_RESULT setVolume(float volume) = 0;
    virtual FMOD_RESULT getVolume(float *volume) = 0;
    virtual FMOD_RESULT setPitch(float pitch, FMOD_EVENT_PITCHUNITS units = FMOD_EVENT_PITCHUNITS_RAW) = 0;
    virtual FMOD_RESULT getPitch(float *pitch, FMOD_EVENT_PITCHUNITS units = FMOD_EVENT_PITCHUNITS_RAW) = 0;
    virtual FMOD_RESULT setPaused(bool paused) = 0;
    virtual FMOD_RESULT getPaused(bool *paused) = 0;
    virtual FMOD_RESULT setMute(bool mute) = 0;
    virtual FMOD_RESULT getMute(bool *mute) = 0;
    virtual FMOD_RESULT getChannelGroup(ChannelGroup **channelgroup) = 0;
    virtual FMOD_RESULT setUserData(void *userdata) = 0;
    virtual FMOD_RESULT getUserData(void **userdata) = 0;

    virtual ~EventCategory() {}
};

class EventGroup {
public:
    virtual FMOD_RESULT getInfo(int *index, char **name) = 0;
    virtual FMOD_RESULT loadEventData(FMOD_EVENT_RESOURCE resource = FMOD_EVENT_RESOURCE_STREAMS_AND_SAMPLES, unsigned int mode = FMOD_EVENT_DEFAULT) = 0;
    virtual FMOD_RESULT freeEventData(Event *event = 0, bool waituntilready = true) = 0;
    virtual FMOD_RESULT getGroup(const char *name, bool cacheevents, EventGroup **group) = 0;
    virtual FMOD_RESULT getGroupByIndex(int index, bool cacheevents, EventGroup **group) = 0;
    virtual FMOD_RESULT getParentGroup(EventGroup **group) = 0;
    virtual FMOD_RESULT getParentProject(EventProject **project) = 0;
    virtual FMOD_RESULT getNumGroups(int *numgroups) = 0;
    virtual FMOD_RESULT getEvent(const char *name, unsigned int mode, Event **event) = 0;
    virtual FMOD_RESULT getEventByIndex(int index, unsigned int mode, Event **event) = 0;
    virtual FMOD_RESULT getNumEvents(int *numevents) = 0;
    virtual FMOD_RESULT getProperty(const char *propertyname, void *value) = 0;
    virtual FMOD_RESULT getPropertyByIndex(int propertyindex, void *value) = 0;
    virtual FMOD_RESULT getNumProperties(int *numproperties) = 0;
    virtual FMOD_RESULT getState(unsigned int *state) = 0;
    virtual FMOD_RESULT setUserData(void *userdata) = 0;
    virtual FMOD_RESULT getUserData(void **userdata) = 0;

    virtual ~EventGroup() {}
};

class EventProject {
public:
    virtual FMOD_RESULT release() = 0;
    virtual FMOD_RESULT getInfo(int *index, char **name) = 0;
    virtual FMOD_RESULT getGroup(const char *name, bool cacheevents, EventGroup **group) = 0;
    virtual FMOD_RESULT getGroupByIndex(int index, bool cacheevents, EventGroup **group) = 0;
    virtual FMOD_RESULT getNumGroups(int *numgroups) = 0;
    virtual FMOD_RESULT getEvent(const char *name, unsigned int mode, Event **event) = 0;
    virtual FMOD_RESULT getEventByProjectID(unsigned int projectid, unsigned int mode, Event **event) = 0;
    virtual FMOD_RESULT getNumEvents(int *numevents) = 0;
    virtual FMOD_RESULT setUserData(void *userdata) = 0;
    virtual FMOD_RESULT getUserData(void **userdata) = 0;

    virtual ~EventProject() {}
};

class EventSystem {
public:
    virtual FMOD_RESULT init(int maxchannels, FMOD_INITFLAGS flags, void *extradriverdata, unsigned int eventflags = FMOD_EVENT_INIT_NORMAL) = 0;
    virtual FMOD_RESULT release() = 0;
    virtual FMOD_RESULT update() = 0;
    virtual FMOD_RESULT setMediaPath(const char *path) = 0;
    virtual FMOD_RESULT setPluginPath(const char *path) = 0;
    virtual FMOD_RESULT getVersion(unsigned int *version) = 0;
    virtual FMOD_RESULT getInfo(FMOD_EVENT_SYSTEMINFO *info) = 0;
    virtual FMOD_RESULT getSystemObject(System **system) = 0;
    virtual FMOD_RESULT load(const char *name_or_data, FMOD_EVENT_LOADINFO *loadinfo, EventProject **project) = 0;
    virtual FMOD_RESULT unload() = 0;
    virtual FMOD_RESULT getProject(const char *name, EventProject **project) = 0;
    virtual FMOD_RESULT getProjectByIndex(int index, EventProject **project) = 0;
    virtual FMOD_RESULT getNumProjects(int *numprojects) = 0;
    virtual FMOD_RESULT getCategory(const char *name, EventCategory **category) = 0;
    virtual FMOD_RESULT getCategoryByIndex(int index, EventCategory **category) = 0;
    virtual FMOD_RESULT getNumCategories(int *numcategories) = 0;
    virtual FMOD_RESULT getGroup(const char *name, bool cacheevents, EventGroup **group) = 0;
    virtual FMOD_RESULT getEvent(const char *name, unsigned int mode, Event **event) = 0;
    virtual FMOD_RESULT getEventBySystemID(unsigned int systemid, unsigned int mode, Event **event) = 0;
    virtual FMOD_RESULT getNumEvents(int *numevents) = 0;
    virtual FMOD_RESULT setReverbProperties(const FMOD_REVERB_PROPERTIES *prop) = 0;
    virtual FMOD_RESULT getReverbProperties(FMOD_REVERB_PROPERTIES *prop) = 0;
    virtual FMOD_RESULT getReverbPreset(const char *name, FMOD_REVERB_PROPERTIES *prop, int *index = 0) = 0;
    virtual FMOD_RESULT getReverbPresetByIndex(int index, FMOD_REVERB_PROPERTIES *prop, char **name = 0) = 0;
    virtual FMOD_RESULT getNumReverbPresets(int *numpresets) = 0;
    virtual FMOD_RESULT createReverb(EventReverb **reverb) = 0;
    virtual FMOD_RESULT setReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop) = 0;
    virtual FMOD_RESULT getReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop) = 0;
    virtual FMOD_RESULT set3DNumListeners(int numlisteners) = 0;
    virtual FMOD_RESULT get3DNumListeners(int *numlisteners) = 0;
    virtual FMOD_RESULT set3DListenerAttributes(int listener, const FMOD_VECTOR *pos, const FMOD_VECTOR *vel, const FMOD_VECTOR *forward, const FMOD_VECTOR *up) = 0;
    virtual FMOD_RESULT get3DListenerAttributes(int listener, FMOD_VECTOR *pos, FMOD_VECTOR *vel, FMOD_VECTOR *forward, FMOD_VECTOR *up) = 0;
    virtual FMOD_RESULT setUserData(void *userdata) = 0;
    virtual FMOD_RESULT getUserData(void **userdata) = 0;
    virtual FMOD_RESULT registerMemoryFSB(const char *filename, void *fsbdata, unsigned int fsbdatalen, bool loadintorsx = false) = 0;
    virtual FMOD_RESULT unregisterMemoryFSB(const char *filename) = 0;

    virtual ~EventSystem() {}
};

class EventReverb {
public:
    virtual FMOD_RESULT release() = 0;
    virtual FMOD_RESULT set3DAttributes(const FMOD_VECTOR *position, float mindistance, float maxdistance) = 0;
    virtual FMOD_RESULT get3DAttributes(FMOD_VECTOR *position, float *mindistance, float *maxdistance) = 0;
    virtual FMOD_RESULT setProperties(const FMOD_REVERB_PROPERTIES *props) = 0;
    virtual FMOD_RESULT getProperties(FMOD_REVERB_PROPERTIES *props) = 0;
    virtual FMOD_RESULT setActive(bool active) = 0;
    virtual FMOD_RESULT getActive(bool *active) = 0;
    virtual FMOD_RESULT setUserData(void *userdata) = 0;
    virtual FMOD_RESULT getUserData(void **userdata) = 0;

    virtual ~EventReverb() {}
};

FMOD_RESULT EventSystem_CreateInternal(EventSystem **eventsystem, System *system);

}  // namespace FMOD

#endif
