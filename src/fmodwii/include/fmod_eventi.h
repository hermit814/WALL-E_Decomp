#ifndef _FMOD_EVENTI_H
#define _FMOD_EVENTI_H

#include "fmod_event.h"
#include "fmod_eventparameteri.h"
#include "fmod_file.h"
#include "fmod_linkedlist.h"
#include "fmod_math.h"
#include "fmod_simplemempool.h"
#include "fmod_soundbank.h"
#include "fmod_sounddef.h"
#include "fmod_types.h"

extern "C" int rand();

struct FMOD_POINT {
    float x;
    float y;
};

typedef struct FMOD_EVENT_INFO {
    int memoryused;          // 0x0
    int positionms;          // 0x4
    int lengthms;            // 0x8
    int channelsplaying;     // 0xc
    int instancesactive;     // 0x10
    char **wavebanknames;    // 0x14
    unsigned int projectid;  // 0x18
    unsigned int systemid;   // 0x1c
    float audibility;        // 0x20
    int numinstances;        // 0x24
    FMOD_EVENT **instances;  // 0x28
} FMOD_EVENT_INFO;

#define FMOD_EVENT_CALLBACK_DATA(event) (event)->mCallback, (event)->mCallbackUserData

/* names of the built-in effects in the event file */
static const char DSPUNIT_VOLUME_NAME[] = "Volume";
static const char DSPUNIT_PITCH_NAME[] = "Pitch";
static const char DSPUNIT_PAN_NAME[] = "Pan";
static const char DSPUNIT_SURROUNDPAN_NAME[] = "Surround pan";
static const char DSPUNIT_SPEAKERSPREAD_OLDNAME[] = "Speaker spread";
static const char DSPUNIT_SPEAKERSPREAD_NAME[] = "3D Speaker spread";
static const char DSPUNIT_REVERBLEVEL_NAME[] = "Reverb Level";
static const char DSPUNIT_REVERBBALANCE_NAME[] = "Reverb Balance";
static const char DSPUNIT_3DPANLEVEL_NAME[] = "3D Pan Level";
static const char DSPUNIT_TIMEOFFSET_NAME[] = "Time offset";
static const char DSPUNIT_SPAWNINTENSITY_NAME[] = "Spawn Intensity";

static const float DEFAULT_SPEAKERLEVELS[8] = { 1.0f, 1.0f, 0, 0, 0, 0, 0, 0 };

namespace FMOD {

class EventCategoryI;
class EventGroupI;
class EventI;
class EventLayer;

#define EVENT_FLAG_SPEAKERLEVELS 0x4
#define EVENT_FLAG_SURROUNDPAN 0x8
#define EVENT_FLAG_CONECHANGED 0x10
#define EVENT_FLAG_LOADING 0x20
#define EVENT_FLAG_STEALOLDEST 0x100
#define EVENT_FLAG_STEALNEWEST 0x200
#define EVENT_FLAG_STEALQUIETEST 0x400
#define EVENT_FLAG_JUSTFAIL 0x800
#define EVENT_FLAG_PLAYING 0x1000
#define EVENT_FLAG_PAUSED 0x2000
#define EVENT_FLAG_MUTED 0x4000
#define EVENT_FLAG_SOFTWARE 0x8000
#define EVENT_FLAG_STREAMSCREATED 0x10000
#define EVENT_FLAG_ONESHOTSPLAYING 0x40000
#define EVENT_FLAG_ONESHOT 0x80000
#define EVENT_FLAG_FADEOUT 0x100000
#define EVENT_FLAG_FADEIN 0x200000
#define EVENT_FLAG_LOADED 0x400000
#define EVENT_FLAG_JUSTFAILIFQUIETEST 0x800000
#define EVENT_FLAG_ONESHOTFINISHED 0x1000000
#define EVENT_FLAG_RELEASING 0x2000000
#define EVENT_FLAG_EFFECT 0x8000000
#define EVENT_FLAG_MAXSTREAMS 0x10000000
#define EVENT_FLAG_LOADSAMPLES 0x20000000

#define EVENTENVELOPEDEF_FLAG_MUTED 0x1
#define EVENTENVELOPEDEF_FLAG_BYPASSED 0x2
#define EVENTENVELOPEDEF_FLAG_DSP 0x4
#define EVENTENVELOPEDEF_FLAG_VOLUME 0x8
#define EVENTENVELOPEDEF_FLAG_PITCH 0x10
#define EVENTENVELOPEDEF_FLAG_PAN 0x20
#define EVENTENVELOPEDEF_FLAG_TIMEOFFSET 0x40
#define EVENTENVELOPEDEF_FLAG_SURROUNDPAN 0x80
#define EVENTENVELOPEDEF_FLAG_SPEAKERSPREAD 0x100
#define EVENTENVELOPEDEF_FLAG_REVERBLEVEL 0x200
#define EVENTENVELOPEDEF_FLAG_3DPANLEVEL 0x400
#define EVENTENVELOPEDEF_FLAG_REVERBBALANCE 0x800
#define EVENTENVELOPEDEF_FLAG_SPAWNINTENSITY 0x1000
#define EVENTENVELOPEDEF_FLAG_OCCLUSION 0x2000
#define EVENTENVELOPEDEF_FLAG_CACHED 0x4000
#define EVENTENVELOPEDEF_FLAG_CHANNELMIX 0xffff0000  /* one bit per input channel */

#define EVENTENVELOPE_FLAG_CHANGED 0x1

/* EventEnvelopePoint::mCurveShape */
#define EVENTENVELOPE_CURVESHAPE_FLATENDED 0x1
#define EVENTENVELOPE_CURVESHAPE_LINEAR 0x2
#define EVENTENVELOPE_CURVESHAPE_LOG 0x4
#define EVENTENVELOPE_CURVESHAPE_FLATMIDDLE 0x8

#define EVENTSOUND_FLAG_ACTIVE 0x1  /* a spawned sound that is in use */
#define EVENTSOUND_FLAG_LOOP 0x2
#define EVENTSOUND_FLAG_ONESHOT 0x4
#define EVENTSOUND_FLAG_PLAYING 0x8
#define EVENTSOUND_FLAG_KEEPEFFECTS 0x10
#define EVENTSOUND_FLAG_NORETRIGGER 0x20
#define EVENTSOUND_FLAG_PLAYED 0x80
#define EVENTSOUND_FLAG_SPAWNEDONCE 0x100

#define EVENTSOUNDDEF_FLAG_AUTOPITCH 0x100
#define EVENTSOUNDDEF_FLAG_AUTOPITCH_LAYER 0x200  /* follows the parameter of the layer, not the primary one */

class UserProperty : public LinkedListNode {
public:
    char *mName;         // 0xc
    int mType;           // 0x10
    union {
        int mIntValue;
        float mFloatValue;
        char *mStringValue;
    };                   // 0x14

    UserProperty();
    FMOD_RESULT init(UserProperty *src);
    FMOD_RESULT release();
    FMOD_RESULT load(File *file, unsigned int version);
};

class EventEnvelopePoint : public LinkedListNode {
public:
    float mPosition;           // 0xc
    float mValue;              // 0x10
    unsigned int mCurveShape;  // 0x14

    EventEnvelopePoint();
};

class EventEnvelopeDef {
public:
    float mLastPosition;         // 0x0
    float mLastValue;            // 0x4
    unsigned int mFlags;         // 0x8
    int mRefCount;               // 0xc
    char *mName;                 // 0x10
    int mDSPParameter;           // 0x14
    int mParentIndex;            // 0x18
    EventEnvelopeDef *mParent;   // 0x1c
    EventParameterDef *mParameterDef;  // 0x20   index of the parameter while loading
    LinkedListNode mPointHead;   // 0x24
    int mMappingMethod;          // 0x30

    EventEnvelopeDef();
    FMOD_RESULT init(System *system);
    FMOD_RESULT release();
    FMOD_RESULT getValue(float position, float *value);
};

class EventEnvelope : public LinkedListNode {
public:
    EventEnvelopeDef *mEnvelopeDef;  // 0xc
    EventEnvelope *mParent;          // 0x10
    DSP *mDSP;                       // 0x14
    EventParameterI *mParameter;     // 0x18
    unsigned short mFlags;           // 0x1c

    EventEnvelope();
    FMOD_RESULT init(EventEnvelopeDef *envelopedef);
    FMOD_RESULT release();
};

class EventSoundDef {
public:
    int mRefCount;         // 0x0
    SoundDef *mSoundDef;   // 0x4
    char *mName;           // 0x8
    float mStart;          // 0xc
    float mLength;         // 0x10
    float mVolume;               // 0x14
    float mFadeInLength;         // 0x18   part of mLength
    float mFadeOutLength;        // 0x1c
    float mAutoPitchReference;   // 0x20
    float mAutoPitchAtZero;      // 0x24
    float mFineTune;             // 0x28
    int mLoopCount;        // 0x2c
    unsigned int mFlags;   // 0x30

    EventSoundDef();
    FMOD_RESULT init();
    FMOD_RESULT release();
};

class EventSound : public LinkedListNode {
public:
    EventSoundDef *mEventSoundDef;  // 0xc
    EventLayer *mLayer;             // 0x10
    unsigned int mFlags;            // 0x14
    Sound *mSound;                  // 0x18
    bool mLoading;                  // 0x1c
    DSP *mDSP;                      // 0x20
    Channel *mChannel;              // 0x24
    Channel *mLastChannel;          // 0x28   channel that the last values were set for
    int mNextEntry;                 // 0x2c
    int mCurrentEntry;              // 0x30
    int mSequentialEntry;           // 0x34
    int *mShuffleList;              // 0x38
    int mShuffleIndex;              // 0x3c
    int mShuffleCount;              // 0x40
    float mSpawnTimer;              // 0x44
    int mNumSpawnedSounds;          // 0x48
    EventSound *mParent;            // 0x4c
    float mVolume;                  // 0x50
    float mPitch;                   // 0x54
    FMOD_VECTOR mPositionOffset;    // 0x58
    float mLastVolume;              // 0x64
    float mLastFrequency;           // 0x68
    float mLastPan;                 // 0x6c
    int mLastReverbLevel;           // 0x70
    int mLastDirectLevel;           // 0x74
    LinkedListNode mOneshotHead;    // 0x78
    int mTimeOffset;                // 0x84
    unsigned int mStopTime;         // 0x88

    EventSound();
    FMOD_RESULT init(EventSoundDef *eventsounddef);
    FMOD_RESULT release();
    FMOD_RESULT load(unsigned int mode, bool *isnull);
    FMOD_RESULT unload();
    FMOD_RESULT stopSound(bool force);
    FMOD_RESULT createOneshotSounds(SimpleMemPool *mempool);
    bool isSoundPlaying();
    FMOD_RESULT clearPending();
    EventSound *getTopLevelSound();
};

class EventReverbI : public EventReverb, public LinkedListNode {
public:
    unsigned char pad10[0x98 - 0x10];
    Reverb *mReverb;   // 0x98
    void *mUserData;   // 0x9c

    EventReverbI();
    FMOD_RESULT init(Reverb *reverb);

    virtual FMOD_RESULT release();
    virtual FMOD_RESULT set3DAttributes(const FMOD_VECTOR *position, float mindistance, float maxdistance);
    virtual FMOD_RESULT get3DAttributes(FMOD_VECTOR *position, float *mindistance, float *maxdistance);
    virtual FMOD_RESULT setProperties(const FMOD_REVERB_PROPERTIES *props);
    virtual FMOD_RESULT getProperties(FMOD_REVERB_PROPERTIES *props);
    virtual FMOD_RESULT setActive(bool active);
    virtual FMOD_RESULT getActive(bool *active);
    virtual FMOD_RESULT setUserData(void *userdata);
    virtual FMOD_RESULT getUserData(void **userdata);
    virtual ~EventReverbI() {}
};

class EventLayer : public LinkedListNode {
public:
    EventI *mEvent;                 // 0xc
    unsigned int mFlags;            // 0x10
    int mPriority;                  // 0x14
    int mNumSoundsPlaying;          // 0x18
    float mSpawnIntensity;          // 0x1c
    EventEnvelope *mVolumeEnvelope;           // 0x20
    EventEnvelope *mPitchEnvelope;            // 0x24
    EventEnvelope *mPanEnvelope;              // 0x28
    EventEnvelope *mSurroundPanEnvelope;      // 0x2c
    EventEnvelope *mSpeakerSpreadEnvelope;    // 0x30
    EventEnvelope *mReverbLevelEnvelope;      // 0x34
    EventEnvelope *mReverbBalanceEnvelope;    // 0x38
    EventEnvelope *m3DPanLevelEnvelope;       // 0x3c
    EventEnvelope *mTimeOffsetEnvelope;       // 0x40
    EventEnvelope *mSpawnIntensityEnvelope;   // 0x44
    EventParameterI *mParameter;    // 0x48
    ChannelGroup *mChannelGroup;    // 0x4c
    EventSound *mPendingSound;      // 0x50
    LinkedListNode mSoundHead;      // 0x54
    LinkedListNode mEnvelopeHead;   // 0x60

    EventLayer();
    FMOD_RESULT init();
    FMOD_RESULT release();
    FMOD_RESULT dereferenceParentEnvelopes();
    FMOD_RESULT update();
    bool otherSoundsPlaying(EventSound *sound);
    FMOD_RESULT createDSPNetwork(ChannelGroup *parentgroup);
    FMOD_RESULT releaseDSPNetwork();
    FMOD_RESULT startEffects(bool start);
};

class EventI : public LinkedListNode {
public:
    int mNumInstances;                      // 0xc
    EventI **mInstance;                     // 0x10
    int unk14;                              // 0x14
    EventI *mParent;                        // 0x18   the event this instance was made from
    int mLastInstance;                      // 0x1c
    unsigned int mHandle;                   // 0x20
    LinkedListNode mPlayingNode;            // 0x24
    LinkedListNode mCategoryNode;           // 0x30
    EventGroupI *mEventGroup;               // 0x3c
    int mSystemID;                          // 0x40
    int mProjectID;                         // 0x44
    unsigned int mRefCount;                 // 0x48
    char *mName;                            // 0x4c
    EventParameterI *mPrimaryParameter;     // 0x50
    float mVolume;                          // 0x54
    float mUserVolume;                      // 0x58
    float mPitch;                           // 0x5c
    float mPitchRandomization;              // 0x60
    float mVolumeRandomization;             // 0x64
    int mPriority;                          // 0x68
    FMOD_VECTOR mPosition;                  // 0x6c   with the random offset
    FMOD_VECTOR mBasePosition;              // 0x78
    FMOD_VECTOR mPositionOffset;            // 0x84
    unsigned int m3DPositionRandomization;  // 0x90
    FMOD_VECTOR mVelocity;                  // 0x94
    FMOD_VECTOR mOrientation;               // 0xa0
    FMOD_MODE mMode;                        // 0xac
    float mMinDistance;                     // 0xb0
    float mMaxDistance;                     // 0xb4
    float mConeInsideAngle;                 // 0xb8
    float mConeOutsideAngle;                // 0xbc
    float mConeOutsideVolume;               // 0xc0
    float mDopplerScale;                    // 0xc4
    float mSpeakerLevel[8];                 // 0xc8
    float mReverbDryLevel;                  // 0xe8
    float mReverbWetLevel;                  // 0xec
    FMOD_REVERB_CHANNELPROPERTIES *mReverbProperties;  // 0xf0
    float mDirectOcclusion;                 // 0xf4
    float mReverbOcclusion;                 // 0xf8
    int unkfc;                              // 0xfc
    FMOD_UINT64P mStartTime;                // 0x100
    FMOD_UINT64P mLastTime;                 // 0x108
    FMOD_UINT64P mElapsedTime;              // 0x110
    float mSpeakerSpread;                   // 0x118
    float m3DPanLevel;                      // 0x11c
    float mTimeOffset;                      // 0x120
    float mSpawnIntensity;                  // 0x124
    float mSpawnIntensityRandomization;     // 0x128
    float mCurrentSpawnIntensity;           // 0x12c
    unsigned int mFlags;                    // 0x130
    unsigned int mLastFadeTime;             // 0x134
    short mFadeInTime;                      // 0x138
    short mFadeOutTime;                     // 0x13a
    short mFadeTime;                        // 0x13c
    short mWiiControllerSpeaker;            // 0x13e
    FMOD_RESULT mLoadResult;                // 0x140
    LinkedListNode mLayerHead;              // 0x144
    LinkedListNode mParameterHead;          // 0x150
    LinkedListNode mUserPropertyHead;       // 0x15c
    EventCategoryI *mCategory;              // 0x168
    FMOD_EVENT_CALLBACK mCallback;          // 0x16c
    void *mCallbackUserData;                // 0x170
    ChannelGroup *mChannelGroup;            // 0x174
    int mNumSoundBanks;                     // 0x178
    SoundBank **mSoundBank;                 // 0x17c
    char **mSoundBankName;                  // 0x180
    unsigned int *mNumStreams;              // 0x184
    int **mSubSoundIndex;                   // 0x188
    int mSoundBankMemory;                   // 0x18c   size of the block with the four lists
    int mNumUserSoundBanks;                 // 0x190   FMOD_EVENT_INIT_USER_ASSETMANAGER
    char **mUserSoundBankName;              // 0x194
    void *mUserData;                        // 0x198
    int mMemoryUsed;                        // 0x19c
    SimpleMemPool *mMemPool;                // 0x1a0

    static FMOD_RESULT validate(Event *event, EventI **eventi);
    static FMOD_RESULT channelCallback(FMOD_CHANNEL *channel, FMOD_CHANNEL_CALLBACKTYPE type, int command, unsigned int commanddata1, unsigned int commanddata2);

    EventI();
    FMOD_RESULT init();
    FMOD_RESULT release(bool freeeventdata);
    FMOD_RESULT releaseInstance(EventI *instance);
    FMOD_RESULT setNumInstances(int numinstances);
    FMOD_RESULT createStreams(unsigned int mode);

    /* sounds with effects need the software mixer */
    unsigned int getSoundMode(bool haseffects) { return mMode | (haseffects || (mFlags & EVENT_FLAG_SOFTWARE) ? FMOD_SOFTWARE : FMOD_HARDWARE); }
    FMOD_RESULT stopInternal(bool immediate, bool force);
    FMOD_RESULT updateSound(EventSound *sound, bool newsound, unsigned int delta);
    FMOD_RESULT playSound(EventSound *sound, int entry, bool *started);
    FMOD_RESULT updateElapsedTime();
    FMOD_RESULT update();
    FMOD_RESULT updateTimeParameters(unsigned int delta);
    FMOD_RESULT createDSPNetwork();
    FMOD_RESULT releaseDSPNetwork();
    FMOD_RESULT connectChannelGroup();
    FMOD_RESULT startEffects(bool start);
    FMOD_RESULT setPitchRandomizationInternal(float pitch, bool allinstances, FMOD_EVENT_PITCHUNITS units);
    FMOD_RESULT setVolumeRandomizationInternal(float volume, bool allinstances);
    FMOD_RESULT setPriorityInternal(int priority, bool allinstances);
    FMOD_RESULT setFlagsInternal(unsigned int flags, bool allinstances);
    FMOD_RESULT setModeInternal(unsigned int mode, bool allinstances);
    FMOD_RESULT set3DPosRandomizationInternal(unsigned int randomization, bool allinstances);
    FMOD_RESULT setMinMaxDistanceInternal(float mindistance, float maxdistance, bool allinstances);
    FMOD_RESULT set3DConeSettingsInternal(float insideconeangle, float outsideconeangle, float outsidevolume, bool allinstances);
    FMOD_RESULT set3DDopplerScaleInternal(float scale, bool allinstances);
    FMOD_RESULT setReverbWetLevelDBInternal(float level, bool allinstances);
    FMOD_RESULT setReverbDryLevelDBInternal(float level, bool allinstances);
    FMOD_RESULT setSpeakerSpreadInternal(float spread, bool allinstances);
    FMOD_RESULT set3DPanLevelInternal(float level, bool allinstances);
    FMOD_RESULT setSpeakerMixInternal(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright, bool allinstances);
    FMOD_RESULT setFadeInOutInternal(short fadein, short fadeout, bool allinstances);
    FMOD_RESULT set3DOcclusionInternal(float directocclusion, float reverbocclusion, bool force);
    FMOD_RESULT setTimeOffsetInternal(float offset, bool allinstances);
    FMOD_RESULT setSpawnIntensityInternal(float intensity, bool allinstances);
    FMOD_RESULT setSpawnIntensityRandomizationInternal(float randomization, bool allinstances);
    FMOD_RESULT setWiiControllerSpeakerInternal(int controllerspeaker, bool allinstances);
    FMOD_RESULT buildSoundBankList();
    FMOD_RESULT getLengthMs(int *length);
    FMOD_RESULT getChannelsPlaying(int *channelsplaying);
    FMOD_RESULT getInstancesActive(int *instancesactive);
    FMOD_RESULT getMemoryUsed(int *memoryused);
    float getFadeVolume();
    FMOD_RESULT getAudibility(float *audibility);
    FMOD_RESULT estimateAudibility(float *audibility);
    FMOD_RESULT estimate3DVolume(float *volume);
    void calculatePositionRandomization();
    float getPitchRandomDelta();
    FMOD_RESULT getPitchRandomization(float *pitch, FMOD_EVENT_PITCHUNITS units);
    float getRandomSpawnIntensity();
    FMOD_RESULT setVolumeInternal(float volume, bool allinstances);
    FMOD_RESULT setPitchInternal(float pitch, bool allinstances, FMOD_EVENT_PITCHUNITS units);

    virtual FMOD_RESULT start();
    virtual FMOD_RESULT stop(bool immediate = false);
    virtual FMOD_RESULT getInfo(int *index, char **name, FMOD_EVENT_INFO *info);
    virtual FMOD_RESULT getParameter(const char *name, EventParameter **parameter);
    virtual FMOD_RESULT getParameterByIndex(int index, EventParameter **parameter);
    virtual FMOD_RESULT getNumParameters(int *numparameters);
    virtual FMOD_RESULT getProperty(const char *propertyname, void *value, bool this_instance = false);
    virtual FMOD_RESULT getPropertyByIndex(int propertyindex, void *value, bool this_instance = false);
    virtual FMOD_RESULT setProperty(const char *propertyname, void *value, bool this_instance = false);
    virtual FMOD_RESULT setPropertyByIndex(int propertyindex, void *value, bool this_instance = false);
    virtual FMOD_RESULT getNumProperties(int *numproperties);
    virtual FMOD_RESULT getCategory(EventCategory **category);
    virtual FMOD_RESULT setVolume(float volume);
    virtual FMOD_RESULT getVolume(float *volume);
    virtual FMOD_RESULT setVolumeRandomization(float volume);
    virtual FMOD_RESULT getVolumeRandomization(float *volume);
    virtual FMOD_RESULT setPitch(float pitch, FMOD_EVENT_PITCHUNITS units = FMOD_EVENT_PITCHUNITS_RAW);
    virtual FMOD_RESULT getPitch(float *pitch, FMOD_EVENT_PITCHUNITS units = FMOD_EVENT_PITCHUNITS_RAW);
    virtual FMOD_RESULT setPitchRandomization(float pitch);
    virtual FMOD_RESULT getPitchRandomization(float *pitch);
    virtual FMOD_RESULT setPaused(bool paused);
    virtual FMOD_RESULT getPaused(bool *paused);
    virtual FMOD_RESULT setMute(bool mute);
    virtual FMOD_RESULT getMute(bool *mute);
    virtual FMOD_RESULT set3DAttributes(const FMOD_VECTOR *position, const FMOD_VECTOR *velocity, const FMOD_VECTOR *orientation = 0);
    virtual FMOD_RESULT get3DAttributes(FMOD_VECTOR *position, FMOD_VECTOR *velocity, FMOD_VECTOR *orientation = 0);
    virtual FMOD_RESULT set3DOcclusion(float directocclusion, float reverbocclusion);
    virtual FMOD_RESULT get3DOcclusion(float *directocclusion, float *reverbocclusion);
    virtual FMOD_RESULT setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop);
    virtual FMOD_RESULT getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop);
    virtual FMOD_RESULT getState(unsigned int *state);
    virtual FMOD_RESULT setCallback(FMOD_EVENT_CALLBACK callback, void *userdata);
    virtual FMOD_RESULT getParentGroup(EventGroup **group);
    virtual FMOD_RESULT getChannelGroup(ChannelGroup **channelgroup);
    virtual FMOD_RESULT setUserData(void *userdata);
    virtual FMOD_RESULT getUserData(void **userdata);
};

}  // namespace FMOD

#endif
