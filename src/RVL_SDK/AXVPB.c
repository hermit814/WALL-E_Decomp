// AXVPB.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef long long s64;
typedef unsigned long long u64;
typedef int BOOL;
typedef s64 OSTime;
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
typedef struct AXVPB AXVPB;
typedef void (*AXVoiceCallback)(void *);
struct AXVPB { AXVPB *next, *prev, *next1; u32 priority; AXVoiceCallback callback; u32 userContext, index, sync, depop; void *itdBuffer; AXPB pb; };
typedef struct { OSTime axFrameStart, auxProcessingStart, auxProcessingEnd, userCallbackStart, userCallbackEnd, axFrameEnd; u32 axNumVoices; } AXPROFILE;

// Functions and globals defined in other units, or later in this one
void DCInvalidateRange(void *, u32);
void DCFlushRange(void *, u32);
void DCFlushRangeNoSync(void *, u32);
void *memcpy(void *, const void *, u32);
void *memset(void *, int, u32);
u32 __AXGetCommandListCycles(void);
u32 __AXGetCommandListAddress(void);
void __AXNextFrame(void *, void *, void **);
AXVPB *__AXGetStackHead(u32);
void __AXPushCallbackStack(AXVPB *);
void __AXPushFreeStack(AXVPB *);
void __AXServiceCallbackStack(void);
void __AXDepopVoice(AXPB *);
u32 __AXGetStudio(void);
void __AXPrintStudio(void);
AXPROFILE *__AXGetCurrentProfile(void);
void __AXProcessAux(void);
void __AXGetAuxAInput(u32 *);
void __AXGetAuxAOutput(u32 *);
void __AXGetAuxAInputDpl2(u32 *);
void __AXGetAuxAOutputDpl2R(u32 *);
void __AXGetAuxAOutputDpl2Ls(u32 *);
void __AXGetAuxAOutputDpl2Rs(u32 *);
void __AXGetAuxBInput(u32 *);
void __AXGetAuxBOutput(u32 *);
void __AXGetAuxBInputDpl2(u32 *);
void __AXGetAuxBOutputDpl2R(u32 *);
void __AXGetAuxBOutputDpl2Ls(u32 *);
void __AXGetAuxBOutputDpl2Rs(u32 *);
void __AXGetAuxCInput(u32 *);
void __AXGetAuxCOutput(u32 *);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
double cos(double);
double sqrt(double);
u32 __AXGetNumVoices(void);
void __AXServiceVPB(AXVPB *pvpb);
void __AXSyncPBs(u32 lessDspCycles);
u32 __AXGetPBs(void);
void __AXSetPBDefault(AXVPB *pvpb);
void __AXVPBInitCommon(void);
extern u32 __AXClMode;
u32 __OSBusClock : 0x800000F8;
static u32 __AXMixCycles[32] = {2, 408, 408, 810, 0x57C, 0x57C, 0x57C, 0x57C, 408, 816, 816, 0x4C2, 0x714, 0x714, 0x714, 0x714, 707, 0x45B, 0x45B, 0x5ED, 0x83F, 0x83F, 0x83F, 0x83F, 707, 0x45B, 0x45B, 0x5ED, 0x83F, 0x83F, 0x83F, 0x83F};
static u32 __AXRmtMixCycles[4] = {4, 86, 151, 151};
static AXPB __s_AXPB[96] __attribute__((aligned(32)));
static AXPBITDBUFFER __s_AXITD[96] __attribute__((aligned(32)));
static AXVPB __s_AXVPB[96];
static AXPB *__AXPB;
static AXPBITDBUFFER *__AXITD;
static AXVPB *__AXVPB;
u32 __AXMaxVoices;
static u32 __AXNumVoices;
static u32 __AXRecDspCycles;
static u32 __AXMaxDspCycles;

// 0x802C84C8, size 0x8
u32 __AXGetNumVoices(void) {
    return __AXNumVoices;
}

// 0x802C84D0, size 0x550
void __AXServiceVPB(AXVPB *pvpb) {
    AXPB *ppbs;
    AXPB *ppbu;
    u32 sync;
    __AXNumVoices++;
    ppbu = &pvpb->pb;
    ppbs = &__AXPB[pvpb->index];
    sync = pvpb->sync;
    if (sync == 0) {
        ppbu->state = ppbs->state;
        ppbu->ve.currentVolume = ppbs->ve.currentVolume;
        ppbu->addr.currentAddressHi = ppbs->addr.currentAddressHi;
        ppbu->addr.currentAddressLo = ppbs->addr.currentAddressLo;
        return;
    }
    if (sync & 0x80000000) {
        memcpy(ppbs, ppbu, sizeof(AXPB));
        return;
    }
    if (sync & 1) { ppbs->srcSelect = ppbu->srcSelect; ppbs->coefSelect = ppbu->coefSelect; }
    if (sync & 2) ppbs->mixerCtrl = ppbu->mixerCtrl;
    if (sync & 4) ppbs->state = ppbu->state;
    else ppbu->state = ppbs->state;
    if (sync & 8) ppbs->type = ppbu->type;
    if (sync & 0x10) memcpy(&ppbs->mix, &ppbu->mix, sizeof(AXPBMIX));
    if (sync & 0x40) { ppbs->itd.targetShiftL = ppbu->itd.targetShiftL; ppbs->itd.targetShiftR = ppbu->itd.targetShiftR; }
    else if (sync & 0x20) {
        ppbs->itd.flag = ppbu->itd.flag; ppbs->itd.bufferHi = ppbu->itd.bufferHi; ppbs->itd.bufferLo = ppbu->itd.bufferLo; ppbs->itd.shiftL = ppbu->itd.shiftL; ppbs->itd.shiftR = ppbu->itd.shiftR; ppbs->itd.targetShiftL = ppbu->itd.targetShiftL; ppbs->itd.targetShiftR = ppbu->itd.targetShiftR; 
        {
            u32 *dst = (u32 *)pvpb->itdBuffer;
            *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; 
        }
    }
    if (sync & 0x80) memcpy(&ppbs->dpop, &ppbu->dpop, sizeof(AXPBDPOP));
    if (sync & 0x200) { ppbu->ve.currentVolume = ppbs->ve.currentVolume; ppbs->ve.currentDelta = ppbu->ve.currentDelta; }
    else if (sync & 0x100) { ppbs->ve.currentVolume = ppbu->ve.currentVolume; ppbs->ve.currentDelta = ppbu->ve.currentDelta; }
    if (sync & 0x7800) {
        if (sync & 0x800) ppbs->addr.loopFlag = ppbu->addr.loopFlag;
        if (sync & 0x1000) *(u32 *)&ppbs->addr.loopAddressHi = *(u32 *)&ppbu->addr.loopAddressHi;
        if (sync & 0x2000) *(u32 *)&ppbs->addr.endAddressHi = *(u32 *)&ppbu->addr.endAddressHi;
        if (sync & 0x4000) *(u32 *)&ppbs->addr.currentAddressHi = *(u32 *)&ppbu->addr.currentAddressHi;
        else *(u32 *)&ppbu->addr.currentAddressHi = *(u32 *)&ppbs->addr.currentAddressHi;
    } else if (sync & 0x400) { *(u32 *)((u8 *)&ppbs->addr + 0) = *(u32 *)((u8 *)&ppbu->addr + 0); *(u32 *)((u8 *)&ppbs->addr + 4) = *(u32 *)((u8 *)&ppbu->addr + 4); *(u32 *)((u8 *)&ppbs->addr + 8) = *(u32 *)((u8 *)&ppbu->addr + 8); *(u32 *)((u8 *)&ppbs->addr + 12) = *(u32 *)((u8 *)&ppbu->addr + 12); }
    else { ppbu->addr.currentAddressHi = ppbs->addr.currentAddressHi; ppbu->addr.currentAddressLo = ppbs->addr.currentAddressLo; }
    if (sync & 0x8000) { *(u32 *)((u8 *)&ppbs->adpcm + 0) = *(u32 *)((u8 *)&ppbu->adpcm + 0); *(u32 *)((u8 *)&ppbs->adpcm + 4) = *(u32 *)((u8 *)&ppbu->adpcm + 4); *(u32 *)((u8 *)&ppbs->adpcm + 8) = *(u32 *)((u8 *)&ppbu->adpcm + 8); *(u32 *)((u8 *)&ppbs->adpcm + 12) = *(u32 *)((u8 *)&ppbu->adpcm + 12); *(u32 *)((u8 *)&ppbs->adpcm + 16) = *(u32 *)((u8 *)&ppbu->adpcm + 16); *(u32 *)((u8 *)&ppbs->adpcm + 20) = *(u32 *)((u8 *)&ppbu->adpcm + 20); *(u32 *)((u8 *)&ppbs->adpcm + 24) = *(u32 *)((u8 *)&ppbu->adpcm + 24); *(u32 *)((u8 *)&ppbs->adpcm + 28) = *(u32 *)((u8 *)&ppbu->adpcm + 28); *(u32 *)((u8 *)&ppbs->adpcm + 32) = *(u32 *)((u8 *)&ppbu->adpcm + 32); *(u32 *)((u8 *)&ppbs->adpcm + 36) = *(u32 *)((u8 *)&ppbu->adpcm + 36); }
    if (sync & 0x20000) { ppbs->src.ratioHi = ppbu->src.ratioHi; ppbs->src.ratioLo = ppbu->src.ratioLo; }
    else if (sync & 0x10000) { ppbs->src.ratioHi = ppbu->src.ratioHi; ppbs->src.ratioLo = ppbu->src.ratioLo; ppbs->src.currentAddressFrac = ppbu->src.currentAddressFrac; ppbs->src.last_samples[0] = ppbu->src.last_samples[0]; ppbs->src.last_samples[1] = ppbu->src.last_samples[1]; ppbs->src.last_samples[2] = ppbu->src.last_samples[2]; ppbs->src.last_samples[3] = ppbu->src.last_samples[3]; }
    if (sync & 0x40000) { ppbs->adpcmLoop.loop_pred_scale = ppbu->adpcmLoop.loop_pred_scale; ppbs->adpcmLoop.loop_yn1 = ppbu->adpcmLoop.loop_yn1; ppbs->adpcmLoop.loop_yn2 = ppbu->adpcmLoop.loop_yn2; }
    if (sync & 0x100000) { ppbs->lpf.a0 = ppbu->lpf.a0; ppbs->lpf.b0 = ppbu->lpf.b0; }
    else if (sync & 0x80000) { ppbs->lpf.on = ppbu->lpf.on; ppbs->lpf.yn1 = ppbu->lpf.yn1; ppbs->lpf.a0 = ppbu->lpf.a0; ppbs->lpf.b0 = ppbu->lpf.b0; }
    if (sync & 0x400000) { ppbs->biquad.b0 = ppbu->biquad.b0; ppbs->biquad.b1 = ppbu->biquad.b1; ppbs->biquad.b2 = ppbu->biquad.b2; ppbs->biquad.a1 = ppbu->biquad.a1; ppbs->biquad.a2 = ppbu->biquad.a2; }
    else if (sync & 0x200000) { ppbs->biquad.on = ppbu->biquad.on; ppbs->biquad.xn1 = ppbu->biquad.xn1; ppbs->biquad.xn2 = ppbu->biquad.xn2; ppbs->biquad.yn1 = ppbu->biquad.yn1; ppbs->biquad.yn2 = ppbu->biquad.yn2; ppbs->biquad.b0 = ppbu->biquad.b0; ppbs->biquad.b1 = ppbu->biquad.b1; ppbs->biquad.b2 = ppbu->biquad.b2; ppbs->biquad.a1 = ppbu->biquad.a1; ppbs->biquad.a2 = ppbu->biquad.a2; }
    if (sync & 0x800000) ppbs->remote = ppbu->remote;
    if (sync & 0x1000000) ppbs->rmtMixerCtrl = ppbu->rmtMixerCtrl;
    if (sync & 0x2000000) memcpy(&ppbs->rmtMix, &ppbu->rmtMix, sizeof(AXPBRMTMIX));
    if (sync & 0x4000000) memcpy(&ppbs->rmtDpop, &ppbu->rmtDpop, sizeof(AXPBRMTDPOP));
    if (sync & 0x8000000) memcpy(&ppbs->rmtSrc, &ppbu->rmtSrc, sizeof(AXPBRMTSRC));
    if (sync & 0x20000000) { ppbs->rmtIIR.lpf.a0 = ppbu->rmtIIR.lpf.a0; ppbs->rmtIIR.lpf.b0 = ppbu->rmtIIR.lpf.b0; }
    else if (sync & 0x40000000) { ppbs->rmtIIR.biquad.b0 = ppbu->rmtIIR.biquad.b0; ppbs->rmtIIR.biquad.b1 = ppbu->rmtIIR.biquad.b1; ppbs->rmtIIR.biquad.b2 = ppbu->rmtIIR.biquad.b2; ppbs->rmtIIR.biquad.a1 = ppbu->rmtIIR.biquad.a1; ppbs->rmtIIR.biquad.a2 = ppbu->rmtIIR.biquad.a2; }
    else if (sync & 0x10000000) { ppbs->rmtIIR.biquad.on = ppbu->rmtIIR.biquad.on; ppbs->rmtIIR.biquad.xn1 = ppbu->rmtIIR.biquad.xn1; ppbs->rmtIIR.biquad.xn2 = ppbu->rmtIIR.biquad.xn2; ppbs->rmtIIR.biquad.yn1 = ppbu->rmtIIR.biquad.yn1; ppbs->rmtIIR.biquad.yn2 = ppbu->rmtIIR.biquad.yn2; ppbs->rmtIIR.biquad.b0 = ppbu->rmtIIR.biquad.b0; ppbs->rmtIIR.biquad.b1 = ppbu->rmtIIR.biquad.b1; ppbs->rmtIIR.biquad.b2 = ppbu->rmtIIR.biquad.b2; ppbs->rmtIIR.biquad.a1 = ppbu->rmtIIR.biquad.a1; ppbs->rmtIIR.biquad.a2 = ppbu->rmtIIR.biquad.a2; }
}

// 0x802C8A20, size 0x310
static inline u32 GetSrcCycles(u32 type, AXPBSRC *src) {
    u32 ratio = (src->ratioHi << 16) | src->ratioLo;
    if (type == 0) return (((ratio << 9) + 0x8000) >> 16) + 0x619;
    if (type == 1) return (((ratio << 9) + 0x8000) >> 16) + 0x5ba;
    return 0x25d;
}
static inline u32 GetMixCycles(u32 ctrl) {
    return __AXMixCycles[(ctrl >> 0) & 0x1f] + __AXMixCycles[(ctrl >> 16) & 0x1f] + __AXMixCycles[(ctrl >> 21) & 0x1f] + __AXMixCycles[(ctrl >> 26) & 0x1f];
}
static inline u32 GetRmtMixCycles(u32 ctrl) {
    return __AXRmtMixCycles[(ctrl >> 0) & 3] + __AXRmtMixCycles[(ctrl >> 2) & 3] + __AXRmtMixCycles[(ctrl >> 4) & 3] + __AXRmtMixCycles[(ctrl >> 6) & 3] + __AXRmtMixCycles[(ctrl >> 8) & 3] + __AXRmtMixCycles[(ctrl >> 10) & 3] + __AXRmtMixCycles[(ctrl >> 12) & 3] + __AXRmtMixCycles[(ctrl >> 14) & 3];
}
void __AXSyncPBs(u32 lessDspCycles) {
    u32 cycles;
    u32 i;
    AXVPB *pvpb;
    AXPB *ppbs;
    AXVPB *p;
    __AXNumVoices = 0;
    DCInvalidateRange(__AXPB, sizeof(AXPB) * __AXMaxVoices);
    DCInvalidateRange(__AXITD, sizeof(AXPBITDBUFFER) * __AXMaxVoices);
    cycles = (__AXGetCommandListCycles() + 0x20 + (__AXMaxVoices * 0x258)) + lessDspCycles;
    for (i = 31; i; i--) {
        for (pvpb = __AXGetStackHead(i); pvpb; pvpb = pvpb->next) {
            if (pvpb->pb.itd.flag == 1) cycles += 0x81;
            if (pvpb->depop) __AXDepopVoice(&__AXPB[pvpb->index]);
            if (pvpb->pb.state == 1) {
                cycles += 0x183;
                if (pvpb->pb.lpf.on) cycles += 0x135;
                if (pvpb->pb.biquad.on) cycles += 0x400;
                if (pvpb->pb.itd.flag == 1) cycles += 0x1b;
                cycles += GetSrcCycles(pvpb->pb.srcSelect, &pvpb->pb.src);
                cycles += GetMixCycles(pvpb->pb.mixerCtrl);
                if (pvpb->pb.remote == 1) {
                    cycles += 0x265;
                    if (pvpb->pb.rmtIIR.lpf.on == 1) cycles += 0x76;
                    else if (pvpb->pb.rmtIIR.lpf.on == 2) cycles += 0x342;
                    cycles += GetRmtMixCycles(pvpb->pb.rmtMixerCtrl);
                }
                if (__AXMaxDspCycles > cycles) {
                    __AXServiceVPB(pvpb);
                } else {
                    ppbs = &__AXPB[pvpb->index];
                    if (ppbs->state == 1) __AXDepopVoice(ppbs);
                    pvpb->pb.state = 0;
                    ppbs->state = 0;
                    __AXPushCallbackStack(pvpb);
                }
            } else {
                __AXServiceVPB(pvpb);
            }
            pvpb->sync = 0;
            pvpb->depop = 0;
        }
    }
    __AXRecDspCycles = cycles;
    for (p = __AXGetStackHead(0); p; p = p->next) {
        if (p->depop) __AXDepopVoice(&__AXPB[p->index]);
        p->depop = 0;
        __AXPB[p->index].state = 0;
    }
    DCFlushRange(__AXPB, sizeof(AXPB) * __AXMaxVoices);
    DCFlushRange(__AXITD, sizeof(AXPBITDBUFFER) * __AXMaxVoices);
}

// 0x802C8D30, size 0x8
u32 __AXGetPBs(void) {
    return (u32)__AXPB;
}

// 0x802C8D38, size 0x40
void __AXSetPBDefault(AXVPB *pvpb) {
    pvpb->pb.state = 0;
    pvpb->pb.itd.flag = 0;
    pvpb->sync = 0x18a80024;
    pvpb->pb.lpf.on = 0;
    pvpb->pb.biquad.on = 0;
    pvpb->pb.remote = 0;
    pvpb->pb.rmtIIR.lpf.on = 0;
    pvpb->pb.rmtSrc.currentAddressFrac = 0;
    pvpb->pb.rmtSrc.last_samples[0] = 0;
    pvpb->pb.rmtSrc.last_samples[1] = 0;
    pvpb->pb.rmtSrc.last_samples[2] = 0;
    pvpb->pb.rmtSrc.last_samples[3] = 0;
}

// 0x802C8D78, size 0x30
void __AXVPBInit(void) {
    __AXMaxVoices = 96;
    __AXPB = __s_AXPB;
    __AXITD = __s_AXITD;
    __AXVPB = __s_AXVPB;
    __AXVPBInitCommon();
}

// 0x802C8DA8, size 0x288
void __AXVPBInitCommon(void) {
    AXPB *ppbs;
    u32 i;
    AXPBITDBUFFER *ppbi;
    AXVPB *pvpb;
    u32 n;
    u32 *p;
    __AXMaxDspCycles = __OSBusClock / 667;
    __AXRecDspCycles = 0;
    p = (u32 *)__AXPB;
    n = __AXMaxVoices * (sizeof(AXPB) / 4);
    while (n) { *p++ = 0; n--; }
    p = (u32 *)__AXITD;
    n = __AXMaxVoices * (sizeof(AXPBITDBUFFER) / 4);
    while (n) { *p++ = 0; n--; }
    p = (u32 *)__AXVPB;
    n = __AXMaxVoices * (sizeof(AXVPB) / 4);
    while (n) { *p++ = 0; n--; }
    for (i = 0; i < __AXMaxVoices; i++) {
        ppbs = &__AXPB[i];
        ppbi = &__AXITD[i];
        pvpb = &__AXVPB[i];
        pvpb->index = i;
        pvpb->itdBuffer = ppbi;
        __AXSetPBDefault(pvpb);
        if (i == __AXMaxVoices - 1) {
            pvpb->pb.nextHi = pvpb->pb.nextLo = ppbs->nextHi = ppbs->nextLo = 0;
        } else {
            pvpb->pb.nextHi = (u16)((u32)(ppbs + 1) >> 16);
            pvpb->pb.nextLo = (u16)(u32)(ppbs + 1);
            ppbs->nextHi = (u16)((u32)(ppbs + 1) >> 16);
            ppbs->nextLo = (u16)(u32)(ppbs + 1);
        }
        pvpb->pb.currHi = (u16)((u32)ppbs >> 16);
        pvpb->pb.currLo = (u16)(u32)ppbs;
        ppbs->currHi = (u16)((u32)ppbs >> 16);
        ppbs->currLo = (u16)(u32)ppbs;
        pvpb->pb.itd.bufferHi = (u16)((u32)ppbi >> 16);
        pvpb->pb.itd.bufferLo = (u16)(u32)ppbi;
        ppbs->itd.bufferHi = (u16)((u32)ppbi >> 16);
        ppbs->itd.bufferLo = (u16)(u32)ppbi;
        pvpb->priority = 1;
        __AXPushFreeStack(pvpb);
    }
    DCFlushRange(__AXPB, sizeof(AXPB) * __AXMaxVoices);
}

// 0x802C9030, size 0x18
#define __AXITD (*(int (*))&__AXITD)
#define __AXMaxVoices (*(int (*))&__AXMaxVoices)
#define __AXPB (*(int (*))&__AXPB)
#define __AXVPB (*(int (*))&__AXVPB)
void __AXVPBQuit(void) {
    __AXPB = 0;
    __AXITD = 0;
    __AXVPB = 0;
    __AXMaxVoices = 0;
}
#undef __AXITD
#undef __AXMaxVoices
#undef __AXPB
#undef __AXVPB

// 0x802C9048, size 0xC0
int AXSetVoiceSrcType(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    switch (a1) {
    case 0:
        *(unsigned short *)((char *)a0 + 0x30) = 2;
        break;
    case 1:
        *(unsigned short *)((char *)a0 + 0x30) = 1;
        break;
    case 2:
        *(unsigned short *)((char *)a0 + 0x30) = 0;
        *(unsigned short *)((char *)a0 + 0x32) = 0;
        break;
    case 3:
        *(unsigned short *)((char *)a0 + 0x30) = 0;
        *(unsigned short *)((char *)a0 + 0x32) = 1;
        break;
    case 4:
        *(unsigned short *)((char *)a0 + 0x30) = 0;
        *(unsigned short *)((char *)a0 + 0x32) = 2;
        break;
    }
    *(int *)((char *)a0 + 0x1c) |= 1;
    return OSRestoreInterrupts(t1);
}

// 0x802C9108, size 0x70
void AXSetVoiceState(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    if (*(unsigned short *)((char *)a0 + 0x38) == (unsigned int)a1) {
        OSRestoreInterrupts(t1);
    } else {
        int t2 = *(int *)((char *)a0 + 0x1c);
        *(unsigned short *)((char *)a0 + 0x38) = a1;
        *(int *)((char *)a0 + 0x1c) = t2 | 4;
        if (!a1) {
            *(int *)((char *)a0 + 0x20) = 1;
        }
        OSRestoreInterrupts(t1);
    }
}

// 0x802C9178, size 0x4C
void AXSetVoiceType(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)a0 + 0x1c);
    *(unsigned short *)((char *)a0 + 0x3a) = a1;
    *(int *)((char *)a0 + 0x1c) = t2 | 8;
    OSRestoreInterrupts(t1);
}

// 0x802C91C4, size 0xF8
void AXSetVoiceAddr(AXVPB *p, AXPBADDR *addr) {
    BOOL old;
    u32 *dst;
    u32 *src;
    old = OSDisableInterrupts();
    dst = (u32 *)&p->pb.addr;
    src = (u32 *)addr;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    switch (addr->format) {
    case 0:
        break;
    case 10:
        dst = (u32 *)&p->pb.adpcm;
        *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0x8000000; *dst++ = 0;
        break;
    case 25:
        dst = (u32 *)&p->pb.adpcm;
        *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0; *dst++ = 0x1000000; *dst++ = 0;
        break;
    }
    p->sync &= ~0x7800;
    p->sync |= 0x8400;
    OSRestoreInterrupts(old);
}

// 0x802C92BC, size 0x54
void AXSetVoiceCurrentAddr(void *a0, int a1) {
    int t1 = OSDisableInterrupts();
    *(unsigned short *)((char *)a0 + 0xa2) = (unsigned int)a1 >> 16;
    *(unsigned short *)((char *)a0 + 0xa4) = a1;
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x1c) | 16384;
    OSRestoreInterrupts(t1);
}

// 0x802C9310, size 0x98
void AXSetVoiceAdpcm(void *a0, void *a1) {
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0xa6) = *(int *)a1;
    *(int *)((char *)a0 + 0xaa) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)a0 + 0xae) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)a0 + 0xb2) = *(int *)((char *)a1 + 0xc);
    *(int *)((char *)a0 + 0xb6) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)a0 + 0xba) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)a0 + 0xbe) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)a0 + 0xc2) = *(int *)((char *)a1 + 0x1c);
    *(int *)((char *)a0 + 0xc6) = *(int *)((char *)a1 + 0x20);
    *(int *)((char *)a0 + 0xca) = *(int *)((char *)a1 + 0x24);
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x1c) | 32768;
    OSRestoreInterrupts(t1);
}

// 0x802C93A8, size 0x84
void AXSetVoiceSrc(void *a0, void *a1) {
    int t1 = OSDisableInterrupts();
    *(unsigned short *)((char *)a0 + 0xce) = *(unsigned short *)a1;
    *(unsigned short *)((char *)a0 + 0xd0) = *(unsigned short *)((char *)a1 + 0x2);
    *(unsigned short *)((char *)a0 + 0xd2) = *(unsigned short *)((char *)a1 + 0x4);
    *(unsigned short *)((char *)a0 + 0xd4) = *(unsigned short *)((char *)a1 + 0x6);
    *(unsigned short *)((char *)a0 + 0xd6) = *(unsigned short *)((char *)a1 + 0x8);
    *(unsigned short *)((char *)a0 + 0xd8) = *(unsigned short *)((char *)a1 + 0xa);
    *(unsigned short *)((char *)a0 + 0xda) = *(unsigned short *)((char *)a1 + 0xc);
    *(int *)((char *)a0 + 0x1c) = (*(int *)((char *)a0 + 0x1c) & 0xfffdffff) | 0x10000;
    OSRestoreInterrupts(t1);
}

// 0x802C942C, size 0x78
void AXSetVoiceSrcRatio(void *a0, float a1) {
    int t1 = OSDisableInterrupts();
    unsigned int t2 = (unsigned int)(65536.0f * a1);
    int t3 = *(int *)((char *)a0 + 0x1c);
    *(unsigned short *)((char *)a0 + 0xd0) = t2;
    int t4 = t3 | 0x20000;
    *(unsigned short *)((char *)a0 + 0xce) = t2 >> 16;
    *(int *)((char *)a0 + 0x1c) = t4;
    OSRestoreInterrupts(t1);
}

// 0x802C94A4, size 0x60
void AXSetVoiceAdpcmLoop(void *a0, void *a1) {
    int t1 = OSDisableInterrupts();
    *(unsigned short *)((char *)a0 + 0xdc) = *(unsigned short *)a1;
    *(unsigned short *)((char *)a0 + 0xde) = *(unsigned short *)((char *)a1 + 0x2);
    *(unsigned short *)((char *)a0 + 0xe0) = *(unsigned short *)((char *)a1 + 0x4);
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x1c) | 0x40000;
    OSRestoreInterrupts(t1);
}

// 0x802C9504, size 0x68
void AXSetVoiceLpf(void *a0, void *a1) {
    int t1 = OSDisableInterrupts();
    *(unsigned short *)((char *)a0 + 0xe2) = *(unsigned short *)a1;
    *(unsigned short *)((char *)a0 + 0xe4) = *(unsigned short *)((char *)a1 + 0x2);
    *(unsigned short *)((char *)a0 + 0xe6) = *(unsigned short *)((char *)a1 + 0x4);
    *(unsigned short *)((char *)a0 + 0xe8) = *(unsigned short *)((char *)a1 + 0x6);
    *(int *)((char *)a0 + 0x1c) = *(int *)((char *)a0 + 0x1c) | 0x80000;
    OSRestoreInterrupts(t1);
}

// 0x802C956C, size 0x5C
void AXSetVoiceLpfCoefs(int a0, int a1, int a2) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)a0 + 0x1c);
    *(unsigned short *)((char *)a0 + 0xe6) = a1;
    int t3 = t2 | 0x100000;
    *(unsigned short *)((char *)a0 + 0xe8) = a2;
    *(int *)((char *)a0 + 0x1c) = t3;
    OSRestoreInterrupts(t1);
}

// 0x802C95C8, size 0xBC
void AXGetLpfCoefs(unsigned short a0, void *a1, void *a2) {
    float t2 = 2.0f - (float)cos((float)a0 * 6.2831855f / 32000.0f);
    *(unsigned short *)a2 = (int)(-((float)(float)sqrt((float)(t2 * t2) - 1.0f) - t2) * 32768.0f);
    *(unsigned short *)a1 = 32767 - *(unsigned short *)a2;
}

// 0x802C9684, size 0x4C
void AXSetVoiceRmtOn(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    int t2 = *(int *)((char *)a0 + 0x1c);
    *(unsigned short *)((char *)a0 + 0xfe) = a1;
    *(int *)((char *)a0 + 0x1c) = t2 | 0x800000;
    OSRestoreInterrupts(t1);
}

// 0x802C96D0, size 0x8
#define __AXMaxVoices (*(int (*))&__AXMaxVoices)
int AXGetMaxVoices(void) {
    return __AXMaxVoices;
}
#undef __AXMaxVoices
