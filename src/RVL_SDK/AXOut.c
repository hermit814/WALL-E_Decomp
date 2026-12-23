// AXOut.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int __AXOutNewFrame(void);
int AIRegisterDMACallback(int);
void AIStopDMA(void);
int DSPCancelTask(void *);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void OSSleepThread(void *);
void OSWakeupThread(void *);
extern int __AXDSPDoneFlag;
extern int __AXDSPInitFlag;
extern int __AXDSPTask[];
extern int __AXExceedCallback;
extern int __AXOutDspReady;
extern int __AXOutThreadQueue;
extern int __AXRmtBuffLen;
extern int __AXRmtCpuPtr;
extern int __AXRmtDspPtr;
extern int __AXUserFrameCallback;
#ifdef NON_MATCHING
void __AXDSPDoneCallback(void);
void __AXDSPInitCallback(void);
void __AXDSPRequestCallback(void);
void __AXDSPResumeCallback(void);
void __AXOutAiCallback(void);
void __AXOutInitDSP(void);
typedef struct xE2 { char b[2]; } xE2;
typedef struct xE360 { char b[360]; } xE360;
typedef struct xE384 { char b[384]; } xE384;
typedef struct xS32_9bcd { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; } xS32_9bcd;
typedef struct xS36_7de8 { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; int x20; } xS36_7de8;
typedef struct xS40_94ac { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; int x20; int x24; } xS40_94ac;
typedef struct xS8_49f6 { unsigned char x0; unsigned char x1; unsigned char x2; unsigned char x3; unsigned char x4; unsigned char x5; unsigned char x6; unsigned char x7; } xS8_49f6;
int AIGetDMABytesLeft(void);
void AIInitDMA(int, int);
void AIStartDMA(void);
void DCFlushRange(void *, unsigned long);
void DCInvalidateRange(void *, unsigned long);
int DSPAddTask(void *);
int DSPAssertTask(void *);
int DSPCheckInit(void);
int DSPCheckMailToDSP(void);
void DSPInit(void);
void DSPSendMailToDSP(int);
long long OSGetTime(void);
void OSInitThreadQueue(void *);
extern int __AXAiDmaFrame;
extern int __AXDebugSteppingMode;
extern int __AXDramImage[];
int __AXGetCommandListAddress(void);
void *__AXGetCurrentProfile(void);
int __AXGetNumVoices(void);
extern int __AXLocalProfile[];
void __AXNextFrame(int, int, void *);
extern int __AXOutBuffer[];
extern int __AXOutFrame;
extern int __AXOutSBuffer[];
extern int __AXOutputBufferMode;
void __AXPrintStudio(void);
void __AXProcessAux(void);
extern int __AXRmtOutBuffer[];
void __AXServiceCallbackStack(void);
void __AXSyncPBs(int);
extern int axDspInitVector;
extern int axDspResumeVector;
extern int axDspSlave[];
extern int axDspSlaveLength;
#endif

#ifdef NON_MATCHING
// 0x802C7870, size 0x260. Compiles, but does not match the original code.
int __AXOutNewFrame(void) {
    int tmp1[7];
    long long t1 = OSGetTime();
    __AXLocalProfile[0] = (unsigned int)(t1 >> 32);
    __AXLocalProfile[1] = (unsigned int)t1;
    int t2 = (96 - ((unsigned int)AIGetDMABytesLeft() >> 2)) * 3797;
    if ((unsigned int)__AXOutputBufferMode == 1) {
        __AXSyncPBs(0);
    } else {
        __AXSyncPBs(24400);
    }
    __AXPrintStudio();
    int t3 = __AXGetCommandListAddress();
    DSPSendMailToDSP(0xbabe0080);
    do {
    } while (DSPCheckMailToDSP());
    DSPSendMailToDSP(t3);
    do {
    } while (DSPCheckMailToDSP());
    __AXServiceCallbackStack();
    long long t4 = OSGetTime();
    __AXLocalProfile[3] = (unsigned int)t4;
    __AXLocalProfile[2] = (unsigned int)(t4 >> 32);
    __AXProcessAux();
    long long t5 = OSGetTime();
    __AXLocalProfile[5] = (unsigned int)t5;
    __AXLocalProfile[4] = (unsigned int)(t5 >> 32);
    long long t6 = OSGetTime();
    __AXLocalProfile[7] = (unsigned int)t6;
    __AXLocalProfile[6] = (unsigned int)(t6 >> 32);
    if (__AXUserFrameCallback) {
        ((void (*)())__AXUserFrameCallback)();
    }
    long long t7 = OSGetTime();
    int v2 = __AXRmtDspPtr + 18;
    __AXLocalProfile[9] = (unsigned int)t7;
    __AXLocalProfile[8] = (unsigned int)(t7 >> 32);
    tmp1[0] = (int)((char *)&((xE2 *)&__AXRmtOutBuffer)[__AXRmtDspPtr]);
    tmp1[1] = (int)((char *)&((xE2 *)((char *)&__AXRmtOutBuffer + 0x168))[__AXRmtDspPtr]);
    tmp1[2] = (int)((char *)&((xE2 *)((char *)&__AXRmtOutBuffer + 0x2d0))[__AXRmtDspPtr]);
    tmp1[3] = (int)((char *)&((xE2 *)((char *)&__AXRmtOutBuffer + 0x438))[__AXRmtDspPtr]);
    if (v2 >= __AXRmtBuffLen) {
        v2 = 0;
    }
    if (__AXRmtCpuPtr >= __AXRmtDspPtr && __AXRmtCpuPtr < __AXRmtDspPtr + 18) {
        __AXRmtCpuPtr = v2;
    }
    __AXRmtDspPtr = v2;
    __AXNextFrame((int)&__AXOutSBuffer, (int)((char *)&((xE384 *)&__AXOutBuffer)[__AXOutFrame]), tmp1);
    __AXOutFrame++;
    if ((unsigned int)__AXOutputBufferMode == 1) {
        __AXOutFrame = (unsigned int)__AXOutFrame % 3;
    } else {
        __AXOutFrame &= 1;
        AIInitDMA((int)((char *)&((xE384 *)&__AXOutBuffer)[__AXOutFrame]), 384);
    }
    long long t8 = OSGetTime();
    __AXLocalProfile[11] = (unsigned int)t8;
    __AXLocalProfile[10] = (unsigned int)(t8 >> 32);
    __AXLocalProfile[12] = __AXGetNumVoices();
    void *t9 = __AXGetCurrentProfile();
    if (t9) {
        int i;
        for (i = 0; i < 7; i++) {
            ((xS8_49f6 *)t9)[i].x0 = ((xS8_49f6 *)__AXLocalProfile)[i].x0;
            ((xS8_49f6 *)t9)[i].x1 = ((xS8_49f6 *)__AXLocalProfile)[i].x1;
            ((xS8_49f6 *)t9)[i].x2 = ((xS8_49f6 *)__AXLocalProfile)[i].x2;
            ((xS8_49f6 *)t9)[i].x3 = ((xS8_49f6 *)__AXLocalProfile)[i].x3;
            ((xS8_49f6 *)t9)[i].x4 = ((xS8_49f6 *)__AXLocalProfile)[i].x4;
            ((xS8_49f6 *)t9)[i].x5 = ((xS8_49f6 *)__AXLocalProfile)[i].x5;
            ((xS8_49f6 *)t9)[i].x6 = ((xS8_49f6 *)__AXLocalProfile)[i].x6;
            ((xS8_49f6 *)t9)[i].x7 = ((xS8_49f6 *)__AXLocalProfile)[i].x7;
        }
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x802C7AD0, size 0xB0. Compiles, but does not match the original code.
void __AXOutAiCallback(void) {
    if (__AXDSPDoneFlag != 1) {
        if ((unsigned int)__AXOutDspReady == 1) {
            __AXOutDspReady = 0;
            __AXOutNewFrame();
        } else {
            __AXOutDspReady = 2;
            DSPAssertTask(__AXDSPTask);
        }
        if ((unsigned int)__AXOutputBufferMode == 1) {
            AIInitDMA((int)((char *)&((xE384 *)__AXOutBuffer)[__AXAiDmaFrame]), 384);
            if ((unsigned int)(__AXAiDmaFrame + 1) % 3 != __AXOutFrame) {
                __AXAiDmaFrame = (unsigned int)(__AXAiDmaFrame + 1) % 3;
            }
        }
    }
}
#endif

// 0x802C7B80, size 0xC
void __AXDSPInitCallback(void) {
    __AXDSPInitFlag = 1;
}

// 0x802C7B8C, size 0x54
void __AXDSPResumeCallback(void) {
    if ((unsigned int)__AXOutDspReady == 2) {
        __AXOutDspReady = 0;
        __AXOutNewFrame();
        if (__AXExceedCallback) {
            ((void (*)())__AXExceedCallback)();
        }
    } else {
        __AXOutDspReady = 1;
    }
}

// 0x802C7BE0, size 0x10
void __AXDSPDoneCallback(void) {
    __AXDSPDoneFlag = 1;
    OSWakeupThread(&__AXOutThreadQueue);
}

// 0x802C7BF0, size 0x4
void __AXDSPRequestCallback(void) {
}

#ifdef NON_MATCHING
// 0x802C7BF4, size 0xF0. Compiles, but does not match the original code.
void __AXOutInitDSP(void) {
    __AXDSPTask[1] = 0;
    __AXDSPInitFlag = 0;
    __AXDSPTask[3] = (int)axDspSlave;
    __AXDSPTask[4] = *(unsigned short *)&axDspSlaveLength;
    __AXDSPTask[5] = 0;
    __AXDSPTask[6] = (int)__AXDramImage;
    __AXDSPTask[7] = 64;
    __AXDSPTask[8] = 3282;
    *(unsigned short *)((char *)__AXDSPTask + 0x24) = *(unsigned short *)&axDspInitVector;
    *(unsigned short *)((char *)__AXDSPTask + 0x26) = *(unsigned short *)&axDspResumeVector;
    __AXDSPTask[10] = (int)__AXDSPInitCallback;
    __AXDSPTask[11] = (int)__AXDSPResumeCallback;
    __AXDSPTask[12] = (int)__AXDSPDoneCallback;
    __AXDSPTask[13] = (int)__AXDSPRequestCallback;
    __AXDSPDoneFlag = 0;
    OSInitThreadQueue(&__AXOutThreadQueue);
    if (DSPCheckInit() == 0) {
        DSPInit();
    }
    DSPAddTask(__AXDSPTask);
    do {
    } while (__AXDSPInitFlag == 0);
}
#endif

#ifdef NON_MATCHING
// 0x802C7CE4, size 0x1F8. Compiles, but does not match the original code.
void __AXOutInit(int a0) {
    int tmp1[5];
    __AXOutFrame = 0;
    __AXAiDmaFrame = 0;
    __AXOutputBufferMode = a0;
    __AXDebugSteppingMode = 0;
    int i;
    for (i = 0; i < 32; i++) {
        ((xS36_7de8 *)&__AXOutBuffer)[i].x0 = 0;
        ((xS36_7de8 *)&__AXOutBuffer)[i].x4 = 0;
        ((xS36_7de8 *)&__AXOutBuffer)[i].x8 = 0;
        ((xS36_7de8 *)&__AXOutBuffer)[i].xc = 0;
        ((xS36_7de8 *)&__AXOutBuffer)[i].x10 = 0;
        ((xS36_7de8 *)&__AXOutBuffer)[i].x14 = 0;
        ((xS36_7de8 *)&__AXOutBuffer)[i].x18 = 0;
        ((xS36_7de8 *)&__AXOutBuffer)[i].x1c = 0;
        ((xS36_7de8 *)&__AXOutBuffer)[i].x20 = 0;
    }
    DCFlushRange(&__AXOutBuffer, 1152);
    int i1;
    for (i1 = 0; i1 < 24; i1++) {
        ((xS32_9bcd *)&__AXOutSBuffer)[i1].x0 = 0;
        ((xS32_9bcd *)&__AXOutSBuffer)[i1].x4 = 0;
        ((xS32_9bcd *)&__AXOutSBuffer)[i1].x8 = 0;
        ((xS32_9bcd *)&__AXOutSBuffer)[i1].xc = 0;
        ((xS32_9bcd *)&__AXOutSBuffer)[i1].x10 = 0;
        ((xS32_9bcd *)&__AXOutSBuffer)[i1].x14 = 0;
        ((xS32_9bcd *)&__AXOutSBuffer)[i1].x18 = 0;
        ((xS32_9bcd *)&__AXOutSBuffer)[i1].x1c = 0;
    }
    DCFlushRange(&__AXOutSBuffer, 768);
    int i2;
    for (i2 = 0; i2 < 36; i2++) {
        ((xS40_94ac *)&__AXRmtOutBuffer)[i2].x0 = 0;
        ((xS40_94ac *)&__AXRmtOutBuffer)[i2].x4 = 0;
        ((xS40_94ac *)&__AXRmtOutBuffer)[i2].x8 = 0;
        ((xS40_94ac *)&__AXRmtOutBuffer)[i2].xc = 0;
        ((xS40_94ac *)&__AXRmtOutBuffer)[i2].x10 = 0;
        ((xS40_94ac *)&__AXRmtOutBuffer)[i2].x14 = 0;
        ((xS40_94ac *)&__AXRmtOutBuffer)[i2].x18 = 0;
        ((xS40_94ac *)&__AXRmtOutBuffer)[i2].x1c = 0;
        ((xS40_94ac *)&__AXRmtOutBuffer)[i2].x20 = 0;
        ((xS40_94ac *)&__AXRmtOutBuffer)[i2].x24 = 0;
    }
    DCFlushRange(&__AXRmtOutBuffer, 1440);
    __AXOutInitDSP();
    AIRegisterDMACallback((int)__AXOutAiCallback);
    tmp1[0] = (int)&__AXRmtOutBuffer;
    tmp1[1] = (int)((char *)&__AXRmtOutBuffer + 0x168);
    tmp1[2] = (int)((char *)&__AXRmtOutBuffer + 0x2d0);
    tmp1[3] = (int)((char *)&__AXRmtOutBuffer + 0x438);
    __AXRmtCpuPtr = 18;
    __AXRmtDspPtr = 18;
    __AXRmtBuffLen = 180;
    if ((unsigned int)__AXOutputBufferMode == 1) {
        __AXNextFrame((int)&__AXOutSBuffer, (int)((char *)&__AXOutBuffer + 0x300), tmp1);
    } else {
        __AXNextFrame((int)&__AXOutSBuffer, (int)((char *)&__AXOutBuffer + 0x180), tmp1);
    }
    __AXOutDspReady = 1;
    __AXUserFrameCallback = 0;
    if ((unsigned int)__AXOutputBufferMode == 1) {
        AIInitDMA((int)((char *)&((xE384 *)&__AXOutBuffer)[__AXAiDmaFrame]), 384);
        __AXAiDmaFrame++;
    } else {
        AIInitDMA((int)((char *)&((xE384 *)&__AXOutBuffer)[__AXOutFrame]), 384);
    }
    AIStartDMA();
    __AXExceedCallback = 0;
}
#endif

// 0x802C7EDC, size 0x68
void __AXOutQuit(void) {
    int t1 = OSDisableInterrupts();
    __AXUserFrameCallback = 0;
    DSPCancelTask(__AXDSPTask);
    OSSleepThread(&__AXOutThreadQueue);
    AIRegisterDMACallback(0);
    AIStopDMA();
    __AXExceedCallback = 0;
    OSRestoreInterrupts(t1);
}

// 0x802C7F44, size 0x44
int AXRegisterCallback(int a0) {
    int t1 = __AXUserFrameCallback;
    int t2 = OSDisableInterrupts();
    __AXUserFrameCallback = a0;
    OSRestoreInterrupts(t2);
    return t1;
}

#ifdef NON_MATCHING
// 0x802C7F88, size 0xC4. Compiles, but does not match the original code.
int AXRmtGetSamples(int a0, void *a1, int a2) {
    int t1 = __AXRmtDspPtr - 36;
    int v1;
    if (t1 < 0) {
        v1 = t1 + __AXRmtBuffLen;
    } else {
        v1 = t1;
    }
    int t2 = v1 - __AXRmtCpuPtr;
    int v2;
    if (t2 < 0) {
        v2 = t2 + __AXRmtBuffLen;
    } else {
        v2 = t2;
    }
    if (a2 > v2) {
        a2 = v2;
    }
    int t3 = __AXRmtCpuPtr;
    if (a2 > 0) {
        void *v4 = a1;
        int v5 = t3;
        for (int i4 = 0; i4 < a2; i4++) {
            int t5 = v5 + 1;
            *(unsigned short *)v4 = ((short *)((char *)&((xE360 *)__AXRmtOutBuffer)[a0]))[v5];
            int v6 = 0;
            if (t5 < __AXRmtBuffLen) {
                v6 = t5;
            }
            v4 = ((char *)v4 + 0x2);
            v5 = v6;
        }
    }
    DCInvalidateRange((void *)((char *)&((xE360 *)__AXRmtOutBuffer)[a0]), __AXRmtBuffLen << 1);
    return a2;
}
#endif

// 0x802C804C, size 0x58
void AXRmtAdvancePtr(int a0) {
    int v1 = __AXRmtDspPtr - 36;
    if (__AXRmtDspPtr - 36 < 0) {
        v1 += __AXRmtBuffLen;
    }
    int v2 = v1 - __AXRmtCpuPtr;
    if (v1 - __AXRmtCpuPtr < 0) {
        v2 += __AXRmtBuffLen;
    }
    int v3;
    if (a0 > v2) {
        v3 = v2;
    } else {
        v3 = a0;
    }
    __AXRmtCpuPtr += v3;
    if (__AXRmtCpuPtr < __AXRmtBuffLen) {
        return;
    }
    __AXRmtCpuPtr = __AXRmtCpuPtr - __AXRmtBuffLen;
}
