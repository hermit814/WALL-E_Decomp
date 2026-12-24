// AXCL.c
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
AXVPB *__AXGetStackHead(u32);
void __AXPushCallbackStack(AXVPB *);
void __AXPushFreeStack(AXVPB *);
void __AXServiceCallbackStack(void);
void __AXSetPBDefault(AXVPB *);
void __AXDepopVoice(AXPB *);
u32 __AXGetStudio(void);
u32 __AXGetPBs(void);
void __AXPrintStudio(void);
void __AXSyncPBs(u32);
u32 __AXGetNumVoices(void);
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
u32 __AXGetCommandListCycles(void);
u32 __AXGetCommandListAddress(void);
void __AXNextFrame(void *sbuffer, void *buffer, void **rmt);
extern u32 __AXMaxVoices;
extern u16 __AXCompressorTable[];
static u16 __AXCommandList[2][64] __attribute__((aligned(32)));
static u16 __AXAuxCVolume;
static u16 __AXAuxBVolume;
static u16 __AXAuxAVolume;
static u16 __AXMasterVolume;
static u32 __AXCompressor;
static u32 __AXCommandListCycles;
u32 __AXClMode;
static u16 *__AXClWrite;
static u32 __AXCommandListPosition;

// 0x802C6DD8, size 0x8
u32 __AXGetCommandListCycles(void) {
    return __AXCommandListCycles;
}

// 0x802C6DE0, size 0x30
u32 __AXGetCommandListAddress(void) {
    u32 address = (u32)&__AXCommandList[__AXCommandListPosition][0];
    __AXCommandListPosition += 1;
    __AXCommandListPosition &= 1;
    __AXClWrite = &__AXCommandList[__AXCommandListPosition][0];
    return address;
}

// 0x802C6E10, size 0x9C0
void __AXNextFrame(void *sbuffer, void *buffer, void **rmt) {
    u32 data;
    u16 *pCommandList;
    pCommandList = __AXClWrite;
    __AXCommandListCycles = 0x1e83;
    data = __AXGetStudio();
    *__AXClWrite = 0;
    __AXClWrite++;
    *__AXClWrite = (u16)(data >> 16);
    __AXClWrite++;
    *__AXClWrite = (u16)data;
    __AXClWrite++;
    __AXCommandListCycles += 0x101e;
    switch (__AXClMode) {
    case 0:
        *__AXClWrite = 1;
        __AXClWrite++;
        *__AXClWrite = (u16)((u32)sbuffer >> 16);
        __AXClWrite++;
        *__AXClWrite = (u16)(u32)sbuffer;
        __AXClWrite++;
        __AXCommandListCycles += 0x2dd;
        break;
    case 1:
        *__AXClWrite = 2;
        __AXClWrite++;
        *__AXClWrite = (u16)((u32)sbuffer >> 16);
        __AXClWrite++;
        *__AXClWrite = (u16)(u32)sbuffer;
        __AXClWrite++;
        __AXCommandListCycles += 0x33d;
        break;
    case 2:
        *__AXClWrite = 3;
        __AXClWrite++;
        *__AXClWrite = (u16)((u32)sbuffer >> 16);
        __AXClWrite++;
        *__AXClWrite = (u16)(u32)sbuffer;
        __AXClWrite++;
        __AXCommandListCycles += 0x39d;
        break;
    }
    data = __AXGetPBs();
    *__AXClWrite = 4;
    __AXClWrite++;
    *__AXClWrite = (u16)(data >> 16);
    __AXClWrite++;
    *__AXClWrite = (u16)data;
    __AXClWrite++;
    if (__AXClMode == 2) {
        __AXGetAuxAInput(&data);
        if (data) {
            *__AXClWrite = 8;
            __AXClWrite++;
            *__AXClWrite = __AXAuxAVolume;
            __AXClWrite++;
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxAInputDpl2(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxAOutput(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxAOutputDpl2R(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxAOutputDpl2Ls(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxAOutputDpl2Rs(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXCommandListCycles += 0xbdc;
        }
        __AXGetAuxBInput(&data);
        if (data) {
            *__AXClWrite = 9;
            __AXClWrite++;
            *__AXClWrite = __AXAuxBVolume;
            __AXClWrite++;
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxBInputDpl2(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxBOutput(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxBOutputDpl2R(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxBOutputDpl2Ls(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxBOutputDpl2Rs(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXCommandListCycles += 0xbdc;
        }
    } else {
        __AXGetAuxAInput(&data);
        if (data) {
            *__AXClWrite = 5;
            __AXClWrite++;
            *__AXClWrite = __AXAuxAVolume;
            __AXClWrite++;
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxAOutput(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXCommandListCycles += 0x8bb;
        }
        __AXGetAuxBInput(&data);
        if (data) {
            *__AXClWrite = 6;
            __AXClWrite++;
            *__AXClWrite = __AXAuxBVolume;
            __AXClWrite++;
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxBOutput(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXCommandListCycles += 0x8bb;
        }
        __AXGetAuxCInput(&data);
        if (data) {
            *__AXClWrite = 7;
            __AXClWrite++;
            *__AXClWrite = __AXAuxCVolume;
            __AXClWrite++;
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXGetAuxCOutput(&data);
            *__AXClWrite = (u16)(data >> 16);
            __AXClWrite++;
            *__AXClWrite = (u16)data;
            __AXClWrite++;
            __AXCommandListCycles += 0x8bb;
        }
    }
    if (__AXCompressor) {
        *__AXClWrite = 10;
        __AXClWrite++;
        *__AXClWrite = 0x8000;
        __AXClWrite++;
        *__AXClWrite = 10;
        __AXClWrite++;
        *__AXClWrite = (u16)((u32)__AXCompressorTable >> 16);
        __AXClWrite++;
        *__AXClWrite = (u16)(u32)__AXCompressorTable;
        __AXClWrite++;
        __AXCommandListCycles += 0x73a;
    }
    *__AXClWrite = 13;
    __AXClWrite++;
    *__AXClWrite = (u16)((u32)rmt[0] >> 16);
    __AXClWrite++;
    *__AXClWrite = (u16)(u32)rmt[0];
    __AXClWrite++;
    *__AXClWrite = (u16)((u32)rmt[1] >> 16);
    __AXClWrite++;
    *__AXClWrite = (u16)(u32)rmt[1];
    __AXClWrite++;
    *__AXClWrite = (u16)((u32)rmt[2] >> 16);
    __AXClWrite++;
    *__AXClWrite = (u16)(u32)rmt[2];
    __AXClWrite++;
    *__AXClWrite = (u16)((u32)rmt[3] >> 16);
    __AXClWrite++;
    *__AXClWrite = (u16)(u32)rmt[3];
    __AXClWrite++;
    __AXCommandListCycles += 0x199;
    if (__AXClMode == 2) {
        *__AXClWrite = 12;
        __AXClWrite++;
        *__AXClWrite = __AXMasterVolume;
        __AXClWrite++;
        *__AXClWrite = (u16)((u32)sbuffer >> 16);
        __AXClWrite++;
        *__AXClWrite = (u16)(u32)sbuffer;
        __AXClWrite++;
        *__AXClWrite = (u16)((u32)buffer >> 16);
        __AXClWrite++;
        *__AXClWrite = (u16)(u32)buffer;
        __AXClWrite++;
        __AXCommandListCycles += 0x4ab;
    } else {
        *__AXClWrite = 11;
        __AXClWrite++;
        *__AXClWrite = __AXMasterVolume;
        __AXClWrite++;
        *__AXClWrite = (u16)((u32)sbuffer >> 16);
        __AXClWrite++;
        *__AXClWrite = (u16)(u32)sbuffer;
        __AXClWrite++;
        *__AXClWrite = (u16)((u32)buffer >> 16);
        __AXClWrite++;
        *__AXClWrite = (u16)(u32)buffer;
        __AXClWrite++;
        __AXCommandListCycles += 0x494;
    }
    *__AXClWrite = 14;
    __AXClWrite++;
    __AXCommandListCycles += 0x1e;
    DCFlushRange(pCommandList, 0x80);
}

// 0x802C77D0, size 0x3C
void __AXClInit(void) {
    __AXClMode = 0;
    __AXCommandListPosition = 0;
    __AXClWrite = &__AXCommandList[0][0];
    __AXCompressor = 1;
    __AXMasterVolume = 0x8000;
    __AXAuxAVolume = 0x8000;
    __AXAuxBVolume = 0x8000;
    __AXAuxCVolume = 0x8000;
}

// 0x802C780C, size 0x4
void __AXClQuit(void) {

}

// 0x802C7810, size 0x8
#define __AXClMode (*(int (*))&__AXClMode)
void AXSetMode(int a0) {
    __AXClMode = a0;
}
#undef __AXClMode

// 0x802C7818, size 0x8
#define __AXClMode (*(int (*))&__AXClMode)
int AXGetMode(void) {
    return __AXClMode;
}
#undef __AXClMode

// 0x802C7820, size 0x8
#define __AXMasterVolume (*(int (*))&__AXMasterVolume)
unsigned short AXGetMasterVolume(void) {
    return *(unsigned short *)&__AXMasterVolume;
}
#undef __AXMasterVolume

// 0x802C7828, size 0x8
#define __AXAuxAVolume (*(int (*))&__AXAuxAVolume)
int AXGetAuxAReturnVolume(void) {
    return *(unsigned short *)&__AXAuxAVolume;
}
#undef __AXAuxAVolume

// 0x802C7830, size 0x8
#define __AXAuxBVolume (*(int (*))&__AXAuxBVolume)
int AXGetAuxBReturnVolume(void) {
    return *(unsigned short *)&__AXAuxBVolume;
}
#undef __AXAuxBVolume

// 0x802C7838, size 0x8
#define __AXAuxCVolume (*(int (*))&__AXAuxCVolume)
int AXGetAuxCReturnVolume(void) {
    return *(unsigned short *)&__AXAuxCVolume;
}
#undef __AXAuxCVolume

// 0x802C7840, size 0x18
#define __AXMasterVolume (*(int (*))&__AXMasterVolume)
void AXSetMasterVolume(unsigned short a0) {
    if (a0 > 32768) {
        a0 = 32768;
    }
    *(unsigned short *)&__AXMasterVolume = a0;
}
#undef __AXMasterVolume

// 0x802C7858, size 0x8
#define __AXAuxAVolume (*(int (*))&__AXAuxAVolume)
void AXSetAuxAReturnVolume(int a0) {
    *(unsigned short *)&__AXAuxAVolume = a0;
}
#undef __AXAuxAVolume

// 0x802C7860, size 0x8
#define __AXAuxBVolume (*(int (*))&__AXAuxBVolume)
void AXSetAuxBReturnVolume(int a0) {
    *(unsigned short *)&__AXAuxBVolume = a0;
}
#undef __AXAuxBVolume

// 0x802C7868, size 0x8
#define __AXAuxCVolume (*(int (*))&__AXAuxCVolume)
void AXSetAuxCReturnVolume(int a0) {
    *(unsigned short *)&__AXAuxCVolume = a0;
}
#undef __AXAuxCVolume
