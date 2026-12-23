// OSCache.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
void OSDumpContext(void *);
void OSReport(const char *, ...);
void PPCHalt(void);
int PPCMfhid2(void);
void PPCMthid2(int);
#endif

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

#ifdef NON_MATCHING
// 0x8031E1D8, size 0x148. Compiles, but does not match the original code.
void DMAErrorHandler(const char *a0, ...) {
    int t1 = PPCMfhid2();
    OSReport("Machine check received\n");
    void *v1;
    OSReport("HID2 = 0x%x   SRR1 = 0x%x\n", t1, *(int *)((char *)v1 + 0x19c));
    if (!(t1 & 0xf00000) || !(*(int *)((char *)v1 + 0x19c) & 0x200000)) {
        OSReport("Machine check was not DMA/locked cache related\n");
        OSDumpContext((void *)v1);
        PPCHalt();
    }
    OSReport("DMAErrorHandler(): An error occurred while processing DMA.\n");
    OSReport("The following errors have been detected and cleared :\n");
    if (t1 & 0x800000) {
        OSReport("\t- Requested a locked cache tag that was already in the cache\n");
    }
    if (t1 & 0x400000) {
        OSReport("\t- DMA attempted to access normal cache\n");
    }
    if (t1 & 0x200000) {
        OSReport("\t- DMA missed in data cache\n");
    }
    if (t1 & 0x100000) {
        OSReport("\t- DMA queue overflowed\n");
    }
    PPCMthid2(t1);
}
#endif

// 0x8031E320, size 0x138, TODO: __OSCacheInit
