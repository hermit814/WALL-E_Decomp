// fmod_systemi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD13ChannelGroupIFv(void *self);
extern "C" int closeEx__Q24FMOD7SystemIFb(FMOD::SystemI *a0, bool a1);
extern "C" void set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(FMOD::SystemI *a0, int a1, float a2, float a3, bool a4);
extern "C" int setOutput__Q24FMOD7SystemIF15FMOD_OUTPUTTYPE(FMOD::SystemI *a0, int a1);
extern "C" int setSpeakerMode__Q24FMOD7SystemIF16FMOD_SPEAKERMODE(FMOD::SystemI *a0, int a1);
extern "C" int setUpPlugins__Q24FMOD7SystemIFv(FMOD::SystemI *a0);
extern "C" int sortSpeakerList__Q24FMOD7SystemIFv(FMOD::SystemI *a0);
extern "C" int updateStreams__Q24FMOD7SystemIFv(FMOD::SystemI *self);
typedef struct xE4 { char b[4]; } xE4;
extern "C" int FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_Output_GetDefault__FP15FMOD_OUTPUTTYPE(void *);
extern "C" int FMOD_OS_Output_Register__FPQ24FMOD13PluginFactory(void *);
extern "C" int FMOD_strdup(int);
extern "C" float __as__11FMOD_VECTORFRC11FMOD_VECTOR(FMOD_VECTOR *, const FMOD_VECTOR *);
extern "C" void *__ct__Q24FMOD11GeometryMgrFv(void *);
extern "C" void *__ct__Q24FMOD11SoundGroupIFv(void *);
extern "C" void *__ct__Q24FMOD13PluginFactoryFv(void *);
extern "C" void *__ct__Q24FMOD17SpeakerLevelsPoolFv(void *);
extern "C" void *__ct__Q24FMOD4FileFv(void *);
extern "C" void *__ct__Q24FMOD6SoundIFv(void *);
extern "C" void *__ct__Q24FMOD6ThreadFv(void *);
extern "C" void *__ct__Q24FMOD7ReverbIFv(void *);
extern "C" void *__ct__Q24FMOD8ChannelIFv(void *);
extern "C" void *__ct__Q24FMOD8ListenerFv(void *);
extern "C" void *__ct__Q24FMOD9TimeStampFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q24FMOD10MemoryFile[];
extern "C" int __vt__Q24FMOD8DiskFile[];
extern "C" int __vt__Q24FMOD8UserFile[];
extern "C" void addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" int alloc__Q24FMOD12DSPCodecPoolFPPQ24FMOD8DSPCodec(void *, void **);
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int createOutput__Q24FMOD13PluginFactoryFPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EXPPQ24FMOD6Output(void *, void *, void **);
extern "C" void free__Q24FMOD12MemSingletonFPCci(void *, const char *, int);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gBufferSize__Q24FMOD4File;
extern "C" int gCloseCallback__Q24FMOD8UserFile;
extern "C" int gGlobal__4FMOD;
extern "C" int gOpenCallback__Q24FMOD8UserFile;
extern "C" int gReadCallback__Q24FMOD8UserFile;
extern "C" int gSeekCallback__Q24FMOD8UserFile;
extern "C" int gSoundListCrit__Q24FMOD7SystemI;
extern "C" int gUsesUserCallbacks__Q24FMOD4File;
extern "C" int getCurrentDSP__Q24FMOD8ChannelIFPPQ24FMOD4DSPI(void *, void **);
extern "C" int getDescriptionEx__Q24FMOD10DSPLowPassFv(void);
extern "C" int getDescriptionEx__Q24FMOD10DSPParamEqFv(void);
extern "C" int getDescriptionEx__Q24FMOD11DSPHighPassFv(void);
extern "C" int getDescriptionEx__Q24FMOD11DSPLowPass2Fv(void);
extern "C" int getDescriptionEx__Q24FMOD12DSPNormalizeFv(void);
extern "C" int getDescriptionEx__Q24FMOD13CodecPlaylistFv(void);
extern "C" int getDescriptionEx__Q24FMOD13DSPCompressorFv(void);
extern "C" int getDescriptionEx__Q24FMOD13DSPDistortionFv(void);
extern "C" int getDescriptionEx__Q24FMOD13DSPOscillatorFv(void);
extern "C" int getDescriptionEx__Q24FMOD13DSPPitchShiftFv(void);
extern "C" int getDescriptionEx__Q24FMOD13OutputNoSoundFv(void);
extern "C" int getDescriptionEx__Q24FMOD14CodecOggVorbisFv(void);
extern "C" int getDescriptionEx__Q24FMOD16DSPLowPassSimpleFv(void);
extern "C" int getDescriptionEx__Q24FMOD17OutputNoSound_NRTFv(void);
extern "C" int getDescriptionEx__Q24FMOD7CodecITFv(void);
extern "C" int getDescriptionEx__Q24FMOD7CodecXMFv(void);
extern "C" int getDescriptionEx__Q24FMOD7DSPEchoFv(void);
extern "C" int getDescriptionEx__Q24FMOD8CodecDLSFv(void);
extern "C" int getDescriptionEx__Q24FMOD8CodecDSPFv(void);
extern "C" int getDescriptionEx__Q24FMOD8CodecFSBFv(void);
extern "C" int getDescriptionEx__Q24FMOD8CodecMODFv(void);
extern "C" int getDescriptionEx__Q24FMOD8CodecRawFv(void);
extern "C" int getDescriptionEx__Q24FMOD8CodecS3MFv(void);
extern "C" int getDescriptionEx__Q24FMOD8CodecTagFv(void);
extern "C" int getDescriptionEx__Q24FMOD8CodecWavFv(void);
extern "C" int getDescriptionEx__Q24FMOD9CodecAIFFFv(void);
extern "C" int getDescriptionEx__Q24FMOD9CodecMIDIFv(void);
extern "C" int getDescriptionEx__Q24FMOD9CodecMPEGFv(void);
extern "C" int getDescriptionEx__Q24FMOD9CodecUserFv(void);
extern "C" int getDescriptionEx__Q24FMOD9DSPChorusFv(void);
extern "C" int getDescriptionEx__Q24FMOD9DSPFlangeFv(void);
extern "C" int getDescriptionEx__Q24FMOD9DSPITEchoFv(void);
extern "C" int getDescriptionEx__Q24FMOD9DSPReverbFv(void);
extern "C" int getNumChannels__Q24FMOD11ChannelPoolFPi(void *, int *);
extern "C" int getNumOutputs__Q24FMOD13PluginFactoryFPi(void *, int *);
extern "C" int getOutput__Q24FMOD13PluginFactoryFiPPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EX(void *, int, void **);
extern "C" int getProperties__Q24FMOD7ReverbIFP22FMOD_REVERB_PROPERTIES(void *, FMOD_REVERB_PROPERTIES *);
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi(void *, void *, void *, int *);
extern "C" int registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi(void *, void *, void *, int *);
extern "C" int registerOutput__Q24FMOD13PluginFactoryFPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi(void *, void *, void *, int *);
extern "C" int release__Q24FMOD13PluginFactoryFv(void *);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int setPluginPath__Q24FMOD13PluginFactoryFPCc(void *, const char *);
extern "C" int setProperties__Q24FMOD7ReverbIFPC22FMOD_REVERB_PROPERTIES(void *, const FMOD_REVERB_PROPERTIES *);
extern "C" int setSystem__Q24FMOD13PluginFactoryFPQ24FMOD7SystemI(void *, FMOD::SystemI *);
extern "C" int stop__Q24FMOD8ChannelIFv(void *);
#ifdef NON_MATCHING
extern "C" void *__ct__Q24FMOD10MemoryFileFv(void *self);
extern "C" void *__ct__Q24FMOD8DiskFileFv(void *self);
extern "C" void *__ct__Q24FMOD8UserFileFv(void *self);
extern "C" int createDSP__Q24FMOD7SystemIFP20FMOD_DSP_DESCRIPTIONPPQ24FMOD4DSPI(FMOD::SystemI *a0, void *a1, void **a2);
extern "C" int stopSound__Q24FMOD7SystemIFPQ24FMOD6SoundI(FMOD::SystemI *a0, void *a1);
extern "C" int updateChannels__Q24FMOD7SystemIFi(FMOD::SystemI *a0, int a1);
extern "C" int updateSoundGroups__Q24FMOD7SystemIFi(FMOD::SystemI *a0, int a1);
extern "C" int update__Q24FMOD7SystemIFv(FMOD::SystemI *a0);
typedef struct xE112 { char b[112]; } xE112;
typedef struct xE132 { char b[132]; } xE132;
typedef struct xE28 { char b[28]; } xE28;
typedef struct xS132_af55 { char p0[20]; void *x14; int x18; char p1c[5]; bool x21; char p22[98]; } xS132_af55;
struct VObj_9C_10_663C { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); };
struct VObj_14_0_663C { char pad[20]; virtual void f0(); };
struct VObj_14_1_1651 { char pad[20]; virtual void f0(); virtual int f1(int, int *, int, int, int, int); };
struct VObj_14_1_F0D6 { char pad[20]; virtual void f0(); virtual int f1(int, int *, int, int, int *, int); };
struct VObj_14_1_005A { char pad[20]; virtual void f0(); virtual int f1(); };
struct VObj_14_1_40B0 { char pad[20]; virtual void f0(); virtual void f1(int, int *, int, int, int *, int); };
struct VObj_14_1_BBE3 { char pad[20]; virtual void f0(); virtual void f1(unsigned int, void **, int, int, int, int); };
struct VObj_14_5_E8EA { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int); };
struct VObj_130_0_005A { char pad[304]; virtual int f0(); };
struct VObj_130_35_10AE { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual int f35(int *); };
extern "C" int FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_Time_GetMs__FPUi(unsigned int *);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int FMOD_strncpy(void *, void *, int);
extern "C" int abs(int);
extern "C" void addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" int areAnyFree__Q24FMOD12DSPCodecPoolFv(void *);
extern "C" int closeThread__Q24FMOD6ThreadFv(void *);
extern "C" int close__Q24FMOD12DSPCodecPoolFv(void *);
extern "C" int close__Q24FMOD17DSPConnectionPoolFv(void *);
extern "C" int createDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPI(void *, void *, void **);
extern "C" int findChannel__Q24FMOD7SystemIF17FMOD_CHANNELINDEXPQ24FMOD4DSPIPPQ24FMOD8ChannelI(FMOD::SystemI *, int, void *, void **);
extern "C" int getChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO(void *, void *);
extern "C" int getChannel__Q24FMOD6SystemFiPPQ24FMOD7Channel(void *, int, void **);
extern "C" int getChannelsUsed__Q24FMOD11ChannelPoolFPi(void *, int *);
extern "C" int getCodec__Q24FMOD13PluginFactoryFiPPQ24FMOD25FMOD_CODEC_DESCRIPTION_EX(void *, int, void **);
extern "C" int getCurrentSound__Q24FMOD8ChannelIFPPQ24FMOD6SoundI(void *, void **);
extern "C" int getDSP__Q24FMOD13PluginFactoryFiPPQ24FMOD23FMOD_DSP_DESCRIPTION_EX(void *, int, void **);
extern "C" int getMode__Q24FMOD8ChannelIFPUi(void *, unsigned int *);
extern "C" int getNumCodecs__Q24FMOD13PluginFactoryFPi(void *, int *);
extern "C" int getNumDSPs__Q24FMOD13PluginFactoryFPi(void *, int *);
extern "C" int getNumPlaying__Q24FMOD11SoundGroupIFPi(void *, int *);
extern "C" int getRealChannel__Q24FMOD8ChannelIFPPQ24FMOD11ChannelRealPi(void *, void **, int *);
extern "C" int isEmpty__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int isPlaying__Q24FMOD8ChannelIFPb(void *, bool *);
extern "C" int isVirtual__Q24FMOD8ChannelIFPb(void *, bool *);
extern "C" int mixCallback__Q24FMOD6OutputFP17FMOD_OUTPUT_STATEPvUi(void *, void *, void *, unsigned int);
extern "C" int play__Q24FMOD8ChannelIFPQ24FMOD4DSPIbbb(void *, void *, bool, bool, bool);
extern "C" int play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb(void *, void *, bool, bool, bool);
extern "C" int referenceStamp__Q24FMOD8ChannelIFb(void *, bool);
extern "C" int releaseInternal__Q24FMOD11SoundGroupIFv(void *);
extern "C" int releaseInternal__Q24FMOD13ChannelGroupIFv(void *);
extern "C" int release__Q24FMOD13ChannelGroupIFv(void *);
extern "C" int release__Q24FMOD17SpeakerLevelsPoolFv(void *);
extern "C" int release__Q24FMOD7ReverbIFb(void *, bool);
extern "C" int setChannelGroup__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupI(void *, void *);
extern "C" int setChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO(void *, void *);
extern "C" int setPaused__Q24FMOD8ChannelIFb(void *, bool);
extern "C" int setPaused__Q24FMOD9TimeStampFb(void *, bool);
extern "C" int setVolume__Q24FMOD8ChannelIFfb(void *, float, bool);
extern "C" int shutDown__Q24FMOD11AsyncThreadFv(void);
extern "C" int shutDown__Q24FMOD4FileFv(void);
extern "C" int stampIn__Q24FMOD9TimeStampFv(void *);
extern "C" float stampOut__Q24FMOD9TimeStampFi(void *, int);
extern "C" int stopEx__Q24FMOD8ChannelIFbbbbbbb(void *, bool, bool, bool, bool, bool, bool, bool);
extern "C" int stop__Q24FMOD12OutputPolledFv(void *);
extern "C" int stop__Q24FMOD7ChannelFv(void *);
extern "C" int updatePosition__Q24FMOD8ChannelIFv(void *);
extern "C" int update__Q24FMOD11AsyncThreadFv(void);
extern "C" int update__Q24FMOD14OutputEmulatedFv(void);
extern "C" int update__Q24FMOD8ChannelIFi(void *, int);
extern "C" int validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(void *, void **);
extern "C" int wakeupThread__Q24FMOD6ThreadFb(void *, bool);
#endif

// 0x806868A0, size 0x58, FMOD::SystemI::getInstance
extern "C" int getInstance__Q24FMOD7SystemIFUiPPQ24FMOD7SystemI(unsigned int a0, FMOD::SystemI **a1) {
    if (a1) {
        *a1 = 0;
    }
    unsigned int v1 = *(int *)*(int *)gGlobal__4FMOD;
    while (v1 != *(int *)gGlobal__4FMOD) {
        if ((unsigned int)*(int *)((char *)(v1 + 0x10000) - 0x7b00) == a0) {
            if (a1) {
                *a1 = (FMOD::SystemI *)v1;
            }
            return 0;
        }
        v1 = *(int *)v1;
    }
    return 37;
}

// 0x80686900, size 0x68, FMOD::SystemI::validate
extern "C" int validate__Q24FMOD7SystemIFPQ24FMOD6SystemPPQ24FMOD7SystemI(void *a0, FMOD::SystemI **a1) {
    void *t1;
    void *v1;
    int v2;
    if (!a0) {
        return 36;
    }
    if (!a1) {
        return 37;
    }
    t1 = *(void **)gGlobal__4FMOD;
    v1 = *(void **)t1;
    do {
        if (v1 == a0) {
            v2 = 1;
            goto lab9_1;
        }
        v1 = *(void **)v1;
    } while (v1 != t1);
    v2 = 0;
    lab9_1:;
    if (!v2) {
        return 36;
    }
    *a1 = (FMOD::SystemI *)a0;
    return 0;
}

// 0x80686970, size 0x4, FMOD::SystemI::streamThread
extern "C" int streamThread__Q24FMOD7SystemIFPv(FMOD::SystemI *self, void *a1) {
    return updateStreams__Q24FMOD7SystemIFv(self);
}

#ifdef NON_MATCHING
// 0x80686980, size 0x150, FMOD::SystemI::updateStreams. Compiles, but does not match the original code.
extern "C" int updateStreams__Q24FMOD7SystemIFv(FMOD::SystemI *self) {
    stampIn__Q24FMOD9TimeStampFv(((char *)self + 0x88a8));
    int t1 = *(int *)((char *)self + 0x88a4);
    int t2 = FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)t1);
    *(int *)((char *)self + 0x8760) = *(int *)((char *)self + 0x8754);
    void *v1 = (void *)(t2);
    while (*(void **)((char *)self + 0x8760) != ((char *)self + 0x8754)) {
        void *t3 = *(void **)((char *)v1 + 0x8);
        *(int *)((char *)self + 0x8764) = *(int *)v1;
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)self + 0x88a4));
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)self + 0x88a0));
        if (!*(unsigned char *)((char *)t3 + 0xac)) {
            ((VObj_9C_10_663C *)t3)->f10();
        }
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)self + 0x88a0));
        int t4 = *(int *)((char *)self + 0x88a4);
        int t5 = FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)t4);
        *(int *)((char *)self + 0x8760) = *(int *)((char *)self + 0x8764);
        v1 = (void *)(t5);
    }
    *(int *)((char *)self + 0x8764) = 0;
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)self + 0x88a4));
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)self + 0x88a4));
    void *v2 = *(void **)((char *)self + 0x8768);
    while (v2 != ((char *)self + 0x8768)) {
        void *t7 = *(void **)((char *)v2 + 0x8);
        if (*(void **)((char *)t7 + 0x140) && *(unsigned char *)((char *)*(void **)((char *)t7 + 0x140) + 0xac)) {
            *(int *)((char *)t7 + 0x34) = *(int *)((char *)t7 + 0x34) | 8;
            if (*(void **)((char *)t7 + 0x80)) {
                *(int *)((char *)*(void **)((char *)t7 + 0x80) + 0x34) = *(int *)((char *)*(void **)((char *)t7 + 0x80) + 0x34) | 8;
            }
        }
        v2 = *(void **)v2;
    }
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)self + 0x88a4));
    stampOut__Q24FMOD9TimeStampFi(((char *)self + 0x88a8), 95);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80686AD0, size 0x968, FMOD::SystemI::updateChannels. Compiles, but does not match the original code.
extern "C" int updateChannels__Q24FMOD7SystemIFi(FMOD::SystemI *a0, int a1) {
    int tmp22[530];
    int tmp21[33];
    void *tmp20;
    int tmp19;
    int tmp18[15];
    int tmp17;
    int tmp16[15];
    int tmp15;
    int tmp14[15];
    int tmp13;
    void *tmp12;
    int tmp11;
    void *tmp10;
    int tmp9;
    int tmp8[2];
    int tmp7;
    int tmp6;
    unsigned int tmp5;
    int tmp4;
    unsigned int tmp3;
    bool tmp2;
    bool tmp1;
    int v38;
    int t13;
    void *t2;
    void *v24;
    void *v26;
    void *v43;
    int v25;
    void *t3;
    int v28;
    int v40;
    int v30;
    int v32;
    int v37;
    int v31;
    void *v23;
    void *t1;
    bool v33;
    int v39;
    void *t16;
    int v44;
    int t6;
    int t14;
    int i;
    int i1;
    int i2;
    int i3;
    int v27;
    int t4;
    void *t5;
    int i4;
    int v29;
    int t7;
    void *t10;
    int t11;
    int t15;
    int v34;
    int v35;
    int t17;
    int v36;
    int i5;
    int t20;
    int i6;
    int t21;
    int i7;
    int i8;
    void *t22;
    int v41;
    int t24;
    int v42;
    int t26;
    v23 = *(void **)((char *)a0 + 0x154);
    while (v23 != (void *)((char *)a0 + 0x154)) {
        t1 = *(void **)v23;
        tmp2 = false;
        isPlaying__Q24FMOD8ChannelIFPb(v23, &tmp2);
        if (tmp2) {
            update__Q24FMOD8ChannelIFi(v23, a1);
        }
        isPlaying__Q24FMOD8ChannelIFPb(v23, &tmp2);
        if (!tmp2) {
            stopEx__Q24FMOD8ChannelIFbbbbbbb(v23, true, true, true, true, true, true, false);
        }
        v23 = t1;
    }
    if (*(void **)((char *)a0 + 0x4c4)) {
        getChannelsUsed__Q24FMOD11ChannelPoolFPi((void *)*(int *)((char *)*(void **)((char *)a0 + 0x4c4) + 0x20), &tmp7);
        if (tmp7) {
            t2 = *(void **)((char *)a0 + 0x494);
            for (i = 0; i < 3; i++) {
                tmp8[i] = (int)((char *)a0 + 0x494);
            }
            v24 = t2;
            while (true) {
                for (i1 = 0; i1 < 8; i1++) {
                    (&tmp19)[1] = 0;
                    *(int *)((char *)&tmp19 + 0x2) = 0;
                }
                for (i2 = 0; i2 < 8; i2++) {
                    (&tmp17)[1] = 0;
                    *(int *)((char *)&tmp17 + 0x2) = 0;
                }
                for (i3 = 0; i3 < 8; i3++) {
                    (&tmp15)[1] = 0;
                    *(int *)((char *)&tmp15 + 0x2) = 0;
                }
                tmp1 = false;
                v26 = v24;
                v27 = 0;
                do {
                    t3 = *(void **)((char *)v26 + 0x8);
                    if (!t3) {
                        v25 = (int)t3;
                        break;
                    }
                    t4 = isVirtual__Q24FMOD8ChannelIFPb(t3, &tmp1);
                    if (tmp1 && !(*(int *)((char *)t3 + 0x74) & 64)) {
                        v25 = (int)t3;
                        v27 = t4;
                        break;
                    }
                    v25 = (int)t3;
                    v27 = t4;
                    v26 = *(void **)v26;
                } while (v26 != (void *)((char *)a0 + 0x494));
                if ((((v26 == (void *)((char *)a0 + 0x494) || (unsigned int)v26 == (unsigned int)tmp8[0]) || (unsigned int)v26 == (unsigned int)tmp8[1]) || (unsigned int)v26 == (unsigned int)tmp9) || v27) {
                    v24 = v26;
                    break;
                }
                if (getRealChannel__Q24FMOD8ChannelIFPPQ24FMOD11ChannelRealPi((void *)v25, &tmp20, 0)) {
                    v24 = v26;
                    break;
                }
                t5 = tmp20;
                t6 = *(int *)((char *)t5 + 0x60);
                if (*(void **)((char *)t5 + 0x58)) {
                    if (((VObj_130_0_005A *)*(void **)((char *)t5 + 0x58))->f0()) {
                        v28 = *(int *)((char *)*(void **)((char *)*(void **)((char *)tmp20 + 0x58) + 0x144) + 0xa4);
                    } else {
                        v28 = *(int *)((char *)*(void **)((char *)tmp20 + 0x58) + 0xa4);
                    }
                } else {
                    if (!*(int *)((char *)t5 + 0x5c)) {
                        return 33;
                    }
                    v28 = 1;
                }
                if (v28 < 1) {
                    v28 = 1;
                }
                if (v28 > 0) {
                    tmp6 = 0;
                    for (i4 = 0; i4 < 8; i4++) {
                        (&tmp13)[1] = 0;
                        *(int *)((char *)&tmp13 + 0x2) = 0;
                    }
                    if (t6 & 32) {
                        if (!*(void **)((char *)tmp20 + 0x58)) {
                            return 33;
                        }
                        ((VObj_14_1_40B0 *)*(void **)((char *)a0 + 0x4a4))->f1(t6, tmp14, v28, *(int *)((char *)*(void **)((char *)tmp20 + 0x58) + 0x3c), &tmp6, 1);
                    } else {
                        if (t6 & 512) {
                            t7 = *(int *)((char *)*(void **)((char *)tmp20 + 0x58) + 0x10);
                            if (t7 == 10) {
                                v29 = areAnyFree__Q24FMOD12DSPCodecPoolFv((void *)((char *)a0 + 0x88e0));
                            } else if (t7 == 7) {
                                v29 = areAnyFree__Q24FMOD12DSPCodecPoolFv((void *)((char *)a0 + 0x89f0));
                            } else {
                                v29 = 25;
                            }
                        } else {
                            v29 = 0;
                        }
                        if (!v29) {
                            t10 = tmp20;
                            if (*(void **)((char *)t10 + 0x58)) {
                                ((VObj_14_1_40B0 *)*(void **)((char *)a0 + 0x819c))->f1(t6, tmp14, v28, *(int *)((char *)*(void **)((char *)t10 + 0x58) + 0x3c), &tmp6, 1);
                            } else {
                                if (!*(int *)((char *)t10 + 0x5c)) {
                                    return 33;
                                }
                                ((VObj_14_1_40B0 *)*(void **)((char *)a0 + 0x819c))->f1(t6, tmp14, v28, 1, &tmp6, 1);
                            }
                        }
                    }
                    t11 = tmp6;
                    v30 = 0;
                    for (int i12 = 0; i12 < t11; i12++) {
                        tmp16[v30] = tmp14[v30];
                        v30++;
                    }
                } else {
                    v30 = 0;
                }
                tmp22[528] = t6 & 16;
                t13 = t6 & 64;
                t14 = t6 & 512;
                v31 = 0;
                v32 = v30;
                while (true) {
                    if (v32 >= v28) {
                        goto lab107_10;
                    }
                    if ((unsigned int)*(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x20) == (unsigned int)*(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x2c)) {
                        v33 = false;
                        if (t13) {
                            v33 = 2;
                        }
                    } else if (t13) {
                        v33 = 2;
                    } else {
                        v33 = tmp22[528] == 0;
                    }
                    t15 = tmp8[v33];
                    if ((unsigned int)t15 == (unsigned int)((char *)a0 + 0x494)) {
                        tmp8[v33] = *(int *)((char *)t15 + 0x4);
                    }
                    v34 = t15;
                    while (true) {
                        if ((unsigned int)tmp8[v33] == (unsigned int)v26) {
                            v34 = 10;
                            break;
                        }
                        tmp18[v31] = *(int *)((char *)tmp8[v33] + 0x8);
                        if ((unsigned int)tmp8[v33] == (unsigned int)((char *)a0 + 0x494)) {
                            v34 = 10;
                            break;
                        }
                        isVirtual__Q24FMOD8ChannelIFPb((void *)tmp18[v31], &tmp1);
                        if (tmp1) {
                            *(int *)((char *)tmp18[v31] + 0x74) &= -5;
                        } else {
                            getMode__Q24FMOD8ChannelIFPUi((void *)tmp18[v31], &tmp5);
                            if ((unsigned int)*(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x20) == (unsigned int)*(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x2c)) {
                                v35 = 0;
                                if (tmp5 & 64) {
                                    v35 = 2;
                                }
                            } else if (tmp5 & 64) {
                                v35 = 2;
                            } else {
                                v35 = ((tmp5 >> 4) & 1) ^ 1;
                            }
                            if (v33 == v35) {
                                if (v33 != 2) {
                                    v34 = 0;
                                    break;
                                }
                                if (!t14) {
                                    v34 = 0;
                                    break;
                                }
                                t16 = *(void **)((char *)tmp20 + 0x58);
                                t17 = *(int *)((char *)t16 + 0x10);
                                if (t17 == 10) {
                                    v36 = areAnyFree__Q24FMOD12DSPCodecPoolFv((void *)((char *)a0 + 0x88e0));
                                } else if (t17 == 7) {
                                    v36 = areAnyFree__Q24FMOD12DSPCodecPoolFv((void *)((char *)a0 + 0x89f0));
                                } else {
                                    v36 = 25;
                                }
                                if (!v36) {
                                    v34 = v36;
                                    break;
                                }
                                if (tmp5 & 512) {
                                    for (i5 = 0; i5 < 8; i5++) {
                                        (&tmp11)[1] = 0;
                                        *(int *)((char *)&tmp11 + 0x2) = 0;
                                    }
                                    getRealChannel__Q24FMOD8ChannelIFPPQ24FMOD11ChannelRealPi((void *)tmp18[v31], &tmp12, 0);
                                    if (*(int *)((char *)*(void **)((char *)tmp12 + 0x58) + 0x10) == *(int *)((char *)t16 + 0x10)) {
                                        v34 = 0;
                                        break;
                                    }
                                }
                            }
                        }
                        t20 = tmp8[v33];
                        tmp8[v33] = *(int *)((char *)t20 + 0x4);
                        v34 = t20;
                    }
                    if (v34) {
                        break;
                    }
                    tmp4 = 0;
                    for (i6 = 0; i6 < 8; i6++) {
                        (&tmp9)[1] = 0;
                        *(int *)((char *)&tmp9 + 0x2) = 0;
                    }
                    getRealChannel__Q24FMOD8ChannelIFPPQ24FMOD11ChannelRealPi((void *)tmp18[v31], &tmp10, &tmp4);
                    t21 = tmp4;
                    v37 = v32;
                    for (i7 = 0; i7 < t21; i7++) {
                        tmp16[v37] = (int)(&tmp10)[i7];
                        v37++;
                    }
                    if (v37 >= v28) {
                        v31++;
                        v32 = v37;
                        goto lab107_10;
                    }
                    tmp8[v33] = *(int *)((char *)tmp8[v33] + 0x4);
                    v31++;
                    v32 = v37;
                }
                *(int *)((char *)tmp18 + v38) = 0;
                lab107_10:;
                if (v32 >= v28) {
                    getMode__Q24FMOD8ChannelIFPUi((void *)v25, &tmp3);
                    if (v31) {
                        for (v39 = 0; v39 < v31; v39++) {
                            getChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO((void *)tmp18[v39], (void *)((char *)&((xE132 *)tmp22)[v39]));
                            stopEx__Q24FMOD8ChannelIFbbbbbbb((void *)tmp18[v39], false, false, false, true, false, false, false);
                        }
                        if (v28 < v32) {
                            v40 = v28;
                            for (i8 = 0; i8 < v32 - v28; i8++) {
                                *(int *)((char *)tmp16[v40] + 0x64) &= -1905;
                                *(int *)((char *)tmp16[v40] + 0x64) |= 128;
                                v40++;
                            }
                        }
                    } else {
                        getChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO((void *)v25, tmp21);
                        stopEx__Q24FMOD8ChannelIFbbbbbbb((void *)v25, false, false, false, true, false, false, true);
                        if (tmp21[5] && *(int *)((char *)tmp21[5] + 0x14) & 128) {
                            t22 = *(void **)((char *)tmp21[5] + 0x140);
                            *(void **)((char *)v25 + 0x30) = t22;
                            *(int *)((char *)t22 + 0x4) = v28;
                            if (v28 > 0) {
                                v41 = 0;
                                for (int i23 = 0; i23 < v28; i23++) {
                                    t24 = tmp16[v41];
                                    *(int *)((char *)&((xE4 *)t22)[v41] + 0x8) = t24;
                                    *(int *)((char *)t24 + 0x48) = v41;
                                    v41++;
                                }
                            }
                        } else {
                            *(int *)((char *)v25 + 0x74) &= -5;
                            *(int *)((char *)v25 + 0x2c) = v28;
                            v42 = 0;
                            for (int i25 = 0; i25 < v28; i25++) {
                                t26 = tmp16[v42];
                                *(int *)((char *)(v25 + v42 * 4) + 0x30) = t26;
                                *(int *)((char *)t26 + 0x48) = v42;
                                v42++;
                            }
                        }
                        if (tmp21[6]) {
                            play__Q24FMOD8ChannelIFPQ24FMOD4DSPIbbb((void *)v25, (void *)tmp21[6], true, false, false);
                        } else {
                            play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb((void *)v25, (void *)tmp21[5], true, false, false);
                        }
                        setChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO((void *)v25, tmp21);
                        setChannelGroup__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupI((void *)v25, (void *)*(int *)((char *)v25 + 0x8c));
                        setPaused__Q24FMOD8ChannelIFb((void *)v25, *(bool *)((char *)tmp21 + 0x21));
                    }
                    v43 = v26;
                    for (v44 = 0; v44 < v31; v44++) {
                        ((VObj_14_1_BBE3 *)*(void **)((char *)a0 + 0x4c4))->f1(tmp3, &tmp20, 1, 1, 0, 0);
                        *(int *)((char *)tmp18[v44] + 0x2c) = 1;
                        *(void **)((char *)tmp18[v44] + 0x30) = tmp20;
                        if (((xS132_af55 *)tmp22)[v44].x14) {
                            play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb((void *)tmp18[v44], (void *)*(int *)((char *)((xS132_af55 *)tmp22)[v44].x14 + 0xa0), true, false, false);
                            setChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO((void *)tmp18[v44], (void *)((char *)&((xE132 *)tmp22)[v44]));
                            setChannelGroup__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupI((void *)tmp18[v44], (void *)*(int *)((char *)tmp18[v44] + 0x8c));
                            setPaused__Q24FMOD8ChannelIFb((void *)tmp18[v44], ((xS132_af55 *)tmp22)[v44].x21);
                        } else if (((xS132_af55 *)tmp22)[v44].x18) {
                            play__Q24FMOD8ChannelIFPQ24FMOD4DSPIbbb((void *)tmp18[v44], (void *)((xS132_af55 *)tmp22)[v44].x18, true, false, false);
                            setChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO((void *)tmp18[v44], (void *)((char *)&((xE132 *)tmp22)[v44]));
                            setChannelGroup__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupI((void *)tmp18[v44], (void *)*(int *)((char *)tmp18[v44] + 0x8c));
                            setPaused__Q24FMOD8ChannelIFb((void *)tmp18[v44], ((xS132_af55 *)tmp22)[v44].x21);
                        }
                        v43 = *(void **)v43;
                    }
                    v24 = v43;
                    continue;
                }
                *(int *)((char *)v25 + 0x74) &= -5;
                v24 = v26;
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80687440, size 0x264, FMOD::SystemI::updateSoundGroups. Compiles, but does not match the original code.
extern "C" int updateSoundGroups__Q24FMOD7SystemIFi(FMOD::SystemI *a0, int a1) {
    int tmp1;
    int v2 = 0;
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundListCrit__Q24FMOD7SystemI);
    void *v3 = *(void **)((char *)a0 + 0x8580);
    while (v3 != (void *)((char *)a0 + 0x8580)) {
        tmp1 = 0;
        void *t1 = *(void **)v3;
        *(int *)((char *)v3 + 0x2c) = 0;
        if (*(int *)((char *)v3 + 0x28) == 1) {
            getNumPlaying__Q24FMOD11SoundGroupIFPi(v3, &tmp1);
        }
        if (tmp1) {
            v2 = 1;
        } else {
            removeNode__Q24FMOD14LinkedListNodeFv(v3);
            addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(v3, (void *)((char *)a0 + 0x858c));
        }
        v3 = t1;
    }
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundListCrit__Q24FMOD7SystemI);
    if (!v2) {
        return 0;
    }
    void *v4 = *(void **)((char *)a0 + 0x494);
    while (v4 != (void *)((char *)a0 + 0x494)) {
        void *v5 = *(void **)((char *)v4 + 0x8);
        v4 = *(void **)v4;
        if (*(void **)((char *)v5 + 0x30) && *(void **)((char *)*(void **)((char *)v5 + 0x30) + 0x58) && *(void **)((char *)*(void **)((char *)*(void **)((char *)v5 + 0x30) + 0x58) + 0x110)) {
            if (*(int *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)v5 + 0x30) + 0x58) + 0x110) + 0x28) == 1 && *(int *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)v5 + 0x30) + 0x58) + 0x110) + 0x24) >= 0) {
                int t2 = *(int *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)v5 + 0x30) + 0x58) + 0x110) + 0x2c);
                (*(int *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)v5 + 0x30) + 0x58) + 0x110) + 0x2c))++;
                if (*(int *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)v5 + 0x30) + 0x58) + 0x110) + 0x2c) > *(int *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)v5 + 0x30) + 0x58) + 0x110) + 0x24)) {
                    *(float *)((char *)v5 + 0xa0) = 0.0f;
                } else {
                    *(float *)((char *)v5 + 0xa0) = 1.0f;
                }
            }
            float t3 = *(float *)((char *)v5 + 0x9c);
            if (t3 != *(float *)((char *)v5 + 0xa0)) {
                if (*(float *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)v5 + 0x30) + 0x58) + 0x110) + 0x30) < 0.001) {
                    *(float *)((char *)v5 + 0x9c) = *(float *)((char *)v5 + 0xa0);
                } else {
                    if (t3 < *(float *)((char *)v5 + 0xa0)) {
                        *(float *)((char *)v5 + 0x9c) += (float)a1 / (1000.0f * *(float *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)v5 + 0x30) + 0x58) + 0x110) + 0x30));
                        if (*(float *)((char *)v5 + 0x9c) > *(float *)((char *)v5 + 0xa0)) {
                            *(float *)((char *)v5 + 0x9c) = *(float *)((char *)v5 + 0xa0);
                        }
                    }
                    float t4 = *(float *)((char *)v5 + 0x9c);
                    if (t4 > *(float *)((char *)v5 + 0xa0)) {
                        *(float *)((char *)v5 + 0x9c) -= (float)a1 / (1000.0f * *(float *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)v5 + 0x30) + 0x58) + 0x110) + 0x30));
                        if (*(float *)((char *)v5 + 0x9c) < *(float *)((char *)v5 + 0xa0)) {
                            *(float *)((char *)v5 + 0x9c) = *(float *)((char *)v5 + 0xa0);
                        }
                    }
                }
                setVolume__Q24FMOD8ChannelIFfb(v5, *(float *)((char *)v5 + 0xa4), false);
            }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806876B0, size 0x470, FMOD::SystemI::findChannel. Compiles, but does not match the original code.
extern "C" int findChannel__Q24FMOD7SystemIF17FMOD_CHANNELINDEXPQ24FMOD6SoundIPPQ24FMOD8ChannelI(FMOD::SystemI *a0, int a1, void *a2, void **a3) {
    int tmp3;
    int tmp2;
    int tmp1;
    int v4 = a1;
    void *v5 = 0;
    int i;
    for (i = 0; i < 8; i++) {
        (&tmp2)[1] = 0;
        *(int *)((char *)&tmp2 + 0x2) = 0;
    }
    if (!a3) {
        return 37;
    }
    int t1 = ((VObj_130_35_10AE *)a2)->f35(&tmp1);
    int v6 = t1;
    if (t1) {
        return t1;
    }
    if (*(int *)((char *)a2 + 0x84) && !(tmp1 & 128)) {
        return 70;
    }
    if (tmp1 & 0x20000) {
        int t2 = stopSound__Q24FMOD7SystemIFPQ24FMOD6SoundI(a0, a2);
        v6 = t2;
        if (t2) {
            return t2;
        }
    }
    if (v4 == -2) {
        v5 = *a3;
        if (!v5) {
            v4 = -1;
        } else if (*(void **)((char *)v5 + 0x30) && !(*(int *)((char *)*(void **)((char *)v5 + 0x30) + 0x64) & 128)) {
            stopEx__Q24FMOD8ChannelIFbbbbbbb(v5, false, false, false, true, true, true, false);
        } else {
            v4 = *(int *)((char *)v5 + 0x1c);
        }
    }
    if (v4 != -2) {
        *a3 = 0;
        if (v4 != -1) {
            if (v4 < 0 || v4 >= *(int *)((char *)a0 + 0x14c)) {
                return 37;
            }
            v5 = (void *)(*(int *)((char *)a0 + 0x150) + v4 * 416);
            stop__Q24FMOD8ChannelIFv(v5);
        } else if (!isEmpty__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x2f4))) {
            v5 = *(void **)((char *)a0 + 0x2f4);
        } else {
            if (isEmpty__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x494))) {
                return 10;
            }
            v5 = *(void **)((char *)*(void **)((char *)a0 + 0x498) + 0x8);
            stopEx__Q24FMOD8ChannelIFbbbbbbb(v5, true, false, true, true, true, true, false);
        }
        removeNode__Q24FMOD14LinkedListNodeFv(v5);
        addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(v5, (void *)((char *)a0 + 0x154));
    }
    int v7;
    if (tmp1 & 128) {
        if (*(void **)((char *)a2 + 0x144)) {
            v7 = *(int *)((char *)*(void **)((char *)a2 + 0x144) + 0xa4);
        } else {
            v7 = 0;
        }
    } else {
        v7 = *(int *)((char *)a2 + 0xa4);
    }
    if (!v7) {
        v7 = 1;
    }
    if (tmp1 & 64 || *(int *)((char *)a0 + 0x4a8) == 8) {
        if (tmp1 & 512) {
            int t3 = *(int *)((char *)a2 + 0x10);
            if (t3 == 10) {
                v6 = areAnyFree__Q24FMOD12DSPCodecPoolFv((void *)((char *)a0 + 0x88e0));
            } else {
                int v8;
                if (t3 == 7) {
                    v8 = areAnyFree__Q24FMOD12DSPCodecPoolFv((void *)((char *)a0 + 0x89f0));
                } else {
                    v8 = 25;
                }
                v6 = v8;
            }
        }
    }
    if (!(tmp1 & 64) && *(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0xb0)) {
        v6 = ((VObj_14_1_F0D6 *)*(void **)((char *)a0 + 0x4a4))->f1(tmp1, &tmp3, v7, *(int *)((char *)a2 + 0x3c), &tmp2, 0);
    } else if (!v6) {
        v6 = ((VObj_14_1_005A *)*(void **)((char *)a0 + 0x819c))->f1();
    }
    if (v6 || tmp2 != v7) {
        v7 = 1;
        v6 = ((VObj_14_1_1651 *)*(void **)((char *)a0 + 0x4c4))->f1(tmp1, &tmp3, 1, *(int *)((char *)a2 + 0x3c), 0, 0);
    }
    if (v6) {
        return v6;
    }
    if ((unsigned int)*(int *)((char *)tmp3 + 0x54) == (unsigned int)*(int *)((char *)a0 + 0x4c4)) {
        *(int *)((char *)v5 + 0x74) |= 4;
    }
    if (tmp1 & 128) {
        if ((unsigned int)*(int *)((char *)tmp3 + 0x54) == (unsigned int)*(int *)((char *)a0 + 0x4c4)) {
            *(int *)((char *)v5 + 0x2c) = 1;
            int t5 = tmp3;
            *(int *)((char *)v5 + 0x30) = t5;
            *(int *)((char *)t5 + 0x48) = 0;
        } else {
            void *t6 = *(void **)((char *)a2 + 0x140);
            *(int *)((char *)v5 + 0x2c) = 1;
            *(void **)((char *)v5 + 0x30) = t6;
            *(int *)((char *)t6 + 0x4) = v7;
            *(int *)((char *)*(void **)((char *)v5 + 0x30) + 0x48) = 0;
            if (v7 > 0) {
                int v9 = 0;
                for (int i7 = 0; i7 < v7; i7++) {
                    *(int *)((char *)(*(int *)((char *)v5 + 0x30) + v9 * 4) + 0x8) = (&tmp3)[v9];
                    *(int *)((char *)*(void **)((char *)(*(int *)((char *)v5 + 0x30) + v9 * 4) + 0x8) + 0x48) = v9;
                    v9++;
                }
            }
        }
    } else {
        *(int *)((char *)v5 + 0x2c) = v7;
        int v10 = 0;
        for (int i8 = 0; i8 < v7; i8++) {
            int t9 = (&tmp3)[v10];
            *(int *)((char *)&((xE4 *)v5)[v10] + 0x30) = t9;
            *(int *)((char *)t9 + 0x48) = v10;
            *(int *)((char *)*(void **)((char *)&((xE4 *)v5)[v10] + 0x30) + 0x4) = 1;
            v10++;
        }
    }
    *a3 = v5;
    return 0;
}
#endif

// 0x80687B20, size 0x1E8, TODO: findChannel__Q24FMOD7SystemIF17FMOD_CHANNELINDEXPQ24FMOD4DSPIPPQ24FMOD8ChannelI
// 0x80687D10, size 0x5B4, TODO: createSample__Q24FMOD7SystemIFUiP21FMOD_CODEC_WAVEFORMATPPQ24FMOD6Sample
// 0x806882D0, size 0x2318, TODO: createSoundInternal__Q24FMOD7SystemIFPCcUiP22FMOD_CREATESOUNDEXINFObPPQ24FMOD6SoundI
// 0x8068A5F0, size 0x44, FMOD::MemoryFile::constructor
extern "C" void *__ct__Q24FMOD10MemoryFileFv(void *self) {
    __ct__Q24FMOD4FileFv(self);
    *(int *)((char *)self + 0x190) = (int)__vt__Q24FMOD10MemoryFile;
    *(int *)((char *)self + 0x20) = 1;
    return self;
}

// 0x8068A640, size 0x5C, FMOD::UserFile::constructor
extern "C" void *__ct__Q24FMOD8UserFileFv(void *self) {
    __ct__Q24FMOD4FileFv(self);
    *(int *)((char *)self + 0x190) = (int)__vt__Q24FMOD8UserFile;
    *(int *)((char *)self + 0x1a4) = 0;
    *(int *)((char *)self + 0x1a8) = 0;
    *(int *)((char *)self + 0x194) = 0;
    *(int *)((char *)self + 0x198) = 0;
    *(int *)((char *)self + 0x19c) = 0;
    *(int *)((char *)self + 0x1a0) = 0;
    *(int *)((char *)self + 0x20) = 0;
    return self;
}

// 0x8068A6A0, size 0x44, FMOD::DiskFile::constructor
extern "C" void *__ct__Q24FMOD8DiskFileFv(void *self) {
    __ct__Q24FMOD4FileFv(self);
    *(int *)((char *)self + 0x190) = (int)__vt__Q24FMOD8DiskFile;
    *(int *)((char *)self + 0x20) = 5;
    return self;
}

// 0x8068A6F0, size 0x448, FMOD::SystemI::setUpPlugins
extern "C" int setUpPlugins__Q24FMOD7SystemIFv(FMOD::SystemI *a0) {
    int t2 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), 632, "fmod_systemi.cpp", 3610, 0, false);
    void *v1 = t2 ? __ct__Q24FMOD13PluginFactoryFv((void *)t2) : (void *)t2;
    *(void **)((char *)((int)a0 + 0x10000) - 0x7c8c) = v1;
    if (!v1) {
        return 42;
    }
    t2 = setSystem__Q24FMOD13PluginFactoryFPQ24FMOD7SystemI(v1, a0);
    if (t2) {
        return t2;
    }
    setPluginPath__Q24FMOD13PluginFactoryFPCc((void *)*(int *)((char *)a0 + 0x8374), (const char *)((char *)a0 + 0x8378));
    char *t1 = (char *)a0;
    FMOD_OS_Output_Register__FPQ24FMOD13PluginFactory((void *)*(int *)(t1 + 0x8374));
    registerOutput__Q24FMOD13PluginFactoryFPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD13OutputNoSoundFv(), 0, 0);
    registerOutput__Q24FMOD13PluginFactoryFPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD17OutputNoSound_NRTFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 - -33652), (void *)getDescriptionEx__Q24FMOD8CodecTagFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD8CodecFSBFv(), 0, (int *)(t1 + 0x8478));
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD8CodecDSPFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD8CodecWavFv(), 0, (int *)(t1 + 0x847c));
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD14CodecOggVorbisFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD9CodecAIFFFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD8CodecMODFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD8CodecS3MFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD7CodecXMFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD7CodecITFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD9CodecMIDIFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD8CodecDLSFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD13CodecPlaylistFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD9CodecMPEGFv(), 0, (int *)(t1 + 0x8480));
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD8CodecRawFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD13DSPOscillatorFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD10DSPLowPassFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD11DSPLowPass2Fv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD16DSPLowPassSimpleFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD11DSPHighPassFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD7DSPEchoFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD9DSPFlangeFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD13DSPDistortionFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD12DSPNormalizeFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD10DSPParamEqFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD13DSPPitchShiftFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD9DSPChorusFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD9DSPReverbFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD9DSPITEchoFv(), 0, 0);
    registerDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD13DSPCompressorFv(), 0, 0);
    registerCodec__Q24FMOD13PluginFactoryFPQ24FMOD25FMOD_CODEC_DESCRIPTION_EXP15FMOD_PLUGINTYPEPi((void *)*(int *)(t1 + 0x8374), (void *)getDescriptionEx__Q24FMOD9CodecUserFv(), 0, 0);
    *(unsigned char *)(t1 + 0xd) = 1;
    return 0;
}

#ifdef NON_MATCHING
// 0x8068AB40, size 0x170, FMOD::SystemI::sortSpeakerList. Compiles, but does not match the original code.
extern "C" int sortSpeakerList__Q24FMOD7SystemIFv(FMOD::SystemI *a0) {
    int tmp1[5];
    if (!*(int *)((char *)a0 + 0x8650)) {
        return 0;
    }
    int i;
    for (i = 0; i < 8; i++) {
        *(int *)((char *)a0 + (i * 4 + 0x10000 - 30924)) = 0;
    }
    memset(tmp1, 0, 8);
    int v2 = *(int *)((char *)a0 + 0x4bc);
    switch (*(int *)((char *)a0 + 0x8650)) {
    case 3:
    case 7: {
        v2 = 6;
        break;
    }
    }
    for (int v3 = 0; v3 < v2; v3++) {
        int v4 = 361;
        int v5 = 0;
        for (int i1 = 0; i1 < v2; i1++) {
            if (*(int *)((int)((char *)&((xE28 *)a0)[v5]) + 0x10000 - 31148) != 3 && *(unsigned char *)((char *)((int)((char *)&((xE28 *)a0)[v5]) + 0x10000) - 0x7994)) {
                if (*(int *)((char *)a0 + 0x8650) != 3 || *(int *)((int)((char *)&((xE28 *)a0)[v5]) + 0x10000 - 31148) != 2) {
                    if (*(int *)((char *)((int)((char *)&((xE28 *)a0)[v5]) + 0x10000) - 0x799c) < v4 && !((unsigned char *)tmp1)[v5]) {
                        v4 = *(int *)((char *)((int)((char *)&((xE28 *)a0)[v5]) + 0x10000) - 0x799c);
                        *(int *)((char *)((int)((char *)&((xE4 *)a0)[v3]) + 0x10000) - 0x78cc) = (int)((char *)&((xE28 *)a0)[v5]) + 0x10000 - 31148;
                    }
                }
            }
            v5++;
        }
        if (*(void **)((char *)((int)((char *)&((xE4 *)a0)[v3]) + 0x10000) - 0x78cc)) {
            ((unsigned char *)tmp1)[*(int *)*(void **)((char *)((int)((char *)&((xE4 *)a0)[v3]) + 0x10000) - 0x78cc)] = 1;
        }
    }
    return 0;
}
#endif

// 0x8068ACB0, size 0x38, FMOD::SystemI::allocateDSPCodec
extern "C" int allocateDSPCodec__Q24FMOD7SystemIF17FMOD_SOUND_FORMATPPQ24FMOD8DSPCodec(FMOD::SystemI *self, int a1, void **a2) {
    if (a1 == 10) {
        return alloc__Q24FMOD12DSPCodecPoolFPPQ24FMOD8DSPCodec(((char *)self + 0x88e0), a2);
    } else {
        if (a1 == 7) {
            return alloc__Q24FMOD12DSPCodecPoolFPPQ24FMOD8DSPCodec(((char *)self + 0x89f0), a2);
        } else {
            return 25;
        }
    }
}

// 0x8068ACF0, size 0x3AC, FMOD::SystemI::constructor
extern "C" int __ct__Q24FMOD7SystemIFv(FMOD::SystemI *a0) {
    initNode__Q24FMOD14LinkedListNodeFv(a0);
    __ct__Q24FMOD6SoundIFv((void *)((char *)a0 + 0x18));
    __ct__Q24FMOD8ChannelIFv((void *)((char *)a0 + 0x154));
    __ct__Q24FMOD8ChannelIFv((void *)((char *)a0 + 0x2f4));
    char *t1 = (char *)a0;
    initNode__Q24FMOD14LinkedListNodeFv((void *)(t1 + 0x494));
    *(int *)(t1 + 0x4a0) = -1;
    *(void **)(t1 + 0x498) = *(void **)(t1 + 0x494) = (void *)(t1 + 0x494);
    *(int *)(t1 + 0x49c) = 0;
    initNode__Q24FMOD14LinkedListNodeFv((void *)(t1 + 0xcf4));
    initNode__Q24FMOD14LinkedListNodeFv((void *)(t1 + 0xd00));
    __ct__Q24FMOD9TimeStampFv((void *)(t1 + 0x1124));
    void *v1 = (void *)(t1 + 0x1160);
    do {
        initNode__Q24FMOD14LinkedListNodeFv(v1);
        v1 = (void *)((char *)v1 + 0x1c);
    } while (v1 < (void *)(t1 + 0x8160));
    char *t2 = t1;
    initNode__Q24FMOD14LinkedListNodeFv((void *)(t2 + 0x8160));
    initNode__Q24FMOD14LinkedListNodeFv((void *)(t2 + 0x817c));
    v1 = (void *)(t2 + 0x81a0);
    do {
        __ct__Q24FMOD8ListenerFv(v1);
        v1 = (void *)((char *)v1 + 0x70);
    } while (v1 < (void *)(t2 + 0x8360));
    __ct__Q24FMOD9TimeStampFv((void *)(t2 + 0x84c4));
    __ct__Q24FMOD13ChannelGroupIFv((void *)(t2 + 0x8520));
    initNode__Q24FMOD14LinkedListNodeFv((void *)(t2 + 0x8580));
    initNode__Q24FMOD14LinkedListNodeFv((void *)(t2 + 0x858c));
    *(int *)(t2 + 0x859c) = 0;
    *(int *)(t2 + 0x85a0) = 0;
    __ct__Q24FMOD17SpeakerLevelsPoolFv((void *)(t2 + 0x8640));
    initNode__Q24FMOD14LinkedListNodeFv((void *)(t2 + 0x8754));
    initNode__Q24FMOD14LinkedListNodeFv((void *)(t2 + 0x8768));
    __ct__Q24FMOD6ThreadFv((void *)(t2 + 0x8774));
    __ct__Q24FMOD9TimeStampFv((void *)(t2 + 0x88a8));
    __ct__Q24FMOD11GeometryMgrFv((void *)(t2 + 0x8b04));
    __ct__Q24FMOD7ReverbIFv((void *)(t2 + 0x8b1c));
    *(unsigned char *)(t2 + 0xc) = 0;
    *(unsigned char *)(t2 + 0xd) = 0;
    *(int *)(t2 + 0x4a8) = 0;
    *(int *)(t2 + 0x4a4) = 0;
    *(int *)(t2 + 0x4c4) = *(int *)(t2 + 0x819c) = 0;
    *(int *)(t2 + 0x150) = *(int *)(t2 + 0x10) = 0;
    char *t4 = t2;
    *(int *)(t4 + 0x8374) = 0;
    *(int *)(t4 + 0x84fc) = 0;
    *(int *)(t4 + 0x8648) = 16384;
    *(int *)(t4 + 0x864c) = 8;
    *(int *)(t4 + 0x84c0) = 0;
    *(int *)(t4 + 0x8504) = 64;
    *(int *)(t4 + 0x8508) = 0;
    *(int *)(t4 + 0x850c) = 1000;
    *(int *)(t4 + 0x8510) = 0;
    *(int *)(t4 + 0x8514) = 1000;
    *(unsigned char *)(t4 + 0x8518) = 0;
    *(int *)(t4 + 0x4cc) = 1024;
    *(int *)(t4 + 0x4d0) = 4096;
    *(int *)(t4 + 0x4d4) = 0;
    *(int *)(t4 + 0x4d8) = 0;
    *(int *)(t4 + 0x4dc) = 0;
    *(int *)(t4 + 0x4e0) = 0;
    *(int *)(t4 + 0x115c) = 0;
    int i;
    for (i = 0; i < 128; i++) {
        *(int *)((char *)((xE4 *)a0 + i) + 0x4e4) = 0;
    }
    *(int *)(t4 + 0x4b8) = 6;
    *(int *)(t4 + 0x4bc) = 0;
    set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 0, -1.0f, 1.0f, true);
    set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 1, 1.0f, 1.0f, true);
    set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 2, 0.0f, 1.0f, true);
    set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 3, 0.0f, 0.0f, true);
    set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 4, -1.0f, -1.0f, true);
    set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 5, 1.0f, -1.0f, true);
    set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 6, -1.0f, 0.0f, true);
    set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 7, 1.0f, 0.0f, true);
    *(int *)(t4 + 0x4ac) = 2;
    setSpeakerMode__Q24FMOD7SystemIF16FMOD_SPEAKERMODE(a0, 2);
    *(int *)(t4 + 0x4b0) = 48000;
    *(int *)(t4 + 0x4b4) = 0;
    *(int *)(t4 + 0x4c8) = *(int *)(t4 + 0x4c0) = 0;
    *(int *)(t4 + 0x8598) = 1;
    *(int *)(t4 + 0x8360) = 1;
    *(float *)(t4 + 0x8368) = *(float *)(t4 + 0x8364) = 1.0f;
    *(float *)(t4 + 0x836c) = 1.0f;
    *(int *)(t4 + 0x8b00) = 0;
    *(FMOD::SystemI **)(t4 + 0x8b04) = a0;
    memset((void *)(t4 + 0x8378), 0, 256);
    *(int *)(t4 + 0x8490) = 0;
    *(int *)(t4 + 0x848c) = 0;
    *(int *)(t4 + 0x8488) = 0;
    *(int *)(t4 + 0x84a4) = *(int *)(t4 + 0x8494) = 0;
    *(float *)(t4 + 0x84a8) = 180.0f;
    *(float *)(t4 + 0x84ac) = 360.0f;
    *(float *)(t4 + 0x84b0) = 4000.0f;
    *(float *)(t4 + 0x84b4) = 0.0f;
    *(int *)(t4 + 0x84b8) = 32;
    *(int *)(t4 + 0x84bc) = 400;
    *(int *)(t4 + 0x8480) = -1;
    *(int *)(t4 + 0x847c) = *(int *)(t4 + 0x8478) = -1;
    *(FMOD::SystemI **)(t4 + 0x88e0) = a0;
    *(FMOD::SystemI **)(t4 + 0x89f0) = a0;
    return (int)*(FMOD::SystemI *const *)(t4 + 0x89f0);
}

// 0x8068B0A0, size 0x60, FMOD::ChannelGroupI::constructor
extern "C" void *__ct__Q24FMOD13ChannelGroupIFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x24));
    *(float *)((char *)self + 0x3c) = 1.0f;
    *(float *)((char *)self + 0x38) = 1.0f;
    *(float *)((char *)self + 0x54) = 1.0f;
    *(float *)((char *)self + 0x50) = 1.0f;
    *(float *)((char *)self + 0x44) = 0.0f;
    *(float *)((char *)self + 0x40) = 0.0f;
    *(float *)((char *)self + 0x4c) = 1.0f;
    *(float *)((char *)self + 0x48) = 1.0f;
    return self;
}

// 0x8068B100, size 0x5C, FMOD::MemSingleton::destructor
extern "C" void *__dt__Q24FMOD12MemSingletonFv(void *self, int a1) {
    if (self) {
        free__Q24FMOD12MemSingletonFPCci(self, "", 0);
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

// 0x8068B160, size 0x94, FMOD::SystemI::release
extern "C" int release__Q24FMOD7SystemIFv(FMOD::SystemI *a0) {
    char *t2 = (char *)a0;
    if (*(unsigned char *)(t2 + 0xc)) {
        int t1 = closeEx__Q24FMOD7SystemIFb(a0, false);
        if (t1) {
            return t1;
        }
    }
    if (*(int *)(t2 + 0x8374)) {
        release__Q24FMOD13PluginFactoryFv((void *)*(int *)(t2 + 0x8374));
        *(int *)(t2 + 0x8374) = 0;
    }
    removeNode__Q24FMOD14LinkedListNodeFv(a0);
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_systemi.cpp", 4199, 0);
    return 0;
}

// 0x8068B200, size 0x160, FMOD::SystemI::setOutput
extern "C" int setOutput__Q24FMOD7SystemIF15FMOD_OUTPUTTYPE(FMOD::SystemI *a0, int a1) {
    int tmp3;
    void *tmp2;
    int tmp1 = a1;
    if (*(unsigned char *)((char *)a0 + 0xc)) {
        return 32;
    }
    int *t2 = (int *)((char *)a0 + 0x4a4);
    if (*t2) {
        if (a1 == *(int *)((char *)a0 + 0x4a8)) {
            return 0;
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*t2, "fmod_systemi.cpp", 4237, 0);
    }
    if (!*(unsigned char *)((char *)a0 + 0xd)) {
        unsigned int t1 = setUpPlugins__Q24FMOD7SystemIFv(a0);
        if (t1) {
            return t1;
        }
    }
    int t3 = getNumOutputs__Q24FMOD13PluginFactoryFPi((void *)*(int *)((char *)a0 + 0x8374), &tmp3);
    if (t3) {
        return t3;
    }
    if (!tmp1) {
        FMOD_OS_Output_GetDefault__FP15FMOD_OUTPUTTYPE(&tmp1);
    }
    char *t4 = (char *)a0;
    for (int v4 = 0; v4 < tmp3; v4++) {
        tmp2 = 0;
        if (!getOutput__Q24FMOD13PluginFactoryFiPPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EX((void *)*(int *)(t4 + 0x8374), v4, &tmp2) && *(int *)((char *)tmp2 + 0x40) == tmp1) {
            t3 = createOutput__Q24FMOD13PluginFactoryFPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EXPPQ24FMOD6Output((void *)*(int *)(t4 + 0x8374), tmp2, (void **)(t4 + 0x4a4));
            if (t3) {
                return t3;
            }
            *(int *)(t4 + 0x4a8) = *(int *)((char *)*(void **)(t4 + 0x4a4) + 0x84);
            *(int *)(t4 + 0x4b4) = v4;
            return 0;
        }
    }
    return 65;
}

// 0x8068B360, size 0x110, FMOD::SystemI::getHardwareChannels
extern "C" int getHardwareChannels__Q24FMOD7SystemIFPiPiPi(FMOD::SystemI *a0, int *a1, int *a2, int *a3) {
    int tmp2;
    tmp2 = 0;
    int tmp1;
    tmp1 = 0;
    int v3;
    if (*(unsigned char *)((char *)a0 + 0xc)) {
        if (*(void **)((char *)a0 + 0x4a4)) {
            int t1 = *(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x20);
            if (t1) {
                int t2 = getNumChannels__Q24FMOD11ChannelPoolFPi((void *)t1, &tmp1);
                if (t2) {
                    return t2;
                }
            }
            int t3 = *(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x2c);
            if (t3) {
                int t4 = getNumChannels__Q24FMOD11ChannelPoolFPi((void *)t3, &tmp2);
                if (t4) {
                    return t4;
                }
            }
        }
        v3 = tmp2 + tmp1;
    } else {
        int t6 = *(int *)((char *)a0 + 0x4a8);
        int t7 = setOutput__Q24FMOD7SystemIF15FMOD_OUTPUTTYPE(a0, t6);
        if (t7) {
            return t7;
        }
        tmp1 = *(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x38);
        tmp2 = *(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x3c);
        v3 = *(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x40);
    }
    if (a2) {
        *a2 = tmp2;
    }
    if (a1) {
        *a1 = tmp1;
    }
    if (a3) {
        *a3 = v3;
    }
    return 0;
}

// 0x8068B470, size 0x30, FMOD::SystemI::getDSPBufferSize
extern "C" unsigned char getDSPBufferSize__Q24FMOD7SystemIFPUiPi(FMOD::SystemI *a0, unsigned int *a1, int *a2) {
    if (a1) {
        *a1 = *(int *)((char *)a0 + 0x4cc);
    }
    if (a2) {
        *a2 = (unsigned int)*(const int *)((char *)a0 + 0x4d0) / *(int *)((char *)a0 + 0x4cc);
    }
    return 0;
}

// 0x8068B4A0, size 0x64, FMOD::SystemI::setFileSystem
extern "C" int setFileSystem__Q24FMOD7SystemIFPFPCciPUiPPvPPv_11FMOD_RESULTPFPvPv_11FMOD_RESULTPFPvPvUiPUiPv_11FMOD_RESULTPFPvUiPv_11FMOD_RESULTi(FMOD::SystemI *a0, void *a1, void *a2, void *a3, void *a4, int a5) {
    if (((!a1 || !a2) || !a3) || !a4) {
        a1 = 0;
        *(unsigned char *)&gUsesUserCallbacks__Q24FMOD4File = (unsigned char)a1;
        a2 = 0;
        a3 = 0;
        a4 = 0;
    } else {
        *(unsigned char *)&gUsesUserCallbacks__Q24FMOD4File = 1;
    }
    gOpenCallback__Q24FMOD8UserFile = (int)a1;
    gCloseCallback__Q24FMOD8UserFile = (int)a2;
    gReadCallback__Q24FMOD8UserFile = (int)a3;
    gSeekCallback__Q24FMOD8UserFile = (int)a4;
    if (a5 >= 0) {
        gBufferSize__Q24FMOD4File = a5;
    }
    return 0;
}

// 0x8068B510, size 0x80, FMOD::SystemI::getAdvancedSettings
extern "C" int getAdvancedSettings__Q24FMOD7SystemIFP21FMOD_ADVANCEDSETTINGS(FMOD::SystemI *self, void *a1) {
    if (!a1) {
        return 37;
    }
    if ((unsigned int)*(int *)((char *)a1 + 0x14) > 6) {
        return 37;
    }
    int t1 = *(int *)a1;
    int t2 = *(int *)((char *)a1 + 0x1c);
    memcpy(a1, ((char *)self + 0x8484), t1);
    *(int *)a1 = t1;
    *(int *)((char *)a1 + 0x1c) = t2;
    return 0;
}

// 0x8068B590, size 0x34C, FMOD::SystemI::setSpeakerMode
extern "C" int setSpeakerMode__Q24FMOD7SystemIF16FMOD_SPEAKERMODE(FMOD::SystemI *a0, int a1) {
    if (*(unsigned char *)((char *)a0 + 0xc)) {
        return 32;
    }
    *(int *)((char *)((int)a0 + 0x10000) - 0x79b0) = a1;
    switch (a1) {
    case 0:
        return 0;
    case 1:
        *(int *)((char *)a0 + 0x4bc) = 1;
        break;
    case 2:
        *(int *)((char *)a0 + 0x4bc) = 2;
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 0, -1.0f, 0.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 1, 1.0f, 0.0f, true);
        break;
    case 3:
        *(int *)((char *)a0 + 0x4bc) = 4;
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 0, -1.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 1, 1.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 4, -1.0f, -1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 5, 1.0f, -1.0f, true);
        break;
    case 4:
        *(int *)((char *)a0 + 0x4bc) = 5;
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 0, -1.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 1, 1.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 2, 0.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 4, -1.0f, -1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 5, 1.0f, -1.0f, true);
        break;
    case 5:
        *(int *)((char *)a0 + 0x4bc) = 6;
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 0, -1.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 1, 1.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 2, 0.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 4, -1.0f, -1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 5, 1.0f, -1.0f, true);
        break;
    case 6:
        *(int *)((char *)a0 + 0x4bc) = 8;
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 0, -1.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 1, 1.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 2, 0.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 4, -1.0f, -1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 5, 1.0f, -1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 6, -1.0f, 0.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 7, 1.0f, 0.0f, true);
        break;
    case 7:
        *(int *)((char *)a0 + 0x4bc) = 2;
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 0, -1.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 1, 1.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 2, 0.0f, 1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 4, -1.0f, -1.0f, true);
        set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(a0, 5, 1.0f, -1.0f, true);
        break;
    }
    return sortSpeakerList__Q24FMOD7SystemIFv(a0);
}

#ifdef NON_MATCHING
// 0x8068B8E0, size 0xC8, FMOD::SystemI::getNumPlugins. Compiles, but does not match the original code.
extern "C" int getNumPlugins__Q24FMOD7SystemIF15FMOD_PLUGINTYPEPi(FMOD::SystemI *a0, int a1, int *a2) {
    if (a2) {
        if (!*(unsigned char *)((char *)a0 + 0xd)) {
            int t1 = setUpPlugins__Q24FMOD7SystemIFv(a0);
            if (t1) {
                return t1;
            }
        }
        if (a1) {
            if (a1 != 1) {
                if (a1 != 2) {
                    return 37;
                }
                getNumDSPs__Q24FMOD13PluginFactoryFPi((void *)*(int *)((char *)a0 + 0x8374), a2);
            } else {
                getNumCodecs__Q24FMOD13PluginFactoryFPi((void *)*(int *)((char *)a0 + 0x8374), a2);
            }
        } else {
            getNumOutputs__Q24FMOD13PluginFactoryFPi((void *)*(int *)((char *)a0 + 0x8374), a2);
        }
        return 0;
    }
    return 37;
}
#endif

#ifdef NON_MATCHING
// 0x8068B9B0, size 0x180, FMOD::SystemI::getPluginInfo. Compiles, but does not match the original code.
extern "C" int getPluginInfo__Q24FMOD7SystemIF15FMOD_PLUGINTYPEiPciPUi(FMOD::SystemI *a0, int a1, int a2, char *a3, int a4, unsigned int *a5) {
    void *tmp1;
    void *tmp2;
    void *tmp3;
    if (!*(unsigned char *)((char *)a0 + 0xd)) {
        int t1 = setUpPlugins__Q24FMOD7SystemIFv(a0);
        if (t1) {
            return t1;
        }
    }
    if (a1) {
        if (a1 != 1) {
            if (a1 != 2) {
                return 37;
            }
            int t2 = *(int *)((char *)a0 + 0x8374);
            int t3 = getDSP__Q24FMOD13PluginFactoryFiPPQ24FMOD23FMOD_DSP_DESCRIPTION_EX((void *)t2, a2, &tmp1);
            if (t3) {
                return t3;
            }
            if (a3) {
                FMOD_strncpy(a3, tmp1, a4);
            }
            if (a5) {
                *a5 = *(int *)((char *)tmp1 + 0x20);
            }
        } else {
            int t4 = *(int *)((char *)a0 + 0x8374);
            int t5 = getCodec__Q24FMOD13PluginFactoryFiPPQ24FMOD25FMOD_CODEC_DESCRIPTION_EX((void *)t4, a2, &tmp2);
            if (t5) {
                return t5;
            }
            if (a3) {
                FMOD_strncpy(a3, (void *)*(int *)tmp2, a4);
            }
            if (a5) {
                *a5 = *(int *)((char *)tmp2 + 0x4);
            }
        }
    } else {
        int t6 = *(int *)((char *)a0 + 0x8374);
        int t7 = getOutput__Q24FMOD13PluginFactoryFiPPQ24FMOD26FMOD_OUTPUT_DESCRIPTION_EX((void *)t6, a2, &tmp3);
        if (t7) {
            return t7;
        }
        if (a3) {
            FMOD_strncpy(a3, (void *)*(int *)tmp3, a4);
        }
        if (a5) {
            *a5 = *(int *)((char *)tmp3 + 0x4);
        }
    }
    return 0;
}
#endif

// 0x8068BB30, size 0xB18, TODO: init__Q24FMOD7SystemIFiUiPv
#ifdef NON_MATCHING
// 0x8068C650, size 0x554, FMOD::SystemI::closeEx. Compiles, but does not match the original code.
extern "C" int closeEx__Q24FMOD7SystemIFb(FMOD::SystemI *a0, bool a1) {
    void *tmp1;
    if (!a1) {
        for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x14c); v2++) {
            if (!getChannel__Q24FMOD6SystemFiPPQ24FMOD7Channel(a0, v2, &tmp1)) {
                stop__Q24FMOD7ChannelFv(tmp1);
            }
        }
        update__Q24FMOD7SystemIFv(a0);
        if (*(unsigned char *)((char *)a0 + 0x8898)) {
            closeThread__Q24FMOD6ThreadFv((void *)((char *)a0 + 0x8774));
            *(unsigned char *)((char *)a0 + 0x8898) = 0;
            FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x889c));
            *(int *)((char *)a0 + 0x889c) = 0;
            FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a0));
            *(int *)((char *)a0 + 0x88a0) = 0;
            FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a4));
            *(int *)((char *)a0 + 0x88a4) = 0;
        }
        if (*(int *)((char *)gGlobal__4FMOD + 0x8) == 1 && *(unsigned char *)((char *)a0 + 0xc)) {
            int t1 = shutDown__Q24FMOD11AsyncThreadFv();
            if (t1) {
                return t1;
            }
            if (gSoundListCrit__Q24FMOD7SystemI) {
                FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundListCrit__Q24FMOD7SystemI);
                gSoundListCrit__Q24FMOD7SystemI = 0;
            }
            int t2 = shutDown__Q24FMOD4FileFv();
            if (t2) {
                return t2;
            }
        }
    }
    int t3 = *(int *)((char *)a0 + 0x851c);
    if (t3) {
        int t4 = releaseInternal__Q24FMOD13ChannelGroupIFv((void *)t3);
        if (t4) {
            return t4;
        }
        *(int *)((char *)a0 + 0x851c) = 0;
    }
    while (!isEmpty__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x8520))) {
        int t5 = *(int *)((char *)a0 + 0x8520);
        int t6 = release__Q24FMOD13ChannelGroupIFv((void *)t5);
        if (t6) {
            return t6;
        }
    }
    int t7 = *(int *)((char *)a0 + 0x857c);
    if (t7) {
        int t8 = releaseInternal__Q24FMOD11SoundGroupIFv((void *)t7);
        if (t8) {
            return t8;
        }
        *(int *)((char *)a0 + 0x857c) = 0;
    }
    void *t9 = *(void **)((char *)a0 + 0x4a4);
    if (t9 && !a1) {
        if (*(int *)((char *)t9 + 0xa8)) {
            *(int (**)(void *, void *, void *, unsigned int))((char *)t9 + 0x1c) = mixCallback__Q24FMOD6OutputFP17FMOD_OUTPUT_STATEPvUi;
            void *v3 = *(void **)((char *)a0 + 0x4a4);
            if (*(void **)((char *)a0 + 0x4a4)) {
                v3 = (void *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x18);
            }
            (*(int (**)(void *))((char *)*(void **)((char *)a0 + 0x4a4) + 0xa8))(v3);
        } else if (*(int *)((char *)t9 + 0x4c)) {
            stop__Q24FMOD12OutputPolledFv(t9);
        }
        if (*(void **)((char *)a0 + 0x1120)) {
            ((VObj_14_5_E8EA *)*(void **)((char *)a0 + 0x1120))->f5(1);
            *(int *)((char *)a0 + 0x1120) = 0;
        }
        if (*(void **)((char *)a0 + 0x111c)) {
            ((VObj_14_5_E8EA *)*(void **)((char *)a0 + 0x111c))->f5(1);
            *(int *)((char *)a0 + 0x111c) = 0;
        }
        release__Q24FMOD7ReverbIFb((void *)((char *)a0 + 0x8b1c), false);
        for (int v4 = 0; v4 < 2; v4++) {
            if (*(int *)((char *)&((xE4 *)a0)[v4] + 0x4dc)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)&((xE4 *)a0)[v4] + 0x4dc), "fmod_systemi.cpp", 6662, 0);
                *(int *)((char *)&((xE4 *)a0)[v4] + 0x4dc) = 0;
                *(int *)((char *)&((xE4 *)a0)[v4] + 0x4d4) = 0;
            }
        }
        if (*(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x60)) {
            *(int (**)(void *, void *, void *, unsigned int))((char *)*(void **)((char *)a0 + 0x4a4) + 0x1c) = mixCallback__Q24FMOD6OutputFP17FMOD_OUTPUT_STATEPvUi;
            void *v5 = *(void **)((char *)a0 + 0x4a4);
            if (*(void **)((char *)a0 + 0x4a4)) {
                v5 = (void *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x18);
            }
            (*(void (**)(void *))((char *)*(void **)((char *)a0 + 0x4a4) + 0x60))(v5);
        }
        ((VObj_14_0_663C *)*(void **)((char *)a0 + 0x4a4))->f0();
        *(int *)((char *)a0 + 0x4a4) = 0;
    }
    if (*(void **)((char *)a0 + 0x819c)) {
        ((VObj_14_0_663C *)*(void **)((char *)a0 + 0x819c))->f0();
        *(int *)((char *)a0 + 0x819c) = 0;
    }
    if (*(void **)((char *)a0 + 0x4c4)) {
        ((VObj_14_0_663C *)*(void **)((char *)a0 + 0x4c4))->f0();
        *(int *)((char *)a0 + 0x4c4) = 0;
    }
    int t10 = close__Q24FMOD12DSPCodecPoolFv((void *)((char *)a0 + 0x88e0));
    if (t10) {
        return t10;
    }
    int t11 = close__Q24FMOD12DSPCodecPoolFv((void *)((char *)a0 + 0x89f0));
    if (t11) {
        return t11;
    }
    if (*(int *)((char *)a0 + 0x150)) {
        for (int v6 = 0; v6 < *(int *)((char *)a0 + 0x14c); v6++) {
            if (*(int *)((char *)(*(int *)((char *)a0 + 0x150) + v6 * 416) + 0x110)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)(*(int *)((char *)a0 + 0x150) + v6 * 416) + 0x110), "fmod_systemi.cpp", 6746, 0);
                *(int *)((char *)(*(int *)((char *)a0 + 0x150) + v6 * 416) + 0x110) = 0;
            }
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x150), "fmod_systemi.cpp", 6751, 0);
        *(int *)((char *)a0 + 0x150) = 0;
    }
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x2f4));
    int t12 = close__Q24FMOD17DSPConnectionPoolFv((void *)((char *)a0 + 0x6e4));
    if (t12) {
        return t12;
    }
    for (int v7 = 0; v7 < 128; v7++) {
        if (*(int *)((char *)&((xE4 *)a0)[v7] + 0x4e4)) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)&((xE4 *)a0)[v7] + 0x4e4), "fmod_systemi.cpp", 6774, 0);
            *(int *)((char *)&((xE4 *)a0)[v7] + 0x4e4) = 0;
        }
    }
    int t13 = *(int *)((char *)a0 + 0x110c);
    if (t13) {
        int t14 = FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)t13);
        if (t14) {
            return t14;
        }
        *(int *)((char *)a0 + 0x110c) = 0;
    }
    int t15 = *(int *)((char *)a0 + 0x1110);
    if (t15) {
        int t16 = FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)t15);
        if (t16) {
            return t16;
        }
        *(int *)((char *)a0 + 0x1110) = 0;
    }
    if (*(int *)((char *)a0 + 0x85a4)) {
        FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x85a4));
        *(int *)((char *)a0 + 0x85a4) = 0;
    }
    if (*(int *)((char *)a0 + 0x85a8)) {
        FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x85a8));
        *(int *)((char *)a0 + 0x85a8) = 0;
    }
    release__Q24FMOD17SpeakerLevelsPoolFv((void *)((char *)a0 + 0x8640));
    if (!a1 && *(unsigned char *)((char *)a0 + 0xc)) {
        (*(int *)((char *)gGlobal__4FMOD + 0x8))--;
    }
    *(unsigned char *)((char *)a0 + 0xc) = 0;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8068CBB0, size 0x220, FMOD::SystemI::update. Compiles, but does not match the original code.
extern "C" int update__Q24FMOD7SystemIFv(FMOD::SystemI *a0) {
    unsigned int tmp1;
    if (!*(unsigned char *)((char *)a0 + 0xc)) {
        return 75;
    }
    stampIn__Q24FMOD9TimeStampFv((void *)((char *)a0 + 0x84c4));
    if (!*(int *)((char *)a0 + 0x84fc)) {
        FMOD_OS_Time_GetMs__FPUi((unsigned int *)((char *)a0 + 0x84fc));
    }
    FMOD_OS_Time_GetMs__FPUi(&tmp1);
    unsigned int v2 = tmp1;
    if (tmp1 >= *(int *)((char *)a0 + 0x84fc)) {
        v2 = tmp1 - *(int *)((char *)a0 + 0x84fc);
    }
    *(int *)((char *)a0 + 0x84fc) = tmp1;
    if (*(int *)((char *)a0 + 0x4c4)) {
        int t1 = update__Q24FMOD14OutputEmulatedFv();
        if (t1) {
            return t1;
        }
    }
    int t2 = updateChannels__Q24FMOD7SystemIFi(a0, v2);
    if (t2) {
        return t2;
    }
    int t3 = updateSoundGroups__Q24FMOD7SystemIFi(a0, v2);
    if (t3) {
        return t3;
    }
    if (!*(int *)((char *)a0 + 0x819c)) {
        FMOD_OS_Time_GetMs__FPUi((unsigned int *)(gGlobal__4FMOD + 24));
        *(int *)((char *)gGlobal__4FMOD + 0x10) += v2;
    }
    if (*(void **)((char *)a0 + 0x4a4) && *(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x64)) {
        setPaused__Q24FMOD9TimeStampFb((void *)((char *)a0 + 0x84c4), true);
        *(int (**)(void *, void *, void *, unsigned int))((char *)*(void **)((char *)a0 + 0x4a4) + 0x1c) = mixCallback__Q24FMOD6OutputFP17FMOD_OUTPUT_STATEPvUi;
        void *v3 = *(void **)((char *)a0 + 0x4a4);
        if (*(void **)((char *)a0 + 0x4a4)) {
            v3 = (void *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x18);
        }
        int t4 = (*(int (**)(void *))((char *)*(void **)((char *)a0 + 0x4a4) + 0x64))(v3);
        if (t4) {
            return t4;
        }
        setPaused__Q24FMOD9TimeStampFb((void *)((char *)a0 + 0x84c4), false);
    }
    for (int v4 = 0; v4 < *(int *)((char *)a0 + 0x8360); v4++) {
        *(unsigned char *)((char *)((int)((char *)&((xE112 *)a0)[v4]) + 0x10000) - 0x7df4) = 0;
        *(unsigned char *)((char *)((int)((char *)&((xE112 *)a0)[v4]) + 0x10000) - 0x7df3) = 0;
    }
    *(unsigned char *)((char *)a0 + 0x8b08) = 0;
    int t5 = update__Q24FMOD11AsyncThreadFv();
    if (t5) {
        return t5;
    }
    stampOut__Q24FMOD9TimeStampFi((void *)((char *)a0 + 0x84c4), 95);
    if (*(int *)((char *)a0 + 0x14) & 1) {
        updateStreams__Q24FMOD7SystemIFv(a0);
    }
    if (*(int *)((char *)a0 + 0x14) & 0x400000 && *(int *)((char *)*(void **)((char *)a0 + 0x4a4) + 0x4c)) {
        wakeupThread__Q24FMOD6ThreadFb((void *)((char *)*(void **)((char *)a0 + 0x4a4) + 0xe0), false);
    }
    return 0;
}
#endif

// 0x8068CDD0, size 0x24, FMOD::SystemI::set3DNumListeners
extern "C" int set3DNumListeners__Q24FMOD7SystemIFi(FMOD::SystemI *self, int a1) {
    if ((unsigned int)(a1 - 1) > 3) {
        return 37;
    } else {
        *(int *)((char *)self + 0x8360) = a1;
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x8068CE00, size 0x2F8, FMOD::SystemI::set3DListenerAttributes. Compiles, but does not match the original code.
extern "C" int set3DListenerAttributes__Q24FMOD7SystemIFiPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTOR(FMOD::SystemI *a0, int a1, const FMOD_VECTOR *a2, const FMOD_VECTOR *a3, const FMOD_VECTOR *a4, const FMOD_VECTOR *a5) {
    if ((unsigned int)a1 > 3) {
        return 37;
    }
    if (a4) {
        if ((a4->x != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e0c) || a4->y != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e08)) || a4->z != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e04)) {
            *(unsigned char *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7df3) = 1;
        }
        __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81f4))[a1]), (const FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81e8))[a1]));
        __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81e8))[a1]), a4);
    }
    if (a5) {
        if ((a5->x != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e24) || a5->y != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e20)) || a5->z != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e1c)) {
            *(unsigned char *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7df3) = 1;
        }
        __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81dc))[a1]), (const FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81d0))[a1]));
        __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81d0))[a1]), a5);
    }
    if (a2) {
        if ((a2->x != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e54) || a2->y != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e50)) || a2->z != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e4c)) {
            *(unsigned char *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7df4) = 1;
        }
        __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81a0))[a1]), a2);
        __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81ac))[a1]), (const FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81a0))[a1]));
    }
    if (a3) {
        if ((a3->x != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e3c) || a3->y != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e38)) || a3->z != *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e34)) {
            *(unsigned char *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7df4) = 1;
        }
        __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81c4))[a1]), (const FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81b8))[a1]));
        __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81b8))[a1]), a3);
    }
    FMOD_VECTOR tmp1;
    __as__11FMOD_VECTORFRC11FMOD_VECTOR(&tmp1, (const FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81d0))[a1]));
    FMOD_VECTOR tmp2;
    __as__11FMOD_VECTORFRC11FMOD_VECTOR(&tmp2, (const FMOD_VECTOR *)((char *)&((xE112 *)((char *)a0 + 0x81e8))[a1]));
    if (*(int *)((char *)a0 + 0x14) & 2) {
        tmp1.z = -tmp1.z;
        tmp2.z = -tmp2.z;
    }
    *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7e00) = tmp1.y * tmp2.z - tmp1.z * tmp2.y;
    *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7dfc) = tmp1.z * tmp2.x - tmp1.x * tmp2.z;
    *(float *)((char *)&((xE112 *)((char *)a0 + 0x10000))[a1] - 0x7df8) = tmp1.x * tmp2.y - tmp1.y * tmp2.x;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8068D100, size 0x13C, FMOD::SystemI::set3DSpeakerPosition. Compiles, but does not match the original code.
extern "C" void set3DSpeakerPosition__Q24FMOD7SystemIF12FMOD_SPEAKERffb(FMOD::SystemI *a0, int a1, float a2, float a3, bool a4) {
    if ((unsigned int)a1 > 7) {
        return;
    }
    *(int *)((char *)&((xE28 *)((char *)a0 + 0x10000))[a1] - 0x79ac) = a1;
    *(float *)((char *)&((xE28 *)((char *)a0 + 0x10000))[a1] - 0x79a8) = a2;
    *(float *)((char *)&((xE28 *)((char *)a0 + 0x10000))[a1] - 0x79a4) = 0.0f;
    int t1 = (int)(256.0f * a3);
    *(float *)((char *)&((xE28 *)((char *)a0 + 0x10000))[a1] - 0x79a0) = a3;
    *(bool *)((char *)&((xE28 *)((char *)a0 + 0x10000))[a1] - 0x7994) = a4;
    int t2 = (int)(256.0f * a2);
    int v5;
    if (!t1 && !t2) {
        v5 = 0;
    } else {
        int t3 = t2 << 10;
        int t4 = t1 << 10;
        int t5 = abs(t3) + 1;
        int v1;
        if (t4 >= 0) {
            v1 = 804 - ((t4 - t5) / ((t4 + t5) >> 10) * 804 >> 10);
        } else {
            v1 = 2412 - ((t4 + t5) / ((t5 - t4) >> 10) * 804 >> 10);
        }
        int v2;
        if (t3 < 0) {
            v2 = -v1;
        } else {
            v2 = v1;
        }
        int t6 = v2 * 180 / 3216;
        int v4;
        if (t6 < 0) {
            v4 = t6 + 360;
        } else {
            int v3;
            if (t6 >= 360) {
                v3 = t6 - 360;
            } else {
                v3 = t6;
            }
            v4 = v3;
        }
        v5 = v4;
    }
    *(int *)((char *)&((xE28 *)((char *)a0 + 0x10000))[a1] - 0x799c) = v5;
    sortSpeakerList__Q24FMOD7SystemIFv(a0);
}
#endif

// 0x8068D240, size 0x24, FMOD::SystemI::get3DNumListeners
extern "C" int get3DNumListeners__Q24FMOD7SystemIFPi(FMOD::SystemI *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(int *)((char *)self + 0x8360);
        return 0;
    }
}

// 0x8068D270, size 0xD4, FMOD::SystemI::get3DListenerAttributes
extern "C" int get3DListenerAttributes__Q24FMOD7SystemIFiP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTOR(FMOD::SystemI *self, int a1, FMOD_VECTOR *a2, FMOD_VECTOR *a3, FMOD_VECTOR *a4, FMOD_VECTOR *a5) {
    if ((unsigned int)a1 > 3) {
        return 37;
    }
    if (a2) {
        __as__11FMOD_VECTORFRC11FMOD_VECTOR(a2, (const FMOD_VECTOR *)(((char *)((char *)self + 0x10000) + a1 * 112) - 32352));
    }
    if (a3) {
        __as__11FMOD_VECTORFRC11FMOD_VECTOR(a3, (const FMOD_VECTOR *)(((char *)((char *)self + 0x10000) + a1 * 112) - 32328));
    }
    if (a4) {
        __as__11FMOD_VECTORFRC11FMOD_VECTOR(a4, (const FMOD_VECTOR *)(((char *)((char *)self + 0x10000) + a1 * 112) - 32280));
    }
    if (a5) {
        __as__11FMOD_VECTORFRC11FMOD_VECTOR(a5, (const FMOD_VECTOR *)(((char *)((char *)self + 0x10000) + a1 * 112) - 32304));
    }
    return 0;
}

// 0x8068D350, size 0x44, FMOD::SystemI::get3DSettings
extern "C" int get3DSettings__Q24FMOD7SystemIFPfPfPf(FMOD::SystemI *self, float *a1, float *a2, float *a3) {
    if (a1) {
        *a1 = *(float *)((char *)self + 0x836c);
    }
    if (a2) {
        *a2 = *(float *)((char *)self + 0x8364);
    }
    if (a3) {
        *a3 = *(float *)((char *)self + 0x8368);
    }
    return 0;
}

// 0x8068D3A0, size 0x39C, TODO: createSound__Q24FMOD7SystemIFPCcUiP22FMOD_CREATESOUNDEXINFOPPQ24FMOD6SoundI
#ifdef NON_MATCHING
// 0x8068D740, size 0x14C, FMOD::SystemI::createDSP. Compiles, but does not match the original code.
extern "C" int createDSP__Q24FMOD7SystemIFP20FMOD_DSP_DESCRIPTIONPPQ24FMOD4DSPI(FMOD::SystemI *a0, void *a1, void **a2) {
    int tmp1[23];
    int tmp2[11];
    if (!a2) {
        return 37;
    }
    *a2 = 0;
    if (!a1) {
        return 37;
    }
    if (*(int *)((char *)a0 + 0x14) & 4) {
        return 49;
    }
    initNode__Q24FMOD14LinkedListNodeFv(tmp2);
    FMOD_strcpy(tmp1, a1);
    tmp1[8] = *(int *)((char *)a1 + 0x20);
    tmp1[9] = *(int *)((char *)a1 + 0x24);
    tmp1[10] = *(int *)((char *)a1 + 0x28);
    tmp1[11] = *(int *)((char *)a1 + 0x2c);
    tmp1[12] = *(int *)((char *)a1 + 0x30);
    tmp1[13] = *(int *)((char *)a1 + 0x34);
    tmp1[14] = *(int *)((char *)a1 + 0x38);
    tmp1[15] = *(int *)((char *)a1 + 0x3c);
    tmp1[16] = *(int *)((char *)a1 + 0x40);
    tmp1[17] = *(int *)((char *)a1 + 0x44);
    tmp1[18] = *(int *)((char *)a1 + 0x48);
    tmp1[19] = *(int *)((char *)a1 + 0x4c);
    tmp1[20] = *(int *)((char *)a1 + 0x50);
    tmp1[21] = *(int *)((char *)a1 + 0x54);
    tmp1[22] = *(int *)((char *)a1 + 0x58);
    tmp2[5] = 0;
    tmp2[6] = 0;
    tmp2[3] = 5;
    tmp2[7] = 0;
    tmp2[8] = 0;
    tmp2[9] = 0;
    tmp2[4] = 0;
    int t1 = *(int *)((char *)a0 + 0x8374);
    int t2 = createDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPI((void *)t1, tmp1, a2);
    if (t2) {
        return t2;
    }
    *(FMOD::SystemI **)((char *)*a2 + 0xc) = a0;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8068D890, size 0x16C, FMOD::SystemI::createDSP. Compiles, but does not match the original code.
extern "C" int createDSP__Q24FMOD7SystemIFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPIb(FMOD::SystemI *a0, void *a1, void **a2, bool a3) {
    int tmp1[23];
    int tmp2[12];
    if (!a2) {
        return 37;
    }
    if (a3) {
        *a2 = 0;
    }
    if (!a1) {
        return 37;
    }
    if (*(int *)((char *)a0 + 0x14) & 4) {
        return 49;
    }
    initNode__Q24FMOD14LinkedListNodeFv(tmp2);
    FMOD_strcpy(tmp1, a1);
    tmp1[8] = *(int *)((char *)a1 + 0x20);
    tmp1[9] = *(int *)((char *)a1 + 0x24);
    tmp1[10] = *(int *)((char *)a1 + 0x28);
    tmp1[11] = *(int *)((char *)a1 + 0x2c);
    tmp1[12] = *(int *)((char *)a1 + 0x30);
    tmp1[13] = *(int *)((char *)a1 + 0x34);
    tmp1[14] = *(int *)((char *)a1 + 0x38);
    tmp1[15] = *(int *)((char *)a1 + 0x3c);
    tmp1[16] = *(int *)((char *)a1 + 0x40);
    tmp1[17] = *(int *)((char *)a1 + 0x44);
    tmp1[18] = *(int *)((char *)a1 + 0x48);
    tmp1[19] = *(int *)((char *)a1 + 0x4c);
    tmp1[20] = *(int *)((char *)a1 + 0x50);
    tmp1[21] = *(int *)((char *)a1 + 0x54);
    tmp1[22] = *(int *)((char *)a1 + 0x58);
    tmp2[5] = *(int *)((char *)a1 + 0x70);
    tmp2[6] = *(int *)((char *)a1 + 0x74);
    tmp2[3] = *(int *)((char *)a1 + 0x68);
    tmp2[7] = 0;
    tmp2[8] = *(int *)((char *)a1 + 0x7c);
    tmp2[9] = *(int *)((char *)a1 + 0x80);
    tmp2[4] = *(int *)((char *)a1 + 0x6c);
    int t1 = *(int *)((char *)a0 + 0x8374);
    int t2 = createDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPI((void *)t1, tmp1, a2);
    if (t2) {
        return t2;
    }
    *(FMOD::SystemI **)((char *)*a2 + 0xc) = a0;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8068DA00, size 0x150, FMOD::SystemI::createDSPByType. Compiles, but does not match the original code.
extern "C" int createDSPByType__Q24FMOD7SystemIF13FMOD_DSP_TYPEPPQ24FMOD4DSPI(FMOD::SystemI *a0, int a1, void **a2) {
    void *tmp1;
    int tmp2;
    int tmp3[26];
    if (!*(int *)((char *)a0 + 0x8374)) {
        return 75;
    }
    if (!a2) {
        return 37;
    }
    *a2 = 0;
    if (a1 != 1) {
        int t1 = *(int *)((char *)a0 + 0x8374);
        int t2 = getNumDSPs__Q24FMOD13PluginFactoryFPi((void *)t1, &tmp2);
        if (t2) {
            return t2;
        }
        for (int v4 = 0; v4 < tmp2; v4++) {
            tmp1 = 0;
            int t3 = *(int *)((char *)a0 + 0x8374);
            if (!getDSP__Q24FMOD13PluginFactoryFiPPQ24FMOD23FMOD_DSP_DESCRIPTION_EX((void *)t3, v4, &tmp1) && *(int *)((char *)tmp1 + 0x6c) == a1) {
                int t4 = *(int *)((char *)a0 + 0x8374);
                int t5 = createDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPI((void *)t4, tmp1, a2);
                int v5 = 0;
                if (t5) {
                    v5 = t5;
                }
                return v5;
            }
        }
        return 65;
    }
    memset(tmp3, 0, 92);
    FMOD_strcpy(tmp3, (void *)"FMOD Mixer unit");
    int t6 = createDSP__Q24FMOD7SystemIFP20FMOD_DSP_DESCRIPTIONPPQ24FMOD4DSPI(a0, tmp3, a2);
    if (t6) {
        return t6;
    }
    *(int *)((char *)*a2 + 0xb8) = 1;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8068DB50, size 0xE4, FMOD::SystemI::createDSPByIndex. Compiles, but does not match the original code.
extern "C" int createDSPByIndex__Q24FMOD7SystemIFiPPQ24FMOD4DSPI(FMOD::SystemI *a0, int a1, void **a2) {
    void *v3 = 0;
    int tmp2;
    tmp2 = (int)v3;
    if (!*(int *)((char *)a0 + 0x8374)) {
        return 75;
    }
    if (!a2) {
        return 37;
    }
    *a2 = (void *)v3;
    int t1 = *(int *)((char *)a0 + 0x8374);
    int tmp1;
    int t2 = getNumDSPs__Q24FMOD13PluginFactoryFPi((void *)t1, &tmp1);
    if (t2) {
        return t2;
    }
    if (a1 < 0 || a1 >= tmp1) {
        return 37;
    }
    int t3 = *(int *)((char *)a0 + 0x8374);
    int t4 = getDSP__Q24FMOD13PluginFactoryFiPPQ24FMOD23FMOD_DSP_DESCRIPTION_EX((void *)t3, a1, (void **)&tmp2);
    if (t4) {
        return t4;
    }
    int t5 = tmp2;
    int t6 = *(int *)((char *)a0 + 0x8374);
    int t7 = createDSP__Q24FMOD13PluginFactoryFPQ24FMOD23FMOD_DSP_DESCRIPTION_EXPPQ24FMOD4DSPI((void *)t6, (void *)t5, a2);
    if (t7) {
        v3 = (void *)(t7);
    }
    return (int)v3;
}
#endif

// 0x8068DC40, size 0x1F8, TODO: createChannelGroup__Q24FMOD7SystemIFPCcPPQ24FMOD13ChannelGroupI
// 0x8068DE40, size 0xE4, FMOD::SystemI::createSoundGroup
extern "C" int createSoundGroup__Q24FMOD7SystemIFPCcPPQ24FMOD11SoundGroupI(FMOD::SystemI *a0, const char *a1, void **a2) {
    if (!a2) {
        return 37;
    }
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, 56, "fmod_systemi.cpp", 8827, 0);
    int v1 = t2;
    if (t2) {
        v1 = (int)__ct__Q24FMOD11SoundGroupIFv((void *)t2);
    }
    if (!v1) {
        return 42;
    }
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundListCrit__Q24FMOD7SystemI);
    addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)v1, (void *)((char *)a0 + 0x858c));
    *(FMOD::SystemI **)((char *)v1 + 0xc) = a0;
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundListCrit__Q24FMOD7SystemI);
    if (a1) {
        int t3 = FMOD_strdup((int)a1);
        *(int *)((char *)v1 + 0x20) = t3;
        if (!t3) {
            return 42;
        }
    } else {
        *(int *)((char *)v1 + 0x20) = 0;
    }
    *a2 = (void *)v1;
    return 0;
}

// 0x8068DF30, size 0x294, TODO: playSound__Q24FMOD7SystemIF17FMOD_CHANNELINDEXPQ24FMOD6SoundIbPPQ24FMOD8ChannelI
#ifdef NON_MATCHING
// 0x8068E1D0, size 0x16C, FMOD::SystemI::playDSP. Compiles, but does not match the original code.
extern "C" int playDSP__Q24FMOD7SystemIF17FMOD_CHANNELINDEXPQ24FMOD4DSPIbPPQ24FMOD8ChannelI(FMOD::SystemI *a0, int a1, void *a2, bool a3, void **a4) {
    void *tmp1;
    tmp1 = 0;
    int v2;
    if (!a2) {
        return 37;
    }
    if (a4) {
        if (a1 == -2) {
            validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(*a4, &tmp1);
        }
        if (a4) {
            *a4 = 0;
        }
    }
    int t1 = findChannel__Q24FMOD7SystemIF17FMOD_CHANNELINDEXPQ24FMOD4DSPIPPQ24FMOD8ChannelI(a0, a1, a2, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    int t3 = play__Q24FMOD8ChannelIFPQ24FMOD4DSPIbbb(t2, a2, a3, true, false);
    if (t3) {
        stopEx__Q24FMOD8ChannelIFbbbbbbb(tmp1, false, true, true, true, false, true, false);
        return t3;
    }
    void *t4 = tmp1;
    int t5 = updatePosition__Q24FMOD8ChannelIFv(t4);
    if (!t5) {
        if (a1 == -2 && *a4) {
            *(int *)((char *)tmp1 + 0x70) = *(int *)((char *)tmp1 + 0x24);
            if (a4) {
                *a4 = (void *)*(int *)((char *)tmp1 + 0x70);
            }
            v2 = 0;
        } else {
            void *t6 = tmp1;
            v2 = referenceStamp__Q24FMOD8ChannelIFb(t6, true);
            if (v2) {
                if (a4) {
                    *a4 = 0;
                }
            } else {
                if (a4) {
                    *a4 = (void *)*(int *)((char *)tmp1 + 0x70);
                }
                v2 = 0;
            }
        }
        return v2;
    }
    return t5;
}
#endif

#ifdef NON_MATCHING
// 0x8068E340, size 0x48, FMOD::SystemI::getChannel. Compiles, but does not match the original code.
extern "C" void getChannel__Q24FMOD7SystemIFiPPQ24FMOD8ChannelI(FMOD::SystemI *a0, int a1, void **a2) {
    if (!a2) {
        return;
    }
    if (a1 < 0 || a1 >= *(int *)((char *)a0 + 0x14c)) {
        return;
    }
    *a2 = (void *)((((a1 & 4095) << 16) & 0xfffffff) | ((*(int *)((char *)a0 + 0x8500) & 0xf) << 28));
}
#endif

// 0x8068E390, size 0x3C, FMOD::SystemI::getMasterChannelGroup
extern "C" int getMasterChannelGroup__Q24FMOD7SystemIFPPQ24FMOD13ChannelGroupI(FMOD::SystemI *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        int t1 = *(int *)((char *)self + 0x851c);
        if (!t1) {
            *a1 = 0;
            return 75;
        } else {
            *a1 = (void *)t1;
            return 0;
        }
    }
}

// 0x8068E3D0, size 0x8, FMOD::SystemI::createReverb
extern "C" int createReverb__Q24FMOD7SystemIFPPQ24FMOD7ReverbI(FMOD::SystemI *self, void **a1) {
    return 76;
}

// 0x8068E3E0, size 0x4C, FMOD::SystemI::setReverbProperties
extern "C" int setReverbProperties__Q24FMOD7SystemIFPC22FMOD_REVERB_PROPERTIESb(FMOD::SystemI *self, const FMOD_REVERB_PROPERTIES *a1, bool a2) {
    if (!a1) {
        return 37;
    }
    int t1 = setProperties__Q24FMOD7ReverbIFPC22FMOD_REVERB_PROPERTIES(((char *)self + 0x8b1c), a1);
    int v1 = 0;
    if (t1) {
        v1 = t1;
    }
    return v1;
}

// 0x8068E430, size 0xC, FMOD::SystemI::getReverbProperties
extern "C" int getReverbProperties__Q24FMOD7SystemIFP22FMOD_REVERB_PROPERTIES(FMOD::SystemI *self, FMOD_REVERB_PROPERTIES *a1) {
    return getProperties__Q24FMOD7ReverbIFP22FMOD_REVERB_PROPERTIES(((char *)self + 0x8b1c), a1);
}

// 0x8068E440, size 0x28, FMOD::SystemI::lockDSP
extern "C" int lockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *self) {
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)self + 0x1110));
    return 0;
}

// 0x8068E470, size 0x28, FMOD::SystemI::unlockDSP
extern "C" int unlockDSP__Q24FMOD7SystemIFv(FMOD::SystemI *self) {
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)self + 0x1110));
    return 0;
}

// 0x8068E4A0, size 0x4C, FMOD::SystemI::setStreamBufferSize
extern "C" int setStreamBufferSize__Q24FMOD7SystemIFUiUi(FMOD::SystemI *self, unsigned int a1, unsigned int a2) {
    if (!a1) {
        return 37;
    } else {
        if (a2 != 1 && a2 != 2 && a2 != 4 && a2 != 8) {
            return 37;
        } else {
            *(int *)((char *)self + 0x8648) = a1;
            *(int *)((char *)self + 0x864c) = a2;
            return 0;
        }
    }
}

#ifdef NON_MATCHING
// 0x8068E4F0, size 0x288, FMOD::SystemI::stopSound. Compiles, but does not match the original code.
extern "C" int stopSound__Q24FMOD7SystemIFPQ24FMOD6SoundI(FMOD::SystemI *a0, void *a1) {
    void *tmp1;
    int v2;
    void *v3;
    void *t3;
    void *t2;
    void *v4;
    void *t9;
    void *t4;
    void *t5;
    void *t6;
    int i;
    int t7;
    int t8;
    int i1;
    v2 = 0;
    if (((VObj_130_0_005A *)a1)->f0()) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a4));
        if (!isEmpty__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x8754))) {
            v3 = *(void **)((char *)a0 + 0x8754);
            while (v3 != (void *)((char *)a0 + 0x8754)) {
                t2 = *(void **)((char *)v3 + 0x8);
                v2 = 0;
                t3 = *(void **)v3;
                t4 = *(void **)((char *)t2 + 0x58);
                if (t4) {
                    if (t4 == a1) {
                        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a4));
                        stop__Q24FMOD8ChannelIFv((void *)*(int *)((char *)t2 + 0x50));
                        v2 = 1;
                        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a4));
                    } else {
                        t5 = *(void **)((char *)t4 + 0x94);
                        if (t5) {
                            t6 = *(void **)((char *)t4 + 0x7c);
                            if ((unsigned int)((int *)t6)[((int *)t5)[*(int *)((char *)t4 + 0x9c)]] == (unsigned int)a1) {
                                FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a4));
                                stop__Q24FMOD8ChannelIFv((void *)*(int *)((char *)t2 + 0x50));
                                v2 = 1;
                                FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a4));
                            } else if (*(int *)((char *)t4 + 0x84) > 0) {
                                for (i = 0; i < *(int *)((char *)t4 + 0x84); i++) {
                                    if ((unsigned int)((int *)t6)[i] == (unsigned int)a1) {
                                        ((int *)t6)[i] = 0;
                                        goto lab23_2;
                                    }
                                }
                                lab23_2:;
                            }
                        } else {
                            t7 = *(int *)((char *)t4 + 0x7c);
                            if (t7) {
                                t8 = *(int *)((char *)t4 + 0x84);
                                if (t8 > 0) {
                                    for (i1 = 0; i1 < t8; i1++) {
                                        if ((unsigned int)((int *)t7)[i1] == (unsigned int)a1) {
                                            FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a4));
                                            stop__Q24FMOD8ChannelIFv((void *)*(int *)((char *)t2 + 0x50));
                                            v2 = 1;
                                            FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a4));
                                            goto lab23_3;
                                        }
                                    }
                                    lab23_3:;
                                }
                            } else if ((unsigned int)*(int *)((char *)t4 + 0x144) == (unsigned int)*(int *)((char *)a1 + 0x144)) {
                                FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a4));
                                stop__Q24FMOD8ChannelIFv((void *)*(int *)((char *)t2 + 0x50));
                                v2 = 1;
                                FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a4));
                            }
                        }
                    }
                }
                v3 = t3;
            }
        }
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x88a4));
    }
    if (!v2) {
        if (*(int *)((char *)a1 + 0x14) & 64) {
            FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x1110));
        }
        v4 = *(void **)((char *)a0 + 0x154);
        while (v4 != (void *)((char *)a0 + 0x154)) {
            t9 = *(void **)v4;
            if (*(int *)((char *)v4 + 0x30)) {
                tmp1 = 0;
                getCurrentSound__Q24FMOD8ChannelIFPPQ24FMOD6SoundI(v4, &tmp1);
                if (tmp1 == a1) {
                    stop__Q24FMOD8ChannelIFv(v4);
                }
            }
            v4 = t9;
        }
        if (*(int *)((char *)a1 + 0x14) & 64) {
            FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)a0 + 0x1110));
        }
    }
    return 0;
}
#endif

// 0x8068E780, size 0x70, FMOD::SystemI::stopDSP
extern "C" int stopDSP__Q24FMOD7SystemIFPQ24FMOD4DSPI(FMOD::SystemI *a0, void *a1) {
    void *tmp1;
    void *v2 = *(void **)((char *)a0 + 340U);
    while (v2 != (void *)((char *)a0 + 0x154)) {
        void *t1 = *(void **)v2;
        getCurrentDSP__Q24FMOD8ChannelIFPPQ24FMOD4DSPI(v2, &tmp1);
        if (tmp1 == a1) {
            stop__Q24FMOD8ChannelIFv(v2);
        }
        v2 = t1;
    }
    return 0;
}

// 0x8068E7F0, size 0x40, FMOD::SystemI::getListenerObject
extern "C" int getListenerObject__Q24FMOD7SystemIFiPPQ24FMOD8Listener(FMOD::SystemI *self, int a1, void **a2) {
    if (!a2 || a1 < 0 || a1 >= *(int *)((char *)self + 0x8360)) {
        return 37;
    }
    *a2 = (void *)(((char *)((char *)self + 0x10000) + a1 * 112) - 32352);
    return 0;
}

#ifdef NON_MATCHING
// 0x8068E830, size 0x104, FMOD::SystemI::createFile. Compiles, but does not match the original code.
extern "C" int createFile__Q24FMOD7SystemIFPPQ24FMOD4Fileb(void **a1, bool a2) {
    if (!a1) {
        return 37;
    }
    if (*(unsigned char *)&gUsesUserCallbacks__Q24FMOD4File) {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t2 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, 428, "fmod_systemi.cpp", 11224, 0, false);
        void *v1;
        if (t2) {
            v1 = __ct__Q24FMOD8UserFileFv((void *)t2);
        } else {
            v1 = (void *)t2;
        }
        *a1 = v1;
    } else {
        if (a2) {
            int t4 = *(int *)((char *)gGlobal__4FMOD + 0x4);
            int t5 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t4, 412, "fmod_systemi.cpp", 11228, 0, false);
            void *v2;
            if (t5) {
                v2 = __ct__Q24FMOD10MemoryFileFv((void *)t5);
            } else {
                v2 = (void *)t5;
            }
            *a1 = v2;
        } else {
            int t7 = *(int *)((char *)gGlobal__4FMOD + 0x4);
            int t8 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t7, 408, "fmod_systemi.cpp", 11232, 0, false);
            void *v3;
            if (t8) {
                v3 = __ct__Q24FMOD8DiskFileFv((void *)t8);
            } else {
                v3 = (void *)t8;
            }
            *a1 = v3;
        }
    }
    if (!*a1) {
        return 42;
    }
    return 0;
}
#endif

// 0x8068E940, size 0x20, FMOD::SystemI::getGlobals
extern "C" int getGlobals__Q24FMOD7SystemIFPPQ24FMOD6Global(FMOD::SystemI *self, FMOD::Global **a1) {
    if (!self) {
        return 37;
    } else {
        *(int *)self = gGlobal__4FMOD;
        return 0;
    }
}

// 0x8068E960, size 0x14, TODO: __sinit_\fmod_systemi_cpp
