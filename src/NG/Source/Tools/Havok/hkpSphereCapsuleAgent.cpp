// hkpSphereCapsuleAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0018[8]; const unsigned char pool_0018[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0020[51]; const unsigned char pool_0020[51] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 83, 112, 104, 101, 114, 101, 67, 97, 112, 115, 117, 108, 101, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0054[22]; const unsigned char pool_0054[22] __attribute__((aligned(2))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 67, 97, 112, 115, 117, 108, 101, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_006C[28]; const unsigned char pool_006C[28] __attribute__((aligned(4))) = { 104, 107, 112, 73, 116, 101, 114, 97, 116, 105, 118, 101, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0088[23]; const unsigned char pool_0088[23] = { 104, 107, 112, 67, 100, 66, 111, 100, 121, 80, 97, 105, 114, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_00A0[18]; const unsigned char pool_00A0[18] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_00B4[20]; const unsigned char pool_00B4[20] __attribute__((aligned(4))) = { 104, 107, 112, 67, 100, 80, 111, 105, 110, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_00C8[19]; const unsigned char pool_00C8[19] = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00DC[13]; const unsigned char pool_00DC[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtSphereCapsule");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" void staticGetPenetrations__21hkpSphereCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdBodyPairCollector *a3);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" int __vt__21hkpSphereCapsuleAgent[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_1_7513 { virtual void f0(); virtual void f1(int *, float); };
struct VObj_0_1_3309 { virtual void f0(); virtual void f1(const hkpCdBody *, const hkpCdBody *); };
extern "C" int closestPointLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil25ClosestPointLineSegResult(void *, const hkVector4 *, const hkVector4 *, const hkVector4 *, void *);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

extern "C" int hkInfinity[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x803909F8, size 0xCC, TODO: registerAgent__21hkpSphereCapsuleAgentFP22hkpCollisionDispatcher
// 0x80390AC4, size 0x70, TODO: createCapsuleSphereAgent__21hkpSphereCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
#ifdef NON_MATCHING
// 0x80390B34, size 0x54, hkpSphereCapsuleAgent::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__21hkpSphereCapsuleAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}
#endif

// 0x80390B88, size 0x70, hkpSphereCapsuleAgent::createSphereCapsuleAgent
extern "C" void createSphereCapsuleAgent__21hkpSphereCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 16, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 16;
    if (t2) {
        *(unsigned short *)((char *)t2 + 0x6) = 1;
        *(const hkpCollisionInput **)((char *)t2 + 0x8) = a3;
        *(int *)t2 = (int)__vt__21hkpSphereCapsuleAgent;
        *(unsigned short *)((char *)t2 + 0xc) = 65535;
    }
}

// 0x80390BF8, size 0x70, hkpSphereCapsuleAgent::cleanup
extern "C" void cleanup__21hkpSphereCapsuleAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    if (*(unsigned short *)((char *)self + 0xc) != 65535) {
        ((VObj_0_5_D846 *)*(int *)((char *)self + 0x8))->f5(*(unsigned short *)((char *)self + 0xc), a1);
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

#ifdef NON_MATCHING
// 0x80390C68, size 0x458, hkpSphereCapsuleAgent::getClosestPoints. Compiles, but does not match the original code.
extern "C" void getClosestPoints__21hkpSphereCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp14;
    hkVector4 tmp13;
    hkVector4 tmp12;
    hkVector4 tmp11;
    hkVector4 tmp10;
    int tmp9;
    hkVector4 tmp8;
    hkVector4 tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    HK_TIMER_B("TtSphereCapsule");
    hkpShape *t1 = a2->m_shape;
    void *t2 = a1->m_motion;
    *((int *)&tmp11) = *(int *)a2->m_motion;
    hkpShape *t3 = a1->m_shape;
    *(int *)((char *)&tmp11 + 0x4) = *(int *)((char *)a2->m_motion + 0x4);
    *(int *)((char *)&tmp11 + 0x8) = *(int *)((char *)a2->m_motion + 0x8);
    *(int *)((char *)&tmp11 + 0xc) = *(int *)((char *)a2->m_motion + 0xc);
    tmp5.m_quad.m_b = tmp11.m_quad.m_b;
    *(int *)((char *)&tmp12 + 0x8) = *(int *)((char *)a2->m_motion + 0x18);
    *(int *)((char *)&tmp12 + 0xc) = *(int *)((char *)a2->m_motion + 0x1c);
    tmp6.m_quad.m_b = tmp12.m_quad.m_b;
    *(int *)((char *)&tmp13 + 0x8) = *(int *)((char *)a2->m_motion + 0x28);
    *(int *)((char *)&tmp13 + 0xc) = *(int *)((char *)a2->m_motion + 0x2c);
    tmp7.m_quad.m_b = tmp13.m_quad.m_b;
    *((int *)&tmp12) = *(int *)((char *)a2->m_motion + 0x10);
    *(int *)((char *)&tmp12 + 0x4) = *(int *)((char *)a2->m_motion + 0x14);
    *((int *)&tmp13) = *(int *)((char *)a2->m_motion + 0x20);
    *(int *)((char *)&tmp13 + 0x4) = *(int *)((char *)a2->m_motion + 0x24);
    *((int *)&tmp14) = *(int *)((char *)a2->m_motion + 0x30);
    *(int *)((char *)&tmp14 + 0x4) = *(int *)((char *)a2->m_motion + 0x34);
    *(int *)((char *)&tmp14 + 0x8) = *(int *)((char *)a2->m_motion + 0x38);
    *(int *)((char *)&tmp14 + 0xc) = *(int *)((char *)a2->m_motion + 0x3c);
    tmp5.m_quad.m_a = tmp11.m_quad.m_a;
    tmp6.m_quad.m_a = tmp12.m_quad.m_a;
    tmp7.m_quad.m_a = tmp13.m_quad.m_a;
    tmp8.m_quad.m_a = tmp14.m_quad.m_a;
    tmp8.m_quad.m_b = tmp14.m_quad.m_b;
    int v15 = 1;
    int v16 = 16;
    do {
        __vec2x32float__ t4 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v16), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v16));
        __vec2x32float__ t5 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v16), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v16));
        __vec2x32float__ t6 = ps_merge00(*(float *)((char *)((char *)t1 + 0x20) + v16 + 0x8), *(float *)((char *)((char *)t1 + 0x20) + v16 + 0x8));
        *(__vec2x32float__ *)((char *)&tmp3 + v16) = tmp13.m_quad.m_a * t6 + (tmp12.m_quad.m_a * t4 + (tmp11.m_quad.m_a * t5 + tmp14.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp3 + v16 + 0x8) = tmp13.m_quad.m_b * t6 + (tmp12.m_quad.m_b * t4 + (tmp11.m_quad.m_b * t5 + tmp14.m_quad.m_b));
        v15--;
        v16 -= 16;
    } while (v15 >= 0);
    closestPointLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil25ClosestPointLineSegResult((void *)((char *)t2 + 0x30), &tmp3, &tmp4, &tmp1, (void *)v16);
    __vec2x32float__ t7 = *(__vec2x32float__ *)((char *)t2 + 0x30) - tmp1.m_quad.m_a;
    float t8 = ((hkpSphereShape *)t3)->m_radius + ((hkpSphereShape *)t1)->m_radius;
    tmp10.m_quad.m_a = t7;
    tmp10.m_quad.m_b = *(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b;
    float v17 = (t8 + (int)*(float *)((char *)a3 + 0x4)) * (t8 + (int)*(float *)((char *)a3 + 0x4));
    float v24;
    int v18;
    if (ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)) >= v17) {
        v18 = 0;
        v24 = v17;
    } else {
        float v23;
        if (ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)) > 0.0f) {
            *(__vec2x32float__ *)((char *)&tmp9 + 0x10) = t7;
            *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) = *(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b;
            v23 = (float)__fsel(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)), ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)) * (float)__fsel((1.0f - ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)) * ((float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))) * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)))) + (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))), (1.0f - ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)) * ((float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))) * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)))) + (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))), 0.0), *(float *)hkInfinity);
        } else {
            int v19 = 0;
            int v20 = 1;
            int v21 = 2;
            tmp2.m_quad.m_a = tmp4.m_quad.m_a - tmp3.m_quad.m_a;
            tmp2.m_quad.m_b = tmp4.m_quad.m_b - tmp3.m_quad.m_b;
            float v22;
            if (fabsf(*(float *)((char *)&tmp2 + 0x4)) < fabsf(*((float *)&tmp2))) {
                v20 = 0;
                v19 = 1;
                v22 = fabsf(*(float *)((char *)&tmp2 + 0x4));
            } else {
                v22 = fabsf(*((float *)&tmp2));
            }
            if (fabsf(*(float *)((char *)&tmp2 + 0x8)) < v22) {
                v21 = v19;
            }
            *(__vec2x32float__ *)(&tmp9 + 4) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) = *(__vec2x32float__ *)"";
            *(float *)&(&tmp9 + 4)[v20] = ((float *)&tmp2)[v21];
            *(float *)&(&tmp9 + 4)[v21] = -(((float *)&tmp2)[v20]);
            v23 = 0.0f;
        }
        v18 = 1;
        __vec2x32float__ t9 = ps_muls0(*(__vec2x32float__ *)((char *)&tmp9 + 0x10), (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))), 0.0));
        __vec2x32float__ t10 = ps_muls0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8), (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))), 0.0));
        *(__vec2x32float__ *)((char *)&tmp9 + 0x10) = t9;
        *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) = t10;
        __vec2x32float__ t11 = ps_merge00(((hkpSphereShape *)t1)->m_radius - v23, ((hkpSphereShape *)t1)->m_radius - v23);
        *((__vec2x32float__ *)&tmp9) = t9 * t11 + *(__vec2x32float__ *)((char *)t2 + 0x30);
        *(__vec2x32float__ *)((char *)&tmp9 + 0x8) = t10 * t11 + *(__vec2x32float__ *)((char *)t2 + 0x38);
        v24 = ps_float(t9 * t11 + *(__vec2x32float__ *)((char *)t2 + 0x30));
    }
    if (v18) {
        ((VObj_0_1_7513 *)a4)->f1(&tmp9, v24);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x803910C0, size 0x458, hkpSphereCapsuleAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__21hkpSphereCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp6;
    hkVector4 tmp7;
    hkVector4 tmp8;
    int tmp9;
    hkVector4 tmp10;
    hkVector4 tmp11;
    hkVector4 tmp12;
    hkVector4 tmp13;
    hkVector4 tmp14;
    HK_TIMER_B("TtSphereCapsule");
    hkpShape *t1 = a1->m_shape;
    void *t2 = *(void **)((char *)a0 + 0x8);
    *((int *)&tmp11) = *(int *)a1->m_motion;
    void *t3 = *(void **)a0;
    *(int *)((char *)&tmp11 + 0x4) = *(int *)((char *)a1->m_motion + 0x4);
    *(int *)((char *)&tmp11 + 0x8) = *(int *)((char *)a1->m_motion + 0x8);
    *(int *)((char *)&tmp11 + 0xc) = *(int *)((char *)a1->m_motion + 0xc);
    tmp5.m_quad.m_b = tmp11.m_quad.m_b;
    *(int *)((char *)&tmp12 + 0x8) = *(int *)((char *)a1->m_motion + 0x18);
    *(int *)((char *)&tmp12 + 0xc) = *(int *)((char *)a1->m_motion + 0x1c);
    tmp6.m_quad.m_b = tmp12.m_quad.m_b;
    *(int *)((char *)&tmp13 + 0x8) = *(int *)((char *)a1->m_motion + 0x28);
    *(int *)((char *)&tmp13 + 0xc) = *(int *)((char *)a1->m_motion + 0x2c);
    tmp7.m_quad.m_b = tmp13.m_quad.m_b;
    *((int *)&tmp12) = *(int *)((char *)a1->m_motion + 0x10);
    *(int *)((char *)&tmp12 + 0x4) = *(int *)((char *)a1->m_motion + 0x14);
    *((int *)&tmp13) = *(int *)((char *)a1->m_motion + 0x20);
    *(int *)((char *)&tmp13 + 0x4) = *(int *)((char *)a1->m_motion + 0x24);
    *((int *)&tmp14) = *(int *)((char *)a1->m_motion + 0x30);
    *(int *)((char *)&tmp14 + 0x4) = *(int *)((char *)a1->m_motion + 0x34);
    *(int *)((char *)&tmp14 + 0x8) = *(int *)((char *)a1->m_motion + 0x38);
    *(int *)((char *)&tmp14 + 0xc) = *(int *)((char *)a1->m_motion + 0x3c);
    tmp5.m_quad.m_a = tmp11.m_quad.m_a;
    tmp6.m_quad.m_a = tmp12.m_quad.m_a;
    tmp7.m_quad.m_a = tmp13.m_quad.m_a;
    tmp8.m_quad.m_a = tmp14.m_quad.m_a;
    tmp8.m_quad.m_b = tmp14.m_quad.m_b;
    int v15 = 1;
    int v16 = 16;
    do {
        __vec2x32float__ t4 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v16), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v16));
        __vec2x32float__ t5 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v16), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v16));
        __vec2x32float__ t6 = ps_merge00(*(float *)((char *)((char *)t1 + 0x20) + v16 + 0x8), *(float *)((char *)((char *)t1 + 0x20) + v16 + 0x8));
        *(__vec2x32float__ *)((char *)&tmp3 + v16) = tmp13.m_quad.m_a * t6 + (tmp12.m_quad.m_a * t4 + (tmp11.m_quad.m_a * t5 + tmp14.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp3 + v16 + 0x8) = tmp13.m_quad.m_b * t6 + (tmp12.m_quad.m_b * t4 + (tmp11.m_quad.m_b * t5 + tmp14.m_quad.m_b));
        v15--;
        v16 -= 16;
    } while (v15 >= 0);
    closestPointLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil25ClosestPointLineSegResult((void *)((char *)t2 + 0x30), &tmp3, &tmp4, &tmp1, (void *)v16);
    __vec2x32float__ t7 = *(__vec2x32float__ *)((char *)t2 + 0x30) - tmp1.m_quad.m_a;
    float t8 = *(float *)((char *)t3 + 0x10) + ((hkpSphereShape *)t1)->m_radius;
    tmp10.m_quad.m_a = t7;
    tmp10.m_quad.m_b = *(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b;
    float v17 = (t8 + *(float *)((char *)a2 + 0x4)) * (t8 + *(float *)((char *)a2 + 0x4));
    float v24;
    int v18;
    if (ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)) >= v17) {
        v18 = 0;
        v24 = v17;
    } else {
        float v23;
        if (ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)) > 0.0f) {
            *(__vec2x32float__ *)((char *)&tmp9 + 0x10) = t7;
            *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) = *(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b;
            v23 = (float)__fsel(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)), ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)) * (float)__fsel((1.0f - ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)) * ((float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))) * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)))) + (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))), (1.0f - ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)) * ((float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))) * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7)))) + (float)__frsqrte(ps_float(ps_sum0((*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) * (*(__vec2x32float__ *)((char *)t2 + 0x38) - tmp1.m_quad.m_b) + t7 * t7, t7 * t7, t7 * t7))), 0.0), *(float *)hkInfinity);
        } else {
            int v19 = 0;
            int v20 = 1;
            int v21 = 2;
            tmp2.m_quad.m_a = tmp4.m_quad.m_a - tmp3.m_quad.m_a;
            tmp2.m_quad.m_b = tmp4.m_quad.m_b - tmp3.m_quad.m_b;
            float v22;
            if (fabsf(*(float *)((char *)&tmp2 + 0x4)) < fabsf(*((float *)&tmp2))) {
                v20 = 0;
                v19 = 1;
                v22 = fabsf(*(float *)((char *)&tmp2 + 0x4));
            } else {
                v22 = fabsf(*((float *)&tmp2));
            }
            if (fabsf(*(float *)((char *)&tmp2 + 0x8)) < v22) {
                v21 = v19;
            }
            *(__vec2x32float__ *)(&tmp9 + 4) = *(__vec2x32float__ *)"";
            *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) = *(__vec2x32float__ *)"";
            *(float *)&(&tmp9 + 4)[v20] = ((float *)&tmp2)[v21];
            *(float *)&(&tmp9 + 4)[v21] = -(((float *)&tmp2)[v20]);
            v23 = 0.0f;
        }
        v18 = 1;
        __vec2x32float__ t9 = ps_muls0(*(__vec2x32float__ *)((char *)&tmp9 + 0x10), (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))), 0.0));
        __vec2x32float__ t10 = ps_muls0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8), (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10))))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) * *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) + *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10), *(__vec2x32float__ *)((char *)&tmp9 + 0x10) * *(__vec2x32float__ *)((char *)&tmp9 + 0x10)))), 0.0));
        *(__vec2x32float__ *)((char *)&tmp9 + 0x10) = t9;
        *(__vec2x32float__ *)((char *)(&tmp9 + 4) + 0x8) = t10;
        __vec2x32float__ t11 = ps_merge00(((hkpSphereShape *)t1)->m_radius - v23, ((hkpSphereShape *)t1)->m_radius - v23);
        *((__vec2x32float__ *)&tmp9) = t9 * t11 + *(__vec2x32float__ *)((char *)t2 + 0x30);
        *(__vec2x32float__ *)((char *)&tmp9 + 0x8) = t10 * t11 + *(__vec2x32float__ *)((char *)t2 + 0x38);
        v24 = ps_float(t9 * t11 + *(__vec2x32float__ *)((char *)t2 + 0x30));
    }
    if (v18) {
        ((VObj_0_1_7513 *)a3)->f1(&tmp9, v24);
    }
    HK_TIMER_B("Et");
}
#endif

#ifdef NON_MATCHING
// 0x80391518, size 0x2A0, hkpSphereCapsuleAgent::staticGetPenetrations. Compiles, but does not match the original code.
extern "C" void staticGetPenetrations__21hkpSphereCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdBodyPairCollector *a3) {
    hkVector4 tmp12;
    hkVector4 tmp11;
    hkVector4 tmp10;
    hkVector4 tmp9;
    hkVector4 tmp8;
    int tmp7;
    hkVector4 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    HK_TIMER_B("TtSphereCapsule");
    hkpShape *t1 = a1->m_shape;
    *((int *)&tmp11) = *(int *)a1->m_motion;
    void *t2 = a0->m_motion;
    *(int *)((char *)&tmp11 + 0x4) = *(int *)((char *)a1->m_motion + 0x4);
    hkpShape *t3 = a0->m_shape;
    *(int *)((char *)&tmp8 + 0xc) = *(int *)((char *)a1->m_motion + 0x3c);
    *(int *)((char *)&tmp8 + 0x8) = *(int *)((char *)a1->m_motion + 0x38);
    *(int *)((char *)&tmp11 + 0x8) = *(int *)((char *)a1->m_motion + 0x8);
    *(int *)((char *)&tmp11 + 0xc) = *(int *)((char *)a1->m_motion + 0xc);
    *((int *)&tmp10) = *(int *)((char *)a1->m_motion + 0x10);
    *(int *)((char *)&tmp10 + 0x4) = *(int *)((char *)a1->m_motion + 0x14);
    *(int *)((char *)&tmp10 + 0x8) = *(int *)((char *)a1->m_motion + 0x18);
    *(int *)((char *)&tmp10 + 0xc) = *(int *)((char *)a1->m_motion + 0x1c);
    *((int *)&tmp9) = *(int *)((char *)a1->m_motion + 0x20);
    *(int *)((char *)&tmp9 + 0x4) = *(int *)((char *)a1->m_motion + 0x24);
    *(int *)((char *)&tmp9 + 0x8) = *(int *)((char *)a1->m_motion + 0x28);
    *(int *)((char *)&tmp9 + 0xc) = *(int *)((char *)a1->m_motion + 0x2c);
    *((int *)&tmp8) = *(int *)((char *)a1->m_motion + 0x30);
    *(int *)((char *)&tmp8 + 0x4) = *(int *)((char *)a1->m_motion + 0x34);
    tmp4.m_quad.m_a = tmp11.m_quad.m_a;
    tmp4.m_quad.m_b = tmp11.m_quad.m_b;
    tmp5.m_quad.m_a = tmp10.m_quad.m_a;
    tmp5.m_quad.m_b = tmp10.m_quad.m_b;
    tmp6.m_quad.m_a = tmp9.m_quad.m_a;
    tmp6.m_quad.m_b = tmp9.m_quad.m_b;
    *((__vec2x32float__ *)&tmp7) = tmp8.m_quad.m_a;
    *(__vec2x32float__ *)((char *)&tmp7 + 0x8) = tmp8.m_quad.m_b;
    int v13 = 1;
    int v14 = 16;
    do {
        __vec2x32float__ t4 = ps_merge11(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14));
        __vec2x32float__ t5 = ps_merge00(*(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14), *(__vec2x32float__ *)((char *)((char *)t1 + 0x20) + v14));
        __vec2x32float__ t6 = ps_merge00(*(float *)((char *)((char *)t1 + 0x20) + v14 + 0x8), *(float *)((char *)((char *)t1 + 0x20) + v14 + 0x8));
        *(__vec2x32float__ *)((char *)&tmp2 + v14) = tmp9.m_quad.m_a * t6 + (tmp10.m_quad.m_a * t4 + (tmp11.m_quad.m_a * t5 + tmp8.m_quad.m_a));
        *(__vec2x32float__ *)((char *)&tmp2 + v14 + 0x8) = tmp9.m_quad.m_b * t6 + (tmp10.m_quad.m_b * t4 + (tmp11.m_quad.m_b * t5 + tmp8.m_quad.m_b));
        v13--;
        v14 -= 16;
    } while (v13 >= 0);
    closestPointLineSeg__22hkpCollideTriangleUtilFRC9hkVector4RC9hkVector4RC9hkVector4RQ222hkpCollideTriangleUtil25ClosestPointLineSegResult((void *)((char *)t2 + 0x30), &tmp2, &tmp3, &tmp1, (void *)*(int *)((char *)a1->m_motion + 0x34));
    tmp12.m_quad.m_a = tmp1.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x30);
    tmp12.m_quad.m_b = tmp1.m_quad.m_b - *(__vec2x32float__ *)((char *)t2 + 0x38);
    if (ps_float(ps_sum0((tmp1.m_quad.m_b - *(__vec2x32float__ *)((char *)t2 + 0x38)) * (tmp1.m_quad.m_b - *(__vec2x32float__ *)((char *)t2 + 0x38)) + (tmp1.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x30)) * (tmp1.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x30)), (tmp1.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x30)) * (tmp1.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x30)), (tmp1.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x30)) * (tmp1.m_quad.m_a - *(__vec2x32float__ *)((char *)t2 + 0x30)))) < (((hkpSphereShape *)t3)->m_radius + ((hkpSphereShape *)t1)->m_radius) * (((hkpSphereShape *)t3)->m_radius + ((hkpSphereShape *)t1)->m_radius)) {
        ((VObj_0_1_3309 *)a3)->f1(a0, a1);
    }
    HK_TIMER_B("Et");
}
#endif

// 0x803917B8, size 0x14, hkpSphereCapsuleAgent::getPenetrations
extern "C" void getPenetrations__21hkpSphereCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__21hkpSphereCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x803917CC, size 0x4D0, TODO: processCollision__21hkpSphereCapsuleAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x80391C9C, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpSphereCapsuleAgent below
// 0x80391CE4, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, made by instances_hkpSphereCapsuleAgent below
// 0x80391D2C, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpSphereCapsuleAgent below
// 0x80391D78, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, made by instances_hkpSphereCapsuleAgent below
// 0x80391DC4, size 0x1BC, TODO: staticLinearCast__52hkpSymmetricAgentLinearCast<21hkpSphereCapsuleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollec...
// 0x80391F80, size 0x608, TODO: processCollision__52hkpSymmetricAgentLinearCast<21hkpSphereCapsuleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollision...
// 0x80392588, size 0x4, TODO: updateShapeCollectionFilter__52hkpSymmetricAgentLinearCast<21hkpSphereCapsuleAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOw...
// 0x8039258C, size 0x54, hkpSymmetricAgentLinearCast<..>::destructor: instance of a class template, made by instances_hkpSphereCapsuleAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpSphereCapsuleAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent> *)p)->~hkpSymmetricAgentLinearCast();
}
#pragma dont_inline reset
