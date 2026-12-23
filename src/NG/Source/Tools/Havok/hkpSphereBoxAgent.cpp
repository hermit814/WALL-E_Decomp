// hkpSphereBoxAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0018[47]; const unsigned char pool_0018[47] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 83, 112, 104, 101, 114, 101, 66, 111, 120, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0048[18]; const unsigned char pool_0048[18] __attribute__((aligned(2))) = { 104, 107, 112, 83, 112, 104, 101, 114, 101, 66, 111, 120, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_005C[28]; const unsigned char pool_005C[28] __attribute__((aligned(4))) = { 104, 107, 112, 73, 116, 101, 114, 97, 116, 105, 118, 101, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_0078[23]; const unsigned char pool_0078[23] = { 104, 107, 112, 67, 100, 66, 111, 100, 121, 80, 97, 105, 114, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_0090[18]; const unsigned char pool_0090[18] __attribute__((aligned(2))) = { 104, 107, 112, 67, 111, 108, 108, 105, 115, 105, 111, 110, 65, 103, 101, 110, 116, 0 };
extern const unsigned char pool_00A4[20]; const unsigned char pool_00A4[20] __attribute__((aligned(4))) = { 104, 107, 112, 67, 100, 80, 111, 105, 110, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_00B8[19]; const unsigned char pool_00B8[19] = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00CC[13]; const unsigned char pool_00CC[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtSphereBox");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
extern "C" void staticGetPenetrations__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdBodyPairCollector *a3);
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" int __vt__17hkpSphereBoxAgent[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_abs(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_abs r, a } return r; }
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_1_3309 { virtual void f0(); virtual void f1(const hkpCdBody *, const hkpCdBody *); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" void setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(hkVector4 *, const hkTransform *, const hkVector4 *);
#endif

// 0x8038F0C4, size 0xCC, TODO: registerAgent__17hkpSphereBoxAgentFP22hkpCollisionDispatcher
// 0x8038F190, size 0x70, TODO: createBoxSphereAgent__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
#ifdef NON_MATCHING
// 0x8038F200, size 0x54, hkpSphereBoxAgent::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__17hkpSphereBoxAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}
#endif

// 0x8038F254, size 0x70, hkpSphereBoxAgent::createSphereBoxAgent
extern "C" void createSphereBoxAgent__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 16, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 16;
    if (t2) {
        *(unsigned short *)((char *)t2 + 0x6) = 1;
        *(const hkpCollisionInput **)((char *)t2 + 0x8) = a3;
        *(int *)t2 = (int)__vt__17hkpSphereBoxAgent;
        *(unsigned short *)((char *)t2 + 0xc) = 65535;
    }
}

// 0x8038F2C4, size 0x70, hkpSphereBoxAgent::cleanup
extern "C" void cleanup__17hkpSphereBoxAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    if (*(unsigned short *)((char *)self + 0xc) != 65535) {
        ((VObj_0_5_D846 *)*(int *)((char *)self + 0x8))->f5(*(unsigned short *)((char *)self + 0xc), a1);
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x8038F334, size 0x57C, TODO: processCollision__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x8038F8B0, size 0x50C, TODO: getClosestPoints__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x8038FDBC, size 0x50C, TODO: staticGetClosestPoints__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
#ifdef NON_MATCHING
// 0x803902C8, size 0x26C, hkpSphereBoxAgent::staticGetPenetrations. Compiles, but does not match the original code.
extern "C" void staticGetPenetrations__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpCollisionInput *a2, hkpCdBodyPairCollector *a3) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    HK_TIMER_B("TtSphereBox");
    void *t1 = a0->m_motion;
    hkpShape *t2 = a0->m_shape;
    hkpShape *t3 = a1->m_shape;
    setTransformedInversePos__9hkVector4FRC11hkTransformRC9hkVector4(&tmp3, (const hkTransform *)a1->m_motion, (const hkVector4 *)((char *)t1 + 0x30));
    __vec2x32float__ t4 = ps_abs(tmp3.m_quad.m_a);
    __vec2x32float__ t5 = ps_abs(tmp3.m_quad.m_b);
    int t6 = *((int *)&tmp3) & 0x80000000;
    int t7 = *(int *)((char *)&tmp3 + 0x8);
    int t8 = *(int *)((char *)&tmp3 + 0x4) & 0x80000000;
    tmp2.m_quad.m_a = ps_sel(*(__vec2x32float__ *)((char *)t3 + 0x20) - t4, t4, *(__vec2x32float__ *)((char *)t3 + 0x20));
    int t9 = *(int *)((char *)&tmp2 + 0x4);
    int t10 = *((int *)&tmp2) ^ t6;
    tmp2.m_quad.m_b = ps_sel(*(__vec2x32float__ *)((char *)t3 + 0x28) - t5, t5, *(__vec2x32float__ *)((char *)t3 + 0x28));
    *((int *)&tmp2) = t10;
    *(int *)((char *)&tmp2 + 0x4) ^= t8;
    *(int *)((char *)&tmp2 + 0x8) ^= t7 & 0x80000000;
    __vec2x32float__ t11 = ps_merge11(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t12 = ps_merge00(tmp2.m_quad.m_a, tmp2.m_quad.m_a);
    __vec2x32float__ t13 = ps_merge00(*(float *)((char *)&tmp2 + 0x8), *(float *)((char *)&tmp2 + 0x8));
    __vec2x32float__ t14 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x28) * t13 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x18) * t11 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x8) * t12 + *(__vec2x32float__ *)((char *)a1->m_motion + 0x38)));
    float t15 = ((hkpBoxShape *)t3)->m_radius;
    float t16 = ((hkpBoxShape *)t2)->m_radius;
    __vec2x32float__ t17 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x20) * t13 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x10) * t11 + (*(__vec2x32float__ *)a1->m_motion * t12 + *(__vec2x32float__ *)((char *)a1->m_motion + 0x30))) - *(__vec2x32float__ *)((char *)t1 + 0x30);
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a1->m_motion + 0x20) * t13 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x10) * t11 + (*(__vec2x32float__ *)a1->m_motion * t12 + *(__vec2x32float__ *)((char *)a1->m_motion + 0x30)));
    int t18 = *(int *)((char *)&tmp3 + 0xc);
    tmp4.m_quad.m_a = t17;
    int t19 = *(int *)((char *)&tmp2 + 0xc);
    tmp1.m_quad.m_b = t14;
    *(int *)((char *)&tmp2 + 0xc) ^= t18 & 0x80000000;
    tmp4.m_quad.m_b = t14 - *(__vec2x32float__ *)((char *)t1 + 0x38);
    if (ps_float(ps_sum0((t14 - *(__vec2x32float__ *)((char *)t1 + 0x38)) * (t14 - *(__vec2x32float__ *)((char *)t1 + 0x38)) + t17 * t17, t17 * t17, t17 * t17)) < (t16 + t15) * (t16 + t15)) {
        ((VObj_0_1_3309 *)a3)->f1(a0, a1);
    }
    HK_TIMER_B("Et");
}
#endif

// 0x80390534, size 0x14, hkpSphereBoxAgent::getPenetrations
extern "C" void getPenetrations__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__17hkpSphereBoxAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x80390548, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpSphereBoxAgent below
// 0x80390590, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, made by instances_hkpSphereBoxAgent below
// 0x803905D8, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpSphereBoxAgent below
// 0x80390624, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, made by instances_hkpSphereBoxAgent below
// 0x80390670, size 0x1BC, TODO: staticLinearCast__48hkpSymmetricAgentLinearCast<17hkpSphereBoxAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP...
// 0x8039082C, size 0x174, TODO: processCollision__48hkpSymmetricAgentLinearCast<17hkpSphereBoxAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x803909A0, size 0x4, TODO: updateShapeCollectionFilter__48hkpSymmetricAgentLinearCast<17hkpSphereBoxAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner
// 0x803909A4, size 0x54, hkpSymmetricAgentLinearCast<..>::destructor: instance of a class template, made by instances_hkpSphereBoxAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpSphereBoxAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpSphereBoxAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereBoxAgent> *)p)->hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpSphereBoxAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpSphereBoxAgent> *)p)->~hkpSymmetricAgentLinearCast();
}
#pragma dont_inline reset
