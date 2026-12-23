// fmod_channelgroup.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
extern "C" int addDSP__Q24FMOD13ChannelGroupIFPQ24FMOD4DSPI(void *, void *);
extern "C" int addGroup__Q24FMOD13ChannelGroupIFPQ24FMOD13ChannelGroupI(void *, void *);
extern "C" int getChannel__Q24FMOD13ChannelGroupIFiPPQ24FMOD7Channel(void *, int, void **);
extern "C" int getDSPHead__Q24FMOD13ChannelGroupIFPPQ24FMOD4DSPI(void *, void **);
extern "C" int getGroup__Q24FMOD13ChannelGroupIFiPPQ24FMOD13ChannelGroupI(void *, int, void **);
extern "C" int getNumChannels__Q24FMOD13ChannelGroupIFPi(void *, int *);
extern "C" int getNumGroups__Q24FMOD13ChannelGroupIFPi(void *, int *);
extern "C" int getParentGroup__Q24FMOD13ChannelGroupIFPPQ24FMOD13ChannelGroupI(void *, void **);
extern "C" int overrideSpeakerMix__Q24FMOD13ChannelGroupIFffffffff(void *, float, float, float, float, float, float, float, float);
extern "C" int release__Q24FMOD13ChannelGroupIFv(void *);
extern "C" int set3DOcclusion__Q24FMOD13ChannelGroupIFff(void *, float, float);
extern "C" int setMute__Q24FMOD13ChannelGroupIFbb(void *, bool, bool);
extern "C" int setPaused__Q24FMOD13ChannelGroupIFbb(void *, bool, bool);
extern "C" int setPitch__Q24FMOD13ChannelGroupIFf(void *, float);
extern "C" int setVolume__Q24FMOD13ChannelGroupIFf(void *, float);
extern "C" int validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(FMOD::ChannelGroup *, void **);

// 0x80675FA0, size 0x38, FMOD::ChannelGroup::release
extern "C" int release__Q24FMOD12ChannelGroupFv(FMOD::ChannelGroup *a0) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = release__Q24FMOD13ChannelGroupIFv(t2);
    return t3;
}

// 0x80675FE0, size 0x48, FMOD::ChannelGroup::setVolume
extern "C" int setVolume__Q24FMOD12ChannelGroupFf(FMOD::ChannelGroup *a0, float a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setVolume__Q24FMOD13ChannelGroupIFf(t2, a1);
    return t3;
}

// 0x80676030, size 0x48, FMOD::ChannelGroup::setPitch
extern "C" int setPitch__Q24FMOD12ChannelGroupFf(FMOD::ChannelGroup *a0, float a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setPitch__Q24FMOD13ChannelGroupIFf(t2, a1);
    return t3;
}

// 0x80676080, size 0x58, FMOD::ChannelGroup::set3DOcclusion
extern "C" int set3DOcclusion__Q24FMOD12ChannelGroupFff(FMOD::ChannelGroup *a0, float a1, float a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = set3DOcclusion__Q24FMOD13ChannelGroupIFff(t2, a1, a2);
    return t3;
}

// 0x806760E0, size 0x4C, FMOD::ChannelGroup::setPaused
extern "C" int setPaused__Q24FMOD12ChannelGroupFb(FMOD::ChannelGroup *a0, bool a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setPaused__Q24FMOD13ChannelGroupIFbb(t2, a1, true);
    return t3;
}

// 0x80676130, size 0x4C, FMOD::ChannelGroup::setMute
extern "C" int setMute__Q24FMOD12ChannelGroupFb(FMOD::ChannelGroup *a0, bool a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setMute__Q24FMOD13ChannelGroupIFbb(t2, a1, true);
    return t3;
}

// 0x80676180, size 0x88, FMOD::ChannelGroup::overrideSpeakerMix
extern "C" int overrideSpeakerMix__Q24FMOD12ChannelGroupFffffffff(FMOD::ChannelGroup *a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = overrideSpeakerMix__Q24FMOD13ChannelGroupIFffffffff(t2, a1, a2, a3, a4, a5, a6, a7, a8);
    return t3;
}

// 0x80676210, size 0x48, FMOD::ChannelGroup::addGroup
extern "C" int addGroup__Q24FMOD12ChannelGroupFPQ24FMOD12ChannelGroup(FMOD::ChannelGroup *a0, FMOD::ChannelGroup *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = addGroup__Q24FMOD13ChannelGroupIFPQ24FMOD13ChannelGroupI(t2, a1);
    return t3;
}

// 0x80676260, size 0x48, FMOD::ChannelGroup::getNumGroups
extern "C" int getNumGroups__Q24FMOD12ChannelGroupFPi(FMOD::ChannelGroup *a0, int *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return getNumGroups__Q24FMOD13ChannelGroupIFPi(t2, a1);
}

// 0x806762B0, size 0x58, FMOD::ChannelGroup::getGroup
extern "C" int getGroup__Q24FMOD12ChannelGroupFiPPQ24FMOD12ChannelGroup(FMOD::ChannelGroup *a0, int a1, FMOD::ChannelGroup **a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = getGroup__Q24FMOD13ChannelGroupIFiPPQ24FMOD13ChannelGroupI(t2, a1, (void **)a2);
    return t3;
}

// 0x80676310, size 0x48, FMOD::ChannelGroup::getParentGroup
extern "C" int getParentGroup__Q24FMOD12ChannelGroupFPPQ24FMOD12ChannelGroup(FMOD::ChannelGroup *a0, FMOD::ChannelGroup **a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = getParentGroup__Q24FMOD13ChannelGroupIFPPQ24FMOD13ChannelGroupI(t2, (void **)a1);
    return t3;
}

// 0x80676360, size 0x48, FMOD::ChannelGroup::getDSPHead
extern "C" int getDSPHead__Q24FMOD12ChannelGroupFPPQ24FMOD3DSP(FMOD::ChannelGroup *a0, void **a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = getDSPHead__Q24FMOD13ChannelGroupIFPPQ24FMOD4DSPI(t2, a1);
    return t3;
}

// 0x806763B0, size 0x48, FMOD::ChannelGroup::addDSP
extern "C" int addDSP__Q24FMOD12ChannelGroupFPQ24FMOD3DSP(FMOD::ChannelGroup *a0, void *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = addDSP__Q24FMOD13ChannelGroupIFPQ24FMOD4DSPI(t2, a1);
    return t3;
}

// 0x80676400, size 0x48, FMOD::ChannelGroup::getNumChannels
extern "C" int getNumChannels__Q24FMOD12ChannelGroupFPi(FMOD::ChannelGroup *a0, int *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = getNumChannels__Q24FMOD13ChannelGroupIFPi(t2, a1);
    return t3;
}

// 0x80676450, size 0x58, FMOD::ChannelGroup::getChannel
extern "C" int getChannel__Q24FMOD12ChannelGroupFiPPQ24FMOD7Channel(FMOD::ChannelGroup *a0, int a1, void **a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD13ChannelGroupIFPQ24FMOD12ChannelGroupPPQ24FMOD13ChannelGroupI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = getChannel__Q24FMOD13ChannelGroupIFiPPQ24FMOD7Channel(t2, a1, a2);
    return t3;
}
