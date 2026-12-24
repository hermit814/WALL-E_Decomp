// fmod_system.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int createChannelGroup__Q24FMOD7SystemIFPCcPPQ24FMOD13ChannelGroupI(FMOD::SystemI *, const char *, void **);
extern "C" int createDSPByIndex__Q24FMOD7SystemIFiPPQ24FMOD4DSPI(FMOD::SystemI *, int, void **);
extern "C" int createDSPByType__Q24FMOD7SystemIF13FMOD_DSP_TYPEPPQ24FMOD4DSPI(FMOD::SystemI *, int, void **);
extern "C" int createReverb__Q24FMOD7SystemIFPPQ24FMOD7ReverbI(FMOD::SystemI *, void **);
extern "C" int createSound__Q24FMOD7SystemIFPCcUiP22FMOD_CREATESOUNDEXINFOPPQ24FMOD6SoundI(FMOD::SystemI *, const char *, unsigned int, void *, void **);
extern "C" int get3DListenerAttributes__Q24FMOD7SystemIFiP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTOR(FMOD::SystemI *, int, FMOD_VECTOR *, FMOD_VECTOR *, FMOD_VECTOR *, FMOD_VECTOR *);
extern "C" int get3DNumListeners__Q24FMOD7SystemIFPi(FMOD::SystemI *, int *);
extern "C" int get3DSettings__Q24FMOD7SystemIFPfPfPf(FMOD::SystemI *, float *, float *, float *);
extern "C" int getAdvancedSettings__Q24FMOD7SystemIFP21FMOD_ADVANCEDSETTINGS(FMOD::SystemI *, void *);
extern "C" int getChannel__Q24FMOD7SystemIFiPPQ24FMOD8ChannelI(FMOD::SystemI *, int, void **);
extern "C" int getHardwareChannels__Q24FMOD7SystemIFPiPiPi(FMOD::SystemI *, int *, int *, int *);
extern "C" int getNumPlugins__Q24FMOD7SystemIF15FMOD_PLUGINTYPEPi(FMOD::SystemI *, int, int *);
extern "C" int getPluginInfo__Q24FMOD7SystemIF15FMOD_PLUGINTYPEiPciPUi(FMOD::SystemI *, int, int, char *, int, unsigned int *);
extern "C" int getReverbProperties__Q24FMOD7SystemIFP22FMOD_REVERB_PROPERTIES(FMOD::SystemI *, FMOD_REVERB_PROPERTIES *);
extern "C" int init__Q24FMOD7SystemIFiUiPv(FMOD::SystemI *, int, unsigned int, void *);
extern "C" int playDSP__Q24FMOD7SystemIF17FMOD_CHANNELINDEXPQ24FMOD4DSPIbPPQ24FMOD8ChannelI(FMOD::SystemI *, int, void *, bool, void **);
extern "C" int playSound__Q24FMOD7SystemIF17FMOD_CHANNELINDEXPQ24FMOD6SoundIbPPQ24FMOD8ChannelI(FMOD::SystemI *, int, void *, bool, void **);
extern "C" int release__Q24FMOD7SystemIFv(FMOD::SystemI *);
extern "C" int set3DNumListeners__Q24FMOD7SystemIFi(FMOD::SystemI *, int);
extern "C" int setFileSystem__Q24FMOD7SystemIFPFPCciPUiPPvPPv_11FMOD_RESULTPFPvPv_11FMOD_RESULTPFPvPvUiPUiPv_11FMOD_RESULTPFPvUiPv_11FMOD_RESULTi(FMOD::SystemI *, void *, void *, void *, void *, int);
extern "C" int setReverbProperties__Q24FMOD7SystemIFPC22FMOD_REVERB_PROPERTIESb(FMOD::SystemI *, const FMOD_REVERB_PROPERTIES *, bool);
extern "C" int setStreamBufferSize__Q24FMOD7SystemIFUiUi(FMOD::SystemI *, unsigned int, unsigned int);
extern "C" int update__Q24FMOD7SystemIFv(FMOD::SystemI *);
extern "C" int validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(void *, FMOD::SystemI **);
#ifdef NON_MATCHING
extern "C" float set3DListenerAttributes__Q24FMOD7SystemIFiPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTOR(FMOD::SystemI *, int, const FMOD_VECTOR *, const FMOD_VECTOR *, const FMOD_VECTOR *, const FMOD_VECTOR *);
extern "C" void setSpeakerMode__Q24FMOD7SystemIF16FMOD_SPEAKERMODE(FMOD::SystemI *, int);
#endif

// 0x80685EA0, size 0x38, FMOD::System::release
extern "C" int release__Q24FMOD6SystemFv(void *a0) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = release__Q24FMOD7SystemIFv(t2);
    return t3;
}

// 0x80685EE0, size 0x70, FMOD::System::setFileSystem
extern "C" int setFileSystem__Q24FMOD6SystemFPFPCciPUiPPvPPv_11FMOD_RESULTPFPvPv_11FMOD_RESULTPFPvPvUiPUiPv_11FMOD_RESULTPFPvUiPv_11FMOD_RESULTi(void *a0, void *a1, void *a2, void *a3, void *a4, int a5) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    return setFileSystem__Q24FMOD7SystemIFPFPCciPUiPPvPPv_11FMOD_RESULTPFPvPv_11FMOD_RESULTPFPvPvUiPUiPv_11FMOD_RESULTPFPvUiPv_11FMOD_RESULTi(t2, a1, a2, a3, a4, a5);
}

// 0x80685F50, size 0x48, FMOD::System::getAdvancedSettings
extern "C" int getAdvancedSettings__Q24FMOD6SystemFP21FMOD_ADVANCEDSETTINGS(void *a0, void *a1) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    return getAdvancedSettings__Q24FMOD7SystemIFP21FMOD_ADVANCEDSETTINGS(t2, a1);
}

#ifdef NON_MATCHING
// 0x80685FA0, size 0x48, FMOD::System::setSpeakerMode. Compiles, but does not match the original code.
extern "C" void setSpeakerMode__Q24FMOD6SystemF16FMOD_SPEAKERMODE(void *a0, int a1) {
    FMOD::SystemI *tmp1;
    if (validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1)) {
        return;
    }
    setSpeakerMode__Q24FMOD7SystemIF16FMOD_SPEAKERMODE(tmp1, a1);
}
#endif

// 0x80685FF0, size 0x60, FMOD::System::getSpeakerMode
extern "C" int getSpeakerMode__Q24FMOD6SystemFP16FMOD_SPEAKERMODE(void *a0, void *a1) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    if (!a1) {
        return 37;
    }
    *(int *)a1 = *(int *)((char *)t2 + 0x8650);
    return 0;
}

// 0x80686050, size 0x58, FMOD::System::getNumPlugins
extern "C" int getNumPlugins__Q24FMOD6SystemF15FMOD_PLUGINTYPEPi(void *a0, int a1, int *a2) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = getNumPlugins__Q24FMOD7SystemIF15FMOD_PLUGINTYPEPi(t2, a1, a2);
    return t3;
}

// 0x806860B0, size 0x70, FMOD::System::getPluginInfo
extern "C" int getPluginInfo__Q24FMOD6SystemF15FMOD_PLUGINTYPEiPciPUi(void *a0, int a1, int a2, char *a3, int a4, unsigned int *a5) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = getPluginInfo__Q24FMOD7SystemIF15FMOD_PLUGINTYPEiPciPUi(t2, a1, a2, a3, a4, a5);
    return t3;
}

// 0x80686120, size 0x60, FMOD::System::init
extern "C" int init__Q24FMOD6SystemFiUiPv(void *a0, int a1, unsigned int a2, void *a3) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = init__Q24FMOD7SystemIFiUiPv(t2, a1, a2, a3);
    return t3;
}

// 0x80686180, size 0x38, FMOD::System::update
extern "C" int update__Q24FMOD6SystemFv(void *a0) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    return update__Q24FMOD7SystemIFv(t2);
}

// 0x806861C0, size 0x60, FMOD::System::get3DSettings
extern "C" int get3DSettings__Q24FMOD6SystemFPfPfPf(void *a0, float *a1, float *a2, float *a3) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = get3DSettings__Q24FMOD7SystemIFPfPfPf(t2, a1, a2, a3);
    return t3;
}

// 0x80686220, size 0x48, FMOD::System::set3DNumListeners
extern "C" int set3DNumListeners__Q24FMOD6SystemFi(void *a0, int a1) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    return set3DNumListeners__Q24FMOD7SystemIFi(t2, a1);
}

// 0x80686270, size 0x48, FMOD::System::get3DNumListeners
extern "C" int get3DNumListeners__Q24FMOD6SystemFPi(void *a0, int *a1) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = get3DNumListeners__Q24FMOD7SystemIFPi(t2, a1);
    return t3;
}

#ifdef NON_MATCHING
// 0x806862C0, size 0x70, FMOD::System::set3DListenerAttributes. Compiles, but does not match the original code.
extern "C" void set3DListenerAttributes__Q24FMOD6SystemFiPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTOR(void *a0, int a1, const FMOD_VECTOR *a2, const FMOD_VECTOR *a3, const FMOD_VECTOR *a4, const FMOD_VECTOR *a5) {
    FMOD::SystemI *tmp1;
    if (validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1)) {
        return;
    }
    set3DListenerAttributes__Q24FMOD7SystemIFiPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTOR(tmp1, a1, a2, a3, a4, a5);
}
#endif

// 0x80686330, size 0x70, FMOD::System::get3DListenerAttributes
extern "C" int get3DListenerAttributes__Q24FMOD6SystemFiP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTOR(void *a0, int a1, FMOD_VECTOR *a2, FMOD_VECTOR *a3, FMOD_VECTOR *a4, FMOD_VECTOR *a5) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = get3DListenerAttributes__Q24FMOD7SystemIFiP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTOR(t2, a1, a2, a3, a4, a5);
    return t3;
}

// 0x806863A0, size 0x58, FMOD::System::setStreamBufferSize
extern "C" int setStreamBufferSize__Q24FMOD6SystemFUiUi(void *a0, unsigned int a1, unsigned int a2) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    return setStreamBufferSize__Q24FMOD7SystemIFUiUi(t2, a1, a2);
}

// 0x80686400, size 0x60, FMOD::System::getHardwareChannels
extern "C" int getHardwareChannels__Q24FMOD6SystemFPiPiPi(void *a0, int *a1, int *a2, int *a3) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = getHardwareChannels__Q24FMOD7SystemIFPiPiPi(t2, a1, a2, a3);
    return t3;
}

// 0x80686460, size 0x68, FMOD::System::createSound
extern "C" int createSound__Q24FMOD6SystemFPCcUiP22FMOD_CREATESOUNDEXINFOPPQ24FMOD5Sound(void *a0, const char *a1, unsigned int a2, void *a3, void **a4) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = createSound__Q24FMOD7SystemIFPCcUiP22FMOD_CREATESOUNDEXINFOPPQ24FMOD6SoundI(t2, a1, a2, a3, a4);
    return t3;
}

// 0x806864D0, size 0x58, FMOD::System::createDSPByType
extern "C" int createDSPByType__Q24FMOD6SystemF13FMOD_DSP_TYPEPPQ24FMOD3DSP(void *a0, int a1, void **a2) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = createDSPByType__Q24FMOD7SystemIF13FMOD_DSP_TYPEPPQ24FMOD4DSPI(t2, a1, a2);
    return t3;
}

// 0x80686530, size 0x58, FMOD::System::createDSPByIndex
extern "C" int createDSPByIndex__Q24FMOD6SystemFiPPQ24FMOD3DSP(void *a0, int a1, void **a2) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    return createDSPByIndex__Q24FMOD7SystemIFiPPQ24FMOD4DSPI(t2, a1, a2);
}

// 0x80686590, size 0x58, FMOD::System::createChannelGroup
extern "C" int createChannelGroup__Q24FMOD6SystemFPCcPPQ24FMOD12ChannelGroup(void *a0, const char *a1, FMOD::ChannelGroup **a2) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = createChannelGroup__Q24FMOD7SystemIFPCcPPQ24FMOD13ChannelGroupI(t2, a1, (void **)a2);
    return t3;
}

// 0x806865F0, size 0x48, FMOD::System::createReverb
extern "C" int createReverb__Q24FMOD6SystemFPPQ24FMOD6Reverb(void *a0, void **a1) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = createReverb__Q24FMOD7SystemIFPPQ24FMOD7ReverbI(t2, a1);
    return t3;
}

// 0x80686640, size 0x68, FMOD::System::playSound
extern "C" int playSound__Q24FMOD6SystemF17FMOD_CHANNELINDEXPQ24FMOD5SoundbPPQ24FMOD7Channel(void *a0, int a1, void *a2, bool a3, void **a4) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = playSound__Q24FMOD7SystemIF17FMOD_CHANNELINDEXPQ24FMOD6SoundIbPPQ24FMOD8ChannelI(t2, a1, a2, a3, a4);
    return t3;
}

// 0x806866B0, size 0x68, FMOD::System::playDSP
extern "C" int playDSP__Q24FMOD6SystemF17FMOD_CHANNELINDEXPQ24FMOD3DSPbPPQ24FMOD7Channel(void *a0, int a1, void *a2, bool a3, void **a4) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = playDSP__Q24FMOD7SystemIF17FMOD_CHANNELINDEXPQ24FMOD4DSPIbPPQ24FMOD8ChannelI(t2, a1, a2, a3, a4);
    return t3;
}

// 0x80686720, size 0x58, FMOD::System::getChannel
extern "C" int getChannel__Q24FMOD6SystemFiPPQ24FMOD7Channel(void *a0, int a1, void **a2) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    int t3 = getChannel__Q24FMOD7SystemIFiPPQ24FMOD8ChannelI(t2, a1, a2);
    return t3;
}

// 0x80686780, size 0x4C, FMOD::System::setReverbProperties
extern "C" int setReverbProperties__Q24FMOD6SystemFPC22FMOD_REVERB_PROPERTIES(void *a0, const FMOD_REVERB_PROPERTIES *a1) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    return setReverbProperties__Q24FMOD7SystemIFPC22FMOD_REVERB_PROPERTIESb(t2, a1, false);
}

// 0x806867D0, size 0x48, FMOD::System::getReverbProperties
extern "C" int getReverbProperties__Q24FMOD6SystemFP22FMOD_REVERB_PROPERTIES(void *a0, FMOD_REVERB_PROPERTIES *a1) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    FMOD::SystemI *t2 = tmp1;
    return getReverbProperties__Q24FMOD7SystemIFP22FMOD_REVERB_PROPERTIES(t2, a1);
}

// 0x80686820, size 0x38, FMOD::System::setReverbAmbientProperties
extern "C" int setReverbAmbientProperties__Q24FMOD6SystemFP22FMOD_REVERB_PROPERTIES(void *a0, FMOD_REVERB_PROPERTIES *a1) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    int v2 = 76;
    if (t1) {
        v2 = t1;
    }
    return v2;
}

// 0x80686860, size 0x38, FMOD::System::getReverbAmbientProperties
extern "C" int getReverbAmbientProperties__Q24FMOD6SystemFP22FMOD_REVERB_PROPERTIES(void *a0, FMOD_REVERB_PROPERTIES *a1) {
    FMOD::SystemI *tmp1;
    int t1 = validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(a0, &tmp1);
    int v2 = 76;
    if (t1) {
        v2 = t1;
    }
    return v2;
}
