// fmod_channel.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
extern "C" int getAudibility__Q24FMOD8ChannelIFPf(void *, float *);
extern "C" int getCurrentSound__Q24FMOD8ChannelIFPPQ24FMOD6SoundI(void *, void **);
extern "C" int getMode__Q24FMOD8ChannelIFPUi(void *, unsigned int *);
extern "C" int getPaused__Q24FMOD8ChannelIFPb(void *, bool *);
extern "C" int getPosition__Q24FMOD8ChannelIFPUiUi(void *, unsigned int *, unsigned int);
extern "C" int getReverbProperties__Q24FMOD8ChannelIFP29FMOD_REVERB_CHANNELPROPERTIES(void *, void *);
extern "C" int getUserData__Q24FMOD8ChannelIFPPv(void *, void **);
extern "C" int isPlaying__Q24FMOD8ChannelIFPb(void *, bool *);
extern "C" int isVirtual__Q24FMOD8ChannelIFPb(void *, bool *);
extern "C" int set3DAttributes__Q24FMOD8ChannelIFPC11FMOD_VECTORPC11FMOD_VECTOR(void *, const FMOD_VECTOR *, const FMOD_VECTOR *);
extern "C" int set3DConeOrientation__Q24FMOD8ChannelIFP11FMOD_VECTOR(void *, FMOD_VECTOR *);
extern "C" int set3DConeSettings__Q24FMOD8ChannelIFfff(void *, float, float, float);
extern "C" int set3DDopplerLevel__Q24FMOD8ChannelIFf(void *, float);
extern "C" int set3DMinMaxDistance__Q24FMOD8ChannelIFff(void *, float, float);
extern "C" int set3DPanLevel__Q24FMOD8ChannelIFf(void *, float);
extern "C" int set3DSpread__Q24FMOD8ChannelIFf(void *, float);
extern "C" int setCallback__Q24FMOD8ChannelIF25FMOD_CHANNEL_CALLBACKTYPEPFP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEiUiUi_11FMOD_RESULTi(void *, int, void *, int);
extern "C" int setChannelGroup__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupI(void *, void *);
extern "C" int setFrequency__Q24FMOD8ChannelIFf(void *, float);
extern "C" int setInputChannelMix__Q24FMOD8ChannelIFPfi(void *, float *, int);
extern "C" int setLoopCount__Q24FMOD8ChannelIFi(void *, int);
extern "C" int setMode__Q24FMOD8ChannelIFUi(void *, unsigned int);
extern "C" int setMute__Q24FMOD8ChannelIFb(void *, bool);
extern "C" int setPan__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" int setPaused__Q24FMOD8ChannelIFb(void *, bool);
extern "C" int setPosition__Q24FMOD8ChannelIFUiUi(void *, unsigned int, unsigned int);
extern "C" int setReverbProperties__Q24FMOD8ChannelIFPC29FMOD_REVERB_CHANNELPROPERTIES(void *, void *);
extern "C" int setSpeakerMix__Q24FMOD8ChannelIFffffffffb(void *, float, float, float, float, float, float, float, float, bool);
extern "C" int setUserData__Q24FMOD8ChannelIFPv(void *, void *);
extern "C" int setVolume__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" int stop__Q24FMOD8ChannelIFv(void *);
extern "C" int validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(void *, void **);

// 0x80669020, size 0x38, FMOD::Channel::stop
extern "C" int stop__Q24FMOD7ChannelFv(void *a0) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = stop__Q24FMOD8ChannelIFv(t2);
    return t3;
}

// 0x80669060, size 0x48, FMOD::Channel::setPaused
extern "C" int setPaused__Q24FMOD7ChannelFb(void *a0, bool a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setPaused__Q24FMOD8ChannelIFb(t2, a1);
    return t3;
}

// 0x806690B0, size 0x58, FMOD::Channel::getPaused
extern "C" int getPaused__Q24FMOD7ChannelFPb(void *a0, bool *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        if (a1) {
            *a1 = false;
        }
        return t1;
    }
    void *t2 = tmp1;
    int t3 = getPaused__Q24FMOD8ChannelIFPb(t2, a1);
    return t3;
}

// 0x80669110, size 0x4C, FMOD::Channel::setVolume
extern "C" int setVolume__Q24FMOD7ChannelFf(void *a0, float a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setVolume__Q24FMOD8ChannelIFfb(t2, a1, false);
    return t3;
}

// 0x80669160, size 0x48, FMOD::Channel::setFrequency
extern "C" int setFrequency__Q24FMOD7ChannelFf(void *a0, float a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setFrequency__Q24FMOD8ChannelIFf(t2, a1);
    return t3;
}

// 0x806691B0, size 0x4C, FMOD::Channel::setPan
extern "C" int setPan__Q24FMOD7ChannelFf(void *a0, float a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setPan__Q24FMOD8ChannelIFfb(t2, a1, true);
    return t3;
}

// 0x80669200, size 0x8C, FMOD::Channel::setSpeakerMix
extern "C" int setSpeakerMix__Q24FMOD7ChannelFffffffff(void *a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setSpeakerMix__Q24FMOD8ChannelIFffffffffb(t2, a1, a2, a3, a4, a5, a6, a7, a8, true);
    return t3;
}

// 0x80669290, size 0x58, FMOD::Channel::setInputChannelMix
extern "C" int setInputChannelMix__Q24FMOD7ChannelFPfi(void *a0, float *a1, int a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setInputChannelMix__Q24FMOD8ChannelIFPfi(t2, a1, a2);
    return t3;
}

// 0x806692F0, size 0x48, FMOD::Channel::setMute
extern "C" int setMute__Q24FMOD7ChannelFb(void *a0, bool a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setMute__Q24FMOD8ChannelIFb(t2, a1);
    return t3;
}

// 0x80669340, size 0x58, FMOD::Channel::setPosition
extern "C" int setPosition__Q24FMOD7ChannelFUiUi(void *a0, unsigned int a1, unsigned int a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setPosition__Q24FMOD8ChannelIFUiUi(t2, a1, a2);
    return t3;
}

// 0x806693A0, size 0x68, FMOD::Channel::getPosition
extern "C" void getPosition__Q24FMOD7ChannelFPUiUi(void *a0, unsigned int *a1, unsigned int a2) {
    void *tmp1;
    if (validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1)) {
        if (a1) {
            *a1 = 0;
        }
    } else {
        getPosition__Q24FMOD8ChannelIFPUiUi(tmp1, a1, a2);
    }
}

// 0x80669410, size 0x48, FMOD::Channel::setReverbProperties
extern "C" int setReverbProperties__Q24FMOD7ChannelFPC29FMOD_REVERB_CHANNELPROPERTIES(void *a0, void *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setReverbProperties__Q24FMOD8ChannelIFPC29FMOD_REVERB_CHANNELPROPERTIES(t2, a1);
    return t3;
}

// 0x80669460, size 0x48, FMOD::Channel::getReverbProperties
extern "C" int getReverbProperties__Q24FMOD7ChannelFP29FMOD_REVERB_CHANNELPROPERTIES(void *a0, void *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = getReverbProperties__Q24FMOD8ChannelIFP29FMOD_REVERB_CHANNELPROPERTIES(t2, a1);
    return t3;
}

// 0x806694B0, size 0x48, FMOD::Channel::setChannelGroup
extern "C" int setChannelGroup__Q24FMOD7ChannelFPQ24FMOD12ChannelGroup(void *a0, FMOD::ChannelGroup *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setChannelGroup__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupI(t2, a1);
    return t3;
}

// 0x80669500, size 0x60, FMOD::Channel::setCallback
extern "C" int setCallback__Q24FMOD7ChannelF25FMOD_CHANNEL_CALLBACKTYPEPFP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEiUiUi_11FMOD_RESULTi(void *a0, int a1, void *a2, int a3) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setCallback__Q24FMOD8ChannelIF25FMOD_CHANNEL_CALLBACKTYPEPFP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEiUiUi_11FMOD_RESULTi(t2, a1, a2, a3);
    return t3;
}

// 0x80669560, size 0x58, FMOD::Channel::set3DAttributes
extern "C" int set3DAttributes__Q24FMOD7ChannelFPC11FMOD_VECTORPC11FMOD_VECTOR(void *a0, const FMOD_VECTOR *a1, const FMOD_VECTOR *a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = set3DAttributes__Q24FMOD8ChannelIFPC11FMOD_VECTORPC11FMOD_VECTOR(t2, a1, a2);
    return t3;
}

// 0x806695C0, size 0x58, FMOD::Channel::set3DMinMaxDistance
extern "C" int set3DMinMaxDistance__Q24FMOD7ChannelFff(void *a0, float a1, float a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = set3DMinMaxDistance__Q24FMOD8ChannelIFff(t2, a1, a2);
    return t3;
}

// 0x80669620, size 0x60, FMOD::Channel::set3DConeSettings
extern "C" int set3DConeSettings__Q24FMOD7ChannelFfff(void *a0, float a1, float a2, float a3) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = set3DConeSettings__Q24FMOD8ChannelIFfff(t2, a1, a2, a3);
    return t3;
}

// 0x80669680, size 0x48, FMOD::Channel::set3DConeOrientation
extern "C" int set3DConeOrientation__Q24FMOD7ChannelFP11FMOD_VECTOR(void *a0, FMOD_VECTOR *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = set3DConeOrientation__Q24FMOD8ChannelIFP11FMOD_VECTOR(t2, a1);
    return t3;
}

// 0x806696D0, size 0x48, FMOD::Channel::set3DSpread
extern "C" int set3DSpread__Q24FMOD7ChannelFf(void *a0, float a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = set3DSpread__Q24FMOD8ChannelIFf(t2, a1);
    return t3;
}

// 0x80669720, size 0x48, FMOD::Channel::set3DPanLevel
extern "C" int set3DPanLevel__Q24FMOD7ChannelFf(void *a0, float a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = set3DPanLevel__Q24FMOD8ChannelIFf(t2, a1);
    return t3;
}

// 0x80669770, size 0x48, FMOD::Channel::set3DDopplerLevel
extern "C" int set3DDopplerLevel__Q24FMOD7ChannelFf(void *a0, float a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = set3DDopplerLevel__Q24FMOD8ChannelIFf(t2, a1);
    return t3;
}

// 0x806697C0, size 0x58, FMOD::Channel::isPlaying
extern "C" int isPlaying__Q24FMOD7ChannelFPb(void *a0, bool *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        if (a1) {
            *a1 = false;
        }
        return t1;
    }
    void *t2 = tmp1;
    int t3 = isPlaying__Q24FMOD8ChannelIFPb(t2, a1);
    return t3;
}

// 0x80669820, size 0x58, FMOD::Channel::isVirtual
extern "C" void isVirtual__Q24FMOD7ChannelFPb(void *a0, bool *a1) {
    void *tmp1;
    if (validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1)) {
        if (a1) {
            *a1 = false;
        }
    } else {
        isVirtual__Q24FMOD8ChannelIFPb(tmp1, a1);
    }
}

// 0x80669880, size 0x58, FMOD::Channel::getAudibility
extern "C" int getAudibility__Q24FMOD7ChannelFPf(void *a0, float *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        if (a1) {
            *a1 = 0.0f;
        }
        return t1;
    }
    void *t2 = tmp1;
    int t3 = getAudibility__Q24FMOD8ChannelIFPf(t2, a1);
    return t3;
}

// 0x806698E0, size 0x58, FMOD::Channel::getCurrentSound
extern "C" void getCurrentSound__Q24FMOD7ChannelFPPQ24FMOD5Sound(void *a0, void **a1) {
    void *tmp1;
    if (validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1)) {
        if (a1) {
            *a1 = 0;
        }
    } else {
        getCurrentSound__Q24FMOD8ChannelIFPPQ24FMOD6SoundI(tmp1, a1);
    }
}

// 0x80669940, size 0x48, FMOD::Channel::setMode
extern "C" int setMode__Q24FMOD7ChannelFUi(void *a0, unsigned int a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setMode__Q24FMOD8ChannelIFUi(t2, a1);
    return t3;
}

// 0x80669990, size 0x58, FMOD::Channel::getMode
extern "C" int getMode__Q24FMOD7ChannelFPUi(void *a0, unsigned int *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        if (a1) {
            *a1 = 0;
        }
        return t1;
    }
    void *t2 = tmp1;
    int t3 = getMode__Q24FMOD8ChannelIFPUi(t2, a1);
    return t3;
}

// 0x806699F0, size 0x48, FMOD::Channel::setLoopCount
extern "C" int setLoopCount__Q24FMOD7ChannelFi(void *a0, int a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return setLoopCount__Q24FMOD8ChannelIFi(t2, a1);
}

// 0x80669A40, size 0x48, FMOD::Channel::setUserData
extern "C" int setUserData__Q24FMOD7ChannelFPv(void *a0, void *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = setUserData__Q24FMOD8ChannelIFPv(t2, a1);
    return t3;
}

// 0x80669A90, size 0x58, FMOD::Channel::getUserData
extern "C" void getUserData__Q24FMOD7ChannelFPPv(void *a0, void **a1) {
    void *tmp1;
    if (validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(a0, &tmp1)) {
        if (a1) {
            *a1 = 0;
        }
    } else {
        getUserData__Q24FMOD8ChannelIFPPv(tmp1, a1);
    }
}
