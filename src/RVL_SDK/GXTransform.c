// GXTransform.c
// Functions are listed in the order of the original object.

#define GX32(o) (*(unsigned int *)(__GXData + (o)))
#define GXF(o) (*(float *)(__GXData + (o)))
#define FIFO8 (*(volatile unsigned char *)0xcc008000)
#define FIFO32 (*(volatile unsigned int *)0xcc008000)
#define FIFOF (*(volatile float *)0xcc008000)
#define BPREG(v) { FIFO8 = 0x61; FIFO32 = (v); }
#define XFREG(a) { FIFO8 = 0x10; FIFO32 = (a); }
#define FSET(r, v, sh, mb, me) (r) = __rlwimi((r), (v), (sh), (mb), (me))
#define BPSENT *(unsigned short *)(__GXData + 2) = 0
#define DIRTY(v) GX32(0x5fc) |= (v)

// Functions and globals defined in other units, or later in this one
extern unsigned char *const __GXData;

// 0x8030D6C8, size 0x44
static inline void WriteProjPS(const register float *src, register volatile void *dst) {
    register float a, b, c;
    asm volatile {
        psq_l a, 0x0(src), 0, 0
        psq_l b, 0x8(src), 0, 0
        psq_l c, 0x10(src), 0, 0
        psq_st a, 0(dst), 0, 0
        psq_st b, 0(dst), 0, 0
        psq_st c, 0(dst), 0, 0
    }
}
void __GXSetProjection() {
    int d__ __attribute__((aligned(16))); (void)d__;
    XFREG(0x61020);
    WriteProjPS((float *)(__GXData + 0x52c), (volatile void *)0xcc008000);
    FIFO32 = GX32(0x528);
}

// 0x8030D70C, size 0x64
#define __GXData ((int)__GXData)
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
#undef __GXData

// 0x8030D770, size 0x4C
static inline void Copy6Floats(const register float *src, register float *dst) {
    register float a, b, c;
    asm volatile {
        psq_l a, 0x0(src), 0, 0
        psq_l b, 0x8(src), 0, 0
        psq_l c, 0x10(src), 0, 0
        psq_st a, 0x0(dst), 0, 0
        psq_st b, 0x8(dst), 0, 0
        psq_st c, 0x10(dst), 0, 0
    }
}
void GXSetProjectionv(const float *ptr) {
    int d__ __attribute__((aligned(16))); (void)d__;
    GX32(0x528) = (ptr[0] == 0.0f) ? 0 : 1;
    Copy6Floats(&ptr[1], (float *)(__GXData + 0x52c));
    DIRTY(0x8000000);
}

// 0x8030D7BC, size 0x50
static inline void WriteMTXPS4x3(const register void *src, register volatile void *dst) {
    register float a, b, c, d, e, f;
    asm volatile {
        psq_l a, 0x0(src), 0, 0
        psq_l b, 0x8(src), 0, 0
        psq_l c, 0x10(src), 0, 0
        psq_l d, 0x18(src), 0, 0
        psq_l e, 0x20(src), 0, 0
        psq_l f, 0x28(src), 0, 0
        psq_st a, 0(dst), 0, 0
        psq_st b, 0(dst), 0, 0
        psq_st c, 0(dst), 0, 0
        psq_st d, 0(dst), 0, 0
        psq_st e, 0(dst), 0, 0
        psq_st f, 0(dst), 0, 0
    }
}
void GXLoadPosMtxImm(const void *mtx, unsigned int id) {
    int d__ __attribute__((aligned(16))); (void)d__;
    unsigned int addr = id * 4;
    XFREG(addr | 0xb0000);
    WriteMTXPS4x3(mtx, (volatile void *)0xcc008000);
}

// 0x8030D80C, size 0x58
static inline void WriteMTXPS3x3from3x4(const register void *src, register volatile void *dst) {
    register float a, b, c, d, e, f;
    asm volatile {
        psq_l a, 0x0(src), 0, 0
        lfs b, 0x8(src)
        psq_l c, 0x10(src), 0, 0
        lfs d, 0x18(src)
        psq_l e, 0x20(src), 0, 0
        lfs f, 0x28(src)
        psq_st a, 0(dst), 0, 0
        stfs b, 0(dst)
        psq_st c, 0(dst), 0, 0
        stfs d, 0(dst)
        psq_st e, 0(dst), 0, 0
        stfs f, 0(dst)
    }
}
void GXLoadNrmMtxImm(const void *mtx, unsigned int id) {
    int d__ __attribute__((aligned(16))); (void)d__;
    unsigned int addr = id * 3 + 0x400;
    XFREG(addr | 0x80000);
    WriteMTXPS3x3from3x4(mtx, (volatile void *)0xcc008000);
}

// 0x8030D864, size 0x20
void GXSetCurrentMtx(unsigned int id) {
    FSET(GX32(0x80), id, 0, 26, 31);
    DIRTY(0x4000000);
}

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

// 0x8030D938, size 0x90
#pragma fp_contract off
void __GXSetViewport() {
    float sx, sy, sz, ox, oy, oz, zmin, zmax;
    sx = GXF(0x54c) / 2.0f;
    sy = -GXF(0x550) / 2.0f;
    ox = GXF(0x544) + GXF(0x54c) / 2.0f + 342.0f;
    oy = GXF(0x548) + GXF(0x550) / 2.0f + 342.0f;
    zmin = GXF(0x554) * GXF(0x560);
    zmax = GXF(0x558) * GXF(0x560);
    sz = zmax - zmin;
    oz = zmax + GXF(0x55c);
    XFREG(0x5101a);
    FIFOF = sx;
    FIFOF = sy;
    FIFOF = sz;
    FIFOF = ox;
    FIFOF = oy;
    FIFOF = oz;
}
#pragma fp_contract reset

// 0x8030D9C8, size 0x3C
#define __GXData ((int)__GXData)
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
#undef __GXData

// 0x8030DA04, size 0x2C
#define __GXData ((int)__GXData)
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
#undef __GXData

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
#define __GXData ((int)__GXData)
void GXSetZScaleOffset(float a0, float a1) {
    *(float *)((char *)__GXData + 0x55c) = a1 * 16777215.0f;
    *(float *)((char *)__GXData + 0x560) = (float)(a0 * 16777215.0f) + 1.0f;
    *(int *)((char *)__GXData + 0x5fc) |= 0x10000000;
}
#undef __GXData

// 0x8030DA80, size 0x68
void GXSetScissor(unsigned int left, unsigned int top, unsigned int wd, unsigned int ht) {
    unsigned int tp = top + 342;
    unsigned int lf = left + 342;
    unsigned int bm = tp + ht - 1;
    unsigned int rt = lf + wd - 1;
    FSET(GX32(0x148), tp, 0, 21, 31);
    FSET(GX32(0x148), lf, 12, 9, 19);
    FSET(GX32(0x14c), bm, 0, 21, 31);
    FSET(GX32(0x14c), rt, 12, 9, 19);
    BPREG(GX32(0x148));
    BPREG(GX32(0x14c));
    BPSENT;
}

// 0x8030DAE8, size 0x3C
void GXSetScissorBoxOffset(int x, int y) {
    unsigned int reg = 0;
    unsigned int hx = (unsigned int)(x + 342);
    unsigned int hy = (unsigned int)(y + 342);
    FSET(reg, hx, 31, 22, 31);
    FSET(reg, hy, 9, 12, 21);
    FSET(reg, 0x59, 24, 0, 7);
    BPREG(reg);
    BPSENT;
}

// 0x8030DB24, size 0x28
#define __GXData ((int)__GXData)
void GXSetClipMode(int a0) {
    *(volatile unsigned char *)0xcc008000 = 16;
    int t1 = __GXData;
    *(volatile int *)0xcc008000 = 4101;
    *(volatile int *)0xcc008000 = a0;
    *(unsigned short *)((char *)t1 + 0x2) = 1;
}
#undef __GXData

// 0x8030DB4C, size 0x88
#define __GXData ((int)__GXData)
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
#undef __GXData
