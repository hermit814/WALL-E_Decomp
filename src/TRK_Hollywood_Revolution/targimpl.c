// targimpl.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void TRKPostInterruptEvent(void);
int TRKTargetAccessMemory(int a0, int a1, void *a2, int a3, int a4);
int TRKTargetCheckStep(void);
void TRKTargetSetStopped(int a0);
extern int gTRKState[];
int TRKAppendBuffer_ui8(void *, void *, int);
int TRKDoNotifyStopped(int);
void TRK_flush_cache(int, int);
void TRK_memset(int, int, int);
extern int TRKvalue128_temp[];
int __TRK_get_MSR(void);
void __TRK_set_MSR(int);
extern int gTRKCPUState[];
extern int gTRKExceptionStatus[];
extern int gTRKStepStatus[];
#ifdef NON_MATCHING
void GetThreadInfo(void *a0, void *a1);
int TRKPPCAccessSpecialReg(int a0, void *a1);
int TRKValidMemory32(int a0, int a1, int a2);
int HandleCloseFileSupportRequest(void *, void *);
int HandleOpenFileSupportRequest(int, void *, void *, void *);
int HandlePositionFileSupportRequest(int, void *, int, void *);
void ReadFPSCR(void *);
int TRKAppendBuffer1_ui32(void *, int);
int TRKAppendBuffer_ui32(void *, void *, int);
void TRKConstructEvent(void *, int);
int TRKPostEvent(int);
int TRKReadBuffer_ui32(void *, void *, int);
int TRKTargetTranslate(int);
int TRK_SuppAccessFile(int, int, void *, void *, int, int);
void TRK_ppc_memcpy(int, int, int, int, int);
void WriteFPSCR(void *);
extern int gTRKMemMap[];
extern int gTRKRestoreFlags[];
#endif

// 0x806C3C48, size 0x8
asm int __TRK_get_MSR(void) {
    nofralloc
    mfmsr r3
    blr
}

// 0x806C3C50, size 0x8
asm void __TRK_set_MSR(int a0) {
    nofralloc
    mtmsr r3
    blr
}

#ifdef NON_MATCHING
// 0x806C3C58, size 0xF8. Compiles, but does not match the original code.
int TRKValidMemory32(int a0, int a1, int a2) {
    int v1 = 1792;
    int t1 = a1 + a0 - 1;
    if ((unsigned int)t1 < a0) {
        return 1792;
    }
    if ((unsigned int)a0 <= gTRKMemMap[1] && (unsigned int)t1 >= gTRKMemMap[0]) {
        if (!a2 && !gTRKMemMap[2]) {
            v1 = 1792;
        } else if (a2 == 1 && !gTRKMemMap[3]) {
            v1 = 1792;
        } else {
            v1 = 0;
            int t2 = gTRKMemMap[0];
            if ((unsigned int)a0 < t2) {
                v1 = TRKValidMemory32(a0, t2 - a0, a2);
            }
            if (!v1 && (unsigned int)t1 > gTRKMemMap[1]) {
                v1 = TRKValidMemory32(gTRKMemMap[1], t1 - gTRKMemMap[1], a2);
            }
        }
    }
    return v1;
}
#endif

// 0x806C3D50, size 0xCC
asm void TRK_ppc_memcpy(int a0, int a1, int a2, int a3, int a4) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r29, r3
    mr r30, r4
    mr r26, r5
    mr r27, r6
    mr r28, r7
    bl __TRK_get_MSR
    mr r31, r3
    li r25, 0xff
    b L_806C3DF8
L_806C3D84:
    mr r3, r28
    bl __TRK_set_MSR
    clrrwi r3, r30, 2
    subf r0, r3, r30
    lwz r3, 0x0(r3)
    subfic r0, r0, 0x3
    slwi r0, r0, 3
    srw r0, r3, r0
    clrlwi r24, r0, 24
    sync
    mr r3, r27
    bl __TRK_set_MSR
    clrrwi r6, r29, 2
    subf r0, r6, r29
    lwz r5, 0x0(r6)
    subfic r3, r0, 0x3
    subfic r0, r0, 0x3
    slwi r3, r3, 3
    slwi r0, r0, 3
    slw r4, r25, r3
    slw r0, r24, r0
    andc r3, r5, r4
    and r0, r4, r0
    or r0, r3, r0
    stw r0, 0x0(r6)
    sync
    addi r30, r30, 0x1
    addi r29, r29, 0x1
    subi r26, r26, 0x1
L_806C3DF8:
    cmpwi r26, 0x0
    bne L_806C3D84
    mr r3, r31
    bl __TRK_set_MSR
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

#ifdef NON_MATCHING
// 0x806C3E1C, size 0x150. Compiles, but does not match the original code.
int TRKTargetAccessMemory(int a0, int a1, void *a2, int a3, int a4) {
    int t1 = gTRKExceptionStatus[3];
    int t2 = gTRKExceptionStatus[0];
    int t3 = gTRKExceptionStatus[1];
    int t4 = gTRKExceptionStatus[2];
    *(unsigned char *)((char *)gTRKExceptionStatus + 0xd) = 0;
    int t5 = TRKTargetTranslate(a1);
    int t6 = *(int *)a2;
    int t7 = TRKValidMemory32(t5, t6, a4 == 0);
    if (t7) {
        *(int *)a2 = 0;
    } else {
        int t8 = __TRK_get_MSR();
        int t9 = t8 | (gTRKCPUState[126] & 16);
        if (a4) {
            TRK_ppc_memcpy(a0, t5, *(int *)a2, t8, t9);
        } else {
            TRK_ppc_memcpy(t5, a0, *(int *)a2, t9, t8);
            TRK_flush_cache(t5, *(int *)a2);
            if ((unsigned int)a1 != t5) {
                TRK_flush_cache(a1, *(int *)a2);
            }
        }
    }
    int v1;
    if (*(unsigned char *)((char *)gTRKExceptionStatus + 0xd)) {
        *(int *)a2 = 0;
        v1 = 1794;
    } else {
        v1 = t7;
    }
    gTRKExceptionStatus[0] = t2;
    gTRKExceptionStatus[1] = t3;
    gTRKExceptionStatus[2] = t4;
    gTRKExceptionStatus[3] = t1;
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x806C3F6C, size 0xF8. Compiles, but does not match the original code.
int TRKTargetAccessDefault(int a0, int a1, int a2, void *a3, int a4) {
    if ((unsigned int)a1 > 36) {
        return 1793;
    }
    int t1 = gTRKExceptionStatus[3];
    int t2 = gTRKExceptionStatus[0];
    int t3 = gTRKExceptionStatus[1];
    int t4 = a1 - a0 + 1;
    int t5 = gTRKExceptionStatus[2];
    *(unsigned char *)((char *)gTRKExceptionStatus + 0xd) = 0;
    *(int *)a3 = t4 << 2;
    int v1;
    if (a4) {
        int t6 = TRKAppendBuffer_ui32((void *)a2, &gTRKCPUState[a0], t4);
        v1 = t6;
    } else {
        int t7 = TRKReadBuffer_ui32((void *)a2, &gTRKCPUState[a0], t4);
        v1 = t7;
    }
    int v2;
    if (*(unsigned char *)((char *)gTRKExceptionStatus + 0xd)) {
        *(int *)a3 = 0;
        v2 = 1794;
    } else {
        v2 = v1;
    }
    gTRKExceptionStatus[0] = t2;
    gTRKExceptionStatus[1] = t3;
    gTRKExceptionStatus[2] = t5;
    gTRKExceptionStatus[3] = t1;
    return v2;
}
#endif

// 0x806C4064, size 0x13C, TODO: TRKTargetAccessFP
#ifdef NON_MATCHING
// 0x806C41A0, size 0x164. Compiles, but does not match the original code.
int TRKTargetAccessExtended1(int a0, int a1, int a2, void *a3, int a4) {
    if ((unsigned int)a1 > 96) {
        return 1793;
    }
    int t1 = gTRKExceptionStatus[3];
    int t2 = gTRKExceptionStatus[0];
    int t3 = gTRKExceptionStatus[1];
    int t4 = gTRKExceptionStatus[2];
    *(unsigned char *)((char *)gTRKExceptionStatus + 0xd) = 0;
    *(int *)a3 = 0;
    int v1;
    if ((unsigned int)a0 <= a1) {
        *(int *)a3 = (a1 - a0 + 1) << 2;
        if (a4) {
            v1 = TRKAppendBuffer_ui32((void *)a2, &gTRKCPUState[a0] + 106, a1 - a0 + 1);
        } else {
            if (&gTRKCPUState[a0] + 106 <= gTRKCPUState + 123 && (unsigned int)(((char *)(&gTRKCPUState[a0] + 106) + *(int *)a3) + -4) >= (unsigned int)(gTRKCPUState + 122)) {
                *(unsigned char *)gTRKRestoreFlags = 1;
            }
            if (&gTRKCPUState[a0] + 106 <= gTRKCPUState + 158 && &(&gTRKCPUState[a0] + 106)[a1 - a0 + 1] + -1 >= gTRKCPUState + 158) {
                *(unsigned char *)((char *)gTRKRestoreFlags + 0x1) = 1;
            }
            v1 = TRKReadBuffer_ui32((void *)a2, &gTRKCPUState[a0] + 106, a1 - a0 + 1);
        }
    } else {
        v1 = a0;
    }
    if (*(unsigned char *)((char *)gTRKExceptionStatus + 0xd)) {
        *(int *)a3 = 0;
        v1 = 1794;
    }
    gTRKExceptionStatus[0] = t2;
    gTRKExceptionStatus[1] = t3;
    gTRKExceptionStatus[2] = t4;
    gTRKExceptionStatus[3] = t1;
    return v1;
}
#endif

// 0x806C4304, size 0x170, TODO: TRKTargetAccessExtended2
// 0x806C4474, size 0x194, TODO: TRK_InterruptHandler
// 0x806C4608, size 0x9C, TODO: TRKExceptionHandler
#ifdef NON_MATCHING
// 0x806C46A4, size 0xB8. Compiles, but does not match the original code.
void TRKPostInterruptEvent(void) {
    int tmp3[4];
    int tmp2;
    int tmp1;
    if (gTRKState[39]) {
        gTRKState[39] = 0;
        return;
    }
    int v4;
    switch ((unsigned short)gTRKCPUState[190]) {
    case 1792:
    case 3328: {
        tmp1 = 4;
        TRKTargetAccessMemory((int)&tmp2, gTRKCPUState[32], &tmp1, 0, 1);
        if ((unsigned int)tmp2 == 0xfe00000) {
            v4 = 5;
            TRKConstructEvent(tmp3, v4);
            TRKPostEvent((int)tmp3);
            return;
        }
        v4 = 3;
        TRKConstructEvent(tmp3, v4);
        TRKPostEvent((int)tmp3);
        return;
    }
    default: {
        v4 = 4;
        break;
    }
    }
    TRKConstructEvent(tmp3, v4);
    TRKPostEvent((int)tmp3);
}
#endif

// 0x806C475C, size 0xC4, TODO: TRKSwapAndGo
// 0x806C4820, size 0x54
asm void TRKInterruptHandlerEnableInterrupts(void) {
    nofralloc
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r0, 0x8c(r2)
    sync
    mtmsr r0
    sync
    lwz r0, 0x80(r2)
    mtlr r0
    lwz r0, 0x84(r2)
    mtctr r0
    lwz r0, 0x88(r2)
    mtxer r0
    lwz r0, 0x94(r2)
    mtdsisr r0
    lwz r0, 0x90(r2)
    mtdar r0
    lmw r3, 0xc(r2)
    lwz r0, 0x0(r2)
    lwz r1, 0x4(r2)
    lwz r2, 0x8(r2)
    b TRKPostInterruptEvent
}

// 0x806C4874, size 0x5C
int TRKTargetInterrupt(void *a0) {
    int v1 = 0;
    if ((unsigned int)(*(int *)a0 - 3) <= 1) {
        if (!TRKTargetCheckStep()) {
            TRKTargetSetStopped(1);
            v1 = TRKDoNotifyStopped(144);
        }
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x806C48D0, size 0x134. Compiles, but does not match the original code.
void TRKTargetAddStopInfo(int a0) {
    int tmp5[19];
    int tmp4;
    int tmp3;
    int tmp2;
    int tmp1;
    TRK_memset((int)tmp5, 0, 64);
    tmp5[0] = 212;
    *(unsigned char *)((char *)tmp5 + 0x4) = 144;
    tmp5[2] = gTRKCPUState[32];
    GetThreadInfo(&tmp3, &tmp2);
    tmp5[5] = tmp3;
    tmp5[6] = tmp2;
    tmp1 = 4;
    TRKTargetAccessMemory((int)&tmp4, gTRKCPUState[32], &tmp1, 0, 1);
    tmp5[3] = tmp4;
    tmp5[4] = (unsigned short)gTRKCPUState[190];
    if (!TRKAppendBuffer_ui8((void *)a0, tmp5, 64)) {
        for (int v6 = 0; v6 < 32; v6++) {
            TRKAppendBuffer1_ui32((void *)a0, gTRKCPUState[v6]);
        }
        TRKAppendBuffer1_ui32((void *)a0, gTRKCPUState[32]);
        TRKAppendBuffer1_ui32((void *)a0, gTRKCPUState[33]);
        TRKAppendBuffer1_ui32((void *)a0, gTRKCPUState[34]);
        TRKAppendBuffer1_ui32((void *)a0, gTRKCPUState[35]);
        TRKAppendBuffer1_ui32((void *)a0, gTRKCPUState[36]);
    }
}
#endif

// 0x806C4A04, size 0x9C
void TRKTargetAddExceptionInfo(int a0) {
    int tmp3[18];
    int tmp2;
    int tmp1;
    TRK_memset((int)tmp3, 0, 64);
    tmp3[0] = 64;
    *(unsigned char *)((char *)tmp3 + 0x4) = 145;
    tmp3[2] = gTRKExceptionStatus[0];
    tmp1 = 4;
    TRKTargetAccessMemory((int)&tmp2, gTRKExceptionStatus[0], &tmp1, 0, 1);
    tmp3[3] = tmp2;
    tmp3[4] = *(unsigned short *)((char *)gTRKExceptionStatus + 0x8);
    TRKAppendBuffer_ui8((void *)a0, tmp3, 64);
}

// 0x806C4AA0, size 0x11C
int TRKTargetCheckStep(void) {
    if (gTRKStepStatus[0]) {
        int v1 = 1;
        gTRKCPUState[126] &= -1025;
        if (gTRKStepStatus[0] && (unsigned short)gTRKCPUState[190] == 3328) {
            switch (gTRKStepStatus[1]) {
            case 0: {
                if (gTRKStepStatus[2]) {
                    v1 = 0;
                }
                break;
            }
            case 1: {
                if ((unsigned int)gTRKCPUState[32] >= gTRKStepStatus[3] && (unsigned int)gTRKCPUState[32] <= gTRKStepStatus[4]) {
                    v1 = 0;
                }
                break;
            }
            }
        }
        if (v1) {
            gTRKStepStatus[0] = 0;
        } else {
            gTRKStepStatus[0] = 1;
            gTRKCPUState[126] |= 1024;
            switch (gTRKStepStatus[1]) {
            case 0:
            case 16:
                gTRKStepStatus[2]--;
                break;
            }
            TRKTargetSetStopped(0);
        }
    }
    return gTRKStepStatus[0];
}

#ifdef NON_MATCHING
// 0x806C4BBC, size 0x84. Compiles, but does not match the original code.
int TRKTargetSingleStep(int a0, int a1) {
    if (a1) {
        return 1795;
    }
    int t1 = gTRKCPUState[126];
    gTRKStepStatus[1] = 0;
    int t2 = t1 | 1024;
    gTRKStepStatus[2] = a0;
    gTRKStepStatus[0] = 1;
    gTRKCPUState[126] = t2;
    gTRKStepStatus[2] = gTRKStepStatus[2] - 1;
    TRKTargetSetStopped(0);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x806C4C40, size 0x70. Compiles, but does not match the original code.
int TRKTargetStepOutOfRange(int a0, int a1, int a2) {
    if (a2) {
        return 1795;
    }
    int t1 = gTRKCPUState[126];
    gTRKStepStatus[1] = 1;
    int t2 = t1 | 1024;
    gTRKStepStatus[3] = a0;
    gTRKStepStatus[4] = a1;
    gTRKStepStatus[0] = 1;
    gTRKCPUState[126] = t2;
    TRKTargetSetStopped(0);
    return 0;
}
#endif

// 0x806C4CB0, size 0x10
int TRKTargetGetPC(void) {
    return gTRKCPUState[32];
}

#ifdef NON_MATCHING
// 0x806C4CC0, size 0x1F4. Compiles, but does not match the original code.
void TRKTargetSupportRequest(void) {
    int t1 = gTRKCPUState[3];
    int v4;
    int v5;
    int tmp2;
    switch ((unsigned int)t1) {
    default: {
        int tmp3[5];
        TRKConstructEvent(tmp3, 4);
        TRKPostEvent((int)tmp3);
        v4 = 0;
        return;
    }
    case 210: {
        int t2 = gTRKCPUState[4];
        int t3 = gTRKCPUState[6];
        unsigned char t4 = (unsigned char)gTRKCPUState[5];
        int t5 = HandleOpenFileSupportRequest(t2, (void *)t4, (void *)t3, &tmp2);
        v5 = t5;
        if (!tmp2 && t5) {
            tmp2 = 1;
        }
        gTRKCPUState[3] = tmp2;
        break;
    }
    case 211: {
        int t6 = gTRKCPUState[4];
        int t7 = HandleCloseFileSupportRequest((void *)t6, &tmp2);
        v5 = t7;
        if (!tmp2 && t7) {
            tmp2 = 1;
        }
        gTRKCPUState[3] = tmp2;
        break;
    }
    case 212: {
        int tmp1;
        tmp1 = *(int *)gTRKCPUState[5];
        unsigned char t8 = (unsigned char)gTRKCPUState[6];
        int t9 = gTRKCPUState[4];
        int t10 = HandlePositionFileSupportRequest(t9, &tmp1, t8, &tmp2);
        v5 = t10;
        if (!tmp2 && t10) {
            tmp2 = 1;
        }
        gTRKCPUState[3] = tmp2;
        *(int *)gTRKCPUState[5] = tmp1;
        break;
    }
    case 208:
    case 209: {
        int t11 = gTRKCPUState[5];
        int t12 = gTRKCPUState[4];
        int t13 = gTRKCPUState[6];
        bool t14 = t1 == 209;
        int t15 = TRK_SuppAccessFile(t12, t13, (void *)t11, &tmp2, 1, t14);
        v5 = t15;
        if (!tmp2 && t15) {
            tmp2 = 1;
        }
        gTRKCPUState[3] = tmp2;
        if (t1 == 209) {
            TRK_flush_cache(gTRKCPUState[6], *(int *)t11);
        }
        break;
    }
    }
    v4 = v5;
    gTRKCPUState[32] += 4;
}
#endif

// 0x806C4EB4, size 0x10
int TRKTargetStopped(void) {
    return gTRKState[38];
}

// 0x806C4EC4, size 0x10
void TRKTargetSetStopped(int a0) {
    gTRKState[38] = a0;
}

// 0x806C4ED4, size 0x18
int TRKTargetStop(void) {
    gTRKState[38] = 1;
    return 0;
}

#ifdef NON_MATCHING
// 0x806C4EEC, size 0xDC. Compiles, but does not match the original code.
void TRKPPCAccessSPR(int a0, int a1, int a2) {
    int tmp1;
    int arr_967[10] = { 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000 };
    tmp1 = arr_967[0];
    if (a2) {
        tmp1 = (((a1 & 4064) << 6) | 0x7c800000) | (((a1 & 31) << 16) | 678);
    } else {
        tmp1 = 0x80830000;
    }
    TRKPPCAccessSpecialReg(a0, &tmp1);
}
#endif

#ifdef NON_MATCHING
// 0x806C4FC8, size 0xA8. Compiles, but does not match the original code.
int TRKPPCAccessPairedSingleRegister(int a0, int a1, int a2) {
    int tmp1;
    int arr_982[10] = { 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000 };
    int v2 = (a1 << 21) | 0xe0030000;
    tmp1 = arr_982[0];
    if (a2) {
        v2 = (a1 << 21) | 0xf0030000;
    }
    tmp1 = v2;
    return TRKPPCAccessSpecialReg(a0, &tmp1);
}
#endif

// 0x806C5070, size 0x24
asm void ReadFPSCR(void * a0) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x20(r1), 0, 0
    mffs f31
    stfd f31, 0x0(r3)
    psq_l f31, 0x20(r1), 0, 0
    lfd f31, 0x10(r1)
    addi r1, r1, 0x40
    blr
}

// 0x806C5094, size 0x24
asm void WriteFPSCR(void * a0) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x20(r1), 0, 0
    lfd f31, 0x0(r3)
    mtfsf 255, f31
    psq_l f31, 0x20(r1), 0, 0
    lfd f31, 0x10(r1)
    addi r1, r1, 0x40
    blr
}

#ifdef NON_MATCHING
// 0x806C50B8, size 0x1C8. Compiles, but does not match the original code.
int TRKPPCAccessFPRegister(void *a0, int a1, int a2) {
    int tmp2;
    int arr_1005[10] = { 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000 };
    int v3 = 0;
    tmp2 = arr_1005[0];
    switch ((unsigned int)a1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31: {
        int v4 = (a1 << 21) | 0xc8030000;
        if (a2) {
            v4 = (a1 << 21) | 0xd8030000;
        }
        tmp2 = v4;
        v3 = TRKPPCAccessSpecialReg((int)a0, &tmp2);
        break;
    }
    case 32:
        if (a2) {
            ReadFPSCR(a0);
        } else {
            WriteFPSCR(a0);
        }
        *(int *)a0 = 0;
        *(int *)((char *)a0 + 0x4) &= -1;
        break;
    case 33: {
        if (!a2) {
            *(int *)a0 = *(int *)((char *)a0 + 0x4);
        }
        int tmp1[10] = { 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000 };
        if (a2) {
            tmp1[0] = 0x7c9efaa6;
            tmp1[1] = 0x90830000;
        } else {
            tmp1[0] = 0x80830000;
            tmp1[1] = 0x7c9efba6;
        }
        v3 = TRKPPCAccessSpecialReg((int)a0, tmp1);
        if (a2) {
            *(int *)((char *)a0 + 0x4) = *(int *)a0 & -1;
            *(int *)a0 = 0;
        }
        break;
    }
    }
    return v3;
}
#endif

// 0x806C5280, size 0x68
int TRKPPCAccessSpecialReg(int a0, void *a1) {
    *(int *)((char *)a1 + 0x24) = 0x4e800020;
    TRK_flush_cache((int)a1, 40);
    ((void (*)(int, int *))a1)(a0, TRKvalue128_temp);
    return 0;
}

// 0x806C52E8, size 0x10
void TRKTargetSetInputPendingPtr(int a0) {
    gTRKState[40] = a0;
}

#ifdef NON_MATCHING
// 0x806C52F8, size 0x90. Compiles, but does not match the original code.
void GetThreadInfo(void *a0, void *a1) {
    *(int *)a0 = 1;
    *(int *)a1 = 0;
    int t1 = *(int *)0x800000dc;
    if ((unsigned int)t1 == 0xffffffff) {
        return;
    }
    if (!t1) {
        return;
    }
    if ((unsigned int)t1 != 0x80000000) {
        int v1 = 0;
        unsigned int v2 = t1;
        while (v2) {
            if (v2 == *(int *)0x800000e4) {
                *(int *)a1 = v1;
            }
            int t2 = v1 + 1;
            int t3 = *(int *)((char *)v2 + 0x2fc) | 0x80000000;
            if (((unsigned int)t3 == 0xffffffff || !t3) || (unsigned int)t3 == 0x80000000) {
                v1 = t2;
                v2 = t3;
                break;
            }
            v1 = v1;
            v2 = v2;
        }
        *(int *)a0 = v1;
        return;
    }
    return;
}
#endif
