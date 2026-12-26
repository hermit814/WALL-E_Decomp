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

extern u8 gTRKInterruptVectorTable[];
void TRKSaveExtended1Block(void);
void TRK_main(void);
int InitMetroTRKCommTable(int hwId);
void EnableEXI2Interrupts(void);
u32 __TRK_get_MSR(void);
void OSResetSystem(int reset, u32 code, BOOL forceMenu);
u32 TRKTargetTranslate(u32 addr);

static u32 lc_base;
static u32 TRK_ISR_OFFSETS[15] = {
    0x100, 0x200, 0x300, 0x400, 0x500, 0x600, 0x700, 0x800,
    0x900, 0xc00, 0xd00, 0xf00, 0x1300, 0x1400, 0x1700
};

asm void InitMetroTRK(void) {
    nofralloc
    subi r1, r1, 0x4
    stw r3, 0x0(r1)
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    stmw r0, 0x0(r3)
    lwz r4, 0x0(r1)
    addi r1, r1, 0x4
    stw r1, 0x4(r3)
    stw r4, 0xc(r3)
    mflr r4
    stw r4, 0x84(r3)
    stw r4, 0x80(r3)
    mfcr r4
    stw r4, 0x88(r3)
    mfmsr r4
    ori r3, r4, 0x8000
    xori r3, r3, 0x8000
    mtmsr r3
    mtsrr1 r4
    bl TRKSaveExtended1Block
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    opword 0xB8030000
    li r0, 0x0
    mtspr IABR, r0
    mtspr DABR, r0
    lis r1, 0x8092
    ori r1, r1, 0x91f8
    mr r3, r5
    bl InitMetroTRKCommTable
    cmpwi r3, 0x1
    bne L_806C07D8
    lwz r4, 0x84(r3)
    mtlr r4
    opword 0xB8030000
    blr
L_806C07D8:
    b TRK_main
    blr
}

asm void InitMetroTRK_BBA(void) {
    nofralloc
    subi r1, r1, 0x4
    stw r3, 0x0(r1)
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    stmw r0, 0x0(r3)
    lwz r4, 0x0(r1)
    addi r1, r1, 0x4
    stw r1, 0x4(r3)
    stw r4, 0xc(r3)
    mflr r4
    stw r4, 0x84(r3)
    stw r4, 0x80(r3)
    mfcr r4
    stw r4, 0x88(r3)
    mfmsr r4
    ori r3, r4, 0x8000
    mtmsr r3
    mtsrr1 r4
    bl TRKSaveExtended1Block
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    opword 0xB8030000
    li r0, 0x0
    mtspr IABR, r0
    mtspr DABR, r0
    lis r1, 0x8092
    ori r1, r1, 0x91f8
    li r3, 0x2
    bl InitMetroTRKCommTable
    cmpwi r3, 0x1
    bne L_806C086C
    lwz r4, 0x84(r3)
    mtlr r4
    opword 0xB8030000
    blr
L_806C086C:
    b TRK_main
    blr
}

void EnableMetroTRKInterrupts(void) {
    EnableEXI2Interrupts();
}

u32 TRKTargetTranslate(u32 addr) {
    if (addr >= lc_base && addr < lc_base + 0x4000 && (gTRKCPUState.dbat3u & 3) != 0) return addr;
    if (addr < 0x3000000) return (addr & 0x3fffffff) | 0x80000000;
    if ((u32 *)addr >= (u32 *)0x10000000 && (u32 *)addr < (u32 *)0x1c000000) return (addr & 0x3fffffff) | 0x90000000;
    return addr;
}

static inline void TRK_copy_vector(u32 offset) {
    u32 dst = TRKTargetTranslate(offset);
    TRK_memcpy((void *)dst, gTRKInterruptVectorTable + offset, 0x100);
    TRK_flush_cache(dst, 0x100);
}

void __TRK_copy_vectors(void) {
    int i;
    u32 isrs = *(u32 *)TRKTargetTranslate(0x44);
    for (i = 0; i <= 14; i++) {
        if ((isrs & (1 << i)) && i != 4) TRK_copy_vector(TRK_ISR_OFFSETS[i]);
    }
}

int TRKInitializeTarget(void) {
    gTRKState.isStopped = 1;
    gTRKState.msr = __TRK_get_MSR();
    lc_base = 0xe0000000;
    return DS_NoError;
}

void __TRKreset(void) {
    OSResetSystem(0, 0, 0);
}
