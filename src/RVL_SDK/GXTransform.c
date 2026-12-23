// GXTransform.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern const int __GXData;

#ifdef NON_MATCHING
// 0x8030D6C8, size 0x44. Compiles, but does not match the original code.
void __GXSetProjection(void) {
    *(volatile unsigned char *)0xcc008000 = 16;
    *(volatile int *)0xcc008000 = 0x61020;
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)((char *)__GXData + 0x52c);
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)((char *)__GXData + 0x534);
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)((char *)__GXData + 0x53c);
    *(volatile int *)0xcc008000 = *(int *)((char *)__GXData + 0x528);
}
#endif

// 0x8030D70C, size 0x64
void GXSetProjection(const void *a0, int a1) {
    *(int *)((char *)__GXData + 0x528) = a1;
    *(float *)((char *)__GXData + 0x52c) = *(float *)a0;
    *(float *)((char *)__GXData + 0x534) = *(float *)((char *)a0 + 0x14);
    *(float *)((char *)__GXData + 0x53c) = *(float *)((char *)a0 + 0x28);
    *(float *)((char *)__GXData + 0x540) = *(float *)((char *)a0 + 0x2c);
    if (a1 == 1) {
        *(float *)((char *)__GXData + 0x530) = *(float *)((char *)a0 + 0xc);
        *(float *)((char *)__GXData + 0x538) = *(float *)((char *)a0 + 0x1c);
    } else {
        *(float *)((char *)__GXData + 0x530) = *(float *)((char *)a0 + 0x8);
        *(float *)((char *)__GXData + 0x538) = *(float *)((char *)a0 + 0x18);
    }
    *(int *)((char *)__GXData + 0x5fc) |= 0x8000000;
}

#ifdef NON_MATCHING
// 0x8030D770, size 0x4C. Compiles, but does not match the original code.
void GXSetProjectionv(void *a0) {
    int v1;
    if (0.0f == *(float *)a0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    *(int *)((char *)__GXData + 0x528) = v1;
    *(__vec2x32float__ *)((char *)__GXData + 0x52c) = *(__vec2x32float__ *)((char *)a0 + 0x4);
    *(__vec2x32float__ *)((char *)__GXData + 0x534) = *(__vec2x32float__ *)((char *)a0 + 0xc);
    *(__vec2x32float__ *)((char *)__GXData + 0x53c) = *(__vec2x32float__ *)((char *)a0 + 0x14);
    *(int *)((char *)__GXData + 0x5fc) |= 0x8000000;
}
#endif

#ifdef NON_MATCHING
// 0x8030D7BC, size 0x50. Compiles, but does not match the original code.
void GXLoadPosMtxImm(const void *a0, unsigned long a1) {
    *(volatile unsigned char *)0xcc008000 = 16;
    *(volatile int *)0xcc008000 = (a1 << 2) | 0xb0000;
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)a0;
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)((char *)a0 + 0x8);
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)((char *)a0 + 0x10);
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)((char *)a0 + 0x18);
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)((char *)a0 + 0x20);
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)((char *)a0 + 0x28);
}
#endif

#ifdef NON_MATCHING
// 0x8030D80C, size 0x58. Compiles, but does not match the original code.
void GXLoadNrmMtxImm(const void *a0, unsigned long a1) {
    *(volatile unsigned char *)0xcc008000 = 16;
    *(volatile int *)0xcc008000 = ((a1 << 2) - a1 + 1024) | 0x80000;
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)a0;
    *(volatile float *)0xcc008000 = *(float *)((char *)a0 + 0x8);
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)((char *)a0 + 0x10);
    *(volatile float *)0xcc008000 = *(float *)((char *)a0 + 0x18);
    *(volatile __vec2x32float__ *)0xcc008000 = *(__vec2x32float__ *)((char *)a0 + 0x20);
    *(volatile float *)0xcc008000 = *(float *)((char *)a0 + 0x28);
}
#endif

#ifdef NON_MATCHING
// 0x8030D864, size 0x20. Compiles, but does not match the original code.
void GXSetCurrentMtx(unsigned long a0) {
    int t1 = __GXData;
    *(int *)((char *)t1 + 0x80) = (*(int *)((char *)t1 + 0x80) & 0xffffffc0) | ((a0 & 0x3f));
    *(int *)((char *)t1 + 0x5fc) = *(int *)((char *)t1 + 0x5fc) | 0x4000000;
}
#endif

// 0x8030D884, size 0xB4
asm void GXLoadTexMtxImm(const void *a0, unsigned long a1, int a2) {
    nofralloc
    cmplwi r4, 0x40
    blt L_8030D89C
    subi r0, r4, 0x40
    slwi r4, r0, 2
    addi r7, r4, 0x500
    b L_8030D8A0
L_8030D89C:
    slwi r7, r4, 2
L_8030D8A0:
    cmpwi r5, 0x1
    bne L_8030D8B0
    li r4, 0x8
    b L_8030D8B4
L_8030D8B0:
    li r4, 0xc
L_8030D8B4:
    subi r6, r4, 0x1
    lis r4, 0xcc01
    li r0, 0x10
    cmpwi r5, 0x0
    slwi r5, r6, 16
    stb r0, -0x8000(r4)
    or r0, r7, r5
    stw r0, -0x8000(r4)
    bne L_8030D910
    addi r4, r4, -0x8000
    psq_l f5, 0x0(r3), 0, 0
    psq_l f4, 0x8(r3), 0, 0
    psq_l f3, 0x10(r3), 0, 0
    psq_l f2, 0x18(r3), 0, 0
    psq_l f1, 0x20(r3), 0, 0
    psq_l f0, 0x28(r3), 0, 0
    psq_st f5, 0x0(r4), 0, 0
    psq_st f4, 0x0(r4), 0, 0
    psq_st f3, 0x0(r4), 0, 0
    psq_st f2, 0x0(r4), 0, 0
    psq_st f1, 0x0(r4), 0, 0
    psq_st f0, 0x0(r4), 0, 0
    blr
L_8030D910:
    addi r4, r4, -0x8000
    psq_l f3, 0x0(r3), 0, 0
    psq_l f2, 0x8(r3), 0, 0
    psq_l f1, 0x10(r3), 0, 0
    psq_l f0, 0x18(r3), 0, 0
    psq_st f3, 0x0(r4), 0, 0
    psq_st f2, 0x0(r4), 0, 0
    psq_st f1, 0x0(r4), 0, 0
    psq_st f0, 0x0(r4), 0, 0
    blr
}

#ifdef NON_MATCHING
// 0x8030D938, size 0x90. Compiles, but does not match the original code.
void __GXSetViewport(void) {
    float t1 = *(float *)((char *)__GXData + 0x54c) * 0.5f;
    float t2 = *(float *)((char *)__GXData + 0x548);
    float t3 = *(float *)((char *)__GXData + 0x550) * 0.5f;
    float t4 = -(*(float *)((char *)__GXData + 0x550)) * 0.5f;
    float t5 = *(float *)((char *)__GXData + 0x544) + t1;
    float t6 = *(float *)((char *)__GXData + 0x55c);
    float t7 = *(float *)((char *)__GXData + 0x554) * *(float *)((char *)__GXData + 0x560);
    float t8 = *(float *)((char *)__GXData + 0x558) * *(float *)((char *)__GXData + 0x560);
    *(volatile unsigned char *)0xcc008000 = 16;
    float t9 = t2 + t3;
    *(volatile int *)0xcc008000 = 0x5101a;
    float t10 = t8 - t7;
    *(volatile float *)0xcc008000 = t1;
    float t11 = 342.0f + t5;
    float t12 = 342.0f + t9;
    *(volatile float *)0xcc008000 = t4;
    float t13 = t8 + t6;
    *(volatile float *)0xcc008000 = t10;
    *(volatile float *)0xcc008000 = t11;
    *(volatile float *)0xcc008000 = t12;
    *(volatile float *)0xcc008000 = t13;
}
#endif

// 0x8030D9C8, size 0x3C
void GXSetViewportJitter(float a0, float a1, float a2, float a3, float a4, float a5, unsigned long a6) {
    if (!(int)a6) {
        a1 = a1 - 0.5f;
    }
    int t1 = __GXData;
    *(float *)((char *)t1 + 0x544) = a0;
    *(float *)((char *)t1 + 0x548) = a1;
    *(float *)((char *)t1 + 0x54c) = a2;
    *(float *)((char *)t1 + 0x550) = a3;
    *(float *)((char *)t1 + 0x554) = a4;
    *(float *)((char *)t1 + 0x558) = a5;
    *(int *)((char *)t1 + 0x5fc) = *(int *)((char *)t1 + 0x5fc) | 0x10000000;
}

// 0x8030DA04, size 0x2C
void GXSetViewport(float a0, float a1, float a2, float a3, float a4, float a5) {
    int t1 = __GXData;
    *(float *)((char *)t1 + 0x544) = a0;
    *(float *)((char *)t1 + 0x548) = a1;
    *(float *)((char *)t1 + 0x54c) = a2;
    *(float *)((char *)t1 + 0x550) = a3;
    *(float *)((char *)t1 + 0x554) = a4;
    *(float *)((char *)t1 + 0x558) = a5;
    *(int *)((char *)t1 + 0x5fc) = *(int *)((char *)t1 + 0x5fc) | 0x10000000;
}

// 0x8030DA30, size 0x20
asm void GXGetViewportv(void *a0) {
    nofralloc
    lwz r4, __GXData
    psq_l f2, 0x544(r4), 0, 0
    psq_l f1, 0x54c(r4), 0, 0
    psq_l f0, 0x554(r4), 0, 0
    psq_st f2, 0x0(r3), 0, 0
    psq_st f1, 0x8(r3), 0, 0
    psq_st f0, 0x10(r3), 0, 0
    blr
}

// 0x8030DA50, size 0x30
void GXSetZScaleOffset(float a0, float a1) {
    *(float *)((char *)__GXData + 0x55c) = a1 * 16777215.0f;
    *(float *)((char *)__GXData + 0x560) = (float)(a0 * 16777215.0f) + 1.0f;
    *(int *)((char *)__GXData + 0x5fc) |= 0x10000000;
}

#ifdef NON_MATCHING
// 0x8030DA80, size 0x68. Compiles, but does not match the original code.
void GXSetScissor(unsigned long a0, unsigned long a1, unsigned long a2, unsigned long a3) {
    int t1 = __GXData;
    int t2 = a1 + 342;
    int t3 = a0 + 342;
    *(int *)((char *)t1 + 0x148) = (((*(int *)((char *)t1 + 0x148) & 0xfffff800) | ((t2 & 0x7ff))) & 0xff800fff) | ((t3 & 0x7ff) << 12);
    *(int *)((char *)t1 + 0x14c) = (((*(int *)((char *)t1 + 0x14c) & 0xfffff800) | (((t2 + a3 - 1) & 0x7ff))) & 0xff800fff) | (((t3 + a2 - 1) & 0x7ff) << 12);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)t1 + 0x148);
    *(volatile unsigned char *)0xcc008000 = 97;
    *(volatile int *)0xcc008000 = *(int *)((char *)t1 + 0x14c);
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8030DAE8, size 0x3C. Compiles, but does not match the original code.
void GXSetScissorBoxOffset(int a0, int a1) {
    *(volatile unsigned char *)0xcc008000 = 97;
    int t1 = __GXData;
    *(volatile int *)0xcc008000 = (((((a1 + 342) << 9) & 0xffc00) | (__rlwimi(0, a0 + 342, 31, 22, 31) & 0xfff003ff)) & 0xffffff) | ((89 & 0xff) << 24);
    *(unsigned short *)((char *)t1 + 0x2) = 0;
}
#endif

// 0x8030DB24, size 0x28
void GXSetClipMode(int a0) {
    *(volatile unsigned char *)0xcc008000 = 16;
    int t1 = __GXData;
    *(volatile int *)0xcc008000 = 4101;
    *(volatile int *)0xcc008000 = a0;
    *(unsigned short *)((char *)t1 + 0x2) = 1;
}

// 0x8030DB4C, size 0x88
void __GXSetMatrixIndex(int a0) {
    int v1;
    if (a0 < 5) {
        *(volatile unsigned char *)0xcc008000 = 8;
        int t1 = __GXData;
        *(volatile unsigned char *)0xcc008000 = 48;
        *(volatile int *)0xcc008000 = *(int *)((char *)t1 + 0x80);
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4120;
        *(volatile int *)0xcc008000 = *(int *)((char *)t1 + 0x80);
        v1 = t1;
    } else {
        *(volatile unsigned char *)0xcc008000 = 8;
        int t2 = __GXData;
        *(volatile unsigned char *)0xcc008000 = 64;
        *(volatile int *)0xcc008000 = *(int *)((char *)t2 + 0x84);
        *(volatile unsigned char *)0xcc008000 = 16;
        *(volatile int *)0xcc008000 = 4121;
        *(volatile int *)0xcc008000 = *(int *)((char *)t2 + 0x84);
        v1 = t2;
    }
    *(unsigned short *)((char *)v1 + 0x2) = 1;
}
