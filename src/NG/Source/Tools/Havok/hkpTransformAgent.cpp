// hkpTransformAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[37]; const unsigned char pool_0000[37] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 84, 114, 97, 110, 115, 102, 111, 114, 109, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0028[47]; const unsigned char pool_0028[47] __attribute__((aligned(4))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 84, 114, 97, 110, 115, 102, 111, 114, 109, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0058[18]; const unsigned char pool_0058[18] __attribute__((aligned(2))) = { 104, 107, 112, 84, 114, 97, 110, 115, 102, 111, 114, 109, 65, 103, 101, 110, 116, 0 };
void pool_seed_hkpTransformAgent_0(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TransformAgent");
    pool_use_string("ChildAgent");
    pool_use_string("TtTransform");
    pool_use_string("Et");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_10_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); };
struct VObj_0_11_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_0_12_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
struct VObj_0_13_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); };
struct VObj_0_3_B4DB { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(char *, int, int); };
struct VObj_0_3_F230 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(hkVector4 *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *); };
struct VObj_0_4_7117 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(hkVector4 *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *); };
struct VObj_0_5_3240 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(hkVector4 *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
struct VObj_0_7_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
struct VObj_0_8_336B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(hkVector4 *, const hkpCdBody *, const hkpCollisionInput *, hkpConstraintOwner *); };
struct VObj_0_9_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void setMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#ifdef NON_MATCHING
typedef struct xE20 { char b[20]; } xE20;
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS32_a7fc { unsigned char x0; char p1[31]; } xS32_a7fc;
extern "C" int __vt__17hkpCollisionAgent[];
extern "C" int __vt__17hkpTransformAgent[];
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#endif

// 0x80398280, size 0xCC, hkpTransformAgent::registerAgent
void hkpTransformAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createTransformBAgent;
        af.m_getPenetrationsFunc = hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetClosestPoints;
        af.m_linearCastFunc = hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticLinearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_ALL, HK_SHAPE_TRANSFORM);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createTransformAAgent;
        af.m_getPenetrationsFunc = staticGetPenetrations;
        af.m_getClosestPointFunc = staticGetClosestPoints;
        af.m_linearCastFunc = staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_TRANSFORM, HK_SHAPE_ALL);
    }
}

// 0x8039834C, size 0x5C, hkpTransformAgent::cleanup
extern "C" void cleanup__17hkpTransformAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    ((VObj_0_7_663C *)*(int *)((char *)self + 0xc))->f7();
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x803983A8, size 0x54, hkpTransformAgent::destructor
extern "C" void *__dt__17hkpTransformAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

#ifdef NON_MATCHING
// 0x803983FC, size 0x2E4, hkpTransformAgent::createTransformAAgent. Compiles, but does not match the original code.
extern "C" int createTransformAAgent__17hkpTransformAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpContactMgr *a4) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 16, 31);
    *(unsigned short *)((char *)t2 + 0x4) = 16;
    if (t2) {
        *(int *)t2 = (int)__vt__17hkpCollisionAgent;
        *(int *)t2 = (int)__vt__17hkpTransformAgent;
        *(unsigned short *)((char *)t2 + 0x6) = 1;
        *(const hkpCollisionInput **)((char *)t2 + 0x8) = a3;
        void *t3 = *(void **)((char *)a0 + 0x8);
        void *t4 = *(void **)a0;
        int t5 = *(int *)((char *)t3 + 0x4);
        int t6 = *(int *)((char *)t3 + 0x8);
        int t7 = *(int *)((char *)t3 + 0xc);
        int t8 = *(int *)((char *)t3 + 0x10);
        int t9 = *(int *)((char *)t3 + 0x14);
        int t10 = *(int *)((char *)t3 + 0x18);
        int t11 = *(int *)((char *)t3 + 0x1c);
        int t12 = *(int *)((char *)t3 + 0x20);
        int t13 = *(int *)((char *)t3 + 0x24);
        int t14 = *(int *)((char *)t3 + 0x28);
        int t15 = *(int *)((char *)t3 + 0x2c);
        int t16 = *(int *)((char *)t3 + 0x30);
        int t17 = *(int *)((char *)t3 + 0x34);
        int t18 = *(int *)((char *)t3 + 0x38);
        int t19 = *(int *)((char *)t3 + 0x3c);
        hkVector4 tmp1[5];
        *(int *)((char *)tmp1 + 0x10) = *(int *)t3;
        void *t20 = *(void **)((char *)t4 + 0x14);
        *(int *)((char *)tmp1 + 0x14) = t5;
        *(int *)((char *)tmp1 + 0x18) = t6;
        *(int *)((char *)tmp1 + 0x1c) = t7;
        *(int *)((char *)tmp1 + 0x20) = t8;
        *(int *)((char *)tmp1 + 0x24) = t9;
        *(int *)((char *)tmp1 + 0x28) = t10;
        *(int *)((char *)tmp1 + 0x2c) = t11;
        *(int *)((char *)tmp1 + 0x30) = t12;
        *(int *)((char *)tmp1 + 0x34) = t13;
        *(int *)((char *)tmp1 + 0x38) = t14;
        *(int *)((char *)tmp1 + 0x3c) = t15;
        *(int *)((char *)tmp1 + 0x40) = t16;
        *(int *)((char *)tmp1 + 0x44) = t17;
        *(int *)((char *)tmp1 + 0x48) = t18;
        *(int *)((char *)tmp1 + 0x4c) = t19;
        hkTransform tmp2;
        ((hkQuaternion *)&tmp2.m_rotation.m_col0)->operator=(((const hkAt<0x10, hkQuaternion> *)tmp1)->m);
        ((hkQuaternion *)&tmp2.m_rotation.m_col1)->operator=(((const hkAt<0x20, hkQuaternion> *)tmp1)->m);
        ((hkQuaternion *)&tmp2.m_rotation.m_col2)->operator=(((const hkAt<0x30, hkQuaternion> *)tmp1)->m);
        ((hkQuaternion *)&tmp2.m_translation)->operator=(((const hkAt<0x40, hkQuaternion> *)tmp1)->m);
        char loc_10c[84];
        loc_10c[0] = *(unsigned char *)((char *)t3 + 0xac);
        loc_10c[1] = *(unsigned char *)((char *)t3 + 0xad);
        loc_10c[2] = *(unsigned char *)((char *)t3 + 0xae);
        setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)t3, &((const hkAt<0x30, hkTransform> *)t4)->m);
        *(void **)tmp1 = t20;
        *(int *)((char *)tmp1 + 0x4) = 0;
        *(hkTransform **)((char *)tmp1 + 0x8) = &tmp2;
        *(void **)((char *)tmp1 + 0xc) = a0;
        hkpShape *t21 = a2->m_shape;
        void *v3;
        if (*(int *)((char *)a2 + 0x10)) {
            v3 = (void *)((char *)t21 + 0x5a0);
        } else {
            v3 = (void *)((char *)t21 + 0x1a0);
        }
        *(int *)((char *)t2 + 0xc) = (*(int (**)(hkVector4 *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *))((char *)&((xE20 *)t21)[((xS32_a7fc *)((char *)v3 + a1->m_shape->m_type.m_storage))[*(int *)((char *)t20 + 0xc)].x0] + 0x9a0))(tmp1, a1, a2, a3);
    }
    return t2;
}
#endif

// 0x803986E0, size 0x2FC, TODO: createTransformBAgent__17hkpTransformAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr
// 0x803989DC, size 0x54, hkpSymmetricAgentLinearCast<..>::destructor: instance of a class template, emitted by instances_hkpTransformAgent below
// 0x80398A30, size 0x98, hkpTransformAgent::calcStatistics
extern "C" void calcStatistics__17hkpTransformAgentCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1("TransformAgent", 8, self);
    ((VObj_0_3_B4DB *)a1)->f3("ChildAgent", 8, *(int *)((char *)self + 0xc));
    ((VObj_0_6_663C *)a1)->f6();
}

// 0x80398AC8, size 0x3BC, TODO: processCollision__17hkpTransformAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
// 0x80398E84, size 0xA4, hkpTransformAgent::linearCast
extern "C" void linearCast__17hkpTransformAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
    hkpShape *t1 = a1->m_shape;
    hkTransform tmp2;
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a1->m_motion, &((const hkAt<0x30, hkTransform> *)t1)->m);
    hkVector4 tmp1;
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a1;
    *(hkTransform **)((char *)&tmp1 + 0x8) = &tmp2;
    *((int *)&tmp1) = ((hkpSphereShape *)t1)->m_pad16[0];
    *(int *)((char *)&tmp1 + 0x4) = 0;
    ((VObj_0_5_3240 *)*(void **)((char *)a0 + 0xc))->f5(&tmp1, a2, a3, a4, a5);
}

#ifdef NON_MATCHING
// 0x80398F28, size 0xC0, hkpTransformAgent::staticLinearCast. Compiles, but does not match the original code.
extern "C" void staticLinearCast__17hkpTransformAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpLinearCastCollisionInput *a2, hkpCdPointCollector *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1;
    hkTransform tmp2;
    hkpShape *t1 = a0->m_shape;
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a0->m_motion, &((const hkAt<0x30, hkTransform> *)t1)->m);
    *(hkTransform **)((char *)&tmp1 + 0x8) = &tmp2;
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a0;
    unsigned int t2 = ((hkpSphereShape *)t1)->m_pad16[0];
    *((int *)&tmp1) = t2;
    *(int *)((char *)&tmp1 + 0x4) = 0;
    (*(void (**)(hkVector4 *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *))((char *)&((xE20 *)a2->m_dispatcher.m_storage)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_dispatcher.m_storage)[*(int *)((char *)t2 + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9ac))(&tmp1, a1, a2, a3, a4);
}
#endif

// 0x80398FE8, size 0x9C, hkpTransformAgent::getClosestPoints
extern "C" void getClosestPoints__17hkpTransformAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkpShape *t1 = a1->m_shape;
    hkTransform tmp2;
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a1->m_motion, &((const hkAt<0x30, hkTransform> *)t1)->m);
    hkVector4 tmp1;
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a1;
    *(hkTransform **)((char *)&tmp1 + 0x8) = &tmp2;
    *((int *)&tmp1) = ((hkpSphereShape *)t1)->m_pad16[0];
    *(int *)((char *)&tmp1 + 0x4) = 0;
    ((VObj_0_4_7117 *)*(void **)((char *)a0 + 0xc))->f4(&tmp1, a2, a3, a4);
}

#ifdef NON_MATCHING
// 0x80399084, size 0xB8, hkpTransformAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__17hkpTransformAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1;
    hkTransform tmp2;
    void *t1 = *(void **)a0;
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)*(int *)((char *)a0 + 0x8), &((const hkAt<0x30, hkTransform> *)t1)->m);
    *(hkTransform **)((char *)&tmp1 + 0x8) = &tmp2;
    *(void **)((char *)&tmp1 + 0xc) = a0;
    void *t2 = *(void **)((char *)t1 + 0x14);
    *((void * *)&tmp1) = t2;
    *(int *)((char *)&tmp1 + 0x4) = 0;
    (*(void (**)(hkVector4 *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *))((char *)&((xE20 *)a2->m_shape)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_shape)[*(int *)((char *)t2 + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9a8))(&tmp1, a1, a2, a3);
}
#endif

// 0x8039913C, size 0x9C, hkpTransformAgent::getPenetrations
extern "C" void getPenetrations__17hkpTransformAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    hkpShape *t1 = a1->m_shape;
    hkTransform tmp2;
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a1->m_motion, &((const hkAt<0x30, hkTransform> *)t1)->m);
    hkVector4 tmp1;
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a1;
    *(hkTransform **)((char *)&tmp1 + 0x8) = &tmp2;
    *((int *)&tmp1) = ((hkpSphereShape *)t1)->m_pad16[0];
    *(int *)((char *)&tmp1 + 0x4) = 0;
    ((VObj_0_3_F230 *)*(void **)((char *)a0 + 0xc))->f3(&tmp1, a2, a3, a4);
}

#ifdef NON_MATCHING
// 0x803991D8, size 0xB8, hkpTransformAgent::staticGetPenetrations. Compiles, but does not match the original code.
extern "C" void staticGetPenetrations__17hkpTransformAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    hkVector4 tmp1;
    hkTransform tmp2;
    void *t1 = *(void **)a0;
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)*(int *)((char *)a0 + 0x8), &((const hkAt<0x30, hkTransform> *)t1)->m);
    *(hkTransform **)((char *)&tmp1 + 0x8) = &tmp2;
    *(void **)((char *)&tmp1 + 0xc) = a0;
    void *t2 = *(void **)((char *)t1 + 0x14);
    *((void * *)&tmp1) = t2;
    *(int *)((char *)&tmp1 + 0x4) = 0;
    (*(void (**)(hkVector4 *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *))((char *)&((xE20 *)a2->m_shape)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_shape)[*(int *)((char *)t2 + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9a4))(&tmp1, a1, a2, a3);
}
#endif

// 0x80399290, size 0x9C, hkpTransformAgent::updateShapeCollectionFilter
extern "C" void updateShapeCollectionFilter__17hkpTransformAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpConstraintOwner *a4) {
    hkpShape *t1 = a1->m_shape;
    hkTransform tmp2;
    setMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)a1->m_motion, &((const hkAt<0x30, hkTransform> *)t1)->m);
    hkVector4 tmp1;
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a1;
    *(hkTransform **)((char *)&tmp1 + 0x8) = &tmp2;
    *((int *)&tmp1) = ((hkpSphereShape *)t1)->m_pad16[0];
    *(int *)((char *)&tmp1 + 0x4) = 0;
    ((VObj_0_8_336B *)*(void **)((char *)a0 + 0xc))->f8(&tmp1, a2, a3, a4);
}

// 0x8039932C, size 0x14, hkpTransformAgent::invalidateTim
extern "C" void invalidateTim__17hkpTransformAgentFR17hkpCollisionInput(void *self, hkpCollisionInput *a1) {
    ((VObj_0_9_663C *)*(int *)((char *)self + 0xc))->f9();
}

// 0x80399340, size 0x14, hkpTransformAgent::warpTime
extern "C" void warpTime__17hkpTransformAgentFffR17hkpCollisionInput(void *self, float a1, float a2, hkpCollisionInput *a3) {
    ((VObj_0_10_663C *)*(int *)((char *)self + 0xc))->f10();
}

// 0x80399354, size 0x14, hkpTransformAgent::removePoint
extern "C" void removePoint__17hkpTransformAgentFUs(void *self, unsigned short a1) {
    ((VObj_0_11_663C *)*(int *)((char *)self + 0xc))->f11();
}

// 0x80399368, size 0x14, hkpTransformAgent::commitPotential
extern "C" void commitPotential__17hkpTransformAgentFUs(void *self, unsigned short a1) {
    ((VObj_0_12_663C *)*(int *)((char *)self + 0xc))->f12();
}

// 0x8039937C, size 0x14, hkpTransformAgent::createZombie
extern "C" void createZombie__17hkpTransformAgentFUs(void *self, unsigned short a1) {
    ((VObj_0_13_663C *)*(int *)((char *)self + 0xc))->f13();
}

// 0x80399390, size 0x1AC, hkpSymmetricAgent<..>::linearCast: instance of a class template, emitted by instances_hkpTransformAgent below
// 0x8039953C, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, emitted by instances_hkpTransformAgent below
// 0x80399584, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, emitted by instances_hkpTransformAgent below
// 0x803995CC, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, emitted by instances_hkpTransformAgent below
// 0x80399618, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, emitted by instances_hkpTransformAgent below
// 0x80399664, size 0x1BC, hkpSymmetricAgentLinearCast<..>::staticLinearCast: instance of a class template, emitted by instances_hkpTransformAgent below
// 0x80399820, size 0x174, hkpSymmetricAgentLinearCast<..>::processCollision: instance of a class template, emitted by instances_hkpTransformAgent below
// 0x80399994, size 0x10, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, emitted by instances_hkpTransformAgent below
// 0x803999A4, size 0x54, hkpSymmetricAgent<..>::destructor: instance of a class template, emitted by instances_hkpTransformAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpTransformAgent(void *p) {
    ((hkpSymmetricAgentLinearCast<hkpTransformAgent> *)p)->~hkpSymmetricAgentLinearCast();
    ((hkpSymmetricAgent<hkpTransformAgent> *)p)->hkpSymmetricAgent<hkpTransformAgent>::linearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpTransformAgent> *)p)->hkpSymmetricAgentLinearCast<hkpTransformAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpTransformAgent> *)p)->hkpSymmetricAgentLinearCast<hkpTransformAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpTransformAgent>::staticLinearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpTransformAgent> *)p)->hkpSymmetricAgentLinearCast<hkpTransformAgent>::processCollision(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpProcessCollisionInput *)p, *(hkpProcessCollisionOutput *)p);
    ((hkpSymmetricAgentLinearCast<hkpTransformAgent> *)p)->hkpSymmetricAgentLinearCast<hkpTransformAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    ((hkpSymmetricAgent<hkpTransformAgent> *)p)->~hkpSymmetricAgent();
}
#pragma dont_inline reset
