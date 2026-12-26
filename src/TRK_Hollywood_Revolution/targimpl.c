#include "trk.h"

typedef struct TRKState {
    u32 gpr[32];
    u32 lr, ctr, xer, msr, dar, dsisr;
    BOOL isStopped;
    BOOL inputActivated;
    volatile u8 *inputPendingPtr;
} TRKState;

typedef struct TRKCPUState {
    u32 gpr[32];
    u32 pc, lr, cr, ctr, xer;
    f64 fpr[32];
    u64 fpscr, fpecr;
    u32 sr[16];
    u32 tbl, tbu, hid0, hid1, msr, pvr;
    u32 ibat0u, ibat0l, ibat1u, ibat1l, ibat2u, ibat2l, ibat3u, ibat3l;
    u32 dbat0u, dbat0l, dbat1u, dbat1l, dbat2u, dbat2l, dbat3u, dbat3l;
    u32 dmiss, dcmp, hash1, hash2, imiss, icmp, rpa, sdr1, dar, dsisr;
    u32 sprg[4];
    u32 dec, iabr, ear;
    u32 pad284[29];
    u32 exceptionID;
    u32 gqr[8], hid2, wpar, dmaU, dmaL;
    u32 ps[32][2];
    u32 savedLR;
} TRKCPUState;

extern TRKState gTRKState;
extern TRKCPUState gTRKCPUState;

typedef struct TRKExceptionStatus {
    u32 pc;
    u32 instruction;
    u16 exceptionID;
    u16 padA;
    u8 inTRK;
    u8 exceptionDetected;
    u8 padE[2];
} TRKExceptionStatus;

typedef struct TRKStepStatus {
    BOOL active;
    int type;
    u32 count;
    u32 rangeStart;
    u32 rangeEnd;
} TRKStepStatus;

typedef struct TRKRestoreFlags {
    u8 tbr;
    u8 dec;
    u8 linkedRegister[7];
} TRKRestoreFlags;

typedef struct TRKMemRange {
    u8 *start;
    u8 *end;
    BOOL readable;
    BOOL writeable;
} TRKMemRange;

u32 __TRK_get_MSR(void);
void __TRK_set_MSR(u32 msr);
u32 TRKTargetTranslate(u32 addr);
int TRKDoNotifyStopped(int command);
void TRKUARTInterruptHandler(void);
void TRKSaveExtended1Block(void);
void TRKRestoreExtended1Block(void);
void TRKPostInterruptEvent(void);
void TRKExceptionHandler(void);
void TRKInterruptHandlerEnableInterrupts(void);
BOOL TRKTargetCheckStep(void);
void GetThreadInfo(u32 *count, u32 *current);
int TRK_SuppAccessFile(u32 handle, u8 *data, u32 *count, int *ioResult, BOOL needReply, BOOL read);
int HandleOpenFileSupportRequest(const char *path, u8 mode, u32 *handle, int *ioResult);
int HandleCloseFileSupportRequest(u32 handle, int *ioResult);
int HandlePositionFileSupportRequest(u32 handle, u32 *position, u8 mode, int *ioResult);
int TRKPPCAccessSPR(void *data, u32 spr, BOOL read);
int TRKPPCAccessPairedSingleRegister(void *data, u32 psr, BOOL read);
int TRKPPCAccessFPRegister(void *data, u32 fpr, BOOL read);
int TRKPPCAccessSpecialReg(void *data, u32 *code, BOOL read);

const TRKMemRange gTRKMemMap[1] = {{(u8 *)0, (u8 *)0xffffffff, 1, 1}};
static TRKExceptionStatus gTRKExceptionStatus = {0, 0, 0, 0, 1, 0};

TRKRestoreFlags gTRKRestoreFlags;
static TRKStepStatus gTRKStepStatus;
u32 gTRKSaveState[37];
u8 TRKvalue128_temp[16];
TRKState gTRKState;
TRKCPUState gTRKCPUState;
static u16 TRK_saved_exceptionID;

asm u32 __TRK_get_MSR(void) {
    nofralloc
    mfmsr r3
    blr
}

asm void __TRK_set_MSR(u32 msr) {
    nofralloc
    mtmsr r3
    blr
}

int TRKValidMemory32(const void *addr, u32 length, int access) {
    int result = DS_InvalidMemory;
    const u8 *start = (const u8 *)addr;
    const u8 *end = (const u8 *)addr + (length - 1);
    int i;
    if (end < start) return DS_InvalidMemory;
    for (i = 0; i < (int)(sizeof(gTRKMemMap) / sizeof(TRKMemRange)); i++) {
        if (start <= gTRKMemMap[i].end && end >= gTRKMemMap[i].start) {
            if ((access == 0 && !gTRKMemMap[i].readable) || (access == 1 && !gTRKMemMap[i].writeable)) {
                result = DS_InvalidMemory;
            } else {
                result = DS_NoError;
                if (start < gTRKMemMap[i].start) result = TRKValidMemory32(start, gTRKMemMap[i].start - start, access);
                if (result == DS_NoError && end > gTRKMemMap[i].end) result = TRKValidMemory32(gTRKMemMap[i].end, end - gTRKMemMap[i].end, access);
            }
            break;
        }
    }
    return result;
}

asm void TRK_ppc_memcpy(void *dst, const void *src, int n, u32 dstMsr, u32 srcMsr) {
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

int TRKTargetAccessMemory(void *data, u32 start, u32 *length, int accessOptions, BOOL read) {
    int result;
    u32 addr;
    u32 trkMsr;
    u32 targetMsr;
    TRKExceptionStatus saved = gTRKExceptionStatus;
    gTRKExceptionStatus.exceptionDetected = 0;
    addr = TRKTargetTranslate(start);
    result = TRKValidMemory32((void *)addr, *length, read ? 0 : 1);
    if (result != DS_NoError) {
        *length = 0;
    } else {
        trkMsr = __TRK_get_MSR();
        targetMsr = trkMsr | (gTRKCPUState.msr & 0x10);
        if (read) {
            TRK_ppc_memcpy(data, (void *)addr, *length, trkMsr, targetMsr);
        } else {
            TRK_ppc_memcpy((void *)addr, data, *length, targetMsr, trkMsr);
            TRK_flush_cache(addr, *length);
            if (start != addr) TRK_flush_cache(start, *length);
        }
    }
    if (gTRKExceptionStatus.exceptionDetected) {
        *length = 0;
        result = DS_CWDSException;
    }
    gTRKExceptionStatus = saved;
    return result;
}

int TRKTargetAccessDefault(u32 first, u32 last, TRKBuffer *msg, u32 *length, BOOL read) {
    int result;
    u32 count;
    u32 *data;
    TRKExceptionStatus saved;
    if (last > 0x24) return DS_InvalidRegister;
    saved = gTRKExceptionStatus;
    gTRKExceptionStatus.exceptionDetected = 0;
    data = gTRKCPUState.gpr + first;
    count = last - first + 1;
    *length = count * sizeof(u32);
    if (read) result = TRKAppendBuffer_ui32(msg, data, count);
    else result = TRKReadBuffer_ui32(msg, data, count);
    if (gTRKExceptionStatus.exceptionDetected) {
        *length = 0;
        result = DS_CWDSException;
    }
    gTRKExceptionStatus = saved;
    return result;
}

int TRKTargetAccessFP(u32 first, u32 last, TRKBuffer *msg, u32 *length, BOOL read) {
    u64 value;
    int result;
    u32 i;
    TRKExceptionStatus saved;
    if (last > 0x21) return DS_InvalidRegister;
    saved = gTRKExceptionStatus;
    gTRKExceptionStatus.exceptionDetected = 0;
    __TRK_set_MSR(__TRK_get_MSR() | 0x2000);
    *length = 0;
    result = DS_NoError;
    for (i = first; i <= last && result == DS_NoError; i++, *length += sizeof(u64)) {
        if (read) {
            TRKPPCAccessFPRegister(&value, i, read);
            result = TRKAppendBuffer1_ui64(msg, value);
        } else {
            TRKReadBuffer1_ui64(msg, &value);
            result = TRKPPCAccessFPRegister(&value, i, read);
        }
    }
    if (gTRKExceptionStatus.exceptionDetected) {
        *length = 0;
        result = DS_CWDSException;
    }
    gTRKExceptionStatus = saved;
    return result;
}

int TRKTargetAccessExtended1(u32 first, u32 last, TRKBuffer *msg, u32 *length, BOOL read) {
    TRKExceptionStatus saved;
    int result;
    u32 *data;
    int count;
    if (last > 0x60) return DS_InvalidRegister;
    saved = gTRKExceptionStatus;
    gTRKExceptionStatus.exceptionDetected = 0;
    *length = 0;
    if (first <= last) {
        data = gTRKCPUState.sr + first;
        count = last - first + 1;
        *length += count * sizeof(u32);
        if (read) {
            result = TRKAppendBuffer_ui32(msg, data, count);
        } else {
            if (data <= &gTRKCPUState.tbu && data + count - 1 >= &gTRKCPUState.tbl) gTRKRestoreFlags.tbr = 1;
            if (data <= &gTRKCPUState.dec && data + count - 1 >= &gTRKCPUState.dec) gTRKRestoreFlags.dec = 1;
            result = TRKReadBuffer_ui32(msg, data, count);
        }
    }
    if (gTRKExceptionStatus.exceptionDetected) {
        *length = 0;
        result = DS_CWDSException;
    }
    gTRKExceptionStatus = saved;
    return result;
}

int TRKTargetAccessExtended2(u32 first, u32 last, TRKBuffer *msg, u32 *length, BOOL read) {
    TRKExceptionStatus saved;
    u32 value[2];
    u32 access;
    int result;
    u32 i;
    if (last > 0x1f) return DS_InvalidRegister;
    saved = gTRKExceptionStatus;
    gTRKExceptionStatus.exceptionDetected = 0;
    TRKPPCAccessSPR(&access, 920, 1);
    access |= 0xa0000000;
    TRKPPCAccessSPR(&access, 920, 0);
    access = 0;
    TRKPPCAccessSPR(&access, 912, 0);
    *length = 0;
    result = DS_NoError;
    for (i = first; i <= last && result == DS_NoError; i++, *length += sizeof(u64)) {
        if (read) {
            TRKPPCAccessPairedSingleRegister(value, i, read);
            result = TRKAppendBuffer1_ui64(msg, *(u64 *)value);
        } else {
            TRKReadBuffer1_ui64(msg, (u64 *)value);
            result = TRKPPCAccessPairedSingleRegister(value, i, read);
        }
    }
    if (gTRKExceptionStatus.exceptionDetected) {
        *length = 0;
        result = DS_CWDSException;
    }
    gTRKExceptionStatus = saved;
    return result;
}

asm void TRK_InterruptHandler(void) {
    nofralloc
    mtsrr0 r2
    mtsrr1 r4
    mfsprg r4, 3
    mfcr r2
    mtsprg 3, r2
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0x8c(r2)
    ori r2, r2, 0x8002
    xori r2, r2, 0x8002
    sync
    mtmsr r2
    sync
    lis r2, TRK_saved_exceptionID@h
    ori r2, r2, TRK_saved_exceptionID@l
    sth r3, 0x0(r2)
    cmpwi r3, 0x500
    bne L_806C453C
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    mflr r3
    stw r3, 0x42c(r2)
    bl TRKUARTInterruptHandler
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    lwz r3, 0x42c(r2)
    mtlr r3
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0xa0(r2)
    lbz r2, 0x0(r2)
    cmpwi r2, 0x0
    beq L_806C4520
    lis r2, gTRKExceptionStatus@h
    ori r2, r2, gTRKExceptionStatus@l
    lbz r2, 0xc(r2)
    cmpwi r2, 0x1
    beq L_806C4520
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    li r3, 0x1
    stb r3, 0x9c(r2)
    b L_806C453C
L_806C4520:
    lis r2, gTRKSaveState@h
    ori r2, r2, gTRKSaveState@l
    lwz r3, 0x88(r2)
    mtcrf 255, r3
    lwz r3, 0xc(r2)
    lwz r2, 0x8(r2)
    rfi
L_806C453C:
    lis r2, TRK_saved_exceptionID@h
    ori r2, r2, TRK_saved_exceptionID@l
    lhz r3, 0x0(r2)
    lis r2, gTRKExceptionStatus@h
    ori r2, r2, gTRKExceptionStatus@l
    lbz r2, 0xc(r2)
    cmpwi r2, 0x0
    bne TRKExceptionHandler
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    stw r0, 0x0(r2)
    stw r1, 0x4(r2)
    mfsprg r0, 1
    stw r0, 0x8(r2)
    sth r3, 0x2f8(r2)
    sth r3, 0x2fa(r2)
    mfsprg r0, 2
    stw r0, 0xc(r2)
    stmw r4, 0x10(r2)
    mfsrr0 r27
    mflr r28
    mfsprg r29, 3
    mfctr r30
    mfxer r31
    stmw r27, 0x80(r2)
    bl TRKSaveExtended1Block
    lis r2, gTRKExceptionStatus@h
    ori r2, r2, gTRKExceptionStatus@l
    li r3, 0x1
    stb r3, 0xc(r2)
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

asm void TRKExceptionHandler(void) {
    nofralloc
    lis r2, gTRKExceptionStatus@h
    ori r2, r2, gTRKExceptionStatus@l
    sth r3, 0x8(r2)
    mfsrr0 r3
    stw r3, 0x0(r2)
    lhz r3, 0x8(r2)
    cmpwi r3, 0x200
    beq L_806C4674
    cmpwi r3, 0x300
    beq L_806C4674
    cmpwi r3, 0x400
    beq L_806C4674
    cmpwi r3, 0x600
    beq L_806C4674
    cmpwi r3, 0x700
    beq L_806C4674
    cmpwi r3, 0x800
    beq L_806C4674
    cmpwi r3, 0x1000
    beq L_806C4674
    cmpwi r3, 0x1100
    beq L_806C4674
    cmpwi r3, 0x1200
    beq L_806C4674
    cmpwi r3, 0x1300
    beq L_806C4674
    b L_806C4680
L_806C4674:
    mfsrr0 r3
    addi r3, r3, 0x4
    mtsrr0 r3
L_806C4680:
    lis r2, gTRKExceptionStatus@h
    ori r2, r2, gTRKExceptionStatus@l
    li r3, 0x1
    stb r3, 0xd(r2)
    mfsprg r3, 3
    mtcrf 255, r3
    mfsprg r2, 1
    mfsprg r3, 2
    rfi
}

void TRKPostInterruptEvent(void) {
    TRKEvent event;
    u32 instruction;
    int eventType;
    if (gTRKState.inputActivated) {
        gTRKState.inputActivated = 0;
    } else {
        switch ((u16)gTRKCPUState.exceptionID) {
            case 0x700:
            case 0xd00: {
                u32 length = 4;
                TRKTargetAccessMemory(&instruction, gTRKCPUState.pc, &length, 0, 1);
                if (instruction == 0x0fe00000) eventType = 5;
                else eventType = 3;
                break;
            }
            default:
                eventType = 4;
                break;
        }
        TRKConstructEvent(&event, eventType);
        TRKPostEvent(&event);
    }
}

asm void TRKSwapAndGo(void) {
    nofralloc
    lis r3, gTRKState@h
    ori r3, r3, gTRKState@l
    stmw r0, 0x0(r3)
    mfmsr r0
    stw r0, 0x8c(r3)
    mflr r0
    stw r0, 0x80(r3)
    mfctr r0
    stw r0, 0x84(r3)
    mfxer r0
    stw r0, 0x88(r3)
    mfdsisr r0
    stw r0, 0x94(r3)
    mfdar r0
    stw r0, 0x90(r3)
    li r1, -0x7ffe
    nor r1, r1, r1
    mfmsr r3
    and r3, r3, r1
    mtmsr r3
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0xa0(r2)
    lbz r2, 0x0(r2)
    cmpwi r2, 0x0
    beq L_806C47D8
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    li r3, 0x1
    stb r3, 0x9c(r2)
    b TRKInterruptHandlerEnableInterrupts
L_806C47D8:
    lis r2, gTRKExceptionStatus@h
    ori r2, r2, gTRKExceptionStatus@l
    li r3, 0x0
    stb r3, 0xc(r2)
    bl TRKRestoreExtended1Block
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    lmw r27, 0x80(r2)
    mtsrr0 r27
    mtlr r28
    mtcrf 255, r29
    mtctr r30
    mtxer r31
    lmw r3, 0xc(r2)
    lwz r0, 0x0(r2)
    lwz r1, 0x4(r2)
    lwz r2, 0x8(r2)
    rfi
}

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

int TRKTargetInterrupt(TRKEvent *event) {
    int result = DS_NoError;
    switch (event->eventType) {
        case 3:
        case 4:
            if (!TRKTargetCheckStep()) {
                TRKTargetSetStopped(1);
                result = TRKDoNotifyStopped(0x90);
            }
            break;
    }
    return result;
}

int TRKTargetAddStopInfo(TRKBuffer *msg) {
    TRKMessage info;
    u32 instruction;
    u32 count;
    u32 current;
    u32 length;
    int result;
    int i;
    TRK_memset(&info, 0, sizeof(info));
    info.length = 0xd4;
    info.command = 0x90;
    info.u.stop.pc = gTRKCPUState.pc;
    GetThreadInfo(&count, &current);
    info.u.stop.threads = count;
    info.u.stop.current = current;
    length = 4;
    TRKTargetAccessMemory(&instruction, gTRKCPUState.pc, &length, 0, 1);
    info.u.stop.instruction = instruction;
    info.u.stop.exceptionID = gTRKCPUState.exceptionID & 0xffff;
    result = TRKAppendBuffer_ui8(msg, (u8 *)&info, sizeof(info));
    if (result == DS_NoError) {
        for (i = 0; i < 32; i++) result = TRKAppendBuffer1_ui32(msg, gTRKCPUState.gpr[i]);
        result = TRKAppendBuffer1_ui32(msg, gTRKCPUState.pc);
        result = TRKAppendBuffer1_ui32(msg, gTRKCPUState.lr);
        result = TRKAppendBuffer1_ui32(msg, gTRKCPUState.cr);
        result = TRKAppendBuffer1_ui32(msg, gTRKCPUState.ctr);
        result = TRKAppendBuffer1_ui32(msg, gTRKCPUState.xer);
    }
    return result;
}

int TRKTargetAddExceptionInfo(TRKBuffer *msg) {
    TRKMessage info;
    u32 instruction;
    u32 length;
    TRK_memset(&info, 0, sizeof(info));
    info.length = sizeof(info);
    info.command = 0x91;
    info.u.stop.pc = gTRKExceptionStatus.pc;
    length = 4;
    TRKTargetAccessMemory(&instruction, gTRKExceptionStatus.pc, &length, 0, 1);
    info.u.stop.instruction = instruction;
    info.u.stop.exceptionID = gTRKExceptionStatus.exceptionID;
    return TRKAppendBuffer_ui8(msg, (u8 *)&info, sizeof(info));
}

static inline int TRKTargetEnableTrace(BOOL enable) {
    if (enable) gTRKCPUState.msr |= 0x400;
    else gTRKCPUState.msr &= ~0x400;
    return DS_NoError;
}

static inline BOOL TRKTargetStepDone(void) {
    BOOL result = 1;
    if (gTRKStepStatus.active && (u16)gTRKCPUState.exceptionID == 0xd00) {
        switch (gTRKStepStatus.type) {
            case 0:
                if (gTRKStepStatus.count > 0) result = 0;
                break;
            case 1:
                if (gTRKCPUState.pc >= gTRKStepStatus.rangeStart && gTRKCPUState.pc <= gTRKStepStatus.rangeEnd) result = 0;
                break;
            default:
                break;
        }
    }
    return result;
}

static inline int TRKTargetDoStep(void) {
    gTRKStepStatus.active = 1;
    TRKTargetEnableTrace(1);
    if (gTRKStepStatus.type == 0 || gTRKStepStatus.type == 0x10) gTRKStepStatus.count--;
    TRKTargetSetStopped(0);
    return DS_NoError;
}

BOOL TRKTargetCheckStep(void) {
    if (gTRKStepStatus.active) {
        TRKTargetEnableTrace(0);
        if (TRKTargetStepDone()) gTRKStepStatus.active = 0;
        else TRKTargetDoStep();
    }
    return gTRKStepStatus.active;
}

int TRKTargetSingleStep(u32 count, BOOL stepOver) {
    int result = DS_NoError;
    if (stepOver) {
        result = DS_UnsupportedError;
    } else {
        gTRKStepStatus.type = 0;
        gTRKStepStatus.count = count;
        result = TRKTargetDoStep();
    }
    return result;
}

int TRKTargetStepOutOfRange(u32 start, u32 end, BOOL stepOver) {
    int result = DS_NoError;
    if (stepOver) {
        result = DS_UnsupportedError;
    } else {
        gTRKStepStatus.type = 1;
        gTRKStepStatus.rangeStart = start;
        gTRKStepStatus.rangeEnd = end;
        result = TRKTargetDoStep();
    }
    return result;
}

u32 TRKTargetGetPC(void) {
    return gTRKCPUState.pc;
}

int TRKTargetSupportRequest(void) {
    TRKEvent event;
    int result;
    int ioResult;
    u32 *length;
    u32 position;
    int command = gTRKCPUState.gpr[3];
    if (command != 0xd0 && command != 0xd1 && command != 0xd2 && command != 0xd3 && command != 0xd4) {
        TRKConstructEvent(&event, 4);
        TRKPostEvent(&event);
        return DS_NoError;
    }
    if (command == 0xd2) {
        result = HandleOpenFileSupportRequest((const char *)gTRKCPUState.gpr[4], (u8)gTRKCPUState.gpr[5], (u32 *)gTRKCPUState.gpr[6], &ioResult);
        if (ioResult == 0 && result != DS_NoError) ioResult = 1;
        gTRKCPUState.gpr[3] = ioResult;
    } else if (command == 0xd3) {
        result = HandleCloseFileSupportRequest(gTRKCPUState.gpr[4], &ioResult);
        if (ioResult == 0 && result != DS_NoError) ioResult = 1;
        gTRKCPUState.gpr[3] = ioResult;
    } else if (command == 0xd4) {
        position = *(u32 *)gTRKCPUState.gpr[5];
        result = HandlePositionFileSupportRequest(gTRKCPUState.gpr[4], &position, (u8)gTRKCPUState.gpr[6], &ioResult);
        if (ioResult == 0 && result != DS_NoError) ioResult = 1;
        gTRKCPUState.gpr[3] = ioResult;
        *(u32 *)gTRKCPUState.gpr[5] = position;
    } else {
        length = (u32 *)gTRKCPUState.gpr[5];
        result = TRK_SuppAccessFile(gTRKCPUState.gpr[4], (u8 *)gTRKCPUState.gpr[6], length, &ioResult, 1, command == 0xd1);
        if (ioResult == 0 && result != DS_NoError) ioResult = 1;
        gTRKCPUState.gpr[3] = ioResult;
        if (command == 0xd1) TRK_flush_cache(gTRKCPUState.gpr[6], *length);
    }
    gTRKCPUState.pc += 4;
    return result;
}

BOOL TRKTargetStopped(void) {
    return gTRKState.isStopped;
}

void TRKTargetSetStopped(BOOL stopped) {
    gTRKState.isStopped = stopped;
}

int TRKTargetStop(void) {
    TRKTargetSetStopped(1);
    return DS_NoError;
}

#define NOP 0x60000000

int TRKPPCAccessSPR(void *data, u32 spr, BOOL read) {
    u32 code[10] = {NOP, NOP, NOP, NOP, NOP, NOP, NOP, NOP, NOP, NOP};
    if (read) {
        code[0] = (0x7c800000 | ((spr & 0xfe0) << 6)) | (((spr & 0x1f) << 16) | 0x2a6);
        code[1] = 0x90830000;
    } else {
        code[0] = 0x80830000;
        code[1] = (0x7c800000 | ((spr & 0xfe0) << 6)) | (((spr & 0x1f) << 16) | 0x3a6);
    }
    return TRKPPCAccessSpecialReg(data, code, read);
}

int TRKPPCAccessPairedSingleRegister(void *data, u32 psr, BOOL read) {
    u32 code[10] = {NOP, NOP, NOP, NOP, NOP, NOP, NOP, NOP, NOP, NOP};
    if (read) code[0] = 0xf0030000 | (psr << 21);
    else code[0] = 0xe0030000 | (psr << 21);
    return TRKPPCAccessSpecialReg(data, code, read);
}

asm void ReadFPSCR(f64 *value) {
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

asm void WriteFPSCR(f64 *value) {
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

// Does not match the original code yet.
int TRKPPCAccessFPRegister(void *data, u32 fpr, BOOL read) {
    int result = DS_NoError;
    u32 code[10] = {NOP, NOP, NOP, NOP, NOP, NOP, NOP, NOP, NOP, NOP};
    if (fpr < 32) {
        if (read) code[0] = 0xd8030000 | (fpr << 21);
        else code[0] = 0xc8030000 | (fpr << 21);
        result = TRKPPCAccessSpecialReg(data, code, read);
    } else if (fpr == 32) {
        if (read) ReadFPSCR((f64 *)data);
        else WriteFPSCR((f64 *)data);
        *(u64 *)data &= 0xffffffff;
    } else if (fpr == 33) {
        if (!read) *(u32 *)data = *((u32 *)data + 1);
        result = TRKPPCAccessSPR(data, 1022, read);
        if (read) *(u64 *)data = *(u32 *)data & 0xffffffffLL;
    }
    return result;
}

int TRKPPCAccessSpecialReg(void *data, u32 *code, BOOL read) {
    typedef void (*AccessFunc)(void *, void *);
    AccessFunc access;
    code[9] = 0x4e800020;
    access = (AccessFunc)code;
    TRK_flush_cache((u32)code, 40);
    (*access)(data, (void *)&TRKvalue128_temp);
    return DS_NoError;
}

void TRKTargetSetInputPendingPtr(volatile u8 *p) {
    gTRKState.inputPendingPtr = p;
}

void GetThreadInfo(u32 *count, u32 *current) {
    u32 n;
    u32 thread;
    *count = 1;
    *current = 0;
    thread = *(u32 *)0x800000dc;
    if (thread == 0xffffffff || thread == 0 || thread == 0x80000000) return;
    n = 0;
    while (thread != 0) {
        if (thread == *(u32 *)0x800000e4) *current = n;
        n++;
        thread = *(u32 *)(thread + 0x2fc) | 0x80000000;
        if (thread == 0xffffffff || thread == 0 || thread == 0x80000000) break;
    }
    *count = n;
}
