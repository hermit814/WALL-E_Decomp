#ifndef _FMOD_CHANNELGROUPI_H
#define _FMOD_CHANNELGROUPI_H

#include "fmod_dspi.h"
#include "fmod_hpp.h"
#include "fmod_linkedlist.h"

namespace FMOD {

class SystemI;

class ChannelGroupI : public ChannelGroup, public LinkedListNode {
public:
    SystemI *mSystem;             // 0xc
    DSPI *mDSPHead;               // 0x10
    DSPI *mDSPMixTarget;          // 0x14
    void *mUserData;              // 0x18
    ChannelGroupI *mParent;       // 0x1c
    ChannelGroupI *mGroupHead;    // 0x20
    LinkedListNode mChannelHead;  // 0x24
    int mNumChannels;             // 0x30
    char *mName;                  // 0x34
    float mVolume;                // 0x38
    float mRealVolume;            // 0x3c
    float mDirectOcclusion;       // 0x40
    float mReverbOcclusion;       // 0x44
    float mRealDirectOcclusion;   // 0x48
    float mRealReverbOcclusion;   // 0x4c
    float mPitch;                 // 0x50
    float mRealPitch;             // 0x54
    bool mMute;                   // 0x58
    bool mPaused;                 // 0x59

    ChannelGroupI() {
        mVolume = mRealVolume = 1.0f;
        mPitch = mRealPitch = 1.0f;
        mDirectOcclusion = mReverbOcclusion = 0.0f;
        mRealDirectOcclusion = mRealReverbOcclusion = 1.0f;
    }

    static FMOD_RESULT validate(ChannelGroup *channelgroup, ChannelGroupI **channelgroupi);

    FMOD_RESULT release();
    FMOD_RESULT releaseInternal();
    FMOD_RESULT setVolume(float volume);
    FMOD_RESULT setVolumeInternal();
    FMOD_RESULT setPitch(float pitch);
    FMOD_RESULT setPitchInternal();
    FMOD_RESULT set3DOcclusion(float directocclusion, float reverbocclusion);
    FMOD_RESULT set3DOcclusionInternal();
    FMOD_RESULT setPaused(bool paused, bool setvalue);
    FMOD_RESULT setMute(bool mute, bool setvalue);
    FMOD_RESULT overrideSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright);
    FMOD_RESULT addGroup(ChannelGroupI *group);
    FMOD_RESULT getNumGroups(int *numgroups);
    FMOD_RESULT getGroup(int index, ChannelGroupI **group);
    FMOD_RESULT getParentGroup(ChannelGroupI **group);
    FMOD_RESULT getDSPHead(DSPI **dsp);
    FMOD_RESULT addDSP(DSPI *dsp);
    FMOD_RESULT getNumChannels(int *numchannels);
    FMOD_RESULT getChannel(int index, Channel **channel);
};

}  // namespace FMOD

#endif
