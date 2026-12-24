// OSCache.c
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
typedef struct OSContext { u32 gpr[32]; u32 cr, lr, ctr, xer; double fpr[32]; u32 fpscr_pad, fpscr, srr0, srr1; u16 mode, state; u32 gqr[8]; u32 psf_pad; double psf[32]; } OSContext;

// Functions and globals defined in other units, or later in this one
void OSReport(const char *, ...);
u32 PPCMfhid2(void);
u32 PPCMfl2cr(void);
void PPCMtl2cr(u32);
void PPCMthid2(u32);
void PPCHalt(void);
void OSDumpContext(OSContext *);
void DBPrintf(const char *, ...);
u32 PPCMfmsr(void);
void PPCMtmsr(u32);
void DCEnable(void);
void ICEnable(void);
void DMAErrorHandler(u16 error, OSContext *context, ...);

// 0x8031E060, size 0x14
asm void DCEnable(void) {
    nofralloc
    sync
    mfspr r3, 1008
    ori r3, r3, 0x4000
    mtspr 1008, r3
    blr
}

// 0x8031E074, size 0x2C
asm void DCInvalidateRange(void *a0, unsigned long a1) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8031E090:
    dcbi r0, r3
    addi r3, r3, 0x20
    bdnz L_8031E090
    blr
}

// 0x8031E0A0, size 0x30
asm void DCFlushRange(void *a0, unsigned long a1) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8031E0BC:
    dcbf r0, r3
    addi r3, r3, 0x20
    bdnz L_8031E0BC
    sc
    blr
}

// 0x8031E0D0, size 0x30
asm void DCStoreRange(void *a0, unsigned long a1) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8031E0EC:
    dcbst r0, r3
    addi r3, r3, 0x20
    bdnz L_8031E0EC
    sc
    blr
}

// 0x8031E100, size 0x2C
asm void DCFlushRangeNoSync(int a0, int a1) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8031E11C:
    dcbf r0, r3
    addi r3, r3, 0x20
    bdnz L_8031E11C
    blr
}

// 0x8031E12C, size 0x2C
asm void DCZeroRange(void *a0, unsigned long a1) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8031E148:
    dcbz r0, r3
    addi r3, r3, 0x20
    bdnz L_8031E148
    blr
}

// 0x8031E158, size 0x34
asm void ICInvalidateRange(int a0, int a1) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
L_8031E174:
    icbi r0, r3
    addi r3, r3, 0x20
    bdnz L_8031E174
    sync
    isync
    blr
}

// 0x8031E18C, size 0x10
asm void ICFlashInvalidate(void) {
    nofralloc
    mfspr r3, 1008
    ori r3, r3, 0x800
    mtspr 1008, r3
    blr
}

// 0x8031E19C, size 0x14
asm void ICEnable(void) {
    nofralloc
    isync
    mfspr r3, 1008
    ori r3, r3, 0x8000
    mtspr 1008, r3
    blr
}

// 0x8031E1B0, size 0x28
asm void LCDisable(void) {
    nofralloc
    lis r3, 0xe000
    li r4, 0x200
    mtctr r4
L_8031E1BC:
    dcbi r0, r3
    addi r3, r3, 0x20
    bdnz L_8031E1BC
    mfspr r4, 920
    rlwinm r4, r4, 0, 4, 2
    mtspr 920, r4
    blr
}

// 0x8031E1D8, size 0x148
#pragma auto_inline on
static void L2Disable(void) {
    asm { sync }
    PPCMtl2cr(PPCMfl2cr() & ~0x80000000);
    asm { sync }
}
void L2GlobalInvalidate(void) {
    L2Disable();
    PPCMtl2cr(PPCMfl2cr() | 0x200000);
    while (PPCMfl2cr() & 1) ;
    PPCMtl2cr(PPCMfl2cr() & ~0x200000);
    while (PPCMfl2cr() & 1) DBPrintf(">>> L2 INVALIDATE : SHOULD NEVER HAPPEN\n");
}
#pragma auto_inline off
void DMAErrorHandler(u16 error, OSContext *context, ...) {
    u32 hid2 = PPCMfhid2();
    OSReport("Machine check received\n");
    OSReport("HID2 = 0x%x   SRR1 = 0x%x\n", hid2, context->srr1);
    if (!(hid2 & 0xf00000) || !(context->srr1 & 0x200000)) {
        OSReport("Machine check was not DMA/locked cache related\n");
        OSDumpContext(context);
        PPCHalt();
    }
    OSReport("DMAErrorHandler(): An error occurred while processing DMA.\n");
    OSReport("The following errors have been detected and cleared :\n");
    if (hid2 & 0x800000) OSReport("\t- Requested a locked cache tag that was already in the cache\n");
    if (hid2 & 0x400000) OSReport("\t- DMA attempted to access normal cache\n");
    if (hid2 & 0x200000) OSReport("\t- DMA missed in data cache\n");
    if (hid2 & 0x100000) OSReport("\t- DMA queue overflowed\n");
    PPCMthid2(hid2);
}

// 0x8031E320, size 0x138
#pragma auto_inline on
#pragma auto_inline off
#pragma auto_inline on
static void L2Init(void) {
    u32 old = PPCMfmsr();
    asm { sync }
    PPCMtmsr(0x30);
    asm { sync }
    L2Disable();
    L2GlobalInvalidate();
    PPCMtmsr(old);
}
static void L2Enable(void) { PPCMtl2cr((PPCMfl2cr() | 0x80000000) & ~0x200000); }
#pragma auto_inline off
void __OSCacheInit(void) {
    if (!(PPCMfhid0() & 0x8000)) {
        ICEnable();
        DBPrintf("L1 i-caches initialized\n");
    }
    if (!(PPCMfhid0() & 0x4000)) {
        DCEnable();
        DBPrintf("L1 d-caches initialized\n");
    }
    if (!(PPCMfl2cr() & 0x80000000)) {
        L2Init();
        L2Enable();
        DBPrintf("L2 cache initialized\n");
    }
    OSSetErrorHandler(1, DMAErrorHandler);
    DBPrintf("Locked cache machine check handler installed\n");
}
