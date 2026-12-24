// PPCArch.c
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

// Functions and globals defined in other units, or later in this one
void OSReport(const char *, ...);
int PPCMfhid0(void);
void PPCMthid0(int a0);

// 0x802CC0C8, size 0x8
asm int PPCMfmsr(void) {
    nofralloc
    mfmsr r3
    blr
}

// 0x802CC0D0, size 0x8
asm void PPCMtmsr(void) {
    nofralloc
    mtmsr r3
    blr
}

// 0x802CC0D8, size 0x8
asm int PPCMfhid0(void) {
    nofralloc
    mfspr r3, 1008
    blr
}

// 0x802CC0E0, size 0x8
asm void PPCMthid0(int a0) {
    nofralloc
    mtspr 1008, r3
    blr
}

// 0x802CC0E8, size 0x8
asm int PPCMfl2cr(void) {
    nofralloc
    mfspr r3, 1017
    blr
}

// 0x802CC0F0, size 0x8
asm void PPCMtl2cr(int a0) {
    nofralloc
    mtspr 1017, r3
    blr
}

// 0x802CC0F8, size 0x8
asm void PPCMtdec(void) {
    nofralloc
    mtdec r3
    blr
}

// 0x802CC100, size 0x8
asm void PPCSync(void) {
    nofralloc
    sc
    blr
}

// 0x802CC108, size 0x14
asm void PPCHalt(void) {
    nofralloc
    sync
L_802CC10C:
    nop
    li r3, 0x0
    nop
    b L_802CC10C
}

// 0x802CC11C, size 0x8
asm void PPCMtmmcr0(int a0) {
    nofralloc
    mtspr 952, r3
    blr
}

// 0x802CC124, size 0x8
asm void PPCMtmmcr1(int a0) {
    nofralloc
    mtspr 956, r3
    blr
}

// 0x802CC12C, size 0x8
asm void PPCMtpmc1(int a0) {
    nofralloc
    mtspr 953, r3
    blr
}

// 0x802CC134, size 0x8
asm void PPCMtpmc2(int a0) {
    nofralloc
    mtspr 954, r3
    blr
}

// 0x802CC13C, size 0x8
asm void PPCMtpmc3(int a0) {
    nofralloc
    mtspr 957, r3
    blr
}

// 0x802CC144, size 0x8
asm void PPCMtpmc4(int a0) {
    nofralloc
    mtspr 958, r3
    blr
}

// 0x802CC14C, size 0x20
asm int PPCMffpscr(void) {
    nofralloc
    stwu r1, -0x20(r1)
    stfd f31, 0x18(r1)
    mffs f31
    stfd f31, 0x8(r1)
    lfd f31, 0x18(r1)
    lwz r3, 0xc(r1)
    addi r1, r1, 0x20
    blr
}

// 0x802CC16C, size 0x28
asm void PPCMtfpscr(int a0) {
    nofralloc
    stwu r1, -0x20(r1)
    stfd f31, 0x18(r1)
    li r4, 0x0
    stw r3, 0xc(r1)
    stw r4, 0x8(r1)
    lfd f31, 0x8(r1)
    mtfsf 255, f31
    lfd f31, 0x18(r1)
    addi r1, r1, 0x20
    blr
}

// 0x802CC194, size 0x8
asm int PPCMfhid2(void) {
    nofralloc
    mfspr r3, 920
    blr
}

// 0x802CC19C, size 0x8
asm void PPCMthid2(int a0) {
    nofralloc
    mtspr 920, r3
    blr
}

// 0x802CC1A4, size 0xC
asm int PPCMfwpar(void) {
    nofralloc
    sync
    mfspr r3, 921
    blr
}

// 0x802CC1B0, size 0x8
asm void PPCMtwpar(int a0) {
    nofralloc
    mtspr 921, r3
    blr
}

// 0x802CC1B8, size 0x28
void PPCDisableSpeculation(void) {
    PPCMthid0(PPCMfhid0() | 512);
}

// 0x802CC1E0, size 0x8
asm void PPCSetFpNonIEEEMode(void) {
    nofralloc
    mtfsb1 29
    blr
}

// 0x802CC1E8, size 0x50
void PPCMthid4(register u32 hid4) {
    if (hid4 & 0x80000000) {
        asm { mtspr 1011, hid4 }
    } else {
        OSReport("H4A should not be cleared because of Broadway errata.\n");
        hid4 |= 0x80000000;
        asm { mtspr 1011, hid4 }
    }
}
