// fmod_eventi.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"

// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__Q24FMOD14StreamInstanceFv(void *self);
extern "C" void *__ct__Q24FMOD20LocalCriticalSectionFP23FMOD_OS_CRITICALSECTIONb(void *self, FMOD_OS_CRITICALSECTION *a1, bool a2);
extern "C" void *__dt__Q24FMOD20LocalCriticalSectionFv(void *self, int a1);
extern "C" int adjustRefcnt__Q24FMOD9SoundBankFPQ24FMOD6EventIi(void *a0, void *a1, int a2);
extern "C" int asyncCallback__Q24FMOD9SoundBankFv(void);
extern "C" void calculatePositionRandomization__Q24FMOD6EventIFv(void *a0);
extern "C" int count__Q24FMOD14LinkedListNodeFv(void *a0);
extern "C" float getFadeVolume__Q24FMOD6EventIFv(void *a0);
extern "C" int getNodeByIndex__Q24FMOD14LinkedListNodeFi(void *a0, int a1);
extern "C" float getRandomSpawnIntensity__Q24FMOD6EventIFv(void *a0);
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *self);
extern "C" int init__Q24FMOD10EventLayerFv(void *self);
extern "C" int init__Q24FMOD10EventSoundFPQ24FMOD13EventSoundDef(void *self, void *a1);
extern "C" int init__Q24FMOD13EventEnvelopeFPQ24FMOD16EventEnvelopeDef(void *self, void *a1);
extern "C" int init__Q24FMOD13EventSoundDefFv(void *a0);
extern "C" int init__Q24FMOD16EventEnvelopeDefFPQ24FMOD6System(void *self, void *a1);
extern "C" int init__Q24FMOD6EventIFv(void *self);
extern "C" int isEmpty__Q24FMOD14LinkedListNodeFv(void *self);
extern "C" int releaseDSPNetwork__Q24FMOD10EventLayerFv(void *a0);
extern "C" int releaseDSPNetwork__Q24FMOD6EventIFv(void *a0);
extern "C" int releaseInstance__Q24FMOD6EventIFPQ24FMOD6EventI(void *a0, void *a1);
extern "C" int releaseStreamInstances__Q24FMOD9SoundBankFib(void *a0, int a1, bool a2);
extern "C" int release__Q24FMOD10EventLayerFv(void *a0);
extern "C" int release__Q24FMOD10EventSoundFv(void *a0);
extern "C" int release__Q24FMOD12UserPropertyFv(void *self);
extern "C" int release__Q24FMOD13EventEnvelopeFv(void *a0);
extern "C" int release__Q24FMOD13EventSoundDefFv(void *self);
extern "C" int release__Q24FMOD16EventEnvelopeDefFv(void *self);
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *self);
extern "C" int set3DOcclusionInternal__Q24FMOD6EventIFffb(void *a0, float a1, float a2, bool a3);
extern "C" hkBool set3DPosRandomizationInternal__Q24FMOD6EventIFUib(void *a0, unsigned int a1, bool a2);
extern "C" int setFadeInOutInternal__Q24FMOD6EventIFssb(void *a0, short a1, short a2, bool a3);
extern "C" int setPitchInternal__Q24FMOD6EventIFfb21FMOD_EVENT_PITCHUNITS(void *a0, float a1, bool a2, int a3);
extern "C" int setSpawnIntensityInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2);
extern "C" int setVolumeInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2);
extern "C" int startEffects__Q24FMOD10EventLayerFb(void *a0, bool a1);
extern "C" int startEffects__Q24FMOD6EventIFb(void *a0, bool a1);
extern "C" int stopInternal__Q24FMOD6EventIFbb(void *a0, bool a1, bool a2);
extern "C" int unload__Q24FMOD10EventSoundFv(void *a0);
extern "C" int updateTimeParameters__Q24FMOD6EventIFUi(void *a0, unsigned int a1);
extern "C" int validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(FMOD::Event *a0, void **a1);
struct VObj_130_0_005A { char pad[304]; virtual int f0(); };
struct VObj_1A4_0_005A { char pad[420]; virtual int f0(); };
struct VObj_1A4_1_E2EA { char pad[420]; virtual void f0(); virtual int f1(int); };
struct VObj_1A4_1_E8EA { char pad[420]; virtual void f0(); virtual void f1(int); };
struct VObj_1A4_12_01D2 { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual int f12(float); };
struct VObj_1A4_20_E2EA { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual int f20(int); };
struct VObj_1A4_24_6D02 { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual int f24(const FMOD_VECTOR *, const FMOD_VECTOR *, const FMOD_VECTOR *); };
struct VObj_1A4_3_348D { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(const char *, FMOD::EventParameter **); };
struct VObj_1A4_30_10AE { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual int f30(int *); };
struct VObj_1A4_30_F215 { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual int f30(unsigned int *); };
struct VObj_1A4_31_E651 { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual int f31(void *, void *); };
struct VObj_1A4_32_1ABB { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual int f32(FMOD::EventGroup **); };
struct VObj_1A4_33_4D4E { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(FMOD::ChannelGroup **); };
struct VObj_1A4_6_CE84 { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual int f6(const char *, void *, int); };
extern "C" int DEFAULT_SPEAKERLEVELS[];
extern "C" int FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION(FMOD_OS_CRITICALSECTION *);
extern "C" int FMOD_OS_Time_Sleep__FUi(unsigned int);
extern "C" int FMOD_System_Create(void *);
extern "C" int FMOD_strcat(void *, void *);
extern "C" int FMOD_strcpy(void *, void *);
extern "C" int FMOD_strdup(int);
extern "C" int FMOD_stricmp(void *, void *);
extern "C" int FMOD_strlen(void *);
extern "C" int FMOD_strupr(void *);
extern "C" void *__ct__Q24FMOD12EventSystemIFv(void *);
extern "C" void __dl__FPv(void *);
extern "C" int __vt__Q24FMOD11EventReverb[];
extern "C" int __vt__Q24FMOD12EventReverbI[];
extern "C" int __vt__Q24FMOD6EventI[];
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int createEventParameterHandle__Q24FMOD12EventSystemIFPQ24FMOD15EventParameterI(void *, void *);
extern "C" int default_reverbproperties__4FMOD[];
extern "C" int disconnectAll__Q24FMOD3DSPFbb(void *, bool, bool);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gAsyncExit__Q24FMOD9SoundBank;
extern "C" int gAsyncInCallback__Q24FMOD9SoundBank;
extern "C" int gGlobal__4FMOD;
extern "C" int gInitialised__Q24FMOD9SoundBank;
extern "C" int gSoundBankQueueUsedHead__Q24FMOD9SoundBank[];
extern "C" int gSoundbankCrit__Q24FMOD9SoundBank;
extern "C" int gSoundbankQueueCrit__Q24FMOD9SoundBank;
extern "C" int gSoundbankQueue__Q24FMOD9SoundBank;
extern "C" int g_eventsystemi__4FMOD;
extern "C" int getAudibility__Q24FMOD7ChannelFPf(void *, float *);
extern "C" int getChannel__Q24FMOD12ChannelGroupFiPPQ24FMOD7Channel(FMOD::ChannelGroup *, int, void **);
extern "C" int getDSPHead__Q24FMOD12ChannelGroupFPPQ24FMOD3DSP(FMOD::ChannelGroup *, void **);
extern "C" int getGlobals__Q24FMOD7SystemIFPPQ24FMOD6Global(FMOD::SystemI *, FMOD::Global **);
extern "C" int getNumChannels__Q24FMOD12ChannelGroupFPi(FMOD::ChannelGroup *, int *);
extern "C" int getOpenState__Q24FMOD5SoundFP14FMOD_OPENSTATEPUiPb(void *, void *, unsigned int *, bool *);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int overrideSpeakerMix__Q24FMOD12ChannelGroupFffffffff(FMOD::ChannelGroup *, float, float, float, float, float, float, float, float);
extern "C" double pow(double, double);
extern "C" int rand(void);
extern "C" int release__Q24FMOD12ChannelGroupFv(FMOD::ChannelGroup *);
extern "C" void release__Q24FMOD13SimpleMemPoolFv(void *);
extern "C" int release__Q24FMOD15EventParameterIFv(void *);
extern "C" int release__Q24FMOD3DSPFv(void *);
extern "C" int release__Q24FMOD5SoundFv(void *);
extern "C" void release__Q24FMOD6ReverbFv(void *);
extern "C" int removeCallback__Q24FMOD11AsyncThreadFPFv_11FMOD_RESULT(void *);
extern "C" int set3DOcclusion__Q24FMOD12ChannelGroupFff(FMOD::ChannelGroup *, float, float);
extern "C" int setMute__Q24FMOD12ChannelGroupFb(FMOD::ChannelGroup *, bool);
extern "C" int setPaused__Q24FMOD12ChannelGroupFb(FMOD::ChannelGroup *, bool);
extern "C" int setVolume__Q24FMOD12ChannelGroupFf(FMOD::ChannelGroup *, float);
extern "C" int updateElapsedTime__Q24FMOD6EventIFv(void *);
extern "C" int update__Q24FMOD15EventParameterIFUi(void *, unsigned int);
extern "C" int update__Q24FMOD6EventIFv(void *);
#ifdef NON_MATCHING
extern "C" void FMOD_Bezier__4FMODFP10FMOD_POINTP10FMOD_POINTf(void *a0, void *a1, float a2);
extern "C" void __as__11FMOD_VECTORFRC11FMOD_VECTOR(FMOD_VECTOR *self, const FMOD_VECTOR *a1);
extern "C" void addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *self, void *a1);
extern "C" int channelCallback__Q24FMOD6EventIFP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEiUiUi(void *a0, void *a1, int a2, int a3, unsigned int a4, unsigned int a5);
extern "C" int connectChannelGroup__Q24FMOD6EventIFv(void *a0);
extern "C" int createDSPNetwork__Q24FMOD6EventIFv(void *a0);
extern "C" int createStreamInstance__Q24FMOD9SoundBankFUiUiPQ24FMOD6EventIPQ24FMOD11EventGroupI(void *a0, unsigned int a1, unsigned int a2, void *a3, void *a4);
extern "C" int createStreams__Q24FMOD6EventIFUi(void *a0, unsigned int a1);
extern "C" int estimate3DVolume__Q24FMOD6EventIFPf(void *a0, float *a1);
extern "C" int estimateAudibility__Q24FMOD6EventIFPf(void *a0, float *a1);
extern "C" int flushLoadQueue__Q24FMOD9SoundBankFv(void);
extern "C" int getAudibility__Q24FMOD6EventIFPf(void *a0, float *a1);
extern "C" int getInstancesActive__Q24FMOD6EventIFPi(void *a0, int *a1);
extern "C" int getLengthMs__Q24FMOD6EventIFPi(void *a0, int *a1);
extern "C" int getMemoryUsed__Q24FMOD6EventIFPi(void *self, int *a1);
extern "C" float getPitchRandomDelta__Q24FMOD6EventIFv(void *self);
extern "C" int getPitchRandomization__Q24FMOD6EventIFPf21FMOD_EVENT_PITCHUNITS(void *a0, float *a1, int a2);
extern "C" int getSoundInstance__Q24FMOD9SoundBankFUiPPQ24FMOD5Sound(void *a0, unsigned int a1, void **a2);
extern "C" int getValue__Q24FMOD16EventEnvelopeDefFfPf(void *a0, float a1, float *a2);
extern "C" int load__Q24FMOD10EventSoundFUiPb(void *a0, unsigned int a1, bool *a2);
extern "C" int release__Q24FMOD14StreamInstanceFb(void *a0, bool a1);
extern "C" int set3DConeSettingsInternal__Q24FMOD6EventIFfffb(void *self, float a1, float a2, float a3, bool a4);
extern "C" int set3DDopplerScaleInternal__Q24FMOD6EventIFfb(void *self, float a1, bool a2);
extern "C" int setFlagsInternal__Q24FMOD6EventIFUib(void *a0, unsigned int a1, bool a2);
extern "C" int setMinMaxDistanceInternal__Q24FMOD6EventIFffb(void *self, float a1, float a2, bool a3);
extern "C" int setModeInternal__Q24FMOD6EventIFUib(void *self, unsigned int a1, bool a2);
extern "C" int setPitchRandomizationInternal__Q24FMOD6EventIFfb21FMOD_EVENT_PITCHUNITS(void *a0, float a1, bool a2, int a3);
extern "C" int setReverbDryLevelDBInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2);
extern "C" int setReverbWetLevelDBInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2);
typedef struct xS24_0635 { int x0; char p4[20]; } xS24_0635;
typedef struct xS24_5228 { int x0; char p4[4]; int x8; char pc[8]; int x14; } xS24_5228;
struct VObj_0_44_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual int f44(); };
struct VObj_130_1_E2EA { char pad[304]; virtual void f0(); virtual int f1(int); };
struct VObj_130_15_0600 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual int f15(int, int); };
struct VObj_130_16_6945 { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual int f16(int, int *); };
struct VObj_130_16_5C6A { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(int, int *); };
struct VObj_130_21_10AE { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual int f21(int *); };
struct VObj_130_35_10AE { char pad[304]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual int f35(int *); };
struct VObj_1A4_17_E327 { char pad[420]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual int f17(void *, int); };
struct VObj_30_2_6488 { char pad[48]; virtual void f0(); virtual void f1(); virtual void f2(float); };
extern "C" int FMOD_Channel_GetCurrentSound(int, int);
extern "C" int FMOD_Channel_GetUserData(int, int);
extern "C" int FMOD_Channel_SetControllerSpeaker(int, int);
extern "C" int FMOD_OS_Time_GetMs__FPUi(unsigned int *);
extern "C" int FMOD_Sound_GetSyncPoint(int, int, int);
extern "C" int FMOD_Sound_GetSyncPointInfo(int, int, int, int, int, int);
extern "C" int addGroup__Q24FMOD12ChannelGroupFPQ24FMOD12ChannelGroup(FMOD::ChannelGroup *, FMOD::ChannelGroup *);
extern "C" int adjustLoadCount__Q24FMOD11EventGroupIFi(void *, int);
extern "C" int alloc__Q24FMOD13SimpleMemPoolFiPCci(void *, int, const char *, int);
extern "C" double atan2(double, double);
extern "C" void calculateSpeakerMix__4FMODFPfPf12SurroundModePf(float *, float *, int, float *);
extern "C" int clearPending__Q24FMOD10EventSoundFv(void);
extern "C" int createChannelGroup__Q24FMOD6SystemFPCcPPQ24FMOD12ChannelGroup(void *, const char *, FMOD::ChannelGroup **);
extern "C" int createDSPByType__Q24FMOD6SystemF13FMOD_DSP_TYPEPPQ24FMOD3DSP(void *, int, void **);
extern "C" int createDSPNetwork__Q24FMOD10EventLayerFPQ24FMOD12ChannelGroup(void *, FMOD::ChannelGroup *);
extern "C" int createSampleInstance__Q24FMOD9SoundBankFUiPQ24FMOD6EventIPQ24FMOD11EventGroupI(void *, unsigned int, void *, void *);
extern "C" int createSound__Q24FMOD6SystemFPCcUiP22FMOD_CREATESOUNDEXINFOPPQ24FMOD5Sound(void *, const char *, unsigned int, void *, void **);
extern "C" void disconnectFrom__Q24FMOD3DSPFPQ24FMOD3DSP(void *, void *);
extern "C" double exp(double);
extern "C" int gAsyncThread__Q24FMOD9SoundBank;
extern "C" int gSoundBankQueueFreeHead__Q24FMOD9SoundBank[];
extern "C" void get3DAttributes__Q24FMOD6ReverbFP11FMOD_VECTORPfPf(void *, FMOD_VECTOR *, float *, float *);
extern "C" int get3DListenerAttributes__Q24FMOD6SystemFiP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTOR(void *, int, FMOD_VECTOR *, FMOD_VECTOR *, FMOD_VECTOR *, FMOD_VECTOR *);
extern "C" int get3DNumListeners__Q24FMOD6SystemFPi(void *, int *);
extern "C" int get3DSettings__Q24FMOD6SystemFPfPfPf(void *, float *, float *, float *);
extern "C" void getActive__Q24FMOD6ReverbFPb(void *, bool *);
extern "C" int getChannelsPlaying__Q24FMOD6EventIFPi(void *, int *);
extern "C" int getDefaults__Q24FMOD3DSPFPfPfPfPi(void *, float *, float *, float *, int *);
extern "C" int getDefaults__Q24FMOD5SoundFPfPfPfPi(void *, float *, float *, float *, int *);
extern "C" int getEntry__Q24FMOD8SoundDefFPQ24FMOD10EventSoundPi(void *, void *, int *);
extern "C" int getHardwareChannels__Q24FMOD6SystemFPiPiPi(void *, int *, int *, int *);
extern "C" int getLength__Q24FMOD5SoundFPUiUi(void *, unsigned int *, unsigned int);
extern "C" int getMode__Q24FMOD5SoundFPUi(void *, unsigned int *);
extern "C" int getMode__Q24FMOD7ChannelFPUi(void *, unsigned int *);
extern "C" int getNumSubSounds__Q24FMOD5SoundFPi(void *, int *);
extern "C" int getNumSyncPoints__Q24FMOD5SoundFPi(void *, int *);
extern "C" void getOffset__Q24FMOD8SoundDefFv(void *);
extern "C" int getParameterInfo__Q24FMOD3DSPFiPcPcPciPfPf(void *, int, char *, char *, char *, int, float *, float *);
extern "C" float getPitch__Q24FMOD8SoundDefFv(void *);
extern "C" void getProperties__Q24FMOD6ReverbFP22FMOD_REVERB_PROPERTIES(void *, FMOD_REVERB_PROPERTIES *);
extern "C" int getReverbProperties__Q24FMOD7ChannelFP29FMOD_REVERB_CHANNELPROPERTIES(void *, void *);
extern "C" int getSpeakerMode__Q24FMOD6SystemFP16FMOD_SPEAKERMODE(void *, void *);
extern "C" int getSubSound__Q24FMOD5SoundFiPPQ24FMOD5Sound(void *, int, void **);
extern "C" void getType__Q24FMOD3DSPFP13FMOD_DSP_TYPE(void *, void *);
extern "C" int getUserDataInternal__Q24FMOD6SoundIFPPv(void *, void **);
extern "C" float getVolume__Q24FMOD8SoundDefFv(void *);
extern "C" int isPlaying__Q24FMOD7ChannelFPb(void *, bool *);
extern "C" int isSoundPlaying__Q24FMOD10EventSoundFv(void);
extern "C" double log(double);
extern "C" double log10(double);
extern "C" void *memset(void *, int, unsigned long);
extern "C" int onInterval__Q24FMOD15EventParameterIFffPb(void *, float, float, bool *);
extern "C" int playDSP__Q24FMOD6SystemF17FMOD_CHANNELINDEXPQ24FMOD3DSPbPPQ24FMOD7Channel(void *, int, void *, bool, void **);
extern "C" int playSound__Q24FMOD6SystemF17FMOD_CHANNELINDEXPQ24FMOD5SoundbPPQ24FMOD7Channel(void *, int, void *, bool, void **);
extern "C" int queueNonblockingLoad__Q24FMOD9SoundBankFPQ24FMOD9SoundBankbPQ24FMOD6EventIPQ24FMOD11EventGroupIUi(void *, void *, bool, void *, void *, unsigned int);
extern "C" int read__Q24FMOD4FileFPvUiUiPUi(void *, void *, unsigned int, unsigned int, unsigned int *);
extern "C" void set3DAttributes__Q24FMOD6ReverbFPC11FMOD_VECTORff(void *, const FMOD_VECTOR *, float, float);
extern "C" int set3DAttributes__Q24FMOD7ChannelFPC11FMOD_VECTORPC11FMOD_VECTOR(void *, const FMOD_VECTOR *, const FMOD_VECTOR *);
extern "C" int set3DConeOrientation__Q24FMOD7ChannelFP11FMOD_VECTOR(void *, FMOD_VECTOR *);
extern "C" int set3DConeSettings__Q24FMOD7ChannelFfff(void *, float, float, float);
extern "C" int set3DDopplerLevel__Q24FMOD7ChannelFf(void *, float);
extern "C" int set3DMinMaxDistance__Q24FMOD7ChannelFff(void *, float, float);
extern "C" int set3DPanLevel__Q24FMOD7ChannelFf(void *, float);
extern "C" int set3DSpread__Q24FMOD7ChannelFf(void *, float);
extern "C" int setActive__Q24FMOD3DSPFb(void *, bool);
extern "C" void setActive__Q24FMOD6ReverbFb(void *, bool);
extern "C" int setBypass__Q24FMOD3DSPFb(void *, bool);
extern "C" int setCallback__Q24FMOD7ChannelF25FMOD_CHANNEL_CALLBACKTYPEPFP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEiUiUi_11FMOD_RESULTi(void *, int, void *, int);
extern "C" int setChannelGroup__Q24FMOD7ChannelFPQ24FMOD12ChannelGroup(void *, FMOD::ChannelGroup *);
extern "C" int setDefaults__Q24FMOD3DSPFfffi(void *, float, float, float, int);
extern "C" int setDefaults__Q24FMOD5SoundFfffi(void *, float, float, float, int);
extern "C" int setFrequency__Q24FMOD7ChannelFf(void *, float);
extern "C" int setInputChannelMix__Q24FMOD7ChannelFPfi(void *, float *, int);
extern "C" void setLoopCount__Q24FMOD7ChannelFi(void *, int);
extern "C" int setMode__Q24FMOD5SoundFUi(void *, unsigned int);
extern "C" int setMode__Q24FMOD7ChannelFUi(void *, unsigned int);
extern "C" int setMute__Q24FMOD7ChannelFb(void *, bool);
extern "C" int setPan__Q24FMOD7ChannelFf(void *, float);
extern "C" int setParameter__Q24FMOD3DSPFif(void *, int, float);
extern "C" int setPitch__Q24FMOD12ChannelGroupFf(FMOD::ChannelGroup *, float);
extern "C" int setPosition__Q24FMOD7ChannelFUiUi(void *, unsigned int, unsigned int);
extern "C" void setProperties__Q24FMOD6ReverbFPC22FMOD_REVERB_PROPERTIES(void *, const FMOD_REVERB_PROPERTIES *);
extern "C" int setReverbProperties__Q24FMOD7ChannelFPC29FMOD_REVERB_CHANNELPROPERTIES(void *, void *);
extern "C" int setSpeakerMix__Q24FMOD7ChannelFffffffff(void *, float, float, float, float, float, float, float, float);
extern "C" int setUserDataInternal__Q24FMOD6SoundIFPv(void *, void *);
extern "C" int setUserData__Q24FMOD7ChannelFPv(void *, void *);
extern "C" int setVolume__Q24FMOD7ChannelFf(void *, float);
extern "C" double sqrt(double);
extern "C" int staticInit__Q24FMOD9SoundBankFv(void);
extern "C" int stealEvent__Q24FMOD14EventCategoryIFPQ24FMOD6EventI(void *, void *);
extern "C" int stopSound__Q24FMOD10EventSoundFb(void *, bool);
extern "C" int validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI(void *, void **);
extern "C" int wakeupThread__Q24FMOD11AsyncThreadFv(void *);
#endif

// 0x806084C0, size 0x18, ES_Memory_Alloc
extern "C" int ES_Memory_Alloc__FUiPUiPCci(unsigned int a1, unsigned int *a2, const char *a3, int a4) {
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    return alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, a1, a3, a4, 0, false);
}

// 0x806084E0, size 0x14, ES_Memory_Calloc
extern "C" int ES_Memory_Calloc__FUiPUiPCci(unsigned int a1, unsigned int *a2, const char *a3, int a4) {
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    return calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, a1, a3, a4, 0);
}

// 0x80608500, size 0x14, ES_Memory_Free
extern "C" void ES_Memory_Free__FPvPUiPCci(void *a1, unsigned int *a2, const char *a3, int a4) {
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a1, a3, a4, 0);
}

// 0x80608520, size 0x4, ES_strdup
extern "C" int ES_strdup__FPCcPUi(const char *a1, unsigned int *a2) {
    return FMOD_strdup((int)a1);
}

// 0x80608530, size 0x2FC, TODO: calculateSpeakerMix__4FMODFPfPf12SurroundModePf
#ifdef NON_MATCHING
// 0x80608830, size 0xEC, FMOD::FMOD_Bezier. Compiles, but does not match the original code.
extern "C" void FMOD_Bezier__4FMODFP10FMOD_POINTP10FMOD_POINTf(void *a0, void *a1, float a2) {
    float t1 = *(float *)a1 + a2 * (*(float *)((char *)a1 + 0x8) - *(float *)a1);
    float t2 = *(float *)((char *)a1 + 0x4) + a2 * (*(float *)((char *)a1 + 0xc) - *(float *)((char *)a1 + 0x4));
    float t3 = *(float *)((char *)a1 + 0x8) + a2 * (*(float *)((char *)a1 + 0x10) - *(float *)((char *)a1 + 0x8));
    float t4 = *(float *)((char *)a1 + 0xc) + a2 * (*(float *)((char *)a1 + 0x14) - *(float *)((char *)a1 + 0xc));
    float t5 = t1 + a2 * (t3 - t1);
    float t6 = t2 + a2 * (t4 - t2);
    float t7 = t6 + a2 * (t4 + a2 * (*(float *)((char *)a1 + 0x14) + a2 * (*(float *)((char *)a1 + 0x1c) - *(float *)((char *)a1 + 0x14)) - t4) - t6);
    *(float *)a0 = t5 + a2 * (t3 + a2 * (*(float *)((char *)a1 + 0x10) + a2 * (*(float *)((char *)a1 + 0x18) - *(float *)((char *)a1 + 0x10)) - t3) - t5);
    *(float *)((char *)a0 + 0x4) = t7;
}
#endif

// 0x80608920, size 0x40, FMOD::UserProperty::constructor
extern "C" void *__ct__Q24FMOD12UserPropertyFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    return self;
}

// 0x80608960, size 0x14, FMOD::LinkedListNode::initNode
extern "C" void initNode__Q24FMOD14LinkedListNodeFv(void *self) {
    *(void **)self = self;
    *(void **)((char *)self + 0x4) = self;
    *(int *)((char *)self + 0x8) = 0;
}

// 0x80608980, size 0xA0, FMOD::UserProperty::init
extern "C" int init__Q24FMOD12UserPropertyFPQ24FMOD12UserProperty(void *a0, void *a1) {
    *(int *)((char *)a0 + 0xc) = 0;
    int t1 = *(int *)((char *)a1 + 0xc);
    if (t1) {
        int t2 = FMOD_strdup(t1);
        *(int *)((char *)a0 + 0xc) = t2;
        if (!t2) {
            return 42;
        }
    }
    int t3 = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)a0 + 0x10) = t3;
    if (t3 == 2) {
        int t4 = *(int *)((char *)a1 + 0x14);
        if (t4) {
            int t5 = FMOD_strdup(t4);
            *(int *)((char *)a0 + 0x14) = t5;
            if (!t5) {
                return 42;
            }
        }
    } else {
        *(int *)((char *)a0 + 0x14) = *(int *)((char *)a1 + 0x14);
    }
    return 0;
}

// 0x80608A20, size 0xA8, FMOD::UserProperty::release
extern "C" int release__Q24FMOD12UserPropertyFv(void *self) {
    if (*(int *)((char *)self + 0xc)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0xc), "fmod_eventi.cpp", 588, 0);
    }
    if (*(int *)((char *)self + 0x10) == 2 && *(int *)((char *)self + 0x14)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x14), "fmod_eventi.cpp", 593, 0);
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_eventi.cpp", 596, 0);
    return 0;
}

#ifdef NON_MATCHING
// 0x80608AD0, size 0x1F8, FMOD::UserProperty::load. Compiles, but does not match the original code.
extern "C" int load__Q24FMOD12UserPropertyFPQ24FMOD4FileUi(void *a0, void *a1, unsigned int a2) {
    int tmp2;
    int tmp1;
    int t1 = read__Q24FMOD4FileFPvUiUiPUi(a1, &tmp2, 4, 1, 0);
    if (t1) {
        return t1;
    }
    int t2 = tmp2;
    int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t4 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t3, t2, "fmod_eventi.cpp", 614, 0);
    *(int *)((char *)a0 + 0xc) = t4;
    if (!t4) {
        return 42;
    }
    int t5 = tmp2;
    int t6 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)t4, 1, t5, 0);
    if (t6) {
        return t6;
    }
    int t7 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)((char *)a0 + 0x10), 4, 1, 0);
    if (t7) {
        return t7;
    }
    switch (*(int *)((char *)a0 + 0x10)) {
    case 0: {
        int t8 = read__Q24FMOD4FileFPvUiUiPUi(a1, &tmp1, 1, 4, 0);
        if (t8) {
            return t8;
        }
        *(int *)((char *)a0 + 0x14) = __rlwimi((tmp1 >> 8) & 65280, tmp1, 8, 24, 31) | ((((tmp1 & 65280) << 8) & 0xffffff) | ((tmp1 & 0xff) << 24));
        break;
    }
    case 1: {
        int t9 = read__Q24FMOD4FileFPvUiUiPUi(a1, &tmp1, 1, 4, 0);
        if (t9) {
            return t9;
        }
        *(int *)((char *)a0 + 0x14) = __rlwimi((tmp1 >> 8) & 65280, tmp1, 8, 24, 31) | ((((tmp1 & 65280) << 8) & 0xffffff) | ((tmp1 & 0xff) << 24));
        break;
    }
    case 2: {
        int t10 = read__Q24FMOD4FileFPvUiUiPUi(a1, &tmp2, 4, 1, 0);
        if (t10) {
            return t10;
        }
        int t11 = tmp2;
        int t12 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t13 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t12, t11, "fmod_eventi.cpp", 677, 0);
        *(int *)((char *)a0 + 0x14) = t13;
        if (!t13) {
            return 42;
        }
        int t14 = tmp2;
        int t15 = read__Q24FMOD4FileFPvUiUiPUi(a1, (void *)t13, 1, t14, 0);
        if (t15) {
            return t15;
        }
        break;
    }
    }
    return 0;
}
#endif

// 0x80608CD0, size 0x48, FMOD::StreamInstance::constructor
extern "C" void *__ct__Q24FMOD14StreamInstanceFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x18));
    *(unsigned char *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    return self;
}

// 0x80608D20, size 0x168, FMOD::StreamInstance::release
extern "C" int release__Q24FMOD14StreamInstanceFb(void *a0, bool a1) {
    if (*(unsigned char *)((char *)a0 + 0xc) && !a1) {
        return 33;
    }
    void *v2 = *(void **)((char *)a0 + 0x14);
    if (v2) {
        if (!a1) {
            int tmp1;
            int t1 = getOpenState__Q24FMOD5SoundFP14FMOD_OPENSTATEPUiPb(v2, &tmp1, 0, 0);
            if (t1) {
                return t1;
            }
            if (tmp1) {
                return 54;
            }
            if (((VObj_130_0_005A *)v2)->f0()) {
                if (*(void **)((char *)v2 + 0x80)) {
                    v2 = *(void **)((char *)v2 + 0x80);
                } else if (*(void **)((char *)v2 + 0x7c)) {
                    v2 = (void *)((int *)*(void **)((char *)v2 + 0x7c))[*(int *)((char *)v2 + 0x90)];
                }
                if (v2) {
                    if (!(*(int *)((char *)v2 + 0x34) & 8)) {
                        return 54;
                    }
                    if (*(int *)((char *)*(void **)((char *)*(void **)((char *)v2 + 0x38) + 0xd4) + 0x180) & 16) {
                        return 54;
                    }
                }
            }
        }
        removeNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x18));
        int t2 = *(int *)((char *)a0 + 0x14);
        *(int *)((char *)a0 + 0x20) = 0;
        *(int *)((char *)a0 + 0x14) = 0;
        int t3 = release__Q24FMOD5SoundFv((void *)t2);
        if (t3) {
            return t3;
        }
    }
    removeNode__Q24FMOD14LinkedListNodeFv(a0);
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_eventi.cpp", 782, 0);
    return 0;
}

// 0x80608E90, size 0x8, FMOD::SoundI::isStream
extern "C" int isStream__Q24FMOD6SoundIFv(void *self) {
    return 0;
}

// 0x80608EA0, size 0x2C, FMOD::LinkedListNode::removeNode
extern "C" void removeNode__Q24FMOD14LinkedListNodeFv(void *self) {
    *(int *)*(int *)((char *)self + 0x4) = *(int *)self;
    *(int *)((char *)*(int *)self + 0x4) = *(int *)((char *)self + 0x4);
    *(void **)((char *)self + 0x4) = self;
    *(void **)self = self;
    *(int *)((char *)self + 0x8) = 0;
}

// 0x80608ED0, size 0x64, FMOD::SoundBank::constructor
extern "C" void *__ct__Q24FMOD9SoundBankFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    __ct__Q24FMOD14StreamInstanceFv(((char *)self + 0x20));
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = 0;
    *(int *)((char *)self + 0x1c) = 0;
    *(int *)((char *)self + 0x44) = 0;
    *(int *)((char *)self + 0x48) = 0;
    *(int *)((char *)self + 0x4c) = 0;
    *(int *)((char *)self + 0x50) = 0;
    *(int *)((char *)self + 0x54) = 0;
    return self;
}

// 0x80608F40, size 0x1D4, FMOD::SoundBank::init
static inline int *init__Q24FMOD9SoundBankFPCcPCc_inl1(void *t2) {
    return (int *)((char *)t2 + 0x18);
}
extern "C" int init__Q24FMOD9SoundBankFPCcPCc(void *a0, const char *a1, const char *a2) {
    int tmp1[2];
    int t5;
    __ct__Q24FMOD20LocalCriticalSectionFP23FMOD_OS_CRITICALSECTIONb(tmp1, (FMOD_OS_CRITICALSECTION *)gSoundbankCrit__Q24FMOD9SoundBank, true);
    int *t3 = (int *)((char *)a0 + 0x10);
    int v2 = FMOD_strlen((void *)*t3) + 5;
    if (a1) {
        v2 += 1 + FMOD_strlen((void *)a1);
    }
    int *t4 = (int *)((char *)a0 + 0x14);
    *t4 = t5 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), v2, "fmod_eventi.cpp", 821, 0, false);
    if (!t5) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp1, -1);
        return 42;
    }
    *(unsigned char *)t5 = 0;
    if (a1) {
        FMOD_strcpy((void *)*t4, (void *)a1);
    }
    t5 = *t4 + FMOD_strlen((void *)*t4);
    FMOD_strcat((void *)*t4, (void *)*t3);
    FMOD_strcat((void *)*t4, (void *)".fsb");
    if (*(int *)((char *)g_eventsystemi__4FMOD + 0xa8) & 8) {
        FMOD_strupr((void *)t5);
    }
    if (a2) {
        t5 = FMOD_strlen((void *)*t3) + 5;
        int t8 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), 1 + FMOD_strlen((void *)a2) + t5, "fmod_eventi.cpp", 851, 0, false);
        *init__Q24FMOD9SoundBankFPCcPCc_inl1(a0) = t8;
        if (!t8) {
            __dt__Q24FMOD20LocalCriticalSectionFv(tmp1, -1);
            return 42;
        }
        *(unsigned char *)t8 = 0;
        FMOD_strcpy((void *)*init__Q24FMOD9SoundBankFPCcPCc_inl1(a0), (void *)a2);
        v2 = *init__Q24FMOD9SoundBankFPCcPCc_inl1(a0);
        int t10 = v2 + FMOD_strlen((void *)v2);
        FMOD_strcat((void *)v2, (void *)*t3);
        FMOD_strcat((void *)*init__Q24FMOD9SoundBankFPCcPCc_inl1(a0), (void *)".fsb");
        if (*(int *)((char *)g_eventsystemi__4FMOD + 0xa8) & 8) {
            FMOD_strupr((void *)t10);
        }
    }
    __dt__Q24FMOD20LocalCriticalSectionFv(tmp1, -1);
    return 0;
}

// 0x80609120, size 0x50, FMOD::LocalCriticalSection::constructor
extern "C" void *__ct__Q24FMOD20LocalCriticalSectionFP23FMOD_OS_CRITICALSECTIONb(void *self, FMOD_OS_CRITICALSECTION *a1, bool a2) {
    *(unsigned char *)((char *)self + 0x4) = 0;
    *(FMOD_OS_CRITICALSECTION **)self = a1;
    if (a2) {
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION(a1);
        *(unsigned char *)((char *)self + 0x4) = 1;
    }
    return self;
}

// 0x80609170, size 0x6C, FMOD::LocalCriticalSection::destructor
extern "C" void *__dt__Q24FMOD20LocalCriticalSectionFv(void *self, int a1) {
    if (self) {
        if (*(unsigned char *)((char *)self + 0x4)) {
            FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)*(int *)self);
            *(unsigned char *)((char *)self + 0x4) = 0;
        }
        if (a1 > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

// 0x806091E0, size 0x68, FMOD::SoundBank::flushLoadQueue
extern "C" int flushLoadQueue__Q24FMOD9SoundBankFv(void) {
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundbankQueueCrit__Q24FMOD9SoundBank);
    while (!isEmpty__Q24FMOD14LinkedListNodeFv(gSoundBankQueueUsedHead__Q24FMOD9SoundBank)) {
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundbankQueueCrit__Q24FMOD9SoundBank);
        FMOD_OS_Time_Sleep__FUi(2);
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundbankQueueCrit__Q24FMOD9SoundBank);
    }
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundbankQueueCrit__Q24FMOD9SoundBank);
    return 0;
}

// 0x80609250, size 0x28, FMOD::LinkedListNode::isEmpty
extern "C" int isEmpty__Q24FMOD14LinkedListNodeFv(void *self) {
    if ((unsigned int)*(int *)self == (unsigned int)self && (unsigned int)*(int *)((char *)self + 0x4) == (unsigned int)self) {
        return 1;
    } else {
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x80609280, size 0x1A0, FMOD::SoundBank::release. Compiles, but does not match the original code.
extern "C" int release__Q24FMOD9SoundBankFb(void *a0, bool a1) {
    int tmp1[3];
    *(unsigned char *)((char *)tmp1 + 0x4) = 0;
    tmp1[0] = gSoundbankCrit__Q24FMOD9SoundBank;
    flushLoadQueue__Q24FMOD9SoundBankFv();
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)tmp1[0]);
    *(unsigned char *)((char *)tmp1 + 0x4) = 1;
    if (*(int *)((char *)a0 + 0x48)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x48), "fmod_eventi.cpp", 903, 0);
    }
    if (*(int *)((char *)a0 + 0x1c)) {
        release__Q24FMOD5SoundFv((void *)*(int *)((char *)a0 + 0x1c));
        *(int *)((char *)a0 + 0x1c) = 0;
    }
    if (*(int *)((char *)a0 + 0x10)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x10), "fmod_eventi.cpp", 914, 0);
    }
    if (*(int *)((char *)a0 + 0x14)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x14), "fmod_eventi.cpp", 919, 0);
    }
    if (*(int *)((char *)a0 + 0x18)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x18), "fmod_eventi.cpp", 924, 0);
    }
    if (*(int *)((char *)a0 + 0x50)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x50), "fmod_eventi.cpp", 929, 0);
    }
    int t1 = releaseStreamInstances__Q24FMOD9SoundBankFib(a0, -1, true);
    if (!t1) {
        if (a1) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_eventi.cpp", 940, 0);
        }
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp1, -1);
        return 0;
    }
    __dt__Q24FMOD20LocalCriticalSectionFv(tmp1, -1);
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x80609420, size 0x15C, FMOD::SoundBank::getSoundInstance. Compiles, but does not match the original code.
extern "C" int getSoundInstance__Q24FMOD9SoundBankFUiPPQ24FMOD5Sound(void *a0, unsigned int a1, void **a2) {
    unsigned int tmp1;
    if (!a2) {
        return 37;
    }
    *a2 = 0;
    if (*(int *)((char *)a0 + 0xc) & 768) {
        *a2 = (void *)*(int *)((char *)a0 + 0x1c);
    } else {
        void *t1 = *(void **)((char *)a0 + 0x20);
        if (t1 == (void *)((char *)a0 + 0x20)) {
            return 0;
        }
        void *v2 = t1;
        while (v2 != (void *)((char *)a0 + 0x20)) {
            int t2 = *(int *)((char *)v2 + 0x10) & 120;
            if ((unsigned int)t2 != a1) {
                if (t2 & 64 && a1 & 64) {
                    if (!*(unsigned char *)((char *)v2 + 0xc)) {
                        if (!(t2 & 64)) {
                            *(unsigned char *)((char *)v2 + 0xc) = 1;
                            *a2 = (void *)*(int *)((char *)v2 + 0x14);
                            return 0;
                        }
                        int t3 = *(int *)((char *)v2 + 0x14);
                        int t4 = getMode__Q24FMOD5SoundFPUi((void *)t3, &tmp1);
                        switch (t4) {
                        default:
                            return t4;
                        case 0: {
                            unsigned int t5 = tmp1;
                            if ((t5 & 24) == (a1 & 24)) {
                                *(unsigned char *)((char *)v2 + 0xc) = 1;
                                *a2 = (void *)*(int *)((char *)v2 + 0x14);
                                return 0;
                            }
                            tmp1 = (t2 & 24) | ((t5 & -25) & 0xffffffe7);
                            int t6 = *(int *)((char *)v2 + 0x14);
                            int t7 = setMode__Q24FMOD5SoundFUi((void *)t6, (t2 & 24) | ((t5 & -25) & 0xffffffe7));
                            switch (t7) {
                            default:
                                return t7;
                            case 0: {
                                *(unsigned char *)((char *)v2 + 0xc) = 1;
                                *a2 = (void *)*(int *)((char *)v2 + 0x14);
                                return 0;
                            }
                            }
                            break;
                        }
                        }
                    }
                }
            } else {
                unsigned char t8 = *(unsigned char *)((char *)v2 + 0xc);
                if (!t8) {
                    if (!(t2 & 64)) {
                        *(unsigned char *)((char *)v2 + 0xc) = 1;
                        *a2 = (void *)*(int *)((char *)v2 + 0x14);
                        return 0;
                    }
                    int t9 = *(int *)((char *)v2 + 0x14);
                    int t10 = getMode__Q24FMOD5SoundFPUi((void *)t9, &tmp1);
                    switch (t10) {
                    default:
                        return t10;
                    case 0: {
                        unsigned int t11 = tmp1;
                        if ((t11 & 24) == (a1 & 24)) {
                            *(unsigned char *)((char *)v2 + 0xc) = 1;
                            *a2 = (void *)*(int *)((char *)v2 + 0x14);
                            return 0;
                        }
                        tmp1 = (t2 & 24) | ((t11 & -25) & 0xffffffe7);
                        int t12 = *(int *)((char *)v2 + 0x14);
                        int t13 = setMode__Q24FMOD5SoundFUi((void *)t12, (t2 & 24) | ((t11 & -25) & 0xffffffe7));
                        switch (t13) {
                        default:
                            return t13;
                        case 0: {
                            *(unsigned char *)((char *)v2 + 0xc) = 1;
                            *a2 = (void *)*(int *)((char *)v2 + 0x14);
                            return 0;
                        }
                        }
                        break;
                    }
                    }
                }
            }
            v2 = *(void **)v2;
        }
        if (*(int *)((char *)a0 + 0x44) >= *(int *)((char *)a0 + 0x4c)) {
            return 73;
        }
        return 0;
    }
    return 0;
}
#endif

// 0x80609580, size 0x60, FMOD::SoundBank::releaseSoundInstance
extern "C" int releaseSoundInstance__Q24FMOD9SoundBankFPQ24FMOD5Sound(void *a0, void *a1) {
    if (*(int *)((char *)a0 + 0xc) & 768) {
        return 0;
    }
    char *t1 = (char *)a0;
    void *v1 = *(void **)(t1 + 0x20);
    while (v1 != (void *)(t1 + 0x20)) {
        void **t2 = (void **)((char *)v1 + 0x14);
        if (*t2 == a1 || *(int *)*(void **)((char *)*t2 + 0x7c) == (unsigned int)a1) {
            *(unsigned char *)((char *)v1 + 0xc) = 0;
            return 0;
        } else {
            v1 = *(void **)v1;
        }
    }
    return 37;
}

// 0x806095E0, size 0x164, TODO: queueNonblockingLoad__Q24FMOD9SoundBankFPQ24FMOD9SoundBankbPQ24FMOD6EventIPQ24FMOD11EventGroupIUi
// 0x80609750, size 0x1C, FMOD::LinkedListNode::addBefore
extern "C" void addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode(void *self, void *a1) {
    *(int *)((char *)self + 0x4) = *(int *)((char *)a1 + 0x4);
    *(void **)self = a1;
    *(void **)((char *)a1 + 0x4) = self;
    *(void **)*(int *)((char *)self + 0x4) = self;
}

// 0x80609770, size 0x8, FMOD::SoundBank::decRefcnt
extern "C" int decRefcnt__Q24FMOD9SoundBankFPQ24FMOD6EventI(void *self, void *a1) {
    return adjustRefcnt__Q24FMOD9SoundBankFPQ24FMOD6EventIi(self, a1, -1);
}

#ifdef NON_MATCHING
// 0x80609780, size 0xB0, FMOD::SoundBank::adjustRefcnt. Compiles, but does not match the original code.
extern "C" int adjustRefcnt__Q24FMOD9SoundBankFPQ24FMOD6EventIi(void *a0, void *a1, int a2) {
    if (!*(int *)((char *)a0 + 0x48)) {
        return 0;
    }
    int v1 = 0;
    for (int i1 = 0; i1 < *(int *)((char *)a1 + 0x178); i1++) {
        if ((unsigned int)(*(int **)((char *)a1 + 0x17c))[v1] == (unsigned int)a0) {
            break;
        }
        v1++;
    }
    if (v1 >= *(int *)((char *)a1 + 0x178)) {
        return 0;
    }
    int t2 = (*(int **)((char *)a1 + 0x188))[v1];
    int v2 = 0;
    while (*(int *)((char *)t2 + v2) != -1) {
        (*(int **)((char *)a0 + 0x48))[*(int *)((char *)t2 + v2)] = (*(int **)((char *)a0 + 0x48))[*(int *)((char *)t2 + v2)] + a2;
        v2 += 4;
    }
    int v3 = 0;
    while (*(int *)((char *)t2 + v3) != -1) {
        v3 += 4;
    }
    return 0;
}
#endif

// 0x80609830, size 0xA78, TODO: createSampleInstance__Q24FMOD9SoundBankFUiPQ24FMOD6EventIPQ24FMOD11EventGroupI
#ifdef NON_MATCHING
// 0x8060A2B0, size 0x2D4, FMOD::SoundBank::releaseSampleInstance. Compiles, but does not match the original code.
extern "C" int releaseSampleInstance__Q24FMOD9SoundBankFPQ24FMOD6EventI(void *a0, void *a1) {
    int tmp4[6];
    void *tmp3;
    int tmp2;
    int tmp1;
    if (*(int *)((char *)a0 + 0x1c)) {
        *(unsigned char *)((char *)tmp4 + 0x4) = 0;
        tmp4[0] = gSoundbankCrit__Q24FMOD9SoundBank;
        flushLoadQueue__Q24FMOD9SoundBankFv();
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)tmp4[0]);
        *(unsigned char *)((char *)tmp4 + 0x4) = 1;
        if (a1) {
            if (!*(int *)((char *)a0 + 0x48)) {
                __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
                return 33;
            }
            int v5 = 0;
            for (int i1 = 0; i1 < *(int *)((char *)a1 + 0x178); i1++) {
                if ((unsigned int)(*(int **)((char *)a1 + 0x17c))[v5] == (unsigned int)a0) {
                    break;
                }
                v5++;
            }
            if (v5 >= *(int *)((char *)a1 + 0x178)) {
                __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
                return 37;
            }
            int t2 = (*(int **)((char *)a1 + 0x188))[v5];
            int v6 = 0;
            while (*(int *)((char *)t2 + v6) != -1) {
                if (!(*(int **)((char *)a0 + 0x48))[*(int *)((char *)t2 + v6)]) {
                    int t3 = *(int *)((char *)a0 + 0x1c);
                    if (validate__Q24FMOD6SoundIFPQ24FMOD5SoundPPQ24FMOD6SoundI((void *)t3, &tmp3)) {
                        __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
                        return 33;
                    }
                    void *t4 = tmp3;
                    int t5 = *(int *)((char *)t2 + v6);
                    int t6 = ((VObj_130_16_6945 *)t4)->f16(t5, &tmp2);
                    if (t6) {
                        __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
                        return t6;
                    }
                    if (tmp2) {
                        *(int *)((char *)tmp2 + 0x38) = 0;
                        void *t7 = tmp3;
                        int t8 = *(int *)((char *)t2 + v6);
                        int t9 = ((VObj_130_15_0600 *)t7)->f15(t8, 0);
                        if (t9) {
                            __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
                            return t9;
                        }
                        int t10 = tmp2;
                        int t11 = ((VObj_130_1_E2EA *)t10)->f1(1);
                        if (t11) {
                            __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
                            return t11;
                        }
                    }
                }
                v6 += 4;
            }
        }
        int t12 = *(int *)((char *)a0 + 0x1c);
        int t13 = getNumSubSounds__Q24FMOD5SoundFPi((void *)t12, &tmp1);
        if (t13) {
            __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
            return t13;
        }
        int v7 = 0;
        for (int i14 = 0; i14 < tmp1; i14++) {
            if ((*(int **)((char *)a0 + 0x48))[v7]) {
                break;
            }
            v7++;
        }
        if (v7 == tmp1) {
            int t15 = *(int *)((char *)a0 + 0x1c);
            *(int *)((char *)a0 + 0x1c) = 0;
            int t16 = release__Q24FMOD5SoundFv((void *)t15);
            if (t16) {
                __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
                return t16;
            }
            if (*(int *)((char *)a0 + 0x48)) {
                free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x48), "fmod_eventi.cpp", 1908, 0);
            }
            *(int *)((char *)a0 + 0x48) = 0;
        }
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8060A590, size 0x44C, FMOD::SoundBank::createStreamInstance. Compiles, but does not match the original code.
extern "C" int createStreamInstance__Q24FMOD9SoundBankFUiUiPQ24FMOD6EventIPQ24FMOD11EventGroupI(void *a0, unsigned int a1, unsigned int a2, void *a3, void *a4) {
    int tmp5[29];
    int tmp4[2];
    int tmp3[2];
    int tmp2;
    int tmp1;
    void *v6 = a4;
    if (a3) {
        v6 = (void *)*(int *)((char *)a3 + 0x3c);
    }
    if (!v6) {
        return 33;
    }
    if (*(int *)((char *)a0 + 0x44) >= *(int *)((char *)a0 + 0x4c)) {
        (*(int *)((char *)a0 + 0x44))++;
        return 0;
    }
    if (count__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x20)) >= *(int *)((char *)a0 + 0x44) + 1) {
        (*(int *)((char *)a0 + 0x44))++;
        return 0;
    }
    if (a2 & 1) {
        adjustLoadCount__Q24FMOD11EventGroupIFi(v6, 1);
        int t1 = staticInit__Q24FMOD9SoundBankFv();
        if (t1) {
            return t1;
        }
        int t2 = queueNonblockingLoad__Q24FMOD9SoundBankFPQ24FMOD9SoundBankbPQ24FMOD6EventIPQ24FMOD11EventGroupIUi(a0, a0, false, a3, v6, a1);
        if (t2) {
            if (t2 != 1) {
                return t2;
            }
            return 0;
        }
        return wakeupThread__Q24FMOD11AsyncThreadFv((void *)gAsyncThread__Q24FMOD9SoundBank);
    }
    __ct__Q24FMOD20LocalCriticalSectionFP23FMOD_OS_CRITICALSECTIONb(tmp4, (FMOD_OS_CRITICALSECTION *)gSoundbankCrit__Q24FMOD9SoundBank, true);
    int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t4 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t3, 36, "fmod_eventi.cpp", 1981, 0, false);
    int v7 = t4;
    if (t4) {
        v7 = (int)__ct__Q24FMOD14StreamInstanceFv((void *)t4);
    }
    if (!v7) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
        return 42;
    }
    *(int *)((char *)v7 + 0x10) = a1;
    unsigned int v8;
    if (a1 & 0x10000) {
        v8 = a2 | 1;
    } else {
        v8 = a2;
    }
    *(int *)((char *)v7 + 0x10) &= 0xfffeffff;
    int v9 = 23;
    tmp3[0] = *(int *)((char *)a0 + 0x14);
    tmp3[1] = *(int *)((char *)a0 + 0x18);
    int v10 = 0;
    while (v10 < 2 && v9) {
        int t5 = tmp3[v10];
        *(int *)((char *)v7 + 0x14) = 0;
        if (t5) {
            memset(tmp5, 0, 108);
            tmp5[0] = 108;
            tmp5[15] = *(int *)((char *)a0 + 0x50);
            tmp5[18] = 8;
            int t6 = *(int *)((char *)g_eventsystemi__4FMOD + 0x10);
            int t7 = (*(int *)((char *)a0 + 0xc) | 2) | *(int *)((char *)v7 + 0x10);
            int t8 = createSound__Q24FMOD6SystemFPCcUiP22FMOD_CREATESOUNDEXINFOPPQ24FMOD5Sound((void *)t6, (const char *)t5, t7, tmp5, (void **)(v7 + 20));
            v9 = t8;
            switch (t8) {
            default:
                release__Q24FMOD14StreamInstanceFb((void *)v7, false);
                __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
                return v9;
            }
        }
        v10++;
    }
    void *t9 = *(void **)((char *)v7 + 0x14);
    if (!t9) {
        release__Q24FMOD14StreamInstanceFb((void *)v7, false);
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
        return v9;
    }
    int t10 = ((VObj_130_35_10AE *)t9)->f35(&tmp1);
    if (t10) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
        return t10;
    }
    int t11 = *(int *)((char *)v7 + 0x10);
    *(int *)((char *)v7 + 0x10) &= -97;
    *(int *)((char *)v7 + 0x10) = (tmp1 & 96) | (*(int *)((char *)v7 + 0x10) & 0xffffff9f);
    int t12 = setUserDataInternal__Q24FMOD6SoundIFPv(t9, a0);
    if (t12) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
        return t12;
    }
    int t13 = ((VObj_130_21_10AE *)t9)->f21(&tmp2);
    if (t13) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
        return t13;
    }
    for (int v11 = 0; v11 < tmp2; v11++) {
        int t14 = (*(int **)((char *)t9 + 0x7c))[v11];
        int t15 = setUserDataInternal__Q24FMOD6SoundIFPv((void *)t14, a0);
        if (t15) {
            __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
            return t15;
        }
    }
    if (v8 & 1) {
        *(int *)((char *)t9 + 0x14) |= 0x10000;
        int t16 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t17 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t16, 392, "fmod_eventi.cpp", 2074, 0);
        *(int *)((char *)t9 + 0x108) = t17;
        if (!t17) {
            __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
            return 42;
        }
        for (int v12 = 0; v12 < *(int *)((char *)t9 + 0x84); v12++) {
            int t18 = (*(int **)((char *)t9 + 0x7c))[v12];
            if (t18) {
                *(int *)((char *)t18 + 0x108) = *(int *)((char *)t9 + 0x108);
                *(int *)((char *)t18 + 0x14) |= 0x10000;
            }
        }
    }
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)v7, (void *)((char *)a0 + 0x20));
    (*(int *)((char *)a0 + 0x44))++;
    __dt__Q24FMOD20LocalCriticalSectionFv(tmp4, -1);
    return 0;
}
#endif

// 0x8060A9E0, size 0x24, FMOD::LinkedListNode::count
extern "C" int count__Q24FMOD14LinkedListNodeFv(void *a0) {
    int v1 = 0;
    unsigned int v2 = *(int *)a0;
    while ((unsigned int)v2 != (unsigned int)a0) {
        v1++;
        v2 = *(int *)v2;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x8060AA10, size 0x1C4, FMOD::SoundBank::releaseStreamInstances. Compiles, but does not match the original code.
extern "C" int releaseStreamInstances__Q24FMOD9SoundBankFib(void *a0, int a1, bool a2) {
    int tmp1[5];
    *(unsigned char *)((char *)tmp1 + 0x4) = 0;
    tmp1[0] = gSoundbankCrit__Q24FMOD9SoundBank;
    int v4;
    if (a1 == -1) {
        flushLoadQueue__Q24FMOD9SoundBankFv();
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)tmp1[0]);
        *(unsigned char *)((char *)tmp1 + 0x4) = 1;
        void *v2 = *(void **)((char *)a0 + 0x20);
        void *v3 = v2;
        while (v3 != (void *)((char *)a0 + 0x20)) {
            void *t1 = *(void **)v3;
            int t2 = release__Q24FMOD14StreamInstanceFb(v3, true);
            if (t2) {
                __dt__Q24FMOD20LocalCriticalSectionFv(tmp1, -1);
                v4 = t2;
                return;
            }
            v2 = t1;
            v3 = v2;
        }
        *(int *)((char *)a0 + 0x44) = 0;
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp1, -1);
        v4 = 0;
        return;
    }
    if (!*(int *)((char *)a0 + 0x44) || !a1) {
        __dt__Q24FMOD20LocalCriticalSectionFv(tmp1, -1);
        v4 = 0;
        return;
    }
    flushLoadQueue__Q24FMOD9SoundBankFv();
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)tmp1[0]);
    *(unsigned char *)((char *)tmp1 + 0x4) = 1;
    for (int v5 = a1; v5; v5--) {
        if (*(int *)((char *)a0 + 0x44) && *(int *)((char *)a0 + 0x44) <= *(int *)((char *)a0 + 0x4c)) {
            int v6 = 0;
            void *v7 = *(void **)((char *)a0 + 0x20);
            while (v7 != (void *)((char *)a0 + 0x20)) {
                if (!*(unsigned char *)((char *)v7 + 0xc)) {
                    int t4 = release__Q24FMOD14StreamInstanceFb(v7, a2);
                    if (t4) {
                        __dt__Q24FMOD20LocalCriticalSectionFv(tmp1, -1);
                        v4 = t4;
                        return;
                    }
                    v6 = 1;
                    v7 = (void *)t4;
                    break;
                }
                v7 = *(void **)v7;
            }
            if (!v6) {
                void *v8 = *(void **)((char *)a0 + 0x20);
                while (v8 != (void *)((char *)a0 + 0x20)) {
                    v8 = *(void **)v8;
                }
            }
        }
        int t5 = *(int *)((char *)a0 + 0x44);
        (*(int *)((char *)a0 + 0x44))--;
        if (*(int *)((char *)a0 + 0x44) < 0) {
            *(int *)((char *)a0 + 0x44) = 0;
        }
    }
    __dt__Q24FMOD20LocalCriticalSectionFv(tmp1, -1);
    v4 = 0;
}
#endif

// 0x8060ABE0, size 0x15C, TODO: staticInit__Q24FMOD9SoundBankFv
// 0x8060AD40, size 0xD4, FMOD::SoundBank::staticRelease
extern "C" int staticRelease__Q24FMOD9SoundBankFv(void) {
    int v1 = 0;
    if (*(unsigned char *)&gInitialised__Q24FMOD9SoundBank) {
        gAsyncExit__Q24FMOD9SoundBank = 1;
        while (gAsyncInCallback__Q24FMOD9SoundBank) {
            FMOD_OS_Time_Sleep__FUi(1);
        }
        int t1 = removeCallback__Q24FMOD11AsyncThreadFPFv_11FMOD_RESULT(asyncCallback__Q24FMOD9SoundBankFv);
        if (gSoundbankQueueCrit__Q24FMOD9SoundBank) {
            FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundbankQueueCrit__Q24FMOD9SoundBank);
            gSoundbankQueueCrit__Q24FMOD9SoundBank = 0;
        }
        if (gSoundbankCrit__Q24FMOD9SoundBank) {
            FMOD_OS_CriticalSection_Free__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundbankCrit__Q24FMOD9SoundBank);
            gSoundbankCrit__Q24FMOD9SoundBank = 0;
        }
        if (gSoundbankQueue__Q24FMOD9SoundBank) {
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)gSoundbankQueue__Q24FMOD9SoundBank, "fmod_eventi.cpp", 2293, 0);
            gSoundbankQueue__Q24FMOD9SoundBank = 0;
        }
        *(unsigned char *)&gInitialised__Q24FMOD9SoundBank = 0;
        v1 = t1;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x8060AE20, size 0x194, FMOD::SoundBank::asyncCallback. Compiles, but does not match the original code.
extern "C" int asyncCallback__Q24FMOD9SoundBankFv(void) {
    int v1 = 0;
    gAsyncInCallback__Q24FMOD9SoundBank++;
    FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundbankQueueCrit__Q24FMOD9SoundBank);
    void *v2 = (void *)(gSoundBankQueueUsedHead__Q24FMOD9SoundBank[0]);
    while ((unsigned int)v2 != (unsigned int)gSoundBankQueueUsedHead__Q24FMOD9SoundBank) {
        if (gAsyncExit__Q24FMOD9SoundBank >= 1) {
            gAsyncExit__Q24FMOD9SoundBank = 2;
            v1 = 0;
            break;
        }
        FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundbankQueueCrit__Q24FMOD9SoundBank);
        if (*(unsigned char *)((char *)v2 + 0x10)) {
            int t1 = *(int *)((char *)v2 + 0xc);
            int t2 = *(int *)((char *)v2 + 0x14);
            int t3 = *(int *)((char *)v2 + 0x18);
            v1 = createSampleInstance__Q24FMOD9SoundBankFUiPQ24FMOD6EventIPQ24FMOD11EventGroupI((void *)t1, 0, (void *)t2, (void *)t3);
        } else {
            int t4 = *(int *)((char *)v2 + 0xc);
            int t5 = *(int *)((char *)v2 + 0x14);
            int t6 = *(int *)((char *)v2 + 0x1c) | 0x10000;
            int t7 = *(int *)((char *)v2 + 0x18);
            v1 = createStreamInstance__Q24FMOD9SoundBankFUiUiPQ24FMOD6EventIPQ24FMOD11EventGroupI((void *)t4, t6, 0, (void *)t5, (void *)t7);
        }
        if (v1) {
            if (*(void **)((char *)v2 + 0x14)) {
                *(int *)((char *)*(void **)((char *)v2 + 0x14) + 0x130) &= 0xffbfffff;
            } else if (*(void **)((char *)v2 + 0x18)) {
                void *v3 = *(void **)((char *)*(void **)((char *)v2 + 0x18) + 0x30);
                while ((unsigned int)v3 != (unsigned int)(*(int *)((char *)v2 + 0x18) + 48)) {
                    *(int *)((char *)v3 + 0x130) &= 0xffbfffff;
                    v3 = *(void **)v3;
                }
            }
        }
        void *v4 = *(void **)((char *)v2 + 0x18);
        if (*(void **)((char *)v2 + 0x14)) {
            *(int *)((char *)*(void **)((char *)v2 + 0x14) + 0x140) = v1;
            v4 = *(void **)((char *)*(void **)((char *)v2 + 0x14) + 0x3c);
        }
        if (v4) {
            *(int *)((char *)v4 + 0x20) = v1;
            adjustLoadCount__Q24FMOD11EventGroupIFi(v4, -1);
        }
        FMOD_OS_CriticalSection_Enter__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundbankQueueCrit__Q24FMOD9SoundBank);
        removeNode__Q24FMOD14LinkedListNodeFv((void *)v2);
        addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)v2, gSoundBankQueueFreeHead__Q24FMOD9SoundBank);
        if (v1) {
            break;
        }
        v2 = (void *)(gSoundBankQueueUsedHead__Q24FMOD9SoundBank[0]);
    }
    FMOD_OS_CriticalSection_Leave__FP23FMOD_OS_CRITICALSECTION((FMOD_OS_CRITICALSECTION *)gSoundbankQueueCrit__Q24FMOD9SoundBank);
    gAsyncInCallback__Q24FMOD9SoundBank--;
    return v1;
}
#endif

// 0x8060AFC0, size 0x44, FMOD::EventEnvelopePoint::constructor
extern "C" void *__ct__Q24FMOD18EventEnvelopePointFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    *(float *)((char *)self + 0xc) = 0.0f;
    *(float *)((char *)self + 0x10) = 0.0f;
    *(int *)((char *)self + 0x14) = 1;
    return self;
}

// 0x8060B010, size 0x3C, FMOD::EventEnvelope::constructor
extern "C" void *__ct__Q24FMOD13EventEnvelopeFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    init__Q24FMOD13EventEnvelopeFPQ24FMOD16EventEnvelopeDef(self, 0);
    return self;
}

// 0x8060B050, size 0x20, FMOD::EventEnvelope::init
extern "C" int init__Q24FMOD13EventEnvelopeFPQ24FMOD16EventEnvelopeDef(void *self, void *a1) {
    *(void **)((char *)self + 0xc) = a1;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = 0;
    *(unsigned short *)((char *)self + 0x1c) = 0;
    return 0;
}

// 0x8060B070, size 0xB4, FMOD::EventEnvelope::release
extern "C" int release__Q24FMOD13EventEnvelopeFv(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0xc);
    if (t1) {
        (*(int *)((char *)t1 + 0xc))--;
        if (!*(int *)((char *)t1 + 0xc)) {
            int t2 = *(int *)((char *)a0 + 0xc);
            int t3 = release__Q24FMOD16EventEnvelopeDefFv((void *)t2);
            if (t3) {
                return t3;
            }
        }
    }
    if (!*(int *)((char *)a0 + 0x10) && *(int *)((char *)a0 + 0x14)) {
        release__Q24FMOD3DSPFv((void *)*(int *)((char *)a0 + 0x14));
    }
    *(int *)((char *)a0 + 0x14) = 0;
    if (!*(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x18) + 0x28) + 0x1a0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_eventi.cpp", 2454, 0);
    }
    return 0;
}

// 0x8060B130, size 0x40, FMOD::EventEnvelopeDef::constructor
extern "C" void *__ct__Q24FMOD16EventEnvelopeDefFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x24));
    init__Q24FMOD16EventEnvelopeDefFPQ24FMOD6System(self, 0);
    return self;
}

// 0x8060B170, size 0x40, FMOD::EventEnvelopeDef::init
extern "C" int init__Q24FMOD16EventEnvelopeDefFPQ24FMOD6System(void *self, void *a1) {
    *(int *)((char *)self + 0x8) = 4;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = -1;
    *(int *)((char *)self + 0x18) = -1;
    *(int *)((char *)self + 0x1c) = 0;
    *(int *)((char *)self + 0x20) = 0;
    *(int *)((char *)self + 0x30) = 0;
    *(float *)self = 0.0f;
    *(float *)((char *)self + 0x4) = 0.0f;
    return 0;
}

#ifdef NON_MATCHING
// 0x8060B1B0, size 0xCC, FMOD::EventEnvelopeDef::release. Compiles, but does not match the original code.
extern "C" int release__Q24FMOD16EventEnvelopeDefFv(void *self) {
    if (*(int *)((char *)self + 0x10)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x10), "fmod_eventi.cpp", 2525, 0);
    }
    void *t1 = *(void **)((char *)self + 0x24);
    if (t1 != ((char *)self + 0x24)) {
        void *v1 = t1;
        while (v1 != ((char *)self + 0x24)) {
            void *t2 = *(void **)v1;
            removeNode__Q24FMOD14LinkedListNodeFv(v1);
            free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), v1, "fmod_eventi.cpp", 2538, 0);
            v1 = t2;
        }
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_eventi.cpp", 2541, 0);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8060B280, size 0x344, FMOD::EventEnvelopeDef::getValue. Compiles, but does not match the original code.
extern "C" int getValue__Q24FMOD16EventEnvelopeDefFfPf(void *a0, float a1, float *a2) {
    int tmp1[2];
    int tmp2[12];
    void *v3 = 0;
    if (*(int *)((char *)a0 + 0x8) & 16384 && a1 == *(float *)a0) {
        *a2 = *(float *)((char *)a0 + 0x4);
        return 0;
    }
    if (count__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x24)) == 1) {
        *a2 = *(float *)((char *)*(void **)((char *)a0 + 0x24) + 0x10);
        return 0;
    }
    void *v4 = *(void **)((char *)a0 + 0x24);
    while (v4 != (void *)((char *)a0 + 0x24)) {
        float t1 = *(float *)((char *)v4 + 0xc);
        if (t1 > a1 && v3) {
            int t2 = *(int *)((char *)v4 + 0x14);
            if (t2 & 1) {
                *(float *)tmp2 = *(float *)((char *)v3 + 0xc);
                *(float *)((char *)tmp2 + 0x4) = *(float *)((char *)v3 + 0x10);
                *(float *)((char *)tmp2 + 0x18) = *(float *)((char *)v4 + 0xc);
                *(float *)((char *)tmp2 + 0x1c) = *(float *)((char *)v4 + 0x10);
                float t3 = *(float *)((char *)v3 + 0xc) + 0.5f * (*(float *)((char *)v4 + 0xc) - *(float *)((char *)v3 + 0xc));
                *(float *)((char *)tmp2 + 0x8) = t3;
                *(float *)((char *)tmp2 + 0xc) = *(float *)((char *)v3 + 0x10);
                *(float *)((char *)tmp2 + 0x10) = t3;
                *(float *)((char *)tmp2 + 0x14) = *(float *)((char *)v4 + 0x10);
                FMOD_Bezier__4FMODFP10FMOD_POINTP10FMOD_POINTf(tmp1, tmp2, (a1 - *(float *)((char *)v3 + 0xc)) / (*(float *)((char *)v4 + 0xc) - *(float *)((char *)v3 + 0xc)));
                *a2 = *(float *)((char *)tmp1 + 0x4);
            } else if (t2 & 2) {
                *a2 = *(float *)((char *)v3 + 0x10) + (a1 - *(float *)((char *)v3 + 0xc)) / (t1 - *(float *)((char *)v3 + 0xc)) * (*(float *)((char *)v4 + 0x10) - *(float *)((char *)v3 + 0x10));
            } else if (t2 & 4) {
                float v5 = (a1 - *(float *)((char *)v3 + 0xc)) / (t1 - *(float *)((char *)v3 + 0xc));
                float v6;
                float v7;
                if (*(float *)((char *)v4 + 0x10) > *(float *)((char *)v3 + 0x10)) {
                    v6 = *(float *)((char *)v3 + 0x10);
                    v7 = *(float *)((char *)v4 + 0x10) - *(float *)((char *)v3 + 0x10);
                } else {
                    v6 = *(float *)((char *)v4 + 0x10);
                    v7 = *(float *)((char *)v3 + 0x10) - *(float *)((char *)v4 + 0x10);
                    v5 = 1.0f - v5;
                }
                float t4 = (float)log(2.0);
                *a2 = v6 + v7 * (-1.0f + (float)pow(2.0, (float)log(1.0f + 1024.0f) / t4 * v5)) / 1024.0f;
            } else if (t2 & 8) {
                float v8 = (a1 - *(float *)((char *)v3 + 0xc)) / (t1 - *(float *)((char *)v3 + 0xc));
                float v9;
                float v10;
                if (*(float *)((char *)v4 + 0x10) > *(float *)((char *)v3 + 0x10)) {
                    v9 = *(float *)((char *)v3 + 0x10);
                    v10 = *(float *)((char *)v4 + 0x10) - *(float *)((char *)v3 + 0x10);
                    v8 = 1.0f - v8;
                } else {
                    v9 = *(float *)((char *)v4 + 0x10);
                    v10 = *(float *)((char *)v3 + 0x10) - *(float *)((char *)v4 + 0x10);
                }
                *a2 = v9 + v10 * (0.5f - 4.0f * ((v8 - 0.5f) * ((v8 - 0.5f) * (v8 - 0.5f))));
            } else {
                *a2 = 0.0f;
            }
            *(float *)a0 = a1;
            *(float *)((char *)a0 + 0x4) = *a2;
            *(int *)((char *)a0 + 0x8) |= 16384;
            return 0;
        }
        v3 = v4;
        v4 = *(void **)v4;
    }
    float v11;
    if (v3) {
        v11 = *(float *)((char *)v3 + 0x10);
    } else {
        v11 = 0.0f;
    }
    *a2 = v11;
    *(float *)a0 = a1;
    *(float *)((char *)a0 + 0x4) = *a2;
    *(int *)((char *)a0 + 0x8) |= 16384;
    return 0;
}
#endif

// 0x8060B5D0, size 0x44, FMOD::EventSound::constructor
extern "C" void *__ct__Q24FMOD10EventSoundFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x78));
    init__Q24FMOD10EventSoundFPQ24FMOD13EventSoundDef(self, 0);
    return self;
}

// 0x8060B620, size 0x9C, FMOD::EventSound::init
extern "C" int init__Q24FMOD10EventSoundFPQ24FMOD13EventSoundDef(void *self, void *a1) {
    *(void **)((char *)self + 0xc) = a1;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 2;
    *(int *)((char *)self + 0x18) = 0;
    *(unsigned char *)((char *)self + 0x1c) = 0;
    *(int *)((char *)self + 0x20) = 0;
    *(int *)((char *)self + 0x24) = 0;
    *(int *)((char *)self + 0x28) = 666;
    *(int *)((char *)self + 0x2c) = -1;
    *(int *)((char *)self + 0x30) = -1;
    *(int *)((char *)self + 0x34) = -1;
    *(int *)((char *)self + 0x38) = 0;
    *(int *)((char *)self + 0x3c) = -1;
    *(int *)((char *)self + 0x40) = 0;
    *(float *)((char *)self + 0x44) = 0.0f;
    *(int *)((char *)self + 0x48) = 0;
    *(int *)((char *)self + 0x4c) = 0;
    *(float *)((char *)self + 0x50) = 1.0f;
    *(float *)((char *)self + 0x54) = 0.0f;
    *(float *)((char *)self + 0x58) = 0.0f;
    *(float *)((char *)self + 0x5c) = 0.0f;
    *(float *)((char *)self + 0x60) = 0.0f;
    *(float *)((char *)self + 0x64) = -666.0f;
    *(float *)((char *)self + 0x68) = -666.0f;
    *(float *)((char *)self + 0x6c) = -666.0f;
    *(int *)((char *)self + 0x70) = -666;
    *(int *)((char *)self + 0x74) = -666;
    *(int *)((char *)self + 0x84) = 0;
    *(int *)((char *)self + 0x88) = -1;
    return 0;
}

// 0x8060B6C0, size 0xFC, FMOD::EventSound::release
extern "C" int release__Q24FMOD10EventSoundFv(void *a0) {
    int t1 = unload__Q24FMOD10EventSoundFv(a0);
    if (t1) {
        return t1;
    }
    void *t2 = *(void **)((char *)a0 + 0xc);
    if (t2) {
        (*(int *)t2)--;
        if (!*(int *)t2) {
            int t3 = *(int *)((char *)a0 + 0xc);
            int t4 = release__Q24FMOD13EventSoundDefFv((void *)t3);
            if (t4) {
                return t4;
            }
        }
    }
    void *v1 = *(void **)((char *)a0 + 0x78);
    void *v2 = v1;
    while (v2 != (void *)((char *)a0 + 0x78)) {
        void *t5 = *(void **)v2;
        int t6 = release__Q24FMOD10EventSoundFv(v2);
        if (t6) {
            return t6;
        }
        v1 = t5;
        v2 = v1;
    }
    int t7 = *(int *)((char *)a0 + 0x38);
    if (t7) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)t7, "fmod_eventi.cpp", 2748, 0);
    }
    if (!*(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x1a0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_eventi.cpp", 2755, 0);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8060B7C0, size 0x658, FMOD::EventSound::load. Compiles, but does not match the original code.
extern "C" int load__Q24FMOD10EventSoundFUiPb(void *a0, unsigned int a1, bool *a2) {
    int tmp9;
    int tmp8;
    int tmp7;
    int tmp6;
    int tmp5;
    int tmp4;
    void *tmp3;
    int tmp2;
    int tmp1;
    int v10;
    if (*(int *)((char *)a0 + 0x4c)) {
        v10 = *(int *)((char *)a0 + 0x4c);
    } else {
        v10 = (int)a0;
    }
    unsigned int v11 = a1 & 120;
    int v12;
    if (a1 & 32) {
        int t1 = *(int *)((char *)g_eventsystemi__4FMOD + 0x10);
        v12 = getHardwareChannels__Q24FMOD6SystemFPiPiPi((void *)t1, &tmp9, &tmp8, 0);
        if (v12) {
            return v12;
        }
        if (v11 & 16) {
            if (!tmp8) {
                v11 = (v11 & -33) | 64;
            }
        } else if (!tmp9) {
            v11 = (v11 & -33) | 64;
        }
    }
    if (*(int *)((char *)v10 + 0x2c) == -1) {
        void *t2 = *(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x4);
        if (*(int *)*(void **)((char *)t2 + 0xc) == 5) {
            *(int *)((char *)v10 + 0x2c) = 0;
            if (*(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x16c)) {
                tmp7 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x4) + 0x14);
                int t3 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x20);
                int t4 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x4) + 0x10);
                int t5 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x170);
                if (!(*(int (**)(int, int, int, int *, int))((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x16c))(t3, 10, t4, &tmp7, t5) && tmp7 >= 0 && tmp7 < *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x4) + 0x14)) {
                    *(int *)((char *)v10 + 0x2c) = tmp7;
                }
            }
        } else {
            v12 = getEntry__Q24FMOD8SoundDefFPQ24FMOD10EventSoundPi(t2, (void *)v10, (int *)(v10 + 44));
            if (v12) {
                return v12;
            }
        }
    }
    if (!*(unsigned char *)((char *)a0 + 0x1c)) {
        v12 = unload__Q24FMOD10EventSoundFv(a0);
        if (v12) {
            return v12;
        }
    }
    if (*(int *)((char *)v10 + 0x2c) == -1) {
        *(int *)((char *)v10 + 0x30) = -1;
        return 0;
    }
    int t6 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x4) + 0x1c) + *(int *)((char *)v10 + 0x2c) * 24;
    if (a2) {
        *a2 = false;
    }
    int t7 = *(int *)t6;
    if (!t7) {
        int t8 = *(int *)((char *)t6 + 0x8);
        if (!t8 && *(int *)((char *)t6 + 0x14)) {
            *(int *)((char *)a0 + 0x18) = 0;
            if (*(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x16c)) {
                tmp6 = -1;
                int t9 = *(int *)((char *)t6 + 0x14);
                int t10 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x20);
                int t11 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x170);
                if ((*(int (**)(int, int, int, int *, int))((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x16c))(t10, 6, t9, &tmp6, t11)) {
                    tmp6 = 0;
                }
                int t12 = tmp6;
                if (t12) {
                    v12 = setMode__Q24FMOD5SoundFUi((void *)t12, v11 & 24);
                    if (v12) {
                        return v12;
                    }
                }
                *(int *)((char *)a0 + 0x18) = tmp6;
            }
        } else {
            if (*(unsigned char *)((char *)a0 + 0x1c)) {
                int t13 = *(int *)((char *)a0 + 0x18);
                v12 = getOpenState__Q24FMOD5SoundFP14FMOD_OPENSTATEPUiPb((void *)t13, &tmp4, 0, 0);
                if (v12) {
                    return v12;
                }
                if (tmp4) {
                    return 0;
                }
                *(unsigned char *)((char *)a0 + 0x1c) = 0;
            } else {
                v12 = getSoundInstance__Q24FMOD9SoundBankFUiPPQ24FMOD5Sound((void *)t8, v11, (void **)((char *)a0 + 0x18));
                if (v12 == 73) {
                    return v12;
                }
                if (v12 == 54) {
                    return v12;
                }
                if (v12) {
                    return v12;
                }
                if (!*(int *)((char *)a0 + 0x18)) {
                    return 54;
                }
                int t14 = *(int *)((char *)t6 + 0xc);
                int v13 = t14;
                int v14 = t14 << 2;
                while (true) {
                    if (v13 >= *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0x84)) {
                        return 83;
                    }
                    int t16 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x18) + 0x7c) + v14);
                    if (!t16) {
                        return 54;
                    }
                    if (v13 > *(int *)((char *)t6 + 0xc)) {
                        v12 = getUserDataInternal__Q24FMOD6SoundIFPPv((void *)t16, &tmp3);
                        if (v12) {
                            return v12;
                        }
                        if (tmp3 != (void *)1) {
                            return 83;
                        }
                    }
                    v12 = ((VObj_130_35_10AE *)t16)->f35(&tmp5);
                    if (v12) {
                        return v12;
                    }
                    int t17 = tmp5;
                    int t18 = t17 & 120;
                    tmp5 = t18;
                    if (t17 & 64 && v11 & 64) {
                        int t19 = *(int *)((char *)a0 + 0x18);
                        v12 = getSubSound__Q24FMOD5SoundFiPPQ24FMOD5Sound((void *)t19, v13, (void **)((char *)a0 + 0x18));
                        if (v12) {
                            return v12;
                        }
                        int t20 = *(int *)((char *)a0 + 0x18);
                        v12 = getOpenState__Q24FMOD5SoundFP14FMOD_OPENSTATEPUiPb((void *)t20, &tmp4, 0, 0);
                        if (v12) {
                            return v12;
                        }
                        if (tmp4) {
                            *(unsigned char *)((char *)a0 + 0x1c) = 1;
                            return 0;
                        }
                        break;
                    }
                    if (t18 & 32 && v11 & 32) {
                        int t21 = *(int *)((char *)a0 + 0x18);
                        v12 = getSubSound__Q24FMOD5SoundFiPPQ24FMOD5Sound((void *)t21, v13, (void **)((char *)a0 + 0x18));
                        if (v12) {
                            return v12;
                        }
                        int t22 = *(int *)((char *)a0 + 0x18);
                        v12 = getOpenState__Q24FMOD5SoundFP14FMOD_OPENSTATEPUiPb((void *)t22, &tmp4, 0, 0);
                        if (v12) {
                            return v12;
                        }
                        if (tmp4) {
                            *(unsigned char *)((char *)a0 + 0x1c) = 1;
                            return 0;
                        }
                        break;
                    }
                    if ((unsigned int)t18 == v11) {
                        int t23 = *(int *)((char *)a0 + 0x18);
                        v12 = getSubSound__Q24FMOD5SoundFiPPQ24FMOD5Sound((void *)t23, v13, (void **)((char *)a0 + 0x18));
                        if (v12) {
                            return v12;
                        }
                        int t24 = *(int *)((char *)a0 + 0x18);
                        v12 = getOpenState__Q24FMOD5SoundFP14FMOD_OPENSTATEPUiPb((void *)t24, &tmp4, 0, 0);
                        if (v12) {
                            return v12;
                        }
                        if (tmp4) {
                            *(unsigned char *)((char *)a0 + 0x1c) = 1;
                            return 0;
                        }
                        break;
                    }
                    v13++;
                    v14 += 4;
                }
            }
        }
        int t25 = *(int *)((char *)a0 + 0x18);
        int t26 = -((*(int *)((char *)a0 + 0x14) >> 2) & 1) + 2;
        v12 = setMode__Q24FMOD5SoundFUi((void *)t25, t26);
        if (v12) {
            return v12;
        }
    } else if (t7 == 1) {
        int t27 = *(int *)((char *)g_eventsystemi__4FMOD + 0x10);
        v12 = createDSPByType__Q24FMOD6SystemF13FMOD_DSP_TYPEPPQ24FMOD3DSP((void *)t27, 2, (void **)((char *)a0 + 0x20));
        if (v12) {
            return v12;
        }
        int t28 = *(int *)((char *)a0 + 0x20);
        float t29 = (float)*(int *)((char *)t6 + 0x8);
        v12 = setParameter__Q24FMOD3DSPFif((void *)t28, 0, t29);
        if (v12) {
            return v12;
        }
        int t30 = *(int *)((char *)a0 + 0x20);
        float t31 = *(float *)((char *)t6 + 0xc);
        v12 = setParameter__Q24FMOD3DSPFif((void *)t30, 1, t31);
        if (v12) {
            return v12;
        }
    } else if (t7 == 2) {
        *(int *)((char *)a0 + 0x18) = 0;
        if (a2) {
            *a2 = true;
        }
    } else {
        if (t7 != 3) {
            return 37;
        }
        if (*(unsigned char *)((char *)a0 + 0x1c)) {
            int t32 = *(int *)((char *)a0 + 0x18);
            v12 = getOpenState__Q24FMOD5SoundFP14FMOD_OPENSTATEPUiPb((void *)t32, &tmp2, 0, 0);
            if (v12) {
                return v12;
            }
            if (tmp2) {
                return 0;
            }
            *(unsigned char *)((char *)a0 + 0x1c) = 0;
        } else {
            *(int *)((char *)a0 + 0x18) = 0;
            if (*(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x16c)) {
                tmp1 = *(int *)((char *)v10 + 0x2c);
                int t33 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x20);
                int t34 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x4) + 0x10);
                int t35 = *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x170);
                v12 = (*(int (**)(int, int, int, int *, int))((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x16c))(t33, 6, t34, &tmp1, t35);
                if (v12) {
                    tmp1 = 0;
                    if (v12 != 54) {
                        return v12;
                    }
                }
                int t36 = tmp1;
                *(int *)((char *)a0 + 0x18) = t36;
                if (t36) {
                    v12 = getOpenState__Q24FMOD5SoundFP14FMOD_OPENSTATEPUiPb((void *)t36, &tmp2, 0, 0);
                    if (v12) {
                        return v12;
                    }
                    if (tmp2) {
                        *(unsigned char *)((char *)a0 + 0x1c) = 1;
                        return 54;
                    }
                }
            }
        }
    }
    if (*(int *)((char *)a0 + 0x18) && *(void (**)(int, int, int))((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x16c)) {
        (*(void (**)(int, int, int))((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x16c))(*(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x20), 8, *(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x4) + 0x10));
    }
    *(int *)((char *)v10 + 0x30) = *(int *)((char *)v10 + 0x2c);
    v12 = 0;
    *(int *)((char *)v10 + 0x2c) = -1;
    return v12;
}
#endif

#ifdef NON_MATCHING
// 0x8060BE20, size 0x12C, FMOD::EventSound::unload. Compiles, but does not match the original code.
extern "C" int unload__Q24FMOD10EventSoundFv(void *a0) {
    void *v1;
    v1 = v1 ? v1 : a0;
    int t1 = *(int *)((char *)a0 + 0x18);
    int t2 = stopSound__Q24FMOD10EventSoundFb(a0, true);
    if (t2) {
        return t2;
    }
    if (t1) {
        int t3 = *(int *)((char *)v1 + 0x30);
        void *t4 = *(void **)((char *)*(void **)((char *)a0 + 0xc) + 0x4);
        void *t5 = *(void **)((char *)t4 + 0x1c);
        int t6 = ((xS24_5228 *)t5)[t3].x0;
        if (t6 == 3) {
            void *t7 = *(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc);
            int (*t8)(int, int, int, int, int) = *(int (**)(int, int, int, int, int))((char *)t7 + 0x16c);
            if (t8) {
                t8(*(int *)((char *)t7 + 0x20), 7, *(int *)((char *)t4 + 0x10), t1, *(int *)((char *)t7 + 0x170));
            }
        } else if (!t6 && !((xS24_5228 *)t5)[t3].x8 && ((xS24_5228 *)t5)[t3].x14 && *(void (**)(int, int))((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x16c)) {
            (*(void (**)(int, int))((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x16c))(*(int *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x10) + 0xc) + 0x20), 7);
        }
    }
    int t9 = *(int *)((char *)a0 + 0x20);
    *(int *)((char *)a0 + 0x18) = 0;
    *(unsigned char *)((char *)a0 + 0x1c) = 0;
    if (t9) {
        release__Q24FMOD3DSPFv((void *)t9);
        *(int *)((char *)a0 + 0x20) = 0;
    }
    return 0;
}
#endif

// 0x8060BF50, size 0x29C, TODO: stopSound__Q24FMOD10EventSoundFb
#ifdef NON_MATCHING
// 0x8060C1F0, size 0x120, FMOD::EventSound::createOneshotSounds. Compiles, but does not match the original code.
extern "C" int createOneshotSounds__Q24FMOD10EventSoundFPQ24FMOD13SimpleMemPool(void *self, void *a1) {
    if ((unsigned int)*(int *)((char *)self + 0x78) != (unsigned int)((char *)self + 0x78)) {
        return 0;
    }
    int v1 = 0;
    while (v1 < *(int *)((char *)*(void **)((char *)*(void **)((char *)*(void **)((char *)self + 0xc) + 0x4) + 0xc) + 0x4)) {
        int t1 = alloc__Q24FMOD13SimpleMemPoolFiPCci(a1, 140, "fmod_eventi.cpp", 3434);
        if (t1) {
            initNode__Q24FMOD14LinkedListNodeFv((void *)t1);
            initNode__Q24FMOD14LinkedListNodeFv((void *)(t1 + 120));
            init__Q24FMOD10EventSoundFPQ24FMOD13EventSoundDef((void *)t1, 0);
        }
        if (!t1) {
            return 42;
        } else {
            int t2 = *(int *)((char *)self + 0xc);
            int t3 = init__Q24FMOD10EventSoundFPQ24FMOD13EventSoundDef((void *)t1, (void *)t2);
            if (t3) {
                return t3;
            } else {
                *(int *)*(void **)((char *)self + 0xc) = *(int *)*(void **)((char *)self + 0xc) + 1;
                *(int *)((char *)t1 + 0x10) = *(int *)((char *)self + 0x10);
                *(int *)((char *)t1 + 0x14) = 4;
                if (*(int *)((char *)self + 0x14) & 32) {
                    *(int *)((char *)t1 + 0x14) = *(int *)((char *)t1 + 0x14) | 32;
                }
                *(void **)((char *)t1 + 0x4c) = self;
                addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)t1, ((char *)self + 0x78));
            }
        }
        v1++;
    }
    return 0;
}
#endif

// 0x8060C310, size 0x6C, TODO: isSoundPlaying__Q24FMOD10EventSoundFv
// 0x8060C380, size 0x3C, TODO: clearPending__Q24FMOD10EventSoundFv
// 0x8060C3C0, size 0x2C, FMOD::EventSound::getTopLevelSound
extern "C" int getTopLevelSound__Q24FMOD10EventSoundFv(void *a0) {
    int v1 = *(int *)((char *)a0 + 0x4c);
    if (!v1) {
        return (int)a0;
    }
    while (*(int *)((char *)v1 + 0x4c)) {
        v1 = *(int *)((char *)v1 + 0x4c);
    }
    return v1;
}

// 0x8060C3F0, size 0x30, FMOD::EventSoundDef::constructor
extern "C" void *__ct__Q24FMOD13EventSoundDefFv(void *self) {
    init__Q24FMOD13EventSoundDefFv(self);
    return self;
}

// 0x8060C420, size 0x54, FMOD::EventSoundDef::init
extern "C" int init__Q24FMOD13EventSoundDefFv(void *a0) {
    *(int *)a0 = 0;
    *(int *)((char *)a0 + 0x4) = 0;
    *(int *)((char *)a0 + 0x8) = 0;
    *(float *)((char *)a0 + 0xc) = 0.0f;
    *(float *)((char *)a0 + 0x10) = 0.0f;
    *(float *)((char *)a0 + 0x14) = 1.0f;
    *(float *)((char *)a0 + 0x18) = 0.0f;
    *(float *)((char *)a0 + 0x1c) = 0.0f;
    *(float *)((char *)a0 + 0x20) = -1.0f;
    *(float *)((char *)a0 + 0x24) = 0.0f;
    *(float *)((char *)a0 + 0x28) = 0.0f;
    *(int *)((char *)a0 + 0x2c) = -1;
    *(int *)((char *)a0 + 0x30) = 0;
    *(int *)((char *)a0 + 0x30) |= 34;
    return 0;
}

// 0x8060C480, size 0x74, FMOD::EventSoundDef::release
extern "C" int release__Q24FMOD13EventSoundDefFv(void *self) {
    if (*(int *)((char *)self + 0x8)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x8), "fmod_eventi.cpp", 3615, 0);
    }
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_eventi.cpp", 3618, 0);
    return 0;
}

// 0x8060C500, size 0x58, FMOD::EventReverbI::constructor
extern "C" void *__ct__Q24FMOD12EventReverbIFv(void *self) {
    *(int *)self = (int)__vt__Q24FMOD11EventReverb;
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x4));
    *(int *)self = (int)__vt__Q24FMOD12EventReverbI;
    *(int *)((char *)self + 0x98) = 0;
    *(int *)((char *)self + 0x9c) = 0;
    return self;
}

// 0x8060C560, size 0x40, FMOD::EventReverb::destructor
extern "C" void *__dt__Q24FMOD11EventReverbFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x8060C5A0, size 0xC, FMOD::EventReverbI::init
extern "C" int init__Q24FMOD12EventReverbIFPQ24FMOD6Reverb(void *self, void *a1) {
    *(void **)((char *)self + 0x98) = a1;
    return 0;
}

// 0x8060C5B0, size 0x68, FMOD::EventReverbI::release
extern "C" int release__Q24FMOD12EventReverbIFv(void *self) {
    if (*(int *)((char *)self + 0x98)) {
        release__Q24FMOD6ReverbFv((void *)*(int *)((char *)self + 0x98));
    }
    removeNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x4));
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), self, "fmod_eventi.cpp", 3668, 0);
    return 0;
}

#ifdef NON_MATCHING
// 0x8060C620, size 0x18, FMOD::EventReverbI::setProperties. Compiles, but does not match the original code.
extern "C" void setProperties__Q24FMOD12EventReverbIFPC22FMOD_REVERB_PROPERTIES(void *a0, const FMOD_REVERB_PROPERTIES *a1) {
    if (*(int *)((char *)a0 + 0x98)) {
        setProperties__Q24FMOD6ReverbFPC22FMOD_REVERB_PROPERTIES((void *)*(int *)((char *)a0 + 0x98), a1);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8060C640, size 0x18, FMOD::EventReverbI::getProperties. Compiles, but does not match the original code.
extern "C" void getProperties__Q24FMOD12EventReverbIFP22FMOD_REVERB_PROPERTIES(void *a0, FMOD_REVERB_PROPERTIES *a1) {
    if (*(int *)((char *)a0 + 0x98)) {
        getProperties__Q24FMOD6ReverbFP22FMOD_REVERB_PROPERTIES((void *)*(int *)((char *)a0 + 0x98), a1);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8060C660, size 0x18, FMOD::EventReverbI::set3DAttributes. Compiles, but does not match the original code.
extern "C" void set3DAttributes__Q24FMOD12EventReverbIFPC11FMOD_VECTORff(void *a0, const FMOD_VECTOR *a1, float a2, float a3) {
    if (*(int *)((char *)a0 + 0x98)) {
        set3DAttributes__Q24FMOD6ReverbFPC11FMOD_VECTORff((void *)*(int *)((char *)a0 + 0x98), a1, a2, a3);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8060C680, size 0x18, FMOD::EventReverbI::get3DAttributes. Compiles, but does not match the original code.
extern "C" void get3DAttributes__Q24FMOD12EventReverbIFP11FMOD_VECTORPfPf(void *a0, FMOD_VECTOR *a1, float *a2, float *a3) {
    if (*(int *)((char *)a0 + 0x98)) {
        get3DAttributes__Q24FMOD6ReverbFP11FMOD_VECTORPfPf((void *)*(int *)((char *)a0 + 0x98), a1, a2, a3);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8060C6A0, size 0x18, FMOD::EventReverbI::setActive. Compiles, but does not match the original code.
extern "C" void setActive__Q24FMOD12EventReverbIFb(void *a0, bool a1) {
    if (*(int *)((char *)a0 + 0x98)) {
        setActive__Q24FMOD6ReverbFb((void *)*(int *)((char *)a0 + 0x98), a1);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8060C6C0, size 0x18, FMOD::EventReverbI::getActive. Compiles, but does not match the original code.
extern "C" void getActive__Q24FMOD12EventReverbIFPb(void *a0, bool *a1) {
    if (*(int *)((char *)a0 + 0x98)) {
        getActive__Q24FMOD6ReverbFPb((void *)*(int *)((char *)a0 + 0x98), a1);
        return;
    }
}
#endif

// 0x8060C6E0, size 0xC, FMOD::EventReverbI::setUserData
extern "C" int setUserData__Q24FMOD12EventReverbIFPv(void *self, void *a1) {
    *(void **)((char *)self + 0x9c) = a1;
    return 0;
}

// 0x8060C6F0, size 0x20, FMOD::EventReverbI::getUserData
extern "C" int getUserData__Q24FMOD12EventReverbIFPPv(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x9c);
        return 0;
    }
}

// 0x8060C710, size 0x48, FMOD::EventLayer::constructor
extern "C" void *__ct__Q24FMOD10EventLayerFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x54));
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x60));
    init__Q24FMOD10EventLayerFv(self);
    return self;
}

// 0x8060C760, size 0x5C, FMOD::EventLayer::init
extern "C" int init__Q24FMOD10EventLayerFv(void *self) {
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = -1;
    *(int *)((char *)self + 0x18) = 0;
    *(int *)((char *)self + 0x20) = 0;
    *(int *)((char *)self + 0x24) = 0;
    *(int *)((char *)self + 0x28) = 0;
    *(int *)((char *)self + 0x40) = 0;
    *(int *)((char *)self + 0x30) = 0;
    *(int *)((char *)self + 0x34) = 0;
    *(int *)((char *)self + 0x38) = 0;
    *(int *)((char *)self + 0x3c) = 0;
    *(int *)((char *)self + 0x2c) = 0;
    *(int *)((char *)self + 0x44) = 0;
    *(float *)((char *)self + 0x1c) = 0.0f;
    *(int *)((char *)self + 0x48) = 0;
    *(int *)((char *)self + 0x4c) = 0;
    *(int *)((char *)self + 0x50) = 0;
    return 0;
}

// 0x8060C7C0, size 0xC0, FMOD::EventLayer::release
extern "C" int release__Q24FMOD10EventLayerFv(void *a0) {
    void *t1;
    releaseDSPNetwork__Q24FMOD10EventLayerFv(a0);
    for (void *v1 = *(void **)((char *)a0 + 0x54); v1 != (void *)((char *)a0 + 0x54); v1 = t1) {
        t1 = *(void **)v1;
        removeNode__Q24FMOD14LinkedListNodeFv(v1);
        release__Q24FMOD10EventSoundFv(v1);
    }
    for (void *v2 = *(void **)((char *)a0 + 0x60); v2 != (void *)((char *)a0 + 0x60); v2 = t1) {
        t1 = *(void **)v2;
        removeNode__Q24FMOD14LinkedListNodeFv(v2);
        release__Q24FMOD13EventEnvelopeFv(v2);
    }
    if (!*(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x1a0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_eventi.cpp", 3860, 0);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8060C880, size 0x94, FMOD::EventLayer::dereferenceParentEnvelopes. Compiles, but does not match the original code.
extern "C" int dereferenceParentEnvelopes__Q24FMOD10EventLayerFv(void *self) {
    void *t5;
    void *v1 = self;
    void *v2 = *(void **)((char *)self + 0x60);
    while (v2 != ((char *)self + 0x60)) {
        int t2 = *(int *)((char *)*(void **)((char *)v2 + 0xc) + 0x18);
        void *v5;
        if (t2 == -1) {
            *(int *)((char *)v2 + 0x10) = 0;
            *(int *)((char *)*(void **)((char *)v2 + 0xc) + 0x1c) = 0;
            v5 = *(void **)v2;
        } else {
            void *v3 = *(void **)((char *)v1 + 0x60);
            int v4 = 0;
            while (v3 != ((char *)v1 + 0x60) && v4 < t2) {
                v3 = *(void **)v3;
                v4++;
            }
            if (v3 != ((char *)v1 + 0x60)) {
                *(void **)((char *)v2 + 0x10) = v3;
                *(int *)((char *)*(void **)((char *)v2 + 0xc) + 0x1c) = *(int *)((char *)v3 + 0xc);
                t5 = *(void **)v2;
            } else {
                return 19;
            }
            v5 = t5;
        }
        v2 = v5;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8060C920, size 0x788, FMOD::EventLayer::update. Compiles, but does not match the original code.
extern "C" int update__Q24FMOD10EventLayerFv(void *a0) {
    float tmp4;
    float tmp3;
    float tmp2;
    int tmp1;
    int v5 = 0;
    float v6 = 0.0f;
    int v7 = 0;
    float v8 = v6;
    int v9 = 0;
    if (!(*(int *)((char *)a0 + 0x10) & 2)) {
        return 0;
    }
    float v10 = 1.0f;
    float v11 = 1.0f;
    void *v12 = *(void **)((char *)a0 + 0x60);
    while (v12 != (void *)((char *)a0 + 0x60)) {
        int t2 = *(int *)((char *)v12 + 0xc);
        float t3 = *(float *)((char *)*(void **)((char *)v12 + 0x18) + 0x10);
        int t4 = getValue__Q24FMOD16EventEnvelopeDefFfPf((void *)t2, t3, &tmp4);
        if (t4) {
            return t4;
        }
        int t5 = *(int *)((char *)v12 + 0x14);
        if (t5) {
            if (!*(int *)((char *)v12 + 0x10)) {
                int t6 = *(int *)((char *)*(void **)((char *)v12 + 0xc) + 0x8);
                if (t6 & 1) {
                    if (!(t6 & 2)) {
                        int t7 = setBypass__Q24FMOD3DSPFb((void *)t5, true);
                        if (t7) {
                            return t7;
                        }
                        int t8 = *(int *)((char *)*(void **)((char *)v12 + 0xc) + 0x8);
                        if (t8 & 1) {
                            *(int *)((char *)*(void **)((char *)v12 + 0xc) + 0x8) |= 2;
                        } else {
                            *(int *)((char *)*(void **)((char *)v12 + 0xc) + 0x8) &= -3;
                        }
                    }
                } else if (t6 & 2) {
                    int t9 = setBypass__Q24FMOD3DSPFb((void *)t5, false);
                    if (t9) {
                        return t9;
                    }
                    int t10 = *(int *)((char *)*(void **)((char *)v12 + 0xc) + 0x8);
                    if (t10 & 1) {
                        *(int *)((char *)*(void **)((char *)v12 + 0xc) + 0x8) |= 2;
                    } else {
                        *(int *)((char *)*(void **)((char *)v12 + 0xc) + 0x8) &= -3;
                    }
                }
            }
            if (*(unsigned short *)((char *)v12 + 0x1c) & 1 && *(int *)((char *)*(void **)((char *)v12 + 0xc) + 0x8) & 4) {
                getType__Q24FMOD3DSPFP13FMOD_DSP_TYPE((void *)*(int *)((char *)v12 + 0x14), &tmp1);
                if (tmp1 == 18 && *(int *)((char *)*(void **)((char *)v12 + 0xc) + 0x14) > 12) {
                    *(unsigned short *)((char *)v12 + 0x1c) &= 65534;
                } else {
                    int t11 = *(int *)((char *)v12 + 0x14);
                    int t12 = *(int *)((char *)*(void **)((char *)v12 + 0xc) + 0x14);
                    int t13 = getParameterInfo__Q24FMOD3DSPFiPcPcPciPfPf((void *)t11, t12, 0, 0, 0, 0, &tmp3, &tmp2);
                    if (t13) {
                        return t13;
                    }
                    void *t14 = *(void **)((char *)v12 + 0xc);
                    int v13 = 0;
                    float v14;
                    if (*(int *)((char *)t14 + 0x30) == 1) {
                        int t15 = tmp1;
                        if (t15 == 5) {
                            if (!*(int *)((char *)t14 + 0x14)) {
                                float t16 = tmp3;
                                double t17 = log(t16);
                                float t18 = tmp2;
                                float t19 = (float)t17;
                                double t20 = log(t18);
                                float t21 = tmp3;
                                float t22 = (float)t20;
                                double t23 = log(t21);
                                float t24 = (float)t23 + tmp4 * (t22 - t19);
                                double t25 = exp(t24);
                                float t26 = (float)t25;
                                v13 = 1;
                                v14 = t26;
                            } else {
                                v14 = 0.0f;
                            }
                        } else {
                            float v15;
                            if (t15 == 3) {
                                if (!*(int *)((char *)t14 + 0x14)) {
                                    float t27 = tmp3;
                                    double t28 = log(t27);
                                    float t29 = tmp2;
                                    float t30 = (float)t28;
                                    double t31 = log(t29);
                                    float t32 = tmp3;
                                    float t33 = (float)t31;
                                    double t34 = log(t32);
                                    float t35 = (float)t34 + tmp4 * (t33 - t30);
                                    double t36 = exp(t35);
                                    float t37 = (float)t36;
                                    v13 = 1;
                                    v15 = t37;
                                } else {
                                    v15 = 0.0f;
                                }
                            } else {
                                float v16;
                                if (t15 == 4) {
                                    if (!*(int *)((char *)t14 + 0x14)) {
                                        float t38 = tmp3;
                                        double t39 = log(t38);
                                        float t40 = tmp2;
                                        float t41 = (float)t39;
                                        double t42 = log(t40);
                                        float t43 = tmp3;
                                        float t44 = (float)t42;
                                        double t45 = log(t43);
                                        float t46 = (float)t45 + tmp4 * (t44 - t41);
                                        double t47 = exp(t46);
                                        float t48 = (float)t47;
                                        v13 = 1;
                                        v16 = t48;
                                    } else {
                                        v16 = 0.0f;
                                    }
                                } else {
                                    float v17;
                                    if (t15 == 19) {
                                        if (!*(int *)((char *)t14 + 0x14)) {
                                            float t49 = tmp3;
                                            double t50 = log(t49);
                                            float t51 = tmp2;
                                            float t52 = (float)t50;
                                            double t53 = log(t51);
                                            float t54 = tmp3;
                                            float t55 = (float)t53;
                                            double t56 = log(t54);
                                            float t57 = (float)t56 + tmp4 * (t55 - t52);
                                            double t58 = exp(t57);
                                            float t59 = (float)t58;
                                            v13 = 1;
                                            v17 = t59;
                                        } else {
                                            v17 = 0.0f;
                                        }
                                    } else {
                                        float v18;
                                        if (t15 == 10) {
                                            if (!*(int *)((char *)t14 + 0x14)) {
                                                float t60 = tmp3;
                                                double t61 = log(t60);
                                                float t62 = tmp2;
                                                float t63 = (float)t61;
                                                double t64 = log(t62);
                                                float t65 = tmp3;
                                                float t66 = (float)t64;
                                                double t67 = log(t65);
                                                float t68 = (float)t67 + tmp4 * (t66 - t63);
                                                double t69 = exp(t68);
                                                float t70 = (float)t69;
                                                v13 = 1;
                                                v18 = t70;
                                            } else {
                                                v18 = 0.0f;
                                            }
                                        } else {
                                            float v19;
                                            if (t15 == 18) {
                                                int t71 = *(int *)((char *)t14 + 0x14);
                                                if (t71 == 12) {
                                                    float t72 = tmp3;
                                                    double t73 = log(t72);
                                                    float t74 = tmp2;
                                                    float t75 = (float)t73;
                                                    double t76 = log(t74);
                                                    float t77 = tmp3;
                                                    float t78 = (float)t76;
                                                    double t79 = log(t77);
                                                    float t80 = (float)t79 + tmp4 * (t78 - t75);
                                                    double t81 = exp(t80);
                                                    float t82 = (float)t81;
                                                    v13 = 1;
                                                    v19 = t82;
                                                } else if (t71 == 14) {
                                                    float t83 = tmp3;
                                                    double t84 = log(t83);
                                                    float t85 = tmp2;
                                                    float t86 = (float)t84;
                                                    double t87 = log(t85);
                                                    float t88 = tmp3;
                                                    float t89 = (float)t87;
                                                    double t90 = log(t88);
                                                    float t91 = (float)t90 + tmp4 * (t89 - t86);
                                                    double t92 = exp(t91);
                                                    float t93 = (float)t92;
                                                    v13 = 1;
                                                    v19 = t93;
                                                } else {
                                                    v19 = 0.0f;
                                                }
                                            } else {
                                                int t94 = *(int *)((char *)t14 + 0x8);
                                                float v20;
                                                if (t94 & 64) {
                                                    if (!*(int *)((char *)t14 + 0x14)) {
                                                        float t95 = 5.020597f * tmp4;
                                                        double t96 = exp(t95);
                                                        v13 = 1;
                                                        float t97 = 0.39866656f * ((float)t96 - 1.0f);
                                                        v20 = t97;
                                                    } else {
                                                        v20 = 0.0f;
                                                    }
                                                } else {
                                                    float v21;
                                                    if (t94 & 4096 && !*(int *)((char *)t14 + 0x14)) {
                                                        float t98 = 5.786521f * tmp4;
                                                        double t99 = exp(t98);
                                                        v13 = 1;
                                                        float t100 = 0.30780852f * ((float)t99 - 1.0f);
                                                        v21 = t100;
                                                    } else {
                                                        v21 = 0.0f;
                                                    }
                                                    v20 = v21;
                                                }
                                                v19 = v20;
                                            }
                                            v18 = v19;
                                        }
                                        v17 = v18;
                                    }
                                    v16 = v17;
                                }
                                v15 = v16;
                            }
                            v14 = v15;
                        }
                    } else {
                        v14 = 0.0f;
                    }
                    if (!v13) {
                        v14 = tmp3 + tmp4 * (tmp2 - tmp3);
                    }
                    int t101 = *(int *)((char *)v12 + 0x14);
                    int t102 = *(int *)((char *)t14 + 0x14);
                    int t103 = setParameter__Q24FMOD3DSPFif((void *)t101, t102, v14);
                    if (t103) {
                        return t103;
                    }
                    *(unsigned short *)((char *)v12 + 0x1c) &= 65534;
                }
            }
        } else {
            void *t104 = *(void **)((char *)v12 + 0xc);
            int t105 = *(int *)((char *)t104 + 0x8);
            if (!(t105 & 1)) {
                if (t105 & 4096) {
                    float t106 = 5.786521f * tmp4;
                    double t107 = exp(t106);
                    *(float *)((char *)a0 + 0x1c) = 0.30780852f * ((float)t107 - 1.0f);
                } else if (t105 & 8) {
                    float t108 = v10 * tmp4;
                    if (*(unsigned short *)((char *)v12 + 0x1c) & 1) {
                        *(unsigned short *)((char *)v12 + 0x1c) &= 65534;
                        v7 = 1;
                    }
                    v10 = t108;
                } else if (t105 & 16) {
                    float t109 = 8.0f * tmp4 - 4.0f;
                    double t110 = pow(2.0, t109);
                    float t111 = v11 * (float)t110;
                    if (*(unsigned short *)((char *)v12 + 0x1c) & 1) {
                        *(unsigned short *)((char *)v12 + 0x1c) &= 65534;
                        v5 = 1;
                    }
                    v11 = t111;
                } else if (t105 & 8192) {
                    if (!*(int *)((char *)t104 + 0x14)) {
                        v6 = tmp4;
                        v9 = 1;
                    } else if (*(int *)((char *)t104 + 0x14) == 1) {
                        v8 = tmp4;
                        v9 = 1;
                    }
                }
            }
        }
        v12 = *(void **)v12;
    }
    if (*(int *)((char *)a0 + 0x10) & 4) {
        if (v7) {
            int t112 = *(int *)((char *)a0 + 0x4c);
            int t113 = setVolume__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t112, v10);
            if (t113) {
                return t113;
            }
        }
        if (v5) {
            int t114 = *(int *)((char *)a0 + 0x4c);
            int t115 = setPitch__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t114, v11);
            if (t115) {
                return t115;
            }
        }
    }
    if (v9) {
        int t116 = *(int *)((char *)a0 + 0x4c);
        int t117 = set3DOcclusion__Q24FMOD12ChannelGroupFff((FMOD::ChannelGroup *)t116, v6, v8);
        if (t117) {
            return t117;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8060D0B0, size 0x50, FMOD::EventLayer::otherSoundsPlaying. Compiles, but does not match the original code.
extern "C" int otherSoundsPlaying__Q24FMOD10EventLayerFPQ24FMOD10EventSound(void *self, void *a1) {
    if (!*(int *)((char *)self + 0x18)) {
        return 0;
    }
    if (*(int *)((char *)self + 0x18) != 1) {
        return 1;
    }
    return isSoundPlaying__Q24FMOD10EventSoundFv() == 0;
}
#endif

// 0x8060D100, size 0x700, TODO: createDSPNetwork__Q24FMOD10EventLayerFPQ24FMOD12ChannelGroup
// 0x8060D800, size 0xB4, FMOD::EventLayer::releaseDSPNetwork
extern "C" int releaseDSPNetwork__Q24FMOD10EventLayerFv(void *a0) {
    int *t1 = (int *)((char *)a0 + 0x4c);
    if (!*t1) {
        return 0;
    }
    void *v1 = *(void **)((char *)a0 + 0x60);
    for (char *t2 = (char *)a0; v1 != (void *)(t2 + 0x60); v1 = *(void **)v1) {
        int *t4 = (int *)((char *)v1 + 0x14);
        if (*t4 && !*(int *)((char *)v1 + 0x10)) {
            int t3 = release__Q24FMOD3DSPFv((void *)*t4);
            if (t3) {
                return t3;
            }
        }
        *t4 = 0;
    }
    if (*t1) {
        int t5 = release__Q24FMOD12ChannelGroupFv((FMOD::ChannelGroup *)*t1);
        if (t5) {
            return t5;
        }
        *t1 = 0;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8060D8C0, size 0x4F0, FMOD::EventLayer::startEffects. Compiles, but does not match the original code.
extern "C" int startEffects__Q24FMOD10EventLayerFb(void *a0, bool a1) {
    float tmp4;
    float tmp3;
    float tmp2;
    int tmp1;
    if (*(int *)((char *)a0 + 0x10) & 8) {
        return 0;
    }
    void *v5 = *(void **)((char *)a0 + 0x60);
    while (v5 != (void *)((char *)a0 + 0x60)) {
        if (a1 && *(int *)((char *)v5 + 0x14)) {
            getType__Q24FMOD3DSPFP13FMOD_DSP_TYPE((void *)*(int *)((char *)v5 + 0x14), &tmp1);
            if (tmp1 != 18 || *(int *)((char *)*(void **)((char *)v5 + 0xc) + 0x14) <= 12) {
                int t2 = *(int *)((char *)v5 + 0xc);
                float t3 = *(float *)((char *)*(void **)((char *)v5 + 0x18) + 0x10);
                int t4 = getValue__Q24FMOD16EventEnvelopeDefFfPf((void *)t2, t3, &tmp2);
                if (t4) {
                    return t4;
                }
                int t5 = *(int *)((char *)v5 + 0x14);
                int t6 = *(int *)((char *)*(void **)((char *)v5 + 0xc) + 0x14);
                int t7 = getParameterInfo__Q24FMOD3DSPFiPcPcPciPfPf((void *)t5, t6, 0, 0, 0, 0, &tmp4, &tmp3);
                if (t7) {
                    return t7;
                }
                void *t8 = *(void **)((char *)v5 + 0xc);
                int v6 = 0;
                float v7;
                if (*(int *)((char *)t8 + 0x30) == 1) {
                    int t9 = tmp1;
                    if (t9 == 5) {
                        if (!*(int *)((char *)t8 + 0x14)) {
                            float t10 = tmp4;
                            double t11 = log(t10);
                            float t12 = tmp3;
                            float t13 = (float)t11;
                            double t14 = log(t12);
                            float t15 = tmp4;
                            float t16 = (float)t14;
                            double t17 = log(t15);
                            float t18 = (float)t17 + tmp2 * (t16 - t13);
                            double t19 = exp(t18);
                            float t20 = (float)t19;
                            v6 = 1;
                            v7 = t20;
                        } else {
                            v7 = 0.0f;
                        }
                    } else {
                        float v8;
                        if (t9 == 3) {
                            if (!*(int *)((char *)t8 + 0x14)) {
                                float t21 = tmp4;
                                double t22 = log(t21);
                                float t23 = tmp3;
                                float t24 = (float)t22;
                                double t25 = log(t23);
                                float t26 = tmp4;
                                float t27 = (float)t25;
                                double t28 = log(t26);
                                float t29 = (float)t28 + tmp2 * (t27 - t24);
                                double t30 = exp(t29);
                                float t31 = (float)t30;
                                v6 = 1;
                                v8 = t31;
                            } else {
                                v8 = 0.0f;
                            }
                        } else {
                            float v9;
                            if (t9 == 4) {
                                if (!*(int *)((char *)t8 + 0x14)) {
                                    float t32 = tmp4;
                                    double t33 = log(t32);
                                    float t34 = tmp3;
                                    float t35 = (float)t33;
                                    double t36 = log(t34);
                                    float t37 = tmp4;
                                    float t38 = (float)t36;
                                    double t39 = log(t37);
                                    float t40 = (float)t39 + tmp2 * (t38 - t35);
                                    double t41 = exp(t40);
                                    float t42 = (float)t41;
                                    v6 = 1;
                                    v9 = t42;
                                } else {
                                    v9 = 0.0f;
                                }
                            } else {
                                float v10;
                                if (t9 == 19) {
                                    if (!*(int *)((char *)t8 + 0x14)) {
                                        float t43 = tmp4;
                                        double t44 = log(t43);
                                        float t45 = tmp3;
                                        float t46 = (float)t44;
                                        double t47 = log(t45);
                                        float t48 = tmp4;
                                        float t49 = (float)t47;
                                        double t50 = log(t48);
                                        float t51 = (float)t50 + tmp2 * (t49 - t46);
                                        double t52 = exp(t51);
                                        float t53 = (float)t52;
                                        v6 = 1;
                                        v10 = t53;
                                    } else {
                                        v10 = 0.0f;
                                    }
                                } else {
                                    float v11;
                                    if (t9 == 10) {
                                        if (!*(int *)((char *)t8 + 0x14)) {
                                            float t54 = tmp4;
                                            double t55 = log(t54);
                                            float t56 = tmp3;
                                            float t57 = (float)t55;
                                            double t58 = log(t56);
                                            float t59 = tmp4;
                                            float t60 = (float)t58;
                                            double t61 = log(t59);
                                            float t62 = (float)t61 + tmp2 * (t60 - t57);
                                            double t63 = exp(t62);
                                            float t64 = (float)t63;
                                            v6 = 1;
                                            v11 = t64;
                                        } else {
                                            v11 = 0.0f;
                                        }
                                    } else {
                                        float v12;
                                        if (t9 == 18) {
                                            int t65 = *(int *)((char *)t8 + 0x14);
                                            if (t65 == 12) {
                                                float t66 = tmp4;
                                                double t67 = log(t66);
                                                float t68 = tmp3;
                                                float t69 = (float)t67;
                                                double t70 = log(t68);
                                                float t71 = tmp4;
                                                float t72 = (float)t70;
                                                double t73 = log(t71);
                                                float t74 = (float)t73 + tmp2 * (t72 - t69);
                                                double t75 = exp(t74);
                                                float t76 = (float)t75;
                                                v6 = 1;
                                                v12 = t76;
                                            } else if (t65 == 14) {
                                                float t77 = tmp4;
                                                double t78 = log(t77);
                                                float t79 = tmp3;
                                                float t80 = (float)t78;
                                                double t81 = log(t79);
                                                float t82 = tmp4;
                                                float t83 = (float)t81;
                                                double t84 = log(t82);
                                                float t85 = (float)t84 + tmp2 * (t83 - t80);
                                                double t86 = exp(t85);
                                                float t87 = (float)t86;
                                                v6 = 1;
                                                v12 = t87;
                                            } else {
                                                v12 = 0.0f;
                                            }
                                        } else {
                                            int t88 = *(int *)((char *)t8 + 0x8);
                                            float v13;
                                            if (t88 & 64) {
                                                if (!*(int *)((char *)t8 + 0x14)) {
                                                    float t89 = 5.020597f * tmp2;
                                                    double t90 = exp(t89);
                                                    v6 = 1;
                                                    float t91 = 0.39866656f * ((float)t90 - 1.0f);
                                                    v13 = t91;
                                                } else {
                                                    v13 = 0.0f;
                                                }
                                            } else {
                                                float v14;
                                                if (t88 & 4096 && !*(int *)((char *)t8 + 0x14)) {
                                                    float t92 = 5.786521f * tmp2;
                                                    double t93 = exp(t92);
                                                    v6 = 1;
                                                    float t94 = 0.30780852f * ((float)t93 - 1.0f);
                                                    v14 = t94;
                                                } else {
                                                    v14 = 0.0f;
                                                }
                                                v13 = v14;
                                            }
                                            v12 = v13;
                                        }
                                        v11 = v12;
                                    }
                                    v10 = v11;
                                }
                                v9 = v10;
                            }
                            v8 = v9;
                        }
                        v7 = v8;
                    }
                } else {
                    v7 = 0.0f;
                }
                if (!v6) {
                    v7 = tmp4 + tmp2 * (tmp3 - tmp4);
                }
                int t95 = *(int *)((char *)v5 + 0x14);
                int t96 = *(int *)((char *)t8 + 0x14);
                int t97 = setParameter__Q24FMOD3DSPFif((void *)t95, t96, v7);
                if (t97) {
                    return t97;
                }
                if (!*(int *)((char *)*(void **)((char *)v5 + 0xc) + 0x14) && *(int *)((char *)v5 + 0x14)) {
                    int t98 = setActive__Q24FMOD3DSPFb((void *)*(int *)((char *)v5 + 0x14), a1);
                    if (t98) {
                        return t98;
                    }
                }
            }
        } else if (!*(int *)((char *)*(void **)((char *)v5 + 0xc) + 0x14) && *(int *)((char *)v5 + 0x14)) {
            int t99 = setActive__Q24FMOD3DSPFb((void *)*(int *)((char *)v5 + 0x14), a1);
            if (t99) {
                return t99;
            }
        }
        v5 = *(void **)v5;
    }
    return 0;
}
#endif

// 0x8060DDB0, size 0x6C, FMOD::EventI::constructor
extern "C" void *__ct__Q24FMOD6EventIFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    *(int *)((char *)self + 0x1a4) = (int)__vt__Q24FMOD6EventI;
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x24));
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x30));
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x144));
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x150));
    initNode__Q24FMOD14LinkedListNodeFv(((char *)self + 0x15c));
    init__Q24FMOD6EventIFv(self);
    return self;
}

// 0x8060DE20, size 0x194, FMOD::EventI::init
extern "C" int init__Q24FMOD6EventIFv(void *self) {
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(int *)((char *)self + 0x18) = 0;
    *(int *)((char *)self + 0x1c) = 0;
    *(int *)((char *)self + 0x20) = 0;
    *(int *)((char *)self + 0x3c) = 0;
    *(int *)((char *)self + 0x40) = 0;
    *(int *)((char *)self + 0x44) = 0;
    *(int *)((char *)self + 0x48) = 0;
    *(int *)((char *)self + 0x4c) = 0;
    *(int *)((char *)self + 0x50) = 0;
    *(float *)((char *)self + 0x54) = 1.0f;
    *(float *)((char *)self + 0x58) = 1.0f;
    *(float *)((char *)self + 0x5c) = 0.0f;
    *(float *)((char *)self + 0x60) = 0.0f;
    *(float *)((char *)self + 0x64) = 0.0f;
    *(int *)((char *)self + 0x68) = 128;
    *(int *)((char *)self + 0xac) = 0;
    *(int *)((char *)self + 0x90) = 0;
    *(float *)((char *)self + 0xb0) = 1.0f;
    *(float *)((char *)self + 0xb4) = 10000.0f;
    *(float *)((char *)self + 0xb8) = 360.0f;
    *(float *)((char *)self + 0xbc) = 360.0f;
    *(float *)((char *)self + 0xc0) = 1.0f;
    *(float *)((char *)self + 0xc4) = 1.0f;
    *(float *)((char *)self + 0xe8) = 0.0f;
    *(float *)((char *)self + 0xec) = 0.0f;
    *(int *)((char *)self + 0xf0) = 0;
    *(float *)((char *)self + 0xf4) = 0.0f;
    *(float *)((char *)self + 0xf8) = 0.0f;
    *(float *)((char *)self + 0x118) = 0.0f;
    *(float *)((char *)self + 0x11c) = 1.0f;
    *(float *)((char *)self + 0x120) = 0.0f;
    *(float *)((char *)self + 0x124) = 1.0f;
    *(float *)((char *)self + 0x128) = 0.0f;
    *(float *)((char *)self + 0x12c) = 1.0f;
    *(int *)((char *)self + 0x100) = 0;
    *(int *)((char *)self + 0x104) = 0;
    *(int *)((char *)self + 0x108) = 0;
    *(int *)((char *)self + 0x10c) = 0;
    *(int *)((char *)self + 0x110) = 0;
    *(int *)((char *)self + 0x114) = 0;
    *(float *)((char *)self + 0x6c) = 0.0f;
    *(float *)((char *)self + 0x70) = 0.0f;
    *(float *)((char *)self + 0x74) = 0.0f;
    *(float *)((char *)self + 0x78) = 0.0f;
    *(float *)((char *)self + 0x7c) = 0.0f;
    *(float *)((char *)self + 0x80) = 0.0f;
    *(float *)((char *)self + 0x94) = 0.0f;
    *(float *)((char *)self + 0x98) = 0.0f;
    *(float *)((char *)self + 0x9c) = 0.0f;
    *(float *)((char *)self + 0xa0) = 0.0f;
    *(float *)((char *)self + 0xa4) = 0.0f;
    *(float *)((char *)self + 0xa8) = 1.0f;
    memcpy(((char *)self + 0xc8), DEFAULT_SPEAKERLEVELS, 32);
    *(int *)((char *)self + 0x130) = 0;
    *(int *)((char *)self + 0x134) = 0;
    *(unsigned short *)((char *)self + 0x138) = 0;
    *(unsigned short *)((char *)self + 0x13a) = 0;
    *(unsigned short *)((char *)self + 0x13c) = 0;
    *(unsigned short *)((char *)self + 0x13e) = 0;
    *(int *)((char *)self + 0x140) = 0;
    *(int *)((char *)self + 0x168) = 0;
    *(int *)((char *)self + 0x16c) = 0;
    *(int *)((char *)self + 0x170) = 0;
    *(int *)((char *)self + 0x174) = 0;
    *(int *)((char *)self + 0x178) = 0;
    *(int *)((char *)self + 0x17c) = 0;
    *(int *)((char *)self + 0x184) = 0;
    *(int *)((char *)self + 0x180) = 0;
    *(int *)((char *)self + 0x188) = 0;
    *(int *)((char *)self + 0x18c) = 0;
    *(int *)((char *)self + 0x190) = 0;
    *(int *)((char *)self + 0x194) = 0;
    *(int *)((char *)self + 0x1a0) = 0;
    *(int *)((char *)self + 0x19c) = 0;
    *(int *)((char *)self + 0x198) = 0;
    return 0;
}

// 0x8060DFC0, size 0x344, FMOD::EventI::release
extern "C" int release__Q24FMOD6EventIFb(void *a0, bool a1) {
    if (*(int *)((char *)a0 + 0x130) & 0x2000000) {
        return 0;
    }
    int *t3 = (int *)((char *)a0 + 0x130);
    *t3 |= 0x2000000;
    ((VObj_1A4_1_E8EA *)a0)->f1(1);
    int t1 = releaseDSPNetwork__Q24FMOD6EventIFv(a0);
    if (t1) {
        *t3 &= 0xfdffffff;
        return t1;
    }
    void **t8 = (void **)((char *)a0 + 0x18);
    if (*t8) {
        if (*(int *)((char *)*t8 + 0x17c)) {
            for (int v1 = 0; v1 < *(int *)((char *)*t8 + 0x178); v1++) {
                int t2 = (*(int **)((char *)*t8 + 0x17c))[v1];
                if (*(int *)((char *)t2 + 0xc) & 128) {
                    if (*t3 & 0x10000) {
                        int t4 = releaseStreamInstances__Q24FMOD9SoundBankFib((void *)t2, (unsigned short)(*(int **)((char *)*t8 + 0x184))[v1] + ((unsigned int)(*(int **)((char *)*t8 + 0x184))[v1] >> 16), a1);
                        if (t4) {
                            *t3 &= 0xfdffffff;
                            return t4;
                        }
                    }
                }
            }
        }
    }
    *t3 &= 0xfffeffff;
    if (*(int *)((char *)a0 + 0x10)) {
        for (int v2 = 0; v2 < *(int *)((char *)a0 + 0xc); v2++) {
            if ((*(int **)((char *)a0 + 0x10))[v2]) {
                (*(int **)((char *)a0 + 0x10))[v2] = *(int *)((char *)(*(int **)((char *)a0 + 0x10))[v2] + 0x18) = 0;
            }
        }
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x10), "fmod_eventi.cpp", 4932, 0);
    }
    void *v3 = *(void **)((char *)a0 + 0x144);
    while (v3 != (void *)((char *)a0 + 0x144)) {
        void *t5 = *(void **)v3;
        removeNode__Q24FMOD14LinkedListNodeFv(v3);
        release__Q24FMOD10EventLayerFv(v3);
        v3 = t5;
    }
    void *v4 = *(void **)((char *)a0 + 0x150);
    while (v4 != (void *)((char *)a0 + 0x150)) {
        void *t6 = *(void **)v4;
        removeNode__Q24FMOD14LinkedListNodeFv(v4);
        release__Q24FMOD15EventParameterIFv(v4);
        v4 = t6;
    }
    void *v5 = *(void **)((char *)a0 + 0x15c);
    while (v5 != (void *)((char *)a0 + 0x15c)) {
        void *t7 = *(void **)v5;
        removeNode__Q24FMOD14LinkedListNodeFv(v5);
        release__Q24FMOD12UserPropertyFv(v5);
        v5 = t7;
    }
    int *t9 = (int *)((char *)a0 + 0x17c);
    removeNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x30));
    if (*t9) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*t9, "fmod_eventi.cpp", 4975, 0);
    }
    if (*(int *)((char *)a0 + 0x194)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x194), "fmod_eventi.cpp", 4980, 0);
    }
    if (*(int *)((char *)a0 + 0x4c) && !*(int *)((char *)a0 + 0x1a0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0x4c), "fmod_eventi.cpp", 4989, 0);
    }
    if (*(int *)((char *)a0 + 0x18)) {
        releaseInstance__Q24FMOD6EventIFPQ24FMOD6EventI((void *)*(int *)((char *)a0 + 0x18), a0);
    }
    if (*(int *)((char *)a0 + 0xf0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)a0 + 0xf0), "fmod_eventi.cpp", 5002, 0);
    }
    if (*(void **)((char *)g_eventsystemi__4FMOD + 0x40) && !*(int *)((char *)a0 + 0x18)) {
        (*(int **)((char *)g_eventsystemi__4FMOD + 0x40))[*(int *)((char *)a0 + 0x40)] = 0;
    }
    removeNode__Q24FMOD14LinkedListNodeFv(a0);
    if (*(int *)((char *)a0 + 0x1a0)) {
        release__Q24FMOD13SimpleMemPoolFv((void *)*(int *)((char *)a0 + 0x1a0));
    } else {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a0, "fmod_eventi.cpp", 5022, 0);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8060E310, size 0x44, FMOD::EventI::releaseInstance. Compiles, but does not match the original code.
extern "C" int releaseInstance__Q24FMOD6EventIFPQ24FMOD6EventI(void *a0, void *a1) {
    int i;
    for (i = 0; i < *(int *)((char *)a0 + 0xc); i++) {
        int t1 = *(int *)((char *)a0 + 0x10);
        if ((unsigned int)((int *)t1)[i] == (unsigned int)a1) {
            ((int *)t1)[i] = 0;
            return 0;
        }
    }
    return 37;
}
#endif

#ifdef NON_MATCHING
// 0x8060E360, size 0xAC, FMOD::EventI::setNumInstances. Compiles, but does not match the original code.
extern "C" int setNumInstances__Q24FMOD6EventIFi(void *self, int a1) {
    if (a1 >= 256) {
        a1 = 255;
    }
    if (*(int *)((char *)self + 0x10)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x10), "fmod_eventi.cpp", 5062, 0);
        *(int *)((char *)self + 0x10) = 0;
    }
    int t1 = a1 << 2;
    int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t3 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t2, t1, "fmod_eventi.cpp", 5066, 0);
    *(int *)((char *)self + 0x10) = t3;
    if (!t3) {
        return 42;
    }
    *(int *)((char *)self + 0xc) = a1;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8060E410, size 0x17C, FMOD::EventI::createStreams. Compiles, but does not match the original code.
extern "C" int createStreams__Q24FMOD6EventIFUi(void *a0, unsigned int a1) {
    if (*(int *)((char *)a0 + 0xc)) {
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xc); v1++) {
            int t1 = (*(int **)((char *)a0 + 0x10))[v1];
            int t2 = createStreams__Q24FMOD6EventIFUi((void *)t1, a1);
            if (t2) {
                return t2;
            }
        }
        *(int *)((char *)a0 + 0x130) |= 0x10000;
        return 0;
    }
    if (*(int *)((char *)a0 + 0x130) & 0x10000) {
        return 0;
    }
    for (int v2 = 0; v2 < *(int *)((char *)*(void **)((char *)a0 + 0x18) + 0x178); v2++) {
        int t3 = (*(int **)((char *)*(void **)((char *)a0 + 0x18) + 0x17c))[v2];
        if (*(int *)((char *)t3 + 0xc) & 128) {
            unsigned short t4 = (unsigned short)(*(int **)((char *)*(void **)((char *)a0 + 0x18) + 0x184))[v2];
            unsigned int t5 = t4 + ((unsigned int)(*(int **)((char *)*(void **)((char *)a0 + 0x18) + 0x184))[v2] >> 16);
            for (int v3 = 0; v3 < (int)t5; v3++) {
                int t6 = *(int *)((char *)a0 + 0xac);
                int v4 = 0;
                if (v3 < t4 || *(int *)((char *)a0 + 0x130) & 32768) {
                    v4 = 1;
                }
                int v5 = 32;
                if (v4) {
                    v5 = 64;
                }
                int t7 = t6 | v5;
                if (a1 & 2) {
                    return 24;
                }
                int t8 = *(int *)((char *)a0 + 0x3c);
                int t9 = createStreamInstance__Q24FMOD9SoundBankFUiUiPQ24FMOD6EventIPQ24FMOD11EventGroupI((void *)t3, t7, a1, a0, (void *)t8);
                if (t9) {
                    return t9;
                }
            }
        }
    }
    *(int *)((char *)a0 + 0x130) |= 0x10000;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8060E590, size 0x26C, FMOD::EventI::getInfo. Compiles, but does not match the original code.
extern "C" int getInfo__Q24FMOD6EventIFPiPPcP15FMOD_EVENT_INFO(void *a0, int *a1, char **a2, void *a3) {
    int t1;
    void *v2;
    int v3;
    void *v4;
    int v5;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    int t8;
    int t9;
    int t10;
    int t11;
    int t12;
    int v6;
    int v7;
    int v8;
    int t13;
    int v9;
    int v10;
    int t14;
    t1 = *(int *)((char *)a0 + 0x18);
    if (t1) {
        v2 = (void *)(t1);
    } else {
        v2 = (void *)a0;
    }
    if (a1) {
        v3 = 0;
        v4 = *(void **)((char *)*(void **)((char *)a0 + 0x3c) + 0x30);
        while (v4 != (void *)((char *)*(void **)((char *)a0 + 0x3c) + 0x30)) {
            if ((unsigned int)v4 == (unsigned int)v2) {
                v5 = v3;
                goto lab10_1;
            }
            v3++;
            v4 = *(void **)v4;
        }
        v5 = -1;
        lab10_1:;
        *a1 = v5;
    }
    if (a2) {
        *a2 = (char *)*(int *)((char *)v2 + 0x4c);
    }
    if (a3) {
        t2 = getMemoryUsed__Q24FMOD6EventIFPi(a0, (int *)a3);
        if (t2) {
            return t2;
        }
        t3 = getLengthMs__Q24FMOD6EventIFPi(a0, (int *)((char *)a3 + 0x8));
        if (t3) {
            return t3;
        }
        t4 = getChannelsPlaying__Q24FMOD6EventIFPi(a0, (int *)((char *)a3 + 0xc));
        if (t4) {
            return t4;
        }
        t5 = getInstancesActive__Q24FMOD6EventIFPi(a0, (int *)((char *)a3 + 0x10));
        if (t5) {
            return t5;
        }
        if (*(int *)((char *)g_eventsystemi__4FMOD + 0xa8) & 1) {
            *(int *)((char *)a3 + 0x14) = *(int *)((char *)v2 + 0x194);
        } else {
            *(int *)((char *)a3 + 0x14) = *(int *)((char *)v2 + 0x180);
        }
        unsigned int tmp1;
        t6 = FMOD_OS_Time_GetMs__FPUi(&tmp1);
        if (t6) {
            return t6;
        }
        t7 = *(int *)((char *)a0 + 0x110);
        *(int *)((char *)a3 + 0x4) = t7;
        t8 = *(int *)((char *)a0 + 0x130);
        if (t8 & 4096 && !(t8 & 8192)) {
            t9 = gGlobal__4FMOD;
            t10 = *(int *)((char *)t9 + 0x18);
            if (t10) {
                *(int *)((char *)a3 + 0x4) = tmp1 - t10 + (t7 + (*(int *)((char *)t9 + 0x10) - *(int *)((char *)a0 + 0x108)));
            } else {
                *(int *)((char *)a3 + 0x4) = 0;
            }
        }
        *(int *)((char *)a3 + 0x4) += (int)(0.5f + 1000.0f * *(float *)((char *)a0 + 0x120));
        *(int *)((char *)a3 + 0x1c) = *(int *)((char *)a0 + 0x40);
        *(int *)((char *)a3 + 0x18) = *(int *)((char *)a0 + 0x44);
        if (*(int *)((char *)a0 + 0x18)) {
            t11 = getAudibility__Q24FMOD6EventIFPf(a0, (float *)((char *)a3 + 0x20));
            if (t11) {
                return t11;
            }
        } else {
            t12 = estimateAudibility__Q24FMOD6EventIFPf(a0, (float *)((char *)a3 + 0x20));
            if (t12) {
                return t12;
            }
        }
        v6 = 0;
        v7 = 0;
        for (v8 = 0; v8 < *(int *)((char *)v2 + 0xc); v8++) {
            t13 = (*(int **)((char *)v2 + 0x10))[v8];
            if (t13) {
                t14 = *(int *)((char *)a3 + 0x28);
                if (t14 && v7 < *(int *)((char *)a3 + 0x24)) {
                    *(int *)((char *)t14 + v6) = *(int *)((char *)t13 + 0x20);
                }
                v9 = v6 + 4;
                v10 = v7 + 1;
            } else {
                v9 = v6;
                v10 = v7;
            }
            v6 = v9;
            v7 = v10;
        }
        *(int *)((char *)a3 + 0x24) = v7;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8060E800, size 0x3A0, FMOD::EventI::start. Compiles, but does not match the original code.
extern "C" int start__Q24FMOD6EventIFv(void *a0) {
    int tmp1;
    if (!*(int *)((char *)a0 + 0x18)) {
        return 81;
    }
    if (*(int *)((char *)a0 + 0x130) & 4096) {
        if (*(int *)((char *)a0 + 0x130) & 0x100000) {
            int t1 = stopInternal__Q24FMOD6EventIFbb(a0, true, false);
            if (t1) {
                return t1;
            }
        }
        int t2 = ((VObj_1A4_30_10AE *)a0)->f30(&tmp1);
        if (t2) {
            return t2;
        }
        if (tmp1 & 16) {
            return 0;
        }
        int t3 = stopInternal__Q24FMOD6EventIFbb(a0, true, false);
        if (t3) {
            return t3;
        }
    }
    int t4 = *(int *)((char *)a0 + 0x168);
    if (t4) {
        int t5 = stealEvent__Q24FMOD14EventCategoryIFPQ24FMOD6EventI((void *)t4, a0);
        if (t5) {
            return t5;
        }
    }
    if (!*(int *)((char *)a0 + 0x174)) {
        int t6 = createDSPNetwork__Q24FMOD6EventIFv(a0);
        if (t6) {
            return t6;
        }
    }
    int t7 = connectChannelGroup__Q24FMOD6EventIFv(a0);
    if (t7) {
        return t7;
    }
    int t8 = *(int *)((char *)a0 + 0x174);
    int t9 = (*(int *)((char *)a0 + 0x130) >> 13) & 1;
    int t10 = setPaused__Q24FMOD12ChannelGroupFb((FMOD::ChannelGroup *)t8, t9);
    if (t10) {
        return t10;
    }
    *(float *)((char *)a0 + 0x12c) = getRandomSpawnIntensity__Q24FMOD6EventIFv(a0);
    void *v2 = *(void **)((char *)a0 + 0x144);
    while (v2 != (void *)((char *)a0 + 0x144)) {
        void *v3 = *(void **)((char *)v2 + 0x54);
        while (v3 != (void *)((char *)v2 + 0x54)) {
            *(float *)((char *)v3 + 0x44) = 0.0f;
            *(int *)((char *)v3 + 0x84) = 0;
            *(int *)((char *)v3 + 0x14) &= -394;
            if (*(int *)*(void **)((char *)*(void **)((char *)*(void **)((char *)v3 + 0xc) + 0x4) + 0xc) == 3) {
                *(int *)((char *)v3 + 0x34) = -1;
            }
            v3 = *(void **)v3;
        }
        void *v4 = *(void **)((char *)v2 + 0x60);
        while (v4 != (void *)((char *)v2 + 0x60)) {
            *(unsigned short *)((char *)v4 + 0x1c) |= 1;
            v4 = *(void **)v4;
        }
        v2 = *(void **)v2;
    }
    int t11 = startEffects__Q24FMOD6EventIFb(a0, true);
    if (t11) {
        return t11;
    }
    void *v5 = *(void **)((char *)a0 + 0x150);
    while (v5 != (void *)((char *)a0 + 0x150)) {
        *(int *)((char *)v5 + 0x1c) = 0;
        if (*(int *)((char *)*(void **)((char *)v5 + 0xc) + 0x20) & 6 && 0.0f != *(float *)((char *)*(void **)((char *)v5 + 0xc) + 0x8) && !(*(int *)((char *)v5 + 0x20) & 2)) {
            ((VObj_30_2_6488 *)v5)->f2(*(float *)((char *)*(void **)((char *)v5 + 0xc) + 0xc));
        }
        if (*(int *)((char *)*(void **)((char *)v5 + 0xc) + 0x20) & 48) {
            int t13 = update__Q24FMOD15EventParameterIFUi(v5, 0);
            if (t13) {
                return t13;
            }
        }
        *(int *)((char *)v5 + 0x20) &= -7;
        v5 = *(void **)v5;
    }
    *(int *)((char *)a0 + 0x134) = 0;
    if (!(*(int *)((char *)a0 + 0x130) & 4096)) {
        if (*(void **)((char *)a0 + 0x3c)) {
            *(unsigned short *)((char *)*(void **)((char *)a0 + 0x3c) + 0x1c) = *(short *)((char *)*(void **)((char *)a0 + 0x3c) + 0x1c) + 1;
            *(int *)((char *)*(void **)((char *)a0 + 0x3c) + 0x18) |= 4096;
        }
        if (*(void **)((char *)a0 + 0x168)) {
            (*(unsigned short *)((char *)*(void **)((char *)a0 + 0x168) + 0x28))++;
        }
    }
    *(int *)((char *)a0 + 0x130) = ((*(int *)((char *)a0 + 0x130) | 4096) & 0xffefffff) & 0xfeffffff;
    int t14 = *(int *)((char *)gGlobal__4FMOD + 0x10);
    *(int *)((char *)a0 + 0x100) = t14;
    int t15 = *(int *)((char *)gGlobal__4FMOD + 0x14);
    *(int *)((char *)a0 + 0x104) = t15;
    *(int *)((char *)a0 + 0x108) = *(int *)((char *)a0 + 0x100);
    *(int *)((char *)a0 + 0x10c) = *(int *)((char *)a0 + 0x104);
    *(int *)((char *)a0 + 0x110) = 0;
    *(int *)((char *)a0 + 0x114) = 0;
    if (*(short *)((char *)a0 + 0x138)) {
        *(int *)((char *)a0 + 0x130) |= 0x200000;
        *(unsigned short *)((char *)a0 + 0x13c) = *(short *)((char *)a0 + 0x138);
    } else {
        *(unsigned short *)((char *)a0 + 0x13c) = 0;
    }
    *(void **)((char *)a0 + 0x2c) = a0;
    addBefore__Q24FMOD14LinkedListNodeFPQ24FMOD14LinkedListNode((void *)((char *)a0 + 0x24), (void *)(*(int *)((char *)*(void **)((char *)a0 + 0x3c) + 0x2c) + 76));
    if (*(void (**)(int, int, int, int, int))((char *)a0 + 0x16c)) {
        (*(void (**)(int, int, int, int, int))((char *)a0 + 0x16c))(*(int *)((char *)a0 + 0x20), 9, 0, 0, *(int *)((char *)a0 + 0x170));
    }
    int t16 = update__Q24FMOD6EventIFv(a0);
    if (t16) {
        return t16;
    }
    return 0;
}
#endif

// 0x8060EBA0, size 0x8, FMOD::EventI::stop
extern "C" int stop__Q24FMOD6EventIFb(void *self, bool a1) {
    return stopInternal__Q24FMOD6EventIFbb(self, a1, true);
}

// 0x8060EBB0, size 0x2B8, FMOD::EventI::stopInternal
extern "C" int stopInternal__Q24FMOD6EventIFbb(void *a0, bool a1, bool a2) {
    if (!*(int *)((char *)a0 + 0x18)) {
        return 81;
    }
    if (!a1) {
        short *t1 = (short *)((char *)a0 + 0x13a);
        if (*t1 || *(short *)((char *)a0 + 0x138)) {
            if (*(int *)((char *)a0 + 0x130) & 4096) {
                if (!(*(int *)((char *)a0 + 0x130) & 0x100000)) {
                    if (*(int *)((char *)a0 + 0x130) & 0x200000) {
                        if (*(short *)((char *)a0 + 0x138) && *(short *)((char *)a0 + 0x13c)) {
                            *(unsigned short *)((char *)a0 + 0x13c) = *t1 - (int)((float)*t1 * ((float)*(short *)((char *)a0 + 0x13c) / (float)*(short *)((char *)a0 + 0x138)));
                        } else {
                            *(unsigned short *)((char *)a0 + 0x13c) = *t1;
                        }
                        *(int *)((char *)a0 + 0x130) &= 0xffdfffff;
                    } else {
                        *(unsigned short *)((char *)a0 + 0x13c) = *t1;
                    }
                    *(int *)((char *)a0 + 0x130) |= 0x100000;
                }
                if (*(short *)((char *)a0 + 0x13c)) {
                    return 0;
                }
            }
        }
    }
    *(unsigned short *)((char *)a0 + 0x13c) = 0;
    *(int *)((char *)a0 + 0x130) &= 0xffcfffff;
    if (*(int *)((char *)a0 + 0x130) & 4096) {
        if (*(void **)((char *)a0 + 0x3c)) {
            *(unsigned short *)((char *)*(void **)((char *)a0 + 0x3c) + 0x1c) = *(short *)((char *)*(void **)((char *)a0 + 0x3c) + 0x1c) - 1;
            if (!*(short *)((char *)*(void **)((char *)a0 + 0x3c) + 0x1c)) {
                *(int *)((char *)*(void **)((char *)a0 + 0x3c) + 0x18) &= 0xffffefff;
            }
            if (*(void (**)(int, int, int, int, int))((char *)a0 + 0x16c) && a2) {
                (*(void (**)(int, int, int, int, int))((char *)a0 + 0x16c))(*(int *)((char *)a0 + 0x20), 4, 0, 0, *(int *)((char *)a0 + 0x170));
            }
        }
        if (*(void **)((char *)a0 + 0x168)) {
            (*(unsigned short *)((char *)*(void **)((char *)a0 + 0x168) + 0x28))--;
        }
    }
    *(int *)((char *)a0 + 0x130) &= 0xffffefff;
    removeNode__Q24FMOD14LinkedListNodeFv((void *)((char *)a0 + 0x24));
    int t2 = startEffects__Q24FMOD6EventIFb(a0, false);
    if (t2) {
        return t2;
    }
    void *v1 = *(void **)((char *)a0 + 0x144);
    while (v1 != (void *)((char *)a0 + 324U)) {
        void *v2 = *(void **)((char *)v1 + 0x54);
        unsigned char t3 = 0x54;
        while (v2 != (void *)((char *)v1 + t3)) {
            if (*(int *)((char *)v2 + 0x14) & 2 || *(int *)((char *)v2 + 0x14) & 16) {
                int t7 = unload__Q24FMOD10EventSoundFv(v2);
                if (t7) {
                    return t7;
                }
            } else {
                void *v3 = *(void **)((char *)v2 + 0x78);
                while (v3 != (void *)((char *)v2 + 0x78)) {
                    int t6 = unload__Q24FMOD10EventSoundFv(v3);
                    if (t6) {
                        return t6;
                    }
                    *(int *)((char *)v3 + 0x14) &= 0xfffffffe;
                    v3 = *(void **)v3;
                }
                *(int *)((char *)v2 + 0x48) = 0;
            }
            v2 = *(void **)v2;
        }
        v1 = *(void **)v1;
    }
    void *v4 = *(void **)((char *)a0 + 0x150);
    char *t4 = (char *)a0;
    while (v4 != (void *)(t4 + 0x150)) {
        *(int *)((char *)v4 + 0x20) &= -3;
        v4 = *(void **)v4;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x8060EE70, size 0xDD4, FMOD::EventI::updateSound. Compiles, but does not match the original code.
extern "C" int updateSound__Q24FMOD6EventIFPQ24FMOD10EventSoundbUi(void *a0, void *a1, bool a2, unsigned int a3) {
    int tmp15[37];
    float tmp14;
    int tmp13[8];
    int tmp12[2];
    float tmp11;
    float tmp10;
    float tmp9;
    float tmp8;
    float tmp7;
    float tmp6;
    float tmp5;
    int tmp4;
    unsigned int tmp3;
    float tmp2;
    float tmp1;
    void *t1 = *(void **)((char *)a1 + 0xc);
    float v16 = *(float *)((char *)t1 + 0x14);
    int v17 = 0;
    float t2 = *(float *)((char *)a1 + 0x50);
    int v18 = 0;
    float t3 = *(float *)((char *)a1 + 0x54);
    int i;
    for (i = 0; i < 16; i++) {
        (&tmp14)[i] = 1.0f;
    }
    int t4 = *(int *)((char *)a1 + 0x18);
    int v19;
    if (t4) {
        int t5 = getDefaults__Q24FMOD5SoundFPfPfPfPi((void *)t4, &tmp9, 0, 0, 0);
        tmp10 = 0.0f;
        tmp8 = 1.0f;
        v19 = t5;
    } else {
        int t6 = *(int *)((char *)a1 + 0x20);
        if (!t6) {
            return 0;
        }
        v19 = getDefaults__Q24FMOD3DSPFPfPfPfPi((void *)t6, &tmp9, &tmp8, &tmp10, 0);
    }
    if (v19) {
        return v19;
    }
    float v20 = 1.0f;
    float v21 = 1.0f;
    void *v22 = *(void **)((char *)*(void **)((char *)a1 + 0x10) + 0x60);
    while ((unsigned int)v22 != (unsigned int)(*(int *)((char *)a1 + 0x10) + 96)) {
        void *t9 = *(void **)((char *)v22 + 0xc);
        int t10 = *(int *)((char *)t9 + 0x8);
        float v27;
        float v28;
        if (t10 & 8) {
            float v23;
            if (!(t10 & 1)) {
                float t11 = *(float *)((char *)*(void **)((char *)v22 + 0x18) + 0x10);
                int t12 = getValue__Q24FMOD16EventEnvelopeDefFfPf(t9, t11, &tmp11);
                if (t12) {
                    return t12;
                }
                float t13 = v20 * tmp11;
                v23 = t13;
            } else {
                v23 = v20;
            }
            v27 = v21;
            v28 = v23;
        } else {
            float v26;
            if (t10 & 16) {
                float v24;
                if (!(t10 & 1)) {
                    float t14 = *(float *)((char *)*(void **)((char *)v22 + 0x18) + 0x10);
                    int t15 = getValue__Q24FMOD16EventEnvelopeDefFfPf(t9, t14, &tmp11);
                    if (t15) {
                        return t15;
                    }
                    float t16 = 8.0f * tmp11 - 4.0f;
                    float t17 = v21 * (float)pow(2.0, t16);
                    v24 = t17;
                } else {
                    v24 = v21;
                }
                v26 = v24;
            } else {
                if (t10 & 0xffff0000 && !(t10 & 1)) {
                    float t18 = *(float *)((char *)*(void **)((char *)v22 + 0x18) + 0x10);
                    int t19 = getValue__Q24FMOD16EventEnvelopeDefFfPf(t9, t18, &tmp11);
                    if (t19) {
                        return t19;
                    }
                    for (int v25 = 0; v25 < 16; v25++) {
                        if (t10 & (0x10000 << v25)) {
                            (&tmp14)[v25] = (&tmp14)[v25] * tmp11;
                        }
                    }
                    v18 = 1;
                }
                v26 = v21;
            }
            v27 = v26;
            v28 = v20;
        }
        v20 = v28;
        v21 = v27;
        v22 = *(void **)v22;
    }
    if (v18) {
        int t20 = *(int *)((char *)a1 + 0x24);
        int t21 = setInputChannelMix__Q24FMOD7ChannelFPfi((void *)t20, &tmp14, 16);
        if (t21) {
            return t21;
        }
    }
    void *t22 = *(void **)((char *)*(void **)((char *)a1 + 0x10) + 0x30);
    float v29;
    if (t22 && !(*(int *)((char *)*(void **)((char *)t22 + 0xc) + 0x8) & 1)) {
        float t23 = *(float *)((char *)*(void **)((char *)t22 + 0x18) + 0x10);
        int t24 = getValue__Q24FMOD16EventEnvelopeDefFfPf(*(void **)((char *)t22 + 0xc), t23, &tmp11);
        if (t24) {
            return t24;
        }
        v29 = 360.0f * tmp11;
    } else {
        v29 = *(float *)((char *)a0 + 0x118);
    }
    void *t25 = *(void **)((char *)a1 + 0x10);
    void *t26 = *(void **)((char *)t25 + 0x38);
    int v30;
    int v31;
    if (t26 && !(*(int *)((char *)*(void **)((char *)t26 + 0xc) + 0x8) & 1)) {
        float t27 = *(float *)((char *)*(void **)((char *)t26 + 0x18) + 0x10);
        int t28 = getValue__Q24FMOD16EventEnvelopeDefFfPf(*(void **)((char *)t26 + 0xc), t27, &tmp11);
        if (t28) {
            return t28;
        }
        float t29 = tmp11;
        if (t29 > 0.0f) {
            log10(t29);
            v30 = tmp15[20];
        } else {
            v30 = 0xffffd8f0;
        }
        void *t30 = *(void **)t26;
        if ((unsigned int)t30 != (unsigned int)*(int *)((char *)*(void **)((char *)a1 + 0x10) + 0x38) && t30) {
            int t31 = *(int *)((char *)t30 + 0xc);
            float t32 = *(float *)((char *)*(void **)((char *)t30 + 0x18) + 0x10);
            int t33 = getValue__Q24FMOD16EventEnvelopeDefFfPf((void *)t31, t32, &tmp11);
            if (t33) {
                return t33;
            }
            float t34 = tmp11;
            if (t34 > 0.0f) {
                log10(t34);
                v31 = tmp15[20];
            } else {
                v31 = 0xffffd8f0;
            }
        } else {
            v31 = 0;
        }
    } else {
        void *t35 = *(void **)((char *)t25 + 0x34);
        if (t35 && !(*(int *)((char *)*(void **)((char *)t35 + 0xc) + 0x8) & 1)) {
            float t36 = *(float *)((char *)*(void **)((char *)t35 + 0x18) + 0x10);
            int t37 = getValue__Q24FMOD16EventEnvelopeDefFfPf(*(void **)((char *)t35 + 0xc), t36, &tmp11);
            if (t37) {
                return t37;
            }
            float t38 = tmp11;
            if (t38 > 0.0f) {
                log10(t38);
                v30 = tmp15[20];
            } else {
                v30 = 0xffffd8f0;
            }
            v31 = tmp15[20];
        } else {
            v30 = tmp15[20];
            v31 = tmp15[22];
        }
    }
    void *t39 = *(void **)((char *)*(void **)((char *)a1 + 0x10) + 0x3c);
    float v32;
    if (t39 && !(*(int *)((char *)*(void **)((char *)t39 + 0xc) + 0x8) & 1)) {
        float t40 = *(float *)((char *)*(void **)((char *)t39 + 0x18) + 0x10);
        int t41 = getValue__Q24FMOD16EventEnvelopeDefFfPf(*(void **)((char *)t39 + 0xc), t40, &tmp11);
        if (t41) {
            return t41;
        }
        v32 = tmp11;
    } else {
        v32 = *(float *)((char *)a0 + 0x11c);
    }
    void *t42 = *(void **)((char *)*(void **)((char *)a1 + 0x10) + 0x28);
    if (t42 && !(*(int *)((char *)*(void **)((char *)t42 + 0xc) + 0x8) & 1)) {
        float t43 = *(float *)((char *)*(void **)((char *)t42 + 0x18) + 0x10);
        int t44 = getValue__Q24FMOD16EventEnvelopeDefFfPf(*(void **)((char *)t42 + 0xc), t43, &tmp11);
        if (t44) {
            return t44;
        }
        v17 = 1;
        tmp10 = -1.0f + 2.0f * (1.0f - tmp11);
    }
    void *t45 = *(void **)((char *)*(void **)((char *)a1 + 0x10) + 0x2c);
    if (t45 && !(*(int *)((char *)*(void **)((char *)t45 + 0xc) + 0x8) & 1) && *(int *)((char *)a0 + 0x130) & 8) {
        float t46 = *(float *)((char *)*(void **)((char *)t45 + 0x18) + 0x10);
        int t47 = getValue__Q24FMOD16EventEnvelopeDefFfPf(*(void **)((char *)t45 + 0xc), t46, &tmp7);
        if (t47) {
            return t47;
        }
        tmp7 = -1.0f + 2.0f * tmp7;
        void *t48 = *(void **)t45;
        int t49 = *(int *)((char *)t48 + 0xc);
        float t50 = *(float *)((char *)*(void **)((char *)t48 + 0x18) + 0x10);
        int t51 = getValue__Q24FMOD16EventEnvelopeDefFfPf((void *)t49, t50, &tmp6);
        if (t51) {
            return t51;
        }
        tmp6 = -1.0f + 2.0f * tmp6;
        int t52 = *(int *)((char *)*(void **)t48 + 0xc);
        float t53 = *(float *)((char *)*(void **)((char *)*(void **)t48 + 0x18) + 0x10);
        int t54 = getValue__Q24FMOD16EventEnvelopeDefFfPf((void *)t52, t53, &tmp5);
        if (t54) {
            return t54;
        }
        int t55 = *(int *)((char *)g_eventsystemi__4FMOD + 0x10);
        int t56 = getSpeakerMode__Q24FMOD6SystemFP16FMOD_SPEAKERMODE((void *)t55, &tmp4);
        if (t56) {
            return t56;
        }
        float t57 = tmp6;
        float t58 = -tmp7;
        bool t59 = tmp4 == 6;
        float t60 = t57 * t57 + t58 * t58;
        tmp1 = (float)sqrt(t60);
        tmp2 = -((float)atan2(t58, t57));
        if (tmp1 > 1.0f) {
            tmp1 = 1.0f;
        }
        calculateSpeakerMix__4FMODFPfPf12SurroundModePf(&tmp1, &tmp2, t59, (float *)((char *)a0 + 0xc8));
        int t61 = *(int *)((char *)a1 + 0x24);
        float t62 = *(float *)((char *)a0 + 0xc8);
        float t63 = *(float *)((char *)a0 + 0xcc);
        float t64 = *(float *)((char *)a0 + 0xd0);
        float t65 = *(float *)((char *)a0 + 0xd4);
        float t66 = *(float *)((char *)a0 + 0xd8);
        float t67 = *(float *)((char *)a0 + 0xdc);
        float t68 = *(float *)((char *)a0 + 0xe0);
        float t69 = *(float *)((char *)a0 + 0xe4);
        int t70 = setSpeakerMix__Q24FMOD7ChannelFffffffff((void *)t61, t62, t63, t64, t65, t66, t67, t68, t69);
        switch (t70) {
        default:
            return t70;
        }
    }
    if (*(float *)((char *)t1 + 0x18) > 0.0f || *(float *)((char *)t1 + 0x1c) > 0.0f) {
        void *t71 = *(void **)((char *)*(void **)((char *)a1 + 0x10) + 0x48);
        if (t71 && *(float *)((char *)t71 + 0x10) < *(float *)((char *)t1 + 0xc) + *(float *)((char *)t1 + 0x10) * *(float *)((char *)t1 + 0x18)) {
            float t72 = *(float *)((char *)t71 + 0x10) - *(float *)((char *)t1 + 0xc);
            float v33;
            if (t72 < 0.0f) {
                v33 = 0.0f;
            } else {
                v33 = t72 / (*(float *)((char *)t1 + 0x10) * *(float *)((char *)t1 + 0x18));
            }
            switch (*(int *)((char *)t1 + 0x30) & 15) {
            case 1: {
                v16 = v33 * *(float *)((char *)t1 + 0x14);
                break;
            }
            case 2: {
                v16 = *(float *)((char *)t1 + 0x14) * (float)sqrt(v33);
                break;
            }
            case 3: {
                v16 = *(float *)((char *)t1 + 0x14) * (1.0f - ((float)pow(361.0, 1.0f - v33) - 1.0f) / 360.0f);
                break;
            }
            case 4: {
                v16 = *(float *)((char *)t1 + 0x14) * (1.0f - ((float)pow(5.82843017578125, 1.0f - v33) - 1.0f) / 4.82843f);
                break;
            }
            case 5: {
                v16 = *(float *)((char *)t1 + 0x14) * (1.0f - ((float)pow(2.1512699127197266, 1.0f - v33) - 1.0f) / 1.15127f);
                break;
            }
            case 6: {
                v16 = *(float *)((char *)t1 + 0x14) * (1.0f - ((float)pow(1.4515000581741333, 1.0f - v33) - 1.0f) / 0.4515f);
                break;
            }
            case 7: {
                v16 = *(float *)((char *)t1 + 0x14) * (1.0f - ((float)pow(31.9960994720459, 1.0f - v33) - 1.0f) / 30.9961f);
                break;
            }
            default: {
                *(float *)tmp13 = 0.0f;
                *(float *)((char *)tmp13 + 0x4) = 1.0f;
                *(float *)((char *)tmp13 + 0x18) = 1.0f;
                *(float *)((char *)tmp13 + 0x8) = 1.0f;
                *(float *)((char *)tmp13 + 0x1c) = 1.0f - *(float *)((char *)t1 + 0x14);
                *(float *)((char *)tmp13 + 0xc) = 1.0f;
                *(float *)((char *)tmp13 + 0x10) = 0.0f;
                *(float *)((char *)tmp13 + 0x14) = 1.0f - *(float *)((char *)t1 + 0x14);
                FMOD_Bezier__4FMODFP10FMOD_POINTP10FMOD_POINTf(tmp12, tmp13, v33);
                v16 = 1.0f - *(float *)((char *)tmp12 + 0x4);
                break;
            }
            }
        } else {
            float t73 = *(float *)((char *)t1 + 0x1c);
            if (t73 != 0.0f && t71 && *(float *)((char *)t71 + 0x10) > *(float *)((char *)t1 + 0xc) + *(float *)((char *)t1 + 0x10) - *(float *)((char *)t1 + 0x10) * t73) {
                float t74 = *(float *)((char *)t71 + 0x10) - (*(float *)((char *)t1 + 0xc) + *(float *)((char *)t1 + 0x10) - *(float *)((char *)t1 + 0x10) * t73);
                float v34;
                if (t74 > *(float *)((char *)t1 + 0x10) * t73) {
                    v34 = 1.0f;
                } else {
                    v34 = t74 / (*(float *)((char *)t1 + 0x10) * t73);
                }
                switch (*(int *)((char *)t1 + 0x30) & 15) {
                case 1: {
                    v16 = (1.0f - v34) * *(float *)((char *)t1 + 0x14);
                    break;
                }
                case 2: {
                    v16 = *(float *)((char *)t1 + 0x14) * (float)sqrt(1.0f - v34);
                    break;
                }
                case 3: {
                    v16 = *(float *)((char *)t1 + 0x14) * (1.0f - ((float)pow(361.0, v34) - 1.0f) / 360.0f);
                    break;
                }
                case 4: {
                    v16 = *(float *)((char *)t1 + 0x14) * (1.0f - ((float)pow(5.82843017578125, v34) - 1.0f) / 4.82843f);
                    break;
                }
                case 5: {
                    v16 = *(float *)((char *)t1 + 0x14) * (1.0f - ((float)pow(2.1512699127197266, v34) - 1.0f) / 1.15127f);
                    break;
                }
                case 6: {
                    v16 = *(float *)((char *)t1 + 0x14) * (1.0f - ((float)pow(31.9960994720459, v34) - 1.0f) / 30.9961f);
                    break;
                }
                case 7: {
                    v16 = *(float *)((char *)t1 + 0x14) * (1.0f - ((float)pow(1.4515000581741333, v34) - 1.0f) / 0.4515f);
                    break;
                }
                default: {
                    *(float *)tmp13 = 0.0f;
                    *(float *)((char *)tmp13 + 0x18) = 1.0f;
                    *(float *)((char *)tmp13 + 0x4) = 1.0f - *(float *)((char *)t1 + 0x14);
                    *(float *)((char *)tmp13 + 0x1c) = 1.0f;
                    *(float *)((char *)tmp13 + 0x8) = 1.0f;
                    *(float *)((char *)tmp13 + 0x10) = 0.0f;
                    *(float *)((char *)tmp13 + 0xc) = 1.0f - *(float *)((char *)t1 + 0x14);
                    *(float *)((char *)tmp13 + 0x14) = 1.0f;
                    FMOD_Bezier__4FMODFP10FMOD_POINTP10FMOD_POINTf(tmp12, tmp13, v34);
                    v16 = 1.0f - *(float *)((char *)tmp12 + 0x4);
                    break;
                }
                }
            }
        }
    }
    int t75 = g_eventsystemi__4FMOD;
    float v35 = tmp8 * (t2 * (v16 * v20));
    if (((VObj_0_44_005A *)t75)->f44()) {
        v35 = 0.0f;
    }
    int t76 = *(int *)((char *)t1 + 0x30);
    float t77 = v21 * (tmp9 * t3);
    float v38;
    if (t76 & 256) {
        float v36 = *(float *)((char *)t1 + 0x20);
        int t78 = t76 & 512;
        float v37 = v36;
        if (!t78) {
            v37 = *(float *)((char *)*(void **)((char *)a0 + 0x50) + 0x10);
        } else if ((unsigned int)t78 == 512 && *(void **)((char *)*(void **)((char *)a1 + 0x10) + 0x48)) {
            v37 = *(float *)((char *)*(void **)((char *)*(void **)((char *)a1 + 0x10) + 0x48) + 0x10);
        }
        if (0.0f == v36) {
            v36 = 1e-08f;
        }
        v38 = t77 * (*(float *)((char *)t1 + 0x24) + (1.0f - *(float *)((char *)t1 + 0x24)) * (v37 / v36));
    } else {
        v38 = t77;
    }
    int t79 = *(int *)((char *)a1 + 0x24);
    float t80 = v38 + *(float *)((char *)t1 + 0x28);
    if ((unsigned int)t79 != (unsigned int)*(int *)((char *)a1 + 0x28)) {
        *(float *)((char *)a1 + 0x64) = -666.0f;
        *(float *)((char *)a1 + 0x68) = -666.0f;
        *(float *)((char *)a1 + 0x6c) = -666.0f;
        *(int *)((char *)a1 + 0x28) = t79;
    }
    if (v35 != *(float *)((char *)a1 + 0x64)) {
        int t81 = *(int *)((char *)a1 + 0x24);
        int t82 = setVolume__Q24FMOD7ChannelFf((void *)t81, v35);
        switch (t82) {
        default:
            return t82;
        }
        *(float *)((char *)a1 + 0x64) = v35;
    }
    if (t80 != *(float *)((char *)a1 + 0x68)) {
        int t83 = *(int *)((char *)a1 + 0x24);
        int t84 = setFrequency__Q24FMOD7ChannelFf((void *)t83, t80);
        switch (t84) {
        default:
            return t84;
        }
        *(float *)((char *)a1 + 0x68) = t80;
    }
    if (*(int *)((char *)a0 + 0xac) & 8 && v17) {
        int t85 = *(int *)((char *)a1 + 0x24);
        float t86 = tmp10;
        int t87 = setPan__Q24FMOD7ChannelFf((void *)t85, t86);
        switch (t87) {
        default:
            return t87;
        }
        *(float *)((char *)a1 + 0x6c) = tmp10;
    }
    if (*(int *)((char *)a1 + 0x70) != v30 || *(int *)((char *)a1 + 0x74) != v31) {
        int t88 = *(int *)((char *)a1 + 0x24);
        int t89 = getReverbProperties__Q24FMOD7ChannelFP29FMOD_REVERB_CHANNELPROPERTIES((void *)t88, tmp15);
        switch (t89) {
        default:
            return t89;
        }
        *(int *)((char *)a1 + 0x70) = v30;
        tmp15[2] = v30;
        *(int *)((char *)a1 + 0x74) = v31;
        tmp15[0] = v31;
        int t90 = *(int *)((char *)a1 + 0x24);
        int t91 = setReverbProperties__Q24FMOD7ChannelFPC29FMOD_REVERB_CHANNELPROPERTIES((void *)t90, tmp15);
        switch (t91) {
        default:
            return t91;
        }
    }
    int t92 = *(int *)((char *)a1 + 0x24);
    int t93 = getMode__Q24FMOD7ChannelFPUi((void *)t92, &tmp3);
    switch (t93) {
    default:
        return t93;
    }
    if (*(int *)((char *)a0 + 0xac) & 16 && tmp3 & 64) {
        int t94 = *(int *)((char *)a1 + 0x24);
        int t95 = set3DSpread__Q24FMOD7ChannelFf((void *)t94, v29);
        switch (t95) {
        default:
            return t95;
        }
        int t96 = *(int *)((char *)a1 + 0x24);
        int t97 = set3DPanLevel__Q24FMOD7ChannelFf((void *)t96, v32);
        switch (t97) {
        default:
            return t97;
        }
    }
    if (*(int *)((char *)a0 + 0xac) & 16 && a3 & 16) {
        int t98 = *(int *)((char *)a1 + 0x24);
        float t99 = *(float *)((char *)a0 + 0xb8);
        float t100 = *(float *)((char *)a0 + 0xbc);
        float t101 = *(float *)((char *)a0 + 0xc0);
        int t102 = set3DConeSettings__Q24FMOD7ChannelFfff((void *)t98, t99, t100, t101);
        switch (t102) {
        default:
            return t102;
        }
    }
    return 0;
}
#endif

// 0x8060FC50, size 0x8, FMOD::EventSystemI::getMute
extern "C" int getMute__Q24FMOD12EventSystemIFv(void *self) {
    return 0;
}

#ifdef NON_MATCHING
// 0x8060FC60, size 0x8D4, FMOD::EventI::playSound. Compiles, but does not match the original code.
extern "C" int playSound__Q24FMOD6EventIFPQ24FMOD10EventSoundiPb(void *a0, void *a1, int a2, bool *a3) {
    unsigned int tmp1;
    int tmp2;
    float tmp3;
    int tmp4;
    float tmp5;
    float tmp6;
    float tmp7;
    unsigned int tmp8;
    FMOD_VECTOR tmp9;
    FMOD_VECTOR tmp10;
    int tmp11[18];
    int tmp12[22];
    int v13 = 0;
    *(int *)((char *)a1 + 0x24) = v13;
    int t1 = *(int *)((char *)a0 + 0xac);
    if (*(int *)((char *)*(void **)((char *)a1 + 0x10) + 0x10) & 2 || *(int *)((char *)a0 + 0x130) & 32768) {
        v13 = 1;
    }
    int v14 = 32;
    if (v13) {
        v14 = 64;
    }
    int t2 = t1 | v14;
    int t3 = load__Q24FMOD10EventSoundFUiPb(a1, t2, a3);
    switch (t3) {
    case 54:
        *(int *)((char *)a0 + 0x130) |= 32;
        return 54;
    case 0: {
        void *t4 = *(void **)((char *)a1 + 0x18);
        int v16;
        if (t4) {
            tmp4 = (int)t4;
            if (((VObj_130_0_005A *)t4)->f0()) {
                int t5 = tmp4;
                if (*(int *)((char *)t5 + 0x34) & 16 || *(int *)((char *)t5 + 0x90) != *(int *)((char *)*(void **)((char *)t5 + 0x38) + 0x9c)) {
                    void *t6 = *(void **)((char *)t5 + 0x8c);
                    if (t6) {
                        ((VObj_130_16_5C6A *)t6)->f16(*(int *)((char *)t5 + 0x90), &tmp4);
                        if (*(int *)((char *)t5 + 0x10c) != 5) {
                        }
                    } else {
                        tmp4 = t5;
                    }
                }
            }
            int t7 = *(int *)((char *)a1 + 0x18);
            if (!getDefaults__Q24FMOD5SoundFPfPfPfPi((void *)t7, &tmp7, &tmp6, &tmp5, 0)) {
            }
            int t8 = *(int *)((char *)a1 + 0x18);
            int t9 = *(int *)((char *)*(void **)((char *)a1 + 0x10) + 0x14);
            float t10 = tmp7;
            float t11 = tmp6;
            float t12 = tmp5;
            int v15;
            if (t9 >= 0) {
                v15 = t9;
            } else {
                v15 = *(int *)((char *)a0 + 0x68);
            }
            if (!setDefaults__Q24FMOD5SoundFfffi((void *)t8, t10, t11, t12, v15)) {
            }
            int t13 = *(int *)((char *)a1 + 0x18);
            int t14 = *(int *)((char *)a0 + 0xac) & 0x4300000;
            if (!setMode__Q24FMOD5SoundFUi((void *)t13, t14)) {
            }
            void *t15 = *(void **)((char *)*(void **)((char *)a1 + 0x10) + 0x40);
            if (t15 && !(*(int *)((char *)*(void **)((char *)t15 + 0xc) + 0x8) & 1)) {
                float t16 = *(float *)((char *)*(void **)((char *)t15 + 0x18) + 0x10);
                if (!getValue__Q24FMOD16EventEnvelopeDefFfPf(*(void **)((char *)t15 + 0xc), t16, &tmp3)) {
                }
                exp(5.020597f * tmp3);
                *(int *)((char *)a1 + 0x84) = tmp12[19];
            } else {
                *(int *)((char *)a1 + 0x84) = tmp12[19];
            }
            *(int *)((char *)a1 + 0x88) = -1;
            int t17 = *(int *)((char *)a1 + 0x18);
            int t18 = *(int *)((char *)g_eventsystemi__4FMOD + 0x10);
            int t19 = *(int *)((char *)a1 + 0x24);
            v16 = playSound__Q24FMOD6SystemF17FMOD_CHANNELINDEXPQ24FMOD5SoundbPPQ24FMOD7Channel((void *)t18, -1, (void *)t17, true, (void **)((char *)a1 + 0x24));
            if (t19 && *(int *)((char *)*(void **)((char *)a1 + 0xc) + 0x2c) > -1) {
                setLoopCount__Q24FMOD7ChannelFi((void *)t19, *(int *)((char *)*(void **)((char *)a1 + 0xc) + 0x2c));
            }
            clearPending__Q24FMOD10EventSoundFv();
            *(int *)((char *)a1 + 0x14) |= 8;
            (*(int *)((char *)*(void **)((char *)a1 + 0x10) + 0x18))++;
        } else {
            int t20 = *(int *)((char *)a1 + 0x20);
            int v17;
            if (t20) {
                v17 = t20;
            } else {
                *(int *)((char *)a1 + 0x88) = -1;
                v17 = 0;
            }
            if (!getDefaults__Q24FMOD3DSPFPfPfPfPi((void *)v17, &tmp7, &tmp6, &tmp5, 0)) {
            }
            int t21 = *(int *)((char *)a1 + 0x20);
            int t22 = *(int *)((char *)*(void **)((char *)a1 + 0x10) + 0x14);
            float t23 = tmp7;
            float t24 = tmp6;
            float t25 = tmp5;
            int v18;
            if (t22 >= 0) {
                v18 = t22;
            } else {
                v18 = *(int *)((char *)a0 + 0x68);
            }
            if (!setDefaults__Q24FMOD3DSPFfffi((void *)t21, t23, t24, t25, v18)) {
            }
            *(int *)((char *)a1 + 0x88) = -1;
            int t26 = *(int *)((char *)a1 + 0x20);
            int t27 = *(int *)((char *)g_eventsystemi__4FMOD + 0x10);
            v16 = playDSP__Q24FMOD6SystemF17FMOD_CHANNELINDEXPQ24FMOD3DSPbPPQ24FMOD7Channel((void *)t27, -1, (void *)t26, true, (void **)((char *)a1 + 0x24));
        }
        if (!v16) {
        }
        short t28 = *(short *)((char *)a0 + 0x13e);
        if (t28 & 1) {
            int t29 = *(int *)((char *)a1 + 0x24);
            int t30 = 1 << ((t28 >> 1) & 3);
            if (!FMOD_Channel_SetControllerSpeaker(t29, t30)) {
            }
        }
        int t31 = *(int *)((char *)a1 + 0x24);
        int t32 = *(int *)((char *)a0 + 0x20);
        if (!setUserData__Q24FMOD7ChannelFPv((void *)t31, (void *)t32)) {
        }
        if (*(int *)((char *)a0 + 0x16c)) {
            int t33 = *(int *)((char *)a1 + 0x18);
            if (t33) {
                tmp2 = 0;
                if (!getNumSyncPoints__Q24FMOD5SoundFPi((void *)t33, &tmp2) && tmp2) {
                    int t34 = *(int *)((char *)a1 + 0x24);
                    if (!setCallback__Q24FMOD7ChannelF25FMOD_CHANNEL_CALLBACKTYPEPFP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEiUiUi_11FMOD_RESULTi((void *)t34, 2, (void *)channelCallback__Q24FMOD6EventIFP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEiUiUi, 0)) {
                    }
                }
            }
            int t35 = *(int *)((char *)a1 + 0x4c);
            int v19;
            if (t35) {
                v19 = t35;
            } else {
                v19 = (int)a1;
            }
            (*(void (**)(int, int, int, int, int))((char *)a0 + 0x16c))(*(int *)((char *)a0 + 0x20), 1, *(int *)((char *)*(void **)((char *)*(void **)((char *)v19 + 0xc) + 0x4) + 0x10), *(int *)((char *)v19 + 0x30), *(int *)((char *)a0 + 0x170));
        }
        int t36 = *(int *)((char *)a1 + 0x24);
        int t37 = *(int *)((char *)*(void **)((char *)a1 + 0x10) + 0x4c);
        int t38 = setChannelGroup__Q24FMOD7ChannelFPQ24FMOD12ChannelGroup((void *)t36, (FMOD::ChannelGroup *)t37);
        switch (t38) {
        default:
            return t38;
        }
        int t39 = *(int *)((char *)a1 + 0x24);
        int t40 = (*(int *)((char *)a0 + 0x130) >> 14) & 1;
        int t41 = setMute__Q24FMOD7ChannelFb((void *)t39, t40);
        switch (t41) {
        default:
            return t41;
        }
        int v20 = *(int *)((char *)a0 + 0xac);
        tmp8 = v20;
        if (*(int *)((char *)a1 + 0x14) & 4) {
            v20 = (v20 | 1) & -7;
            tmp8 = v20;
        }
        int t42 = *(int *)((char *)a1 + 0x24);
        int t43 = setMode__Q24FMOD7ChannelFUi((void *)t42, v20);
        switch (t43) {
        default:
            return t43;
        }
        int t44 = *(int *)((char *)a1 + 0x24);
        int t45 = getMode__Q24FMOD7ChannelFPUi((void *)t44, &tmp8);
        switch (t45) {
        default:
            return t45;
        }
        unsigned int t46 = tmp8;
        if (t46 & 16) {
            if (!(t46 & 0x4000000)) {
                int t47 = *(int *)((char *)a1 + 0x24);
                float t48 = *(float *)((char *)a0 + 0xb0);
                float t49 = *(float *)((char *)a0 + 0xb4);
                int t50 = set3DMinMaxDistance__Q24FMOD7ChannelFff((void *)t47, t48, t49);
                switch (t50) {
                default:
                    return t50;
                }
            }
            if ((360.0f != *(float *)((char *)a0 + 0xb8) || 360.0f != *(float *)((char *)a0 + 0xbc)) || 1.0f != *(float *)((char *)a0 + 0xc0)) {
                int t51 = *(int *)((char *)a1 + 0x24);
                float t52 = *(float *)((char *)a0 + 0xb8);
                float t53 = *(float *)((char *)a0 + 0xbc);
                float t54 = *(float *)((char *)a0 + 0xc0);
                int t55 = set3DConeSettings__Q24FMOD7ChannelFfff((void *)t51, t52, t53, t54);
                switch (t55) {
                default:
                    return t55;
                }
                int t56 = *(int *)((char *)a1 + 0x24);
                int t57 = set3DConeOrientation__Q24FMOD7ChannelFP11FMOD_VECTOR((void *)t56, (FMOD_VECTOR *)((char *)a0 + 0xa0));
                switch (t57) {
                default:
                    return t57;
                }
            }
            int t58 = *(int *)((char *)a1 + 0x24);
            float t59 = *(float *)((char *)a0 + 0xc4);
            int t60 = set3DDopplerLevel__Q24FMOD7ChannelFf((void *)t58, t59);
            switch (t60) {
            default:
                return t60;
            }
            getOffset__Q24FMOD8SoundDefFv(&tmp9);
            __as__11FMOD_VECTORFRC11FMOD_VECTOR((FMOD_VECTOR *)((char *)a1 + 0x58), &tmp9);
            tmp10.x = *(float *)((char *)a0 + 0x6c) + *(float *)((char *)a1 + 0x58);
            tmp10.y = *(float *)((char *)a0 + 0x70) + *(float *)((char *)a1 + 0x5c);
            tmp10.z = *(float *)((char *)a0 + 0x74) + *(float *)((char *)a1 + 0x60);
            int t61 = *(int *)((char *)a1 + 0x24);
            int t62 = set3DAttributes__Q24FMOD7ChannelFPC11FMOD_VECTORPC11FMOD_VECTOR((void *)t61, &tmp10, (const FMOD_VECTOR *)((char *)a0 + 0x94));
            switch (t62) {
            default:
                return t62;
            }
            int t63 = *(int *)((char *)a0 + 0xf0);
            if (t63) {
                int t64 = *(int *)((char *)a1 + 0x24);
                int t65 = setReverbProperties__Q24FMOD7ChannelFPC29FMOD_REVERB_CHANNELPROPERTIES((void *)t64, (void *)t63);
                switch (t65) {
                default:
                    return t65;
                }
            } else if (0.0f != *(float *)((char *)a0 + 0xf4) || 0.0f != *(float *)((char *)a0 + 0xf8)) {
                float t66 = *(float *)((char *)a0 + 0xf4);
                float t67 = *(float *)((char *)a0 + 0xf8);
                if (!set3DOcclusionInternal__Q24FMOD6EventIFffb(a0, t66, t67, true)) {
                }
            }
            if (tmp8 & 64) {
                int t68 = *(int *)((char *)a1 + 0x24);
                float t69 = *(float *)((char *)a0 + 0x118);
                int t70 = set3DSpread__Q24FMOD7ChannelFf((void *)t68, t69);
                switch (t70) {
                default:
                    return t70;
                }
                int t71 = *(int *)((char *)a1 + 0x24);
                float t72 = *(float *)((char *)a0 + 0x11c);
                int t73 = set3DPanLevel__Q24FMOD7ChannelFf((void *)t71, t72);
                switch (t73) {
                default:
                    return t73;
                }
            }
        }
        if (0.0f != *(float *)((char *)a0 + 0xec) || 0.0f != *(float *)((char *)a0 + 0xe8)) {
            int t74 = *(int *)((char *)a1 + 0x24);
            int t75 = getReverbProperties__Q24FMOD7ChannelFP29FMOD_REVERB_CHANNELPROPERTIES((void *)t74, tmp12);
            switch (t75) {
            default:
                return t75;
            }
            tmp12[2] = tmp12[19];
            tmp12[0] = tmp12[21];
            *(int *)((char *)a1 + 0x70) = tmp12[19];
            int t76 = *(int *)((char *)a1 + 0x24);
            *(int *)((char *)a1 + 0x74) = tmp12[0];
            int t77 = setReverbProperties__Q24FMOD7ChannelFPC29FMOD_REVERB_CHANNELPROPERTIES((void *)t76, tmp12);
            switch (t77) {
            default:
                return t77;
            }
        }
        int t78 = *(int *)((char *)*(void **)((char *)a1 + 0xc) + 0x4);
        *(float *)((char *)a1 + 0x50) = getVolume__Q24FMOD8SoundDefFv((void *)t78);
        int t79 = *(int *)((char *)*(void **)((char *)a1 + 0xc) + 0x4);
        *(float *)((char *)a1 + 0x54) = getPitch__Q24FMOD8SoundDefFv((void *)t79);
        if (!*(int *)((char *)*(void **)((char *)a1 + 0x10) + 0x28)) {
            int t80 = *(int *)((char *)a1 + 0x24);
            float t81 = *(float *)((char *)a0 + 0xc8);
            float t82 = *(float *)((char *)a0 + 0xcc);
            float t83 = *(float *)((char *)a0 + 0xd0);
            float t84 = *(float *)((char *)a0 + 0xd4);
            float t85 = *(float *)((char *)a0 + 0xd8);
            float t86 = *(float *)((char *)a0 + 0xdc);
            float t87 = *(float *)((char *)a0 + 0xe0);
            float t88 = *(float *)((char *)a0 + 0xe4);
            int t89 = setSpeakerMix__Q24FMOD7ChannelFffffffff((void *)t80, t81, t82, t83, t84, t85, t86, t87, t88);
            switch (t89) {
            default:
                return t89;
            }
        }
        int t90 = *(int *)((char *)a1 + 0x18);
        if (t90 && *(int *)((char *)a1 + 0x84)) {
            *(int *)((char *)a1 + 0x84) += a2 << 1;
            if (!getLength__Q24FMOD5SoundFPUiUi((void *)t90, &tmp1, 1)) {
            }
            unsigned int t91 = tmp1;
            int t92 = *(int *)((char *)a1 + 0x84);
            if (t92 >= (int)t91) {
                *(int *)((char *)a1 + 0x84) = t92 % t91;
            }
            int t93 = *(int *)((char *)a1 + 0x24);
            int t94 = *(int *)((char *)a1 + 0x84);
            int t95 = setPosition__Q24FMOD7ChannelFUiUi((void *)t93, t94, 1);
            switch (t95) {
            default:
                return t95;
            }
            *(int *)((char *)a1 + 0x84) = 0;
        }
        int t96 = *(int *)((char *)a1 + 0x24);
        if (!getReverbProperties__Q24FMOD7ChannelFP29FMOD_REVERB_CHANNELPROPERTIES((void *)t96, tmp11)) {
            *(int *)((char *)a1 + 0x70) = tmp11[2];
            *(int *)((char *)a1 + 0x74) = tmp11[0];
        } else {
            *(int *)((char *)a1 + 0x70) = -666;
            *(int *)((char *)a1 + 0x74) = -666;
        }
        *(int *)((char *)a1 + 0x14) |= 128;
        return 0;
    }
    default:
        return t3;
    }
}
#endif

// 0x80610540, size 0x1C, FMOD_VECTOR::__as
extern "C" void __as__11FMOD_VECTORFRC11FMOD_VECTOR(FMOD_VECTOR *self, const FMOD_VECTOR *a1) {
    *self = *a1;
}

// 0x80610560, size 0xF8, TODO: updateElapsedTime__Q24FMOD6EventIFv
// 0x80610660, size 0xC9C, TODO: update__Q24FMOD6EventIFv
// 0x80611300, size 0xCC, FMOD::EventI::updateTimeParameters
extern "C" int updateTimeParameters__Q24FMOD6EventIFUi(void *a0, unsigned int a1) {
    for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xc); v1++) {
        int t1 = ((int *)*(int *)((char *)a0 + 0x10))[v1];
        if (t1) {
            int t2 = updateTimeParameters__Q24FMOD6EventIFUi((void *)t1, a1);
            if (t2) {
                return t2;
            }
        }
    }
    if (*(int *)((char *)a0 + 0x130) & 4096) {
        void *v2 = *(void **)((char *)a0 + 0x150);
        while (v2 != (void *)((char *)a0 + 0x150)) {
            int t4 = update__Q24FMOD15EventParameterIFUi(v2, a1);
            if (t4) {
                return t4;
            }
            v2 = *(void **)v2;
        }
        int t5 = update__Q24FMOD6EventIFv(a0);
        if (t5) {
            return t5;
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x806113D0, size 0xB4, FMOD::EventI::getParameter. Compiles, but does not match the original code.
extern "C" int getParameter__Q24FMOD6EventIFPCcPPQ24FMOD14EventParameter(void *a0, const char *a1, FMOD::EventParameter **a2) {
    if (!a2 || !a1) {
        return 37;
    }
    *a2 = 0;
    void *v1 = *(void **)((char *)a0 + 0x150);
    while (v1 != (void *)((char *)a0 + 0x150)) {
        int t2 = *(int *)((char *)*(void **)((char *)v1 + 0xc) + 0x4);
        if (t2) {
            if (!FMOD_stricmp((void *)t2, (void *)a1)) {
                int t3 = g_eventsystemi__4FMOD;
                int t4 = createEventParameterHandle__Q24FMOD12EventSystemIFPQ24FMOD15EventParameterI((void *)t3, v1);
                *a2 = (FMOD::EventParameter *)t4;
                if (!t4) {
                    return 36;
                }
                return 0;
            }
        }
        v1 = *(void **)v1;
    }
    return 85;
}
#endif

// 0x80611490, size 0xB0, FMOD::EventI::getParameterByIndex
extern "C" int getParameterByIndex__Q24FMOD6EventIFiPPQ24FMOD14EventParameter(void *a0, int a1, FMOD::EventParameter **a2) {
    void *v1 = 0;
    if (!a2) {
        return 37;
    }
    if (a1 >= 0) {
        v1 = (void *)getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)((char *)a0 + 0x150), a1);
    } else if (a1 == -1) {
        for (void *v2 = *(void **)((char *)a0 + 0x150); v2 != (void *)((char *)a0 + 336U); v2 = *(void **)v2) {
            if (*(int *)((char *)*(void **)((char *)v2 + 0xc) + 0x20) & 1) {
                v1 = (void *)v2;
                break;
            }
        }
    }
    if (v1) {
        *a2 = (FMOD::EventParameter *)createEventParameterHandle__Q24FMOD12EventSystemIFPQ24FMOD15EventParameterI((void *)g_eventsystemi__4FMOD, (void *)v1);
        return 0;
    }
    return 37;
}

// 0x80611540, size 0x40, FMOD::LinkedListNode::getNodeByIndex
extern "C" int getNodeByIndex__Q24FMOD14LinkedListNodeFi(void *a0, int a1) {
    if ((unsigned int)*(int *)a0 == (unsigned int)a0) {
        return 0;
    }
    int v1 = *(int *)a0;
    int i;
    for (i = 0; i < a1; i++) {
        if ((unsigned int)*(int *)v1 == (unsigned int)a0) {
            return 0;
        }
        v1 = *(int *)v1;
    }
    return v1;
}

// 0x80611580, size 0x48, FMOD::EventI::getNumParameters
extern "C" int getNumParameters__Q24FMOD6EventIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    }
    *a1 = count__Q24FMOD14LinkedListNodeFv(((char *)self + 0x150));
    return 0;
}

#ifdef NON_MATCHING
// 0x806115D0, size 0x194, FMOD::EventI::createDSPNetwork. Compiles, but does not match the original code.
extern "C" int createDSPNetwork__Q24FMOD6EventIFv(void *a0) {
    void *tmp1;
    tmp1 = 0;
    if (*(int *)((char *)a0 + 0x174)) {
        return 0;
    }
    int t1 = *(int *)((char *)g_eventsystemi__4FMOD + 0x10);
    int t2 = createChannelGroup__Q24FMOD6SystemFPCcPPQ24FMOD12ChannelGroup((void *)t1, 0, (FMOD::ChannelGroup **)((char *)a0 + 0x174));
    if (t2) {
        return t2;
    }
    int t3 = *(int *)((char *)a0 + 0x174);
    if (!getDSPHead__Q24FMOD12ChannelGroupFPPQ24FMOD3DSP((FMOD::ChannelGroup *)t3, &tmp1) && tmp1) {
        disconnectFrom__Q24FMOD3DSPFPQ24FMOD3DSP(tmp1, 0);
    }
    float t4 = *(float *)((char *)a0 + 0x54);
    float v2;
    if (0.0f != *(float *)((char *)a0 + 0x64)) {
        float t5 = t4 * (1.0f - *(float *)((char *)a0 + 0x64) + *(float *)((char *)a0 + 0x64) * ((float)rand() / 32767.0f));
        v2 = t5;
    } else {
        v2 = t4;
    }
    int t6 = *(int *)((char *)a0 + 0x174);
    int t7 = setVolume__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t6, v2);
    if (t7) {
        return t7;
    }
    float t8 = *(float *)((char *)a0 + 0x5c);
    float t9 = 4.0f * (t8 + getPitchRandomDelta__Q24FMOD6EventIFv(a0));
    float t10 = (float)pow(2.0, t9);
    int t11 = *(int *)((char *)a0 + 0x174);
    int t12 = setPitch__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t11, t10);
    if (t12) {
        return t12;
    }
    void *v3 = *(void **)((char *)a0 + 0x144);
    while (v3 != (void *)((char *)a0 + 0x144)) {
        int t14 = *(int *)((char *)a0 + 0x174);
        int t15 = createDSPNetwork__Q24FMOD10EventLayerFPQ24FMOD12ChannelGroup(v3, (FMOD::ChannelGroup *)t14);
        if (t15) {
            return t15;
        }
        if (*(int *)((char *)v3 + 0x2c)) {
            *(int *)((char *)a0 + 0x130) |= 8;
        }
        v3 = *(void **)v3;
    }
    return 0;
}
#endif

// 0x80611770, size 0x98, FMOD::EventI::releaseDSPNetwork
extern "C" int releaseDSPNetwork__Q24FMOD6EventIFv(void *a0) {
    if (!*(int *)((char *)a0 + 0x174)) {
        return 0;
    }
    void *v1 = *(void **)((char *)a0 + 0x144);
    while (v1 != (void *)((char *)a0 + 0x144)) {
        int t2 = releaseDSPNetwork__Q24FMOD10EventLayerFv(v1);
        if (t2) {
            return t2;
        }
        v1 = *(void **)v1;
    }
    int t3 = *(int *)((char *)a0 + 0x174);
    if (t3) {
        int t4 = release__Q24FMOD12ChannelGroupFv((FMOD::ChannelGroup *)t3);
        if (t4) {
            return t4;
        }
        *(int *)((char *)a0 + 0x174) = 0;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80611810, size 0x150, FMOD::EventI::connectChannelGroup. Compiles, but does not match the original code.
extern "C" int connectChannelGroup__Q24FMOD6EventIFv(void *a0) {
    void *v1;
    if (*(int *)((char *)a0 + 0x18)) {
        v1 = (void *)(*(int *)((char *)a0 + 0x18));
    } else {
        v1 = (void *)a0;
    }
    if (!(*(int *)((char *)a0 + 0x130) & 0x8000000)) {
        if (*(void **)((char *)v1 + 0x168)) {
            int t1 = *(int *)((char *)*(void **)((char *)v1 + 0x168) + 0x4c);
            int t2 = *(int *)((char *)a0 + 0x174);
            int t3 = addGroup__Q24FMOD12ChannelGroupFPQ24FMOD12ChannelGroup((FMOD::ChannelGroup *)t1, (FMOD::ChannelGroup *)t2);
            if (t3) {
                return t3;
            }
        } else {
            int t4 = *(int *)((char *)a0 + 0x174);
            int t5 = *(int *)((char *)*(void **)((char *)g_eventsystemi__4FMOD + 0x98) + 0x4c);
            int t6 = addGroup__Q24FMOD12ChannelGroupFPQ24FMOD12ChannelGroup((FMOD::ChannelGroup *)t5, (FMOD::ChannelGroup *)t4);
            if (t6) {
                return t6;
            }
        }
    }
    float t7 = *(float *)((char *)a0 + 0x54) * *(float *)((char *)a0 + 0x58);
    float v2;
    if (0.0f != *(float *)((char *)a0 + 0x64)) {
        float t8 = t7 * (1.0f - *(float *)((char *)a0 + 0x64) + *(float *)((char *)a0 + 0x64) * ((float)rand() / 32767.0f));
        v2 = t8;
    } else {
        v2 = t7;
    }
    int t9 = *(int *)((char *)a0 + 0x174);
    int t10 = setVolume__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t9, v2);
    if (t10) {
        return t10;
    }
    float t11 = *(float *)((char *)a0 + 0x5c);
    float t12 = 4.0f * (t11 + getPitchRandomDelta__Q24FMOD6EventIFv(a0));
    float t13 = (float)pow(2.0, t12);
    int t14 = *(int *)((char *)a0 + 0x174);
    int t15 = setPitch__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t14, t13);
    int v3 = 0;
    if (t15) {
        v3 = t15;
    }
    return v3;
}
#endif

// 0x80611960, size 0xA8, FMOD::EventI::startEffects
extern "C" int startEffects__Q24FMOD6EventIFb(void *a0, bool a1) {
    char *t1 = (char *)a0;
    void *tmp1;
    for (void *v2 = *(void **)(t1 + 0x144); v2 != (void *)(t1 + 0x144); v2 = *(void **)v2) {
        int t2 = startEffects__Q24FMOD10EventLayerFb(v2, a1);
        if (t2) {
            return t2;
        }
    }
    if (!a1 && !(*(int *)(t1 + 0x130) & 0x8000000)) {
        if (!getDSPHead__Q24FMOD12ChannelGroupFPPQ24FMOD3DSP((FMOD::ChannelGroup *)*(int *)(t1 + 0x174), &tmp1) && tmp1) {
            disconnectAll__Q24FMOD3DSPFbb(tmp1, false, true);
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80611A10, size 0xFC, FMOD::EventI::setPitchRandomizationInternal. Compiles, but does not match the original code.
extern "C" int setPitchRandomizationInternal__Q24FMOD6EventIFfb21FMOD_EVENT_PITCHUNITS(void *a0, float a1, bool a2, int a3) {
    float v1 = a1;
    void *v2 = a0;
    switch (a3) {
    case 1: {
        v1 = a1 * 0.25f;
        break;
    }
    case 2: {
        v1 = a1 / 48.0f;
        break;
    }
    case 3: {
        v1 = a1 / 24.0f;
        break;
    }
    }
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            v2 = *(void **)((char *)a0 + 0x18);
        }
        *(float *)((char *)v2 + 0x60) = v1;
        for (int v3 = 0; v3 < *(int *)((char *)v2 + 0xc); v3++) {
            if (*(int *)((char *)v2 + 0x10) && (*(int **)((char *)v2 + 0x10))[v3]) {
                int t1 = setPitchRandomizationInternal__Q24FMOD6EventIFfb21FMOD_EVENT_PITCHUNITS((void *)(*(int **)((char *)v2 + 0x10))[v3], v1, false, 0);
                if (t1) {
                    return t1;
                }
            }
        }
    } else {
        *(float *)((char *)a0 + 0x60) = v1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80611B10, size 0x7C, FMOD::EventI::setVolumeRandomizationInternal. Compiles, but does not match the original code.
extern "C" int setVolumeRandomizationInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2) {
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            a0 = *(void **)((char *)a0 + 0x18);
        }
        *(float *)((char *)a0 + 0x64) = a1;
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xc); v1++) {
            if (*(int *)((char *)a0 + 0x10) && (*(int **)((char *)a0 + 0x10))[v1]) {
                *(float *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x64) = a1;
                if (0) {
                    return 0;
                }
            }
        }
    } else {
        *(float *)((char *)a0 + 0x64) = a1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80611B90, size 0x7C, FMOD::EventI::setPriorityInternal. Compiles, but does not match the original code.
extern "C" int setPriorityInternal__Q24FMOD6EventIFib(void *a0, int a1, bool a2) {
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            a0 = *(void **)((char *)a0 + 0x18);
        }
        *(int *)((char *)a0 + 0x68) = a1;
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xc); v1++) {
            if (*(int *)((char *)a0 + 0x10) && (*(int **)((char *)a0 + 0x10))[v1]) {
                *(int *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x68) = a1;
                if (0) {
                    return 0;
                }
            }
        }
    } else {
        *(int *)((char *)a0 + 0x68) = a1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80611C10, size 0xDC, FMOD::EventI::setFlagsInternal. Compiles, but does not match the original code.
extern "C" int setFlagsInternal__Q24FMOD6EventIFUib(void *a0, unsigned int a1, bool a2) {
    void *v1 = a0;
    unsigned int t1 = a1 & 0xffcb8fff;
    if (a2) {
        void *t2 = *(void **)((char *)a0 + 0x18);
        if (t2) {
            v1 = t2;
        }
        *(int *)((char *)v1 + 0x130) = t1 | (*(int *)((char *)v1 + 0x130) & 0x347000);
        for (int v2 = 0; v2 < *(int *)((char *)v1 + 0xc); v2++) {
            int t3 = *(int *)((char *)v1 + 0x10);
            if (t3 && ((int *)t3)[v2]) {
                int t4 = setFlagsInternal__Q24FMOD6EventIFUib((void *)((int *)t3)[v2], t1, false);
                if (t4) {
                    return t4;
                }
            }
        }
    } else {
        *(int *)((char *)a0 + 0x130) = t1 | (*(int *)((char *)a0 + 0x130) & 0x347000);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80611CF0, size 0x120, FMOD::EventI::setModeInternal. Compiles, but does not match the original code.
extern "C" int setModeInternal__Q24FMOD6EventIFUib(void *self, unsigned int a1, bool a2) {
    if (a2) {
        void *v1;
        if (*(void **)((char *)self + 0x18)) {
            v1 = *(void **)((char *)self + 0x18);
        } else {
            v1 = self;
        }
        *(int *)((char *)v1 + 0xac) = a1;
        int v2 = 0;
        while (v2 < *(int *)((char *)v1 + 0xc)) {
            int v3;
            int v4;
            if (*(int *)((char *)v1 + 0x10) && (*(int **)((char *)v1 + 0x10))[v2]) {
                int t1 = setModeInternal__Q24FMOD6EventIFUib((void *)(*(int **)((char *)v1 + 0x10))[v2], a1, false);
                if (t1) {
                    return t1;
                }
                v3 = v2 * 4 + 4;
                v4 = v2 + 1;
            } else {
                v3 = v2 * 4 + 4;
                v4 = v2 + 1;
            }
            v2 = v4;
        }
    } else {
        *(int *)((char *)self + 0xac) = a1;
        void *v5 = *(void **)((char *)self + 0x144);
        while (v5 != ((char *)self + 0x144)) {
            void *v6 = *(void **)((char *)v5 + 0x54);
            while (v6 != ((char *)v5 + 0x54)) {
                void *v7 = *(void **)((char *)v6 + 0x78);
                void *v8 = v6;
                do {
                    int t5 = *(int *)((char *)v8 + 0x24);
                    if (t5) {
                        int t6 = setMode__Q24FMOD7ChannelFUi((void *)t5, a1);
                        if (t6 && t6 != 36) {
                            return t6;
                        }
                    }
                    v8 = v7;
                    v7 = *(void **)v7;
                } while (v7 != ((char *)v6 + 0x78));
                v6 = *(void **)v6;
            }
            v5 = *(void **)v5;
        }
    }
    return 0;
}
#endif

// 0x80611E10, size 0xAC, FMOD::EventI::set3DPosRandomizationInternal
extern "C" hkBool set3DPosRandomizationInternal__Q24FMOD6EventIFUib(void *a0, unsigned int a1, bool a2) {
    void *v1 = a0;
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            v1 = *(void **)((char *)a0 + 0x18);
        }
        *(int *)((char *)v1 + 0x90) = a1;
        calculatePositionRandomization__Q24FMOD6EventIFv(v1);
        for (int v2 = 0; v2 < *(int *)((char *)v1 + 0xc); v2++) {
            if (*(int *)((char *)v1 + 0x10) && ((int *)*(int *)((char *)v1 + 0x10))[v2]) {
                set3DPosRandomizationInternal__Q24FMOD6EventIFUib((void *)((int *)*(int *)((char *)v1 + 0x10))[v2], a1, false);
            }
        }
    } else {
        *(int *)((char *)a0 + 0x90) = a1;
        calculatePositionRandomization__Q24FMOD6EventIFv(a0);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80611EC0, size 0x1D0, FMOD::EventI::setMinMaxDistanceInternal. Compiles, but does not match the original code.
extern "C" int setMinMaxDistanceInternal__Q24FMOD6EventIFffb(void *self, float a1, float a2, bool a3) {
    if (a3) {
        void *v1;
        if (*(void **)((char *)self + 0x18)) {
            v1 = *(void **)((char *)self + 0x18);
        } else {
            v1 = self;
        }
        if (!(*(int *)((char *)self + 0xac) & 0x4000000)) {
            *(float *)((char *)v1 + 0xb0) = a1;
            *(float *)((char *)v1 + 0xb4) = a2;
        }
        int v2 = 0;
        while (v2 < *(int *)((char *)v1 + 0xc)) {
            int v3;
            int v4;
            if (*(int *)((char *)v1 + 0x10) && (*(int **)((char *)v1 + 0x10))[v2]) {
                int t1 = setMinMaxDistanceInternal__Q24FMOD6EventIFffb((void *)(*(int **)((char *)v1 + 0x10))[v2], a1, a2, false);
                if (t1) {
                    return t1;
                }
                v3 = v2 * 4 + 4;
                v4 = v2 + 1;
            } else {
                v3 = v2 * 4 + 4;
                v4 = v2 + 1;
            }
            v2 = v4;
        }
    } else {
        if (*(int *)((char *)self + 0xac) & 0x4000000 && *(void **)((char *)self + 0x18)) {
            void *t2 = *(void **)((char *)self + 0x150);
            *(float *)((char *)self + 0xb4) = *(float *)((char *)*(void **)((char *)self + 0x18) + 0xb4) * a2;
            void *t3 = *(void **)((char *)*(void **)((char *)self + 0x18) + 0x150);
            void *v5;
            void *v6 = t3;
            void *v7 = t2;
            while (v6 != ((char *)*(void **)((char *)self + 0x18) + 0x150)) {
                if ((unsigned int)(*(int *)((char *)*(void **)((char *)v6 + 0xc) + 0x20) & 48) == 16) {
                    *(float *)((char *)*(void **)((char *)v7 + 0xc) + 0x10) = *(float *)((char *)v5 + 0xb4) * a2;
                }
                v6 = *(void **)v6;
                v7 = *(void **)v7;
            }
        } else {
            *(float *)((char *)self + 0xb0) = a1;
            *(float *)((char *)self + 0xb4) = a2;
        }
        void *v8 = *(void **)((char *)self + 0x144);
        while (v8 != ((char *)self + 0x144)) {
            void *v9 = *(void **)((char *)v8 + 0x54);
            while (v9 != ((char *)v8 + 0x54)) {
                void *v10 = *(void **)((char *)v9 + 0x78);
                void *v11 = v9;
                do {
                    int t7 = *(int *)((char *)v11 + 0x24);
                    if (t7) {
                        int t8 = set3DMinMaxDistance__Q24FMOD7ChannelFff((void *)t7, a1, a2);
                        if (t8 && t8 != 36) {
                            return t8;
                        }
                    }
                    v11 = v10;
                    v10 = *(void **)v10;
                } while (v10 != ((char *)v9 + 0x78));
                v9 = *(void **)v9;
            }
            v8 = *(void **)v8;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80612090, size 0x158, FMOD::EventI::set3DConeSettingsInternal. Compiles, but does not match the original code.
extern "C" int set3DConeSettingsInternal__Q24FMOD6EventIFfffb(void *self, float a1, float a2, float a3, bool a4) {
    if (a4) {
        void *v1;
        if (*(void **)((char *)self + 0x18)) {
            v1 = *(void **)((char *)self + 0x18);
        } else {
            v1 = self;
        }
        *(float *)((char *)v1 + 0xb8) = a1;
        *(float *)((char *)v1 + 0xbc) = a2;
        *(float *)((char *)v1 + 0xc0) = a3;
        int v2 = 0;
        while (v2 < *(int *)((char *)v1 + 0xc)) {
            int v3;
            int v4;
            if (*(int *)((char *)v1 + 0x10) && (*(int **)((char *)v1 + 0x10))[v2]) {
                int t1 = set3DConeSettingsInternal__Q24FMOD6EventIFfffb((void *)(*(int **)((char *)v1 + 0x10))[v2], a1, a2, a3, false);
                if (t1) {
                    return t1;
                }
                v3 = v2 * 4 + 4;
                v4 = v2 + 1;
            } else {
                v3 = v2 * 4 + 4;
                v4 = v2 + 1;
            }
            v2 = v4;
        }
    } else {
        *(float *)((char *)self + 0xb8) = a1;
        void *t2 = *(void **)((char *)self + 0x144);
        *(float *)((char *)self + 0xbc) = a2;
        *(float *)((char *)self + 0xc0) = a3;
        void *v5 = t2;
        while (v5 != ((char *)self + 0x144)) {
            void *v6 = *(void **)((char *)v5 + 0x54);
            while (v6 != ((char *)v5 + 0x54)) {
                void *v7 = *(void **)((char *)v6 + 0x78);
                void *v8 = v6;
                do {
                    int t5 = *(int *)((char *)v8 + 0x24);
                    if (t5) {
                        int t6 = set3DConeSettings__Q24FMOD7ChannelFfff((void *)t5, a1, a2, a3);
                        if (t6 && t6 != 36) {
                            return t6;
                        }
                    }
                    v8 = v7;
                    v7 = *(void **)v7;
                } while (v7 != ((char *)v6 + 0x78));
                v6 = *(void **)v6;
            }
            v5 = *(void **)v5;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806121F0, size 0x138, FMOD::EventI::set3DDopplerScaleInternal. Compiles, but does not match the original code.
extern "C" int set3DDopplerScaleInternal__Q24FMOD6EventIFfb(void *self, float a1, bool a2) {
    if (a2) {
        void *v1;
        if (*(void **)((char *)self + 0x18)) {
            v1 = *(void **)((char *)self + 0x18);
        } else {
            v1 = self;
        }
        *(float *)((char *)v1 + 0xc4) = a1;
        int v2 = 0;
        while (v2 < *(int *)((char *)v1 + 0xc)) {
            int v3;
            int v4;
            if (*(int *)((char *)v1 + 0x10) && (*(int **)((char *)v1 + 0x10))[v2]) {
                int t1 = set3DDopplerScaleInternal__Q24FMOD6EventIFfb((void *)(*(int **)((char *)v1 + 0x10))[v2], a1, false);
                if (t1) {
                    return t1;
                }
                v3 = v2 + 1;
                v4 = v2 * 4 + 4;
            } else {
                v3 = v2 + 1;
                v4 = v2 * 4 + 4;
            }
            v2 = v3;
        }
    } else {
        *(float *)((char *)self + 0xc4) = a1;
        void *v5 = *(void **)((char *)self + 0x144);
        while (v5 != ((char *)self + 0x144)) {
            void *v6 = *(void **)((char *)v5 + 0x54);
            while (v6 != ((char *)v5 + 0x54)) {
                void *v7 = *(void **)((char *)v6 + 0x78);
                void *v8 = v6;
                do {
                    int t5 = *(int *)((char *)v8 + 0x24);
                    if (t5) {
                        float t6 = *(float *)((char *)self + 0xc4);
                        int t7 = set3DDopplerLevel__Q24FMOD7ChannelFf((void *)t5, t6);
                        if (t7 && t7 != 36 && t7 != 76) {
                            return t7;
                        }
                    }
                    v8 = v7;
                    v7 = *(void **)v7;
                } while (v7 != ((char *)v6 + 0x78));
                v6 = *(void **)v6;
            }
            v5 = *(void **)v5;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80612330, size 0x1A4, FMOD::EventI::setReverbWetLevelDBInternal. Compiles, but does not match the original code.
extern "C" int setReverbWetLevelDBInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2) {
    int tmp1[30];
    void *v2 = a0;
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            v2 = *(void **)((char *)a0 + 0x18);
        }
        *(float *)((char *)v2 + 0xec) = a1;
        for (int v3 = 0; v3 < *(int *)((char *)v2 + 0xc); v3++) {
            if (*(int *)((char *)v2 + 0x10) && (*(int **)((char *)v2 + 0x10))[v3]) {
                *(float *)((char *)(*(int **)((char *)v2 + 0x10))[v3] + 0xec) = a1;
                int t1 = (*(int **)((char *)v2 + 0x10))[v3];
                if (*(int *)((char *)t1 + 0x174)) {
                    int t2 = setReverbWetLevelDBInternal__Q24FMOD6EventIFfb((void *)t1, a1, false);
                    if (t2) {
                        return t2;
                    }
                }
            }
        }
    } else {
        *(float *)((char *)a0 + 0xec) = a1;
        void *v4 = *(void **)((char *)a0 + 0x144);
        while (v4 != (void *)((char *)a0 + 0x144)) {
            void *v5 = *(void **)((char *)v4 + 0x54);
            while (v5 != (void *)((char *)v4 + 0x54)) {
                void *v6 = v5;
                void *v7 = *(void **)((char *)v5 + 0x78);
                do {
                    int t6 = *(int *)((char *)v6 + 0x24);
                    if (t6) {
                        int t7 = getReverbProperties__Q24FMOD7ChannelFP29FMOD_REVERB_CHANNELPROPERTIES((void *)t6, tmp1);
                        switch (t7) {
                        default:
                            return t7;
                        }
                        tmp1[2] = tmp1[19];
                        *(int *)((char *)v6 + 0x70) = tmp1[19];
                        *(int *)((char *)v6 + 0x74) = tmp1[0];
                        int t8 = *(int *)((char *)v6 + 0x24);
                        int t9 = setReverbProperties__Q24FMOD7ChannelFPC29FMOD_REVERB_CHANNELPROPERTIES((void *)t8, tmp1);
                        switch (t9) {
                        default:
                            return t9;
                        }
                    }
                    v6 = v7;
                    v7 = *(void **)v7;
                } while (v6 != (void *)((char *)v5 + 0x78));
                v5 = *(void **)v5;
            }
            v4 = *(void **)v4;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806124E0, size 0x1A8, FMOD::EventI::setReverbDryLevelDBInternal. Compiles, but does not match the original code.
extern "C" int setReverbDryLevelDBInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2) {
    int tmp1[30];
    void *v2 = a0;
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            v2 = *(void **)((char *)a0 + 0x18);
        }
        *(float *)((char *)v2 + 0xe8) = a1;
        for (int v3 = 0; v3 < *(int *)((char *)v2 + 0xc); v3++) {
            if (*(int *)((char *)v2 + 0x10) && (*(int **)((char *)v2 + 0x10))[v3]) {
                *(float *)((char *)(*(int **)((char *)v2 + 0x10))[v3] + 0xe8) = a1;
                int t1 = (*(int **)((char *)v2 + 0x10))[v3];
                if (*(int *)((char *)t1 + 0x174)) {
                    int t2 = setReverbDryLevelDBInternal__Q24FMOD6EventIFfb((void *)t1, a1, false);
                    if (t2) {
                        return t2;
                    }
                }
            }
        }
    } else {
        *(float *)((char *)a0 + 0xe8) = a1;
        void *v4 = *(void **)((char *)a0 + 0x144);
        while (v4 != (void *)((char *)a0 + 0x144)) {
            void *v5 = *(void **)((char *)v4 + 0x54);
            while (v5 != (void *)((char *)v4 + 0x54)) {
                void *v6 = v5;
                void *v7 = *(void **)((char *)v5 + 0x78);
                do {
                    int t6 = *(int *)((char *)v6 + 0x24);
                    if (t6) {
                        int t7 = getReverbProperties__Q24FMOD7ChannelFP29FMOD_REVERB_CHANNELPROPERTIES((void *)t6, tmp1);
                        switch (t7) {
                        default:
                            return t7;
                        }
                        tmp1[0] = tmp1[19];
                        *(int *)((char *)v6 + 0x70) = tmp1[2];
                        *(int *)((char *)v6 + 0x74) = tmp1[0];
                        int t8 = *(int *)((char *)v6 + 0x24);
                        int t9 = setReverbProperties__Q24FMOD7ChannelFPC29FMOD_REVERB_CHANNELPROPERTIES((void *)t8, tmp1);
                        switch (t9) {
                        default:
                            return t9;
                        }
                    }
                    v6 = v7;
                    v7 = *(void **)v7;
                } while (v6 != (void *)((char *)v5 + 0x78));
                v5 = *(void **)v5;
            }
            v4 = *(void **)v4;
        }
    }
    return 0;
}
#endif

// 0x80612690, size 0x88, FMOD::EventI::setSpeakerSpreadInternal
extern "C" int setSpeakerSpreadInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2) {
    if (a1 > 360.0f) {
        a1 = 360.0f;
    }
    if (a1 < 0.0f) {
        a1 = 0.0f;
    }
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            a0 = *(void **)((char *)a0 + 0x18);
        }
        *(float *)((char *)a0 + 0x118) = a1;
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xc); v1++) {
            if (*(int *)((char *)a0 + 0x10) && ((int *)*(int *)((char *)a0 + 0x10))[v1]) {
                *(float *)((char *)((int *)*(int *)((char *)a0 + 0x10))[v1] + 0x118) = a1;
            }
        }
    } else {
        *(float *)((char *)a0 + 0x118) = a1;
    }
    return 0;
}

// 0x80612720, size 0x88, FMOD::EventI::set3DPanLevelInternal
extern "C" int set3DPanLevelInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2) {
    if (a1 > 1.0f) {
        a1 = 1.0f;
    }
    if (a1 < 0.0f) {
        a1 = 0.0f;
    }
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            a0 = *(void **)((char *)a0 + 0x18);
        }
        *(float *)((char *)a0 + 0x11c) = a1;
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xc); v1++) {
            if (*(int *)((char *)a0 + 0x10) && ((int *)*(int *)((char *)a0 + 0x10))[v1]) {
                *(float *)((char *)((int *)*(int *)((char *)a0 + 0x10))[v1] + 0x11c) = a1;
            }
        }
    } else {
        *(float *)((char *)a0 + 0x11c) = a1;
    }
    return 0;
}

// 0x806127B0, size 0x270, FMOD::EventI::setSpeakerMixInternal
extern "C" int setSpeakerMixInternal__Q24FMOD6EventIFffffffffb(void *a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, bool a9) {
    void *v1 = a0;
    if (a9) {
        if (*(void **)((char *)a0 + 0x18)) {
            v1 = *(void **)((char *)a0 + 0x18);
        }
        *(float *)((char *)v1 + 0xc8) = a1;
        *(float *)((char *)v1 + 0xcc) = a2;
        *(float *)((char *)v1 + 0xd0) = a3;
        *(float *)((char *)v1 + 0xd4) = a4;
        *(float *)((char *)v1 + 0xd8) = a5;
        *(float *)((char *)v1 + 0xdc) = a6;
        *(float *)((char *)v1 + 0xe0) = a7;
        *(float *)((char *)v1 + 0xe4) = a8;
        *(int *)((char *)v1 + 0x130) |= 4;
        for (int v2 = 0; v2 < *(int *)((char *)v1 + 0xc); v2++) {
            if (*(int *)((char *)v1 + 0x10) && ((int *)*(int *)((char *)v1 + 0x10))[v2]) {
                *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xc8) = a1;
                *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xcc) = a2;
                *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xd0) = a3;
                *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xd4) = a4;
                *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xd8) = a5;
                *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xdc) = a6;
                *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xe0) = a7;
                *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xe4) = a8;
                *(int *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0x130) |= 4;
                int t1 = *(int *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0x174);
                if (t1) {
                    float t2 = *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xc8);
                    float t3 = *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xcc);
                    float t4 = *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xd0);
                    float t5 = *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xd4);
                    float t6 = *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xd8);
                    float t7 = *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xdc);
                    float t8 = *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xe0);
                    float t9 = *(float *)((char *)((int *)*(int *)((char *)v1 + 0x10))[v2] + 0xe4);
                    int t10 = overrideSpeakerMix__Q24FMOD12ChannelGroupFffffffff((FMOD::ChannelGroup *)t1, t2, t3, t4, t5, t6, t7, t8, t9);
                    if (t10) {
                        return t10;
                    }
                }
            }
        }
    } else {
        int t11 = *(int *)((char *)a0 + 0x174);
        *(float *)((char *)a0 + 0xc8) = a1;
        *(float *)((char *)a0 + 0xcc) = a2;
        *(float *)((char *)a0 + 0xd0) = a3;
        *(float *)((char *)a0 + 0xd4) = a4;
        *(float *)((char *)a0 + 0xd8) = a5;
        *(float *)((char *)a0 + 0xdc) = a6;
        *(float *)((char *)a0 + 0xe0) = a7;
        *(float *)((char *)a0 + 0xe4) = a8;
        *(int *)((char *)a0 + 0x130) |= 4;
        if (t11) {
            int t12 = overrideSpeakerMix__Q24FMOD12ChannelGroupFffffffff((FMOD::ChannelGroup *)t11, (float)(double)a1, (float)(double)a2, (float)(double)a3, (float)(double)a4, (float)(double)a5, (float)(double)a6, (float)(double)a7, (float)(double)a8);
            if (t12) {
                return t12;
            }
        }
    }
    return 0;
}

// 0x80612A20, size 0xC8, FMOD::EventI::setFadeInOutInternal
extern "C" int setFadeInOutInternal__Q24FMOD6EventIFssb(void *a0, short a1, short a2, bool a3) {
    void *v1 = a0;
    if (a3) {
        if (*(void **)((char *)a0 + 0x18)) {
            v1 = *(void **)((char *)a0 + 0x18);
        }
        *(unsigned short *)((char *)v1 + 0x138) = a1;
        *(unsigned short *)((char *)v1 + 0x13a) = a2;
        *(unsigned short *)((char *)v1 + 0x13c) = 0;
        for (int v2 = 0; v2 < *(int *)((char *)v1 + 0xc); v2++) {
            if (*(int *)((char *)v1 + 0x10) && ((int *)*(int *)((char *)v1 + 0x10))[v2]) {
                int t1 = setFadeInOutInternal__Q24FMOD6EventIFssb((void *)((int *)*(int *)((char *)v1 + 0x10))[v2], a1, a2, false);
                if (t1) {
                    return t1;
                }
            }
        }
    } else {
        *(unsigned short *)((char *)a0 + 0x138) = a1;
        *(unsigned short *)((char *)a0 + 0x13a) = a2;
        *(unsigned short *)((char *)a0 + 0x13c) = 0;
    }
    return 0;
}

// 0x80612AF0, size 0xE8, FMOD::EventI::set3DOcclusionInternal
extern "C" int set3DOcclusionInternal__Q24FMOD6EventIFffb(void *a0, float a1, float a2, bool a3) {
    if (*(float *)((char *)a0 + 0xf4) == a1 && *(float *)((char *)a0 + 0xf8) == a2 && !a3) {
        return 0;
    }
    float v1 = 1.0f;
    if (a1 < v1) {
        v1 = a1;
    }
    float v2;
    if (0.0f > v1) {
        v2 = 0.0f;
    } else {
        float v3;
        if (a1 < 1.0f) {
            v3 = a1;
        } else {
            v3 = 1.0f;
        }
        v2 = v3;
    }
    float v4 = 1.0f;
    if (a2 < v4) {
        v4 = a2;
    }
    float v5;
    if (0.0f > v4) {
        v5 = 0.0f;
    } else {
        float v6;
        if (a2 < 1.0f) {
            v6 = a2;
        } else {
            v6 = 1.0f;
        }
        v5 = v6;
    }
    int t1 = *(int *)((char *)a0 + 0x174);
    *(float *)((char *)a0 + 0xf4) = v2;
    *(float *)((char *)a0 + 0xf8) = v5;
    if (t1) {
        int t2 = set3DOcclusion__Q24FMOD12ChannelGroupFff((FMOD::ChannelGroup *)t1, (float)(double)v2, (float)(double)v5);
        if (t2) {
            return t2;
        }
    }
    return 0;
}

// 0x80612BE0, size 0x78, FMOD::EventI::setTimeOffsetInternal
extern "C" int setTimeOffsetInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2) {
    if (a1 < 0.0f) {
        a1 = 0.0f;
    }
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            a0 = *(void **)((char *)a0 + 0x18);
        }
        *(float *)((char *)a0 + 0x120) = a1;
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xc); v1++) {
            if (*(int *)((char *)a0 + 0x10) && ((int *)*(int *)((char *)a0 + 0x10))[v1]) {
                *(float *)((char *)((int *)*(int *)((char *)a0 + 0x10))[v1] + 0x120) = a1;
            }
        }
    } else {
        *(float *)((char *)a0 + 0x120) = a1;
    }
    return 0;
}

// 0x80612C60, size 0xF0, FMOD::EventI::setSpawnIntensityInternal
extern "C" int setSpawnIntensityInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2) {
    float v1 = a1;
    void *v2 = a0;
    if (a1 < 0.0f) {
        v1 = 0.0f;
    }
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            v2 = *(void **)((char *)a0 + 0x18);
        }
        int t1 = setSpawnIntensityInternal__Q24FMOD6EventIFfb(v2, v1, false);
        if (t1) {
            return t1;
        }
        for (int v3 = 0; v3 < *(int *)((char *)v2 + 0xc); v3++) {
            if (*(int *)((char *)v2 + 0x10) && ((int *)*(int *)((char *)v2 + 0x10))[v3]) {
                int t2 = setSpawnIntensityInternal__Q24FMOD6EventIFfb((void *)((int *)*(int *)((char *)v2 + 0x10))[v3], v1, false);
                if (t2) {
                    return t2;
                }
            }
        }
    } else {
        *(float *)((char *)a0 + 0x124) = v1;
        *(float *)((char *)v2 + 0x12c) = getRandomSpawnIntensity__Q24FMOD6EventIFv(v2);
    }
    return 0;
}

// 0x80612D50, size 0x78, FMOD::EventI::setSpawnIntensityRandomizationInternal
extern "C" int setSpawnIntensityRandomizationInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2) {
    if (a1 < 0.0f) {
        a1 = 0.0f;
    }
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            a0 = *(void **)((char *)a0 + 0x18);
        }
        *(float *)((char *)a0 + 0x128) = a1;
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xc); v1++) {
            if (*(int *)((char *)a0 + 0x10) && ((int *)*(int *)((char *)a0 + 0x10))[v1]) {
                *(float *)((char *)((int *)*(int *)((char *)a0 + 0x10))[v1] + 0x128) = a1;
            }
        }
    } else {
        *(float *)((char *)a0 + 0x128) = a1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80612DD0, size 0x150, FMOD::EventI::setWiiControllerSpeakerInternal. Compiles, but does not match the original code.
extern "C" int setWiiControllerSpeakerInternal__Q24FMOD6EventIFib(void *a0, int a1, bool a2) {
    if ((unsigned int)(a1 + 1) <= 4) {
        if (a2) {
            if (*(void **)((char *)a0 + 0x18)) {
                a0 = *(void **)((char *)a0 + 0x18);
            }
            if (a1 == -1) {
                *(unsigned short *)((char *)a0 + 0x13e) = (short)(*(short *)((char *)a0 + 0x13e) & 0xfffffffe) & -7;
            } else {
                *(unsigned short *)((char *)a0 + 0x13e) = (short)((*(short *)((char *)a0 + 0x13e) | 1) & -7) | (a1 << 1);
            }
            for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xc); v1++) {
                if (*(int *)((char *)a0 + 0x10) && (*(int **)((char *)a0 + 0x10))[v1]) {
                    if (a1 == -1) {
                        *(unsigned short *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x13e) = *(short *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x13e) & 0xfffffffe;
                        *(unsigned short *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x13e) = *(short *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x13e) & -7;
                    } else {
                        *(unsigned short *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x13e) = *(short *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x13e) | 1;
                        *(unsigned short *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x13e) = *(short *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x13e) & -7;
                        *(unsigned short *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x13e) = *(short *)((char *)(*(int **)((char *)a0 + 0x10))[v1] + 0x13e) | (a1 << 1);
                    }
                }
            }
        } else if (a1 == -1) {
            *(unsigned short *)((char *)a0 + 0x13e) = (short)(*(short *)((char *)a0 + 0x13e) & -7) & 0xfffffffe;
        } else {
            *(unsigned short *)((char *)a0 + 0x13e) = (short)((short)(*(short *)((char *)a0 + 0x13e) & -7) | (a1 << 1)) | 1;
        }
        return 0;
    }
    return 37;
}
#endif

// 0x80612F20, size 0x6F8, TODO: buildSoundBankList__Q24FMOD6EventIFv
#ifdef NON_MATCHING
// 0x80613620, size 0x11C, FMOD::EventI::getLengthMs. Compiles, but does not match the original code.
extern "C" int getLengthMs__Q24FMOD6EventIFPi(void *a0, int *a1) {
    if (!a1) {
        return 37;
    }
    *a1 = 0;
    void *v1 = a0;
    void *v2 = *(void **)((char *)a0 + 0x144);
    while (v2 != (void *)((char *)a0 + 0x144)) {
        void *v3 = (void *)((char *)a0 + 0x144);
        void *v4 = v1;
        void *v5 = *(void **)((char *)v2 + 0x54);
        while (v5 != (void *)((char *)v2 + 0x54)) {
            int t1 = *(int *)((char *)v5 + 0x14);
            if (t1 & 2 || t1 & 16) {
                *a1 = -1;
                return 0;
            }
            v5 = *(void **)v5;
        }
        v1 = v4;
        v2 = *(void **)v2;
    }
    *a1 = 0;
    void *v6 = *(void **)((char *)v1 + 0x144);
    while (v6 != (void *)((char *)v1 + 0x144)) {
        void *v7 = (void *)((char *)v1 + 0x144);
        void *v8 = *(void **)((char *)v6 + 0x54);
        while (v8 != (void *)((char *)v6 + 0x54)) {
            void *t2 = *(void **)((char *)v8 + 0xc);
            void *t3 = *(void **)((char *)t2 + 0x4);
            int t4 = *(int *)((char *)t3 + 0x14);
            void *v9 = v7;
            int i;
            for (i = 0; i < t4; i++) {
                int t5 = *(int *)((char *)*(void **)((char *)*(void **)((char *)v8 + 0xc) + 0x4) + 0x1c) + i * 24;
                int t6 = (*(xS24_0635 **)((char *)*(void **)((char *)*(void **)((char *)v8 + 0xc) + 0x4) + 0x1c))[i].x0;
                if (!t6) {
                    int t7 = *(int *)((char *)t5 + 0x10);
                    if (t7 > *a1) {
                        *a1 = t7;
                    }
                } else if (t6 != 2) {
                    *a1 = -1;
                    return 0;
                }
            }
            v7 = v9;
            v8 = *(void **)v8;
        }
        v6 = *(void **)v6;
    }
    return 0;
}
#endif

// 0x80613740, size 0x90, TODO: getChannelsPlaying__Q24FMOD6EventIFPi
// 0x806137D0, size 0xC4, FMOD::EventI::getInstancesActive
extern "C" int getInstancesActive__Q24FMOD6EventIFPi(void *a0, int *a1) {
    void *v2;
    if (*(void **)((char *)a0 + 0x18)) {
        v2 = *(void **)((char *)a0 + 0x18);
    } else {
        v2 = a0;
    }
    int v3 = 0;
    int v4;
    if (!a1) {
        return 37;
    }
    *a1 = 0;
    for (int v5 = 0; v5 < *(int *)((char *)v2 + 0xc); v5++) {
        int t1 = ((int *)*(int *)((char *)v2 + 0x10))[v5];
        if (t1) {
            int tmp1;
            v4 = ((VObj_1A4_30_10AE *)t1)->f30(&tmp1);
            if (v4) {
                return v4;
            }
            if (tmp1 & 8) {
                v3++;
            }
        }
    }
    *a1 = v3;
    return 0;
}

// 0x806138A0, size 0x20, FMOD::EventI::getMemoryUsed
extern "C" int getMemoryUsed__Q24FMOD6EventIFPi(void *self, int *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = 0;
        return 0;
    }
}

// 0x806138C0, size 0xAC, FMOD::EventI::getFadeVolume
extern "C" float getFadeVolume__Q24FMOD6EventIFv(void *a0) {
    float v1;
    if (*(short *)((char *)a0 + 0x13c) < 0) {
        v1 = 0.0f;
    } else {
        v1 = (float)*(short *)((char *)a0 + 0x13c);
    }
    if (*(int *)((char *)a0 + 0x130) & 0x100000) {
        return v1 / (float)*(short *)((char *)a0 + 0x13a);
    }
    if (*(int *)((char *)a0 + 0x130) & 0x200000) {
        return 1.0f - v1 / (float)*(short *)((char *)a0 + 0x138);
    }
    return 1.0f;
}

// 0x80613970, size 0xF4, FMOD::EventI::getAudibility
extern "C" int getAudibility__Q24FMOD6EventIFPf(void *a0, float *a1) {
    if (!a1) {
        return 37;
    }
    float v4 = 0.0f;
    void *v5 = *(void **)((char *)a0 + 0x144);
    while (v5 && v5 != (void *)((char *)a0 + 0x144)) {
        int t2 = *(int *)((char *)v5 + 0x4c);
        float v8;
        if (t2) {
            int tmp3;
            int t3 = getNumChannels__Q24FMOD12ChannelGroupFPi((FMOD::ChannelGroup *)t2, &tmp3);
            if (t3) {
                return t3;
            }
            float v6 = v4;
            for (int v7 = 0; v7 < tmp3; v7++) {
                void *tmp2;
                int t4 = getChannel__Q24FMOD12ChannelGroupFiPPQ24FMOD7Channel((FMOD::ChannelGroup *)t2, v7, &tmp2);
                if (t4) {
                    return t4;
                }
                void *t5 = tmp2;
                float tmp1;
                int t6 = getAudibility__Q24FMOD7ChannelFPf(t5, &tmp1);
                if (t6) {
                    return t6;
                }
                v6 += tmp1;
            }
            v8 = v6;
        } else {
            v8 = v4;
        }
        v4 = v8;
        v5 = *(void **)v5;
    }
    *a1 = v4;
    return 0;
}

#ifdef NON_MATCHING
// 0x80613A70, size 0x1B4, FMOD::EventI::estimateAudibility. Compiles, but does not match the original code.
extern "C" int estimateAudibility__Q24FMOD6EventIFPf(void *a0, float *a1) {
    float tmp3;
    float tmp2;
    bool tmp1;
    int v4;
    if (!a1) {
        return 37;
    }
    float v5 = 0.0f;
    void *v6 = *(void **)((char *)a0 + 0x144);
    while (v6 && v6 != (void *)((char *)a0 + 0x144)) {
        float v7 = 0.0f;
        void *v8 = *(void **)((char *)v6 + 0x54);
        while (v8 && v8 != (void *)((char *)v6 + 0x54)) {
            int t1 = *(int *)((char *)v6 + 0x48);
            if (t1) {
                float t2 = *(float *)((char *)*(void **)((char *)v8 + 0xc) + 0xc);
                float t3 = *(float *)((char *)*(void **)((char *)v8 + 0xc) + 0x10);
                v4 = onInterval__Q24FMOD15EventParameterIFffPb((void *)t1, t2, t3, &tmp1);
                if (v4) {
                    return v4;
                }
            } else {
                tmp1 = true;
            }
            if (tmp1) {
                v7 = *(float *)((char *)*(void **)((char *)v8 + 0xc) + 0x14);
                break;
            }
            v8 = *(void **)v8;
        }
        void *v9 = *(void **)((char *)v6 + 0x60);
        while (v9 && v9 != (void *)((char *)v6 + 0x60)) {
            void *t4 = *(void **)((char *)v9 + 0xc);
            if (*(int *)((char *)t4 + 0x8) & 8) {
                float t5 = *(float *)((char *)*(void **)((char *)v9 + 0x18) + 0x10);
                v4 = getValue__Q24FMOD16EventEnvelopeDefFfPf(t4, t5, &tmp3);
                if (v4) {
                    return v4;
                }
                v7 *= tmp3;
            }
            v9 = *(void **)v9;
        }
        v5 += v7;
        v6 = *(void **)v6;
    }
    if (!(*(int *)((char *)a0 + 0xac) & 8)) {
        v4 = estimate3DVolume__Q24FMOD6EventIFPf(a0, &tmp2);
        if (v4) {
            return v4;
        }
        v5 *= tmp2;
    }
    if (*(void **)((char *)a0 + 0x168) && *(void **)((char *)*(void **)((char *)a0 + 0x168) + 0x4c)) {
        v5 *= *(float *)((char *)*(void **)((char *)*(void **)((char *)a0 + 0x168) + 0x4c) + 0x3c);
    }
    v4 = 0;
    *a1 = *(float *)((char *)a0 + 0x58) * (v5 * *(float *)((char *)a0 + 0x54));
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x80613C30, size 0x3B4, FMOD::EventI::estimate3DVolume. Compiles, but does not match the original code.
extern "C" int estimate3DVolume__Q24FMOD6EventIFPf(void *a0, float *a1) {
    FMOD_VECTOR tmp6;
    FMOD_VECTOR tmp5;
    FMOD_VECTOR tmp4;
    int tmp3;
    float tmp2;
    float tmp1;
    float v7 = 1.0f;
    float v8 = v7;
    int v9;
    if (!a1) {
        return 37;
    }
    int t1 = *(int *)((char *)g_eventsystemi__4FMOD + 0x10);
    v9 = get3DNumListeners__Q24FMOD6SystemFPi((void *)t1, &tmp3);
    if (v9) {
        return v9;
    }
    float v10 = 1e+09f;
    for (int v11 = 0; v11 < tmp3; v11++) {
        int t2 = *(int *)((char *)g_eventsystemi__4FMOD + 0x10);
        v9 = get3DListenerAttributes__Q24FMOD6SystemFiP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTOR((void *)t2, v11, &tmp5, &tmp4, 0, 0);
        if (v9) {
            return v9;
        }
        int t3 = *(int *)((char *)g_eventsystemi__4FMOD + 0x10);
        v9 = get3DSettings__Q24FMOD6SystemFPfPfPf((void *)t3, 0, &tmp2, &tmp1);
        if (v9) {
            return v9;
        }
        if (*(int *)((char *)a0 + 0xac) & 0x40000) {
            __as__11FMOD_VECTORFRC11FMOD_VECTOR(&tmp6, (const FMOD_VECTOR *)((char *)a0 + 0x6c));
        } else {
            tmp6.x = *(float *)((char *)a0 + 0x6c) - tmp5.x;
            tmp6.y = *(float *)((char *)a0 + 0x70) - tmp5.y;
            tmp6.z = *(float *)((char *)a0 + 0x74) - tmp5.z;
        }
        float t4 = tmp6.z * tmp6.z + (tmp6.x * tmp6.x + tmp6.y * tmp6.y);
        float v12 = (float)sqrt(t4);
        if (v12 < v10) {
            v10 = v12;
            if (*(int *)((char *)a0 + 0xac) & 0x4000000) {
                v7 = 1.0f;
            } else {
                if (v12 >= *(float *)((char *)a0 + 0xb4)) {
                    v12 = *(float *)((char *)a0 + 0xb4);
                }
                if (v12 < *(float *)((char *)a0 + 0xb0)) {
                    v12 = *(float *)((char *)a0 + 0xb0);
                }
                if (*(int *)((char *)a0 + 0xac) & 0x200000) {
                    if (*(float *)((char *)a0 + 0xb4) - *(float *)((char *)a0 + 0xb0) <= 0.0f) {
                        v7 = 1.0f;
                    } else {
                        v12 = *(float *)((char *)a0 + 0xb4) - v12;
                        v7 = v12 / (*(float *)((char *)a0 + 0xb4) - *(float *)((char *)a0 + 0xb0));
                    }
                } else {
                    if (v12 > *(float *)((char *)a0 + 0xb0) && 1.0f != tmp1) {
                        v12 = (v12 - *(float *)((char *)a0 + 0xb0)) * tmp1 + *(float *)((char *)a0 + 0xb0);
                    }
                    if (v12 < 1e-06f) {
                        v12 = 1e-06f;
                    }
                    v7 = *(float *)((char *)a0 + 0xb0) / v12;
                }
            }
            if (v7 < 0.0f) {
                v7 = 0.0f;
            }
            if (v7 > 1.0f) {
                v7 = 1.0f;
            }
            if (*(float *)((char *)a0 + 0xbc) < 360.0f || *(float *)((char *)a0 + 0xb8) < 360.0f) {
                float v13;
                if (v12 <= 0.0f) {
                    v13 = 0.0f;
                } else {
                    float t5 = tmp6.x;
                    float t6 = tmp6.y;
                    float t7 = tmp6.z;
                    tmp6.x *= 1.0f / v12;
                    tmp6.y *= 1.0f / v12;
                    tmp6.z *= 1.0f / v12;
                    float v14 = -(tmp6.z * *(float *)((char *)a0 + 0xa8) + (tmp6.x * *(float *)((char *)a0 + 0xa0) + tmp6.y * *(float *)((char *)a0 + 0xa4)));
                    if (v14 < -1.0f) {
                        v14 = -1.0f;
                    } else if (v14 > 1.0f) {
                        v14 = 1.0f;
                    }
                    v13 = 180.0f * (1.0f - v14);
                }
                if (v13 < *(float *)((char *)a0 + 0xb8)) {
                    v8 = 1.0f;
                } else if (v13 < *(float *)((char *)a0 + 0xbc)) {
                    v8 = 1.0f - (v13 - *(float *)((char *)a0 + 0xb8)) / (*(float *)((char *)a0 + 0xbc) - *(float *)((char *)a0 + 0xb8)) + *(float *)((char *)a0 + 0xc0) * ((v13 - *(float *)((char *)a0 + 0xb8)) / (*(float *)((char *)a0 + 0xbc) - *(float *)((char *)a0 + 0xb8)));
                } else {
                    v8 = *(float *)((char *)a0 + 0xc0);
                }
            }
        }
    }
    v9 = 0;
    *a1 = v7 * v8 * (1.0f - *(float *)((char *)a0 + 0xf4));
    return v9;
}
#endif

#ifdef NON_MATCHING
// 0x80613FF0, size 0x128, FMOD::EventI::calculatePositionRandomization. Compiles, but does not match the original code.
extern "C" void calculatePositionRandomization__Q24FMOD6EventIFv(void *a0) {
    if (*(int *)((char *)a0 + 0x90)) {
        float t1 = 2.0f * (float)*(int *)((char *)a0 + 0x90);
        *(float *)((char *)a0 + 0x84) = (float)*(int *)((char *)a0 + 0x90) - t1 * ((float)rand() / 32767.0f);
        *(float *)((char *)a0 + 0x88) = (float)*(int *)((char *)a0 + 0x90) - t1 * ((float)rand() / 32767.0f);
        *(float *)((char *)a0 + 0x8c) = (float)*(int *)((char *)a0 + 0x90) - t1 * ((float)rand() / 32767.0f);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80614120, size 0x108, FMOD::EventI::getPitchRandomDelta. Compiles, but does not match the original code.
extern "C" float getPitchRandomDelta__Q24FMOD6EventIFv(void *self) {
    if (0.0f == *(float *)((char *)self + 0x60)) {
        return 0.0f;
    }
    int t1 = rand();
    int t2 = *(int *)((char *)self + 0x130) & 0xc0000000;
    float t3 = *(float *)((char *)self + 0x60) * (2.0f * (float)t1 / 32767.0f);
    float v2;
    if ((unsigned int)t2 != 0x40000000) {
        float v1;
        if ((unsigned int)t2 != 0x80000000) {
            v1 = t3;
        } else {
            v1 = (float)(int)(0.5f + t3 * 24.0f) / 24.0f;
        }
        v2 = v1;
    } else {
        float t4 = (float)(t1 ^ 0x80000000) / 48.0f;
        v2 = t4;
    }
    return v2 - *(float *)((char *)self + 0x60);
}
#endif

// 0x80614230, size 0x68, FMOD::EventI::getPitchRandomization
extern "C" int getPitchRandomization__Q24FMOD6EventIFPf21FMOD_EVENT_PITCHUNITS(void *a0, float *a1, int a2) {
    if (!a1) {
        return 37;
    }
    float t1 = *(float *)((char *)a0 + 0x60);
    *a1 = t1;
    switch (a2) {
    case 1: {
        *a1 = 4.0f * t1;
        break;
    }
    case 2: {
        *a1 = 48.0f * t1;
        break;
    }
    case 3: {
        *a1 = 24.0f * t1;
        break;
    }
    }
    return 0;
}

// 0x806142A0, size 0xB0, FMOD::EventI::getRandomSpawnIntensity
extern "C" float getRandomSpawnIntensity__Q24FMOD6EventIFv(void *a0) {
    float v1 = *(float *)((char *)a0 + 0x124);
    float *t1 = (float *)((char *)a0 + 0x128);
    if (*t1 != 0.0f) {
        v1 *= (float)pow(*t1 + 1.0f, (float)rand() * 2.0f / 32767.0f - 1.0f);
    }
    v1 = v1 > 0.0f ? v1 : 0.0f;
    return v1;
}

// 0x80614350, size 0xD8, FMOD::EventI::getProperty
extern "C" int getProperty__Q24FMOD6EventIFPCcPvb(void *a0, const char *a1, void *a2, bool a3) {
    void *v2;
    if (a3) {
        v2 = a0;
    } else {
        void *v1;
        if (*(void **)((char *)a0 + 0x18)) {
            v1 = *(void **)((char *)a0 + 0x18);
        } else {
            v1 = a0;
        }
        v2 = v1;
    }
    if (!a2) {
        return 37;
    }
    void *t1 = *(void **)((char *)v2 + 0x15c);
    void *v3 = t1;
    while (v3 != (void *)((char *)v2 + 0x15c)) {
        int t2 = *(int *)((char *)v3 + 0xc);
        if (!FMOD_stricmp((void *)t2, (void *)a1)) {
            switch (*(int *)((char *)v3 + 0x10)) {
            case 0:
                *(int *)a2 = *(int *)((char *)v3 + 0x14);
                break;
            case 1:
                *(float *)a2 = *(float *)((char *)v3 + 0x14);
                break;
            case 2:
                *(int *)a2 = *(int *)((char *)v3 + 0x14);
                break;
            }
            return 0;
        }
        v3 = *(void **)v3;
    }
    return 37;
}

#ifdef NON_MATCHING
// 0x80614430, size 0x3D4, FMOD::EventI::getPropertyByIndex. Compiles, but does not match the original code.
extern "C" int getPropertyByIndex__Q24FMOD6EventIFiPvb(void *a0, int a1, void *a2, bool a3) {
    void *v2;
    if (a3) {
        v2 = a0;
    } else {
        int v1;
        if (*(int *)((char *)a0 + 0x18)) {
            v1 = *(int *)((char *)a0 + 0x18);
        } else {
            v1 = (int)a0;
        }
        v2 = (void *)v1;
    }
    if (a1 >= 0 && a2) {
        switch (a1) {
        case 0:
            *(int *)a2 = *(int *)((char *)v2 + 0x4c);
            break;
        case 1:
            *(float *)a2 = *(float *)((char *)v2 + 0x54);
            break;
        case 3:
            *(float *)a2 = *(float *)((char *)v2 + 0x5c);
            break;
        case 4: {
            int t1 = ((VObj_1A4_17_E327 *)v2)->f17(a2, 1);
            if (t1) {
                return t1;
            }
            return 0;
        }
        case 5: {
            int t2 = ((VObj_1A4_17_E327 *)v2)->f17(a2, 2);
            if (t2) {
                return t2;
            }
            return 0;
        }
        case 6: {
            int t3 = ((VObj_1A4_17_E327 *)v2)->f17(a2, 3);
            if (t3) {
                return t3;
            }
            return 0;
        }
        case 7:
            *(float *)a2 = *(float *)((char *)v2 + 0x60);
            break;
        case 8: {
            int t4 = getPitchRandomization__Q24FMOD6EventIFPf21FMOD_EVENT_PITCHUNITS(v2, (float *)a2, 1);
            if (t4) {
                return t4;
            }
            return 0;
        }
        case 9: {
            int t5 = getPitchRandomization__Q24FMOD6EventIFPf21FMOD_EVENT_PITCHUNITS(v2, (float *)a2, 2);
            if (t5) {
                return t5;
            }
            return 0;
        }
        case 10: {
            int t6 = getPitchRandomization__Q24FMOD6EventIFPf21FMOD_EVENT_PITCHUNITS(v2, (float *)a2, 3);
            if (t6) {
                return t6;
            }
            return 0;
        }
        case 2:
            *(float *)a2 = *(float *)((char *)v2 + 0x64);
            break;
        case 11:
            *(int *)a2 = *(int *)((char *)v2 + 0x68);
            break;
        case 12:
            *(int *)a2 = *(int *)((char *)v2 + 0xc);
            break;
        case 13:
            if (*(int *)((char *)v2 + 0x130) & 256) {
                *(int *)a2 = 1;
                return 0;
            }
            if (*(int *)((char *)v2 + 0x130) & 512) {
                *(int *)a2 = 2;
                return 0;
            }
            if (*(int *)((char *)v2 + 0x130) & 1024) {
                *(int *)a2 = 3;
                return 0;
            }
            if (*(int *)((char *)v2 + 0x130) & 2048) {
                *(int *)a2 = 4;
                return 0;
            }
            if (*(int *)((char *)v2 + 0x130) & 0x800000) {
                *(int *)a2 = 5;
                return 0;
            }
            *(int *)a2 = 1;
            return 0;
        case 14:
            *(int *)a2 = *(int *)((char *)v2 + 0xac) & 24;
            break;
        case 15:
            *(int *)a2 = *(int *)((char *)v2 + 0xac) & 0x4300000;
            break;
        case 16:
            *(float *)a2 = *(float *)((char *)v2 + 0xb0);
            break;
        case 17:
            *(float *)a2 = *(float *)((char *)v2 + 0xb4);
            break;
        case 18:
            *(int *)a2 = *(int *)((char *)v2 + 0xac) & 0xc0000;
            break;
        case 42:
            *(int *)a2 = *(int *)((char *)v2 + 0x90);
        case 19:
            *(float *)a2 = *(float *)((char *)v2 + 0xb8);
            break;
        case 20:
            *(float *)a2 = *(float *)((char *)v2 + 0xbc);
            break;
        case 21:
            *(float *)a2 = *(float *)((char *)v2 + 0xc0);
            break;
        case 22:
            *(float *)a2 = *(float *)((char *)v2 + 0xc4);
            break;
        case 23:
            *(float *)a2 = *(float *)((char *)v2 + 0x118);
            break;
        case 24:
            *(float *)a2 = *(float *)((char *)v2 + 0x11c);
            break;
        case 25:
            *(float *)a2 = *(float *)((char *)v2 + 0xc8);
            break;
        case 26:
            *(float *)a2 = *(float *)((char *)v2 + 0xd0);
            break;
        case 27:
            *(float *)a2 = *(float *)((char *)v2 + 0xcc);
            break;
        case 28:
            *(float *)a2 = *(float *)((char *)v2 + 0xe0);
            break;
        case 29:
            *(float *)a2 = *(float *)((char *)v2 + 0xe4);
            break;
        case 30:
            *(float *)a2 = *(float *)((char *)v2 + 0xd8);
            break;
        case 31:
            *(float *)a2 = *(float *)((char *)v2 + 0xdc);
            break;
        case 32:
            *(float *)a2 = *(float *)((char *)v2 + 0xd4);
            break;
        case 33:
            *(float *)a2 = *(float *)((char *)v2 + 0xec);
            break;
        case 37:
            *(float *)a2 = *(float *)((char *)v2 + 0xe8);
            break;
        case 34:
            *(int *)a2 = (*(int *)((char *)v2 + 0x130) >> 19) & 1;
            break;
        case 35:
            *(int *)a2 = *(short *)((char *)v2 + 0x138);
            break;
        case 36:
            *(int *)a2 = *(short *)((char *)v2 + 0x13a);
            break;
        case 38:
            *(float *)a2 = *(float *)((char *)v2 + 0x120);
            break;
        case 39:
            *(float *)a2 = *(float *)((char *)v2 + 0x124);
            break;
        case 40:
            *(float *)a2 = *(float *)((char *)v2 + 0x128);
            break;
        case 41: {
            int v3 = -1;
            if (*(short *)((char *)v2 + 0x13e) & 1) {
                v3 = (*(short *)((char *)v2 + 0x13e) >> 1) & 3;
            }
            *(int *)a2 = v3;
            break;
        }
        default: {
            int t7 = getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)((char *)v2 + 0x15c), a1 - 43);
            if (t7) {
                switch (*(int *)((char *)t7 + 0x10)) {
                case 0:
                    *(int *)a2 = *(int *)((char *)t7 + 0x14);
                    break;
                case 1:
                    *(float *)a2 = *(float *)((char *)t7 + 0x14);
                    break;
                case 2:
                    *(int *)a2 = *(int *)((char *)t7 + 0x14);
                    break;
                }
                break;
            }
            }
            return 0;
            }
            return 37;
    }
    return 37;
}
#endif

// 0x80614810, size 0xD8, FMOD::EventI::setProperty
extern "C" int setProperty__Q24FMOD6EventIFPCcPvb(void *a0, const char *a1, void *a2, bool a3) {
    void *v2;
    if (a3) {
        v2 = a0;
    } else {
        void *v1;
        if (*(void **)((char *)a0 + 0x18)) {
            v1 = *(void **)((char *)a0 + 0x18);
        } else {
            v1 = a0;
        }
        v2 = v1;
    }
    if (!a2) {
        return 37;
    }
    void *t1 = *(void **)((char *)v2 + 0x15c);
    void *v3 = t1;
    while (v3 != (void *)((char *)v2 + 0x15c)) {
        int t2 = *(int *)((char *)v3 + 0xc);
        if (!FMOD_stricmp((void *)t2, (void *)a1)) {
            switch (*(int *)((char *)v3 + 0x10)) {
            case 0:
                *(int *)((char *)v3 + 0x14) = *(int *)a2;
                break;
            case 1:
                *(float *)((char *)v3 + 0x14) = *(float *)a2;
                break;
            case 2:
                *(int *)((char *)v3 + 0x14) = *(int *)a2;
                break;
            }
            return 0;
        }
        v3 = *(void **)v3;
    }
    return 37;
}

#ifdef NON_MATCHING
// 0x806148F0, size 0x6E0, FMOD::EventI::setPropertyByIndex. Compiles, but does not match the original code.
extern "C" int setPropertyByIndex__Q24FMOD6EventIFiPvb(void *self, int a1, void *a2, bool a3) {
    void *v2;
    if (a3) {
        v2 = self;
    } else {
        int v1;
        if (*(int *)((char *)self + 0x18)) {
            v1 = *(int *)((char *)self + 0x18);
        } else {
            v1 = (int)self;
        }
        v2 = (void *)v1;
    }
    if (a1 >= 0 && a2) {
        if ((unsigned int)a1 > 42) {
            int t2 = a1 - 43;
            int t3 = getNodeByIndex__Q24FMOD14LinkedListNodeFi(((char *)v2 + 0x15c), t2);
            if (!t3) {
                return 37;
            }
            if (*(int *)((char *)t3 + 0x10)) {
                if (*(int *)((char *)t3 + 0x10) != 1) {
                    if (*(int *)((char *)t3 + 0x10) == 2) {
                        *(int *)((char *)t3 + 0x14) = *(int *)a2;
                    }
                } else {
                    *(float *)((char *)t3 + 0x14) = *(float *)a2;
                }
            } else {
                *(int *)((char *)t3 + 0x14) = *(int *)a2;
            }
            return 0;
        }
        int (*t1)(void *, int, void *, int, void *, int) = ((int (**)(void *, int, void *, int, void *, int))"")[a1];
        return t1(self, a1, a2, a3, v2, (int)t1);
    } else {
        return 37;
    }
}
#endif

// 0x80614FD0, size 0x60, FMOD::EventI::getNumProperties
extern "C" int getNumProperties__Q24FMOD6EventIFPi(void *a0, int *a1) {
    int t1 = *(int *)((char *)a0 + 0x18);
    if (!a1) {
        return 37;
    }
    int v1;
    if (t1) {
        v1 = t1;
    } else {
        v1 = (int)a0;
    }
    *a1 = count__Q24FMOD14LinkedListNodeFv((void *)(v1 + 348)) + 43;
    return 0;
}

// 0x80615030, size 0x34, FMOD::EventI::getCategory
extern "C" int getCategory__Q24FMOD6EventIFPPQ24FMOD13EventCategory(void *a0, void **a1) {
    int t1 = *(int *)((char *)a0 + 0x18);
    if (!a1) {
        return 37;
    }
    int v1;
    if (t1) {
        v1 = t1;
    } else {
        v1 = (int)a0;
    }
    *a1 = (void *)*(int *)((char *)v1 + 0x168);
    return 0;
}

// 0x80615070, size 0xB4, FMOD::EventI::setCallback
extern "C" int setCallback__Q24FMOD6EventIFPFP10FMOD_EVENT23FMOD_EVENT_CALLBACKTYPEPvPvPv_11FMOD_RESULTPv(void *a0, void *a1, void *a2) {
    int v2;
    if (*(int *)((char *)a0 + 0xc) && *(int *)*(void **)((char *)a0 + 0x10)) {
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xc); v1++) {
            int t1 = ((int *)*(int *)((char *)a0 + 0x10))[v1];
            if (t1) {
                v2 = ((VObj_1A4_31_E651 *)t1)->f31(a1, a2);
                if (v2) {
                    return v2;
                }
            }
        }
    }
    *(void **)((char *)a0 + 0x16c) = a1;
    v2 = 0;
    *(void **)((char *)a0 + 0x170) = a2;
    return v2;
}

// 0x80615130, size 0x30, FMOD::EventI::setVolume
extern "C" void setVolume__Q24FMOD6EventIFf(void *a0, float a1) {
    float v1 = a1;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    float v2 = v1;
    if (v2 < 0.0f) {
        v2 = 0.0f;
    }
    *(float *)((char *)a0 + 0x58) = v2;
    setVolumeInternal__Q24FMOD6EventIFfb(a0, *(float *)((char *)a0 + 0x54), false);
}

// 0x80615160, size 0x198, FMOD::EventI::setVolumeInternal
extern "C" int setVolumeInternal__Q24FMOD6EventIFfb(void *a0, float a1, bool a2) {
    float v1 = a1;
    void *v2 = a0;
    if (a1 > 1.0f) {
        v1 = 1.0f;
    }
    if (v1 < 0.0f) {
        v1 = 0.0f;
    }
    if (a2) {
        void **t1 = (void **)((char *)a0 + 0x18);
        if (*t1) {
            v2 = *t1;
        }
        *(float *)((char *)v2 + 0x54) = v1;
        for (int v3 = 0; v3 < *(int *)((char *)v2 + 0xc); v3++) {
            int **t2 = (int **)((char *)v2 + 0x10);
            if (*(int *)((char *)v2 + 0x10) && (*t2)[v3]) {
                *(float *)((char *)(*t2)[v3] + 0x54) = v1;
                int *t3 = (int *)((char *)(*t2)[v3] + 0x174);
                if (*t3) {
                    unsigned int t4 = setVolume__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)*t3, *(float *)((char *)(*t2)[v3] + 0x58) * (*(float *)((char *)(*t2)[v3] + 0x54) * getFadeVolume__Q24FMOD6EventIFv(a0)));
                    if (t4) {
                        return t4;
                    }
                }
            }
        }
    } else {
        float *t5 = (float *)((char *)a0 + 0x54);
        *t5 = v1;
        int *t7 = (int *)((char *)a0 + 0x174);
        if (*t7) {
            v1 = *(float *)((char *)a0 + 0x58) * (*t5 * getFadeVolume__Q24FMOD6EventIFv(a0));
            t5 = (float *)((char *)a0 + 0x64);
            if (0.0f != *t5) {
                v1 *= 1.0f - *t5 + *t5 * ((float)rand() / 32767.0f);
            }
            const int t6 = setVolume__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)*t7, v1);
            if (t6) {
                return t6;
            }
        }
    }
    return 0;
}

// 0x80615300, size 0x20, FMOD::EventI::getVolume
extern "C" int getVolume__Q24FMOD6EventIFPf(void *self, float *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(float *)((char *)self + 0x58);
        return 0;
    }
}

// 0x80615320, size 0xC, FMOD::EventI::setPitch
extern "C" int setPitch__Q24FMOD6EventIFf21FMOD_EVENT_PITCHUNITS(void *self, float a1, int a2) {
    return setPitchInternal__Q24FMOD6EventIFfb21FMOD_EVENT_PITCHUNITS(self, a1, false, a2);
}

#ifdef NON_MATCHING
// 0x80615330, size 0x140, FMOD::EventI::setPitchInternal. Compiles, but does not match the original code.
extern "C" int setPitchInternal__Q24FMOD6EventIFfb21FMOD_EVENT_PITCHUNITS(void *a0, float a1, bool a2, int a3) {
    float v1 = a1;
    void *v2 = a0;
    switch (a3) {
    case 1: {
        v1 = a1 * 0.25f;
        break;
    }
    case 2: {
        v1 = a1 / 48.0f;
        break;
    }
    case 3: {
        v1 = a1 / 24.0f;
        break;
    }
    }
    if (a2) {
        if (*(void **)((char *)a0 + 0x18)) {
            v2 = *(void **)((char *)a0 + 0x18);
        }
        *(float *)((char *)v2 + 0x5c) = v1;
        for (int v3 = 0; v3 < *(int *)((char *)v2 + 0xc); v3++) {
            if (*(int *)((char *)v2 + 0x10) && (*(int **)((char *)v2 + 0x10))[v3]) {
                int t1 = setPitchInternal__Q24FMOD6EventIFfb21FMOD_EVENT_PITCHUNITS((void *)(*(int **)((char *)v2 + 0x10))[v3], v1, false, 0);
                if (t1) {
                    return t1;
                }
            }
        }
    } else {
        *(float *)((char *)a0 + 0x5c) = v1;
        if (*(int *)((char *)a0 + 0x174)) {
            float t2 = 4.0f * ((float)(double)v1 + getPitchRandomDelta__Q24FMOD6EventIFv(v2));
            float t3 = (float)pow(2.0, t2);
            int t4 = *(int *)((char *)v2 + 0x174);
            int t5 = setPitch__Q24FMOD12ChannelGroupFf((FMOD::ChannelGroup *)t4, t3);
            if (t5) {
                return t5;
            }
        }
    }
    return 0;
}
#endif

// 0x80615470, size 0x68, FMOD::EventI::getPitch
extern "C" int getPitch__Q24FMOD6EventIFPf21FMOD_EVENT_PITCHUNITS(void *a0, float *a1, int a2) {
    if (!a1) {
        return 37;
    }
    float t1 = *(float *)((char *)a0 + 0x5c);
    *a1 = t1;
    switch (a2) {
    case 1: {
        *a1 = 4.0f * t1;
        break;
    }
    case 2: {
        *a1 = 48.0f * t1;
        break;
    }
    case 3: {
        *a1 = 24.0f * t1;
        break;
    }
    }
    return 0;
}

// 0x806154E0, size 0xC, FMOD::EventI::setPitchRandomization
extern "C" int setPitchRandomization__Q24FMOD6EventIFf(void *self, float a1) {
    *(float *)((char *)self + 0x60) = a1;
    return 0;
}

// 0x806154F0, size 0x20, FMOD::EventI::getPitchRandomization
extern "C" int getPitchRandomization__Q24FMOD6EventIFPf(void *self, float *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(float *)((char *)self + 0x60);
        return 0;
    }
}

// 0x80615510, size 0xC, FMOD::EventI::setVolumeRandomization
extern "C" int setVolumeRandomization__Q24FMOD6EventIFf(void *self, float a1) {
    *(float *)((char *)self + 0x64) = a1;
    return 0;
}

// 0x80615520, size 0x20, FMOD::EventI::getVolumeRandomization
extern "C" int getVolumeRandomization__Q24FMOD6EventIFPf(void *self, float *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = *(float *)((char *)self + 0x64);
        return 0;
    }
}

// 0x80615540, size 0xC4, FMOD::EventI::setPaused
static inline void setPaused__Q24FMOD6EventIFb_inl1(int *t2, int *t3, int t4, int t5) {
    *t3 = t4;
    *t2 = t5;
}
extern "C" int setPaused__Q24FMOD6EventIFb(void *a0, bool a1) {
    int t1 = *(int *)((char *)a0 + 0x174);
    if (t1) {
        t1 = setPaused__Q24FMOD12ChannelGroupFb((FMOD::ChannelGroup *)t1, a1);
        if (t1) {
            return t1;
        }
    }
    int *t6 = (int *)((char *)a0 + 0x130);
    if (*t6 & 8192 && !a1) {
        setPaused__Q24FMOD6EventIFb_inl1((int *)((char *)a0 + 0x108), (int *)((char *)a0 + 0x10c), *(int *)((char *)gGlobal__4FMOD + 0x14), *(int *)((char *)gGlobal__4FMOD + 16));
    } else if (!(*t6 & 8192) && a1) {
        t1 = updateElapsedTime__Q24FMOD6EventIFv(a0);
        if (t1) {
            return t1;
        }
    }
    int *t7 = t6;
    *t7 &= 0xffffdfff;
    if (a1) {
        *t7 |= 8192;
    } else {
        *t7 = *t6;
    }
    return 0;
}

// 0x80615610, size 0x24, FMOD::EventI::getPaused
extern "C" int getPaused__Q24FMOD6EventIFPb(void *self, bool *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (*(int *)((char *)self + 0x130) >> 13) & 1;
        return 0;
    }
}

// 0x80615640, size 0x74, FMOD::EventI::setMute
extern "C" int setMute__Q24FMOD6EventIFb(void *a0, bool a1) {
    int t1 = *(int *)((char *)a0 + 0x174);
    if (t1) {
        int t2 = setMute__Q24FMOD12ChannelGroupFb((FMOD::ChannelGroup *)t1, a1);
        if (t2) {
            return t2;
        }
    }
    *(int *)((char *)a0 + 0x130) &= 0xffffbfff;
    if (a1) {
        *(int *)((char *)a0 + 0x130) = *(int *)((char *)a0 + 0x130) | 16384;
    }
    return 0;
}

// 0x806156C0, size 0x24, FMOD::EventI::getMute
extern "C" int getMute__Q24FMOD6EventIFPb(void *self, bool *a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (*(int *)((char *)self + 0x130) >> 14) & 1;
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x806156F0, size 0x210, FMOD::EventI::set3DAttributes. Compiles, but does not match the original code.
extern "C" int set3DAttributes__Q24FMOD6EventIFPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTOR(void *self, const FMOD_VECTOR *a1, const FMOD_VECTOR *a2, const FMOD_VECTOR *a3) {
    unsigned int tmp1;
    FMOD_VECTOR tmp2;
    void *t22;
    if (a1) {
        int t1 = *(int *)((char *)self + 0x90);
        float t2 = a1->x;
        float t3 = a1->y;
        float t4 = a1->z;
        *(float *)((char *)self + 0x78) = t2;
        *(float *)((char *)self + 0x6c) = t2;
        *(float *)((char *)self + 0x7c) = t3;
        *(float *)((char *)self + 0x70) = t3;
        *(float *)((char *)self + 0x80) = t4;
        *(float *)((char *)self + 0x74) = t4;
        if (t1) {
            float t5 = t3 + *(float *)((char *)self + 0x88);
            float t6 = t4 + *(float *)((char *)self + 0x8c);
            *(float *)((char *)self + 0x6c) = t2 + *(float *)((char *)self + 0x84);
            *(float *)((char *)self + 0x70) = t5;
            *(float *)((char *)self + 0x74) = t6;
        }
    }
    if (a2) {
        float t7 = a2->y;
        float t8 = a2->z;
        *(float *)((char *)self + 0x94) = a2->x;
        *(float *)((char *)self + 0x98) = t7;
        *(float *)((char *)self + 0x9c) = t8;
    }
    if (a3) {
        float t9 = a3->y;
        float t10 = a3->z;
        *(float *)((char *)self + 0xa0) = a3->x;
        *(float *)((char *)self + 0xa4) = t9;
        *(float *)((char *)self + 0xa8) = t10;
    }
    void *v3 = *(void **)((char *)self + 0x144);
    while (v3 != ((char *)self + 0x144)) {
        void *v4 = *(void **)((char *)v3 + 0x54);
        while (v4 != ((char *)v3 + 0x54)) {
            void *v5 = *(void **)((char *)v4 + 0x78);
            void *v6 = v4;
            do {
                int t14 = *(int *)((char *)v6 + 0x24);
                if (t14) {
                    int t15 = getMode__Q24FMOD7ChannelFPUi((void *)t14, &tmp1);
                    if (t15 && t15 != 36) {
                        return t15;
                    } else {
                        if (tmp1 & 16) {
                            tmp2.x = *(float *)((char *)self + 0x6c) + *(float *)((char *)v6 + 0x58);
                            tmp2.y = *(float *)((char *)self + 0x70) + *(float *)((char *)v6 + 0x5c);
                            tmp2.z = *(float *)((char *)self + 0x74) + *(float *)((char *)v6 + 0x60);
                            int t16 = *(int *)((char *)v6 + 0x24);
                            int t17 = set3DAttributes__Q24FMOD7ChannelFPC11FMOD_VECTORPC11FMOD_VECTOR((void *)t16, &tmp2, (const FMOD_VECTOR *)((char *)self + 0x94));
                            if (t17 && t17 != 36) {
                                return t17;
                            } else {
                                int t18 = *(int *)((char *)v6 + 0x24);
                                int t19 = set3DConeOrientation__Q24FMOD7ChannelFP11FMOD_VECTOR((void *)t18, (FMOD_VECTOR *)((char *)self + 0xa0));
                                if (t19 && t19 != 36) {
                                    return t19;
                                }
                            }
                        }
                    }
                }
                v6 = v5;
                v5 = *(void **)v5;
            } while (v5 != ((char *)v4 + 0x78));
            v4 = *(void **)v4;
        }
        v3 = *(void **)v3;
    }
    if (!(*(int *)((char *)self + 0x130) & 4096)) {
        void *v7 = *(void **)((char *)self + 0x150);
        while (v7 != ((char *)self + 0x150)) {
            void *v8;
            if (*(int *)((char *)*(void **)((char *)v7 + 0xc) + 0x20) & 48) {
                int t21 = update__Q24FMOD15EventParameterIFUi(v7, 0);
                if (t21) {
                    return t21;
                } else {
                    t22 = *(void **)v7;
                }
                v8 = t22;
            } else {
                v8 = *(void **)v7;
            }
            v7 = v8;
        }
    }
    return 0;
}
#endif

// 0x80615900, size 0x84, FMOD::EventI::get3DAttributes
extern "C" int get3DAttributes__Q24FMOD6EventIFP11FMOD_VECTORP11FMOD_VECTORP11FMOD_VECTOR(void *self, FMOD_VECTOR *a1, FMOD_VECTOR *a2, FMOD_VECTOR *a3) {
    if (a1) {
        memcpy(a1, ((char *)self + 0x78), 12);
    }
    if (a2) {
        memcpy(a2, ((char *)self + 0x94), 12);
    }
    if (a3) {
        memcpy(a3, ((char *)self + 0xa0), 12);
    }
    return 0;
}

// 0x80615990, size 0x8, FMOD::EventI::set3DOcclusion
extern "C" int set3DOcclusion__Q24FMOD6EventIFff(void *self, float a1, float a2) {
    return set3DOcclusionInternal__Q24FMOD6EventIFffb(self, a1, a2, false);
}

// 0x806159A0, size 0x40, FMOD::EventI::get3DOcclusion
extern "C" int get3DOcclusion__Q24FMOD6EventIFPfPf(void *self, float *a1, float *a2) {
    if (!a1 && !a2) {
        return 37;
    } else {
        if (a1) {
            *a1 = *(float *)((char *)self + 0xf4);
        }
        if (a2) {
            *a2 = *(float *)((char *)self + 0xf8);
        }
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x806159E0, size 0x10C, FMOD::EventI::setReverbProperties. Compiles, but does not match the original code.
extern "C" int setReverbProperties__Q24FMOD6EventIFPC29FMOD_REVERB_CHANNELPROPERTIES(void *self, void *a1) {
    int t1 = *(int *)((char *)self + 0xf0);
    if (!t1) {
        int t2 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t3 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t2, 72, "fmod_eventi.cpp", 11467, 0, false);
        *(int *)((char *)self + 0xf0) = t3;
        if (!t3) {
            return 42;
        }
        memcpy((void *)t3, a1, 72);
        void *v1 = *(void **)((char *)self + 0x144);
        while (v1 != ((char *)self + 0x144)) {
            void *v2 = *(void **)((char *)v1 + 0x54);
            while (v2 != ((char *)v1 + 0x54)) {
                void *v3 = *(void **)((char *)v2 + 0x78);
                void *v4 = v2;
                do {
                    int t7 = *(int *)((char *)v4 + 0x24);
                    if (t7) {
                        int t8 = *(int *)((char *)self + 0xf0);
                        int t9 = setReverbProperties__Q24FMOD7ChannelFPC29FMOD_REVERB_CHANNELPROPERTIES((void *)t7, (void *)t8);
                        if (t9 && t9 != 36 && t9 != 76) {
                            return t9;
                        }
                    }
                    v4 = v3;
                    v3 = *(void **)v3;
                } while (v3 != ((char *)v2 + 0x78));
                v2 = *(void **)v2;
            }
            v1 = *(void **)v1;
        }
        return 0;
    } else {
        memcpy((void *)t1, a1, 72);
        void *v5 = *(void **)((char *)self + 0x144);
        while (v5 != ((char *)self + 0x144)) {
            void *v6 = *(void **)((char *)v5 + 0x54);
            while (v6 != ((char *)v5 + 0x54)) {
                void *v7 = *(void **)((char *)v6 + 0x78);
                void *v8 = v6;
                do {
                    int t13 = *(int *)((char *)v8 + 0x24);
                    if (t13) {
                        int t14 = *(int *)((char *)self + 0xf0);
                        int t15 = setReverbProperties__Q24FMOD7ChannelFPC29FMOD_REVERB_CHANNELPROPERTIES((void *)t13, (void *)t14);
                        if (t15 && t15 != 36 && t15 != 76) {
                            return t15;
                        }
                    }
                    v8 = v7;
                    v7 = *(void **)v7;
                } while (v7 != ((char *)v6 + 0x78));
                v6 = *(void **)v6;
            }
            v5 = *(void **)v5;
        }
    }
    return 0;
}
#endif

// 0x80615AF0, size 0x64, FMOD::EventI::getReverbProperties
extern "C" int getReverbProperties__Q24FMOD6EventIFP29FMOD_REVERB_CHANNELPROPERTIES(void *self, void *a1) {
    if (!a1) {
        return 37;
    }
    if (*(int *)((char *)self + 0xf0)) {
        memcpy(a1, (const void *)*(int *)((char *)self + 0xf0), 72);
    } else {
        memcpy(a1, default_reverbproperties__4FMOD, 72);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x80615B60, size 0x2E8, FMOD::EventI::getState. Compiles, but does not match the original code.
extern "C" void getState__Q24FMOD6EventIFPUi(void *a0, unsigned int *a1) {
    if (!a1) {
        return;
    }
    *a1 = 0;
    void *t1 = *(void **)((char *)a0 + 0x18);
    if (!t1) {
        *a1 = 32;
        int t2 = *(int *)((char *)a0 + 0x10);
        if (t2 && *(int *)((char *)a0 + 0xc) > 0) {
            int i;
            for (i = 0; i < *(int *)((char *)a0 + 0xc); i++) {
                if (((int *)t2)[i] && *(int *)((char *)((int *)t2)[i] + 0x130) & 32) {
                    *a1 |= 2;
                    break;
                }
            }
        }
        return;
    }
    if (*(int *)((char *)t1 + 0x140) || *(int *)((char *)a0 + 0x140)) {
        *a1 = 4;
        if (*(int *)((char *)*(void **)((char *)a0 + 0x18) + 0x140)) {
            return;
        }
        return;
    }
    if (*(int *)((char *)a0 + 0x130) & 32) {
        *a1 = 0;
        *a1 |= 2;
    }
    void *v6 = *(void **)((char *)a0 + 0x144);
    while (v6 != (void *)((char *)a0 + 0x144)) {
        void *v7 = *(void **)((char *)v6 + 0x54);
        while (v7 != (void *)((char *)v6 + 0x54)) {
            bool tmp3;
            if (!(*(int *)((char *)v7 + 0x14) & 2) && !(*(int *)((char *)v7 + 0x14) & 16)) {
                void *v8 = *(void **)((char *)v7 + 0x78);
                while (v8 != (void *)((char *)v7 + 0x78)) {
                    int t6 = *(int *)((char *)v8 + 0x24);
                    int t7 = isPlaying__Q24FMOD7ChannelFPb((void *)t6, &tmp3);
                    if (t7 != 36 && t7 != 11) {
                        if (t7) {
                            return;
                        }
                    } else {
                        tmp3 = false;
                    }
                    if (*(int *)((char *)v8 + 0x18)) {
                        bool tmp1;
                        int tmp4;
                        if (getOpenState__Q24FMOD5SoundFP14FMOD_OPENSTATEPUiPb((void *)*(int *)((char *)v8 + 0x18), &tmp4, 0, &tmp1)) {
                            return;
                        }
                        if (tmp1) {
                            *a1 |= 64;
                        }
                        if (tmp4) {
                            *a1 |= 2;
                        }
                    }
                    if (tmp3) {
                        *a1 |= 16;
                        break;
                    }
                    v8 = *(void **)v8;
                }
            } else {
                int t8 = *(int *)((char *)v7 + 0x24);
                int t9 = isPlaying__Q24FMOD7ChannelFPb((void *)t8, &tmp3);
                if (t9 != 36 && t9 != 11) {
                    if (t9) {
                        return;
                    }
                } else {
                    tmp3 = false;
                }
                if (*(int *)((char *)v7 + 0x18)) {
                    bool tmp2;
                    int tmp5;
                    if (getOpenState__Q24FMOD5SoundFP14FMOD_OPENSTATEPUiPb((void *)*(int *)((char *)v7 + 0x18), &tmp5, 0, &tmp2)) {
                        return;
                    }
                    if (tmp2) {
                        unsigned int t10 = *a1;
                        *a1 |= 64;
                    }
                    if (tmp5) {
                        unsigned int t11 = *a1;
                        *a1 |= 2;
                    }
                }
                bool t12 = tmp3;
                if (t12) {
                    unsigned int t13 = *a1;
                    *a1 |= 16;
                    break;
                }
            }
            v7 = *(void **)v7;
        }
        v6 = *(void **)v6;
    }
    if (!(*a1 & 20)) {
        *a1 |= 1;
    }
    if (*(int *)((char *)a0 + 0x130) & 4096) {
        *a1 |= 8;
    }
}
#endif

// 0x80615E50, size 0x20, FMOD::EventI::getParentGroup
extern "C" int getParentGroup__Q24FMOD6EventIFPPQ24FMOD10EventGroup(void *self, FMOD::EventGroup **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (FMOD::EventGroup *)*(int *)((char *)self + 0x3c);
        return 0;
    }
}

// 0x80615E70, size 0x20, FMOD::EventI::getChannelGroup
extern "C" int getChannelGroup__Q24FMOD6EventIFPPQ24FMOD12ChannelGroup(void *self, FMOD::ChannelGroup **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (FMOD::ChannelGroup *)*(int *)((char *)self + 0x174);
        return 0;
    }
}

// 0x80615E90, size 0xC, FMOD::EventI::setUserData
extern "C" int setUserData__Q24FMOD6EventIFPv(void *self, void *a1) {
    *(void **)((char *)self + 0x198) = a1;
    return 0;
}

// 0x80615EA0, size 0x20, FMOD::EventI::getUserData
extern "C" int getUserData__Q24FMOD6EventIFPPv(void *self, void **a1) {
    if (!a1) {
        return 37;
    } else {
        *a1 = (void *)*(int *)((char *)self + 0x198);
        return 0;
    }
}

// 0x80615EC0, size 0xF4, FMOD::EventSystem_CreateInternal
extern "C" int EventSystem_CreateInternal__4FMODFPPQ24FMOD11EventSystemPQ24FMOD6System(FMOD::EventSystem **a0, void *a1) {
    if (!a0) {
        return 37;
    }
    if (g_eventsystemi__4FMOD) {
        return 32;
    }
    getGlobals__Q24FMOD7SystemIFPPQ24FMOD6Global((FMOD::SystemI *)&gGlobal__4FMOD, (FMOD::Global **)a1);
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t2 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, 216, "fmod_eventi.cpp", 11858, 0, false);
    int v1 = t2;
    if (t2) {
        v1 = (int)__ct__Q24FMOD12EventSystemIFv((void *)t2);
    }
    if (!v1) {
        return 42;
    }
    int t3 = FMOD_strdup((int)".\\");
    *(int *)((char *)v1 + 0x18) = t3;
    if (!t3) {
        return 42;
    }
    if (a1) {
        *(void **)((char *)v1 + 0x10) = a1;
    } else {
        int t4 = FMOD_System_Create((void *)(v1 + 16));
        if (t4) {
            return t4;
        }
    }
    g_eventsystemi__4FMOD = v1;
    *a0 = (FMOD::EventSystem *)v1;
    return 0;
}

#ifdef NON_MATCHING
// 0x80615FC0, size 0xCC, FMOD::EventI::channelCallback. Compiles, but does not match the original code.
extern "C" int channelCallback__Q24FMOD6EventIFP12FMOD_CHANNEL25FMOD_CHANNEL_CALLBACKTYPEiUiUi(void *a0, void *a1, int a2, int a3, unsigned int a4, unsigned int a5) {
    int tmp6[66];
    int tmp5;
    void *tmp4;
    int tmp3;
    int tmp2;
    int tmp1;
    FMOD_Channel_GetUserData((int)a0, (int)&tmp5);
    int t1 = tmp5;
    if (validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI((FMOD::Event *)t1, &tmp4)) {
        return 0;
    }
    FMOD_Channel_GetCurrentSound((int)a0, (int)&tmp3);
    if (a1 == (void *)2) {
        FMOD_Sound_GetSyncPoint(tmp3, a3, (int)&tmp1);
        FMOD_Sound_GetSyncPointInfo(tmp3, tmp1, (int)tmp6, 256, (int)&tmp2, 2);
        if (*(void (**)(int, int, int *, int, int))((char *)tmp4 + 0x16c)) {
            (*(void (**)(int, int, int *, int, int))((char *)tmp4 + 0x16c))(*(int *)((char *)tmp4 + 0x20), 0, tmp6, tmp2, *(int *)((char *)tmp4 + 0x170));
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80616090, size 0xCC, FMOD::EventI::validate. Compiles, but does not match the original code.
extern "C" int validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(FMOD::Event *a0, void **a1) {
    if (!a0) {
        return 36;
    }
    int t1 = g_eventsystemi__4FMOD;
    unsigned int t2 = (unsigned int)a0 >> 19;
    int t3 = (unsigned int)((unsigned int)a0 >> 11) & 255;
    int t4 = (unsigned int)a0 & 2047;
    if (t2 >= *(int *)((char *)t1 + 0x34)) {
        return 36;
    }
    int t5 = (*(int **)((char *)t1 + 0x40))[t2];
    if (!t5) {
        return 36;
    }
    int t6 = *(int *)((char *)t5 + 0xc);
    void *v1;
    if (t3 == t6) {
        v1 = (void *)(t5);
    } else {
        if (t3 >= t6) {
            return 36;
        }
        void *t7 = *(void **)((char *)t5 + 0x10);
        if (!t7) {
            return 36;
        }
        v1 = (void *)(((int *)t7)[t3]);
    }
    if (!v1) {
        return 36;
    }
    if (!(t3 == t6) && (unsigned int)*(int *)((char *)v1 + 0x48) != (unsigned int)t4) {
        return 36;
    }
    *a1 = (void *)v1;
    return 0;
}
#endif

// 0x80616160, size 0xA4, FMOD::EventParameterI::validate
extern "C" int validate__Q24FMOD15EventParameterIFPQ24FMOD14EventParameterPPQ24FMOD15EventParameterI(FMOD::EventParameter *a0, void **a1) {
    int t1 = (unsigned int)((unsigned int)a0 >> 11) & 255;
    int t2 = (unsigned int)a0 & 127;
    int t3 = (unsigned int)((unsigned int)a0 >> 7) & 15;
    int t4 = *(int *)((char *)*(void **)((char *)g_eventsystemi__4FMOD + 0x40) + ((unsigned int)((unsigned int)a0 >> 17) & 32764));
    int v1;
    if (t1 == *(int *)((char *)t4 + 0xc)) {
        v1 = t4;
    } else {
        if (t1 >= *(int *)((char *)t4 + 0xc)) {
            return 36;
        }
        v1 = ((int *)*(void **)((char *)t4 + 0x10))[t1];
    }
    if (!v1) {
        return 36;
    }
    if ((unsigned int)t2 != (unsigned int)(*(int *)((char *)v1 + 0x48) & 127)) {
        return 36;
    }
    *a1 = (void *)getNodeByIndex__Q24FMOD14LinkedListNodeFi((void *)(v1 + 336), t3);
    return 0;
}

// 0x80616210, size 0x44, FMOD::Event::start
extern "C" int start__Q24FMOD5EventFv(FMOD::Event *a0) {
    void *tmp1;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_1A4_0_005A *)t2)->f0();
}

// 0x80616260, size 0x54, FMOD::Event::stop
extern "C" int stop__Q24FMOD5EventFb(FMOD::Event *a0, bool a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_1A4_1_E2EA *)t2)->f1(a1);
}

// 0x806162C0, size 0x64, FMOD::Event::getParameter
extern "C" int getParameter__Q24FMOD5EventFPCcPPQ24FMOD14EventParameter(FMOD::Event *a0, const char *a1, FMOD::EventParameter **a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_1A4_3_348D *)t2)->f3(a1, a2);
}

// 0x80616330, size 0x6C, FMOD::Event::getProperty
extern "C" int getProperty__Q24FMOD5EventFPCcPvb(FMOD::Event *a0, const char *a1, void *a2, bool a3) {
    void *tmp1;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_1A4_6_CE84 *)t2)->f6(a1, a2, a3);
}

// 0x806163A0, size 0x64, FMOD::Event::setCallback
extern "C" int setCallback__Q24FMOD5EventFPFP10FMOD_EVENT23FMOD_EVENT_CALLBACKTYPEPvPvPv_11FMOD_RESULTPv(FMOD::Event *a0, void *a1, void *a2) {
    void *tmp1;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_1A4_31_E651 *)t2)->f31(a1, a2);
}

// 0x80616410, size 0x54, FMOD::Event::setVolume
extern "C" int setVolume__Q24FMOD5EventFf(FMOD::Event *a0, float a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_1A4_12_01D2 *)t2)->f12(a1);
}

// 0x80616470, size 0x54, FMOD::Event::setPaused
extern "C" int setPaused__Q24FMOD5EventFb(FMOD::Event *a0, bool a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_1A4_20_E2EA *)t2)->f20(a1);
}

// 0x806164D0, size 0x6C, FMOD::Event::set3DAttributes
extern "C" int set3DAttributes__Q24FMOD5EventFPC11FMOD_VECTORPC11FMOD_VECTORPC11FMOD_VECTOR(FMOD::Event *a0, const FMOD_VECTOR *a1, const FMOD_VECTOR *a2, const FMOD_VECTOR *a3) {
    void *tmp1;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_1A4_24_6D02 *)t2)->f24(a1, a2, a3);
}

// 0x80616540, size 0x54, FMOD::Event::getState
extern "C" int getState__Q24FMOD5EventFPUi(FMOD::Event *a0, unsigned int *a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_1A4_30_F215 *)t2)->f30(a1);
}

// 0x806165A0, size 0x54, FMOD::Event::getParentGroup
extern "C" int getParentGroup__Q24FMOD5EventFPPQ24FMOD10EventGroup(FMOD::Event *a0, FMOD::EventGroup **a1) {
    void *tmp1;
    int t1 = validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a0, &tmp1);
    if (t1) {
        return t1;
    }
    void *t2 = tmp1;
    return ((VObj_1A4_32_1ABB *)t2)->f32(a1);
}

// 0x80616600, size 0x64, FMOD::Event::getChannelGroup
extern "C" void getChannelGroup__Q24FMOD5EventFPPQ24FMOD12ChannelGroup(FMOD::Event *a0, FMOD::ChannelGroup **a1) {
    void *tmp1;
    if (validate__Q24FMOD6EventIFPQ24FMOD5EventPPQ24FMOD6EventI(a0, &tmp1)) {
        if (a1) {
            *a1 = 0;
        }
    } else {
        ((VObj_1A4_33_4D4E *)tmp1)->f33(a1);
    }
}

// 0x80616670, size 0x40, FMOD::EventReverbI::destructor
extern "C" void *__dt__Q24FMOD12EventReverbIFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x806166B0, size 0x34, TODO: __sinit_\fmod_eventi_cpp
// 0x806166F0, size 0x30, FMOD::SoundBankQueueEntry::constructor
extern "C" void *__ct__Q24FMOD19SoundBankQueueEntryFv(void *self) {
    initNode__Q24FMOD14LinkedListNodeFv(self);
    return self;
}
