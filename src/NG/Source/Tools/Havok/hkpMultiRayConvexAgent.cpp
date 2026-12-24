// hkpMultiRayConvexAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpMultiRayConvexAgent_0(volatile float *f, volatile double *d) {
    *f = 1.0f;
}
extern const unsigned char pool_0004[42]; const unsigned char pool_0004[42] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 77, 117, 108, 116, 105, 82, 97, 121, 67, 111, 110, 118, 101, 120, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0030[52]; const unsigned char pool_0030[52] __attribute__((aligned(4))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 77, 117, 108, 116, 105, 82, 97, 121, 67, 111, 110, 118, 101, 120, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0064[23]; const unsigned char pool_0064[23] = { 104, 107, 112, 77, 117, 108, 116, 105, 82, 97, 121, 67, 111, 110, 118, 101, 120, 65, 103, 101, 110, 116, 0 };
void pool_seed_hkpMultiRayConvexAgent_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtmultiRay-cvx");
    pool_use_string("Et");
    pool_use_string("TtmultiRay-cnvx-getPen");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_5_D846 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(int, hkpConstraintOwner *); };
extern "C" int __vt__22hkpMultiRayConvexAgent[];
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" void staticGetPenetrations__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
#ifdef NON_MATCHING
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS32_3e26 { char p0[12]; float xc; char p10[16]; } xS32_3e26;
struct VObj_0_1_34C7 { virtual void f0(); virtual void f1(hkVector4 *); };
struct VObj_0_8_E2F2 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual int f8(const hkpShapeRayCastInput *, hkpShapeRayCastOutput *); };
extern "C" void setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#endif

// 0x803843A4, size 0xCC, hkpMultiRayConvexAgent::registerAgent
void hkpMultiRayConvexAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createConvexMultiRayAgent;
        af.m_getPenetrationsFunc = hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetClosestPoints;
        af.m_linearCastFunc = hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticLinearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_CONVEX, HK_SHAPE_MULTI_RAY);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createMultiRayConvexAgent;
        af.m_getPenetrationsFunc = staticGetPenetrations;
        af.m_getClosestPointFunc = staticGetClosestPoints;
        af.m_linearCastFunc = hkpIterativeLinearCastAgent::staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_MULTI_RAY, HK_SHAPE_CONVEX);
    }
}

// 0x80384470, size 0x194, hkpMultiRayConvexAgent::constructor
hkpMultiRayConvexAgent::hkpMultiRayConvexAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) : hkpIterativeLinearCastAgent(mgr) {
    int numRays = *(const int *)((const char *)bodyA.getShape() + 0x14);
    m_contactPointId.setSize(numRays);
    for (int i = 0; i < numRays; i++) m_contactPointId[i] = 0xffff;
}

// 0x80384604, size 0x7C, hkpMultiRayConvexAgent::createConvexMultiRayAgent
hkpCollisionAgent *hkpMultiRayConvexAgent::createConvexMultiRayAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpSymmetricAgent<hkpMultiRayConvexAgent>(bodyA, bodyB, input, mgr);
}

// 0x80384680, size 0x378, hkpMultiRayConvexAgent::destructor: defined inline in the class, emitted by instances_hkpMultiRayConvexAgent below
// 0x803849F8, size 0x84, hkpMultiRayConvexAgent::createMultiRayConvexAgent
hkpCollisionAgent *hkpMultiRayConvexAgent::createMultiRayConvexAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpMultiRayConvexAgent(bodyA, bodyB, input, mgr);
}

// 0x80384A7C, size 0x94, hkpMultiRayConvexAgent::cleanup
extern "C" void cleanup__22hkpMultiRayConvexAgentFR18hkpConstraintOwner(void *a0, hkpConstraintOwner *a1) {
    int t1 = *(int *)((char *)a0 + 0x10);
    for (int v1 = 0; v1 < t1; v1++) {
        if ((*(unsigned short **)((char *)a0 + 0xc))[v1] != 65535) {
            ((VObj_0_5_D846 *)*(void **)((char *)a0 + 0x8))->f5((*(unsigned short **)((char *)a0 + 0xc))[v1], a1);
        }
    }
    if (a0) {
        ((VObj_0_0_E8EA *)a0)->f0(1);
    }
}

// 0x80384B10, size 0x3B4, TODO: getClosestPoints__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector
#ifdef NON_MATCHING
// 0x80384EC4, size 0x3B4, hkpMultiRayConvexAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__22hkpMultiRayConvexAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3[2];
    hkVector4 tmp4;
    hkVector4 tmp5[2];
    hkTransform tmp6;
    hkVector4 tmp7;
    HK_TIMER_B("TtmultiRay-cvx");
    hkpShape *t1 = a1->m_shape;
    void *t2 = *(void **)a0;
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp6, (const hkTransform *)a1->m_motion, (const hkTransform *)*(int *)((char *)a0 + 0x8));
    void *t3 = *(void **)((char *)t2 + 0x10);
    *(void **)((char *)tmp5 + 0x10) = a0;
    *(int *)((char *)tmp3 + 0x10) = 0;
    *(const hkpCdBody **)((char *)tmp5 + 0x14) = a1;
    *(int *)((char *)tmp3 + 0x14) = 0;
    for (int v8 = 0; v8 < *(int *)((char *)t2 + 0x14); v8++) {
        tmp2._setTransformedPos(tmp6, *(const hkVector4 *)((char *)&((xE32 *)t3)[v8]));
        ((hkVector4 *)tmp3)->_setTransformedPos(tmp6, *(const hkVector4 *)((char *)&((xE32 *)((char *)t3 + 0x10))[v8]));
        if ((signed char)((unsigned int)((VObj_0_8_E2F2 *)t1)->f8((const hkpShapeRayCastInput *)&tmp2, (hkpShapeRayCastOutput *)&tmp7) >> 24) != 0) {
            tmp1.setInterpolate4(tmp2, tmp3[0], 1.0f);
            tmp4._setTransformedPos(*(const hkTransform *)a1->m_motion, tmp1);
            ((hkVector4 *)tmp5)->_setMul3(*(const hkMatrix3 *)a1->m_motion, tmp7);
            *(float *)((char *)tmp5 + 0xc) = (1.0f - 1.0f) * ((xS32_3e26 *)t3)[v8].xc + *(float *)((char *)t2 + 0x1c);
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
// 0x803858D8, size 0x1AC, hkpSymmetricAgent<..>::linearCast: instance of a class template, emitted by instances_hkpMultiRayConvexAgent below
// 0x80385A84, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, emitted by instances_hkpMultiRayConvexAgent below
// 0x80385ACC, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, emitted by instances_hkpMultiRayConvexAgent below
// 0x80385B14, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, emitted by instances_hkpMultiRayConvexAgent below
// 0x80385B60, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, emitted by instances_hkpMultiRayConvexAgent below
// 0x80385BAC, size 0x1BC, hkpSymmetricAgentLinearCast<..>::staticLinearCast: instance of a class template, emitted by instances_hkpMultiRayConvexAgent below
// 0x80385D68, size 0x4EC, TODO: processCollision__53hkpSymmetricAgentLinearCast<22hkpMultiRayConvexAgent>FRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisio...
// 0x80386254, size 0x4, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, emitted by instances_hkpMultiRayConvexAgent below
// 0x80386258, size 0x3C8, hkpSymmetricAgent<..>::destructor: instance of a class template, emitted by instances_hkpMultiRayConvexAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpMultiRayConvexAgent(void *p) {
    ((hkpMultiRayConvexAgent *)p)->hkpMultiRayConvexAgent::~hkpMultiRayConvexAgent();
    ((hkpSymmetricAgent<hkpMultiRayConvexAgent> *)p)->hkpSymmetricAgent<hkpMultiRayConvexAgent>::linearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::staticLinearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent> *)p)->hkpSymmetricAgentLinearCast<hkpMultiRayConvexAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    ((hkpSymmetricAgent<hkpMultiRayConvexAgent> *)p)->~hkpSymmetricAgent();
}
#pragma dont_inline reset
