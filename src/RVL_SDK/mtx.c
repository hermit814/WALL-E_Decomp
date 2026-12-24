// mtx.c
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
typedef f32 Mtx[3][4];

// Functions and globals defined in other units, or later in this one
double cos(double);
double sin(double);
void PSMTXRotTrig(register Mtx m, register char axis, register f32 sinA, register f32 cosA);
extern int Unit01;

// 0x80317E04, size 0x2C
void PSMTXIdentity(register Mtx m) {
    register f32 zero_c = 0.0F;
    register f32 one_c = 1.0F;
    register f32 c_01;
    register f32 c_10;
    asm {
        psq_st zero_c, 8(m), 0, 0
        ps_merge01 c_01, zero_c, one_c
        psq_st zero_c, 24(m), 0, 0
        ps_merge10 c_10, one_c, zero_c
        psq_st zero_c, 32(m), 0, 0
        psq_st c_01, 16(m), 0, 0
        psq_st c_10, 0(m), 0, 0
        psq_st c_10, 40(m), 0, 0
    }
}

// 0x80317E30, size 0x34
asm void PSMTXCopy(void *a0, void *a1) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    psq_st f0, 0x0(r4), 0, 0
    psq_l f1, 0x8(r3), 0, 0
    psq_st f1, 0x8(r4), 0, 0
    psq_l f2, 0x10(r3), 0, 0
    psq_st f2, 0x10(r4), 0, 0
    psq_l f3, 0x18(r3), 0, 0
    psq_st f3, 0x18(r4), 0, 0
    psq_l f4, 0x20(r3), 0, 0
    psq_st f4, 0x20(r4), 0, 0
    psq_l f5, 0x28(r3), 0, 0
    psq_st f5, 0x28(r4), 0, 0
    blr
}

// 0x80317E64, size 0xCC
asm void PSMTXConcat(void *a0, void *a1, void *a2) {
    nofralloc
    stwu r1, -0x40(r1)
    psq_l f0, 0x0(r3), 0, 0
    stfd f14, 0x8(r1)
    psq_l f6, 0x0(r4), 0, 0
    lis r6, Unit01@ha
    psq_l f7, 0x8(r4), 0, 0
    stfd f15, 0x10(r1)
    addi r6, r6, Unit01@l
    stfd f31, 0x28(r1)
    psq_l f8, 0x10(r4), 0, 0
    ps_muls0 f12, f6, f0
    psq_l f2, 0x10(r3), 0, 0
    ps_muls0 f13, f7, f0
    psq_l f31, 0x0(r6), 0, 0
    ps_muls0 f14, f6, f2
    psq_l f9, 0x18(r4), 0, 0
    ps_muls0 f15, f7, f2
    psq_l f1, 0x8(r3), 0, 0
    ps_madds1 f12, f8, f0, f12
    psq_l f3, 0x18(r3), 0, 0
    ps_madds1 f14, f8, f2, f14
    psq_l f10, 0x20(r4), 0, 0
    ps_madds1 f13, f9, f0, f13
    psq_l f11, 0x28(r4), 0, 0
    ps_madds1 f15, f9, f2, f15
    psq_l f4, 0x20(r3), 0, 0
    psq_l f5, 0x28(r3), 0, 0
    ps_madds0 f12, f10, f1, f12
    ps_madds0 f13, f11, f1, f13
    ps_madds0 f14, f10, f3, f14
    ps_madds0 f15, f11, f3, f15
    psq_st f12, 0x0(r5), 0, 0
    ps_muls0 f2, f6, f4
    ps_madds1 f13, f31, f1, f13
    ps_muls0 f0, f7, f4
    psq_st f14, 0x10(r5), 0, 0
    ps_madds1 f15, f31, f3, f15
    psq_st f13, 0x8(r5), 0, 0
    ps_madds1 f2, f8, f4, f2
    ps_madds1 f0, f9, f4, f0
    ps_madds0 f2, f10, f5, f2
    lfd f14, 0x8(r1)
    psq_st f15, 0x18(r5), 0, 0
    ps_madds0 f0, f11, f5, f0
    psq_st f2, 0x20(r5), 0, 0
    ps_madds1 f0, f31, f5, f0
    lfd f15, 0x10(r1)
    psq_st f0, 0x28(r5), 0, 0
    lfd f31, 0x28(r1)
    addi r1, r1, 0x40
    blr
}

// 0x80317F30, size 0xF8
asm int PSMTXInverse(int a0, int a1) {
    nofralloc
    psq_l f0, 0x0(r3), 1, 0
    psq_l f1, 0x4(r3), 0, 0
    psq_l f2, 0x10(r3), 1, 0
    ps_merge10 f6, f1, f0
    psq_l f3, 0x14(r3), 0, 0
    psq_l f4, 0x20(r3), 1, 0
    ps_merge10 f7, f3, f2
    psq_l f5, 0x24(r3), 0, 0
    ps_mul f11, f3, f6
    ps_mul f13, f5, f7
    ps_merge10 f8, f5, f4
    ps_msub f11, f1, f7, f11
    ps_mul f12, f1, f8
    ps_msub f13, f3, f8, f13
    ps_mul f10, f3, f4
    ps_msub f12, f5, f6, f12
    ps_mul f9, f0, f5
    ps_mul f8, f1, f2
    ps_sub f6, f6, f6
    ps_msub f10, f2, f5, f10
    ps_mul f7, f0, f13
    ps_msub f9, f1, f4, f9
    ps_madd f7, f2, f12, f7
    ps_msub f8, f0, f3, f8
    ps_madd f7, f4, f11, f7
    ps_cmpo0 cr0, f7, f6
    bne L_80317FA4
    li r3, 0x0
    blr
L_80317FA4:
    fres f0, f7
    ps_add f6, f0, f0
    ps_mul f5, f0, f0
    ps_nmsub f0, f7, f5, f6
    lfs f1, 0xc(r3)
    ps_muls0 f13, f13, f0
    lfs f2, 0x1c(r3)
    ps_muls0 f12, f12, f0
    lfs f3, 0x2c(r3)
    ps_muls0 f11, f11, f0
    ps_merge00 f5, f13, f12
    ps_muls0 f10, f10, f0
    ps_merge11 f4, f13, f12
    ps_muls0 f9, f9, f0
    psq_st f5, 0x0(r4), 0, 0
    ps_mul f6, f13, f1
    psq_st f4, 0x10(r4), 0, 0
    ps_muls0 f8, f8, f0
    ps_madd f6, f12, f2, f6
    psq_st f10, 0x20(r4), 1, 0
    ps_nmadd f6, f11, f3, f6
    psq_st f9, 0x24(r4), 1, 0
    ps_mul f7, f10, f1
    ps_merge00 f5, f11, f6
    psq_st f8, 0x28(r4), 1, 0
    ps_merge11 f4, f11, f6
    psq_st f5, 0x8(r4), 0, 0
    ps_madd f7, f9, f2, f7
    psq_st f4, 0x18(r4), 0, 0
    ps_nmadd f7, f8, f3, f7
    li r3, 0x1
    psq_st f7, 0x2c(r4), 1, 0
    blr
}

// 0x80318028, size 0xC8
asm unsigned long PSMTXInvXpose(const void *a0, void *a1) {
    nofralloc
    psq_l f0, 0x0(r3), 1, 0
    psq_l f1, 0x4(r3), 0, 0
    psq_l f2, 0x10(r3), 1, 0
    ps_merge10 f6, f1, f0
    psq_l f3, 0x14(r3), 0, 0
    psq_l f4, 0x20(r3), 1, 0
    ps_merge10 f7, f3, f2
    psq_l f5, 0x24(r3), 0, 0
    ps_mul f11, f3, f6
    ps_merge10 f8, f5, f4
    ps_mul f13, f5, f7
    ps_msub f11, f1, f7, f11
    ps_mul f12, f1, f8
    ps_msub f13, f3, f8, f13
    ps_msub f12, f5, f6, f12
    ps_mul f10, f3, f4
    ps_mul f9, f0, f5
    ps_mul f8, f1, f2
    ps_msub f10, f2, f5, f10
    ps_msub f9, f1, f4, f9
    ps_msub f8, f0, f3, f8
    ps_mul f7, f0, f13
    ps_sub f1, f1, f1
    ps_madd f7, f2, f12, f7
    ps_madd f7, f4, f11, f7
    ps_cmpo0 cr0, f7, f1
    bne L_8031809C
    li r3, 0x0
    blr
L_8031809C:
    fres f0, f7
    psq_st f1, 0xc(r4), 1, 0
    ps_add f6, f0, f0
    ps_mul f5, f0, f0
    psq_st f1, 0x1c(r4), 1, 0
    ps_nmsub f0, f7, f5, f6
    psq_st f1, 0x2c(r4), 1, 0
    ps_muls0 f13, f13, f0
    ps_muls0 f12, f12, f0
    ps_muls0 f11, f11, f0
    psq_st f13, 0x0(r4), 0, 0
    psq_st f12, 0x10(r4), 0, 0
    ps_muls0 f10, f10, f0
    ps_muls0 f9, f9, f0
    psq_st f11, 0x20(r4), 0, 0
    psq_st f10, 0x8(r4), 1, 0
    ps_muls0 f8, f8, f0
    li r3, 0x1
    psq_st f9, 0x18(r4), 1, 0
    psq_st f8, 0x28(r4), 1, 0
    blr
}

// 0x803180F0, size 0x7C
#define PSMTXRotTrig ((void (*)(void *, int, float, float))PSMTXRotTrig)
void PSMTXRotRad(int a0, int a1, float a2) {
    float t1 = (float)sin(a2);
    PSMTXRotTrig((void *)a0, (signed char)a1, t1, (float)cos(a2));
}
#undef PSMTXRotTrig

// 0x8031816C, size 0xB0
void PSMTXRotTrig(register Mtx m, register char axis, register f32 sinA, register f32 cosA) {
    register f32 fc0;
    register f32 fc1;
    register f32 nsinA;
    register f32 fw0;
    register f32 fw1;
    register f32 fw2;
    register f32 fw3;
    asm {
        frsp sinA, sinA
        frsp cosA, cosA
    }
    fc0 = 0.0F;
    fc1 = 1.0F;
    asm {
        ori r0, axis, 0x20
        ps_neg nsinA, sinA
        cmplwi r0, 0x78
        beq _case_x
        cmplwi r0, 0x79
        beq _case_y
        cmplwi r0, 0x7a
        beq _case_z
        b _end
    _case_x:
        psq_st fc1, 0(m), 1, 0
        psq_st fc0, 4(m), 0, 0
        ps_merge00 fw0, sinA, cosA
        psq_st fc0, 12(m), 0, 0
        ps_merge00 fw1, cosA, nsinA
        psq_st fc0, 28(m), 0, 0
        psq_st fc0, 44(m), 1, 0
        psq_st fw0, 36(m), 0, 0
        psq_st fw1, 20(m), 0, 0
        b _end
    _case_y:
        ps_merge00 fw0, cosA, fc0
        ps_merge00 fw1, fc0, fc1
        psq_st fc0, 24(m), 0, 0
        psq_st fw0, 0(m), 0, 0
        ps_merge00 fw2, nsinA, fc0
        ps_merge00 fw3, sinA, fc0
        psq_st fw0, 40(m), 0, 0
        psq_st fw1, 16(m), 0, 0
        psq_st fw3, 8(m), 0, 0
        psq_st fw2, 32(m), 0, 0
        b _end
    _case_z:
        psq_st fc0, 8(m), 0, 0
        ps_merge00 fw0, sinA, cosA
        ps_merge00 fw2, cosA, nsinA
        psq_st fc0, 24(m), 0, 0
        psq_st fc0, 32(m), 0, 0
        ps_merge00 fw1, fc1, fc0
        psq_st fw0, 16(m), 0, 0
        psq_st fw2, 0(m), 0, 0
        psq_st fw1, 40(m), 0, 0
    _end:
    }
}

// 0x8031821C, size 0x34
void PSMTXTrans(register Mtx m, register f32 xT, register f32 yT, register f32 zT) {
    register f32 c0 = 0.0F;
    register f32 c1 = 1.0F;
    asm {
        stfs xT, 12(m)
        stfs yT, 28(m)
        psq_st c0, 4(m), 0, 0
        psq_st c0, 32(m), 0, 0
        stfs c0, 16(m)
        stfs c1, 20(m)
        stfs c0, 24(m)
        stfs c1, 40(m)
        stfs zT, 44(m)
        stfs c1, 0(m)
    }
}

// 0x80318250, size 0x4C
asm float PSMTXTransApply(void *a0, void *a1, float a2, float a3, float a4) {
    nofralloc
    psq_l f4, 0x0(r3), 0, 0
    frsp f1, f1
    psq_l f5, 0x8(r3), 0, 0
    frsp f2, f2
    psq_l f7, 0x18(r3), 0, 0
    frsp f3, f3
    psq_l f8, 0x28(r3), 0, 0
    psq_st f4, 0x0(r4), 0, 0
    ps_sum1 f5, f1, f5, f5
    psq_l f6, 0x10(r3), 0, 0
    psq_st f5, 0x8(r4), 0, 0
    ps_sum1 f7, f2, f7, f7
    psq_l f9, 0x20(r3), 0, 0
    psq_st f6, 0x10(r4), 0, 0
    ps_sum1 f8, f3, f8, f8
    psq_st f7, 0x18(r4), 0, 0
    psq_st f9, 0x20(r4), 0, 0
    psq_st f8, 0x28(r4), 0, 0
    blr
}

// 0x8031829C, size 0x28
void PSMTXScale(register Mtx m, register f32 xS, register f32 yS, register f32 zS) {
    register f32 c0 = 0.0F;
    asm {
        stfs xS, 0(m)
        psq_st c0, 4(m), 0, 0
        psq_st c0, 12(m), 0, 0
        stfs yS, 20(m)
        psq_st c0, 24(m), 0, 0
        psq_st c0, 32(m), 0, 0
        stfs zS, 40(m)
        stfs c0, 44(m)
    }
}
