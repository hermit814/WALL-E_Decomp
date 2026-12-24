// hkpGskManifoldUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpGskManifoldUtil_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 0.0f; *f = 1.0f; *f = 0.5f; *d = 0.0; *f = 3.40282e+38f; *f = 1.05f; *f = 526.0f;
    *f = 0.030461745f; *f = 1e-09f;
}
extern const unsigned char pool_0034[4]; const unsigned char pool_0034[4] = { 0, 0, 0, 5 };
extern const unsigned char pool_0038[4]; const unsigned char pool_0038[4] = { 48, 137, 112, 95 };
// Functions and globals defined in other units, or later in this one
typedef struct xS8_0890 { char p0[6]; unsigned short x6; } xS8_0890;
struct VObj_0_5_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, int); };
#ifdef NON_MATCHING
extern "C" void hkGskManifold_garbageCollect__FR14hkpGskManifold(void *a0);
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS32_9bcd { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; } xS32_9bcd;
typedef struct xS8_3e44 { char p0[4]; unsigned char x4; unsigned char x5; char p6[2]; } xS8_3e44;
typedef struct xS8_46f5 { char p0[4]; unsigned char x4; unsigned char x5; unsigned short x6; } xS8_46f5;
typedef struct xS8_d386 { unsigned char x0; unsigned char x1; char p2[2]; unsigned char x4; unsigned char x5; unsigned char x6; unsigned char x7; } xS8_d386;
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x80428284, size 0x1C4, hkGskManifold_garbageCollect. Compiles, but does not match the original code.
extern "C" void hkGskManifold_garbageCollect__FR14hkpGskManifold(void *a0) {
    hkVector4 tmp1;
    hkVector4 tmp2[4];
    int tmp3;
    tmp1.setZero4();
    for (unsigned int v4 = 0; v4 < *(const unsigned char *)((char *)a0 + 0x2); v4++) {
        ((unsigned char *)&tmp1)[*(unsigned char *)((char *)&((xE8 *)a0)[v4] + 0x8) >> 4] = 1;
        ((unsigned char *)&tmp1)[*(unsigned char *)((char *)&((xE8 *)a0)[v4] + 0x9) >> 4] = 1;
        if (((xS8_3e44 *)a0)[v4].x4 + ((xS8_3e44 *)a0)[v4].x5 >= 3) {
            ((unsigned char *)&tmp1)[*(unsigned char *)((char *)&((xE8 *)a0)[v4] + 0xa) >> 4] = 1;
        }
        if (((xS8_3e44 *)a0)[v4].x4 + ((xS8_3e44 *)a0)[v4].x5 == 4) {
            ((unsigned char *)&tmp1)[*(unsigned char *)((char *)&((xE8 *)a0)[v4] + 0xb) >> 4] = 1;
        }
    }
    hkVector4 *v5 = tmp2;
    do {
        v5 = &((hkAt<0x4, hkVector4> *)v5)->m;
    } while (v5 < (hkVector4 *)&tmp3);
    unsigned char t1 = *(unsigned char *)a0;
    unsigned char t2 = *(unsigned char *)((char *)a0 + 0x1);
    unsigned char t3 = *(unsigned char *)((char *)a0 + 0x2);
    int v6 = 0;
    int v7 = 0;
    int v8 = 0;
    int i;
    for (i = 0; i < t1 + t2; i++) {
        ((int *)tmp2)[i] = v8;
        if (((unsigned char *)&tmp1)[i]) {
            *(unsigned short *)((char *)&((xE8 *)((char *)a0 + 0x4))[t3] + v7) = ((unsigned short *)((char *)&((xE8 *)((char *)a0 + 0x4))[t3]))[i];
            v7 += 2;
            v8 += 16;
            v6++;
        }
    }
    unsigned char t4 = *(unsigned char *)a0;
    int t5 = (((int *)tmp2)[t4] >> 4) & 255;
    *(unsigned char *)a0 = t5;
    *(unsigned char *)((char *)a0 + 0x1) = v6 - t5;
    for (unsigned int v9 = 0; v9 < *(unsigned char *)((char *)a0 + 0x2); v9++) {
        *(unsigned char *)((char *)&((xE8 *)a0)[v9] + 0x8) = ((int *)tmp2)[*(unsigned char *)((char *)&((xE8 *)a0)[v9] + 0x8) >> 4];
        *(unsigned char *)((char *)&((xE8 *)a0)[v9] + 0x9) = ((int *)tmp2)[*(unsigned char *)((char *)&((xE8 *)a0)[v9] + 0x9) >> 4];
        *(unsigned char *)((char *)&((xE8 *)a0)[v9] + 0xa) = ((int *)tmp2)[*(unsigned char *)((char *)&((xE8 *)a0)[v9] + 0xa) >> 4];
        *(unsigned char *)((char *)&((xE8 *)a0)[v9] + 0xb) = ((int *)tmp2)[*(unsigned char *)((char *)&((xE8 *)a0)[v9] + 0xb) >> 4];
    }
}
#endif

#ifdef NON_MATCHING
// 0x80428448, size 0x15C. Compiles, but does not match the original code.
extern "C" void hkGskManifold_removePoint(void *a0, int a1) {
    (*(unsigned char *)((char *)a0 + 0x2))--;
    ((xS8_46f5 *)a0)[a1].x4 = ((xS8_46f5 *)a0)[*(unsigned char *)((char *)a0 + 0x2)].x4;
    ((xS8_46f5 *)a0)[a1].x5 = ((xS8_46f5 *)a0)[*(unsigned char *)((char *)a0 + 0x2)].x5;
    ((xS8_46f5 *)a0)[a1].x6 = ((xS8_46f5 *)a0)[*(unsigned char *)((char *)a0 + 0x2)].x6;
    *(int *)((char *)&((xE8 *)a0)[a1] + 0x8) = *(int *)((char *)&((xE8 *)a0)[*(unsigned char *)((char *)a0 + 0x2)] + 0x8);
    int t1 = *(unsigned char *)a0 + *(unsigned char *)((char *)a0 + 0x1) - 1;
    int t2 = t1 >> 1;
    if (t2 >= 0) {
        int v6;
        if (t2 + 1 > 8) {
            int v1 = 0;
            int v2 = 0;
            if (t1 >> 1 > -1) {
                v2 = 1;
            }
            if (v2) {
                int v3 = 1;
                int t3 = (*(unsigned char *)a0 + *(unsigned char *)((char *)a0 + 0x1) - 1) >> 1;
                if (!(t3 & 0x80000000) && (t3 + 1) & 0x80000000) {
                    v3 = 0;
                }
                if (v3) {
                    v1 = 1;
                }
            }
            int v5;
            if (v1 && t2 >= 8) {
                int v4 = t2;
                int i;
                for (i = 0; i < (int)((unsigned int)t2 >> 3); i++) {
                    ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x0 = ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x0;
                    ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x4 = ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x4;
                    ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x8 = ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x8;
                    ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].xc = ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].xc;
                    ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x10 = ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x10;
                    ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x14 = ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x14;
                    ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x18 = ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x18;
                    ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x1c = ((xS32_9bcd *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)]))[i].x1c;
                    v4 -= 8;
                }
                v5 = v4;
            } else {
                v5 = t2;
            }
            v6 = v5;
        } else {
            v6 = t2;
        }
        int v7;
        int v8;
        int i1;
        for (i1 = 0; i1 < v6 + 1; i1++) {
            *(int *)v8 = *(int *)v7;
            v7 += 4;
            v8 += 4;
        }
    }
    hkGskManifold_garbageCollect__FR14hkpGskManifold(a0);
}
#endif

// 0x804285A4, size 0x2E8, TODO: hkGskManifold_verifyAndGetPoints
#ifdef NON_MATCHING
// 0x8042888C, size 0x94, hkGskManifold_convertPointPoint. Compiles, but does not match the original code.
extern "C" int hkGskManifold_convertPointPoint__FRC18hkpGskManifoldWorkRCQ214hkpGskManifold12ContactPointR23hkGskManifoldConvertOut(void *a0, void *a1, void *a2) {
    hkVector4 tmp1;
    __vec2x32float__ t1 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5));
    __vec2x32float__ t2 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8);
    float t3 = *(float *)((char *)a0 + 0x11c);
    tmp1.m_quad.m_a = t1;
    tmp1.m_quad.m_b = t2;
    if (ps_float(ps_sum0(t2 * t2 + t1 * t1, t1 * t1, t1 * t1)) > t3) {
        return 1;
    }
    *(__vec2x32float__ *)((char *)a2 + 0x10) = t1;
    *(__vec2x32float__ *)((char *)a2 + 0x18) = t2;
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a0 + 0x100);
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a0 + 0x108);
    *(__vec2x32float__ *)a2 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4));
    *(__vec2x32float__ *)((char *)a2 + 0x8) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80428920, size 0x278, hkGskManifold_convertPointEdge. Compiles, but does not match the original code.
extern "C" float hkGskManifold_convertPointEdge__FRC18hkpGskManifoldWorkRCQ214hkpGskManifold12ContactPointR23hkGskManifoldConvertOut(void *a0, void *a1, void *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2[5];
    __vec2x32float__ t1 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8);
    __vec2x32float__ t2 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8);
    __vec2x32float__ t3 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8);
    *(__vec2x32float__ *)((char *)tmp2 + 0x38) = t1;
    __vec2x32float__ t4 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4));
    float t5 = *(float *)((char *)tmp2 + 0x38);
    __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5));
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = t2;
    __vec2x32float__ t7 = ps_msub(t6, (__vec2x32float__)*(float *)((char *)tmp2 + 0x28), t4 * (__vec2x32float__)t5);
    float t8 = (float)ps_float(ps_sum0(t3 * t1 + (*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5))) * t6, (*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5))) * t6, (*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5))) * t6));
    __vec2x32float__ t9 = ps_neg(ps_merge10(ps_msub(t6, ps_merge10(t4, t4), ps_muls0(t4, t6)), t7));
    ((hkQuaternion *)a2)->operator=(*(const hkQuaternion *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)));
    __vec2x32float__ t10 = ps_merge11(t7, t9);
    __vec2x32float__ t11 = ps_sum0(t2 * t1 + t4 * t6, t4 * t6, t4 * t6);
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a0 + 0x108);
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a0 + 0x100);
    *(__vec2x32float__ *)((char *)tmp2 + 0x30) = t6;
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = t4;
    ((hkAt<0x10, hkVector4> *)tmp2)->m.setSub4(*(const hkVector4 *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)), *(const hkVector4 *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)));
    tmp2->m_quad.m_a = t10;
    tmp2->m_quad.m_b = t9;
    int v3;
    if (t8 < 0.0f) {
        v3 = 4;
    } else {
        v3 = 0;
    }
    int v4 = hkMath::isNegative(ps_float(t11));
    int v5;
    if (ps_float(ps_sum0(t9 * t9 + t10 * t10, t10 * t10, t10 * t10)) < 0.0f) {
        v5 = 2;
    } else {
        v5 = 0;
    }
    int v6;
    if (0.0f < 0.0f) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    float v7 = 0.0f;
    int t12 = ((v6 | v3) | (v5 | v4)) & 12;
    if (v7 > ps_float(ps_sum0(t1 * t1 + t6 * t6, t6 * t6, t6 * t6)) * *(float *)((char *)a0 + 0x11c) || t12) {
        return v7;
    }
    float t13 = ps_float(t11) / (ps_float(t11) + ps_float(ps_sum0(t3 * t1 + (*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5))) * t6, (*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5))) * t6, (*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5))) * t6)));
    __vec2x32float__ t14 = (__vec2x32float__)t13 * *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)) + ps_muls0(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)), 1.0f - t13);
    tmp1.setInterpolate4(*(const hkVector4 *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)), *(const hkVector4 *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)), t13);
    __vec2x32float__ t15 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - t14;
    ((hkAt<0x10, hkVector4> *)a2)->m.setSub4(*(const hkVector4 *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)), tmp1);
    return ps_float(t15);
}
#endif

#ifdef NON_MATCHING
// 0x80428B98, size 0x3C4, hkGskManifold_convertPointFace. Compiles, but does not match the original code.
extern "C" int hkGskManifold_convertPointFace__FRC18hkpGskManifoldWorkRCQ214hkpGskManifold12ContactPointR23hkGskManifoldConvertOut(void *a0, void *a1, void *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3[5];
    hkVector4 tmp4[4];
    *(__vec2x32float__ *)((char *)tmp4 + 0x38) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6) + 0x8);
    *(__vec2x32float__ *)((char *)tmp4 + 0x28) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7) + 0x8);
    *(__vec2x32float__ *)a2 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4));
    *(__vec2x32float__ *)((char *)a2 + 0x8) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8);
    __vec2x32float__ t1 = ps_msub(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)), ps_merge00(*(float *)((char *)tmp4 + 0x28), *(float *)((char *)tmp4 + 0x28)), (*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7))) * ps_merge00(*(float *)((char *)tmp4 + 0x38), *(float *)((char *)tmp4 + 0x38)));
    *(__vec2x32float__ *)((char *)tmp4 + 0x30) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6));
    *(__vec2x32float__ *)((char *)tmp4 + 0x20) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7));
    *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5));
    *(__vec2x32float__ *)((char *)tmp4 + 0x10) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5));
    __vec2x32float__ t2 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)), ps_merge10(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)), *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7))), ps_muls0(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)), *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)))), t1));
    *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8);
    *(__vec2x32float__ *)((char *)tmp4 + 0x18) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8);
    __vec2x32float__ t3 = ps_merge11(t1, t2);
    *(__vec2x32float__ *)((char *)tmp3 + 0x38) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6) + 0x8);
    *(__vec2x32float__ *)((char *)tmp3 + 0x28) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7) + 0x8);
    *(__vec2x32float__ *)((char *)tmp3 + 0x30) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6));
    *(__vec2x32float__ *)((char *)tmp3 + 0x20) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7));
    *(__vec2x32float__ *)((char *)tmp3 + 0x18) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8);
    *(__vec2x32float__ *)((char *)tmp3 + 0x10) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5));
    __vec2x32float__ t4 = ps_msub(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)), ps_merge00(*(float *)((char *)tmp4 + 0x38), *(float *)((char *)tmp4 + 0x38)), (*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6))) * ps_merge00(*(float *)((char *)tmp3 + 0x38), *(float *)((char *)tmp3 + 0x38)));
    __vec2x32float__ t5 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)), ps_merge10(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)), *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6))), ps_muls0(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)), *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)))), t4));
    __vec2x32float__ t6 = ps_merge11(t4, t5);
    __vec2x32float__ t7 = ps_muls0(t3, (float)__fsel((1.0f - ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))), (1.0f - ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))), 0.0));
    tmp3->m_quad.m_a = t6;
    __vec2x32float__ t8 = ps_muls0(t2, (float)__fsel((1.0f - ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))), (1.0f - ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)) * ((float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))) * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3)))) + (float)__frsqrte(ps_float(ps_sum0(t2 * t2 + t3 * t3, t3 * t3, t3 * t3))), 0.0));
    tmp4->m_quad.m_a = t7;
    tmp4->m_quad.m_b = t8;
    tmp3->m_quad.m_b = t5;
    *(__vec2x32float__ *)((char *)a2 + 0x20) = t7;
    __vec2x32float__ t9 = ps_msub(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)), ps_merge00(*(float *)((char *)tmp4 + 0x28), *(float *)((char *)tmp4 + 0x28)), (*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7))) * ps_merge00(*(float *)((char *)tmp3 + 0x28), *(float *)((char *)tmp3 + 0x28)));
    *(__vec2x32float__ *)((char *)a2 + 0x28) = t8;
    __vec2x32float__ t10 = ps_msub(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)), ps_merge00(*(float *)((char *)tmp4 + 0x18), *(float *)((char *)tmp4 + 0x18)), (*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5))) * ps_merge00(*(float *)((char *)tmp3 + 0x18), *(float *)((char *)tmp3 + 0x18)));
    __vec2x32float__ t11 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)), ps_merge10(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)), *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7))), ps_muls0(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)), *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x7)))), t9));
    __vec2x32float__ t12 = ps_merge11(t9, t11);
    tmp2.m_quad.m_a = t12;
    __vec2x32float__ t13 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)), ps_merge10(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)), *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5))), ps_muls0(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x6)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)), *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)))), t10));
    tmp2.m_quad.m_b = t11;
    __vec2x32float__ t14 = ps_merge11(t10, t13);
    tmp1.m_quad.m_a = t14;
    tmp1.m_quad.m_b = t13;
    *(float *)((char *)tmp3 + 0x40) = ps_float(ps_sum0(t5 * t8 + t6 * t7, t6 * t7, t6 * t7));
    *(float *)((char *)tmp3 + 0x44) = ps_float(ps_sum0(t11 * t8 + t12 * t7, t12 * t7, t12 * t7));
    *(float *)((char *)tmp3 + 0x4c) = ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a0 + 0x108) * t8 + *(__vec2x32float__ *)((char *)a0 + 0x100) * t7, *(__vec2x32float__ *)((char *)a0 + 0x100) * t7, *(__vec2x32float__ *)((char *)a0 + 0x100) * t7));
    *(float *)((char *)tmp3 + 0x48) = ps_float(ps_sum0(t13 * t8 + t14 * t7, t14 * t7, t14 * t7));
    int v5;
    if ((float)ps_float(ps_sum0(t11 * t8 + t12 * t7, t12 * t7, t12 * t7)) < 0.0f) {
        v5 = 4;
    } else {
        v5 = 0;
    }
    int v6;
    if (*(float *)((char *)tmp3 + 0x40) < 0.0f) {
        v6 = 8;
    } else {
        v6 = 0;
    }
    int v7;
    if (*(float *)((char *)tmp3 + 0x48) < 0.0f) {
        v7 = 2;
    } else {
        v7 = 0;
    }
    int v8;
    if (*(float *)((char *)tmp3 + 0x4c) < 0.0f) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    if (((v8 | v5) | (v7 | v6)) & 1) {
        *(__vec2x32float__ *)((char *)a2 + 0x20) = ps_neg(tmp4->m_quad.m_a);
        *(__vec2x32float__ *)((char *)a2 + 0x28) = ps_neg(tmp4->m_quad.m_b);
    }
    return (((v8 | v5) | (v7 | v6)) & 14) ^ 14;
}
#endif

#ifdef NON_MATCHING
// 0x80428F5C, size 0x244, hkGskManifold_convertEdgePoint. Compiles, but does not match the original code.
extern "C" int hkGskManifold_convertEdgePoint__FRC18hkpGskManifoldWorkRCQ214hkpGskManifold12ContactPointR23hkGskManifoldConvertOut(void *a0, void *a1, void *a2) {
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0x6);
    __vec2x32float__ t2 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8);
    hkVector4 tmp1[4];
    *(__vec2x32float__ *)((char *)tmp1 + 0x38) = t2;
    __vec2x32float__ t3 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8) - *(__vec2x32float__ *)((char *)a0 + t1 + 0x8);
    __vec2x32float__ t4 = *(__vec2x32float__ *)((char *)a0 + t1 + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8);
    float t5 = *(float *)((char *)tmp1 + 0x38);
    *(__vec2x32float__ *)((char *)tmp1 + 0x28) = t3;
    __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4));
    __vec2x32float__ t7 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + t1);
    __vec2x32float__ t8 = *(__vec2x32float__ *)((char *)a0 + t1) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4));
    __vec2x32float__ t9 = ps_msub(t6, ps_merge00(*(float *)((char *)tmp1 + 0x28), *(float *)((char *)tmp1 + 0x28)), t7 * ps_merge00(t5, t5));
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a0 + 0x100);
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a0 + 0x108);
    *(__vec2x32float__ *)((char *)tmp1 + 0x20) = t7;
    *(__vec2x32float__ *)((char *)tmp1 + 0x30) = t6;
    __vec2x32float__ t10 = ps_neg(ps_merge10(ps_msub(t6, ps_merge10(t7, t7), ps_muls0(t7, t6)), t9));
    *(__vec2x32float__ *)((char *)tmp1 + 0x10) = t8;
    *(__vec2x32float__ *)((char *)tmp1 + 0x18) = t4;
    __vec2x32float__ t11 = ps_merge11(t9, t10);
    tmp1->m_quad.m_b = t10;
    __vec2x32float__ t12 = ps_sum0(t3 * t2 + t7 * t6, t7 * t6, t7 * t6);
    tmp1->m_quad.m_a = t11;
    int v2;
    if ((float)ps_float(ps_sum0(t4 * t2 + t8 * t6, t8 * t6, t8 * t6)) < 0.0f) {
        v2 = 4;
    } else {
        v2 = 0;
    }
    int v3;
    if (ps_float(t12) < 0.0f) {
        v3 = 8;
    } else {
        v3 = 0;
    }
    int v4;
    if (ps_float(ps_sum0(t10 * t10 + t11 * t11, t11 * t11, t11 * t11)) < 0.0f) {
        v4 = 2;
    } else {
        v4 = 0;
    }
    int v5;
    if (0.0f < 0.0f) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    float v6 = 0.0f;
    int t13 = ((v5 | v2) | (v4 | v3)) & 12;
    if (v6 > ps_float(ps_sum0(t2 * t2 + t6 * t6, t6 * t6, t6 * t6)) * *(float *)((char *)a0 + 0x11c) || t13) {
        return 1;
    }
    __vec2x32float__ t14 = ps_merge00(ps_float(t12) / (ps_float(t12) + ps_float(ps_sum0(t4 * t2 + t8 * t6, t8 * t6, t8 * t6))), ps_float(t12) / (ps_float(t12) + ps_float(ps_sum0(t4 * t2 + t8 * t6, t8 * t6, t8 * t6))));
    __vec2x32float__ t15 = t14 * *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) + ps_muls0(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)), 1.0f - ps_float(t12) / (ps_float(t12) + ps_float(ps_sum0(t4 * t2 + t8 * t6, t8 * t6, t8 * t6))));
    __vec2x32float__ t16 = t14 * *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8) + ps_muls0(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8), 1.0f - ps_float(t12) / (ps_float(t12) + ps_float(ps_sum0(t4 * t2 + t8 * t6, t8 * t6, t8 * t6))));
    *(__vec2x32float__ *)a2 = t15;
    *(__vec2x32float__ *)((char *)a2 + 0x8) = t16;
    *(__vec2x32float__ *)((char *)a2 + 0x10) = t15 - *(__vec2x32float__ *)((char *)a0 + t1);
    *(__vec2x32float__ *)((char *)a2 + 0x18) = t16 - *(__vec2x32float__ *)((char *)a0 + t1 + 0x8);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x804291A0, size 0x314, hkGskManifold_convertEdgeEdge. Compiles, but does not match the original code.
extern "C" int hkGskManifold_convertEdgeEdge__FRC18hkpGskManifoldWorkRCQ214hkpGskManifold12ContactPointR23hkGskManifoldConvertOut(void *a0, void *a1, void *a2) {
    hkVector4 tmp1;
    hkVector4 tmp2[5];
    hkVector4 tmp3;
    hkVector4 tmp4;
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0x7);
    unsigned char t2 = *(unsigned char *)((char *)a1 + 0x6);
    *(__vec2x32float__ *)((char *)tmp2 + 0x48) = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8);
    __vec2x32float__ t3 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8) - *(__vec2x32float__ *)((char *)a0 + t1 + 0x8);
    float t4 = *(float *)((char *)tmp2 + 0x48);
    __vec2x32float__ t5 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8) - *(__vec2x32float__ *)((char *)a0 + t2 + 0x8);
    *(__vec2x32float__ *)((char *)tmp2 + 0x38) = *(__vec2x32float__ *)((char *)a0 + t1 + 0x8) - *(__vec2x32float__ *)((char *)a0 + t2 + 0x8);
    __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4));
    __vec2x32float__ t7 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)) - *(__vec2x32float__ *)((char *)a0 + t2);
    float t8 = *(float *)((char *)tmp2 + 0x48);
    __vec2x32float__ t9 = *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) - *(__vec2x32float__ *)((char *)a0 + t1);
    __vec2x32float__ t10 = ps_msub(t6, ps_merge00(*(float *)((char *)tmp2 + 0x38), *(float *)((char *)tmp2 + 0x38)), (*(__vec2x32float__ *)((char *)a0 + t1) - *(__vec2x32float__ *)((char *)a0 + t2)) * ps_merge00(t4, t4));
    *(__vec2x32float__ *)((char *)tmp2 + 0x40) = t6;
    *(__vec2x32float__ *)((char *)tmp2 + 0x30) = *(__vec2x32float__ *)((char *)a0 + t1) - *(__vec2x32float__ *)((char *)a0 + t2);
    *(__vec2x32float__ *)((char *)tmp2 + 0x20) = t7;
    __vec2x32float__ t11 = ps_neg(ps_merge10(ps_msub(t6, ps_merge10(*(__vec2x32float__ *)((char *)a0 + t1) - *(__vec2x32float__ *)((char *)a0 + t2), *(__vec2x32float__ *)((char *)a0 + t1) - *(__vec2x32float__ *)((char *)a0 + t2)), ps_muls0(*(__vec2x32float__ *)((char *)a0 + t1) - *(__vec2x32float__ *)((char *)a0 + t2), t6)), t10));
    *(__vec2x32float__ *)((char *)tmp2 + 0x28) = t5;
    tmp2->m_quad.m_b = t11;
    __vec2x32float__ t12 = ps_merge11(t10, t11);
    float t13 = *(float *)((char *)tmp2 + 0x8);
    *(__vec2x32float__ *)((char *)tmp2 + 0x10) = t9;
    *(__vec2x32float__ *)((char *)tmp2 + 0x18) = t3;
    __vec2x32float__ t14 = ps_msub(t6, ps_merge00(t13, t13), t12 * ps_merge00(t8, t8));
    tmp2->m_quad.m_a = t12;
    __vec2x32float__ t15 = ps_neg(ps_merge10(ps_msub(t6, ps_merge10(t12, t12), ps_muls0(t12, t6)), t14));
    __vec2x32float__ t16 = ps_merge11(t14, t15);
    float t17 = *(float *)((char *)tmp2 + 0x38);
    float t18 = *(float *)((char *)tmp2 + 0x8);
    tmp1.m_quad.m_a = t16;
    tmp1.m_quad.m_b = t15;
    __vec2x32float__ t19 = ps_msub(*(__vec2x32float__ *)((char *)a0 + t1) - *(__vec2x32float__ *)((char *)a0 + t2), ps_merge00(t18, t18), t12 * ps_merge00(t17, t17));
    __vec2x32float__ t20 = ps_sum0(t5 * t15 + t7 * t16, t7 * t16, t7 * t16);
    __vec2x32float__ t21 = ps_sum0(t3 * t15 + t9 * t16, t9 * t16, t9 * t16);
    __vec2x32float__ t22 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a0 + t1) - *(__vec2x32float__ *)((char *)a0 + t2), ps_merge10(t12, t12), ps_muls0(t12, *(__vec2x32float__ *)((char *)a0 + t1) - *(__vec2x32float__ *)((char *)a0 + t2))), t19));
    *(__vec2x32float__ *)((char *)a2 + 0x20) = *(__vec2x32float__ *)((char *)a0 + 0x100);
    *(__vec2x32float__ *)((char *)a2 + 0x28) = *(__vec2x32float__ *)((char *)a0 + 0x108);
    __vec2x32float__ t23 = ps_merge11(t19, t22);
    tmp4.m_quad.m_a = t23;
    tmp4.m_quad.m_b = t22;
    __vec2x32float__ t24 = ps_sum0(t5 * t22 + t7 * t23, t7 * t23, t7 * t23);
    __vec2x32float__ t25 = ps_sum0(t3 * t22 + t9 * t23, t9 * t23, t9 * t23);
    int v5;
    if ((float)ps_float(t20) < 0.0f) {
        v5 = 4;
    } else {
        v5 = 0;
    }
    int v6;
    if (ps_float(t24) < 0.0f) {
        v6 = 8;
    } else {
        v6 = 0;
    }
    int v7;
    if (ps_float(t25) < 0.0f) {
        v7 = 2;
    } else {
        v7 = 0;
    }
    int v8;
    if (ps_float(t21) < 0.0f) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    switch ((v8 | v5) | (v7 | v6)) {
    default:
        return v8 | v5;
    }
    __vec2x32float__ t26 = ps_merge00(ps_float(t24) / (ps_float(t24) - ps_float(t25)), ps_float(t24) / (ps_float(t24) - ps_float(t25)));
    __vec2x32float__ t27 = ps_merge00(ps_float(t20) / (ps_float(t20) - ps_float(t21)), ps_float(t20) / (ps_float(t20) - ps_float(t21)));
    __vec2x32float__ t28 = t26 * *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5)) + ps_muls0(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4)), 1.0f - ps_float(t24) / (ps_float(t24) - ps_float(t25)));
    *(__vec2x32float__ *)a2 = t28;
    __vec2x32float__ t29 = t26 * *(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x5) + 0x8) + ps_muls0(*(__vec2x32float__ *)((char *)a0 + *(unsigned char *)((char *)a1 + 0x4) + 0x8), 1.0f - ps_float(t24) / (ps_float(t24) - ps_float(t25)));
    tmp3.m_quad.m_a = t27 * *(__vec2x32float__ *)((char *)a0 + t1) + ps_muls0(*(__vec2x32float__ *)((char *)a0 + t2), 1.0f - ps_float(t20) / (ps_float(t20) - ps_float(t21)));
    *(__vec2x32float__ *)((char *)a2 + 0x8) = t29;
    tmp3.m_quad.m_b = t27 * *(__vec2x32float__ *)((char *)a0 + t1 + 0x8) + ps_muls0(*(__vec2x32float__ *)((char *)a0 + t2 + 0x8), 1.0f - ps_float(t20) / (ps_float(t20) - ps_float(t21)));
    *(__vec2x32float__ *)((char *)a2 + 0x10) = t28 - (t27 * *(__vec2x32float__ *)((char *)a0 + t1) + ps_muls0(*(__vec2x32float__ *)((char *)a0 + t2), 1.0f - ps_float(t20) / (ps_float(t20) - ps_float(t21))));
    *(__vec2x32float__ *)((char *)a2 + 0x18) = t29 - (t27 * *(__vec2x32float__ *)((char *)a0 + t1 + 0x8) + ps_muls0(*(__vec2x32float__ *)((char *)a0 + t2 + 0x8), 1.0f - ps_float(t20) / (ps_float(t20) - ps_float(t21))));
    return 0;
}
#endif

// 0x804294B4, size 0x3F4, TODO: hkGskManifold_convertFacePoint__FRC18hkpGskManifoldWorkRCQ214hkpGskManifold12ContactPointR23hkGskManifoldConvertOut
#ifdef NON_MATCHING
// 0x804298A8, size 0x218. Compiles, but does not match the original code.
extern "C" int hkGskManifold_doesPointExistAndResort(void *a0, void *a1) {
    unsigned char t1;
    int v1;
    unsigned int i;
    unsigned char t3;
    int t4;
    char t5;
    char t6;
    unsigned short t7;
    t1 = *(const unsigned char *)((char *)a0 + 0x2);
    v1 = 0;
    for (int i2 = 0; i2 < t1; i2++) {
        if (*(unsigned char *)((char *)a1 + 0x8) == (unsigned int)((xS8_d386 *)((char *)a0 + 0x4))[v1].x0 && *(unsigned char *)((char *)a1 + 0x9) == (unsigned int)((xS8_d386 *)((char *)a0 + 0x4))[v1].x1 && *(unsigned short *)a1 == (unsigned int)*(unsigned short *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)] + (((xS8_d386 *)((char *)a0 + 0x4))[v1].x4 >> 3)) && *(unsigned short *)((char *)a1 + 0x2) == (unsigned int)*(unsigned short *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)] + (((xS8_d386 *)((char *)a0 + 0x4))[v1].x5 >> 3))) {
            if (*(unsigned char *)((char *)a1 + 0x8) + *(unsigned char *)((char *)a1 + 0x9) <= 2 || *(unsigned short *)((char *)a1 + 0x4) == (unsigned int)*(unsigned short *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)] + (((xS8_d386 *)((char *)a0 + 0x4))[v1].x6 >> 3))) {
                if (*(unsigned char *)((char *)a1 + 0x8) + *(unsigned char *)((char *)a1 + 0x9) <= 3 || *(unsigned short *)((char *)a1 + 0x6) == (unsigned int)*(unsigned short *)((char *)&((xE8 *)((char *)a0 + 0x4))[*(unsigned char *)((char *)a0 + 0x2)] + (((xS8_d386 *)((char *)a0 + 0x4))[v1].x7 >> 3))) {
                    goto lab23_1;
                }
            }
        }
        v1++;
    }
    if (*(const unsigned char *)((char *)a1 + 0x8) == 1 || *(unsigned char *)((char *)a1 + 0x9) == 1) {
        for (i = 0; i < t1; i++) {
            t3 = *(unsigned char *)((char *)a1 + 0x8);
            if (t3 == 1 && ((xS8_d386 *)((char *)a0 + 0x4))[i].x0 == 1 && *(unsigned short *)a1 == (unsigned int)*(unsigned short *)((char *)((int)((char *)&((xE8 *)a0)[*(unsigned char *)((char *)a0 + 0x2)]) + (((xS8_d386 *)((char *)a0 + 0x4))[i].x4 >> 3)) + 0x4)) {
                ((xS8_d386 *)((char *)a0 + 0x4))[i].x0 = 0;
                ((xS8_d386 *)((char *)a0 + 0x4))[i].x1 = 0;
                break;
            }
            if (*(unsigned char *)((char *)a1 + 0x9) == 1 && ((xS8_d386 *)((char *)a0 + 0x4))[i].x1 == 1 && ((unsigned short *)a1)[t3 & 255] == (unsigned int)*(unsigned short *)((char *)((int)((char *)&((xE8 *)a0)[*(unsigned char *)((char *)a0 + 0x2)]) + (*(unsigned char *)((char *)((int)((char *)&((xE8 *)((char *)a0 + 0x4))[i]) + ((xS8_d386 *)((char *)a0 + 0x4))[i].x0) + 0x4) >> 3)) + 0x4)) {
                ((xS8_d386 *)((char *)a0 + 0x4))[i].x0 = 0;
                ((xS8_d386 *)((char *)a0 + 0x4))[i].x1 = 0;
                break;
            }
        }
    }
    return 0;
    lab23_1:;
    if (v1) {
        t4 = *(int *)((char *)&((xE8 *)a0)[v1] + 0x8);
        char loc_8[4];
        *(int *)loc_8 = *(int *)((char *)&((xE8 *)a0)[v1] + 0x4);
        ((xS8_d386 *)a0)[v1].x4 = *(unsigned char *)((char *)a0 + 0x4);
        t5 = loc_8[0];
        ((xS8_d386 *)a0)[v1].x5 = *(unsigned char *)((char *)a0 + 0x5);
        t6 = loc_8[1];
        *(unsigned short *)((char *)&((xE8 *)a0)[v1] + 0x6) = *(unsigned short *)((char *)a0 + 0x6);
        t7 = *(unsigned short *)((char *)loc_8 + 0x2);
        *(int *)((char *)&((xE8 *)a0)[v1] + 0x8) = *(int *)((char *)a0 + 0x8);
        *(unsigned char *)((char *)a0 + 0x4) = t5;
        *(unsigned char *)((char *)a0 + 0x5) = t6;
        *(unsigned short *)((char *)a0 + 0x6) = t7;
        *(int *)((char *)a0 + 0x8) = t4;
    }
    return 1;
}
#endif

// 0x80429AC0, size 0xB30, TODO: hkGskManifold_addPoint
// 0x8042A5F0, size 0x84
extern "C" void hkGskManifold_cleanup(void *a0, void *a1, int a2) {
    for (unsigned int v1 = 0; v1 < *(unsigned char *)((char *)a0 + 0x2); v1++) {
        if (((xS8_0890 *)a0)[v1].x6 != 65535) {
            ((VObj_0_5_C6DC *)a1)->f5(((xS8_0890 *)a0)[v1].x6, a2);
        }
    }
    *(unsigned char *)((char *)a0 + 0x2) = 0;
    *(unsigned char *)a0 = 0;
    *(unsigned char *)((char *)a0 + 0x1) = 0;
}
