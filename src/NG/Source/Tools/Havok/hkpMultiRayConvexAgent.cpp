// hkpMultiRayConvexAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.0f;
}
extern const unsigned char pool_0004[42]; const unsigned char pool_0004[42] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 77, 117, 108, 116, 105, 82, 97, 121, 67, 111, 110, 118, 101, 120, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0030[52]; const unsigned char pool_0030[52] __attribute__((aligned(4))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 77, 117, 108, 116, 105, 82, 97, 121, 67, 111, 110, 118, 101, 120, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0064[23]; const unsigned char pool_0064[23] = { 104, 107, 112, 77, 117, 108, 116, 105, 82, 97, 121, 67, 111, 110, 118, 101, 120, 65, 103, 101, 110, 116, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtmultiRay-cvx");
    pool_use_string("Et");
    pool_use_string("TtmultiRay-cnvx-getPen");
}
// Functions and globals defined in other units, or later in this one
extern "C" int __ct__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void staticGetPenetrations__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
typedef struct xS32_d9be { __vec2x32float__ x0; float x8; float xc; __vec2x32float__ x10; float x18; char p1c[4]; } xS32_d9be;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
struct VObj_0_8_E2F2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(const hkpShapeRayCastInput *, hkpShapeRayCastOutput *); };
extern "C" int __vt__22hkpMultiRayConvexAgent[];
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#endif

// 0x803843A4, size 0xCC, TODO: registerAgent__22hkpMultiRayConvexAgentFP22hkpCollisionDispatcher
#ifdef NON_MATCHING
// 0x80384470, size 0x194, hkpMultiRayConvexAgent::constructor. Compiles, but does not match the original code.
extern "C" int __ct__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkpShape *t1 = a1->m_shape;
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(hkpContactMgr **)((char *)a0 + 0x8) = a4;
    *(int *)a0 = (int)__vt__22hkpMultiRayConvexAgent;
    *(void **)((char *)a0 + 0xc) = (void *)((char *)a0 + 0x18);
    *(int *)((char *)a0 + 0x10) = 0;
    *(int *)((char *)a0 + 0x14) = 0x80000004;
    unsigned int t2 = ((hkpSphereShape *)t1)->m_pad16[0];
    if ((0x80000004 & 0x3fffffff) < (int)t2) {
        unsigned int v1 = t2;
        if ((int)t2 < (0x80000004 & 0x3fffffff) << 1) {
            v1 = (0x80000004 & 0x3fffffff) << 1;
        }
        _reserve__11hkArrayUtilFPvii((void *)((char *)a0 + 0xc), v1, 2);
    }
    *(int *)((char *)a0 + 0x10) = t2;
    if ((int)t2 > 0) {
        int v2 = 0 << 1;
        int i;
        for (i = 0; i < (int)t2; i++) {
            *(unsigned short *)((char *)*(void **)((char *)a0 + 0xc) + v2) = 65535;
            v2 += 2;
        }
    }
    return (int)a0;
}
#endif

// 0x80384604, size 0x7C, TODO: createConvexMultiRayAgent__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
#ifdef NON_MATCHING
// 0x80384680, size 0x378, hkpMultiRayConvexAgent::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__22hkpMultiRayConvexAgentFv(void *a0, int a1) {
    void *v1 = a0;
    if (a0) {
        if (((char *)a0 + 0xc)) {
            if (!(*(int *)((char *)a0 + 0x14) & 0x80000000)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)a0 + 0xc), (*(int *)((char *)a0 + 0x14) & 0x3fffffff) << 1, 23);
            }
            hkDeleteIf<12>((void *)((char *)a0 + 0xc), 0);
            hkDeleteIf<20>((void *)((char *)a0 + 0xc), -1);
        }
        hkBaseDtor(v1);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1, *(unsigned short *)((char *)v1 + 0x4), 31);
        }
    }
    return v1;
}
#endif

// 0x803849F8, size 0x84, hkpMultiRayConvexAgent::createMultiRayConvexAgent
extern "C" void createMultiRayConvexAgent__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 32, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 32;
    if (t2) {
        __ct__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr((void *)t2, (const hkpCdBody *)self, a1, (const hkpCollisionInput *)a2, (hkpContactMgr *)a3);
    }
}

#ifdef NON_MATCHING
// 0x80384A7C, size 0x94, hkpMultiRayConvexAgent::cleanup. Compiles, but does not match the original code.
extern "C" void cleanup__22hkpMultiRayConvexAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    int t1 = *(int *)((char *)self + 0x10);
    int v1 = 0;
    while (v1 < t1) {
        if ((*(unsigned short **)((char *)self + 0xc))[v1] != 65535) {
            ((VObj_0_5_663C *)*(void **)((char *)self + 0x8))->f5();
        }
        v1++;
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}
#endif

// 0x80384B10, size 0x3B4, TODO: getClosestPoints__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
#ifdef NON_MATCHING
// 0x80384EC4, size 0x3B4, hkpMultiRayConvexAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3[2];
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkTransform tmp6;
    int tmp7;
    HK_TIMER_B("TtmultiRay-cvx");
    hkpShape *t1 = a1->m_shape;
    void *t2 = *(void **)a0;
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp6, (const hkTransform *)a1->m_motion, (const hkTransform *)*(int *)((char *)a0 + 0x8));
    int t3 = *(int *)((char *)t2 + 0x14);
    void *t4 = *(void **)((char *)t2 + 0x10);
    *(int *)((char *)tmp3 + 0x10) = 0;
    *(int *)((char *)tmp3 + 0x14) = 0;
    for (int v8 = 0; v8 < t3; v8++) {
        __vec2x32float__ t5 = ps_merge11(((xS32_d9be *)t4)[v8].x0, ((xS32_d9be *)t4)[v8].x0);
        __vec2x32float__ t6 = ps_merge00(((xS32_d9be *)t4)[v8].x0, ((xS32_d9be *)t4)[v8].x0);
        __vec2x32float__ t7 = ps_merge00(((xS32_d9be *)t4)[v8].x8, ((xS32_d9be *)t4)[v8].x8);
        tmp2.m_quad.m_a = tmp6.m_rotation.m_col2.m_quad.m_a * t7 + (tmp6.m_rotation.m_col1.m_quad.m_a * t5 + (tmp6.m_rotation.m_col0.m_quad.m_a * t6 + tmp6.m_translation.m_quad.m_a));
        tmp2.m_quad.m_b = tmp6.m_rotation.m_col2.m_quad.m_b * t7 + (tmp6.m_rotation.m_col1.m_quad.m_b * t5 + (tmp6.m_rotation.m_col0.m_quad.m_b * t6 + tmp6.m_translation.m_quad.m_b));
        __vec2x32float__ t8 = ps_merge11(((xS32_d9be *)t4)[v8].x10, ((xS32_d9be *)t4)[v8].x10);
        __vec2x32float__ t9 = ps_merge00(((xS32_d9be *)t4)[v8].x10, ((xS32_d9be *)t4)[v8].x10);
        __vec2x32float__ t10 = ps_merge00(((xS32_d9be *)t4)[v8].x18, ((xS32_d9be *)t4)[v8].x18);
        tmp3->m_quad.m_a = tmp6.m_rotation.m_col2.m_quad.m_a * t10 + (tmp6.m_rotation.m_col1.m_quad.m_a * t8 + (tmp6.m_rotation.m_col0.m_quad.m_a * t9 + tmp6.m_translation.m_quad.m_a));
        tmp3->m_quad.m_b = tmp6.m_rotation.m_col2.m_quad.m_b * t10 + (tmp6.m_rotation.m_col1.m_quad.m_b * t8 + (tmp6.m_rotation.m_col0.m_quad.m_b * t9 + tmp6.m_translation.m_quad.m_b));
        if ((signed char)((unsigned int)((VObj_0_8_E2F2 *)t1)->f8((const hkpShapeRayCastInput *)&tmp2, (hkpShapeRayCastOutput *)&tmp7) >> 24) != 0) {
            void *t11 = a1->m_motion;
            __vec2x32float__ t12 = ps_merge00(1.0f, 1.0f);
            float loc_c4[2];
            float t13 = loc_c4[1];
            __vec2x32float__ t14 = ps_merge11(*((__vec2x32float__ *)&tmp7), *((__vec2x32float__ *)&tmp7));
            tmp1.m_quad.m_a = t12 * tmp3->m_quad.m_a + ps_muls0(tmp2.m_quad.m_a, 1.0f - 1.0f);
            __vec2x32float__ t15 = ps_merge00(t12 * tmp3->m_quad.m_a + ps_muls0(tmp2.m_quad.m_a, 1.0f - 1.0f), t12 * tmp3->m_quad.m_a + ps_muls0(tmp2.m_quad.m_a, 1.0f - 1.0f));
            __vec2x32float__ t16 = ps_merge11(t12 * tmp3->m_quad.m_a + ps_muls0(tmp2.m_quad.m_a, 1.0f - 1.0f), t12 * tmp3->m_quad.m_a + ps_muls0(tmp2.m_quad.m_a, 1.0f - 1.0f));
            tmp1.m_quad.m_b = t12 * tmp3->m_quad.m_b + ps_muls0(tmp2.m_quad.m_b, 1.0f - 1.0f);
            __vec2x32float__ t17 = ps_merge00(*((__vec2x32float__ *)&tmp7), *((__vec2x32float__ *)&tmp7));
            __vec2x32float__ t18 = ps_merge00(*(float *)((char *)&tmp1 + 0x8), *(float *)((char *)&tmp1 + 0x8));
            tmp4.m_quad.m_a = *(__vec2x32float__ *)((char *)t11 + 0x20) * t18 + (*(__vec2x32float__ *)((char *)t11 + 0x10) * t16 + (*(__vec2x32float__ *)t11 * t15 + *(__vec2x32float__ *)((char *)t11 + 0x30)));
            __vec2x32float__ t19 = ps_merge00(t13, t13);
            tmp4.m_quad.m_b = *(__vec2x32float__ *)((char *)t11 + 0x28) * t18 + (*(__vec2x32float__ *)((char *)t11 + 0x18) * t16 + (*(__vec2x32float__ *)((char *)t11 + 0x8) * t15 + *(__vec2x32float__ *)((char *)t11 + 0x38)));
            tmp5.m_quad.m_a = *(__vec2x32float__ *)((char *)t11 + 0x20) * t19 + (*(__vec2x32float__ *)((char *)t11 + 0x10) * t14 + ps_muls0(*(__vec2x32float__ *)t11, t17));
            tmp5.m_quad.m_b = *(__vec2x32float__ *)((char *)t11 + 0x28) * t19 + (*(__vec2x32float__ *)((char *)t11 + 0x18) * t14 + ps_muls0(*(__vec2x32float__ *)((char *)t11 + 0x8), t17));
            *(float *)((char *)&tmp5 + 0xc) = (1.0f - 1.0f) * ((xS32_d9be *)t4)[v8].xc + *(float *)((char *)t2 + 0x1c);
            ((VObj_0_1_34C7 *)a3)->f1(&tmp4);
        }
    }
    HK_TIMER_B("Et");
}
#endif

// 0x80385278, size 0x14, hkpMultiRayConvexAgent::getPenetrations
extern "C" void getPenetrations__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x8038528C, size 0x290, TODO: staticGetPenetrations__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x8038551C, size 0x3BC, TODO: processCollision__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x803858D8, size 0x1AC, TODO: linearCast__43hkpSymmetricAgent<22hkpMultiRayConvexAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPoin...
// 0x80385A84, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpMultiRayConvexAgent below
// 0x80385ACC, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, made by instances_hkpMultiRayConvexAgent below
// 0x80385B14, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpMultiRayConvexAgent below
// 0x80385B60, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, made by instances_hkpMultiRayConvexAgent below
// 0x80385BAC, size 0x1BC, TODO: staticLinearCast__53hkpSymmetricAgentLinearCast<22hkpMultiRayConvexAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointColle...
// 0x80385D68, size 0x4EC, TODO: processCollision__53hkpSymmetricAgentLinearCast<22hkpMultiRayConvexAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisio...
// 0x80386254, size 0x4, TODO: updateShapeCollectionFilter__53hkpSymmetricAgentLinearCast<22hkpMultiRayConvexAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintO...
// 0x80386258, size 0x3C8, TODO: __dt__43hkpSymmetricAgent<22hkpMultiRayConvexAgent>Fv

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpMultiRayConvexAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
}
#pragma dont_inline reset
