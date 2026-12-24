// AXOut.c
// Functions are listed in the order of the original object.

#include "ax_int.h"

typedef struct DSPTaskInfo DSPTaskInfo;
typedef void (*DSPCallback)(void *);
struct DSPTaskInfo { volatile u32 state, priority, flags; u16 *iram_mmem_addr; u32 iram_length, iram_addr; u16 *dram_mmem_addr; u32 dram_length, dram_addr; u16 dsp_init_vector, dsp_resume_vector; DSPCallback init_cb, res_cb, done_cb, req_cb; DSPTaskInfo *next, *prev; OSTime t_context, t_task; };
typedef struct { void *head, *tail; } OSThreadQueue;
void OSInitThreadQueue(OSThreadQueue *);
void OSWakeupThread(OSThreadQueue *);
void OSSleepThread(OSThreadQueue *);
OSTime OSGetTime(void);
u32 AIGetDMABytesLeft(void);
void AIInitDMA(u32, u32);
void AIStartDMA(void);
void AIStopDMA(void);
typedef void (*AIDCallback)(void);
AIDCallback AIRegisterDMACallback(AIDCallback);
void DSPSendMailToDSP(u32);
u32 DSPCheckMailToDSP(void);
BOOL DSPCheckInit(void);
void DSPInit(void);
DSPTaskInfo *DSPAddTask(DSPTaskInfo *);
DSPTaskInfo *DSPAssertTask(DSPTaskInfo *);
DSPTaskInfo *DSPCancelTask(DSPTaskInfo *);
extern u16 axDspSlave[];
extern u16 axDspSlaveLength, axDspInitVector, axDspResumeVector;
typedef void (*AXUserCallback)(void);
AXPROFILE __AXLocalProfile;
static s16 __AXRmtOutBuffer[4][180] __attribute__((aligned(32)));
static s32 __AXOutSBuffer[192] __attribute__((aligned(32)));
static s16 __AXOutBuffer[3][192] __attribute__((aligned(32)));
static DSPTaskInfo __AXDSPTask;
static u16 __AXDramImage[32] __attribute__((aligned(32)));
static volatile u32 __AXOutFrame;
static u32 __AXAiDmaFrame;
static volatile u32 __AXOutDspReady;
static AXUserCallback __AXUserFrameCallback;
static volatile int __AXDSPInitFlag;
static volatile int __AXDSPDoneFlag;
static u32 __AXDebugSteppingMode;
static OSThreadQueue __AXOutThreadQueue;
static u32 __AXOutputBufferMode;
static s32 __AXRmtBuffLen;
static s32 __AXRmtDspPtr;
static s32 __AXRmtCpuPtr;
static AXUserCallback __AXExceedCallback;

// 0x802C7870, size 0x260
u32 __AXOutNewFrame(void) {
    AXPROFILE *profile;
    u32 cycles;
    u32 addr;
    void *rmt[4];
    s32 next;
    __AXLocalProfile.axFrameStart = OSGetTime();
    cycles = (96 - (AIGetDMABytesLeft() >> 2)) * 0xed5;
    if (__AXOutputBufferMode == 1) __AXSyncPBs(0);
    else __AXSyncPBs(0x5f50);
    __AXPrintStudio();
    addr = __AXGetCommandListAddress();
    DSPSendMailToDSP(0xbabe0080);
    while (DSPCheckMailToDSP()) ;
    DSPSendMailToDSP(addr);
    while (DSPCheckMailToDSP()) ;
    __AXServiceCallbackStack();
    __AXLocalProfile.auxProcessingStart = OSGetTime();
    __AXProcessAux();
    __AXLocalProfile.auxProcessingEnd = OSGetTime();
    __AXLocalProfile.userCallbackStart = OSGetTime();
    if (__AXUserFrameCallback) __AXUserFrameCallback();
    __AXLocalProfile.userCallbackEnd = OSGetTime();
    rmt[0] = &__AXRmtOutBuffer[0][__AXRmtDspPtr];
    rmt[1] = &__AXRmtOutBuffer[1][__AXRmtDspPtr];
    rmt[2] = &__AXRmtOutBuffer[2][__AXRmtDspPtr];
    rmt[3] = &__AXRmtOutBuffer[3][__AXRmtDspPtr];
    next = __AXRmtDspPtr + 18;
    if (next >= __AXRmtBuffLen) next = 0;
    if (__AXRmtCpuPtr >= __AXRmtDspPtr && __AXRmtCpuPtr < __AXRmtDspPtr + 18) __AXRmtCpuPtr = next;
    __AXRmtDspPtr = next;
    __AXNextFrame(__AXOutSBuffer, &__AXOutBuffer[__AXOutFrame][0], rmt);
    __AXOutFrame += 1;
    if (__AXOutputBufferMode == 1) {
        __AXOutFrame %= 3;
    } else {
        __AXOutFrame &= 1;
        AIInitDMA((u32)&__AXOutBuffer[__AXOutFrame][0], 0x180);
    }
    __AXLocalProfile.axFrameEnd = OSGetTime();
    __AXLocalProfile.axNumVoices = __AXGetNumVoices();
    profile = __AXGetCurrentProfile();
    if (profile) {
        u8 *src = (u8 *)&__AXLocalProfile;
        u8 *dst = (u8 *)profile;
        int i;
        for (i = 0; i < sizeof(AXPROFILE); i++) *dst++ = *src++;
    }
    return cycles;
}

// 0x802C7AD0, size 0xB0
void __AXOutAiCallback(void) {
    if (__AXDSPDoneFlag == 1) return;
    if (__AXOutDspReady == 1) {
        __AXOutDspReady = 0;
        __AXOutNewFrame();
    } else {
        __AXOutDspReady = 2;
        DSPAssertTask(&__AXDSPTask);
    }
    if (__AXOutputBufferMode == 1) {
        u32 next;
        AIInitDMA((u32)&__AXOutBuffer[__AXAiDmaFrame][0], 0x180);
        next = __AXAiDmaFrame + 1;
        next %= 3;
        if (next != __AXOutFrame) __AXAiDmaFrame = next;
    }
}

// 0x802C7B80, size 0xC
static void __AXDSPInitCallback(void *task) {
    __AXDSPInitFlag = 1;
}

// 0x802C7B8C, size 0x54
static void __AXDSPResumeCallback(void *task) {
    if (__AXOutDspReady == 2) {
        __AXOutDspReady = 0;
        __AXOutNewFrame();
        if (__AXExceedCallback) __AXExceedCallback();
    } else {
        __AXOutDspReady = 1;
    }
}

// 0x802C7BE0, size 0x10
static void __AXDSPDoneCallback(void *task) {
    __AXDSPDoneFlag = 1;
    OSWakeupThread(&__AXOutThreadQueue);
}

// 0x802C7BF0, size 0x4
static void __AXDSPRequestCallback(void *task) {
}

// 0x802C7BF4, size 0xF0
void __AXOutInitDSP(void) {
    __AXDSPTask.iram_mmem_addr = axDspSlave;
    __AXDSPTask.iram_length = axDspSlaveLength;
    __AXDSPTask.iram_addr = 0;
    __AXDSPTask.dram_mmem_addr = __AXDramImage;
    __AXDSPTask.dram_length = 0x40;
    __AXDSPTask.dram_addr = 0xcd2;
    __AXDSPTask.dsp_init_vector = axDspInitVector;
    __AXDSPTask.dsp_resume_vector = axDspResumeVector;
    __AXDSPTask.init_cb = __AXDSPInitCallback;
    __AXDSPTask.res_cb = __AXDSPResumeCallback;
    __AXDSPTask.done_cb = __AXDSPDoneCallback;
    __AXDSPTask.req_cb = __AXDSPRequestCallback;
    __AXDSPTask.priority = 0;
    __AXDSPInitFlag = 0;
    __AXDSPDoneFlag = 0;
    OSInitThreadQueue(&__AXOutThreadQueue);
    if (!DSPCheckInit()) DSPInit();
    DSPAddTask(&__AXDSPTask);
    while (!__AXDSPInitFlag) ;
}

// 0x802C7CE4, size 0x1F8
void __AXOutInit(u32 mode) {
    void *rmt[4];
    s32 *p;
    int i;
    s32 *q;
    s32 *r;
    __AXOutFrame = 0;
    __AXAiDmaFrame = 0;
    __AXOutputBufferMode = mode;
    __AXDebugSteppingMode = 0;
    p = (s32 *)__AXOutBuffer;
    for (i = 0; i < 288; i++) *p++ = 0;
    DCFlushRange(__AXOutBuffer, 0x480);
    q = (s32 *)__AXOutSBuffer;
    for (i = 0; i < 192; i++) *q++ = 0;
    DCFlushRange(__AXOutSBuffer, 0x300);
    r = (s32 *)__AXRmtOutBuffer;
    for (i = 0; i < 360; i++) *r++ = 0;
    DCFlushRange(__AXRmtOutBuffer, 0x5a0);
    __AXOutInitDSP();
    AIRegisterDMACallback(__AXOutAiCallback);
    rmt[0] = &__AXRmtOutBuffer[0][0];
    rmt[1] = &__AXRmtOutBuffer[1][0];
    rmt[2] = &__AXRmtOutBuffer[2][0];
    rmt[3] = &__AXRmtOutBuffer[3][0];
    __AXRmtDspPtr = __AXRmtCpuPtr = 18;
    __AXRmtBuffLen = 180;
    if (__AXOutputBufferMode == 1) __AXNextFrame(__AXOutSBuffer, &__AXOutBuffer[2][0], rmt);
    else __AXNextFrame(__AXOutSBuffer, &__AXOutBuffer[1][0], rmt);
    __AXOutDspReady = 1;
    __AXUserFrameCallback = 0;
    if (__AXOutputBufferMode == 1) {
        AIInitDMA((u32)&__AXOutBuffer[__AXAiDmaFrame][0], 0x180);
        __AXAiDmaFrame++;
    } else {
        AIInitDMA((u32)&__AXOutBuffer[__AXOutFrame][0], 0x180);
    }
    AIStartDMA();
    __AXExceedCallback = 0;
}

// 0x802C7EDC, size 0x68
void __AXOutQuit(void) {
    BOOL old;
    old = OSDisableInterrupts();
    __AXUserFrameCallback = 0;
    DSPCancelTask(&__AXDSPTask);
    OSSleepThread(&__AXOutThreadQueue);
    AIRegisterDMACallback(0);
    AIStopDMA();
    __AXExceedCallback = 0;
    OSRestoreInterrupts(old);
}

// 0x802C7F44, size 0x44
AXUserCallback AXRegisterCallback(AXUserCallback callback) {
    AXUserCallback oldCb;
    BOOL old;
    oldCb = __AXUserFrameCallback;
    old = OSDisableInterrupts();
    __AXUserFrameCallback = callback;
    OSRestoreInterrupts(old);
    return oldCb;
}

static inline s32 RmtSamplesLeft(void) {
    s32 n;
    n = __AXRmtDspPtr - 36;
    if (n < 0) n += __AXRmtBuffLen;
    n -= __AXRmtCpuPtr;
    if (n < 0) n += __AXRmtBuffLen;
    return n;
}

// 0x802C7F88, size 0xC4
s32 AXRmtGetSamples(s32 chan, s16 *buffer, s32 samples) {
    s32 n;
    s32 ptr;
    s32 i;
    s16 *src;
    n = RmtSamplesLeft();
    n = samples > n ? n : samples;
    ptr = __AXRmtCpuPtr;
    src = &__AXRmtOutBuffer[chan][0];
    for (i = 0; i < n; i++) {
        *buffer++ = __AXRmtOutBuffer[chan][ptr++];
        if (ptr >= __AXRmtBuffLen) ptr = 0;
    }
    DCInvalidateRange(&__AXRmtOutBuffer[chan][0], __AXRmtBuffLen * 2);
    return n;
}

// 0x802C804C, size 0x58
s32 AXRmtAdvancePtr(s32 samples) {
    s32 n;
    n = RmtSamplesLeft();
    n = samples > n ? n : samples;
    __AXRmtCpuPtr += n;
    if (__AXRmtCpuPtr >= __AXRmtBuffLen) __AXRmtCpuPtr -= __AXRmtBuffLen;
    return n;
}
