// hkpCollideCapsuleUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 9.536743e-07f; *f = 1.0f; *f = 1.1920929e-07f; *d = 0.0; *f = 0.5f;
}
extern const unsigned char pool_0020[8]; const unsigned char pool_0020[8] __attribute__((aligned(8))) = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 0.2f; *f = 3.40282e+38f; *f = -3.40282e+38f; *f = -0.0001f; *f = 1.0001f; *f = 1.4210855e-14f;
}
// Functions and globals defined in other units, or later in this one
extern "C" int vertexToEdgeLut__22hkpCollideTriangleUtil[];
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
extern "C" int closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult(const hkVector4 *, const hkVector4 *, const hkVector4 *, const hkVector4 *, void *);

extern "C" int hkInfinity[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x80406320, size 0x8E8, TODO: hkCollideCapsuleUtilManifoldCapsVsCaps
// 0x80406C08, size 0x8, hkContactPoint::setDistance
extern "C" void setDistance__14hkContactPointFf(hkContactPoint *self, float a1) {
    *(float *)((char *)self + 0x1c) = a1;
}

#ifdef NON_MATCHING
// 0x80406C10, size 0x338. Compiles, but does not match the original code.
extern "C" int hkCollideCapsuleUtilClostestPointCapsVsCaps(void *a0, void *a1, void *a2, float a3, float a4, float a5) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    tmp3.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x10) - *(__vec2x32float__ *)a0;
    tmp3.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x18) - *(__vec2x32float__ *)((char *)a0 + 0x8);
    tmp2.m_quad.m_a = *(__vec2x32float__ *)((char *)a1 + 0x10) - *(__vec2x32float__ *)a1;
    tmp2.m_quad.m_b = *(__vec2x32float__ *)((char *)a1 + 0x18) - *(__vec2x32float__ *)((char *)a1 + 0x8);
    int t1 = closestLineSegLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil27ClosestLineSegLineSegResult((const hkVector4 *)a0, &tmp3, (const hkVector4 *)a1, &tmp2, &tmp4);
    float loc_60[1];
    if (loc_60[0] > (a5 + (a3 + a4)) * (a5 + (a3 + a4))) {
        return 1;
    }
    float t2 = (float)__fsel(loc_60[0], loc_60[0] * (float)__fsel((1.0f - loc_60[0] * ((float)__frsqrte(loc_60[0]) * (float)__frsqrte(loc_60[0]))) * (0.5f * (float)__frsqrte(loc_60[0])) + (float)__frsqrte(loc_60[0]), (1.0f - loc_60[0] * ((float)__frsqrte(loc_60[0]) * (float)__frsqrte(loc_60[0]))) * (0.5f * (float)__frsqrte(loc_60[0])) + (float)__frsqrte(loc_60[0]), 0.0), *(float *)hkInfinity);
    int v6;
    int v7;
    int v8;
    if (t1) {
        if (loc_60[0] > 0.0f) {
            *(__vec2x32float__ *)((char *)a2 + 0x10) = tmp5.m_quad.m_a;
            *(__vec2x32float__ *)((char *)a2 + 0x18) = tmp5.m_quad.m_b;
        } else {
            v6 = 0;
            v7 = 1;
            v8 = 2;
            float v9;
            if (fabsf(*(float *)((char *)&tmp3 + 0x4)) < fabsf(*((float *)&tmp3))) {
                v7 = 0;
                v6 = 1;
                v9 = fabsf(*(float *)((char *)&tmp3 + 0x4));
            } else {
                v9 = fabsf(*((float *)&tmp3));
            }
            if (fabsf(*(float *)((char *)&tmp3 + 0x8)) < v9) {
                v8 = v6;
            }
            *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)"";
            ((float *)((char *)a2 + 0x10))[v7] = ((float *)&tmp3)[v8];
            ((float *)((char *)a2 + 0x10))[v8] = -(((float *)&tmp3)[v7]);
        }
    } else {
        __vec2x32float__ t3 = ps_msub(tmp3.m_quad.m_a, ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8)), tmp2.m_quad.m_a * ps_merge00(*(float *)((char *)&tmp3 + 0x8), *(float *)((char *)&tmp3 + 0x8)));
        __vec2x32float__ t4 = ps_neg(ps_merge10(ps_msub(tmp3.m_quad.m_a, ps_merge10(tmp2.m_quad.m_a, tmp2.m_quad.m_a), ps_muls0(tmp2.m_quad.m_a, tmp3.m_quad.m_a)), t3));
        __vec2x32float__ t5 = ps_merge11(t3, t4);
        tmp1.m_quad.m_a = t5;
        tmp1.m_quad.m_b = t4;
        if (ps_float(ps_sum0(t4 * t4 + t5 * t5, t5 * t5, t5 * t5)) > 1.1920929e-07f) {
            if (ps_float(ps_sum0(t4 * tmp5.m_quad.m_b + t5 * tmp5.m_quad.m_a, t5 * tmp5.m_quad.m_a, t5 * tmp5.m_quad.m_a)) < 0.0f) {
                tmp1.m_quad.m_a = ps_neg(t5);
                tmp1.m_quad.m_b = ps_neg(t4);
            }
            *(__vec2x32float__ *)((char *)a2 + 0x10) = tmp1.m_quad.m_a;
            *(__vec2x32float__ *)((char *)a2 + 0x18) = tmp1.m_quad.m_b;
        } else {
            v6 = 0;
            v7 = 1;
            v8 = 2;
            float v10;
            if (fabsf(*(float *)((char *)&tmp3 + 0x4)) < fabsf(*((float *)&tmp3))) {
                v7 = 0;
                v6 = 1;
                v10 = fabsf(*(float *)((char *)&tmp3 + 0x4));
            } else {
                v10 = fabsf(*((float *)&tmp3));
            }
            if (fabsf(*(float *)((char *)&tmp3 + 0x8)) < v10) {
                v8 = v6;
            }
            *(__vec2x32float__ *)((char *)a2 + 0x10) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)a2 + 0x18) = *(__vec2x32float__ *)"";
            ((float *)((char *)a2 + 0x10))[v7] = ((float *)&tmp3)[v8];
            ((float *)((char *)a2 + 0x10))[v8] = -(((float *)&tmp3)[v7]);
        }
    }
    __vec2x32float__ t6 = ps_merge00(a4 - t2, a4 - t2);
    __vec2x32float__ t7 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x10), (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))), 0.0));
    __vec2x32float__ t8 = ps_muls0(*(__vec2x32float__ *)((char *)a2 + 0x18), (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a2 + 0x18) * *(__vec2x32float__ *)((char *)a2 + 0x18) + *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10), *(__vec2x32float__ *)((char *)a2 + 0x10) * *(__vec2x32float__ *)((char *)a2 + 0x10)))), 0.0));
    *(__vec2x32float__ *)((char *)a2 + 0x10) = t7;
    *(__vec2x32float__ *)((char *)a2 + 0x18) = t8;
    *(float *)((char *)a2 + 0x1c) = t2 - (a3 + a4);
    *(__vec2x32float__ *)a2 = t7 * t6 + tmp4.m_quad.m_a;
    *(__vec2x32float__ *)((char *)a2 + 0x8) = t8 * t6 + tmp4.m_quad.m_b;
    return 0;
}
#endif

// 0x80406F48, size 0x4, hkpCollideTriangleUtil::ClosestLineSegLineSegResult::constructor
extern "C" void *__ct__Q222hkpCollideTriangleUtil27ClosestLineSegLineSegResultFv(void *self) {
    return self;
}

// 0x80406F4C, size 0xA58, TODO: hkCollideCapsuleUtilCapsVsTri
#ifdef NON_MATCHING
// 0x804079A4, size 0x24C, hkCollideCapsuleUtil_calcTrianglePlaneDirections. Compiles, but does not match the original code.
extern "C" void hkCollideCapsuleUtil_calcTrianglePlaneDirections__FPC9hkVector4RCQ222hkpCollideTriangleUtil26PointTriangleDistanceCacheR11hkTransformR9hkVector4(const hkVector4 *a0, void *a1, hkTransform *a2, hkVector4 *a3) {
    hkVector4 tmp4;
    tmp4.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x28) - *(__vec2x32float__ *)((char *)a0 + 0x18);
    hkVector4 tmp3;
    tmp3.m_quad.m_b = a0->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x28);
    __vec2x32float__ t1 = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0x10), *(float *)a1);
    tmp4.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x28) - *(__vec2x32float__ *)((char *)a0 + 0x18), *(float *)a1);
    __vec2x32float__ t2 = ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0x10), ps_merge00(*(float *)((char *)&tmp3 + 0x8), *(float *)((char *)&tmp3 + 0x8)), (a0->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x20)) * ps_merge00(*(float *)((char *)&tmp4 + 0x8), *(float *)((char *)&tmp4 + 0x8)));
    __vec2x32float__ t3 = ps_muls0(a0->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x20), *(float *)((char *)a1 + 0x4));
    tmp4.m_quad.m_a = t1;
    __vec2x32float__ t4 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0x10), ps_merge10(a0->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x20), a0->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x20)), ps_muls0(a0->m_quad.m_a - *(__vec2x32float__ *)((char *)a0 + 0x20), *(__vec2x32float__ *)((char *)a0 + 0x20) - *(__vec2x32float__ *)((char *)a0 + 0x10))), t2));
    __vec2x32float__ t5 = ps_muls0(t4, *(float *)((char *)a1 + 0xc));
    hkVector4 tmp1;
    tmp1.m_quad.m_b = t5;
    __vec2x32float__ t6 = ps_muls0(ps_merge11(t2, t4), *(float *)((char *)a1 + 0xc));
    a3->m_quad.m_b = t5;
    tmp1.m_quad.m_a = t6;
    a3->m_quad.m_a = t6;
    tmp3.m_quad.m_a = t3;
    __vec2x32float__ t7 = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x10) - a0->m_quad.m_a, *(float *)((char *)a1 + 0x8));
    tmp3.m_quad.m_b = ps_muls0(a0->m_quad.m_b - *(__vec2x32float__ *)((char *)a0 + 0x28), *(float *)((char *)a1 + 0x4));
    hkVector4 tmp2;
    tmp2.m_quad.m_a = t7;
    tmp2.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)a0 + 0x18) - a0->m_quad.m_b, *(float *)((char *)a1 + 0x8));
    __vec2x32float__ t8 = ps_msub(t1, ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8)), t6 * ps_merge00(*(float *)((char *)&tmp4 + 0x8), *(float *)((char *)&tmp4 + 0x8)));
    __vec2x32float__ t9 = ps_msub(t3, ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8)), t6 * ps_merge00(*(float *)((char *)&tmp3 + 0x8), *(float *)((char *)&tmp3 + 0x8)));
    __vec2x32float__ t10 = ps_neg(ps_merge10(ps_msub(t1, ps_merge10(t6, t6), ps_muls0(t6, t1)), t8));
    a2->m_rotation.m_col0.m_quad.m_b = t10;
    a2->m_rotation.m_col0.m_quad.m_a = ps_merge11(t8, t10);
    __vec2x32float__ t11 = ps_msub(t7, ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8)), t6 * ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8)));
    __vec2x32float__ t12 = ps_neg(ps_merge10(ps_msub(t3, ps_merge10(t6, t6), ps_muls0(t6, t3)), t9));
    a2->m_rotation.m_col1.m_quad.m_a = ps_merge11(t9, t12);
    __vec2x32float__ t13 = ps_neg(ps_merge10(ps_msub(t7, ps_merge10(t6, t6), ps_muls0(t6, t7)), t11));
    a2->m_rotation.m_col1.m_quad.m_b = t12;
    a2->m_rotation.m_col2.m_quad.m_a = ps_merge11(t11, t13);
    a2->m_rotation.m_col2.m_quad.m_b = t13;
    float t14 = *(float *)((char *)a2 + 0x10);
    float t15 = *(float *)((char *)a2 + 0x20);
    float t16 = *(float *)((char *)a2 + 0x24);
    *(float *)((char *)a2 + 0x10) = *(float *)((char *)a2 + 0x4);
    *(float *)((char *)a2 + 0x4) = t14;
    *(float *)((char *)a2 + 0x20) = *(float *)((char *)a2 + 0x8);
    *(float *)((char *)a2 + 0x8) = t15;
    *(float *)((char *)a2 + 0x24) = *(float *)((char *)a2 + 0x18);
    *(float *)((char *)a2 + 0x18) = t16;
    *(float *)((char *)a2 + 0xc) = *(float *)a3;
    *(float *)((char *)a2 + 0x1c) = *(float *)((char *)a3 + 0x4);
    *(float *)((char *)a2 + 0x2c) = *(float *)((char *)a3 + 0x8);
    a2->m_translation.m_quad.m_a = *(__vec2x32float__ *)"";
    a2->m_translation.m_quad.m_b = *(__vec2x32float__ *)"";
    *(float *)((char *)a2 + 0x30) = -(*(float *)a1) * *(float *)((char *)a1 + 0x10);
}
#endif

// 0x80407BF0, size 0x78, hkVector4::compareLessThan4
extern "C" int compareLessThan4__9hkVector4CFRC9hkVector4(hkVector4 *a0, const hkVector4 *a1) {
    unsigned int v1 = *(float *)((char *)a0 + 0x4) < *(float *)((char *)a1 + 0x4) ? 4 : 0;
    int v2 = *(float *)a0 < *(float *)a1 ? 8 : 0;
    int v3;
    if (*(const float *)((char *)a0 + 0x8) < *(float *)((char *)a1 + 0x8)) {
        v3 = 2;
    } else {
        v3 = 0;
    }
    int t1 = v3 | v2;
    return *(float *)((char *)a0 + 0xc) < *(float *)((char *)a1 + 0xc) | (t1 | v1);
}

// 0x80407C68, size 0x14, hkVector4Comparison::setAnd
extern "C" void setAnd__19hkVector4ComparisonF19hkVector4Comparison19hkVector4Comparison(void *self, int a1, int a2) {
    *(int *)self = *(int *)a1 & *(int *)a2;
}

// 0x80407C7C, size 0x8, hkVector4Comparison::anyIsSet
extern "C" int anyIsSet__19hkVector4ComparisonCFv(void *self) {
    return *(int *)self;
}

// 0x80407C84, size 0x88, hkVector4::compareLessThanZero4
extern "C" int compareLessThanZero4__9hkVector4CFv(hkVector4 *a0) {
    return *(float *)((char *)a0 + 0xc) < 0.0f | ((*(float *)((char *)a0 + 0x8) < 0.0f ? 2 : 0) | ((*(float *)a0 < 0.0f ? 8 : 0) | (*(float *)((char *)a0 + 0x4) < 0.0f ? 4 : 0)));
}

// 0x80407D0C, size 0x40, hkVector4::allLessThan3
extern "C" int allLessThan3__9hkVector4CFRC9hkVector4(hkVector4 *self, const hkVector4 *a1) {
    int v1 = 0;
    if (*(float *)self < *(float *)a1 && *(float *)((char *)self + 0x4) < *(float *)((char *)a1 + 0x4) && *(float *)((char *)self + 0x8) < *(float *)((char *)a1 + 0x8)) {
        v1 = 1;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80407D4C, size 0x34, hkMatrix3::getRow. Compiles, but does not match the original code.
extern "C" void getRow__9hkMatrix3CFiR9hkVector4(hkMatrix3 *a0, int a1, hkVector4 *a2) {
    a2->m_quad.m_b = ps_merge00(((float *)&a0->m_col2)[a1], 0.0f);
    a2->m_quad.m_a = ps_merge00(((float *)a0)[a1], ((float *)&a0->m_col1)[a1]);
}
#endif

// 0x80407D80, size 0x18, hkpCollideTriangleUtil::getNextModulo3
extern "C" int getNextModulo3__22hkpCollideTriangleUtilFi(int a0) {
    return *(char *)(a0 + 0x2 + (char *)vertexToEdgeLut__22hkpCollideTriangleUtil);
}

// 0x80407D98, size 0x14, hkpCollideTriangleUtil::getPrevModulo3
extern "C" int getPrevModulo3__22hkpCollideTriangleUtilFi(int a0) {
    return ((char *)vertexToEdgeLut__22hkpCollideTriangleUtil)[a0];
}

// 0x80407DAC, size 0x4, hkPadSpu<..>::constructor: instance of a class template, made by instances_hkpCollideCapsuleUtil below
// 0x80407DB0, size 0x24, hkContactPoint::__as
extern "C" void __as__14hkContactPointFRC14hkContactPoint(hkContactPoint *a0, const hkContactPoint *a1) {
    a0->m_position.m_quad.m_a = a1->m_position.m_quad.m_a;
    a0->m_position.m_quad.m_b = a1->m_position.m_quad.m_b;
    a0->m_separatingNormal.m_quad.m_a = a1->m_separatingNormal.m_quad.m_a;
    a0->m_separatingNormal.m_quad.m_b = a1->m_separatingNormal.m_quad.m_b;
}


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpCollideCapsuleUtil(void *p) {
    new ((hkInst_ *)p) hkPadSpu<int>;
}
#pragma dont_inline reset
