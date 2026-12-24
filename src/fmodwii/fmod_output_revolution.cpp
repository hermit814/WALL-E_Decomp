// fmod_output_revolution.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"

// Functions and globals defined in other units, or later in this one
extern "C" int FMOD_Wii_Controller_Command(int a0, int a1);
extern "C" void FMOD_Wii_Controller_SpeakerOnCallback__Fll(long a1, long a2);
extern "C" int close__Q24FMOD16OutputRevolutionFv(void *self);
extern "C" void controllerSpeakerCallback__Q24FMOD16OutputRevolutionFll(const void *a0, long a1, long a2);
extern "C" void controllerSpeakerMuteCallback__Q24FMOD16OutputRevolutionFll(void *self, long a1, long a2);
extern "C" void controllerSpeakerOffCallback__Q24FMOD16OutputRevolutionFll(void *a0, long a1, long a2);
extern "C" void controllerSpeakerUnmuteCallback__Q24FMOD16OutputRevolutionFll(void *self, long a1, long a2);
extern "C" int createSample__Q24FMOD16OutputRevolutionFUiP21FMOD_CODEC_WAVEFORMATPPQ24FMOD6Sample(void *a0, unsigned int a1, void *a2, void **a3);
extern "C" int init__Q24FMOD16OutputRevolutionFiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, int a1, unsigned int a2, int *a3, int a4, void *a5, int a6, int a7, void *a8);
extern "C" int lock__Q24FMOD16OutputRevolutionFUiUiPPvPPvPUiPUi(void *self, unsigned int a1, unsigned int a2, void **a3, void **a4, unsigned int *a5, unsigned int *a6);
extern "C" int unlock__Q24FMOD16OutputRevolutionFPvPvUiUi(void *a0, void *a1, void *a2, unsigned int a3, unsigned int a4);
typedef struct xE114 { char b[114]; } xE114;
typedef struct xS114_58ee { unsigned char x0; unsigned char x1; char p2[112]; } xS114_58ee;
extern "C" void AXQuit(void);
extern "C" int AXRegisterCallback(int);
extern "C" int FMOD_OS_GC_TempBuf;
extern "C" int FMOD_OS_GC_TempBufMem;
extern "C" int FMOD_strcpy(void *, void *);
extern "C" void MIXQuit(void);
extern "C" void MIXUpdateSettings(void);
extern "C" int WPADControlSpeaker(int, int, int);
extern "C" void *__ct__Q24FMOD16SampleRevolutionFv(void *);
extern "C" int alloc__Q24FMOD7MemPoolFiPCciUib(FMOD::MemPool *, int, const char *, int, unsigned int, bool);
extern "C" int calloc__Q24FMOD7MemPoolFiPCciUi(FMOD::MemPool *, int, const char *, int, unsigned int);
extern "C" int closeThread__Q24FMOD6ThreadFv(void *);
extern "C" void free__Q24FMOD7MemPoolFPvPCciUi(FMOD::MemPool *, void *, const char *, int, unsigned int);
extern "C" int gGlobal__4FMOD;
extern "C" int getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(int, int *);
extern "C" int getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(unsigned int, unsigned int *, int, int);
extern "C" int getChannel__Q24FMOD11ChannelPoolFiPPQ24FMOD11ChannelReal(void *, int, void **);
extern "C" int getNumChannels__Q24FMOD11ChannelPoolFPi(void *, int *);
extern "C" int getPosition__Q24FMOD16OutputRevolutionFPUi(void *, unsigned int *);
extern "C" int mChannelPoolStatic__Q24FMOD16OutputRevolution;
extern "C" int mControllerInfo__Q24FMOD16OutputRevolution[];
extern "C" int mControllerSpeakerMuteIfNoSound__Q24FMOD16OutputRevolution;
extern "C" int mVoiceLeft__Q24FMOD16OutputRevolution;
extern "C" int mVoiceRight__Q24FMOD16OutputRevolution;
extern "C" void *memset(void *, int, unsigned long);
extern "C" int reallySetPosition__Q24FMOD17ChannelRevolutionFv(void *);
extern "C" int reallyStart__Q24FMOD17ChannelRevolutionFv(void *);
extern "C" int release__Q24FMOD11ChannelPoolFv(void *);
extern "C" int setReverbProperties__Q24FMOD16OutputRevolutionFPC22FMOD_REVERB_PROPERTIES(void *, const FMOD_REVERB_PROPERTIES *);
extern "C" void start__Q24FMOD16OutputRevolutionFv(void *);
extern "C" int stop__Q24FMOD16OutputRevolutionFv(void *);
extern "C" int updateController__Q24FMOD16OutputRevolutionFv(void);
extern "C" int update__Q24FMOD16OutputRevolutionFv(void *);
#ifdef NON_MATCHING
extern "C" int FMOD_AXFXAlloc_Callback__4FMODFUl(unsigned long a1);
extern "C" void FMOD_AXFXFree_Callback__4FMODFPv(void *a1);
extern "C" int closeCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE(void *self, void *a1);
extern "C" int controllerUpdateThreadCallback__Q24FMOD16OutputRevolutionFPv(void *self, void *a1);
extern "C" int createSampleCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEUiP21FMOD_CODEC_WAVEFORMATPPQ24FMOD6Sample(void *self, void *a1, unsigned int a2, void *a3, void **a4);
extern "C" int getDriverNameCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEiPci(void *a0, void *a1, int a2, char *a3, int a4);
extern "C" int getHandleCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPPv(void *self, void *a1, void **a2);
extern "C" int getNumDriversCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPi(void *self, void *a1, int *a2);
extern "C" int getPositionCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPUi(void *self, void *a1, unsigned int *a2);
extern "C" int getSoftwareFormat__Q24FMOD7SystemIFPiP17FMOD_SOUND_FORMATPiPiP18FMOD_DSP_RESAMPLERPi(FMOD::SystemI *self, int *a1, void *a2, int *a3, int *a4, void *a5, int *a6);
extern "C" int getSoundRAMCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPiPiPi(void *self, void *a1, int *a2, int *a3, int *a4);
extern "C" void initCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, void *a1, int a2, unsigned int a3, int *a4, int a5, void *a6, int a7, int a8, void *a9);
extern "C" int lockCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEUiUiPPvPPvPUiPUi(void *self, void *a1, unsigned int a2, unsigned int a3, void **a4, void **a5, unsigned int *a6, unsigned int *a7);
extern "C" void outputCallback__Q24FMOD16OutputRevolutionFv(void);
extern "C" int setReverbPropertiesCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPC22FMOD_REVERB_PROPERTIES(void *self, void *a1, const FMOD_REVERB_PROPERTIES *a2);
extern "C" void startCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE(void *self, void *a1);
extern "C" int stopCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE(void *self, void *a1);
extern "C" int unlockCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPvPvUiUi(void *self, void *a1, void *a2, void *a3, unsigned int a4, unsigned int a5);
extern "C" int updateCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE(void *self, void *a1);
typedef struct xS4_fe5f { unsigned short x0; unsigned short x2; } xS4_fe5f;
extern "C" int AICheckInit(void);
extern "C" void AIInit(void *);
extern "C" int AXFXReverbHiShutdown(int);
extern "C" int AXFXReverbHiShutdownDpl2(int);
extern "C" int AXFXReverbStdShutdown(int);
extern "C" void AXFXSetHooks(int, int);
extern "C" void AXInit(void);
extern "C" void AXRegisterAuxACallback(int, int);
extern "C" void AXRegisterAuxBCallback(int, int);
extern "C" void AXRegisterAuxCCallback(int, int);
extern "C" void AXSetMode(int);
extern "C" void DCFlushRange(void *, unsigned long);
extern "C" void MIXInit(void);
extern "C" void MIXSetSoundMode(int);
extern "C" void *__ct__Q24FMOD11ChannelPoolFv(void *);
extern "C" void *__ct__Q24FMOD17ChannelRevolutionFv(void *);
extern "C" int gRevolutionMainThreadID__4FMOD;
extern "C" int gcoutput__4FMOD[];
extern "C" int initThread__Q24FMOD6ThreadFPCcPFPv_vPvQ34FMOD6Thread8PRIORITYPvibi(void *, const char *, void *, void *, int, void *, int, bool, int);
extern "C" int init__Q24FMOD11ChannelPoolFPQ24FMOD7SystemIPQ24FMOD6Outputi(void *, FMOD::SystemI *, void *, int);
extern "C" int mAUXAEffect__Q24FMOD16OutputRevolution[];
extern "C" int mAUXBEffect__Q24FMOD16OutputRevolution[];
extern "C" int mAUXCEffect__Q24FMOD16OutputRevolution[];
extern "C" int mDVDReadPriority__Q24FMOD16OutputRevolution;
extern "C" int mSoftwareEnabled__Q24FMOD16OutputRevolution;
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int setChannel__Q24FMOD11ChannelPoolFiPQ24FMOD11ChannelRealPQ24FMOD4DSPI(void *, int, void *, void *);
#endif

#ifdef NON_MATCHING
// 0x80626960, size 0x11C, FMOD::OutputRevolution::getDescriptionEx. Compiles, but does not match the original code.
extern "C" int getDescriptionEx__Q24FMOD16OutputRevolutionFv(void) {
    memset(gcoutput__4FMOD, 0, 156);
    gcoutput__4FMOD[9] = (int)getHandleCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPPv;
    gcoutput__4FMOD[0] = (int)"FMOD Revolution Output";
    gcoutput__4FMOD[1] = 0x10100;
    gcoutput__4FMOD[2] = 1;
    gcoutput__4FMOD[3] = (int)getNumDriversCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPi;
    gcoutput__4FMOD[4] = (int)getDriverNameCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEiPci;
    gcoutput__4FMOD[6] = (int)initCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEiUiPiiP17FMOD_SOUND_FORMATiiPv;
    gcoutput__4FMOD[7] = (int)closeCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE;
    gcoutput__4FMOD[24] = (int)startCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE;
    gcoutput__4FMOD[25] = (int)stopCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE;
    gcoutput__4FMOD[8] = (int)updateCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE;
    gcoutput__4FMOD[10] = (int)getPositionCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPUi;
    gcoutput__4FMOD[11] = (int)lockCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEUiUiPPvPPvPUiPUi;
    gcoutput__4FMOD[12] = (int)unlockCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPvPvUiUi;
    gcoutput__4FMOD[38] = (int)setReverbPropertiesCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPC22FMOD_REVERB_PROPERTIES;
    gcoutput__4FMOD[28] = (int)getSoundRAMCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPiPiPi;
    gcoutput__4FMOD[27] = (int)createSampleCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEUiP21FMOD_CODEC_WAVEFORMATPPQ24FMOD6Sample;
    gcoutput__4FMOD[16] = 22;
    gcoutput__4FMOD[17] = 948;
    return (int)gcoutput__4FMOD;
}
#endif

// 0x80626A80, size 0x24, FMOD::FMOD_AXFXAlloc_Callback
extern "C" int FMOD_AXFXAlloc_Callback__4FMODFUl(unsigned long a1) {
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    return alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t1, a1, "fmod_output_revolution.cpp", 126, 0, false);
}

// 0x80626AB0, size 0x20, FMOD::FMOD_AXFXFree_Callback
extern "C" void FMOD_AXFXFree_Callback__4FMODFPv(void *a1) {
    free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), a1, "fmod_output_revolution.cpp", 143, 0);
}

// 0x80626AD0, size 0x80, FMOD::OutputRevolution::controllerSpeakerCallback
extern "C" void controllerSpeakerCallback__Q24FMOD16OutputRevolutionFll(const void *a0, long a1, long a2) {
    memset((void *)(char *)&((xE114 *)mControllerInfo__Q24FMOD16OutputRevolution)[(int)a0], 0, 114);
    if (a1) {
        return;
    }
    ((xS114_58ee *)mControllerInfo__Q24FMOD16OutputRevolution)[(int)a0].x0 = 1;
    xS114_58ee *t1 = (xS114_58ee *)mControllerInfo__Q24FMOD16OutputRevolution;
    t1[(int)a0].x1 = 1;
    if (*(unsigned char *)&mControllerSpeakerMuteIfNoSound__Q24FMOD16OutputRevolution) {
        FMOD_Wii_Controller_Command((int)a0, 2);
    }
}

// 0x80626B50, size 0x20, FMOD::OutputRevolution::controllerSpeakerOffCallback
extern "C" void controllerSpeakerOffCallback__Q24FMOD16OutputRevolutionFll(void *a0, long a1, long a2) {
    if (a1) {
        return;
    }
    *(unsigned char *)((char *)mControllerInfo__Q24FMOD16OutputRevolution + (int)a0 * 114) = 0;
}

// 0x80626B70, size 0x4, FMOD::OutputRevolution::controllerSpeakerMuteCallback
extern "C" void controllerSpeakerMuteCallback__Q24FMOD16OutputRevolutionFll(void *self, long a1, long a2) {
}

// 0x80626B80, size 0x4, FMOD::OutputRevolution::controllerSpeakerUnmuteCallback
extern "C" void controllerSpeakerUnmuteCallback__Q24FMOD16OutputRevolutionFll(void *self, long a1, long a2) {
}

// 0x80626B90, size 0x4, FMOD::OutputRevolution::controllerUpdateThreadCallback
extern "C" int controllerUpdateThreadCallback__Q24FMOD16OutputRevolutionFPv(void *self, void *a1) {
    return updateController__Q24FMOD16OutputRevolutionFv();
}

// 0x80626BA0, size 0x108, TODO: updateController__Q24FMOD16OutputRevolutionFv
// 0x80626CB0, size 0x98, FMOD::OutputRevolution::outputCallback
extern "C" void outputCallback__Q24FMOD16OutputRevolutionFv(void) {
    int tmp2;
    void *tmp1;
    MIXUpdateSettings();
    if (mChannelPoolStatic__Q24FMOD16OutputRevolution) {
        getNumChannels__Q24FMOD11ChannelPoolFPi((void *)mChannelPoolStatic__Q24FMOD16OutputRevolution, &tmp2);
        for (int v3 = 0; v3 < tmp2; v3++) {
            getChannel__Q24FMOD11ChannelPoolFiPPQ24FMOD11ChannelReal((void *)mChannelPoolStatic__Q24FMOD16OutputRevolution, v3, &tmp1);
            void *const  t1 = tmp1;
            if (*(unsigned char *)((char *)t1 + 0xc5)) {
                reallyStart__Q24FMOD17ChannelRevolutionFv(t1);
            }
            if (*(unsigned char *)((char *)t1 + 0xc6)) {
                reallySetPosition__Q24FMOD17ChannelRevolutionFv(t1);
            }
        }
    }
}

// 0x80626D50, size 0xC, FMOD::OutputRevolution::droppedVoiceLeftCallback
extern "C" void droppedVoiceLeftCallback__Q24FMOD16OutputRevolutionFPv(void *self, void *a1) {
    mVoiceLeft__Q24FMOD16OutputRevolution = 0;
}

// 0x80626D60, size 0xC, FMOD::OutputRevolution::droppedVoiceRightCallback
extern "C" void droppedVoiceRightCallback__Q24FMOD16OutputRevolutionFPv(void *self, void *a1) {
    mVoiceRight__Q24FMOD16OutputRevolution = 0;
}

#ifdef NON_MATCHING
// 0x80626D70, size 0x394, FMOD::OutputRevolution::init. Compiles, but does not match the original code.
extern "C" int init__Q24FMOD16OutputRevolutionFiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, int a1, unsigned int a2, int *a3, int a4, void *a5, int a6, int a7, void *a8) {
    *a3 = 32000;
    *(int *)a5 = 2;
    *(bool *)&mSoftwareEnabled__Q24FMOD16OutputRevolution = (a2 & 4) == 0;
    *(int *)((char *)a0 + 0x210) = 0;
    int v1 = 24;
    *(unsigned char *)((char *)mAUXAEffect__Q24FMOD16OutputRevolution + 0x37b) = 0;
    *(unsigned char *)((char *)mAUXBEffect__Q24FMOD16OutputRevolution + 0x3f0) = 0;
    *(unsigned char *)((char *)mAUXCEffect__Q24FMOD16OutputRevolution + 0x3f0) = 0;
    *(int *)((char *)a0 + 0x3a0) = 0;
    *(int *)((char *)a0 + 0x3a4) = 0;
    *(int *)((char *)a0 + 0x3a8) = 0;
    *(int *)((char *)a0 + 0x3ac) = 0;
    AIInit(0);
    AXInit();
    MIXInit();
    if (!AICheckInit()) {
        return 60;
    }
    if (a8) {
        if ((unsigned int)*(int *)a8 <= 3) {
            mDVDReadPriority__Q24FMOD16OutputRevolution = *(int *)a8;
        }
        if (*(int *)((char *)a8 + 0x4)) {
            *(unsigned char *)&mControllerSpeakerMuteIfNoSound__Q24FMOD16OutputRevolution = 1;
        }
    }
    AXFXSetHooks((int)FMOD_AXFXAlloc_Callback__4FMODFUl, (int)FMOD_AXFXFree_Callback__4FMODFPv);
    int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, 288, "fmod_output_revolution.cpp", 644, 0);
    *(int *)((char *)a0 + 0x228) = t2;
    if (!t2) {
        return 42;
    }
    *(int *)((char *)a0 + 0x220) = ((t2 + 31) & 0xffffffe0) + 0x80000000;
    *(int *)((char *)a0 + 0x224) = (t2 + 31) & 0xffffffe0;
    AXRegisterCallback((int)outputCallback__Q24FMOD16OutputRevolutionFv);
    switch ((unsigned int)*(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x79b0)) {
    case 1:
        MIXSetSoundMode(0);
        AXSetMode(0);
        break;
    case 2:
        MIXSetSoundMode(1);
        AXSetMode(0);
        break;
    case 7:
        MIXSetSoundMode(3);
        AXSetMode(2);
        break;
    case 0:
    case 3:
    case 4:
    case 5:
    case 6:
        MIXSetSoundMode(1);
        AXSetMode(0);
        break;
    }
    if (*(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7af8) + *(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7af0) > 24) {
        v1 = 0;
    }
    if (v1 > *(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7af4) + *(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7aec)) {
        v1 = *(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7af4) + *(int *)((char *)(*(int *)((char *)a0 + 0x28) + 0x10000) - 0x7aec);
    }
    int t3 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t4 = alloc__Q24FMOD7MemPoolFiPCciUib((FMOD::MemPool *)t3, 20, "fmod_output_revolution.cpp", 706, 0, false);
    void *v2;
    if (t4) {
        v2 = __ct__Q24FMOD11ChannelPoolFv((void *)t4);
    } else {
        v2 = (void *)t4;
    }
    *(void **)((char *)a0 + 0x2c) = v2;
    if (!v2) {
        close__Q24FMOD16OutputRevolutionFv(a0);
        return 42;
    }
    int t6 = *(int *)((char *)a0 + 0x28);
    int t7 = init__Q24FMOD11ChannelPoolFPQ24FMOD7SystemIPQ24FMOD6Outputi(v2, (FMOD::SystemI *)t6, a0, v1);
    if (t7) {
        close__Q24FMOD16OutputRevolutionFv(a0);
        return t7;
    }
    int t8 = *(int *)((char *)gGlobal__4FMOD + 0x4);
    int t9 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t8, v1 * 228, "fmod_output_revolution.cpp", 720, 0);
    *(int *)((char *)a0 + 0x3b0) = t9;
    if (!t9) {
        close__Q24FMOD16OutputRevolutionFv(a0);
        return 42;
    }
    for (int v3 = 0; v3 < v1; v3++) {
        if (*(int *)((char *)a0 + 0x3b0) + v3 * 228) {
            __ct__Q24FMOD17ChannelRevolutionFv((void *)(*(int *)((char *)a0 + 0x3b0) + v3 * 228));
        }
        setChannel__Q24FMOD11ChannelPoolFiPQ24FMOD11ChannelRealPQ24FMOD4DSPI((void *)*(int *)((char *)a0 + 0x2c), v3, (void *)(*(int *)((char *)a0 + 0x3b0) + v3 * 228), 0);
    }
    *(int *)((char *)a0 + 0x20) = *(int *)((char *)a0 + 0x2c);
    mChannelPoolStatic__Q24FMOD16OutputRevolution = *(int *)((char *)a0 + 0x2c);
    unsigned int t10 = ((unsigned int)*(int *)0x800000f8 >> 2) / 0x1e848 * 0x65b9ab / 8000 / (((unsigned int)*(int *)0x800000f8 >> 2) / 1000);
    int t11 = initThread__Q24FMOD6ThreadFPCcPFPv_vPvQ34FMOD6Thread8PRIORITYPvibi((void *)((char *)a0 + 0x27c), "Wii Controller Update Thread", (void *)controllerUpdateThreadCallback__Q24FMOD16OutputRevolutionFPv, a0, 3, 0, 16384, false, t10);
    if (t11) {
        return t11;
    }
    gRevolutionMainThreadID__4FMOD = *(int *)((char *)*(void **)((char *)a0 + 0x28) + 0x10);
    return 0;
}
#endif

// 0x80627110, size 0xF4, FMOD::OutputRevolution::close
extern "C" int close__Q24FMOD16OutputRevolutionFv(void *self) {
    closeThread__Q24FMOD6ThreadFv(((char *)self + 0x27c));
    if (*(int *)((char *)self + 0x2c)) {
        release__Q24FMOD11ChannelPoolFv((void *)*(int *)((char *)self + 0x2c));
        *(int *)((char *)self + 0x2c) = 0;
    }
    if (*(int *)((char *)self + 0x3b0)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x3b0), "fmod_output_revolution.cpp", 784, 0);
        *(int *)((char *)self + 0x3b0) = 0;
    }
    AXRegisterCallback(0);
    if (*(int *)((char *)self + 0x228)) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)*(int *)((char *)self + 0x228), "fmod_output_revolution.cpp", 792, 0);
        *(int *)((char *)self + 0x224) = 0;
        *(int *)((char *)self + 0x228) = 0;
    }
    if (FMOD_OS_GC_TempBufMem) {
        free__Q24FMOD7MemPoolFPvPCciUi((FMOD::MemPool *)*(int *)((char *)gGlobal__4FMOD + 0x4), (void *)FMOD_OS_GC_TempBufMem, "fmod_output_revolution.cpp", 798, 0);
        FMOD_OS_GC_TempBuf = 0;
        FMOD_OS_GC_TempBufMem = 0;
    }
    MIXQuit();
    AXQuit();
    return 0;
}

// 0x80627210, size 0x17C, TODO: update__Q24FMOD16OutputRevolutionFv
// 0x80627390, size 0x88, FMOD::SystemI::getSoftwareFormat
extern "C" int getSoftwareFormat__Q24FMOD7SystemIFPiP17FMOD_SOUND_FORMATPiPiP18FMOD_DSP_RESAMPLERPi(FMOD::SystemI *self, int *a1, void *a2, int *a3, int *a4, void *a5, int *a6) {
    if (a1) {
        *a1 = *(int *)((char *)self + 0x4b0);
    }
    if (a2) {
        *(int *)a2 = *(int *)((char *)self + 0x4ac);
    }
    if (a3) {
        *a3 = *(int *)((char *)self + 0x4bc);
    }
    if (a4) {
        *a4 = *(int *)((char *)self + 0x4b8);
    }
    if (a5) {
        *(int *)a5 = *(int *)((char *)self + 0x8598);
    }
    if (a6) {
        getBitsFromFormat__Q24FMOD6SoundIF17FMOD_SOUND_FORMATPi(*(int *)((char *)self + 0x4ac), a6);
    }
    return 0;
}

// 0x80627420, size 0x198, FMOD::OutputRevolution::createSample
extern "C" int createSample__Q24FMOD16OutputRevolutionFUiP21FMOD_CODEC_WAVEFORMATPPQ24FMOD6Sample(void *a0, unsigned int a1, void *a2, void **a3) {
    if (!a3) {
        return 37;
    }
    void *v2 = *a3;
    if (!v2) {
        int t1 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t2 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t1, 348, "fmod_output_revolution.cpp", 962, 0);
        void *v3;
        if (t2) {
            v3 = __ct__Q24FMOD16SampleRevolutionFv((void *)t2);
        } else {
            v3 = (void *)t2;
        }
        v2 = v3;
        if (!v3) {
            return 42;
        }
    }
    if (!a2) {
        *a3 = v2;
        return 0;
    }
    *(int *)((char *)v2 + 0x10) = *(int *)((char *)a2 + 0x100);
    *(int *)((char *)v2 + 0x3c) = *(int *)((char *)a2 + 0x104);
    *(int *)((char *)v2 + 0x20) = *(int *)((char *)a2 + 0x110);
    *(float *)((char *)v2 + 0x44) = (float)*(int *)((char *)a2 + 0x108);
    *(int *)((char *)v2 + 0x14) = a1;
    *(int *)((char *)v2 + 0xf4) = *(int *)((char *)a0 + 0x28);
    *(void **)((char *)v2 + 0x148) = a0;
    int t4 = *(int *)((char *)a2 + 0x110);
    int t5 = *(int *)((char *)v2 + 0x3c);
    int t6 = *(int *)((char *)v2 + 0x10);
    unsigned int tmp1;
    int t7 = getBytesFromSamples__Q24FMOD6SoundIFUiPUii17FMOD_SOUND_FORMAT(t4, &tmp1, t5, t6);
    if (t7) {
        return t7;
    }
    unsigned int t8 = (tmp1 + 31) & 0xffffffe0;
    tmp1 = t8;
    if (a1 & 0x10000000) {
        *(int *)((char *)v2 + 0x140) = 0;
        *(unsigned char *)((char *)v2 + 0x158) = 0;
    } else {
        unsigned int t9 = t8 + 8;
        int t10 = *(int *)((char *)gGlobal__4FMOD + 0x4);
        int t11 = calloc__Q24FMOD7MemPoolFiPCciUi((FMOD::MemPool *)t10, t9, "fmod_output_revolution.cpp", 1013, 0);
        *(int *)((char *)v2 + 0x144) = t11;
        if (!t11) {
            return 42;
        }
        *(int *)((char *)v2 + 0x140) = (t11 + 7) & 0xfffffff8;
        *(unsigned char *)((char *)v2 + 0x158) = 1;
    }
    *(int *)((char *)v2 + 0x24) = tmp1;
    *a3 = v2;
    return 0;
}

#ifdef NON_MATCHING
// 0x806275C0, size 0x198, FMOD::OutputRevolution::shutdownEffect. Compiles, but does not match the original code.
extern "C" int shutdownEffect__Q24FMOD16OutputRevolutionFi(void *a0, int a1) {
    if (!a1) {
        AXRegisterAuxACallback(0, 0);
        if (*(unsigned char *)((char *)mAUXAEffect__Q24FMOD16OutputRevolution + 0x37b)) {
            *(unsigned char *)((char *)mAUXAEffect__Q24FMOD16OutputRevolution + 0x37b) = 0;
            if (mAUXAEffect__Q24FMOD16OutputRevolution[0] != 1) {
                if (mAUXAEffect__Q24FMOD16OutputRevolution[0] != 2) {
                    if (mAUXAEffect__Q24FMOD16OutputRevolution[0] != 5) {
                        return 37;
                    }
                    AXFXReverbHiShutdownDpl2((int)(gcoutput__4FMOD + 39 + 1));
                } else {
                    AXFXReverbHiShutdown((int)(gcoutput__4FMOD + 39 + 101));
                }
            } else {
                AXFXReverbStdShutdown((int)(gcoutput__4FMOD + 39 + 189));
            }
        }
    } else if (a1 == 1) {
        AXRegisterAuxBCallback(0, 0);
        if (*(unsigned char *)((char *)mAUXBEffect__Q24FMOD16OutputRevolution + 0x3f0)) {
            *(unsigned char *)((char *)mAUXBEffect__Q24FMOD16OutputRevolution + 0x3f0) = 0;
            if (mAUXBEffect__Q24FMOD16OutputRevolution[0] != 1) {
                if (mAUXBEffect__Q24FMOD16OutputRevolution[0] != 2) {
                    if (mAUXBEffect__Q24FMOD16OutputRevolution[0] != 5) {
                        return 37;
                    }
                    AXFXReverbHiShutdownDpl2((int)((char *)&mAUXBEffect__Q24FMOD16OutputRevolution + 0x4));
                } else {
                    AXFXReverbHiShutdown((int)((char *)&mAUXBEffect__Q24FMOD16OutputRevolution + 0x194));
                }
            } else {
                AXFXReverbStdShutdown((int)((char *)&mAUXBEffect__Q24FMOD16OutputRevolution + 0x2f4));
            }
        }
    } else if (a1 == 2) {
        AXRegisterAuxCCallback(0, 0);
        if (*(unsigned char *)((char *)mAUXCEffect__Q24FMOD16OutputRevolution + 0x3f0)) {
            *(unsigned char *)((char *)mAUXCEffect__Q24FMOD16OutputRevolution + 0x3f0) = 0;
            if (mAUXCEffect__Q24FMOD16OutputRevolution[0] != 1) {
                if (mAUXCEffect__Q24FMOD16OutputRevolution[0] != 2) {
                    if (mAUXCEffect__Q24FMOD16OutputRevolution[0] != 5) {
                        return 37;
                    }
                    AXFXReverbHiShutdownDpl2((int)((char *)&mAUXCEffect__Q24FMOD16OutputRevolution + 0x4));
                } else {
                    AXFXReverbHiShutdown((int)((char *)&mAUXCEffect__Q24FMOD16OutputRevolution + 0x194));
                }
            } else {
                AXFXReverbStdShutdown((int)((char *)&mAUXCEffect__Q24FMOD16OutputRevolution + 0x2f4));
            }
        }
    }
    return 0;
}
#endif

// 0x80627760, size 0x61C, TODO: setReverbProperties__Q24FMOD16OutputRevolutionFPC22FMOD_REVERB_PROPERTIES
#ifdef NON_MATCHING
// 0x80627D80, size 0x58, AXFX_REVERBHI_DPL2::__as. Compiles, but does not match the original code.
extern "C" void __as__18AXFX_REVERBHI_DPL2FRC18AXFX_REVERBHI_DPL2(void *self, void *a1) {
    for (int i1 = 0; i1 < 47; i1++) {
        int t2 = *(int *)((char *)a1 + 0x4);
        *(int *)self = *(int *)a1;
        *(int *)((char *)self + 0x4) = t2;
    }
    *(float *)((char *)self + 0x178) = *(float *)((char *)a1 + 0x178);
    *(float *)((char *)self + 0x17c) = *(float *)((char *)a1 + 0x17c);
    *(float *)((char *)self + 0x180) = *(float *)((char *)a1 + 0x180);
    *(float *)((char *)self + 0x184) = *(float *)((char *)a1 + 0x184);
    *(float *)((char *)self + 0x188) = *(float *)((char *)a1 + 0x188);
    *(float *)((char *)self + 0x18c) = *(float *)((char *)a1 + 0x18c);
}
#endif

#ifdef NON_MATCHING
// 0x80627DE0, size 0x58, AXFX_REVERBHI::__as. Compiles, but does not match the original code.
extern "C" void __as__13AXFX_REVERBHIFRC13AXFX_REVERBHI(void *self, void *a1) {
    for (int i1 = 0; i1 < 41; i1++) {
        int t2 = *(int *)((char *)a1 + 0x4);
        *(int *)self = *(int *)a1;
        *(int *)((char *)self + 0x4) = t2;
    }
    *(float *)((char *)self + 0x148) = *(float *)((char *)a1 + 0x148);
    *(float *)((char *)self + 0x14c) = *(float *)((char *)a1 + 0x14c);
    *(float *)((char *)self + 0x150) = *(float *)((char *)a1 + 0x150);
    *(float *)((char *)self + 0x154) = *(float *)((char *)a1 + 0x154);
    *(float *)((char *)self + 0x158) = *(float *)((char *)a1 + 0x158);
    *(float *)((char *)self + 0x15c) = *(float *)((char *)a1 + 0x15c);
}
#endif

#ifdef NON_MATCHING
// 0x80627E40, size 0x50, AXFX_REVERBSTD::__as. Compiles, but does not match the original code.
extern "C" void __as__14AXFX_REVERBSTDFRC14AXFX_REVERBSTD(void *self, void *a1) {
    for (int i1 = 0; i1 < 29; i1++) {
        int t2 = *(int *)((char *)a1 + 0x4);
        *(int *)self = *(int *)a1;
        *(int *)((char *)self + 0x4) = t2;
    }
    *(float *)((char *)self + 0xe8) = *(float *)((char *)a1 + 0xe8);
    *(float *)((char *)self + 0xec) = *(float *)((char *)a1 + 0xec);
    *(float *)((char *)self + 0xf0) = *(float *)((char *)a1 + 0xf0);
    *(float *)((char *)self + 0xf4) = *(float *)((char *)a1 + 0xf4);
    *(float *)((char *)self + 0xf8) = *(float *)((char *)a1 + 0xf8);
}
#endif

// 0x80627E90, size 0x440, TODO: start__Q24FMOD16OutputRevolutionFv
// 0x806282D0, size 0x19C, TODO: stop__Q24FMOD16OutputRevolutionFv
// 0x80628470, size 0x84, TODO: getPosition__Q24FMOD16OutputRevolutionFPUi
// 0x80628500, size 0xAC, FMOD::OutputRevolution::lock
extern "C" int lock__Q24FMOD16OutputRevolutionFUiUiPPvPPvPUiPUi(void *self, unsigned int a1, unsigned int a2, void **a3, void **a4, unsigned int *a5, unsigned int *a6) {
    int t1 = *(int *)((char *)self + 0x210);
    *(int *)((char *)self + 0x218) = a1;
    int t2 = *(int *)((char *)self + 0x21c);
    if (!t1) {
        *a3 = 0;
        *a4 = 0;
        *a5 = 0;
        *a6 = 0;
        return 37;
    } else {
        int v1;
        if (a2 > t2) {
            v1 = t2;
        } else {
            v1 = a2;
        }
        if (a1 >= t2) {
            *a3 = 0;
            *a4 = 0;
            *a5 = 0;
            *a6 = 0;
            return 37;
        } else {
            if (a1 + v1 <= t2) {
                *a3 = (void *)(t1 + a1);
                *a5 = v1;
                *a4 = 0;
                *a6 = 0;
            } else {
                *a3 = (void *)(t1 + a1);
                unsigned int t3 = t2 - a1;
                *a5 = t3;
                unsigned int t4 = v1 - t3;
                *a4 = (void *)t1;
                *a6 = t4;
            }
            return 0;
        }
    }
}

#ifdef NON_MATCHING
// 0x806285B0, size 0xF4, FMOD::OutputRevolution::unlock. Compiles, but does not match the original code.
extern "C" int unlock__Q24FMOD16OutputRevolutionFPvPvUiUi(void *a0, void *a1, void *a2, unsigned int a3, unsigned int a4) {
    int tmp1;
    getSoftwareFormat__Q24FMOD7SystemIFPiP17FMOD_SOUND_FORMATPiPiP18FMOD_DSP_RESAMPLERPi((FMOD::SystemI *)*(int *)((char *)a0 + 0x28), 0, 0, &tmp1, 0, 0, 0);
    if (tmp1 == 1) {
        int t1 = *(int *)((char *)a0 + 0x22c) + *(int *)((char *)a0 + 0x218);
        memcpy((void *)t1, a1, a3);
        DCFlushRange((void *)t1, a3);
    } else {
        unsigned int t2 = *(int *)((char *)a0 + 0x22c) + ((unsigned int)*(int *)((char *)a0 + 0x218) >> 1);
        unsigned int t3 = *(int *)((char *)a0 + 0x230) + ((unsigned int)*(int *)((char *)a0 + 0x218) >> 1);
        unsigned int i;
        for (i = 0; i < a3 >> 2; i++) {
            ((unsigned short *)t2)[i] = ((xS4_fe5f *)a1)[i].x0;
            ((unsigned short *)t3)[i] = ((xS4_fe5f *)a1)[i].x2;
        }
        DCFlushRange((void *)t2, a3 >> 1);
        DCFlushRange((void *)t3, a3 >> 1);
    }
    return 0;
}
#endif

// 0x806286B0, size 0x10, FMOD::OutputRevolution::getNumDriversCallback
extern "C" int getNumDriversCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPi(void *self, void *a1, int *a2) {
    *(int *)a1 = 1;
    return 0;
}

// 0x806286C0, size 0x30, FMOD::OutputRevolution::getDriverNameCallback
extern "C" int getDriverNameCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEiPci(void *a0, void *a1, int a2, char *a3, int a4) {
    FMOD_strcpy((void *)a2, (void *)"Wii audio output");
    return 0;
}

// 0x806286F0, size 0x34, FMOD::OutputRevolution::initCallback
extern "C" void initCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEiUiPiiP17FMOD_SOUND_FORMATiiPv(void *a0, void *a1, int a2, unsigned int a3, int *a4, int a5, void *a6, int a7, int a8, void *a9) {
    if (a0) {
        a0 = (void *)((char *)a0 + -0x18);
    }
    init__Q24FMOD16OutputRevolutionFiUiPiiP17FMOD_SOUND_FORMATiiPv(a0, (int)a1, a2, (int *)a3, (int)a4, (void *)a5, (int)a6, a7, (void *)a8);
}

// 0x80628730, size 0x10, FMOD::OutputRevolution::closeCallback
extern "C" int closeCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return close__Q24FMOD16OutputRevolutionFv(v1);
}

// 0x80628740, size 0x10, FMOD::OutputRevolution::startCallback
extern "C" void startCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    start__Q24FMOD16OutputRevolutionFv(v1);
}

// 0x80628750, size 0x10, FMOD::OutputRevolution::stopCallback
extern "C" int stopCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return stop__Q24FMOD16OutputRevolutionFv(v1);
}

// 0x80628760, size 0x10, FMOD::OutputRevolution::updateCallback
extern "C" int updateCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATE(void *self, void *a1) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return update__Q24FMOD16OutputRevolutionFv(v1);
}

// 0x80628770, size 0x10, FMOD::OutputRevolution::createSampleCallback
extern "C" int createSampleCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEUiP21FMOD_CODEC_WAVEFORMATPPQ24FMOD6Sample(void *self, void *a1, unsigned int a2, void *a3, void **a4) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return createSample__Q24FMOD16OutputRevolutionFUiP21FMOD_CODEC_WAVEFORMATPPQ24FMOD6Sample(v1, (unsigned int)a1, (void *)a2, (void **)a3);
}

// 0x80628780, size 0x8, FMOD::OutputRevolution::getHandleCallback
extern "C" int getHandleCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPPv(void *self, void *a1, void **a2) {
    return 74;
}

// 0x80628790, size 0x10, FMOD::OutputRevolution::setReverbPropertiesCallback
extern "C" int setReverbPropertiesCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPC22FMOD_REVERB_PROPERTIES(void *self, void *a1, const FMOD_REVERB_PROPERTIES *a2) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return setReverbProperties__Q24FMOD16OutputRevolutionFPC22FMOD_REVERB_PROPERTIES(v1, (const FMOD_REVERB_PROPERTIES *)a1);
}

// 0x806287A0, size 0x8, FMOD::OutputRevolution::getSoundRAMCallback
extern "C" int getSoundRAMCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPiPiPi(void *self, void *a1, int *a2, int *a3, int *a4) {
    return 0;
}

// 0x806287B0, size 0x10, FMOD::OutputRevolution::getPositionCallback
extern "C" int getPositionCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPUi(void *self, void *a1, unsigned int *a2) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return getPosition__Q24FMOD16OutputRevolutionFPUi(v1, (unsigned int *)a1);
}

// 0x806287C0, size 0x10, FMOD::OutputRevolution::lockCallback
extern "C" int lockCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEUiUiPPvPPvPUiPUi(void *self, void *a1, unsigned int a2, unsigned int a3, void **a4, void **a5, unsigned int *a6, unsigned int *a7) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return lock__Q24FMOD16OutputRevolutionFUiUiPPvPPvPUiPUi(v1, (unsigned int)a1, a2, (void **)a3, a4, (unsigned int *)a5, a6);
}

// 0x806287D0, size 0x10, FMOD::OutputRevolution::unlockCallback
extern "C" int unlockCallback__Q24FMOD16OutputRevolutionFP17FMOD_OUTPUT_STATEPvPvUiUi(void *self, void *a1, void *a2, void *a3, unsigned int a4, unsigned int a5) {
    void *v1;
    if (self) {
        v1 = ((char *)self + -0x18);
    } else {
        v1 = self;
    }
    return unlock__Q24FMOD16OutputRevolutionFPvPvUiUi(v1, a1, a2, (unsigned int)a3, a4);
}

// 0x806287E0, size 0x1C, FMOD_Wii_Controller_SpeakerOnCallback
extern "C" void FMOD_Wii_Controller_SpeakerOnCallback__Fll(long a1, long a2) {
    if (a2) {
        return;
    }
    WPADControlSpeaker(a1, 4, (int)controllerSpeakerCallback__Q24FMOD16OutputRevolutionFll);
}

// 0x80628800, size 0x90
extern "C" int FMOD_Wii_Controller_Command(int a0, int a1) {
    switch (a1) {
    case 0:
        WPADControlSpeaker(a0, 1, (int)FMOD_Wii_Controller_SpeakerOnCallback__Fll);
        break;
    case 1:
        WPADControlSpeaker(a0, 0, (int)controllerSpeakerOffCallback__Q24FMOD16OutputRevolutionFll);
        break;
    case 2:
        WPADControlSpeaker(a0, 2, (int)controllerSpeakerMuteCallback__Q24FMOD16OutputRevolutionFll);
        break;
    case 3:
        WPADControlSpeaker(a0, 3, (int)controllerSpeakerUnmuteCallback__Q24FMOD16OutputRevolutionFll);
        break;
    }
    return 0;
}

// 0x80628890, size 0xC, TODO: __sinit_\fmod_output_revolution_cpp
// 0x806288A0, size 0x18, FMOD::FMOD_OUTPUT_DESCRIPTION_EX::constructor
extern "C" void *__ct__Q24FMOD26FMOD_OUTPUT_DESCRIPTION_EXFv(void *a0) {
    char *t1 = (char *)a0;
    *(void **)(t1 + 0x38) = *(void **)(t1 + 0x34) = (void *)(t1 + 0x34);
    *(int *)(t1 + 0x3c) = 0;
    return a0;
}
