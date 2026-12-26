// The sound driver
#ifndef NW4HBM_HBMSYN_H
#define NW4HBM_HBMSYN_H

#define ASSERT(exp) (void)0
typedef s64 OSTime;

typedef struct { u16 vL, vDeltaL, vR, vDeltaR, vAuxAL, vDeltaAuxAL, vAuxAR, vDeltaAuxAR, vAuxBL, vDeltaAuxBL, vAuxBR, vDeltaAuxBR, vAuxCL, vDeltaAuxCL, vAuxCR, vDeltaAuxCR, vS, vDeltaS, vAuxAS, vDeltaAuxAS, vAuxBS, vDeltaAuxBS, vAuxCS, vDeltaAuxCS; } AXPBMIX;
typedef struct { u16 flag, bufferHi, bufferLo, shiftL, shiftR, targetShiftL, targetShiftR; } AXPBITD;
typedef struct { s16 aL, aAuxAL, aAuxBL, aAuxCL, aR, aAuxAR, aAuxBR, aAuxCR, aS, aAuxAS, aAuxBS, aAuxCS; } AXPBDPOP;
typedef struct { u16 currentVolume; s16 currentDelta; } AXPBVE;
typedef struct { u16 loopFlag, format, loopAddressHi, loopAddressLo, endAddressHi, endAddressLo, currentAddressHi, currentAddressLo; } AXPBADDR;
typedef struct { u16 a[8][2]; u16 gain, pred_scale, yn1, yn2; } AXPBADPCM;
typedef struct { u16 ratioHi, ratioLo, currentAddressFrac, last_samples[4]; } AXPBSRC;
typedef struct { u16 loop_pred_scale, loop_yn1, loop_yn2; } AXPBADPCMLOOP;
typedef struct { u16 on, yn1, a0, b0; } AXPBLPF;
typedef struct { u16 on, xn1, xn2, yn1, yn2, b0, b1, b2, a1, a2; } AXPBBIQUAD;
typedef struct { u16 vMain0, vDeltaMain0, vAux0, vDeltaAux0, vMain1, vDeltaMain1, vAux1, vDeltaAux1, vMain2, vDeltaMain2, vAux2, vDeltaAux2, vMain3, vDeltaMain3, vAux3, vDeltaAux3; } AXPBRMTMIX;
typedef struct { s16 aMain0, aMain1, aMain2, aMain3, aAux0, aAux1, aAux2, aAux3; } AXPBRMTDPOP;
typedef struct { u16 currentAddressFrac, last_samples[4]; } AXPBRMTSRC;
typedef union { AXPBLPF lpf; AXPBBIQUAD biquad; } AXPBRMTIIR;
typedef struct {
    u16 nextHi, nextLo, currHi, currLo, srcSelect, coefSelect;
    u32 mixerCtrl;
    u16 state, type;
    AXPBMIX mix;
    AXPBITD itd;
    AXPBDPOP dpop;
    AXPBVE ve;
    AXPBADDR addr;
    AXPBADPCM adpcm;
    AXPBSRC src;
    AXPBADPCMLOOP adpcmLoop;
    AXPBLPF lpf;
    AXPBBIQUAD biquad;
    u16 remote, rmtMixerCtrl;
    AXPBRMTMIX rmtMix;
    AXPBRMTDPOP rmtDpop;
    AXPBRMTSRC rmtSrc;
    AXPBRMTIIR rmtIIR;
    u16 pad[12];
} AXPB;
typedef void (*AXVoiceCallback)(void *);
struct AXVPB {
    AXVPB *next, *prev, *next1;
    u32 priority;
    AXVoiceCallback callback;
    u32 userContext, index, sync, depop;
    void *itdBuffer;
    AXPB pb;
};

// header of a wave table file and its parts
typedef struct { u32 offsetPercussiveInst, offsetMelodicInst, offsetRegions, offsetArticulations, offsetSamples, offsetAdpcmContext; } WTFILEHEADER;
typedef struct { u16 keyRegion[128]; } WTINST;
typedef struct {
    u8 unityNote;
    u8 keyGroup;
    s16 fineTune;
    s32 attn;
    u32 loopStart;
    u32 loopLength;
    u32 articulationIndex;
    u32 sampleIndex;
} WTREGION;
typedef struct {
    s32 lfoFreq, lfoDelay, lfoAtten, lfoPitch, lfoMod2Atten, lfoMod2Pitch;
    s32 eg1Attack, eg1Decay, eg1Sustain, eg1Release, eg1Vel2Attack, eg1Key2Decay;
    s32 eg2Attack, eg2Decay, eg2Sustain, eg2Release, eg2Vel2Attack, eg2Key2Decay, eg2Pitch;
    s32 pan;
} WTART;
typedef struct { u16 format; u16 sampleRate; u32 offset; u32 length; u16 adpcmIndex; } WTSAMPLE;
typedef struct { u16 a[8][2]; u16 gain, pred_scale, yn1, yn2, loop_pred_scale, loop_yn1, loop_yn2; } WTADPCM;

struct HBMSYNVOICE;

struct HBMSYNSYNTH {
    HBMSYNSYNTH *next;
    WTINST *percussive;
    WTINST *melodic;
    WTREGION *region;
    WTART *art;
    WTSAMPLE *sample;
    WTADPCM *adpcm;
    u32 samplesPcm16;
    u32 samplesPcm8;
    u32 samplesAdpcm;
    WTINST *inst[16];
    s32 masterVolume;
    s32 volAttn[16];
    s32 auxAAttn[16];
    u8 pan[16];
    u8 inputBuffer[256][3];
    u8 *input;
    u32 inputCounter;
    u32 notes;
    HBMSYNVOICE *voice[16][128];
};

struct HBMSYNVOICE {
    HBMSYNVOICE *next;
    AXVPB *axvpb;
    HBMSYNSYNTH *synth;
    u8 channel, keyNum, keyVel, pan;
    WTREGION *region;
    WTART *art;
    WTSAMPLE *sample;
    WTADPCM *adpcm;
    u32 type;
    f32 srcRatio;
    s32 cents;
    s32 attn;
    u32 veState;
    s32 veAttn;
    s32 veAttack;
    s32 veAttackDelta;
    s32 veDecay;
    s32 veSustain;
    s32 veRelease;
};

extern "C" {
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL level);
void *memset(void *dst, int val, size_t n);
double pow(double x, double y);

BOOL AXIsInit(void);
AXVPB *AXAcquireVoice(u32 priority, AXVoiceCallback callback, u32 userContext);
void AXFreeVoice(AXVPB *axvpb);

int HBMAllocIndex(u32 key);
int HBMGetIndex(u32 key);
void HBMFreeIndex(int index);
void HBMFreeIndexByKey(u32 key);

void HBMMIXInit(void);
void HBMMIXQuit(void);
void HBMMIXInitChannel(AXVPB *axvpb, int input, int auxA, int pan, int fader);
void HBMMIXReleaseChannel(AXVPB *axvpb);
void HBMMIXSetInput(AXVPB *axvpb, int dB);
void HBMMIXSetAuxA(AXVPB *axvpb, int dB);
void HBMMIXSetPan(AXVPB *axvpb, int pan);
void HBMMIXSetFader(AXVPB *axvpb, int dB);
void HBMMIXUpdateSettings(void);

void HBMSYNInit(void);
void HBMSYNQuit(void);
void HBMSYNRunAudioFrame(void);
void HBMSYNInitSynth(HBMSYNSYNTH *synth, void *wavetable, void *samples, u32 dlsDecoder);
void HBMSYNQuitSynth(HBMSYNSYNTH *synth);
void HBMSYNMidiInput(HBMSYNSYNTH *synth, u8 *input);
void HBMSYNSetMasterVolume(HBMSYNSYNTH *synth, s32 dB);

extern HBMSYNVOICE *__HBMSYNVoice;
extern s32 __HBMSYNVolumeAttenuation[128];
extern s32 __HBMSYNAttackAttnTable[100];
extern f32 __HBMSYNn128[128];
f32 __HBMSYNGetRelativePitch(HBMSYNVOICE *voice);
void __HBMSYNSetupPitch(HBMSYNVOICE *voice);
void __HBMSYNSetupSrc(HBMSYNVOICE *voice);
void __HBMSYNUpdateSrc(HBMSYNVOICE *voice);
void __HBMSYNSetupSample(HBMSYNVOICE *voice);
void __HBMSYNResetAllControllers(HBMSYNSYNTH *synth);
void __HBMSYNRunInputBufferEvents(HBMSYNSYNTH *synth);
void __HBMSYNSetupVolumeEnvelope(HBMSYNVOICE *voice);
void __HBMSYNRunVolumeEnvelope(HBMSYNVOICE *voice);
void __HBMSYNSetupVolume(HBMSYNVOICE *voice);
void __HBMSYNSetupPan(HBMSYNVOICE *voice);
int __HBMSYNGetVoiceInput(HBMSYNVOICE *voice);
int __HBMSYNGetVoiceFader(HBMSYNVOICE *voice);
void __HBMSYNUpdateMix(HBMSYNVOICE *voice);
void __HBMSYNClearVoiceReferences(void *p);
void __HBMSYNSetVoiceToRelease(HBMSYNVOICE *voice);
void __HBMSYNServiceVoice(int i);
}

#endif
