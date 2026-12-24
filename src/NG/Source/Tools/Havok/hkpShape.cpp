// hkpShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpShape_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 1.0f; *f = 0.0f;
}
extern const unsigned char pool_0010[9]; const unsigned char pool_0010[9] = { 104, 107, 112, 83, 104, 97, 112, 101, 0 };
extern const unsigned char pool_001C[19]; const unsigned char pool_001C[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0030[13]; const unsigned char pool_0030[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_0040[4]; const unsigned char pool_0040[4] __attribute__((aligned(4))) = { 0, 0, 0, 0 };
// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_7_8DB7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(const hkTransform *, float, hkAabb *); };
#endif

#ifdef NON_MATCHING
// 0x8038C024, size 0x188, hkpShape::getMaximumProjection. Compiles, but does not match the original code.
extern "C" int getMaximumProjection__8hkpShapeCFRC9hkVector4(hkpShape *a0, const hkVector4 *a1) {
    hkVector4 tmp4[2];
    tmp4->m_quad.m_a = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)tmp4 + 0x10) = *(__vec2x32float__ *)"";
    hkVector4 tmp5[2];
    tmp5->m_quad.m_b = *(__vec2x32float__ *)"";
    tmp4->m_quad.m_b = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)tmp4 + 0x18) = *(__vec2x32float__ *)"";
    tmp5->m_quad.m_a = *(__vec2x32float__ *)"";
    *(float *)tmp4 = 1.0f;
    *(float *)((char *)tmp4 + 0x14) = 1.0f;
    *(float *)((char *)tmp5 + 0x8) = 1.0f;
    *(__vec2x32float__ *)((char *)tmp5 + 0x10) = *(__vec2x32float__ *)"";
    *(__vec2x32float__ *)((char *)tmp5 + 0x18) = *(__vec2x32float__ *)"";
    hkVector4 tmp6;
    tmp6.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp6.m_quad.m_b = *(__vec2x32float__ *)"";
    hkVector4 tmp3[2];
    ((VObj_0_7_8DB7 *)a0)->f7((const hkTransform *)tmp4, 0.0f, (hkAabb *)tmp3);
    int t1 = *(int *)a1 & 0x80000000;
    hkVector4 tmp2;
    tmp2.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)tmp3 + 0x10) - tmp3->m_quad.m_a, 0.5f);
    int t2 = *(int *)((char *)a1 + 0x4) & 0x80000000;
    tmp2.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)tmp3 + 0x18) - tmp3->m_quad.m_b, 0.5f);
    __vec2x32float__ t3 = ps_muls0(*(__vec2x32float__ *)((char *)tmp3 + 0x10) + tmp3->m_quad.m_a, 0.5f);
    __vec2x32float__ t4 = ps_muls0(*(__vec2x32float__ *)((char *)tmp3 + 0x18) + tmp3->m_quad.m_b, 0.5f);
    *((int *)&tmp2) ^= t1;
    *(int *)((char *)&tmp2 + 0x4) ^= t2;
    *(int *)((char *)&tmp2 + 0x8) ^= *(int *)((char *)a1 + 0x8) & 0x80000000;
    *(int *)((char *)&tmp2 + 0xc) ^= *(int *)((char *)a1 + 0xc) & 0x80000000;
    hkVector4 tmp1;
    tmp1.m_quad.m_a = t3;
    tmp1.m_quad.m_b = t4;
    tmp2.m_quad.m_a = tmp2.m_quad.m_a + t3;
    tmp2.m_quad.m_b = tmp2.m_quad.m_b + t4;
    return (int)&tmp1;
}
#endif

// 0x8038C1AC, size 0x8, hkpShape::calcSizeForSpu
extern "C" int calcSizeForSpu__8hkpShapeCFRCQ28hkpShape19CalcSizeForSpuInputi(hkpShape *self, void *a1, int a2) {
    return -1;
}
