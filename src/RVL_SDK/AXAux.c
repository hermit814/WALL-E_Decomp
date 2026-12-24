// AXAux.c
// Functions are listed in the order of the original object.

#include "ax_int.h"

static u8 __clearAuxA[3];
static u8 __clearAuxB[3];
static u8 __clearAuxC[3];
typedef void (*AXAuxCallback)(void *, void *);
static AXAuxCallback __AXCallbackAuxA;
static AXAuxCallback __AXCallbackAuxB;
static AXAuxCallback __AXCallbackAuxC;
static void *__AXContextAuxA;
static void *__AXContextAuxB;
static void *__AXContextAuxC;
static s32 *__AXAuxADspWrite;
static s32 *__AXAuxADspRead;
static s32 *__AXAuxBDspWrite;
static s32 *__AXAuxBDspRead;
static s32 *__AXAuxCDspWrite;
static s32 *__AXAuxCDspRead;
static u32 __AXAuxDspWritePosition;
static u32 __AXAuxDspReadPosition;
static u32 __AXAuxCpuReadWritePosition;
static s32 __AXBufferAuxA[3][384] __attribute__((aligned(32)));
static s32 __AXBufferAuxB[3][384] __attribute__((aligned(32)));
static s32 __AXBufferAuxC[3][288] __attribute__((aligned(32)));

// 0x802C65D4, size 0x114
void __AXAuxInit(void) {
    int i;
    s32 *pA;
    s32 *pB;
    s32 *pC;
    __AXCallbackAuxA = 0;
    __AXCallbackAuxB = 0;
    __AXCallbackAuxC = 0;
    __AXContextAuxA = 0;
    __AXContextAuxB = 0;
    __AXContextAuxC = 0;
    __AXAuxDspWritePosition = 0;
    __AXAuxDspReadPosition = 1;
    __AXAuxCpuReadWritePosition = 2;
    pA = (s32 *)&__AXBufferAuxA[0][0];
    pB = (s32 *)&__AXBufferAuxB[0][0];
    pC = (s32 *)&__AXBufferAuxC[0][0];
    for (i = 0; i < 288; i++) {
        *pA++ = 0;
        *pB++ = 0;
        *pC++ = 0;
    }
    memset(__clearAuxA, 0, 3);
    memset(__clearAuxB, 0, 3);
    memset(__clearAuxC, 0, 3);
}

// 0x802C66E8, size 0x14
void __AXAuxQuit(void) {
    __AXCallbackAuxA = 0;
    __AXCallbackAuxB = 0;
    __AXCallbackAuxC = 0;
}

// 0x802C66FC, size 0x34
void __AXGetAuxAInput(u32 *p) {
    if (__AXCallbackAuxA) *p = (u32)&__AXBufferAuxA[__AXAuxDspWritePosition][0];
    else *p = 0;
}

// 0x802C6730, size 0x1C
void __AXGetAuxAOutput(u32 *p) {
    *p = (u32)&__AXBufferAuxA[__AXAuxDspReadPosition][0];
}

// 0x802C674C, size 0x20
void __AXGetAuxAInputDpl2(u32 *p) {
    *p = (u32)&__AXBufferAuxA[__AXAuxDspWritePosition][288];
}

// 0x802C676C, size 0x20
void __AXGetAuxAOutputDpl2R(u32 *p) {
    *p = (u32)&__AXBufferAuxA[__AXAuxDspReadPosition][96];
}

// 0x802C678C, size 0x20
void __AXGetAuxAOutputDpl2Ls(u32 *p) {
    *p = (u32)&__AXBufferAuxA[__AXAuxDspReadPosition][192];
}

// 0x802C67AC, size 0x20
void __AXGetAuxAOutputDpl2Rs(u32 *p) {
    *p = (u32)&__AXBufferAuxA[__AXAuxDspReadPosition][288];
}

// 0x802C67CC, size 0x34
void __AXGetAuxBInput(u32 *p) {
    if (__AXCallbackAuxB) *p = (u32)&__AXBufferAuxB[__AXAuxDspWritePosition][0];
    else *p = 0;
}

// 0x802C6800, size 0x1C
void __AXGetAuxBOutput(u32 *p) {
    *p = (u32)&__AXBufferAuxB[__AXAuxDspReadPosition][0];
}

// 0x802C681C, size 0x20
void __AXGetAuxBInputDpl2(u32 *p) {
    *p = (u32)&__AXBufferAuxB[__AXAuxDspWritePosition][288];
}

// 0x802C683C, size 0x20
void __AXGetAuxBOutputDpl2R(u32 *p) {
    *p = (u32)&__AXBufferAuxB[__AXAuxDspReadPosition][96];
}

// 0x802C685C, size 0x20
void __AXGetAuxBOutputDpl2Ls(u32 *p) {
    *p = (u32)&__AXBufferAuxB[__AXAuxDspReadPosition][192];
}

// 0x802C687C, size 0x20
void __AXGetAuxBOutputDpl2Rs(u32 *p) {
    *p = (u32)&__AXBufferAuxB[__AXAuxDspReadPosition][288];
}

// 0x802C689C, size 0x34
void __AXGetAuxCInput(u32 *p) {
    if (__AXCallbackAuxC) *p = (u32)&__AXBufferAuxC[__AXAuxDspWritePosition][0];
    else *p = 0;
}

// 0x802C68D0, size 0x1C
void __AXGetAuxCOutput(u32 *p) {
    *p = (u32)&__AXBufferAuxC[__AXAuxDspReadPosition][0];
}

// 0x802C68EC, size 0x3AC
void __AXProcessAux(void) {
    __AXAuxADspWrite = &__AXBufferAuxA[__AXAuxDspWritePosition][0];
    __AXAuxADspRead = &__AXBufferAuxA[__AXAuxDspReadPosition][0];
    __AXAuxBDspWrite = &__AXBufferAuxB[__AXAuxDspWritePosition][0];
    __AXAuxBDspRead = &__AXBufferAuxB[__AXAuxDspReadPosition][0];
    __AXAuxCDspWrite = &__AXBufferAuxC[__AXAuxDspWritePosition][0];
    __AXAuxCDspRead = &__AXBufferAuxC[__AXAuxDspReadPosition][0];
    if (__AXCallbackAuxA) {
        if (__AXClMode == 2) {
            void *auxData[4];
            auxData[0] = (void *)&__AXBufferAuxA[__AXAuxCpuReadWritePosition][0];
            auxData[1] = (void *)&__AXBufferAuxA[__AXAuxCpuReadWritePosition][96];
            auxData[2] = (void *)&__AXBufferAuxA[__AXAuxCpuReadWritePosition][192];
            auxData[3] = (void *)&__AXBufferAuxA[__AXAuxCpuReadWritePosition][288];
            DCInvalidateRange(auxData[0], 0x600);
            __AXCallbackAuxA(auxData, __AXContextAuxA);
            DCFlushRangeNoSync(auxData[0], 0x600);
        } else {
            void *auxData[3];
            auxData[0] = (void *)&__AXBufferAuxA[__AXAuxCpuReadWritePosition][0];
            auxData[1] = (void *)&__AXBufferAuxA[__AXAuxCpuReadWritePosition][96];
            auxData[2] = (void *)&__AXBufferAuxA[__AXAuxCpuReadWritePosition][192];
            DCInvalidateRange(auxData[0], 0x480);
            __AXCallbackAuxA(auxData, __AXContextAuxA);
            DCFlushRangeNoSync(auxData[0], 0x480);
        }
    } else if (__clearAuxA[__AXAuxCpuReadWritePosition]) {
        void *p = (void *)&__AXBufferAuxA[__AXAuxCpuReadWritePosition][0];
        memset(p, 0, 0x600);
        DCFlushRange(p, 0x600);
        __clearAuxA[__AXAuxCpuReadWritePosition] = 0;
    }
    if (__AXCallbackAuxB) {
        if (__AXClMode == 2) {
            void *auxData[4];
            auxData[0] = (void *)&__AXBufferAuxB[__AXAuxCpuReadWritePosition][0];
            auxData[1] = (void *)&__AXBufferAuxB[__AXAuxCpuReadWritePosition][96];
            auxData[2] = (void *)&__AXBufferAuxB[__AXAuxCpuReadWritePosition][192];
            auxData[3] = (void *)&__AXBufferAuxB[__AXAuxCpuReadWritePosition][288];
            DCInvalidateRange(auxData[0], 0x600);
            __AXCallbackAuxB(auxData, __AXContextAuxB);
            DCFlushRangeNoSync(auxData[0], 0x600);
        } else {
            void *auxData[3];
            auxData[0] = (void *)&__AXBufferAuxB[__AXAuxCpuReadWritePosition][0];
            auxData[1] = (void *)&__AXBufferAuxB[__AXAuxCpuReadWritePosition][96];
            auxData[2] = (void *)&__AXBufferAuxB[__AXAuxCpuReadWritePosition][192];
            DCInvalidateRange(auxData[0], 0x480);
            __AXCallbackAuxB(auxData, __AXContextAuxB);
            DCFlushRangeNoSync(auxData[0], 0x480);
        }
    } else if (__clearAuxB[__AXAuxCpuReadWritePosition]) {
        void *p = (void *)&__AXBufferAuxB[__AXAuxCpuReadWritePosition][0];
        memset(p, 0, 0x600);
        DCFlushRange(p, 0x600);
        __clearAuxB[__AXAuxCpuReadWritePosition] = 0;
    }
    if (__AXCallbackAuxC && __AXClMode != 2) {
        void *auxData[3];
        auxData[0] = (void *)&__AXBufferAuxC[__AXAuxCpuReadWritePosition][0];
        auxData[1] = (void *)&__AXBufferAuxC[__AXAuxCpuReadWritePosition][96];
        auxData[2] = (void *)&__AXBufferAuxC[__AXAuxCpuReadWritePosition][192];
        DCInvalidateRange(auxData[0], 0x480);
        __AXCallbackAuxC(auxData, __AXContextAuxC);
        DCFlushRangeNoSync(auxData[0], 0x480);
    } else if (__AXCallbackAuxC == 0 && __clearAuxC[__AXAuxCpuReadWritePosition]) {
        void *p = (void *)&__AXBufferAuxC[__AXAuxCpuReadWritePosition][0];
        memset(p, 0, 0x480);
        DCFlushRange(p, 0x480);
        __clearAuxC[__AXAuxCpuReadWritePosition] = 0;
    }
    __AXAuxDspWritePosition += 1;
    __AXAuxDspWritePosition %= 3;
    __AXAuxDspReadPosition += 1;
    __AXAuxDspReadPosition %= 3;
    __AXAuxCpuReadWritePosition += 1;
    __AXAuxCpuReadWritePosition %= 3;
}

// 0x802C6C98, size 0x64
void AXRegisterAuxACallback(AXAuxCallback callback, void *context) {
    BOOL old;
    old = OSDisableInterrupts();
    __AXCallbackAuxA = callback;
    __AXContextAuxA = context;
    if (callback == 0) memset(__clearAuxA, 1, 3);
    OSRestoreInterrupts(old);
}

// 0x802C6CFC, size 0x64
void AXRegisterAuxBCallback(AXAuxCallback callback, void *context) {
    BOOL old;
    old = OSDisableInterrupts();
    __AXCallbackAuxB = callback;
    __AXContextAuxB = context;
    if (callback == 0) memset(__clearAuxB, 1, 3);
    OSRestoreInterrupts(old);
}

// 0x802C6D60, size 0x64
void AXRegisterAuxCCallback(AXAuxCallback callback, void *context) {
    BOOL old;
    old = OSDisableInterrupts();
    __AXCallbackAuxC = callback;
    __AXContextAuxC = context;
    if (callback == 0) memset(__clearAuxC, 1, 3);
    OSRestoreInterrupts(old);
}

// 0x802C6DC4, size 0x14
void AXGetAuxACallback(AXAuxCallback *cbPtr, void **contextPtr) {
    *cbPtr = __AXCallbackAuxA;
    *contextPtr = __AXContextAuxA;
}
