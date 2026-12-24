// ax_int.h : AX, the audio library: internal
#ifndef AX_INT_H
#define AX_INT_H

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef signed char s8; typedef short s16; typedef int s32; typedef float f32; typedef long long s64; typedef unsigned long long u64; typedef int BOOL; typedef s64 OSTime;
typedef struct { u16 nextHi, nextLo; } AXNext;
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
typedef struct { u16 nextHi, nextLo, currHi, currLo, srcSelect, coefSelect; u32 mixerCtrl; u16 state, type; AXPBMIX mix; AXPBITD itd; AXPBDPOP dpop; AXPBVE ve; AXPBADDR addr; AXPBADPCM adpcm; AXPBSRC src; AXPBADPCMLOOP adpcmLoop; AXPBLPF lpf; AXPBBIQUAD biquad; u16 remote, rmtMixerCtrl; AXPBRMTMIX rmtMix; AXPBRMTDPOP rmtDpop; AXPBRMTSRC rmtSrc; AXPBRMTIIR rmtIIR; u16 pad[12]; } AXPB;
typedef struct { s16 data[32]; } AXPBITDBUFFER;
typedef struct AXVPB AXVPB; typedef void (*AXVoiceCallback)(void *);
struct AXVPB { AXVPB *next, *prev, *next1; u32 priority; AXVoiceCallback callback; u32 userContext, index, sync, depop; void *itdBuffer; AXPB pb; };
typedef struct { OSTime axFrameStart, auxProcessingStart, auxProcessingEnd, userCallbackStart, userCallbackEnd, axFrameEnd; u32 axNumVoices; } AXPROFILE;
void DCInvalidateRange(void *, u32); void DCFlushRange(void *, u32); void DCFlushRangeNoSync(void *, u32); void *memcpy(void *, const void *, u32); void *memset(void *, int, u32);
u32 __AXGetCommandListCycles(void); u32 __AXGetCommandListAddress(void); void __AXNextFrame(void *, void *, void **); AXVPB *__AXGetStackHead(u32); void __AXPushCallbackStack(AXVPB *); void __AXPushFreeStack(AXVPB *); void __AXServiceCallbackStack(void); void __AXSetPBDefault(AXVPB *);
void __AXDepopVoice(AXPB *); u32 __AXGetStudio(void); u32 __AXGetPBs(void); void __AXPrintStudio(void); void __AXSyncPBs(u32); u32 __AXGetNumVoices(void); AXPROFILE *__AXGetCurrentProfile(void); void __AXProcessAux(void);
void __AXGetAuxAInput(u32 *); void __AXGetAuxAOutput(u32 *); void __AXGetAuxAInputDpl2(u32 *); void __AXGetAuxAOutputDpl2R(u32 *); void __AXGetAuxAOutputDpl2Ls(u32 *); void __AXGetAuxAOutputDpl2Rs(u32 *);
void __AXGetAuxBInput(u32 *); void __AXGetAuxBOutput(u32 *); void __AXGetAuxBInputDpl2(u32 *); void __AXGetAuxBOutputDpl2R(u32 *); void __AXGetAuxBOutputDpl2Ls(u32 *); void __AXGetAuxBOutputDpl2Rs(u32 *); void __AXGetAuxCInput(u32 *); void __AXGetAuxCOutput(u32 *);
extern u32 __AXMaxVoices; extern u32 __AXClMode;

#endif
