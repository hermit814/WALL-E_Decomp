// AXAux.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
typedef struct xE1536 { char b[1536]; } xE1536;
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern int __AXAuxDspReadPosition;
extern int __AXAuxDspWritePosition;
extern int __AXBufferAuxA[];
extern int __AXBufferAuxB[];
extern int __AXBufferAuxC[];
extern int __AXCallbackAuxA;
extern int __AXCallbackAuxB;
extern int __AXCallbackAuxC;
extern int __AXContextAuxA;
extern int __AXContextAuxB;
extern int __AXContextAuxC;
extern int __clearAuxA;
extern int __clearAuxB;
extern int __clearAuxC;
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
typedef struct xE1152 { char b[1152]; } xE1152;
typedef struct xS36_7de8 { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; int x20; } xS36_7de8;
void DCFlushRange(void *, unsigned long);
void DCFlushRangeNoSync(int, int);
void DCInvalidateRange(void *, unsigned long);
extern int __AXAuxADspRead;
extern int __AXAuxADspWrite;
extern int __AXAuxBDspRead;
extern int __AXAuxBDspWrite;
extern int __AXAuxCDspRead;
extern int __AXAuxCDspWrite;
extern int __AXAuxCpuReadWritePosition;
extern int __AXClMode;
#endif

#ifdef NON_MATCHING
// 0x802C65D4, size 0x114. Compiles, but does not match the original code.
void __AXAuxInit(void) {
    __AXCallbackAuxA = 0;
    __AXCallbackAuxB = 0;
    __AXCallbackAuxC = 0;
    __AXContextAuxA = 0;
    __AXContextAuxB = 0;
    __AXContextAuxC = 0;
    __AXAuxDspWritePosition = 0;
    __AXAuxDspReadPosition = 1;
    __AXAuxCpuReadWritePosition = 2;
    int i;
    for (i = 0; i < 32; i++) {
        ((xS36_7de8 *)__AXBufferAuxA)[i].x0 = 0;
        ((xS36_7de8 *)(__AXBufferAuxA + 1152))[i].x0 = 0;
        ((xS36_7de8 *)&__AXBufferAuxC)[i].x0 = 0;
        ((xS36_7de8 *)__AXBufferAuxA)[i].x4 = 0;
        ((xS36_7de8 *)(__AXBufferAuxA + 1152))[i].x4 = 0;
        ((xS36_7de8 *)&__AXBufferAuxC)[i].x4 = 0;
        ((xS36_7de8 *)__AXBufferAuxA)[i].x8 = 0;
        ((xS36_7de8 *)(__AXBufferAuxA + 1152))[i].x8 = 0;
        ((xS36_7de8 *)&__AXBufferAuxC)[i].x8 = 0;
        ((xS36_7de8 *)__AXBufferAuxA)[i].xc = 0;
        ((xS36_7de8 *)(__AXBufferAuxA + 1152))[i].xc = 0;
        ((xS36_7de8 *)&__AXBufferAuxC)[i].xc = 0;
        ((xS36_7de8 *)__AXBufferAuxA)[i].x10 = 0;
        ((xS36_7de8 *)(__AXBufferAuxA + 1152))[i].x10 = 0;
        ((xS36_7de8 *)&__AXBufferAuxC)[i].x10 = 0;
        ((xS36_7de8 *)__AXBufferAuxA)[i].x14 = 0;
        ((xS36_7de8 *)(__AXBufferAuxA + 1152))[i].x14 = 0;
        ((xS36_7de8 *)&__AXBufferAuxC)[i].x14 = 0;
        ((xS36_7de8 *)__AXBufferAuxA)[i].x18 = 0;
        ((xS36_7de8 *)(__AXBufferAuxA + 1152))[i].x18 = 0;
        ((xS36_7de8 *)&__AXBufferAuxC)[i].x18 = 0;
        ((xS36_7de8 *)__AXBufferAuxA)[i].x1c = 0;
        ((xS36_7de8 *)(__AXBufferAuxA + 1152))[i].x1c = 0;
        ((xS36_7de8 *)&__AXBufferAuxC)[i].x1c = 0;
        ((xS36_7de8 *)__AXBufferAuxA)[i].x20 = 0;
        ((xS36_7de8 *)(__AXBufferAuxA + 1152))[i].x20 = 0;
        ((xS36_7de8 *)&__AXBufferAuxC)[i].x20 = 0;
    }
    memset(&__clearAuxA, 0, 3);
    memset(&__clearAuxB, 0, 3);
    memset(&__clearAuxC, 0, 3);
}
#endif

// 0x802C66E8, size 0x14
void __AXAuxQuit(void) {
    __AXCallbackAuxA = 0;
    __AXCallbackAuxB = 0;
    __AXCallbackAuxC = 0;
}

// 0x802C66FC, size 0x34
void __AXGetAuxAInput(int a0) {
    if (__AXCallbackAuxA) {
        *(int *)a0 = (int)((char *)__AXBufferAuxA + __AXAuxDspWritePosition * 1536);
        return;
    }
    *(int *)a0 = 0;
}

// 0x802C6730, size 0x1C
void __AXGetAuxAOutput(int a0) {
    *(int *)a0 = (int)((char *)__AXBufferAuxA + __AXAuxDspReadPosition * 1536);
}

// 0x802C674C, size 0x20
void __AXGetAuxAInputDpl2(void *a0) {
    *(int *)a0 = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 288))[__AXAuxDspWritePosition]);
}

// 0x802C676C, size 0x20
void __AXGetAuxAOutputDpl2R(void *a0) {
    *(int *)a0 = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 96))[__AXAuxDspReadPosition]);
}

// 0x802C678C, size 0x20
void __AXGetAuxAOutputDpl2Ls(void *a0) {
    *(int *)a0 = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 192))[__AXAuxDspReadPosition]);
}

// 0x802C67AC, size 0x20
void __AXGetAuxAOutputDpl2Rs(void *a0) {
    *(int *)a0 = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 288))[__AXAuxDspReadPosition]);
}

// 0x802C67CC, size 0x34
void __AXGetAuxBInput(int a0) {
    if (__AXCallbackAuxB) {
        *(int *)a0 = (int)((char *)__AXBufferAuxB + __AXAuxDspWritePosition * 1536);
        return;
    }
    *(int *)a0 = 0;
}

// 0x802C6800, size 0x1C
void __AXGetAuxBOutput(int a0) {
    *(int *)a0 = (int)((char *)__AXBufferAuxB + __AXAuxDspReadPosition * 1536);
}

// 0x802C681C, size 0x20
void __AXGetAuxBInputDpl2(void *a0) {
    *(int *)a0 = (int)((char *)&((xE1536 *)(__AXBufferAuxB + 288))[__AXAuxDspWritePosition]);
}

// 0x802C683C, size 0x20
void __AXGetAuxBOutputDpl2R(void *a0) {
    *(int *)a0 = (int)((char *)&((xE1536 *)(__AXBufferAuxB + 96))[__AXAuxDspReadPosition]);
}

// 0x802C685C, size 0x20
void __AXGetAuxBOutputDpl2Ls(void *a0) {
    *(int *)a0 = (int)((char *)&((xE1536 *)(__AXBufferAuxB + 192))[__AXAuxDspReadPosition]);
}

// 0x802C687C, size 0x20
void __AXGetAuxBOutputDpl2Rs(void *a0) {
    *(int *)a0 = (int)((char *)&((xE1536 *)(__AXBufferAuxB + 288))[__AXAuxDspReadPosition]);
}

// 0x802C689C, size 0x34
void __AXGetAuxCInput(int a0) {
    if (__AXCallbackAuxC) {
        *(int *)a0 = (int)((char *)__AXBufferAuxC + __AXAuxDspWritePosition * 1152);
        return;
    }
    *(int *)a0 = 0;
}

// 0x802C68D0, size 0x1C
void __AXGetAuxCOutput(int a0) {
    *(int *)a0 = (int)((char *)__AXBufferAuxC + __AXAuxDspReadPosition * 1152);
}

#ifdef NON_MATCHING
// 0x802C68EC, size 0x3AC. Compiles, but does not match the original code.
void __AXProcessAux(void) {
    int tmp5[5];
    int tmp4[4];
    int tmp3[4];
    int tmp2[3];
    int tmp1[3];
    __AXAuxADspWrite = (int)((char *)&((xE1536 *)__AXBufferAuxA)[__AXAuxDspWritePosition]);
    __AXAuxBDspWrite = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 1152))[__AXAuxDspWritePosition]);
    __AXAuxADspRead = (int)((char *)&((xE1536 *)__AXBufferAuxA)[__AXAuxDspReadPosition]);
    __AXAuxBDspRead = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 1152))[__AXAuxDspReadPosition]);
    __AXAuxCDspWrite = (int)((char *)&((xE1152 *)&__AXBufferAuxC)[__AXAuxDspWritePosition]);
    __AXAuxCDspRead = (int)((char *)&((xE1152 *)&__AXBufferAuxC)[__AXAuxDspReadPosition]);
    if (__AXCallbackAuxA) {
        if ((unsigned int)__AXClMode == 2) {
            tmp5[0] = (int)((char *)&((xE1536 *)__AXBufferAuxA)[__AXAuxCpuReadWritePosition]);
            tmp5[1] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 96))[__AXAuxCpuReadWritePosition]);
            tmp5[2] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 192))[__AXAuxCpuReadWritePosition]);
            tmp5[3] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 288))[__AXAuxCpuReadWritePosition]);
            DCInvalidateRange((void *)((char *)&((xE1536 *)__AXBufferAuxA)[__AXAuxCpuReadWritePosition]), 1536);
            ((void (*)(int *, int))__AXCallbackAuxA)(tmp5, __AXContextAuxA);
            DCFlushRangeNoSync(tmp5[0], 1536);
        } else {
            tmp4[0] = (int)((char *)&((xE1536 *)__AXBufferAuxA)[__AXAuxCpuReadWritePosition]);
            tmp4[1] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 96))[__AXAuxCpuReadWritePosition]);
            tmp4[2] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 192))[__AXAuxCpuReadWritePosition]);
            DCInvalidateRange((void *)((char *)&((xE1536 *)__AXBufferAuxA)[__AXAuxCpuReadWritePosition]), 1152);
            ((void (*)(int *, int))__AXCallbackAuxA)(tmp4, __AXContextAuxA);
            DCFlushRangeNoSync(tmp4[0], 1152);
        }
    } else {
        int t1 = __AXAuxCpuReadWritePosition;
        if (((unsigned char *)&__clearAuxA)[t1]) {
            memset((void *)((char *)&((xE1536 *)__AXBufferAuxA)[t1]), 0, 1536);
            DCFlushRange((void *)((char *)&((xE1536 *)__AXBufferAuxA)[t1]), 1536);
            ((unsigned char *)&__clearAuxA)[__AXAuxCpuReadWritePosition] = 0;
        }
    }
    if (__AXCallbackAuxB) {
        if ((unsigned int)__AXClMode == 2) {
            tmp3[0] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 1152))[__AXAuxCpuReadWritePosition]);
            tmp3[1] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 1152 + 96))[__AXAuxCpuReadWritePosition]);
            tmp3[2] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 1152 + 192))[__AXAuxCpuReadWritePosition]);
            tmp3[3] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 1152 + 288))[__AXAuxCpuReadWritePosition]);
            DCInvalidateRange((void *)((char *)&((xE1536 *)(__AXBufferAuxA + 1152))[__AXAuxCpuReadWritePosition]), 1536);
            ((void (*)(int *, int))__AXCallbackAuxB)(tmp3, __AXContextAuxB);
            DCFlushRangeNoSync(tmp3[0], 1536);
        } else {
            tmp2[0] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 1152))[__AXAuxCpuReadWritePosition]);
            tmp2[1] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 1152 + 96))[__AXAuxCpuReadWritePosition]);
            tmp2[2] = (int)((char *)&((xE1536 *)(__AXBufferAuxA + 1152 + 192))[__AXAuxCpuReadWritePosition]);
            DCInvalidateRange((void *)((char *)&((xE1536 *)(__AXBufferAuxA + 1152))[__AXAuxCpuReadWritePosition]), 1152);
            ((void (*)(int *, int))__AXCallbackAuxB)(tmp2, __AXContextAuxB);
            DCFlushRangeNoSync(tmp2[0], 1152);
        }
    } else {
        int t2 = __AXAuxCpuReadWritePosition;
        if (((unsigned char *)&__clearAuxB)[t2]) {
            memset((void *)((char *)&((xE1536 *)(__AXBufferAuxA + 1152))[t2]), 0, 1536);
            DCFlushRange((void *)((char *)&((xE1536 *)(__AXBufferAuxA + 1152))[t2]), 1536);
            ((unsigned char *)&__clearAuxB)[__AXAuxCpuReadWritePosition] = 0;
        }
    }
    if (__AXCallbackAuxC && (unsigned int)__AXClMode != 2) {
        tmp1[0] = (int)((char *)&((xE1152 *)&__AXBufferAuxC)[__AXAuxCpuReadWritePosition]);
        tmp1[1] = (int)((char *)&((xE1152 *)((char *)&__AXBufferAuxC + 0x180))[__AXAuxCpuReadWritePosition]);
        tmp1[2] = (int)((char *)&((xE1152 *)((char *)&__AXBufferAuxC + 0x300))[__AXAuxCpuReadWritePosition]);
        DCInvalidateRange((void *)((char *)&((xE1152 *)&__AXBufferAuxC)[__AXAuxCpuReadWritePosition]), 1152);
        ((void (*)(int *, int))__AXCallbackAuxC)(tmp1, __AXContextAuxC);
        DCFlushRangeNoSync(tmp1[0], 1152);
    } else if (!__AXCallbackAuxC && ((unsigned char *)&__clearAuxC)[__AXAuxCpuReadWritePosition]) {
        memset((void *)((char *)&((xE1152 *)&__AXBufferAuxC)[__AXAuxCpuReadWritePosition]), 0, 1152);
        DCFlushRange((void *)((char *)&((xE1152 *)&__AXBufferAuxC)[__AXAuxCpuReadWritePosition]), 1152);
        ((unsigned char *)&__clearAuxC)[__AXAuxCpuReadWritePosition] = 0;
    }
    __AXAuxDspWritePosition = (unsigned int)(__AXAuxDspWritePosition + 1) % 3;
    __AXAuxDspReadPosition = (unsigned int)(__AXAuxDspReadPosition + 1) % 3;
    __AXAuxCpuReadWritePosition = (unsigned int)(__AXAuxCpuReadWritePosition + 1) % 3;
}
#endif

// 0x802C6C98, size 0x64
void AXRegisterAuxACallback(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    __AXCallbackAuxA = a0;
    __AXContextAuxA = a1;
    if (!a0) {
        memset(&__clearAuxA, 1, 3);
    }
    OSRestoreInterrupts(t1);
}

// 0x802C6CFC, size 0x64
void AXRegisterAuxBCallback(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    __AXCallbackAuxB = a0;
    __AXContextAuxB = a1;
    if (!a0) {
        memset(&__clearAuxB, 1, 3);
    }
    OSRestoreInterrupts(t1);
}

// 0x802C6D60, size 0x64
void AXRegisterAuxCCallback(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    __AXCallbackAuxC = a0;
    __AXContextAuxC = a1;
    if (!a0) {
        memset(&__clearAuxC, 1, 3);
    }
    OSRestoreInterrupts(t1);
}

// 0x802C6DC4, size 0x14
void AXGetAuxACallback(int a0, int a1) {
    *(int *)a0 = __AXCallbackAuxA;
    *(int *)a1 = __AXContextAuxA;
}
