// fmod_channeli.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD20SortedLinkedListNodeFv(void *self);
extern "C" int addDSPChain__Q24FMOD8ChannelIFPQ24FMOD4DSPI(void *a0, void *a1);
extern "C" int init__Q24FMOD8ChannelIFv(void *a0);
extern "C" int isVirtual__Q24FMOD8ChannelIFPb(void *self, bool *a1);
extern "C" void removeNode__Q24FMOD20SortedLinkedListNodeFv(void *self);
extern "C" int set3DAttributes__Q24FMOD8ChannelIFPC11FMOD_VECTORPC11FMOD_VECTOR(void *a0, const FMOD_VECTOR *a1, const FMOD_VECTOR *a2);
extern "C" int setChannelGroupInternal__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupIb(void *a0, void *a1, bool a2);
extern "C" int setControllerSpeaker__Q24FMOD8ChannelIFUi(void *a0, unsigned int a1);
extern "C" int setDelay__Q24FMOD8ChannelIFUiUi(void *a0, unsigned int a1, unsigned int a2);
extern "C" int setFrequency__Q24FMOD8ChannelIFf(void *a0, float a1);
extern "C" int setLoopCount__Q24FMOD8ChannelIFi(void *a0, int a1);
extern "C" int setLoopPoints__Q24FMOD8ChannelIFUiUiUiUi(void *self, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4);
extern "C" int setLowPassFilter__Q24FMOD8ChannelIFi(void *a0, int a1);
extern "C" int setMode__Q24FMOD8ChannelIFUi(void *a0, unsigned int a1);
extern "C" int setMute__Q24FMOD8ChannelIFb(void *a0, bool a1);
extern "C" int setPan__Q24FMOD8ChannelIFfb(void *a0, float a1, bool a2);
extern "C" int setReverbProperties__Q24FMOD8ChannelIFPC29FMOD_REVERB_CHANNELPROPERTIES(void *a0, void *a1);
extern "C" int setSpeakerMix__Q24FMOD8ChannelIFffffffffb(void *a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, bool a9);
extern "C" int setVolume__Q24FMOD8ChannelIFfb(void *a0, float a1, bool a2);
extern "C" int stopEx__Q24FMOD8ChannelIFbbbbbbb(void *a0, bool a1, bool a2, bool a3, bool a4, bool a5, bool a6, bool a7);
extern "C" int updatePosition__Q24FMOD8ChannelIFv(void *a0);
extern "C" int update__Q24FMOD8ChannelIFi(void *a0, int a1);
typedef struct xE4 { char b[4]; } xE4;
struct VObj_9C_1_005A { char pad[156]; virtual void f0(); virtual int f1(); };
struct VObj_9C_13_E2EA { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual int f13(int); };
struct VObj_9C_15_01D2 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual int f15(float); };
struct VObj_9C_18_9F4D { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual int f18(unsigned int, unsigned int); };
struct VObj_9C_19_40F5 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual int f19(float, float, float, float, float, float, float, float); };
struct VObj_9C_23_2477 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual int f23(unsigned int *, unsigned int); };
struct VObj_9C_25_E2EA { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual int f25(int); };
struct VObj_9C_27_005A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual int f27(); };
struct VObj_9C_29_008E { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual int f29(void *); };
struct VObj_9C_30_008E { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual int f30(void *); };
struct VObj_9C_31_321F { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual int f31(int *, int); };
struct VObj_9C_32_005A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual int f32(); };
struct VObj_9C_35_557C { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual int f35(void **); };
struct VObj_9C_37_E2EA { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual int f37(int); };
struct VObj_9C_38_10AE { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual int f38(int *); };
struct VObj_9C_39_53E6 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual int f39(unsigned int); };
struct VObj_9C_40_F215 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual int f40(unsigned int *); };
struct VObj_9C_8_005A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(); };
extern "C" float __as__11FMOD_VECTORFRC11FMOD_VECTOR(FMOD_VECTOR *, const FMOD_VECTOR *);
extern "C" void addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" void addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *, void *);
extern "C" int getInstance__Q24FMOD7SystemIFUiPPQ24FMOD7SystemI(unsigned int, FMOD::SystemI **);
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *);
extern "C" int setPosition__Q24FMOD8ChannelIFUiUi(void *, unsigned int, unsigned int);
extern "C" int setSpeakerLevels__Q24FMOD8ChannelIF12FMOD_SPEAKERPfib(void *, int, float *, int, bool);
#ifdef NON_MATCHING
extern "C" int alloc__Q24FMOD8ChannelIFPQ24FMOD4DSPIb(void *a0, void *a1, bool a2);
extern "C" int alloc__Q24FMOD8ChannelIFPQ24FMOD6SoundIb(void *a0, void *a1, bool a2);
extern "C" int calcVolumeAndPitchFor3D__Q24FMOD8ChannelIFi(void *a0, int a1);
extern "C" int forceVirtual__Q24FMOD8ChannelIFb(void *a0, bool a1);
extern "C" int getAudibility__Q24FMOD8ChannelIFPf(void *self, float *a1);
extern "C" int getChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO(void *a0, void *a1);
extern "C" int getControllerSpeaker__Q24FMOD8ChannelIFPUi(void *a0, unsigned int *a1);
extern "C" int getCurrentDSP__Q24FMOD8ChannelIFPPQ24FMOD4DSPI(void *self, void **a1);
extern "C" int getCurrentSound__Q24FMOD8ChannelIFPPQ24FMOD6SoundI(void *self, void **a1);
extern "C" int getDSPHead__Q24FMOD8ChannelIFPPQ24FMOD4DSPI(void *self, void **a1);
extern "C" int getDelay__Q24FMOD8ChannelIFPUiPUi(void *self, unsigned int *a1, unsigned int *a2);
extern "C" int getLoopCount__Q24FMOD8ChannelIFPi(void *self, int *a1);
extern "C" int getLowPassFilter__Q24FMOD8ChannelIFPi(void *a0, int *a1);
extern "C" int getMode__Q24FMOD8ChannelIFPUi(void *self, unsigned int *a1);
extern "C" int getMute__Q24FMOD8ChannelIFPb(void *self, bool *a1);
extern "C" int getPaused__Q24FMOD8ChannelIFPb(void *self, bool *a1);
extern "C" int getPosition__Q24FMOD8ChannelIFPUiUi(void *self, unsigned int *a1, unsigned int a2);
extern "C" int getReverbProperties__Q24FMOD8ChannelIFP29FMOD_REVERB_CHANNELPROPERTIES(void *a0, void *a1);
extern "C" int getSpeakerLevels__Q24FMOD8ChannelIF12FMOD_SPEAKERPfi(void *self, int a1, float *a2, int a3);
extern "C" int play__Q24FMOD8ChannelIFPQ24FMOD4DSPIbbb(void *a0, void *a1, bool a2, bool a3, bool a4);
extern "C" int play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb(void *a0, void *a1, bool a2, bool a3, bool a4);
extern "C" int referenceStamp__Q24FMOD8ChannelIFb(void *a0, bool a1);
extern "C" int returnToFreeList__Q24FMOD8ChannelIFv(void *self);
extern "C" void set3DOcclusionInternal__Q24FMOD8ChannelIFffb(void *a0, float a1, float a2, bool a3);
extern "C" int setChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO(void *a0, void *a1);
extern "C" int setPaused__Q24FMOD8ChannelIFb(void *a0, bool a1);
extern "C" int start__Q24FMOD8ChannelIFv(void *a0);
typedef struct xE64 { char b[64]; } xE64;
struct VObj_9C_0_005A { char pad[156]; virtual int f0(); };
struct VObj_9C_12_E649 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual int f12(int, int, int); };
struct VObj_9C_16_01D2 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual int f16(float); };
struct VObj_9C_17_977A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual int f17(float, float); };
struct VObj_9C_2_E327 { char pad[156]; virtual void f0(); virtual void f1(); virtual int f2(void *, int); };
struct VObj_9C_21_01D2 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual int f21(float); };
struct VObj_9C_24_9F4D { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual int f24(unsigned int, unsigned int); };
struct VObj_9C_26_005A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual int f26(); };
struct VObj_9C_28_977A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual int f28(float, float); };
struct VObj_9C_36_53E6 { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual int f36(unsigned int); };
struct VObj_9C_6_005A { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(); };
struct VObj_9C_7_008E { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(void *); };
struct VObj_9C_9_E2EA { char pad[156]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual int f9(int); };
struct VObj_14_1_1651 { char pad[20]; virtual void f0(); virtual int f1(int, int *, int, int, int, int); };
struct VObj_14_7_008E { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(void *); };
struct VObj_14_7_005A { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual int f7(); };
struct VObj_14_8_005A { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(); };
struct VObj_14_9_663C { char pad[20]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
struct VObj_130_0_005A { char pad[304]; virtual int f0(); };
struct VObj_130_35_75F4 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(int *); };
extern "C" int FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI(void *, void *);
extern "C" int free__Q24FMOD17SpeakerLevelsPoolFPf(void *, float *);
extern "C" int gSoundListCrit__Q24FMOD7SystemI;
extern "C" int get3DNumListeners__Q24FMOD7SystemIFPi(FMOD::SystemI *, int *);
extern "C" int get3DSettings__Q24FMOD7SystemIFPfPfPf(FMOD::SystemI *, float *, float *, float *);
extern "C" int getInput__Q24FMOD4DSPIFiPPQ24FMOD4DSPIb(void *, int, void **, bool);
extern "C" int getListenerObject__Q24FMOD7SystemIFiPPQ24FMOD8Listener(FMOD::SystemI *, int, void **);
extern "C" int getNumInputs__Q24FMOD4DSPIFPib(void *, int *, bool);
extern "C" int getSamplesFromBytes__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(unsigned int, unsigned int *, int, int);
extern "C" int lineTestAll__Q24FMOD11GeometryMgrFP11FMOD_VECTORP11FMOD_VECTORPfPf(void *, FMOD_VECTOR *, FMOD_VECTOR *, float *, float *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int setDefaults__Q24FMOD8ChannelIFv(void *);
extern "C" double sqrt(double);
extern "C" int updateSyncPoints__Q24FMOD8ChannelIFb(void *, bool);
#endif

// 0x80670280, size 0xE0, FMOD::ChannelI::validate
extern "C" int validate__Q24FMOD8ChannelIFPQ24FMOD7ChannelPPQ24FMOD8ChannelI(void *a0, void **a1) {
    FMOD::SystemI *tmp1;
    unsigned int t1 = (unsigned int)a0 >> 28;
    int t2 = (unsigned int)a0 >> 16 & 4095;
    unsigned short t3 = (unsigned short)a0;
    if (!a1) {
        return 37;
    }
    *a1 = 0;
    if (getInstance__Q24FMOD7SystemIFUiPPQ24FMOD7SystemI(t1, &tmp1)) {
        return 36;
    }
    int *t4 = (int *)((char *)tmp1 + 0x150);
    if (!*t4) {
        return 75;
    }
    if (t2 >= *(int *)((char *)tmp1 + 0x14c)) {
        return 36;
    }
    t2 = *t4 + t2 * 416;
    t4 = (int *)((char *)t2 + 0x70);
    if (t3 && *t4 != (unsigned int)a0) {
        if ((unsigned int)((unsigned short)*t4 - t3) >= 2) {
            return 11;
        } else {
            return 36;
        }
    }
    *a1 = (void *)t2;
    return 0;
}

// 0x80670360, size 0x64, FMOD::ChannelI::returnToFreeList
extern "C" int returnToFreeList__Q24FMOD8ChannelIFv(void *self) {
    int t1 = *(int *)((char *)self + 0x28);
    if (!t1) {
        return 37;
    }
    removeNode__Q24FMOD20SortedLinkedListNodeFv(((char *)self + 0xc));
    removeNode__Q24FMOD14LinkedListNodeFv(self);
    addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(self, (void *)(t1 + 756));
    return 0;
}

// 0x806703D0, size 0x34, FMOD::SortedLinkedListNode::removeNode
extern "C" void removeNode__Q24FMOD20SortedLinkedListNodeFv(void *self) {
    *(int *)*(int *)((char *)self + 0x4) = *(int *)self;
    *(int *)((char *)*(int *)self + 0x4) = *(int *)((char *)self + 0x4);
    *(void **)((char *)self + 0x4) = self;
    *(void **)self = self;
    *(int *)((char *)self + 0xc) = -1;
    *(int *)((char *)self + 0x8) = 0;
}

// 0x80670410, size 0x2D0, TODO: setDefaults__Q24FMOD8ChannelIFv
#ifdef NON_MATCHING
// 0x806706E0, size 0x58, FMOD::ChannelI::referenceStamp. Compiles, but does not match the original code.
extern "C" int referenceStamp__Q24FMOD8ChannelIFb(void *a0, bool a1) {
    int t1 = *(int *)((char *)a0 + 0x70);
    unsigned int t2 = (unsigned int)t1 >> 28;
    int t3 = (t1 >> 16) & 4095;
    unsigned short v1;
    if (a1) {
        v1 = t1;
    } else {
        v1 = *(int *)((char *)a0 + 0x24);
    }
    unsigned int v2 = v1 + 1;
    if (v2 > 65535) {
        v2 = 1;
    }
    *(int *)((char *)a0 + 0x70) = (v2 | (t2 << 28)) | ((t3 & 4095) << 16);
    if (a1) {
        *(int *)((char *)a0 + 0x24) = (v2 | (t2 << 28)) | ((t3 & 4095) << 16);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80670740, size 0x160, FMOD::ChannelI::updatePosition. Compiles, but does not match the original code.
extern "C" int updatePosition__Q24FMOD8ChannelIFv(void *a0) {
    float tmp1;
    int v2 = 0;
    if (*(int *)((char *)a0 + 0x74) & 256) {
        return 0;
    }
    if (!*(int *)((char *)a0 + 0x28)) {
        return 36;
    }
    getAudibility__Q24FMOD8ChannelIFPf(a0, &tmp1);
    float t1 = *(float *)((char *)*(void **)((char *)a0 + 0x8c) + 0x48) * (1.0f - *(float *)((char *)a0 + 0x164));
    float t2 = *(float *)((char *)*(void **)((char *)a0 + 0x8c) + 0x4c) * (1.0f - *(float *)((char *)a0 + 0x168));
    if (tmp1 <= *(float *)((char *)*(void **)((char *)a0 + 0x28) + 0x84b4) && *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x14) & 128) {
        v2 = 1;
    }
    if (0.0f == t1 && t2 > 0.0f) {
        v2 = 0;
    }
    forceVirtual__Q24FMOD8ChannelIFb(a0, v2);
    int t3 = *(int *)((char *)a0 + 0x80);
    *(int *)((char *)a0 + 0x80) = *(int *)((char *)a0 + 0x7c) * 1001;
    int t4 = *(int *)((char *)a0 + 0x7c) * 1001 + (1000 - (int)(1000.0f * tmp1));
    *(int *)((char *)a0 + 0x80) = t4;
    if ((unsigned int)t4 != (unsigned int)t3) {
        removeNode__Q24FMOD20SortedLinkedListNodeFv((void *)((char *)a0 + 0xc));
        void *t5 = *(void **)((char *)a0 + 0x28);
        int t6 = *(int *)((char *)a0 + 0x80);
        void *v3 = *(void **)((char *)t5 + 0x494);
        do {
            if ((unsigned int)t6 < *(int *)((char *)v3 + 0xc)) {
                *(int *)((char *)a0 + 0x18) = t6;
                addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)((char *)a0 + 0xc), v3);
                break;
            }
            v3 = *(void **)v3;
        } while ((unsigned int)*(int *)((char *)v3 + 0x4) != (unsigned int)((char *)t5 + 0x494));
        *(void **)((char *)a0 + 0x14) = a0;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806708A0, size 0x1F0, FMOD::ChannelI::forceVirtual. Compiles, but does not match the original code.
extern "C" int forceVirtual__Q24FMOD8ChannelIFb(void *a0, bool a1) {
    bool tmp1;
    int tmp2;
    int tmp3[37];
    if (a1) {
        if (*(int *)((char *)a0 + 0x74) & 64) {
            return 0;
        }
        int t1 = isVirtual__Q24FMOD8ChannelIFPb(a0, &tmp1);
        if (t1) {
            return t1;
        }
        int t2 = *(int *)((char *)a0 + 0x74);
        *(int *)((char *)a0 + 0x74) |= 64;
        if (!tmp1 && *(void **)((char *)a0 + 0x30)) {
            int t3 = (*(int *)((char *)a0 + 0x74) >> 8) & 1;
            int t4 = *(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x60);
            void *t5 = *(void **)((char *)*(void **)((char *)a0 + 0x28) + 0x4c4);
            int t6 = ((VObj_14_1_1651 *)t5)->f1(t4, &tmp2, 1, 1, 0, 0);
            if (t6) {
                return t6;
            }
            int t7 = *(int *)((char *)a0 + 0x8c);
            getChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO(a0, tmp3);
            stopEx__Q24FMOD8ChannelIFbbbbbbb(a0, false, false, false, true, false, true, false);
            *(int *)((char *)a0 + 0x2c) = 1;
            *(int *)((char *)a0 + 0x30) = tmp2;
            if (tmp3[5]) {
                play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb(a0, (void *)*(int *)((char *)tmp3[5] + 0xa0), true, false, false);
                setChannelGroupInternal__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupIb(a0, (void *)t7, true);
                setChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO(a0, tmp3);
                *(int *)((char *)a0 + 0x74) &= -257;
                setPaused__Q24FMOD8ChannelIFb(a0, *(bool *)((char *)tmp3 + 0x21));
            } else if (tmp3[6]) {
                play__Q24FMOD8ChannelIFPQ24FMOD4DSPIbbb(a0, (void *)tmp3[6], true, false, false);
                setChannelGroupInternal__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupIb(a0, (void *)t7, true);
                setChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO(a0, tmp3);
                *(int *)((char *)a0 + 0x74) &= -257;
                setPaused__Q24FMOD8ChannelIFb(a0, *(bool *)((char *)tmp3 + 0x21));
            }
            if (t3) {
                *(int *)((char *)a0 + 0x74) |= 4;
            }
        }
    } else {
        if (!(*(int *)((char *)a0 + 0x74) & 64)) {
            return 0;
        }
        *(int *)((char *)a0 + 0x74) &= -65;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80670A90, size 0x190, FMOD::ChannelI::getChannelInfo. Compiles, but does not match the original code.
extern "C" int getChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO(void *a0, void *a1) {
    void *tmp1;
    *(int *)((char *)a1 + 0x10) = *(int *)((char *)a0 + 0x30);
    *(int *)a1 = *(int *)((char *)a0 + 0x110);
    *(int *)((char *)a1 + 0x14) = 0;
    *(int *)((char *)a1 + 0x18) = 0;
    *(int *)((char *)a1 + 0x74) = 0;
    getMode__Q24FMOD8ChannelIFPUi(a0, (unsigned int *)((char *)a1 + 0x78));
    getPosition__Q24FMOD8ChannelIFPUiUi(a0, (unsigned int *)((char *)a1 + 0x4), 2);
    if (*(void **)((char *)a0 + 0x30) && *(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x58)) {
        if (((char *)a1 + 0x8)) {
            *(int *)((char *)a1 + 0x8) = *(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x78);
        }
        if (((char *)a1 + 0xc)) {
            *(int *)((char *)a1 + 0xc) = *(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x78) + *(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x7c) - 1;
        }
    }
    getCurrentSound__Q24FMOD8ChannelIFPPQ24FMOD6SoundI(a0, (void **)((char *)a1 + 0x14));
    if (!*(int *)((char *)a1 + 0x14)) {
        getCurrentDSP__Q24FMOD8ChannelIFPPQ24FMOD4DSPI(a0, (void **)((char *)a1 + 0x18));
    }
    getLoopCount__Q24FMOD8ChannelIFPi(a0, (int *)((char *)a1 + 0x1c));
    getMute__Q24FMOD8ChannelIFPb(a0, (bool *)((char *)a1 + 0x20));
    getPaused__Q24FMOD8ChannelIFPb(a0, (bool *)((char *)a1 + 0x21));
    getDelay__Q24FMOD8ChannelIFPUiPUi(a0, (unsigned int *)((char *)a1 + 0x24), (unsigned int *)((char *)a1 + 0x28));
    getReverbProperties__Q24FMOD8ChannelIFP29FMOD_REVERB_CHANNELPROPERTIES(a0, (void *)((char *)a1 + 0x2c));
    getDSPHead__Q24FMOD8ChannelIFPPQ24FMOD4DSPI(a0, &tmp1);
    void *t1 = tmp1;
    if (t1 && *(int *)((char *)a0 + 0x74) & 32) {
        if (!getInput__Q24FMOD4DSPIFiPPQ24FMOD4DSPIb(t1, 0, (void **)((char *)a1 + 0x74), true) && *(void **)((char *)a1 + 0x74) && !(*(int *)((char *)*(void **)((char *)a1 + 0x74) + 0xec) & 32)) {
            *(int *)((char *)a1 + 0x74) = 0;
        }
    }
    getLowPassFilter__Q24FMOD8ChannelIFPi(a0, (int *)((char *)a1 + 0x7c));
    getControllerSpeaker__Q24FMOD8ChannelIFPUi(a0, (unsigned int *)((char *)a1 + 0x80));
    return 0;
}
#endif

// 0x80670C20, size 0x1E8, FMOD::ChannelI::setChannelInfo
extern "C" int setChannelInfo__Q24FMOD8ChannelIFPQ24FMOD17FMOD_CHANNEL_INFO(void *a0, void *a1) {
    setMode__Q24FMOD8ChannelIFUi(a0, *(int *)((char *)a1 + 0x78));
    setVolume__Q24FMOD8ChannelIFfb(a0, *(float *)((char *)a0 + 0xa4), false);
    setFrequency__Q24FMOD8ChannelIFf(a0, *(float *)((char *)a0 + 0xa8));
    int t1 = *(int *)((char *)a0 + 0x78);
    if (!t1) {
        setPan__Q24FMOD8ChannelIFfb(a0, *(float *)((char *)a0 + 0xac), true);
    } else if (t1 == 1) {
        setSpeakerMix__Q24FMOD8ChannelIFffffffffb(a0, *(float *)((char *)a0 + 0xb0), *(float *)((char *)a0 + 0xb4), *(float *)((char *)a0 + 0xb8), *(float *)((char *)a0 + 0xbc), *(float *)((char *)a0 + 0xc0), *(float *)((char *)a0 + 0xc4), *(float *)((char *)a0 + 0xc8), *(float *)((char *)a0 + 0xcc), true);
    } else if (t1 == 2) {
        int t2 = *(int *)a1;
        *(int *)((char *)a0 + 0x110) = t2;
        if (t2) {
            for (int v2 = 0; v2 < *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4bc); v2++) {
                setSpeakerLevels__Q24FMOD8ChannelIF12FMOD_SPEAKERPfib(a0, v2, (float *)(*(int *)((char *)a0 + 0x110) + (v2 * *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4bc) << 2)), *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4b8), true);
            }
        }
    }
    set3DAttributes__Q24FMOD8ChannelIFPC11FMOD_VECTORPC11FMOD_VECTOR(a0, (const FMOD_VECTOR *)((char *)a0 + 0x124), (const FMOD_VECTOR *)((char *)a0 + 0x130));
    setDelay__Q24FMOD8ChannelIFUiUi(a0, *(int *)((char *)a1 + 0x24), *(int *)((char *)a1 + 0x28));
    setPosition__Q24FMOD8ChannelIFUiUi(a0, *(int *)((char *)a1 + 0x4), 2);
    setLoopPoints__Q24FMOD8ChannelIFUiUiUiUi(a0, *(int *)((char *)a1 + 0x8), 2, *(int *)((char *)a1 + 0xc), 2);
    setLoopCount__Q24FMOD8ChannelIFi(a0, *(int *)((char *)a1 + 0x1c));
    setMute__Q24FMOD8ChannelIFb(a0, *(bool *)((char *)a1 + 0x20));
    setReverbProperties__Q24FMOD8ChannelIFPC29FMOD_REVERB_CHANNELPROPERTIES(a0, (void *)((char *)a1 + 0x2c));
    setLowPassFilter__Q24FMOD8ChannelIFi(a0, *(int *)((char *)a1 + 0x7c));
    setControllerSpeaker__Q24FMOD8ChannelIFUi(a0, *(int *)((char *)a1 + 0x80));
    if (*(int *)((char *)a1 + 0x74)) {
        addDSPChain__Q24FMOD8ChannelIFPQ24FMOD4DSPI(a0, (void *)*(int *)((char *)a1 + 0x74));
    }
    if (*(int *)((char *)a0 + 0x18c)) {
        bool tmp1;
        isVirtual__Q24FMOD8ChannelIFPb(a0, &tmp1);
        (*(void (**)(int, int, int, int, int))((char *)a0 + 0x18c))(*(int *)((char *)a0 + 0x70), 1, *(int *)((char *)a0 + 0x198), tmp1, 0);
    }
    update__Q24FMOD8ChannelIFi(a0, 0);
    return 0;
}

// 0x80670E10, size 0xEC, FMOD::ChannelI::getRealChannel
extern "C" int getRealChannel__Q24FMOD8ChannelIFPPQ24FMOD11ChannelRealPi(void *a0, void **a1, int *a2) {
    int t1 = *(int *)((char *)a0 + 0x30);
    if (((VObj_9C_1_005A *)t1)->f1()) {
        if (a1) {
            int v1 = 0;
            while (v1 < *(int *)((char *)*(int *)((char *)a0 + 0x30) + 0x4)) {
                a1[v1] = (void *)*(int *)((char *)(*(int *)((char *)a0 + 0x30) + v1 * 4) + 0x8);
                v1++;
            }
        }
        if (a2) {
            *a2 = *(int *)((char *)*(int *)((char *)a0 + 0x30) + 0x4);
        }
    } else {
        if (a1) {
            int v2 = 0;
            while (v2 < *(int *)((char *)a0 + 0x2c)) {
                a1[v2] = (void *)*(int *)((char *)a0 + v2 * 4 + 0x30);
                v2++;
            }
        }
        if (a2) {
            *a2 = *(int *)((char *)a0 + 0x2c);
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80670F00, size 0x724, FMOD::ChannelI::calcVolumeAndPitchFor3D. Compiles, but does not match the original code.
extern "C" int calcVolumeAndPitchFor3D__Q24FMOD8ChannelIFi(void *a0, int a1) {
    FMOD_VECTOR tmp8;
    FMOD_VECTOR tmp7;
    FMOD_VECTOR tmp6;
    int tmp5;
    void *tmp4;
    float tmp3;
    float tmp2;
    float tmp1;
    int v12;
    int v15;
    float v24;
    float v9;
    float v10;
    float v13;
    float t9;
    float v11;
    float v27;
    float v14;
    float v25;
    float v26;
    int t1;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    float t7;
    double t8;
    int t10;
    int t12;
    int i;
    float v16;
    float v17;
    float v18;
    float v19;
    float v22;
    float t13;
    float t14;
    float t15;
    float v21;
    float v20;
    int v23;
    float t16;
    float t17;
    float t18;
    float t19;
    double t20;
    v9 = 1.0f;
    v10 = 1.0f;
    v11 = 1.0f;
    v12 = 0;
    while (v12 < *(int *)((char *)a0 + 0x2c)) {
        if (!(*(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v12] + 0x30) + 0x60) & 8)) {
            t1 = *(int *)((char *)a0 + 0x28);
            t2 = get3DNumListeners__Q24FMOD7SystemIFPi((FMOD::SystemI *)t1, &tmp5);
            if (t2) {
                return t2;
            }
            v13 = 1e+09f;
            v14 = v11;
            v15 = 0;
            while (v15 < tmp5) {
                t3 = *(int *)((char *)a0 + 0x28);
                t4 = getListenerObject__Q24FMOD7SystemIFiPPQ24FMOD8Listener((FMOD::SystemI *)t3, v15, &tmp4);
                if (t4) {
                    return t4;
                }
                if (!(*(int *)((char *)a0 + 0x74) & 16) && !*(unsigned char *)((char *)tmp4 + 0x6c)) {
                    return 0;
                }
                t5 = *(int *)((char *)a0 + 0x28);
                t6 = get3DSettings__Q24FMOD7SystemIFPfPfPf((FMOD::SystemI *)t5, &tmp3, &tmp2, &tmp1);
                if (t6) {
                    return t6;
                }
                tmp3 *= *(float *)((char *)a0 + 0x184);
                if (*(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v12] + 0x30) + 0x60) & 0x40000) {
                    __as__11FMOD_VECTORFRC11FMOD_VECTOR(&tmp8, (const FMOD_VECTOR *)((char *)a0 + 0x124));
                } else {
                    tmp8.x = *(float *)((char *)a0 + 0x124) - *(float *)tmp4;
                    tmp8.y = *(float *)((char *)a0 + 0x128) - *(float *)((char *)tmp4 + 0x4);
                    tmp8.z = *(float *)((char *)a0 + 0x12c) - *(float *)((char *)tmp4 + 0x8);
                }
                if (*(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x14) & 2) {
                    tmp8.z = -tmp8.z;
                }
                t7 = tmp8.z * tmp8.z + (tmp8.x * tmp8.x + tmp8.y * tmp8.y);
                t8 = sqrt(t7);
                t9 = (float)t8;
                if (t9 < v13) {
                    v13 = t9;
                    *(float *)((char *)a0 + 0x13c) = t9;
                    if (*(float (**)(int))((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7c90)) {
                        t10 = *(int *)((char *)*(void **)((char *)*(void **)((char *)&((xE4 *)a0)[v12] + 0x30) + 0x50) + 0x70);
                        v9 = (*(float (**)(int))((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7c90))(t10);
                    } else {
                        t12 = *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v12] + 0x30) + 0x60);
                        if (t12 & 0x4000000) {
                            if (*(int *)((char *)a0 + 0x174) && *(int *)((char *)a0 + 0x178)) {
                                if (t9 >= *(float *)((char *)(*(int *)((char *)a0 + 0x174) + *(int *)((char *)a0 + 0x178) * 12) - 0xc)) {
                                    v9 = *(float *)((char *)(*(int *)((char *)a0 + 0x174) + *(int *)((char *)a0 + 0x178) * 12) - 0x8);
                                } else if (*(int *)((char *)a0 + 0x178) > 1) {
                                    for (i = 0; i < *(int *)((char *)a0 + 0x178) - 1; i++) {
                                        if (t9 >= *(float *)((char *)(*(int *)((char *)a0 + 0x174) + (i * 12 + 12)) - 0xc) && t9 < *(float *)(*(int *)((char *)a0 + 0x174) + (i * 12 + 12))) {
                                            v9 = (1.0f - (t9 - *(float *)((char *)(*(int *)((char *)a0 + 0x174) + (i * 12 + 12)) - 0xc)) / (*(float *)(*(int *)((char *)a0 + 0x174) + (i * 12 + 12)) - *(float *)((char *)(*(int *)((char *)a0 + 0x174) + (i * 12 + 12)) - 0xc))) * *(float *)((char *)(*(int *)((char *)a0 + 0x174) + (i * 12 + 12)) - 0x8) + (t9 - *(float *)((char *)(*(int *)((char *)a0 + 0x174) + (i * 12 + 12)) - 0xc)) / (*(float *)(*(int *)((char *)a0 + 0x174) + (i * 12 + 12)) - *(float *)((char *)(*(int *)((char *)a0 + 0x174) + (i * 12 + 12)) - 0xc)) * *(float *)((char *)(*(int *)((char *)a0 + 0x174) + (i * 12 + 12)) + 0x4);
                                            goto lab46_3;
                                        }
                                    }
                                    lab46_3:;
                                }
                            } else {
                                v9 = 1.0f;
                            }
                        } else {
                            if (t9 >= *(float *)((char *)a0 + 0x144)) {
                                v16 = *(float *)((char *)a0 + 0x144);
                            } else {
                                v16 = t9;
                            }
                            if (v16 < *(float *)((char *)a0 + 0x140)) {
                                v17 = *(float *)((char *)a0 + 0x140);
                            } else {
                                v17 = v16;
                            }
                            if (t12 & 0x200000) {
                                if (*(float *)((char *)a0 + 0x144) - *(float *)((char *)a0 + 0x140) <= 0.0f) {
                                    v9 = 1.0f;
                                } else {
                                    v9 = (*(float *)((char *)a0 + 0x144) - v17) / (*(float *)((char *)a0 + 0x144) - *(float *)((char *)a0 + 0x140));
                                }
                            } else {
                                if (v17 > *(float *)((char *)a0 + 0x140) && 1.0f != tmp1) {
                                    v18 = (v17 - *(float *)((char *)a0 + 0x140)) * tmp1 + *(float *)((char *)a0 + 0x140);
                                } else {
                                    v18 = v17;
                                }
                                if (v18 < 1e-06f) {
                                    v19 = 1e-06f;
                                } else {
                                    v19 = v18;
                                }
                                v9 = *(float *)((char *)a0 + 0x140) / v19;
                            }
                        }
                    }
                    if (v9 < 0.0f) {
                        v9 = 0.0f;
                    }
                    if (v9 > 1.0f) {
                        v9 = 1.0f;
                    }
                    if (*(float *)((char *)a0 + 0x150) < 360.0f || *(float *)((char *)a0 + 0x14c) < 360.0f) {
                        if (*(float *)((char *)a0 + 0x13c) <= 0.0f) {
                            v22 = 0.0f;
                        } else {
                            t13 = tmp8.x;
                            t14 = tmp8.y;
                            t15 = tmp8.z;
                            tmp8.x *= 1.0f / *(float *)((char *)a0 + 0x13c);
                            tmp8.y *= 1.0f / *(float *)((char *)a0 + 0x13c);
                            tmp8.z *= 1.0f / *(float *)((char *)a0 + 0x13c);
                            if (-(tmp8.z * *(float *)((char *)a0 + 0x160) + (tmp8.x * *(float *)((char *)a0 + 0x158) + tmp8.y * *(float *)((char *)a0 + 0x15c))) < -1.0f) {
                                v21 = -1.0f;
                            } else {
                                if (-(tmp8.z * *(float *)((char *)a0 + 0x160) + (tmp8.x * *(float *)((char *)a0 + 0x158) + tmp8.y * *(float *)((char *)a0 + 0x15c))) > 1.0f) {
                                    v20 = 1.0f;
                                } else {
                                    v20 = -(tmp8.z * *(float *)((char *)a0 + 0x160) + (tmp8.x * *(float *)((char *)a0 + 0x158) + tmp8.y * *(float *)((char *)a0 + 0x15c)));
                                }
                                v21 = v20;
                            }
                            v22 = 180.0f * (1.0f - v21);
                        }
                        if (v22 < *(float *)((char *)a0 + 0x14c)) {
                            v10 = 1.0f;
                        } else if (v22 < *(float *)((char *)a0 + 0x150)) {
                            v10 = 1.0f - (v22 - *(float *)((char *)a0 + 0x14c)) / (*(float *)((char *)a0 + 0x150) - *(float *)((char *)a0 + 0x14c)) + *(float *)((char *)a0 + 0x154) * ((v22 - *(float *)((char *)a0 + 0x14c)) / (*(float *)((char *)a0 + 0x150) - *(float *)((char *)a0 + 0x14c)));
                        } else {
                            v10 = *(float *)((char *)a0 + 0x154);
                        }
                    }
                }
                if (tmp3 > 0.0f && tmp5 == 1) {
                    v23 = 1;
                    if ((unsigned int)(a1 - 1) <= 999) {
                        v23 = 0;
                    }
                    if (v23) {
                        v24 = 1.0f;
                    } else {
                        v24 = (float)a1 / 1000.0f;
                    }
                    t16 = *(float *)((char *)a0 + 0x124) - *(float *)((char *)a0 + 0x130) * v24;
                    tmp6.x = t16;
                    t17 = *(float *)((char *)a0 + 0x128) - *(float *)((char *)a0 + 0x134) * v24;
                    tmp6.y = t17;
                    t18 = *(float *)((char *)a0 + 0x12c) - *(float *)((char *)a0 + 0x138) * v24;
                    tmp6.z = t18;
                    if (*(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v12] + 0x30) + 0x60) & 0x40000) {
                        __as__11FMOD_VECTORFRC11FMOD_VECTOR(&tmp7, &tmp6);
                    } else {
                        tmp7.x = t16 - (*(float *)tmp4 - *(float *)((char *)tmp4 + 0x18) * v24);
                        tmp7.y = t17 - (*(float *)((char *)tmp4 + 0x4) - *(float *)((char *)tmp4 + 0x1c) * v24);
                        tmp7.z = t18 - (*(float *)((char *)tmp4 + 0x8) - *(float *)((char *)tmp4 + 0x20) * v24);
                    }
                    t19 = tmp7.z * tmp7.z + (tmp7.x * tmp7.x + tmp7.y * tmp7.y);
                    t20 = sqrt(t19);
                    v25 = (340.0f * tmp2 - tmp3 * ((*(float *)((char *)a0 + 0x13c) - (float)t20) / v24)) / (340.0f * tmp2);
                } else {
                    v25 = v14;
                }
                if (v25 < 1e-06f) {
                    v26 = 1e-06f;
                } else {
                    v26 = v25;
                }
                v14 = v26;
                v15++;
            }
            v27 = v14;
        } else {
            v27 = v11;
        }
        v11 = v27;
        v12++;
    }
    *(float *)((char *)a0 + 0x11c) = v9;
    *(float *)((char *)a0 + 0x148) = v10;
    *(float *)((char *)a0 + 0x120) = v11;
    return 0;
}
#endif

// 0x80671630, size 0x48, FMOD::ChannelI::constructor
extern "C" void *__ct__Q24FMOD8ChannelIFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    __ct__Q24FMOD20SortedLinkedListNodeFv(((char *)self + 0xc));
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x90));
    init__Q24FMOD8ChannelIFv(self);
    return self;
}

// 0x80671680, size 0x48, FMOD::SortedLinkedListNode::constructor
extern "C" void *__ct__Q24FMOD20SortedLinkedListNodeFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    *(int *)((char *)self + 0xc) = -1;
    *(void **)self = self;
    *(void **)((char *)self + 0x4) = self;
    *(int *)((char *)self + 0x8) = 0;
    return self;
}

// 0x806716D0, size 0x7C, FMOD::ChannelI::constructor
extern "C" void *__ct__Q24FMOD8ChannelIFiPQ24FMOD7SystemI(void *a0, int a1, FMOD::SystemI *a2) {
    initNode__Q24FMOD14LinkedListNodeFv(a0);
    __ct__Q24FMOD20SortedLinkedListNodeFv((void *)((char *)a0 + 0xc));
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x90));
    init__Q24FMOD8ChannelIFv(a0);
    *(int *)((char *)a0 + 0x1c) = a1;
    *(FMOD::SystemI **)((char *)a0 + 0x28) = a2;
    *(int *)((char *)a0 + 0x70) = ((((a1 & 4095) << 16) | 1) & 0xfffffff) | ((*(int *)((char *)a2 + 0x8500) & 0xf) << 28);
    *(int *)((char *)a0 + 0x24) = *(int *)((char *)a0 + 0x70);
    return a0;
}

// 0x80671750, size 0x128, FMOD::ChannelI::init
extern "C" int init__Q24FMOD8ChannelIFv(void *a0) {
    *(int *)((char *)a0 + 0x28) = 0;
    *(int *)((char *)a0 + 0x70) = 0;
    *(int *)((char *)a0 + 0x24) = 0;
    int i;
    for (i = 0; i < 3; i++) {
        *(int *)((char *)a0 + i * 4 + 0x188) = 0;
        *(int *)((char *)a0 + i * 4 + 0x194) = 0;
    }
    int i1;
    for (i1 = 0; i1 < 16; i1++) {
        *(int *)((char *)a0 + i1 * 4 + 0x30) = 0;
        *(float *)((char *)a0 + i1 * 4 + 0xd0) = 1.0f;
    }
    *(int *)((char *)a0 + 0x2c) = 1;
    *(int *)((char *)a0 + 0x7c) = 128;
    *(int *)((char *)a0 + 0x80) = -1;
    *(int *)((char *)a0 + 0x1c) = 0;
    *(float *)((char *)a0 + 0xa4) = 1.0f;
    *(float *)((char *)a0 + 0x9c) = 1.0f;
    *(float *)((char *)a0 + 0xa0) = 1.0f;
    *(float *)((char *)a0 + 0xa8) = 44100.0f;
    *(float *)((char *)a0 + 0xac) = 0.0f;
    *(float *)((char *)a0 + 0xb0) = 1.0f;
    *(float *)((char *)a0 + 0xb4) = 1.0f;
    *(float *)((char *)a0 + 0xb8) = 1.0f;
    *(float *)((char *)a0 + 0xbc) = 1.0f;
    *(float *)((char *)a0 + 0xc0) = 1.0f;
    *(float *)((char *)a0 + 0xc4) = 1.0f;
    *(float *)((char *)a0 + 0xc8) = 1.0f;
    *(float *)((char *)a0 + 0xcc) = 1.0f;
    *(int *)((char *)a0 + 0x110) = 0;
    *(float *)((char *)a0 + 0x11c) = 1.0f;
    *(float *)((char *)a0 + 0x120) = 1.0f;
    *(float *)((char *)a0 + 0x148) = 1.0f;
    *(float *)((char *)a0 + 0x114) = 1.0f;
    *(float *)((char *)a0 + 0x118) = 1.0f;
    *(float *)((char *)a0 + 0x124) = 0.0f;
    *(float *)((char *)a0 + 0x128) = 0.0f;
    *(float *)((char *)a0 + 0x12c) = 0.0f;
    *(float *)((char *)a0 + 0x130) = 0.0f;
    *(float *)((char *)a0 + 0x134) = 0.0f;
    *(float *)((char *)a0 + 0x138) = 0.0f;
    *(float *)((char *)a0 + 0x140) = 1.0f;
    *(float *)((char *)a0 + 0x144) = 1e+09f;
    *(int *)((char *)a0 + 0x174) = 0;
    *(int *)((char *)a0 + 0x178) = 0;
    *(int *)((char *)a0 + 0x74) = 0;
    initNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x90));
    return 0;
}

#ifdef NON_MATCHING
// 0x80671880, size 0x220, FMOD::ChannelI::play. Compiles, but does not match the original code.
extern "C" int play__Q24FMOD8ChannelIFPQ24FMOD6SoundIbbb(void *a0, void *a1, bool a2, bool a3, bool a4) {
    int tmp1;
    FMOD_VECTOR tmp2;
    if (!a1) {
        return 37;
    }
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    int t1 = alloc__Q24FMOD8ChannelIFPQ24FMOD6SoundIb(a0, a1, a3);
    if (t1) {
        return t1;
    }
    *(int *)((char *)a0 + 0x74) |= 256;
    int t2 = setPaused__Q24FMOD8ChannelIFb(a0, true);
    if (t2) {
        return t2;
    }
    if (a4) {
        *(float *)((char *)a0 + 0x9c) = 0.0f;
        *(float *)((char *)a0 + 0xa0) = 0.0f;
    } else {
        *(float *)((char *)a0 + 0x9c) = 1.0f;
        *(float *)((char *)a0 + 0xa0) = 1.0f;
    }
    if (a3) {
        int t3 = setDefaults__Q24FMOD8ChannelIFv(a0);
        if (t3) {
            return t3;
        }
        int t4 = setPosition__Q24FMOD8ChannelIFUiUi(a0, 0, 2);
        if (t4) {
            return t4;
        }
    }
    int t5 = start__Q24FMOD8ChannelIFv(a0);
    if (t5) {
        return t5;
    }
    (*(int *)((char *)a1 + 0x120))++;
    if (*(int *)((char *)a1 + 0x110) && *(int *)((char *)a0 + 0x28)) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundListCrit__Q24FMOD7SystemI);
        removeNode__Q24FMOD14LinkedListNodeFv((void *)*(int *)((char *)a1 + 0x110));
        addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)*(int *)((char *)a1 + 0x110), (void *)(*(int *)((char *)a0 + 0x28) + 0x10000 - 31360));
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundListCrit__Q24FMOD7SystemI);
    }
    if (a3) {
        ((VObj_130_35_75F4 *)a1)->f35(&tmp1);
        if (tmp1 & 16) {
            tmp2.x = 0.0f;
            tmp2.y = 0.0f;
            tmp2.z = 0.0f;
            int t6 = *(int *)((char *)a0 + 0x28) + 0x10000 - 32352;
            int t7 = set3DAttributes__Q24FMOD8ChannelIFPC11FMOD_VECTORPC11FMOD_VECTOR(a0, (const FMOD_VECTOR *)t6, &tmp2);
            if (t7) {
                return t7;
            }
            int t8 = update__Q24FMOD8ChannelIFi(a0, 0);
            if (t8) {
                return t8;
            }
        }
    }
    if (*(void **)((char *)a1 + 0x100) && *(int *)((char *)a1 + 0xfc)) {
        *(int *)((char *)a0 + 0x84) = *(int *)*(void **)((char *)a1 + 0x100);
        *(int *)((char *)a0 + 0x88) = 0;
    }
    if (!a2) {
        int t9 = setPaused__Q24FMOD8ChannelIFb(a0, a2);
        if (t9) {
            return t9;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80671AA0, size 0x180, FMOD::ChannelI::play. Compiles, but does not match the original code.
extern "C" int play__Q24FMOD8ChannelIFPQ24FMOD4DSPIbbb(void *a0, void *a1, bool a2, bool a3, bool a4) {
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    int t1 = alloc__Q24FMOD8ChannelIFPQ24FMOD4DSPIb(a0, a1, a3);
    if (t1) {
        return t1;
    }
    int t2 = setPaused__Q24FMOD8ChannelIFb(a0, true);
    if (t2) {
        return t2;
    }
    if (a4) {
        *(float *)((char *)a0 + 0x9c) = 0.0f;
        *(float *)((char *)a0 + 0xa0) = 0.0f;
    } else {
        *(float *)((char *)a0 + 0x9c) = 1.0f;
        *(float *)((char *)a0 + 0xa0) = 1.0f;
    }
    if (a3) {
        int t3 = setDefaults__Q24FMOD8ChannelIFv(a0);
        if (t3) {
            return t3;
        }
        int t4 = setPosition__Q24FMOD8ChannelIFUiUi(a0, 0, 2);
        if (t4) {
            return t4;
        }
    }
    int t5 = start__Q24FMOD8ChannelIFv(a0);
    if (!t5) {
        if (a3) {
            unsigned int tmp1;
            tmp1 = 0;
            getMode__Q24FMOD8ChannelIFPUi(a0, &tmp1);
            if (tmp1 & 16) {
                FMOD_VECTOR tmp2;
                tmp2.x = 0.0f;
                tmp2.y = 0.0f;
                tmp2.z = 0.0f;
                int t6 = *(int *)((char *)a0 + 0x28) + 0x10000 - 32352;
                int t7 = set3DAttributes__Q24FMOD8ChannelIFPC11FMOD_VECTORPC11FMOD_VECTOR(a0, (const FMOD_VECTOR *)t6, &tmp2);
                if (t7) {
                    return t7;
                }
                int t8 = update__Q24FMOD8ChannelIFi(a0, 0);
                if (t8) {
                    return t8;
                }
            }
        }
        if (!a2) {
            int t9 = setPaused__Q24FMOD8ChannelIFb(a0, a2);
            if (t9) {
                return t9;
            }
        }
        return 0;
    }
    return t5;
}
#endif

#ifdef NON_MATCHING
// 0x80671C20, size 0x21C, FMOD::ChannelI::alloc. Compiles, but does not match the original code.
extern "C" int alloc__Q24FMOD8ChannelIFPQ24FMOD6SoundIb(void *a0, void *a1, bool a2) {
    if (a2) {
        *(int *)((char *)a0 + 0x84) = 0;
        if (*(int *)((char *)a0 + 0x28)) {
            *(int *)((char *)a0 + 0x8c) = *(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7ae4);
        }
        *(int *)((char *)a0 + 0x74) = ((*(int *)((char *)a0 + 0x74) & -9) & 0xfffffffc) & -65;
        int i;
        for (i = 0; i < 16; i++) {
            *(float *)((char *)&((xE4 *)a0)[i] + 0xd0) = 1.0f;
        }
        *(int *)((char *)a0 + 0x74) &= -17;
        *(float *)((char *)a0 + 0x11c) = 1.0f;
        *(float *)((char *)a0 + 0x148) = 1.0f;
        *(float *)((char *)a0 + 0x120) = 1.0f;
        *(float *)((char *)a0 + 0x114) = 1.0f;
        *(float *)((char *)a0 + 0x118) = 1.0f;
        *(float *)((char *)a0 + 0x140) = *(float *)((char *)a1 + 0x60);
        *(float *)((char *)a0 + 0x144) = *(float *)((char *)a1 + 0x64);
        *(float *)((char *)a0 + 0x13c) = 0.0f;
        *(float *)((char *)a0 + 0x14c) = *(float *)((char *)a1 + 0x68);
        *(float *)((char *)a0 + 0x150) = *(float *)((char *)a1 + 0x6c);
        *(float *)((char *)a0 + 0x154) = *(float *)((char *)a1 + 0x70);
        *(float *)((char *)a0 + 0x158) = 0.0f;
        *(float *)((char *)a0 + 0x15c) = 0.0f;
        *(float *)((char *)a0 + 0x160) = 1.0f;
        *(int *)((char *)a0 + 0x174) = *(int *)((char *)a1 + 0x74);
        *(int *)((char *)a0 + 0x178) = *(int *)((char *)a1 + 0x78);
        *(float *)((char *)a0 + 0x180) = 1.0f;
        *(float *)((char *)a0 + 0x184) = 1.0f;
    }
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x2c); v1++) {
        if (!*(int *)((char *)&((xE4 *)a0)[v1] + 0x30)) {
            return 36;
        }
        if (((VObj_130_0_005A *)a1)->f0()) {
            *(void **)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x58) = a1;
        } else {
            void *v2;
            if (*(int *)((char *)a0 + 0x2c) > 1) {
                v2 = (void *)(*(int *)((char *)&((xE4 *)a1)[v1] + 0xa8));
            } else {
                v2 = (void *)a1;
            }
            *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x58) = (int)v2;
        }
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x48) = v1;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x5c) = 0;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x60) = *(int *)((char *)a1 + 0x14);
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x78) = *(int *)((char *)a1 + 0x28);
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x7c) = *(int *)((char *)a1 + 0x2c);
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x74) = *(int *)((char *)a1 + 0x30);
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x80) = *(int *)((char *)a1 + 0x20);
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x84) = 0;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x88) = 0;
        *(void **)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x50) = a0;
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v1] + 0x30);
        int t2 = ((VObj_9C_6_005A *)t1)->f6();
        if (t2) {
            return t2;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80671E40, size 0x1B8, FMOD::ChannelI::alloc. Compiles, but does not match the original code.
extern "C" int alloc__Q24FMOD8ChannelIFPQ24FMOD4DSPIb(void *a0, void *a1, bool a2) {
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x2c); v1++) {
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x48) = v1;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x58) = 0;
        *(void **)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x5c) = a1;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x78) = 0;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x7c) = -1;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x74) = -1;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x60) = 72;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x84) = 0;
        *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x88) = 0;
        *(void **)((char *)*(void **)((char *)&((xE4 *)a0)[v1] + 0x30) + 0x50) = a0;
    }
    if (a2) {
        *(int *)((char *)a0 + 0x74) = ((*(int *)((char *)a0 + 0x74) & -9) & 0xfffffffc) & -65;
        int i;
        for (i = 0; i < 16; i++) {
            *(float *)((char *)&((xE4 *)a0)[i] + 0xd0) = 1.0f;
        }
        *(int *)((char *)a0 + 0x74) &= -17;
        *(float *)((char *)a0 + 0x114) = 1.0f;
        *(float *)((char *)a0 + 0x118) = 1.0f;
        *(float *)((char *)a0 + 0x11c) = 1.0f;
        *(float *)((char *)a0 + 0x120) = 1.0f;
        *(float *)((char *)a0 + 0x13c) = 0.0f;
        *(float *)((char *)a0 + 0x140) = 1.0f;
        *(float *)((char *)a0 + 0x144) = 10000.0f;
        *(float *)((char *)a0 + 0x148) = 1.0f;
        *(float *)((char *)a0 + 0x14c) = 360.0f;
        *(float *)((char *)a0 + 0x150) = 360.0f;
        *(float *)((char *)a0 + 0x154) = 1.0f;
        *(float *)((char *)a0 + 0x158) = 0.0f;
        *(float *)((char *)a0 + 0x15c) = 0.0f;
        *(float *)((char *)a0 + 0x160) = 1.0f;
        *(int *)((char *)a0 + 0x174) = 0;
        *(int *)((char *)a0 + 0x178) = 0;
        *(float *)((char *)a0 + 0x180) = 1.0f;
        *(float *)((char *)a0 + 0x184) = 1.0f;
    }
    for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x2c); v2++) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x30);
        int t2 = ((VObj_9C_7_008E *)t1)->f7(a1);
        if (t2) {
            return t2;
        }
    }
    return 0;
}
#endif

// 0x80672000, size 0xCC, FMOD::ChannelI::start
extern "C" int start__Q24FMOD8ChannelIFv(void *a0) {
    int v1;
    if (!*(int *)((char *)a0 + 0x30)) {
        v1 = 36;
    } else {
        int v2 = 0;
        while (v2 < *(int *)((char *)a0 + 0x2c)) {
            int t1 = *(int *)((char *)a0 + v2 * 4 + 0x30);
            v1 = ((VObj_9C_8_005A *)t1)->f8();
            if (v1) {
                return v1;
            }
            *(int *)((char *)*(int *)((char *)a0 + v2 * 4 + 0x30) + 0x64) &= -129;
            *(int *)((char *)*(int *)((char *)a0 + v2 * 4 + 0x30) + 0x64) &= -17;
            *(int *)((char *)*(int *)((char *)a0 + v2 * 4 + 0x30) + 0x64) &= -1025;
            *(int *)((char *)*(int *)((char *)a0 + v2 * 4 + 0x30) + 0x64) |= 64;
            v2++;
        }
        v1 = 0;
    }
    return v1;
}

// 0x806720D0, size 0x368, TODO: updateSyncPoints__Q24FMOD8ChannelIFb
#ifdef NON_MATCHING
// 0x80672440, size 0x464, FMOD::ChannelI::update. Compiles, but does not match the original code.
extern "C" int update__Q24FMOD8ChannelIFi(void *a0, int a1) {
    FMOD_VECTOR tmp1;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x2c); v2++) {
        int v3 = 0;
        if (*(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x64) & 64 && *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x64) & 32) {
            v3 = 1;
        }
        if (*(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x60) & 16 && !(*(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x60) & 0x40000000)) {
            if (((*(int *)((char *)a0 + 0x74) & 16 || *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7df4)) || *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x74f8)) || v3) {
                int t1 = *(int *)((char *)a0 + 0x28) + 0x10000;
                if (*(int *)((char *)t1 - 0x7500)) {
                    if (*(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x60) & 0x40000) {
                        tmp1.x = *(float *)((char *)a0 + 0x124) + *(float *)((char *)t1 - 0x7e60);
                        tmp1.y = *(float *)((char *)a0 + 0x128) + *(float *)((char *)t1 - 0x7e5c);
                        tmp1.z = *(float *)((char *)a0 + 0x12c) + *(float *)((char *)t1 - 0x7e58);
                        lineTestAll__Q24FMOD11GeometryMgrFP11FMOD_VECTORP11FMOD_VECTORPfPf((void *)(t1 - 29948), (FMOD_VECTOR *)(t1 - 32352), &tmp1, (float *)((char *)a0 + 0x16c), (float *)((char *)a0 + 0x170));
                    } else {
                        tmp1.x = *(float *)((char *)a0 + 0x124);
                        tmp1.y = *(float *)((char *)a0 + 0x128);
                        tmp1.z = *(float *)((char *)a0 + 0x12c);
                        lineTestAll__Q24FMOD11GeometryMgrFP11FMOD_VECTORP11FMOD_VECTORPfPf((void *)(t1 - 29948), (FMOD_VECTOR *)(t1 - 32352), (FMOD_VECTOR *)((char *)a0 + 0x124), (float *)((char *)a0 + 0x16c), (float *)((char *)a0 + 0x170));
                    }
                }
            }
            if (*(float *)((char *)a0 + 0x164) != *(float *)((char *)a0 + 0x16c) || *(float *)((char *)a0 + 0x168) != *(float *)((char *)a0 + 0x170)) {
                if (a1) {
                    if (v3) {
                        *(float *)((char *)a0 + 0x164) = *(float *)((char *)a0 + 0x16c);
                    } else {
                        float t2 = *(float *)((char *)a0 + 0x164);
                        if (t2 < *(float *)((char *)a0 + 0x16c)) {
                            *(float *)((char *)a0 + 0x164) += 0.002f * (float)a1;
                            if (*(float *)((char *)a0 + 0x164) > *(float *)((char *)a0 + 0x16c)) {
                                *(float *)((char *)a0 + 0x164) = *(float *)((char *)a0 + 0x16c);
                            }
                        } else if (t2 > *(float *)((char *)a0 + 0x16c)) {
                            *(float *)((char *)a0 + 0x164) -= 0.002f * (float)a1;
                            if (*(float *)((char *)a0 + 0x164) < *(float *)((char *)a0 + 0x16c)) {
                                *(float *)((char *)a0 + 0x164) = *(float *)((char *)a0 + 0x16c);
                            }
                        }
                    }
                    if (v3) {
                        *(float *)((char *)a0 + 0x168) = *(float *)((char *)a0 + 0x170);
                    }
                    float t3 = *(float *)((char *)a0 + 0x168);
                    if (t3 < *(float *)((char *)a0 + 0x170)) {
                        *(float *)((char *)a0 + 0x168) += 0.002f * (float)a1;
                        if (*(float *)((char *)a0 + 0x168) > *(float *)((char *)a0 + 0x170)) {
                            *(float *)((char *)a0 + 0x168) = *(float *)((char *)a0 + 0x170);
                        }
                    } else if (t3 > *(float *)((char *)a0 + 0x170)) {
                        *(float *)((char *)a0 + 0x168) -= 0.002f * (float)a1;
                        if (*(float *)((char *)a0 + 0x168) < *(float *)((char *)a0 + 0x170)) {
                            *(float *)((char *)a0 + 0x168) = *(float *)((char *)a0 + 0x170);
                        }
                    }
                    set3DOcclusionInternal__Q24FMOD8ChannelIFffb(a0, *(float *)((char *)a0 + 0x164), *(float *)((char *)a0 + 0x168), false);
                }
            }
        }
    }
    for (int v4 = 0; v4 < *(int *)((char *)a0 + 0x2c); v4++) {
        int t4 = *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v4] + 0x30) + 0x88);
        if (t4 && *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v4] + 0x30) + 0x64) & 1024) {
            if ((unsigned int)t4 <= a1) {
                *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v4] + 0x30) + 0x88) = 0;
                *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v4] + 0x30) + 0x64) &= -1025;
            } else {
                *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v4] + 0x30) + 0x88) -= a1;
            }
        }
    }
    int t5 = calcVolumeAndPitchFor3D__Q24FMOD8ChannelIFi(a0, a1);
    if (t5) {
        return t5;
    }
    for (int v5 = 0; v5 < *(int *)((char *)a0 + 0x2c); v5++) {
        void *t6 = *(void **)((char *)&((xE4 *)a0)[v5] + 0x30);
        int t7 = ((VObj_9C_0_005A *)t6)->f0();
        if (t7) {
            return t7;
        }
    }
    int t8 = updateSyncPoints__Q24FMOD8ChannelIFb(a0, false);
    if (t8) {
        return t8;
    }
    if (*(void **)((char *)a0 + 0x30) && *(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x64) & 128) {
        return 0;
    }
    for (int v6 = 0; v6 < *(int *)((char *)a0 + 0x2c); v6++) {
        void *t9 = *(void **)((char *)&((xE4 *)a0)[v6] + 0x30);
        int t10 = ((VObj_9C_9_E2EA *)t9)->f9(a1);
        if (t10) {
            return t10;
        }
    }
    if (*(int *)((char *)a0 + 0x74) & 16 || *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7df4)) {
        int t11 = updatePosition__Q24FMOD8ChannelIFv(a0);
        if (t11) {
            return t11;
        }
        *(int *)((char *)a0 + 0x74) &= -17;
    }
    return 0;
}
#endif

// 0x806728B0, size 0x20, FMOD::ChannelI::stop
extern "C" int stop__Q24FMOD8ChannelIFv(void *self) {
    return stopEx__Q24FMOD8ChannelIFbbbbbbb(self, true, true, true, true, true, true, false);
}

#ifdef NON_MATCHING
// 0x806728D0, size 0x3BC, FMOD::ChannelI::stopEx. Compiles, but does not match the original code.
extern "C" int stopEx__Q24FMOD8ChannelIFbbbbbbb(void *a0, bool a1, bool a2, bool a3, bool a4, bool a5, bool a6, bool a7) {
    int tmp1[16];
    if (!*(void **)((char *)a0 + 0x30)) {
        return 36;
    }
    if (*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x64) & 128) {
        return 0;
    }
    if (a2) {
        updateSyncPoints__Q24FMOD8ChannelIFb(a0, false);
    }
    if (a4) {
        for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x2c); v2++) {
            *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x64) &= -257;
            *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x64) &= -17;
            *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x64) &= -65;
            *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x64) &= -33;
            *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x64) &= -513;
            *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x64) &= -1025;
            *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v2] + 0x30) + 0x64) |= 128;
        }
    }
    if (a6) {
        int t1 = setChannelGroupInternal__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupIb(a0, 0, false);
        if (t1) {
            return t1;
        }
    }
    for (int v3 = 0; v3 < *(int *)((char *)a0 + 0x2c); v3++) {
        void *t2 = *(void **)((char *)&((xE4 *)a0)[v3] + 0x30);
        int t3 = ((VObj_9C_12_E649 *)t2)->f12(1, a4, a7);
        if (t3) {
            return t3;
        }
        if (*(void **)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x30) + 0x58)) {
            (*(int *)((char *)*(void **)((char *)*(void **)((char *)&((xE4 *)a0)[v3] + 0x30) + 0x58) + 0x120))--;
        }
    }
    if (a2) {
        int t4 = returnToFreeList__Q24FMOD8ChannelIFv(a0);
        if (t4) {
            return t4;
        }
        *(int *)((char *)a0 + 0x80) = -1;
        *(int *)((char *)a0 + 0x74) &= -5;
    }
    int t5 = *(int *)((char *)a0 + 0x2c);
    *(int *)((char *)a0 + 0x74) = (*(int *)((char *)a0 + 0x74) & -33) & -385;
    int i;
    for (i = 0; i < t5; i++) {
        tmp1[i] = *(int *)((char *)&((xE4 *)a0)[i] + 0x30);
    }
    if (a5 && *(void (**)(int, int, int, int, int))((char *)a0 + 0x188)) {
        (*(void (**)(int, int, int, int, int))((char *)a0 + 0x188))(*(int *)((char *)a0 + 0x70), 0, *(int *)((char *)a0 + 0x194), 0, 0);
    }
    for (int v4 = 0; v4 < *(int *)((char *)a0 + 0x2c); v4++) {
        if (!(*(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v4] + 0x30) + 0x64) & 64) || (unsigned int)tmp1[v4] != (unsigned int)*(void **)((char *)&((xE4 *)a0)[v4] + 0x30)) {
            int t6 = tmp1[v4];
            int v5 = 0;
            void *t7 = *(void **)((char *)t6 + 0x58);
            if (t7) {
                if (((VObj_130_0_005A *)t7)->f0()) {
                    v5 = 1;
                }
            }
            if (v5) {
                FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7764));
            }
            *(int *)((char *)t6 + 0x58) = 0;
            *(int *)((char *)tmp1[v4] + 0x5c) = 0;
            *(int *)((char *)tmp1[v4] + 0x50) = 0;
            if (v5) {
                FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7764));
            }
        }
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x80) == 0xffffffff) {
        for (int v6 = 0; v6 < *(int *)((char *)a0 + 0x2c); v6++) {
            *(int *)((char *)&((xE4 *)a0)[v6] + 0x30) = 0;
        }
        if (a3) {
            int i1;
            for (i1 = 0; i1 < 3; i1++) {
                *(int *)((char *)&((xE4 *)a0)[i1] + 0x188) = 0;
                *(int *)((char *)&((xE4 *)a0)[i1] + 0x194) = 0;
            }
            *(int *)((char *)a0 + 0x84) = 0;
        }
        if (a1) {
            int t8 = referenceStamp__Q24FMOD8ChannelIFb(a0, false);
            if (t8) {
                return t8;
            }
        }
    }
    if (*(int *)((char *)a0 + 0x110)) {
        free__Q24FMOD17SpeakerLevelsPoolFPf((void *)(*(int *)((char *)a0 + 0x28) + 0x10000 - 31168), (float *)*(int *)((char *)a0 + 0x110));
        *(int *)((char *)a0 + 0x110) = 0;
    }
    return 0;
}
#endif

// 0x80672C90, size 0x120, FMOD::ChannelI::setPaused
extern "C" int setPaused__Q24FMOD8ChannelIFb(void *a0, bool a1) {
    int v2 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    if (a1) {
        *(int *)((char *)a0 + 0x74) |= 1;
    } else {
        int *t1 = (int *)((char *)a0 + 0x74);
        *t1 &= 0xfffffffe;
        if (*t1 & 256) {
            *t1 &= -257;
            updatePosition__Q24FMOD8ChannelIFv(a0);
        }
    }
    void *v3 = *(void **)((char *)a0 + 0x8c);
    bool v1 = a1;
    do {
        if (*(unsigned char *)((char *)v3 + 0x59)) {
            v1 = true;
            break;
        }
        v3 = *(void **)((char *)v3 + 0x1c);
    } while (v3);
    for (int v4 = 0; v4 < *(int *)((char *)a0 + 0x2c); v4++) {
        int t3 = ((VObj_9C_13_E2EA *)*(void **)((char *)&((xE4 *)a0)[v4] + 0x30))->f13(v1);
        if (!v2) {
            v2 = t3;
        }
        if (v1) {
            *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v4] + 0x30) + 0x64) |= 32;
        } else {
            *(int *)((char *)*(void **)((char *)&((xE4 *)a0)[v4] + 0x30) + 0x64) &= -33;
        }
    }
    return v2;
}

// 0x80672DB0, size 0x38, FMOD::ChannelI::getPaused
extern "C" int getPaused__Q24FMOD8ChannelIFPb(void *self, bool *a1) {
    if (!a1) {
        return 37;
    } else {
        if (!*(int *)((char *)self + 0x30)) {
            return 36;
        } else {
            *a1 = *(int *)((char *)self + 0x74) & 1;
            return 0;
        }
    }
}

#ifdef NON_MATCHING
// 0x80672DF0, size 0x164, FMOD::ChannelI::setVolume. Compiles, but does not match the original code.
extern "C" int setVolume__Q24FMOD8ChannelIFfb(void *a0, float a1, bool a2) {
    float v1 = a1;
    int v2 = 0;
    int v3 = 0;
    if (!!*(int *)((char *)a0 + 0x30)) {
        if (a1 < 0.0f) {
            v1 = 0.0f;
        }
        if (v1 > 1.0f) {
            v1 = 1.0f;
        }
        if (*(float *)((char *)a0 + 0xa4) != v1) {
            v3 = 1;
        }
        *(float *)((char *)a0 + 0xa4) = v1;
        if (*(int *)((char *)a0 + 0x74) & 8) {
            v1 = 0.0f;
        }
        if (*(int *)((char *)a0 + 0x2c) > 1 && *(int *)((char *)a0 + 0x110)) {
            for (int v4 = 0; v4 < *(int *)((char *)a0 + 0x2c); v4++) {
                void *t1 = *(void **)((char *)&((xE4 *)a0)[v4] + 0x30);
                v2 = ((VObj_9C_21_01D2 *)t1)->f21(v1);
            }
        } else {
            for (int v5 = 0; v5 < *(int *)((char *)a0 + 0x2c); v5++) {
                void *t2 = *(void **)((char *)&((xE4 *)a0)[v5] + 0x30);
                v2 = ((VObj_9C_15_01D2 *)t2)->f15(v1);
            }
        }
        if (!v3 && !a2) {
            return v2;
        }
        return updatePosition__Q24FMOD8ChannelIFv(a0);
    }
    return 36;
}
#endif

// 0x80672F60, size 0x34, FMOD::ChannelI::getVolume
extern "C" int getVolume__Q24FMOD8ChannelIFPf(void *self, float *a1) {
    if (!a1) {
        return 37;
    } else {
        if (!*(int *)((char *)self + 0x30)) {
            return 36;
        } else {
            *a1 = *(float *)((char *)self + 0xa4);
            return 0;
        }
    }
}

#ifdef NON_MATCHING
// 0x80672FA0, size 0x114, FMOD::ChannelI::setFrequency. Compiles, but does not match the original code.
extern "C" int setFrequency__Q24FMOD8ChannelIFf(void *a0, float a1) {
    float t1 = *(float *)((char *)a0 + 0xa8);
    int v1 = 0;
    if (!*(void **)((char *)a0 + 0x30)) {
        return 36;
    }
    if (a1 < *(float *)((char *)*(void **)((char *)a0 + 0x30) + 0x90)) {
        a1 = *(float *)((char *)*(void **)((char *)a0 + 0x30) + 0x90);
    }
    if (a1 > *(float *)((char *)*(void **)((char *)a0 + 0x30) + 0x8c)) {
        a1 = *(float *)((char *)*(void **)((char *)a0 + 0x30) + 0x8c);
    }
    *(float *)((char *)a0 + 0xa8) = a1;
    for (int v4 = 0; v4 < *(int *)((char *)a0 + 0x2c); v4++) {
        float t2 = *(float *)((char *)a0 + 0xa8);
        void *t3 = *(void **)((char *)&((xE4 *)a0)[v4] + 0x30);
        int t4 = ((VObj_9C_16_01D2 *)t3)->f16(t2);
        if (!v1) {
            v1 = t4;
        }
    }
    if (*(int *)((char *)a0 + 0x84)) {
        if (t1 < 0.0f && *(float *)((char *)a0 + 0xa8) > 0.0f) {
            updateSyncPoints__Q24FMOD8ChannelIFb(a0, true);
        } else if (t1 > 0.0f && *(float *)((char *)a0 + 0xa8) < 0.0f) {
            updateSyncPoints__Q24FMOD8ChannelIFb(a0, true);
        }
    }
    return v1;
}
#endif

// 0x806730C0, size 0x34, FMOD::ChannelI::getFrequency
extern "C" int getFrequency__Q24FMOD8ChannelIFPf(void *self, float *a1) {
    if (!a1) {
        return 37;
    } else {
        if (!*(int *)((char *)self + 0x30)) {
            return 36;
        } else {
            *a1 = *(float *)((char *)self + 0xa8);
            return 0;
        }
    }
}

#ifdef NON_MATCHING
// 0x80673100, size 0x138, FMOD::ChannelI::setPan. Compiles, but does not match the original code.
extern "C" int setPan__Q24FMOD8ChannelIFfb(void *a0, float a1, bool a2) {
    float v1 = a1;
    int v2 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    if (a1 < -1.0f) {
        v1 = -1.0f;
    }
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    *(int *)((char *)a0 + 0x78) = 0;
    *(float *)((char *)a0 + 0xac) = v1;
    if (*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x60) & 16) {
        return 0;
    }
    if (a2) {
        for (int v3 = 0; v3 < *(int *)((char *)a0 + 0x2c); v3++) {
            if (*(int *)((char *)a0 + 0x2c) > 1) {
                if (*(int *)((char *)a0 + 0x2c) != 2) {
                    if (*(void **)((char *)*(void **)((char *)a0 + 0x30) + 0x58) && (unsigned int)*(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x30) + 0x58) + 0x50) == 0x20000000) {
                        if (v3 & 1) {
                            v1 = 1.0f;
                        } else {
                            v1 = -1.0f;
                        }
                    }
                } else if (v3 & 1) {
                    v1 = 1.0f;
                } else {
                    v1 = -1.0f;
                }
            }
            void *t1 = *(void **)((char *)&((xE4 *)a0)[v3] + 0x30);
            int t2 = ((VObj_9C_17_977A *)t1)->f17(v1, 1.0f);
            if (!v2) {
                v2 = t2;
            }
        }
    }
    return v2;
}
#endif

// 0x80673240, size 0xA0, FMOD::ChannelI::setDelay
extern "C" int setDelay__Q24FMOD8ChannelIFUiUi(void *a0, unsigned int a1, unsigned int a2) {
    int v1 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x2c)) {
        void *t1 = *(void **)((char *)a0 + v2 * 4 + 0x30);
        int t2 = ((VObj_9C_18_9F4D *)t1)->f18(a1, a2);
        if (!v1) {
            v1 = t2;
        }
        v2++;
    }
    return v1;
}

// 0x806732E0, size 0x40, FMOD::ChannelI::getDelay
extern "C" int getDelay__Q24FMOD8ChannelIFPUiPUi(void *self, unsigned int *a1, unsigned int *a2) {
    if (!*(int *)((char *)self + 0x30)) {
        return 36;
    } else {
        if (a1) {
            *a1 = *(int *)((char *)*(int *)((char *)self + 0x30) + 0x84);
        }
        if (a2) {
            *a2 = *(int *)((char *)*(int *)((char *)self + 0x30) + 0x88);
        }
        return 0;
    }
}

// 0x80673320, size 0x218, FMOD::ChannelI::setSpeakerMix
extern "C" int setSpeakerMix__Q24FMOD8ChannelIFffffffffb(void *a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, bool a9) {
    int v1 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    float v2;
    if (a1 < 0.0f) {
        v2 = 0.0f;
    } else if (a1 > 5.0f) {
        v2 = 5.0f;
    } else {
        v2 = a1;
    }
    *(float *)((char *)a0 + 0xb0) = v2;
    float v3;
    if (a2 < 0.0f) {
        v3 = 0.0f;
    } else if (a2 > 5.0f) {
        v3 = 5.0f;
    } else {
        v3 = a2;
    }
    *(float *)((char *)a0 + 0xb4) = v3;
    float v4;
    if (a3 < 0.0f) {
        v4 = 0.0f;
    } else if (a3 > 5.0f) {
        v4 = 5.0f;
    } else {
        v4 = a3;
    }
    *(float *)((char *)a0 + 0xb8) = v4;
    float v5;
    if (a4 < 0.0f) {
        v5 = 0.0f;
    } else if (a4 > 5.0f) {
        v5 = 5.0f;
    } else {
        v5 = a4;
    }
    *(float *)((char *)a0 + 0xbc) = v5;
    float v6;
    if (a5 < 0.0f) {
        v6 = 0.0f;
    } else if (a5 > 5.0f) {
        v6 = 5.0f;
    } else {
        v6 = a5;
    }
    *(float *)((char *)a0 + 0xc0) = v6;
    float v7;
    if (a6 < 0.0f) {
        v7 = 0.0f;
    } else if (a6 > 5.0f) {
        v7 = 5.0f;
    } else {
        v7 = a6;
    }
    *(float *)((char *)a0 + 0xc4) = v7;
    float v8;
    if (a7 < 0.0f) {
        v8 = 0.0f;
    } else if (a7 > 5.0f) {
        v8 = 5.0f;
    } else {
        v8 = a7;
    }
    *(float *)((char *)a0 + 0xc8) = v8;
    float v9;
    if (a8 < 0.0f) {
        v9 = 0.0f;
    } else if (a8 > 5.0f) {
        v9 = 5.0f;
    } else {
        v9 = a8;
    }
    *(float *)((char *)a0 + 0xcc) = v9;
    *(int *)((char *)a0 + 0x78) = 1;
    if (*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x60) & 16) {
        return 0;
    }
    if (a9) {
        for (int v10 = 0; v10 < *(int *)((char *)a0 + 0x2c); v10++) {
            float t1 = *(float *)((char *)a0 + 0xb0);
            void *t2 = *(void **)((char *)&((xE4 *)a0)[v10] + 0x30);
            float t3 = *(float *)((char *)a0 + 0xb4);
            float t4 = *(float *)((char *)a0 + 0xb8);
            float t5 = *(float *)((char *)a0 + 0xbc);
            float t6 = *(float *)((char *)a0 + 0xc0);
            float t7 = *(float *)((char *)a0 + 0xc4);
            float t8 = *(float *)((char *)a0 + 0xc8);
            float t9 = *(float *)((char *)a0 + 0xcc);
            int t10 = ((VObj_9C_19_40F5 *)t2)->f19(t1, t3, t4, t5, t6, t7, t8, t9);
            if (!v1) {
                v1 = t10;
            }
        }
    }
    return v1;
}

// 0x80673540, size 0x284, TODO: setSpeakerLevels__Q24FMOD8ChannelIF12FMOD_SPEAKERPfib
#ifdef NON_MATCHING
// 0x806737D0, size 0xBC, FMOD::ChannelI::getSpeakerLevels. Compiles, but does not match the original code.
extern "C" int getSpeakerLevels__Q24FMOD8ChannelIF12FMOD_SPEAKERPfi(void *self, int a1, float *a2, int a3) {
    if (a2 && a3) {
        if (a1 >= 0 && a1 < *(int *)((char *)*(void **)((char *)self + 0x28) + 0x4bc)) {
            if (!!*(int *)((char *)self + 0x30)) {
                if (*(int *)((char *)self + 0x110)) {
                    if (a3 > 0) {
                        int v1 = 0;
                        for (int i1 = 0; i1 < a3; i1++) {
                            a2[v1] = (*(float **)((char *)self + 0x110))[v1 + *(int *)((char *)*(void **)((char *)self + 0x28) + 0x4b8) * a1];
                            v1++;
                        }
                    }
                } else {
                    if (a3 > 0) {
                        int v2 = 0;
                        for (int i2 = 0; i2 < a3; i2++) {
                            *(float *)((char *)a2 + v2) = 0.0f;
                            v2 += 4;
                        }
                    }
                }
                return 0;
            }
            return 36;
        } else {
            return 37;
        }
    } else {
        return 37;
    }
}
#endif

// 0x80673890, size 0x140, FMOD::ChannelI::setInputChannelMix
extern "C" int setInputChannelMix__Q24FMOD8ChannelIFPfi(void *a0, float *a1, int a2) {
    if (a2 > 16) {
        return 73;
    }
    if (!a1) {
        return 37;
    }
    int i;
    for (i = 0; i < a2; i++) {
        *(float *)((char *)a0 + i * 4 + 0xd0) = a1[i];
    }
    *(int *)((char *)a0 + 0x74) |= 128;
    setVolume__Q24FMOD8ChannelIFfb(a0, *(float *)((char *)a0 + 0xa4), false);
    int t1 = *(int *)((char *)a0 + 0x78);
    if (!t1) {
        setPan__Q24FMOD8ChannelIFfb(a0, *(float *)((char *)a0 + 0xac), true);
    } else if (t1 == 1) {
        setSpeakerMix__Q24FMOD8ChannelIFffffffffb(a0, *(float *)((char *)a0 + 0xb0), *(float *)((char *)a0 + 0xb4), *(float *)((char *)a0 + 0xb8), *(float *)((char *)a0 + 0xbc), *(float *)((char *)a0 + 0xc0), *(float *)((char *)a0 + 0xc4), *(float *)((char *)a0 + 0xc8), *(float *)((char *)a0 + 0xcc), true);
    } else if (t1 == 2 && *(int *)((char *)a0 + 0x110)) {
        int v1 = 0;
        while (v1 < *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4bc)) {
            setSpeakerLevels__Q24FMOD8ChannelIF12FMOD_SPEAKERPfib(a0, v1, (float *)(*(int *)((char *)a0 + 0x110) + (v1 * *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4bc) << 2)), *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4b8), true);
            v1++;
        }
    }
    return 0;
}

// 0x806739D0, size 0x114, FMOD::ChannelI::setMute
extern "C" int setMute__Q24FMOD8ChannelIFb(void *a0, bool a1) {
    int v1 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    if (a1) {
        *(int *)((char *)a0 + 116U) |= 2;
    } else {
        *(int *)((char *)a0 + 0x74) &= -3;
    }
    void *v3 = *(void **)((char *)a0 + 0x8c);
    bool v2 = a1;
    do {
        if (*(unsigned char *)((char *)v3 + 0x58)) {
            v2 = true;
            break;
        }
        v3 = *(void **)((char *)v3 + 0x1c);
    } while (v3);
    if (v2) {
        *(int *)((char *)a0 + 0x74) |= 8;
        for (int v4 = 0; v4 < *(int *)((char *)a0 + 0x2c); v4++) {
            int t2 = ((VObj_9C_15_01D2 *)*(void **)((char *)((xE4 *)a0 + v4) + 0x30))->f15(0.0f);
            if (!v1) {
                v1 = t2;
            }
        }
    } else {
        *(int *)((char *)a0 + 0x74) &= -9;
        v1 = setVolume__Q24FMOD8ChannelIFfb(a0, *(float *)((char *)a0 + 0xa4), 0);
    }
    return v1;
}

// 0x80673AF0, size 0x38, FMOD::ChannelI::getMute
extern "C" int getMute__Q24FMOD8ChannelIFPb(void *self, bool *a1) {
    if (!a1) {
        return 37;
    } else {
        if (*(int *)((char *)self + 0x74) & 2) {
            *a1 = true;
        } else {
            *a1 = false;
        }
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x80673B30, size 0x174, FMOD::ChannelI::set3DAttributes. Compiles, but does not match the original code.
extern "C" int set3DAttributes__Q24FMOD8ChannelIFPC11FMOD_VECTORPC11FMOD_VECTOR(void *a0, const FMOD_VECTOR *a1, const FMOD_VECTOR *a2) {
    void *t1 = *(void **)((char *)a0 + 0x30);
    int v1 = 0;
    if (!t1) {
        return 36;
    }
    if (!(*(int *)((char *)t1 + 0x60) & 16)) {
        return 47;
    }
    if (a1) {
        if ((*(float *)((char *)a0 + 0x124) != a1->x || *(float *)((char *)a0 + 0x128) != a1->y) || *(float *)((char *)a0 + 0x12c) != a1->z) {
            *(int *)((char *)a0 + 0x74) |= 16;
        }
        __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)a0 + 0x124), a1);
    }
    if (a2) {
        if ((*(float *)((char *)a0 + 0x130) != a2->x || *(float *)((char *)a0 + 0x134) != a2->y) || *(float *)((char *)a0 + 0x138) != a2->z) {
            *(int *)((char *)a0 + 0x74) |= 16;
        }
        __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)a0 + 0x130), a2);
    }
    void *t2 = *(void **)((char *)a0 + 0x30);
    if (*(int *)((char *)t2 + 0x60) & 16) {
        if (*(int *)((char *)t2 + 0x64) & 32) {
            update__Q24FMOD8ChannelIFi(a0, 0);
        }
        for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x2c); v2++) {
            void *t3 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x30);
            if (!v1) {
                v1 = ((VObj_9C_26_005A *)t3)->f26();
            }
        }
        return v1;
    }
    return 0;
}
#endif

// 0x80673CB0, size 0x148, FMOD::ChannelI::set3DMinMaxDistance
extern "C" int set3DMinMaxDistance__Q24FMOD8ChannelIFff(void *a0, float a1, float a2) {
    int v1 = 0;
    if (!*(void **)((char *)a0 + 0x30)) {
        return 36;
    }
    if (!(*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x60) & 16)) {
        return 47;
    }
    if ((a1 < 0.0f || a2 < 0.0f) || a2 < a1) {
        return 37;
    }
    if (*(float *)((char *)a0 + 0x140) != a1 || *(float *)((char *)a0 + 0x144) != a2) {
        int t1 = *(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x60) & 0x4300000;
        *(float *)((char *)a0 + 0x140) = a1;
        *(float *)((char *)a0 + 0x144) = a2;
        if (t1 || *(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7c90)) {
            *(int *)((char *)a0 + 0x74) |= 16;
            int t2 = update__Q24FMOD8ChannelIFi(a0, 0);
            if (t2) {
                return t2;
            }
            float t3 = *(float *)((char *)a0 + 0xa4);
            return setVolume__Q24FMOD8ChannelIFfb(a0, t3, false);
        }
        for (int v2 = 0; v2 < *(int *)((char *)a0 + 0x2c); v2++) {
            void *t5 = *(void **)((char *)&((xE4 *)a0)[v2] + 0x30);
            int t6 = ((VObj_9C_27_005A *)t5)->f27();
            if (!v1) {
                v1 = t6;
            }
        }
        *(int *)((char *)a0 + 0x74) |= 16;
    }
    return v1;
}

// 0x80673E00, size 0x78, FMOD::ChannelI::set3DConeSettings
extern "C" int set3DConeSettings__Q24FMOD8ChannelIFfff(void *self, float a1, float a2, float a3) {
    if (!*(void **)((char *)self + 0x30)) {
        return 36;
    } else {
        if (!(*(int *)((char *)*(void **)((char *)self + 0x30) + 0x60) & 16)) {
            return 47;
        } else {
            if (a1 > a2) {
                return 37;
            } else {
                if (a3 > 1.0f) {
                    a3 = 1.0f;
                }
                if (a3 < 0.0f) {
                    a3 = 0.0f;
                }
                int t1 = *(int *)((char *)self + 0x74);
                *(float *)((char *)self + 0x14c) = a1;
                int t2 = t1 | 16;
                *(float *)((char *)self + 0x150) = a2;
                *(float *)((char *)self + 0x154) = a3;
                *(int *)((char *)self + 0x74) = t2;
                return 0;
            }
        }
    }
}

// 0x80673E80, size 0x78, FMOD::ChannelI::set3DConeOrientation
extern "C" int set3DConeOrientation__Q24FMOD8ChannelIFP11FMOD_VECTOR(void *self, FMOD_VECTOR *a1) {
    if (!*(void **)((char *)self + 0x30)) {
        return 36;
    }
    if (!(*(int *)((char *)*(void **)((char *)self + 0x30) + 0x60) & 16)) {
        return 47;
    }
    if (!a1) {
        return 37;
    }
    __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)self + 0x158), a1);
    *(int *)((char *)self + 0x74) = *(int *)((char *)self + 0x74) | 16;
    return 0;
}

#ifdef NON_MATCHING
// 0x80673F00, size 0x148, FMOD::ChannelI::set3DOcclusionInternal. Compiles, but does not match the original code.
extern "C" void set3DOcclusionInternal__Q24FMOD8ChannelIFffb(void *a0, float a1, float a2, bool a3) {
    float v1 = a1;
    float v2 = a2;
    int v3 = 0;
    if (!*(void **)((char *)a0 + 0x30)) {
        return;
    }
    if (!(*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x60) & 16)) {
        return;
    }
    if (a1 < 0.0f) {
        v1 = 0.0f;
    }
    if (a2 < 0.0f) {
        v2 = 0.0f;
    }
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    if (v2 > 1.0f) {
        v2 = 1.0f;
    }
    *(float *)((char *)a0 + 0x164) = v1;
    *(float *)((char *)a0 + 0x168) = v2;
    if (a3) {
        *(float *)((char *)a0 + 0x16c) = (float)(double)v1;
        *(float *)((char *)a0 + 0x170) = (float)(double)v2;
    }
    *(float *)((char *)a0 + 0x114) = 1.0f - *(float *)((char *)a0 + 0x164);
    for (int v4 = 0; v4 < *(int *)((char *)a0 + 0x2c); v4++) {
        void *t1 = *(void **)((char *)&((xE4 *)a0)[v4] + 0x30);
        int t2 = ((VObj_9C_28_977A *)t1)->f28(v1, v2);
        if (!v3) {
            v3 = t2;
        }
    }
    updatePosition__Q24FMOD8ChannelIFv(a0);
}
#endif

// 0x80674050, size 0x50, FMOD::ChannelI::get3DOcclusion
extern "C" int get3DOcclusion__Q24FMOD8ChannelIFPfPf(void *self, float *a1, float *a2) {
    if (!*(int *)((char *)self + 0x30)) {
        return 36;
    } else {
        if (!(*(int *)((char *)*(int *)((char *)self + 0x30) + 0x60) & 16)) {
            return 47;
        } else {
            if (a1) {
                *a1 = *(float *)((char *)self + 0x164);
            }
            if (a2) {
                *a2 = *(float *)((char *)self + 0x168);
            }
            return 0;
        }
    }
}

// 0x806740A0, size 0x64, FMOD::ChannelI::set3DSpread
extern "C" int set3DSpread__Q24FMOD8ChannelIFf(void *a0, float a1) {
    if (!*(void **)((char *)a0 + 0x30)) {
        return 36;
    }
    if (!(*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x60) & 16)) {
        return 47;
    }
    if (*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x60) & 32) {
        return 49;
    }
    if (a1 < 0.0f || a1 > 360.0f) {
        return 37;
    }
    *(float *)((char *)a0 + 0x17c) = a1;
    return 0;
}

// 0x80674110, size 0x84, FMOD::ChannelI::set3DPanLevel
extern "C" int set3DPanLevel__Q24FMOD8ChannelIFf(void *a0, float a1) {
    void *t1 = *(void **)((char *)a0 + 0x30);
    if (!t1) {
        return 36;
    }
    int t2 = *(int *)((char *)t1 + 0x60);
    if (!(t2 & 16)) {
        return 47;
    }
    if (t2 & 32) {
        return 49;
    }
    if (a1 < 0.0f || a1 > 1.0f) {
        return 37;
    }
    *(float *)((char *)a0 + 0x180) = a1;
    if (*(int *)((char *)t1 + 0x64) & 32 && (float)(double)a1 < 1.0f) {
        return update__Q24FMOD8ChannelIFi(a0, 0);
    }
    return 0;
}

// 0x806741A0, size 0x54, FMOD::ChannelI::set3DDopplerLevel
extern "C" int set3DDopplerLevel__Q24FMOD8ChannelIFf(void *a0, float a1) {
    if (!*(void **)((char *)a0 + 0x30)) {
        return 36;
    }
    if (!(*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x60) & 16)) {
        return 47;
    }
    if (a1 < 0.0f || a1 > 5.0f) {
        return 37;
    }
    *(float *)((char *)a0 + 0x184) = a1;
    return 0;
}

// 0x80674200, size 0x98, FMOD::ChannelI::setReverbProperties
extern "C" int setReverbProperties__Q24FMOD8ChannelIFPC29FMOD_REVERB_CHANNELPROPERTIES(void *a0, void *a1) {
    int v1 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x2c)) {
        void *t1 = *(void **)((char *)a0 + v2 * 4 + 0x30);
        int t2 = ((VObj_9C_29_008E *)t1)->f29(a1);
        if (!v1) {
            v1 = t2;
        }
        v2++;
    }
    return v1;
}

// 0x806742A0, size 0x98, FMOD::ChannelI::getReverbProperties
extern "C" int getReverbProperties__Q24FMOD8ChannelIFP29FMOD_REVERB_CHANNELPROPERTIES(void *a0, void *a1) {
    int v1 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x2c)) {
        void *t1 = *(void **)((char *)a0 + v2 * 4 + 0x30);
        int t2 = ((VObj_9C_30_008E *)t1)->f30(a1);
        if (!v1) {
            v1 = t2;
        }
        v2++;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80674340, size 0x2A0, FMOD::ChannelI::setChannelGroupInternal. Compiles, but does not match the original code.
extern "C" int setChannelGroupInternal__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupIb(void *a0, void *a1, bool a2) {
    int tmp1[97];
    void *t1 = *(void **)((char *)a0 + 0x8c);
    void *v2 = a1;
    int v3 = 0;
    if (t1) {
        int v4;
        if ((unsigned int)*(int *)((char *)a0 + 0x90) == (unsigned int)((char *)a0 + 0x90) && (unsigned int)*(int *)((char *)a0 + 0x94) == (unsigned int)((char *)a0 + 0x90)) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        if (v4) {
            return 0;
        }
        (*(int *)((char *)t1 + 0x30))--;
        removeNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x90));
    }
    if (!v2) {
        v2 = (void *)*(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7ae4);
    }
    *(void **)((char *)a0 + 0x8c) = v2;
    addAfter__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)((char *)a0 + 0x90), (void *)((char *)v2 + 0x24));
    *(void **)((char *)a0 + 0x98) = a0;
    (*(int *)((char *)*(void **)((char *)a0 + 0x8c) + 0x30))++;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    if (a2) {
        if (*(int *)((char *)a0 + 0x78) == 2) {
            for (int v5 = 0; v5 < *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4bc); v5++) {
                getSpeakerLevels__Q24FMOD8ChannelIF12FMOD_SPEAKERPfi(a0, v5, (float *)((char *)&((xE64 *)tmp1)[v5]), *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4b8));
            }
        }
        for (int v6 = 0; v6 < *(int *)((char *)a0 + 0x2c); v6++) {
            void *t2 = *(void **)((char *)&((xE4 *)a0)[v6] + 0x30);
            int t3 = *(int *)((char *)a0 + 0x8c);
            int t4 = ((VObj_9C_2_E327 *)t2)->f2(t1, t3);
            if (!v3) {
                v3 = t4;
            }
        }
        int t5 = (*(int *)((char *)a0 + 0x74) >> 1) & 1;
        int t6 = setMute__Q24FMOD8ChannelIFb(a0, t5);
        if (t6) {
            return t6;
        }
        int t7 = *(int *)((char *)a0 + 0x74) & 1;
        int t8 = setPaused__Q24FMOD8ChannelIFb(a0, t7);
        if (t8) {
            return t8;
        }
        setVolume__Q24FMOD8ChannelIFfb(a0, *(float *)((char *)a0 + 0xa4), false);
        if (*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x60) & 16) {
            if (*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x64) & 32) {
                update__Q24FMOD8ChannelIFi(a0, 0);
            }
        } else {
            int t9 = *(int *)((char *)a0 + 0x78);
            if (!t9) {
                setPan__Q24FMOD8ChannelIFfb(a0, *(float *)((char *)a0 + 0xac), true);
            } else if (t9 == 1) {
                setSpeakerMix__Q24FMOD8ChannelIFffffffffb(a0, *(float *)((char *)a0 + 0xb0), *(float *)((char *)a0 + 0xb4), *(float *)((char *)a0 + 0xb8), *(float *)((char *)a0 + 0xbc), *(float *)((char *)a0 + 0xc0), *(float *)((char *)a0 + 0xc4), *(float *)((char *)a0 + 0xc8), *(float *)((char *)a0 + 0xcc), true);
            } else if (t9 == 2) {
                for (int v7 = 0; v7 < *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4bc); v7++) {
                    setSpeakerLevels__Q24FMOD8ChannelIF12FMOD_SPEAKERPfib(a0, v7, (float *)((char *)&((xE64 *)tmp1)[v7]), *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4b8), true);
                }
            }
        }
        setFrequency__Q24FMOD8ChannelIFf(a0, *(float *)((char *)a0 + 0xa8));
    }
    return 0;
}
#endif

// 0x806745E0, size 0x8, FMOD::ChannelI::setChannelGroup
extern "C" int setChannelGroup__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupI(void *self, void *a1) {
    return setChannelGroupInternal__Q24FMOD8ChannelIFPQ24FMOD13ChannelGroupIb(self, a1, true);
}

// 0x806745F0, size 0x150, FMOD::ChannelI::isPlaying
extern "C" int isPlaying__Q24FMOD8ChannelIFPb(void *a0, bool *a1) {
    int tmp1;
    if (!a1) {
        return 37;
    }
    int v2 = 0;
    *a1 = v2;
    if (*(int *)((char *)a0 + 0x70) == (unsigned int)*(int *)((char *)a0 + 0x24) && (char *)a0 + 0x30) {
        v2 = 1;
    }
    int v3 = 11;
    if (v2) {
        v3 = 0;
    }
    if (v3) {
        return v3;
    }
    void **t1 = (void **)((char *)a0 + 0x30);
    if (!*t1) {
        return 36;
    }
    if (*(int *)((char *)*t1 + 0x64) & 128) {
        *a1 = false;
        return 0;
    }
    for (v3 = 0; v3 < *(int *)((char *)a0 + 0x2c); v3++) {
        v2 = ((VObj_9C_31_321F *)*t1)->f31(&tmp1, 0);
        if (v2) {
            return v2;
        }
        if (*(unsigned char *)&tmp1) {
            *a1 = true;
            break;
        }
    }
    if (!*a1) {
        char *t2 = (char *)a0;
        *(int *)(t2 + 0x80) = -1;
        if (*(int *)(t2 + 0x14)) {
            removeNode__Q24FMOD20SortedLinkedListNodeFv((void *)(t2 + 0xc));
            addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)(t2 + 0xc), (void *)(*(int *)(t2 + 0x28) + 1172));
            *(void **)(t2 + 0x14) = a0;
        }
    }
    return 0;
}

// 0x80674740, size 0x40, FMOD::ChannelI::isVirtual
extern "C" int isVirtual__Q24FMOD8ChannelIFPb(void *self, bool *a1) {
    if (!a1) {
        return 37;
    } else {
        int t1 = *(int *)((char *)self + 0x30);
        if (!t1) {
            *a1 = false;
            return 36;
        } else {
            return ((VObj_9C_32_005A *)t1)->f32();
        }
    }
}

// 0x80674780, size 0x9C, FMOD::ChannelI::getAudibility
extern "C" int getAudibility__Q24FMOD8ChannelIFPf(void *self, float *a1) {
    if (!a1) {
        return 37;
    } else {
        if (!*(int *)((char *)self + 0x30)) {
            return 36;
        } else {
            if (*(int *)((char *)*(int *)((char *)self + 0x30) + 0x60) & 16) {
                *a1 = *(float *)((char *)*(int *)((char *)self + 0x8c) + 0x3c) * (*(float *)((char *)self + 0x118) * (*(float *)((char *)*(int *)((char *)self + 0x8c) + 0x48) * (*(float *)((char *)self + 0x9c) * (*(float *)((char *)self + 0x114) * (*(float *)((char *)self + 0x148) * (*(float *)((char *)self + 0xa4) * *(float *)((char *)self + 0x11c)))))));
            } else {
                *a1 = *(float *)((char *)self + 0x9c) * (*(float *)((char *)self + 0xa4) * *(float *)((char *)*(int *)((char *)self + 0x8c) + 0x3c));
            }
            return 0;
        }
    }
}

// 0x80674820, size 0x54, FMOD::ChannelI::getCurrentSound
extern "C" int getCurrentSound__Q24FMOD8ChannelIFPPQ24FMOD6SoundI(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        int t1 = *(int *)((char *)self + 0x30);
        if (!t1) {
            *a1 = 0;
            return 36;
        } else {
            if (*(int *)((char *)t1 + 0x58)) {
                *a1 = (void *)*(int *)((char *)*(int *)((char *)t1 + 0x58) + 0xa0);
            } else {
                *a1 = 0;
            }
            return 0;
        }
    }
}

// 0x80674880, size 0x3C, FMOD::ChannelI::getCurrentDSP
extern "C" int getCurrentDSP__Q24FMOD8ChannelIFPPQ24FMOD4DSPI(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        int t1 = *(int *)((char *)self + 0x30);
        if (!t1) {
            *a1 = 0;
            return 36;
        } else {
            *a1 = (void *)*(int *)((char *)t1 + 0x5c);
            return 0;
        }
    }
}

// 0x806748C0, size 0xBC, FMOD::ChannelI::setCallback
extern "C" int setCallback__Q24FMOD8ChannelIF25FMOD_CHANNEL_CALLBACKTYPEPFP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEiUiUi_11FMOD_RESULTi(void *a0, int a1, void *a2, int a3) {
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    if ((unsigned int)a1 > 2) {
        return 37;
    }
    *(void **)((char *)&((xE4 *)a0)[a1] + 0x188) = a2;
    *(int *)((char *)&((xE4 *)a0)[a1] + 0x194) = a3;
    if (a1 == 1 && *(int *)((char *)a0 + 0x18c)) {
        bool tmp1;
        tmp1 = false;
        int t1 = isVirtual__Q24FMOD8ChannelIFPb(a0, &tmp1);
        if (t1) {
            return t1;
        }
        (*(void (**)(int, int, int, int, int))((char *)&((xE4 *)a0)[a1] + 0x188))(*(int *)((char *)a0 + 0x70), a1, *(int *)((char *)&((xE4 *)a0)[a1] + 0x194), tmp1, 0);
    }
    return 0;
}

// 0x80674980, size 0x374, TODO: setPosition__Q24FMOD8ChannelIFUiUi
// 0x80674D00, size 0x128, TODO: getSamplesFromBytes__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT
// 0x80674E30, size 0x34, FMOD::ChannelI::getPosition
extern "C" int getPosition__Q24FMOD8ChannelIFPUiUi(void *self, unsigned int *a1, unsigned int a2) {
    if (!a1) {
        return 37;
    } else {
        int t1 = *(int *)((char *)self + 0x30);
        if (t1) {
            return ((VObj_9C_23_2477 *)t1)->f23(a1, a2);
        } else {
            return 36;
        }
    }
}

// 0x80674E70, size 0x34, FMOD::ChannelI::getDSPHead
extern "C" int getDSPHead__Q24FMOD8ChannelIFPPQ24FMOD4DSPI(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        int t1 = *(int *)((char *)self + 0x30);
        if (t1) {
            return ((VObj_9C_35_557C *)t1)->f35(a1);
        } else {
            return 36;
        }
    }
}

#ifdef NON_MATCHING
// 0x80674EB0, size 0x1C0, FMOD::ChannelI::addDSP. Compiles, but does not match the original code.
extern "C" int addDSP__Q24FMOD8ChannelIFPQ24FMOD4DSPI(void *a0, void *a1) {
    void *tmp3;
    void *tmp2;
    int tmp1;
    if (!a1) {
        return 37;
    }
    int t1 = getDSPHead__Q24FMOD8ChannelIFPPQ24FMOD4DSPI(a0, &tmp3);
    if (t1) {
        return t1;
    }
    void *t2 = tmp3;
    int t3 = getNumInputs__Q24FMOD4DSPIFPib(t2, &tmp1, true);
    if (t3) {
        return t3;
    }
    if (tmp1 > 1) {
        return 18;
    }
    if (*(int *)((char *)a1 + 0xec) & 32) {
        int t4 = ((VObj_14_8_005A *)a1)->f8();
        if (t4) {
            return t4;
        }
    } else {
        int t5 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI(a1, 0);
        if (t5) {
            return t5;
        }
    }
    int t6 = getNumInputs__Q24FMOD4DSPIFPib(a1, &tmp1, true);
    if (t6) {
        return t6;
    }
    if (tmp1 > 0) {
        return 14;
    }
    void *t7 = tmp3;
    if (!getInput__Q24FMOD4DSPIFiPPQ24FMOD4DSPIb(t7, 0, &tmp2, true)) {
        void *t8 = tmp3;
        void *t9 = tmp2;
        int t10 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI(t8, t9);
        if (t10) {
            return t10;
        }
    } else {
        tmp2 = 0;
    }
    void *t11 = tmp3;
    int t12 = ((VObj_14_7_008E *)t11)->f7(a1);
    if (t12) {
        return t12;
    }
    if (tmp2) {
        int t13 = ((VObj_14_7_005A *)a1)->f7();
        if (t13) {
            return t13;
        }
    }
    ((VObj_14_9_663C *)a1)->f9();
    *(int *)((char *)a1 + 0xec) |= 34;
    *(int *)((char *)a0 + 0x74) |= 32;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80675070, size 0x19C, FMOD::ChannelI::addDSPChain. Compiles, but does not match the original code.
extern "C" int addDSPChain__Q24FMOD8ChannelIFPQ24FMOD4DSPI(void *a0, void *a1) {
    void *tmp4;
    void *tmp3;
    int tmp2;
    void *tmp1;
    if (!a1) {
        return 37;
    }
    int t1 = getDSPHead__Q24FMOD8ChannelIFPPQ24FMOD4DSPI(a0, &tmp4);
    if (t1) {
        return t1;
    }
    void *t2 = tmp4;
    int t3 = getNumInputs__Q24FMOD4DSPIFPib(t2, &tmp2, true);
    if (t3) {
        return t3;
    }
    if (tmp2 > 1) {
        return 18;
    }
    if (!(*(int *)((char *)a1 + 0xec) & 32)) {
        return 14;
    }
    void *t4 = tmp4;
    if (!getInput__Q24FMOD4DSPIFiPPQ24FMOD4DSPIb(t4, 0, &tmp3, true)) {
        void *t5 = tmp4;
        void *t6 = tmp3;
        int t7 = disconnectFrom__Q24FMOD4DSPIFPQ24FMOD4DSPI(t5, t6);
        if (t7) {
            return t7;
        }
    } else {
        tmp3 = 0;
    }
    void *t8 = tmp4;
    int t9 = ((VObj_14_7_008E *)t8)->f7(a1);
    if (t9) {
        return t9;
    }
    if (tmp3) {
        void *v5 = a1;
        while (true) {
            if (getInput__Q24FMOD4DSPIFiPPQ24FMOD4DSPIb(v5, 0, &tmp1, true) || !(*(int *)((char *)tmp1 + 0xec) & 32)) {
                break;
            }
            v5 = tmp1;
        }
        void *t10 = tmp3;
        int t11 = ((VObj_14_7_008E *)v5)->f7(t10);
        if (t11) {
            return t11;
        }
    }
    ((VObj_14_9_663C *)a1)->f9();
    *(int *)((char *)a1 + 0xec) |= 34;
    *(int *)((char *)a0 + 0x74) |= 32;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80675210, size 0x30C, FMOD::ChannelI::setMode. Compiles, but does not match the original code.
extern "C" int setMode__Q24FMOD8ChannelIFUi(void *a0, unsigned int a1) {
    FMOD_VECTOR tmp1;
    float tmp2;
    int v9;
    int v11;
    int t9;
    int v3;
    int v12;
    int t2;
    int v4;
    int v5;
    int v8;
    int v7;
    int v10;
    int t8;
    int v6;
    void *t1;
    void *t3;
    int t4;
    float t5;
    int t6;
    void *t7;
    int t10;
    int t11;
    int t12;
    int t13;
    float t14;
    int t15;
    t1 = *(void **)((char *)a0 + 0x30);
    if (!t1) {
        return 36;
    }
    t2 = *(int *)((char *)t1 + 0x60);
    for (v3 = 0; v3 < *(int *)((char *)a0 + 0x2c); v3++) {
        t3 = *(void **)((char *)&((xE4 *)a0)[v3] + 0x30);
        t4 = ((VObj_9C_36_53E6 *)t3)->f36(a1);
        if (t4) {
            return t4;
        }
    }
    if (*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0x60) & 64) {
        if (!(t2 & 8) && a1 & 8) {
            t5 = *(float *)((char *)a0 + 0xa4);
            v4 = 0;
            v5 = 0;
            t6 = setVolume__Q24FMOD8ChannelIFfb(a0, t5, false);
            if (t6) {
                return t6;
            }
            t7 = *(void **)((char *)*(void **)((char *)a0 + 0x30) + 0x58);
            if (t7) {
                v4 = *(int *)((char *)t7 + 0x50);
                v5 = *(int *)((char *)t7 + 0x3c);
            }
            if (v4 & 0xfffff) {
                v6 = 1;
                v7 = 0;
                v8 = 0;
                v9 = 0;
                while (v8 < *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4bc)) {
                    if (v4 & v6) {
                        memset(&tmp2, 0, 64);
                        *(float *)((char *)&tmp2 + v9) = 1.0f;
                        setSpeakerLevels__Q24FMOD8ChannelIF12FMOD_SPEAKERPfib(a0, v8, &tmp2, v5, true);
                        t8 = v7 + 1;
                        t9 = v9 + 4;
                        if (t8 >= v5) {
                            v7 = t8;
                            v9 = t9;
                            goto lab44_2;
                        }
                        v10 = t8;
                        v11 = t9;
                    } else {
                        v10 = v7;
                        v11 = v9;
                    }
                    v6 <<= 1;
                    v7 = v10;
                    v8++;
                    v9 = v11;
                }
                lab44_2:;
            } else {
                t10 = *(int *)((char *)a0 + 0x78);
                if (!t10) {
                    setPan__Q24FMOD8ChannelIFfb(a0, *(float *)((char *)a0 + 0xac), true);
                } else if (t10 == 1) {
                    setSpeakerMix__Q24FMOD8ChannelIFffffffffb(a0, *(float *)((char *)a0 + 0xb0), *(float *)((char *)a0 + 0xb4), *(float *)((char *)a0 + 0xb8), *(float *)((char *)a0 + 0xbc), *(float *)((char *)a0 + 0xc0), *(float *)((char *)a0 + 0xc4), *(float *)((char *)a0 + 0xc8), *(float *)((char *)a0 + 0xcc), true);
                } else if (t10 == 2 && *(int *)((char *)a0 + 0x110)) {
                    for (v12 = 0; v12 < *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4bc); v12++) {
                        setSpeakerLevels__Q24FMOD8ChannelIF12FMOD_SPEAKERPfib(a0, v12, (float *)(*(int *)((char *)a0 + 0x110) + (v12 * *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4bc) << 2)), *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x4b8), true);
                    }
                }
            }
        } else if (!(t2 & 16) && a1 & 16) {
            *(int *)((char *)&tmp1 + 0x4) = *(int *)((char *)a0 + 0x128);
            *((int *)&tmp1) = *(int *)((char *)a0 + 0x124);
            *(int *)((char *)&tmp1 + 0x8) = *(int *)((char *)a0 + 0x12c);
            *(float *)((char *)a0 + 0x124) += 1.0f;
            t11 = set3DAttributes__Q24FMOD8ChannelIFPC11FMOD_VECTORPC11FMOD_VECTOR(a0, &tmp1, (const FMOD_VECTOR *)((char *)a0 + 0x130));
            if (t11) {
                return t11;
            }
        }
    } else if (a1 & 16) {
        if (a1 & 0x4300000 || *(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7c90)) {
            t12 = set3DAttributes__Q24FMOD8ChannelIFPC11FMOD_VECTORPC11FMOD_VECTOR(a0, (const FMOD_VECTOR *)((char *)a0 + 0x124), (const FMOD_VECTOR *)((char *)a0 + 0x130));
            if (t12) {
                return t12;
            }
            *(int *)((char *)a0 + 0x74) |= 16;
            t13 = update__Q24FMOD8ChannelIFi(a0, 0);
            if (t13) {
                return t13;
            }
            t14 = *(float *)((char *)a0 + 0xa4);
            t15 = setVolume__Q24FMOD8ChannelIFfb(a0, t14, false);
            if (t15) {
                return t15;
            }
        }
    }
    return 0;
}
#endif

// 0x80675520, size 0x34, FMOD::ChannelI::getMode
extern "C" int getMode__Q24FMOD8ChannelIFPUi(void *self, unsigned int *a1) {
    if (!a1) {
        return 37;
    } else {
        if (!*(int *)((char *)self + 0x30)) {
            return 36;
        } else {
            *a1 = *(int *)((char *)*(int *)((char *)self + 0x30) + 0x60);
            return 0;
        }
    }
}

// 0x80675560, size 0x98, FMOD::ChannelI::setLoopCount
extern "C" int setLoopCount__Q24FMOD8ChannelIFi(void *a0, int a1) {
    int v1 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x2c)) {
        void *t1 = *(void **)((char *)a0 + v2 * 4 + 0x30);
        int t2 = ((VObj_9C_25_E2EA *)t1)->f25(a1);
        if (!v1) {
            v1 = t2;
        }
        v2++;
    }
    return v1;
}

// 0x80675600, size 0x34, FMOD::ChannelI::getLoopCount
extern "C" int getLoopCount__Q24FMOD8ChannelIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        if (!*(int *)((char *)self + 0x30)) {
            return 36;
        } else {
            *a1 = *(int *)((char *)*(int *)((char *)self + 0x30) + 0x74);
            return 0;
        }
    }
}

#ifdef NON_MATCHING
// 0x80675640, size 0x1E8, FMOD::ChannelI::setLoopPoints. Compiles, but does not match the original code.
extern "C" int setLoopPoints__Q24FMOD8ChannelIFUiUiUiUi(void *self, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4) {
    unsigned int tmp2;
    unsigned int tmp1;
    tmp2 = 0;
    tmp1 = 0;
    if (*(void **)((char *)self + 0x30)) {
        if ((a2 == 1 || a2 == 2) || a2 == 4) {
            if ((a4 == 1 || a4 == 2) || a4 == 4) {
                if (*(void **)((char *)*(void **)((char *)self + 0x30) + 0x58)) {
                    void *t1 = *(void **)((char *)*(void **)((char *)*(void **)((char *)self + 0x30) + 0x58) + 0xa0);
                    if (a2 == 2) {
                        tmp2 = a1;
                    } else {
                        if (a2 == 4) {
                            getSamplesFromBytes__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(a1, &tmp2, *(int *)((char *)t1 + 0x3c), *(int *)((char *)t1 + 0x10));
                        } else {
                            if (a2 == 1) {
                                tmp2 = (unsigned int)((float)a1 / 1000.0f * *(float *)((char *)t1 + 0x44));
                            }
                        }
                    }
                    if (a4 == 2) {
                        tmp1 = a3;
                    } else {
                        if (a4 == 4) {
                            getSamplesFromBytes__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(a3, &tmp1, *(int *)((char *)t1 + 0x3c), *(int *)((char *)t1 + 0x10));
                        } else {
                            if (a4 == 1) {
                                tmp1 = (unsigned int)((float)a3 / 1000.0f * *(float *)((char *)t1 + 0x44));
                            }
                        }
                    }
                    if (tmp2 < tmp1) {
                        unsigned int t2 = tmp1 - tmp2 + 1;
                        int v3 = 0;
                        int v4 = 0;
                        while (v3 < *(int *)((char *)self + 0x2c)) {
                            void *t3 = *(void **)((char *)&((xE4 *)self)[v3] + 0x30);
                            unsigned int t4 = tmp2;
                            int v5;
                            if (!v4) {
                                v5 = ((VObj_9C_24_9F4D *)t3)->f24(t4, t2);
                            } else {
                                v5 = v4;
                            }
                            v3++;
                            v4 = v5;
                        }
                        return v4;
                    }
                    return 37;
                }
                return 37;
            }
            return 25;
        }
        return 25;
    }
    return 36;
}
#endif

// 0x80675830, size 0xC, FMOD::ChannelI::setUserData
extern "C" int setUserData__Q24FMOD8ChannelIFPv(void *self, void *a1) {
    *(void **)((char *)self + 0x20) = a1;
    return 0;
}

// 0x80675840, size 0x20, FMOD::ChannelI::getUserData
extern "C" int getUserData__Q24FMOD8ChannelIFPPv(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x20);
        return 0;
    }
}

// 0x80675860, size 0x98, FMOD::ChannelI::setLowPassFilter
extern "C" int setLowPassFilter__Q24FMOD8ChannelIFi(void *a0, int a1) {
    int v1 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x2c)) {
        void *t1 = *(void **)((char *)a0 + v2 * 4 + 0x30);
        int t2 = ((VObj_9C_37_E2EA *)t1)->f37(a1);
        if (!v1) {
            v1 = t2;
        }
        v2++;
    }
    return v1;
}

// 0x80675900, size 0x98, FMOD::ChannelI::getLowPassFilter
extern "C" int getLowPassFilter__Q24FMOD8ChannelIFPi(void *a0, int *a1) {
    int v1 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x2c)) {
        void *t1 = *(void **)((char *)a0 + v2 * 4 + 0x30);
        int t2 = ((VObj_9C_38_10AE *)t1)->f38(a1);
        if (!v1) {
            v1 = t2;
        }
        v2++;
    }
    return v1;
}

// 0x806759A0, size 0x98, FMOD::ChannelI::setControllerSpeaker
extern "C" int setControllerSpeaker__Q24FMOD8ChannelIFUi(void *a0, unsigned int a1) {
    int v1 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x2c)) {
        void *t1 = *(void **)((char *)a0 + v2 * 4 + 0x30);
        int t2 = ((VObj_9C_39_53E6 *)t1)->f39(a1);
        if (!v1) {
            v1 = t2;
        }
        v2++;
    }
    return v1;
}

// 0x80675A40, size 0x98, FMOD::ChannelI::getControllerSpeaker
extern "C" int getControllerSpeaker__Q24FMOD8ChannelIFPUi(void *a0, unsigned int *a1) {
    int v1 = 0;
    if (!*(int *)((char *)a0 + 0x30)) {
        return 36;
    }
    int v2 = 0;
    while (v2 < *(int *)((char *)a0 + 0x2c)) {
        void *t1 = *(void **)((char *)a0 + v2 * 4 + 0x30);
        int t2 = ((VObj_9C_40_F215 *)t1)->f40(a1);
        if (!v1) {
            v1 = t2;
        }
        v2++;
    }
    return v1;
}
