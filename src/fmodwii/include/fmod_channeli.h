#ifndef _FMOD_CHANNELI_H
#define _FMOD_CHANNELI_H

#include "fmod_channel_real.h"
#include "fmod_linkedlist.h"

#define CHANNELI_FLAG_PAUSED 0x1
#define CHANNELI_FLAG_MUTED 0x2
#define CHANNELI_FLAG_JUSTWENTVIRTUAL 0x4
#define CHANNELI_FLAG_MUTEDREAL 0x8           /* muted by itself or by a parent channel group */
#define CHANNELI_FLAG_MOVED 0x10
#define CHANNELI_FLAG_HASDSP 0x20
#define CHANNELI_FLAG_FORCEVIRTUAL 0x40
#define CHANNELI_FLAG_USEDINPUTMIX 0x80
#define CHANNELI_FLAG_PLAYFIRST 0x100         /* started, but not yet unpaused */

namespace FMOD {

class Channel;
struct SyncPoint;

typedef enum {
    CHANNELI_LEVELS_PAN,
    CHANNELI_LEVELS_SPEAKERMIX,
    CHANNELI_LEVELS_SPEAKERLEVELS
} CHANNELI_LEVELS;

struct FMOD_CHANNEL_INFO {
    float *mSpeakerLevels;                       // 0x0
    unsigned int mPCM;                           // 0x4
    unsigned int mLoopStart;                     // 0x8
    unsigned int mLoopEnd;                       // 0xc
    ChannelReal *mRealChannel;                   // 0x10
    SoundI *mSound;                              // 0x14
    DSPI *mDSP;                                  // 0x18
    int mLoopCount;                              // 0x1c
    bool mMute;                                  // 0x20
    bool mPaused;                                // 0x21
    unsigned int mStartDelay;                    // 0x24
    unsigned int mEndDelay;                      // 0x28
    FMOD_REVERB_CHANNELPROPERTIES mReverbProps;  // 0x2c
    DSPI *mDSPHead;                              // 0x74
    FMOD_MODE mMode;                             // 0x78
    int mLowPassFilter;                          // 0x7c
    unsigned int mControllerSpeaker;             // 0x80
};

class ChannelI : public LinkedListNode {
public:
    SortedLinkedListNode mSortedListNode;   // 0xc
    int mIndex;                             // 0x1c
    void *mUserData;                        // 0x20
    unsigned int mHandleOriginal;           // 0x24
    SystemI *mSystem;                       // 0x28
    int mNumRealChannels;                   // 0x2c
    ChannelReal *mRealChannel[16];          // 0x30
    unsigned int mHandleCurrent;            // 0x70
    unsigned int mFlags;                    // 0x74
    CHANNELI_LEVELS mLevels;                // 0x78
    int mPriority;                          // 0x7c
    unsigned int mListPosition;             // 0x80
    SyncPoint *mSyncPointCurrent;           // 0x84
    unsigned int mSyncPointLast;            // 0x88
    ChannelGroupI *mChannelGroup;           // 0x8c
    LinkedListNode mChannelGroupNode;       // 0x90
    float mFadeVolume;                      // 0x9c
    float mFadeTarget;                      // 0xa0
    float mVolume;                          // 0xa4
    float mFrequency;                       // 0xa8
    float mPan;                             // 0xac
    float mSpeakerFL;                       // 0xb0
    float mSpeakerFR;                       // 0xb4
    float mSpeakerC;                        // 0xb8
    float mSpeakerLFE;                      // 0xbc
    float mSpeakerBL;                       // 0xc0
    float mSpeakerBR;                       // 0xc4
    float mSpeakerSL;                       // 0xc8
    float mSpeakerSR;                       // 0xcc
    float mInputMix[16];                    // 0xd0
    float *mSpeakerLevels;                  // 0x110
    float mOcclusionVolume3D;               // 0x114
    float unk118;                           // 0x118
    float mVolume3D;                        // 0x11c
    float mPitch3D;                         // 0x120
    FMOD_VECTOR mPosition3D;                // 0x124
    FMOD_VECTOR mVelocity3D;                // 0x130
    float mDistance;                        // 0x13c
    float mMinDistance;                     // 0x140
    float mMaxDistance;                     // 0x144
    float mConeVolume3D;                    // 0x148
    float mConeInsideAngle;                 // 0x14c
    float mConeOutsideAngle;                // 0x150
    float mConeOutsideVolume;               // 0x154
    FMOD_VECTOR mConeOrientation;           // 0x158
    float mDirectOcclusion;                 // 0x164
    float mReverbOcclusion;                 // 0x168
    float mUserDirectOcclusion;             // 0x16c
    float mUserReverbOcclusion;             // 0x170
    FMOD_VECTOR *mRolloffPoint;             // 0x174
    int mNumRolloffPoints;                  // 0x178
    float mSpread3D;                        // 0x17c
    float mPanLevel3D;                      // 0x180
    float mDopplerLevel3D;                  // 0x184
    FMOD_CHANNEL_CALLBACK mCallback[FMOD_CHANNEL_CALLBACKTYPE_MAX];  // 0x188
    int mCallbackCommand[FMOD_CHANNEL_CALLBACKTYPE_MAX];             // 0x194

    static FMOD_RESULT validate(Channel *channel, ChannelI **channeli);

    ChannelI();
    ChannelI(int index, SystemI *system);

    bool isReferenceValid() { return mHandleCurrent == mHandleOriginal && mRealChannel; }
    FMOD_RESULT checkReference() { return isReferenceValid() ? FMOD_OK : FMOD_ERR_CHANNEL_STOLEN; }

    FMOD_RESULT init();
    FMOD_RESULT returnToFreeList();
    FMOD_RESULT setDefaults();
    FMOD_RESULT referenceStamp(bool generatenew);
    FMOD_RESULT updatePosition();
    FMOD_RESULT forceVirtual(bool isvirtual);
    FMOD_RESULT getChannelInfo(FMOD_CHANNEL_INFO *info);
    FMOD_RESULT setChannelInfo(FMOD_CHANNEL_INFO *info);
    FMOD_RESULT getRealChannel(ChannelReal **realchannel, int *numrealchannels);
    FMOD_RESULT calcVolumeAndPitchFor3D(int delta);
    FMOD_RESULT play(SoundI *sound, bool paused, bool reset, bool startmuted);
    FMOD_RESULT play(DSPI *dsp, bool paused, bool reset, bool startmuted);
    FMOD_RESULT alloc(SoundI *sound, bool reset);
    FMOD_RESULT alloc(DSPI *dsp, bool reset);
    FMOD_RESULT start();
    FMOD_RESULT updateSyncPoints(bool freqchange);
    FMOD_RESULT update(int delta);
    FMOD_RESULT stop();
    FMOD_RESULT stopEx(bool refstamp, bool returntofreelist, bool resetcallbacks, bool useramp, bool callendcallback, bool resetchannelgroup, bool resetdsp);
    FMOD_RESULT setPaused(bool paused);
    FMOD_RESULT getPaused(bool *paused);
    FMOD_RESULT setVolume(float volume, bool force);
    FMOD_RESULT getVolume(float *volume);
    FMOD_RESULT setFrequency(float frequency);
    FMOD_RESULT getFrequency(float *frequency);
    FMOD_RESULT setPan(float pan, bool dorealupdate);
    FMOD_RESULT setDelay(unsigned int startdelay, unsigned int enddelay);
    FMOD_RESULT getDelay(unsigned int *startdelay, unsigned int *enddelay);
    FMOD_RESULT setSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright, bool dorealupdate);
    FMOD_RESULT setSpeakerLevels(FMOD_SPEAKER speaker, float *levels, int numlevels, bool dorealupdate);
    FMOD_RESULT getSpeakerLevels(FMOD_SPEAKER speaker, float *levels, int numlevels);
    FMOD_RESULT setInputChannelMix(float *levels, int numlevels);
    FMOD_RESULT setMute(bool mute);
    FMOD_RESULT getMute(bool *mute);
    FMOD_RESULT set3DAttributes(const FMOD_VECTOR *pos, const FMOD_VECTOR *vel);
    FMOD_RESULT set3DMinMaxDistance(float mindistance, float maxdistance);
    FMOD_RESULT set3DConeSettings(float insideconeangle, float outsideconeangle, float outsidevolume);
    FMOD_RESULT set3DConeOrientation(FMOD_VECTOR *orientation);
    FMOD_RESULT set3DOcclusionInternal(float directOcclusion, float reverbOcclusion, bool updatereal);
    FMOD_RESULT get3DOcclusion(float *directOcclusion, float *reverbOcclusion);
    FMOD_RESULT set3DSpread(float angle);
    FMOD_RESULT set3DPanLevel(float level);
    FMOD_RESULT set3DDopplerLevel(float level);
    FMOD_RESULT setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop);
    FMOD_RESULT getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop);
    FMOD_RESULT setChannelGroupInternal(ChannelGroupI *channelgroup, bool firstchannel);
    FMOD_RESULT setChannelGroup(ChannelGroupI *channelgroup);
    FMOD_RESULT isPlaying(bool *isplaying);
    FMOD_RESULT isVirtual(bool *isvirtual);
    FMOD_RESULT getAudibility(float *audibility);
    FMOD_RESULT getCurrentSound(SoundI **sound);
    FMOD_RESULT getCurrentDSP(DSPI **dsp);
    FMOD_RESULT setCallback(FMOD_CHANNEL_CALLBACKTYPE type, FMOD_CHANNEL_CALLBACK callback, int command);
    FMOD_RESULT setPosition(unsigned int position, FMOD_TIMEUNIT postype);
    FMOD_RESULT getPosition(unsigned int *position, FMOD_TIMEUNIT postype);
    FMOD_RESULT getDSPHead(DSPI **dsp);
    FMOD_RESULT addDSP(DSPI *dsp);
    FMOD_RESULT addDSPChain(DSPI *dsp);
    FMOD_RESULT setMode(FMOD_MODE mode);
    FMOD_RESULT getMode(FMOD_MODE *mode);
    FMOD_RESULT setLoopCount(int loopcount);
    FMOD_RESULT getLoopCount(int *loopcount);
    FMOD_RESULT setLoopPoints(unsigned int loopstart, FMOD_TIMEUNIT loopstarttype, unsigned int loopend, FMOD_TIMEUNIT loopendtype);
    FMOD_RESULT getLoopPoints(unsigned int *loopstart, FMOD_TIMEUNIT loopstarttype, unsigned int *loopend, FMOD_TIMEUNIT loopendtype);
    FMOD_RESULT setUserData(void *userdata);
    FMOD_RESULT getUserData(void **userdata);
    FMOD_RESULT setLowPassFilter(int cutoff);
    FMOD_RESULT getLowPassFilter(int *cutoff);
    FMOD_RESULT setControllerSpeaker(unsigned int controller);
    FMOD_RESULT getControllerSpeaker(unsigned int *controller);
};

}  // namespace FMOD

#endif
