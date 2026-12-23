// hkpHeightFieldAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f;
}
extern const unsigned char pool_0008[36]; const unsigned char pool_0008[36] = { 104, 107, 72, 101, 105, 103, 104, 116, 70, 105, 101, 108, 100, 82, 97, 121, 70, 111, 114, 119, 97, 114, 100, 105, 110, 103, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_002C[39]; const unsigned char pool_002C[39] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 72, 101, 105, 103, 104, 116, 70, 105, 101, 108, 100, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0054[49]; const unsigned char pool_0054[49] __attribute__((aligned(2))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 72, 101, 105, 103, 104, 116, 70, 105, 101, 108, 100, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0088[20]; const unsigned char pool_0088[20] __attribute__((aligned(4))) = { 104, 107, 112, 72, 101, 105, 103, 104, 116, 70, 105, 101, 108, 100, 65, 103, 101, 110, 116, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LtHeightField");
    pool_use_string("StGetSpheres");
    pool_use_string("StCollide");
    pool_use_string("StExamine");
    pool_use_string("lt");
    pool_use_string("StbTA");
    pool_use_string("StgetSpheres");
    pool_use_string("Sttransform");
    pool_use_string("Stcollide");
    pool_use_string("Stexamine");
    pool_use_string("StClosestPoints");
    pool_use_string("StCastSpheres");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpContactMgr *);
extern "C" void __dl__FPv(void *);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void staticGetClosestPoints__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *);
extern "C" void staticGetPenetrations__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
#endif

// 0x8037AEF4, size 0x254, TODO: __ct__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
// 0x8037B148, size 0xCC, TODO: registerAgent__19hkpHeightFieldAgentFP22hkpCollisionDispatcher
// 0x8037B214, size 0x84, hkpHeightFieldAgent::createHeightFieldBAgent
extern "C" void createHeightFieldBAgent__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 24, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 24;
    if (t2) {
        __ct__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr((void *)t2, (const hkpCdBody *)self, a1, (const hkpCollisionInput *)a2, (hkpContactMgr *)a3);
    }
}

// 0x8037B298, size 0x7C, TODO: createHeightFieldAAgent__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
#ifdef NON_MATCHING
// 0x8037B314, size 0x208, hkpHeightFieldAgent::destructor. Compiles, but does not match the original code.
extern "C" void *__dt__19hkpHeightFieldAgentFv(void *self, int a1) {
    if (self) {
        if (((char *)self + 0xc)) {
            if (!(*(int *)((char *)self + 0x14) & 0x80000000)) {
                deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)*(int *)((char *)self + 0xc), (*(int *)((char *)self + 0x14) & 0x3fffffff) << 1, 23);
            }
            hkDeleteIf<12>(((char *)self + 0xc), -1);
        }
        hkBaseDtor(self);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
        }
    }
    return self;
}
#endif

#ifdef NON_MATCHING
// 0x8037B51C, size 0xB8, hkpHeightFieldAgent::cleanup. Compiles, but does not match the original code.
extern "C" void cleanup__19hkpHeightFieldAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    if (*(int *)((char *)self + 0x8)) {
        int v1 = 0;
        while (v1 < *(int *)((char *)self + 0x10)) {
            if ((*(unsigned short **)((char *)self + 0xc))[v1] != 65535) {
                ((VObj_0_5_663C *)*(void **)((char *)self + 0x8))->f5();
            }
            v1++;
        }
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}
#endif

// 0x8037B5D4, size 0x14, hkpHeightFieldAgent::getPenetrations
extern "C" void getPenetrations__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    staticGetPenetrations__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(a1, a2, a3, a4);
}

// 0x8037B5E8, size 0x494, TODO: staticGetPenetrations__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector
// 0x8037BA7C, size 0x14, hkpHeightFieldAgent::getClosestPoints
extern "C" void getClosestPoints__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    staticGetClosestPoints__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(a1, a2, a3, a4);
}

// 0x8037BA90, size 0x664, TODO: staticGetClosestPoints__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
// 0x8037C0F4, size 0x4D0, TODO: staticLinearCast__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector
// 0x8037C5C4, size 0x40, hkHeightFieldRayForwardingCollector::destructor
extern "C" void *__dt__35hkHeightFieldRayForwardingCollectorFv(void *self, int a1) {
    if (self && a1 > 0) {
        __dl__FPv(self);
    }
    return self;
}

// 0x8037C604, size 0x18, hkpHeightFieldAgent::linearCast
extern "C" void linearCast__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
    staticLinearCast__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(a1, a2, a3, a4, a5);
}

#ifdef NON_MATCHING
// 0x8037C61C, size 0x134, hkHeightFieldRayForwardingCollector::addRayHit. Compiles, but does not match the original code.
extern "C" float addRayHit__35hkHeightFieldRayForwardingCollectorFRC9hkpCdBodyRC30hkpShapeRayCastCollectorOutput(void *a0, const hkpCdBody *a1, const hkpShapeRayCastCollectorOutput *a2) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    __vec2x32float__ t1 = ps_merge00(a2->m_hitFraction, a2->m_hitFraction);
    __vec2x32float__ t2 = ps_merge11(a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(a2->m_normal.m_quad.m_a, a2->m_normal.m_quad.m_a);
    __vec2x32float__ t4 = ps_merge00(*(float *)((char *)a2 + 0x8), *(float *)((char *)a2 + 0x8));
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x38) * t1 + *(__vec2x32float__ *)((char *)a0 + 0x18);
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x30) * t1 + *(__vec2x32float__ *)((char *)a0 + 0x10);
    __vec2x32float__ t5 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x20) * t4 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x10) * t2 + ps_muls0(*(__vec2x32float__ *)a1->m_motion, t3));
    __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)a1->m_motion + 0x28) * t4 + (*(__vec2x32float__ *)((char *)a1->m_motion + 0x18) * t2 + ps_muls0(*(__vec2x32float__ *)((char *)a1->m_motion + 0x8), t3));
    tmp2.m_quad.m_a = t5;
    tmp2.m_quad.m_b = t6;
    *(float *)((char *)&tmp2 + 0xc) = a2->m_hitFraction;
    __vec2x32float__ t7 = ps_merge00((float)-(*(float *)((char *)a0 + 0x20)), (float)-(*(float *)((char *)a0 + 0x20)));
    tmp1.m_quad.m_a = t5 * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x30) * t1 + *(__vec2x32float__ *)((char *)a0 + 0x10));
    tmp1.m_quad.m_b = t6 * t7 + (*(__vec2x32float__ *)((char *)a0 + 0x38) * t1 + *(__vec2x32float__ *)((char *)a0 + 0x18));
    ((VObj_0_1_34C7 *)*(void **)((char *)a0 + 0x44))->f1(&tmp1);
    float v3;
    if (*(float *)((char *)*(void **)((char *)a0 + 0x44) + 0x4) < *(float *)((char *)a0 + 0x4)) {
        v3 = *(float *)((char *)*(void **)((char *)a0 + 0x44) + 0x4);
    } else {
        v3 = *(float *)((char *)a0 + 0x4);
    }
    *(float *)((char *)a0 + 0x4) = v3;
    return v3;
}
#endif

// 0x8037C750, size 0x594, TODO: processCollision__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x8037CCE4, size 0x1AC, TODO: linearCast__40hkpSymmetricAgent<19hkpHeightFieldAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCo...
// 0x8037CE90, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, made by instances_hkpHeightFieldAgent below
// 0x8037CED8, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, made by instances_hkpHeightFieldAgent below
// 0x8037CF20, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, made by instances_hkpHeightFieldAgent below
// 0x8037CF6C, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, made by instances_hkpHeightFieldAgent below
// 0x8037CFB8, size 0x1BC, TODO: staticLinearCast__50hkpSymmetricAgentLinearCast<19hkpHeightFieldAgent>FRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollecto...
// 0x8037D174, size 0x6D0, TODO: processCollision__50hkpSymmetricAgentLinearCast<19hkpHeightFieldAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOu...
// 0x8037D844, size 0x4, TODO: updateShapeCollectionFilter__50hkpSymmetricAgentLinearCast<19hkpHeightFieldAgent>FRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner
// 0x8037D848, size 0x258, TODO: __dt__40hkpSymmetricAgent<19hkpHeightFieldAgent>Fv

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpHeightFieldAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpHeightFieldAgent> *)p)->hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpHeightFieldAgent> *)p)->hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
}
#pragma dont_inline reset
