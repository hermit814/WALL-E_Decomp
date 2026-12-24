// hkpHeightFieldAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpHeightFieldAgent_0(volatile float *f, volatile double *d) {
    *f = 0.0f; *f = 1.0f;
}
extern const unsigned char pool_0008[36]; const unsigned char pool_0008[36] = { 104, 107, 72, 101, 105, 103, 104, 116, 70, 105, 101, 108, 100, 82, 97, 121, 70, 111, 114, 119, 97, 114, 100, 105, 110, 103, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_002C[39]; const unsigned char pool_002C[39] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 72, 101, 105, 103, 104, 116, 70, 105, 101, 108, 100, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0054[49]; const unsigned char pool_0054[49] __attribute__((aligned(2))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 72, 101, 105, 103, 104, 116, 70, 105, 101, 108, 100, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0088[20]; const unsigned char pool_0088[20] __attribute__((aligned(4))) = { 104, 107, 112, 72, 101, 105, 103, 104, 116, 70, 105, 101, 108, 100, 65, 103, 101, 110, 116, 0 };
void pool_seed_hkpHeightFieldAgent_1(volatile float *f, volatile double *d) {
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
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" void __dl__FPv(void *);
extern "C" void staticGetClosestPoints__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *);
extern "C" void staticGetPenetrations__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__19hkpHeightFieldAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);
#ifdef NON_MATCHING
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
#endif

// 0x8037AEF4, size 0x254, hkpHeightFieldAgent::constructor
template <class T> inline void SetSize2__(hkArray<T> &a, int n, const T &fill) { a.setSize(n, fill); }
template <class T> inline void SetSize3__(hkArray<T> &a, const int n, const T &fill) {
    if (n > a.m_size) { const int oldSize = a.m_size; a.reserve(n); for (int i = oldSize; i < n; i++) a.m_data[i] = fill; } a.m_size = n; }
template <class T> inline void SetSize4__(hkArray<T> &a, int n, const T &fill) {
    int i = a.m_size; if (n > i) { a.reserve(n); for (; i < n; i++) a.m_data[i] = fill; } a.m_size = n; }
hkpHeightFieldAgent::hkpHeightFieldAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) : hkpCollisionAgent(mgr) {
    if (mgr) {
        const hkpSphereRepShape *shape = static_cast<const hkpSphereRepShape *>(bodyA.getShape());
        SetSize2__(m_contactPointId, shape->getNumCollisionSpheresImpl(), (unsigned short)0xffff);
    }
}

// 0x8037B148, size 0xCC, hkpHeightFieldAgent::registerAgent
void hkpHeightFieldAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createHeightFieldAAgent;
        af.m_getPenetrationsFunc = hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetClosestPoints;
        af.m_linearCastFunc = hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticLinearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_HEIGHT_FIELD, HK_SHAPE_SPHERE_REP);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createHeightFieldBAgent;
        af.m_getPenetrationsFunc = staticGetPenetrations;
        af.m_getClosestPointFunc = staticGetClosestPoints;
        af.m_linearCastFunc = staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_SPHERE_REP, HK_SHAPE_HEIGHT_FIELD);
    }
}

// 0x8037B214, size 0x84, hkpHeightFieldAgent::createHeightFieldBAgent
hkpCollisionAgent *hkpHeightFieldAgent::createHeightFieldBAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpHeightFieldAgent(bodyA, bodyB, input, mgr);
}

// 0x8037B298, size 0x7C, hkpHeightFieldAgent::createHeightFieldAAgent
hkpCollisionAgent *hkpHeightFieldAgent::createHeightFieldAAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpSymmetricAgent<hkpHeightFieldAgent>(bodyA, bodyB, input, mgr);
}

// 0x8037B314, size 0x208, hkpHeightFieldAgent::destructor: defined inline in the class, emitted by instances_hkpHeightFieldAgent below
// 0x8037B51C, size 0xB8, hkpHeightFieldAgent::cleanup
extern "C" void cleanup__19hkpHeightFieldAgentFR18hkpConstraintOwner(void *a0, hkpConstraintOwner *a1) {
    if (*(int *)((char *)a0 + 0x8)) {
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0x10); v1++) {
            if ((*(unsigned short **)((char *)a0 + 0xc))[v1] != 65535) {
                ((VObj_0_5_D846 *)*(void **)((char *)a0 + 0x8))->f5((*(unsigned short **)((char *)a0 + 0xc))[v1], a1);
            }
        }
    }
    if (a0) {
        ((VObj_0_0_E8EA *)a0)->f0(1);
    }
}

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
    tmp1.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x38) * (__vec2x32float__)a2->m_hitFraction + *(__vec2x32float__ *)((char *)a0 + 0x18);
    tmp1.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x30) * (__vec2x32float__)a2->m_hitFraction + *(__vec2x32float__ *)((char *)a0 + 0x10);
    tmp2._setMul3(*(const hkMatrix3 *)a1->m_motion, a2->m_normal);
    *(float *)((char *)&tmp2 + 0xc) = a2->m_hitFraction;
    tmp1.addMul4((float)-(*(float *)((char *)a0 + 0x20)), tmp2);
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
// 0x8037CCE4, size 0x1AC, hkpSymmetricAgent<..>::linearCast: instance of a class template, emitted by instances_hkpHeightFieldAgent below
// 0x8037CE90, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, emitted by instances_hkpHeightFieldAgent below
// 0x8037CED8, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, emitted by instances_hkpHeightFieldAgent below
// 0x8037CF20, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, emitted by instances_hkpHeightFieldAgent below
// 0x8037CF6C, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, emitted by instances_hkpHeightFieldAgent below
// 0x8037CFB8, size 0x1BC, hkpSymmetricAgentLinearCast<..>::staticLinearCast: instance of a class template, emitted by instances_hkpHeightFieldAgent below
// 0x8037D174, size 0x6D0, TODO: processCollision__50hkpSymmetricAgentLinearCast<19hkpHeightFieldAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOu...
// 0x8037D844, size 0x4, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, emitted by instances_hkpHeightFieldAgent below
// 0x8037D848, size 0x258, hkpSymmetricAgent<..>::destructor: instance of a class template, emitted by instances_hkpHeightFieldAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpHeightFieldAgent(void *p) {
    ((hkpHeightFieldAgent *)p)->hkpHeightFieldAgent::~hkpHeightFieldAgent();
    ((hkpSymmetricAgent<hkpHeightFieldAgent> *)p)->hkpSymmetricAgent<hkpHeightFieldAgent>::linearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpHeightFieldAgent> *)p)->hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpHeightFieldAgent> *)p)->hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::staticLinearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpHeightFieldAgent> *)p)->hkpSymmetricAgentLinearCast<hkpHeightFieldAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    ((hkpSymmetricAgent<hkpHeightFieldAgent> *)p)->~hkpSymmetricAgent();
}
#pragma dont_inline reset
