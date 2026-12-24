// hkpBvAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpBvAgent_0(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f;
}
extern const unsigned char pool_0004[30]; const unsigned char pool_0004[30] = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 60, 104, 107, 112, 66, 118, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0028[40]; const unsigned char pool_0028[40] __attribute__((aligned(8))) = { 104, 107, 112, 83, 121, 109, 109, 101, 116, 114, 105, 99, 65, 103, 101, 110, 116, 76, 105, 110, 101, 97, 114, 67, 97, 115, 116, 60, 104, 107, 112, 66, 118, 65, 103, 101, 110, 116, 62, 0 };
extern const unsigned char pool_0050[11]; const unsigned char pool_0050[11] = { 104, 107, 112, 66, 118, 65, 103, 101, 110, 116, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LthkpBvAgent");
    pool_use_string("StcheckBvShape");
    pool_use_string("Stchild");
    pool_use_string("lt");
}
// Functions and globals defined in other units, or later in this one
typedef struct xE20 { char b[20]; } xE20;
typedef struct xS32_a7fc { unsigned char x0; char p1[31]; } xS32_a7fc;
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_10_58D7 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(hkpCollisionInput *, float, float); };
struct VObj_0_10_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); };
struct VObj_0_11_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); };
struct VObj_0_12_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); };
struct VObj_0_13_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); };
struct VObj_0_7_D7D9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(hkpConstraintOwner *); };
struct VObj_0_7_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); };
struct VObj_0_9_ED30 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(hkpCollisionInput *); };
struct VObj_0_9_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); };
extern "C" int __vt__10hkpBvAgent[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
typedef struct xE32 { char b[32]; } xE32;
struct VObj_0_3_E956 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int *, const hkpCdBody *, const hkpCollisionInput *, int *); };
struct VObj_0_3_89A3 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *); };
struct VObj_0_3_2671 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int *, const hkpCdBody *, const hkpProcessCollisionInput *, int *); };
struct VObj_0_4_8EDC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(int *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *); };
struct VObj_0_5_4976 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(hkVector4 *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkVector4 *, hkVector4 *); };
struct VObj_0_5_3240 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(hkVector4 *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *); };
struct VObj_0_6_394B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(int *, const hkpCdBody *, const hkpProcessCollisionInput *, hkpProcessCollisionOutput *); };
struct VObj_0_8_3104 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(int *, const hkpCdBody *, const hkpCollisionInput *, hkpConstraintOwner *); };
struct VObj_0_8_75F4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(int *); };
extern "C" int __vt__26hkpFlagCdBodyPairCollector[];
extern "C" int __vt__32hkpSimpleClosestContactCollector[];
#endif

// 0x8035F058, size 0xC8, hkpBvAgent::constructor
inline hkpCollisionAgent *NewAg1__(const hkpCollisionDispatcher *d, const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    hkpShapeType typeA = a.getShape()->getType(); hkpShapeType typeB = b.getShape()->getType();
    const unsigned char (*types)[32] = input.m_createPredictiveAgents.val() ? d->m_agent2TypesPred : d->m_agent2Types;
    int agentType = types[typeA][typeB];
    return d->m_agent2Func[agentType].m_createFunc(a, b, input, mgr); }
inline hkpCollisionAgent *NewAg2__(const hkpCollisionDispatcher *d, const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    hkpShapeType typeA = a.getShape()->getType(); hkpShapeType typeB = b.getShape()->getType();
    int agentType = (input.m_createPredictiveAgents.val() ? d->m_agent2TypesPred : d->m_agent2Types)[typeA][typeB];
    return d->m_agent2Func[agentType].m_createFunc(a, b, input, mgr); }
inline int GetT3__(const hkpCollisionDispatcher *d, hkpShapeType typeA, hkpShapeType typeB, int pred) {
    const unsigned char (*types)[32] = pred ? d->m_agent2TypesPred : d->m_agent2Types; return types[typeA][typeB]; }
inline hkpCollisionAgent *NewAg3__(const hkpCollisionDispatcher *d, const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    hkpShapeType typeA = a.getShape()->getType(); hkpShapeType typeB = b.getShape()->getType();
    int agentType = GetT3__(d, typeA, typeB, input.m_createPredictiveAgents.val());
    return d->m_agent2Func[agentType].m_createFunc(a, b, input, mgr); }
inline hkpCollisionAgent *NewAg4__(const hkpCollisionDispatcher *d, const hkpCdBody &a, const hkpCdBody &b, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    int agentType = GetT3__(d, a.getShape()->getType(), b.getShape()->getType(), input.m_createPredictiveAgents.val());
    return d->m_agent2Func[agentType].m_createFunc(a, b, input, mgr); }
hkpBvAgent::hkpBvAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) : hkpCollisionAgent(mgr) {
    const hkpBvShape *bvShape = static_cast<const hkpBvShape *>(bodyA.getShape());
    hkpCdBody newA(&bodyA);
    newA.setShape(bvShape->getBoundingVolumeShape(), 0xffffffff);
    m_boundingVolumeAgent = NewAg2__(input.m_dispatcher.val(), newA, bodyB, input, mgr);
    m_childAgent = 0;
}

// 0x8035F120, size 0xCC, hkpBvAgent::registerAgent
void hkpBvAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createShapeBvAgent;
        af.m_getPenetrationsFunc = hkpSymmetricAgentLinearCast<hkpBvAgent>::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpSymmetricAgentLinearCast<hkpBvAgent>::staticGetClosestPoints;
        af.m_linearCastFunc = hkpSymmetricAgentLinearCast<hkpBvAgent>::staticLinearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_ALL, HK_SHAPE_BV);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createBvShapeAgent;
        af.m_getPenetrationsFunc = staticGetPenetrations;
        af.m_getClosestPointFunc = staticGetClosestPoints;
        af.m_linearCastFunc = staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_BV, HK_SHAPE_ALL);
    }
}

// 0x8035F1EC, size 0x84, hkpBvAgent::createBvShapeAgent
hkpCollisionAgent *hkpBvAgent::createBvShapeAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpBvAgent(bodyA, bodyB, input, mgr);
}

// 0x8035F270, size 0x7C, hkpBvAgent::createShapeBvAgent
hkpCollisionAgent *hkpBvAgent::createShapeBvAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    return new hkpSymmetricAgent<hkpBvAgent>(bodyA, bodyB, input, mgr);
}

// 0x8035F2EC, size 0x54, hkpBvAgent::destructor
extern "C" void *__dt__10hkpBvAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x8035F340, size 0x90, hkpBvAgent::cleanup
extern "C" void cleanup__10hkpBvAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    ((VObj_0_7_663C *)*(int *)((char *)self + 0xc))->f7();
    if (*(int *)((char *)self + 0x10)) {
        ((VObj_0_7_D7D9 *)*(int *)((char *)self + 0x10))->f7(a1);
        *(int *)((char *)self + 0x10) = 0;
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x8035F3D0, size 0x68, hkpBvAgent::invalidateTim
extern "C" void invalidateTim__10hkpBvAgentFR17hkpCollisionInput(void *self, hkpCollisionInput *a1) {
    ((VObj_0_9_663C *)*(int *)((char *)self + 0xc))->f9();
    if (*(int *)((char *)self + 0x10)) {
        ((VObj_0_9_ED30 *)*(int *)((char *)self + 0x10))->f9(a1);
    }
}

// 0x8035F438, size 0x88, hkpBvAgent::warpTime
extern "C" void warpTime__10hkpBvAgentFffR17hkpCollisionInput(void *self, float a1, float a2, hkpCollisionInput *a3) {
    ((VObj_0_10_663C *)*(int *)((char *)self + 0xc))->f10();
    if (*(int *)((char *)self + 0x10)) {
        ((VObj_0_10_58D7 *)*(int *)((char *)self + 0x10))->f10(a3, a1, a2);
    }
}

// 0x8035F4C0, size 0x20, hkpBvAgent::removePoint
extern "C" void removePoint__10hkpBvAgentFUs(void *self, unsigned short a1) {
    if (!*(int *)((char *)self + 0x10)) {
        return;
    }
    ((VObj_0_11_663C *)*(int *)((char *)self + 0x10))->f11();
}

// 0x8035F4E0, size 0x20, hkpBvAgent::commitPotential
extern "C" void commitPotential__10hkpBvAgentFUs(void *self, unsigned short a1) {
    if (!*(int *)((char *)self + 0x10)) {
        return;
    }
    ((VObj_0_12_663C *)*(int *)((char *)self + 0x10))->f12();
}

// 0x8035F500, size 0x20, hkpBvAgent::createZombie
extern "C" void createZombie__10hkpBvAgentFUs(void *self, unsigned short a1) {
    if (!*(int *)((char *)self + 0x10)) {
        return;
    }
    ((VObj_0_13_663C *)*(int *)((char *)self + 0x10))->f13();
}

#ifdef NON_MATCHING
// 0x8035F520, size 0x268, hkpBvAgent::processCollision. Compiles, but does not match the original code.
extern "C" void processCollision__10hkpBvAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4) {
    int tmp1[2];
    int tmp2[6];
    HK_TIMER_B2("LthkpBvAgent", "StcheckBvShape");
    hkpShape *t1 = a1->m_shape;
    tmp2[3] = (int)a1;
    tmp2[2] = (int)a1->m_motion;
    hkpMoppCode *t2 = ((hkpMoppBvTreeShape *)t1)->m_code;
    tmp2[0] = (int)t2;
    tmp2[1] = -1;
    tmp1[0] = (int)__vt__26hkpFlagCdBodyPairCollector;
    *(unsigned char *)((char *)tmp1 + 0x4) = 0;
    ((VObj_0_3_2671 *)*(void **)((char *)a0 + 0xc))->f3(tmp2, a2, a3, tmp1);
    if (*(char *)((char *)tmp1 + 0x4) != 0) {
        HK_TIMER_B("Stchild");
        unsigned int t3 = ((hkpMoppBvTreeShape *)t1)->m_moppDataSize;
        tmp2[0] = t3;
        tmp2[1] = 0;
        if (!*(int *)((char *)a0 + 0x10)) {
            hkpCollisionDispatcher *t4 = a3->m_dispatcher.m_storage;
            void *v3;
            if (a3->m_createPredictiveAgents.m_storage) {
                v3 = (void *)((char *)t4 + 0x5a0);
            } else {
                v3 = (void *)((char *)t4 + 0x1a0);
            }
            *(int *)((char *)a0 + 0x10) = (*(int (**)(int *, const hkpCdBody *, const hkpProcessCollisionInput *))((char *)&((xE20 *)t4)[((xS32_a7fc *)((char *)v3 + a2->m_shape->m_type.m_storage))[*(int *)((char *)tmp2[0] + 0xc)].x0] + 0x9a0))(tmp2, a2, a3);
        }
        ((VObj_0_6_394B *)*(void **)((char *)a0 + 0x10))->f6(tmp2, a2, a3, a4);
    } else if (*(void **)((char *)a0 + 0x10)) {
        ((VObj_0_7_D7D9 *)*(void **)((char *)a0 + 0x10))->f7(a4->m_constraintOwner.m_storage);
        *(int *)((char *)a0 + 0x10) = 0;
    }
    HK_TIMER_B("lt");
}
#endif

#ifdef NON_MATCHING
// 0x8035F788, size 0x274, hkpBvAgent::linearCast. Compiles, but does not match the original code.
extern "C" void linearCast__10hkpBvAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
    hkVector4 tmp1;
    hkVector4 tmp2[3];
    HK_TIMER_B2("LthkpBvAgent", "StcheckBvShape");
    hkpShape *t1 = a1->m_shape;
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a1;
    *(void **)((char *)&tmp1 + 0x8) = a1->m_motion;
    *((hkpMoppCode * *)&tmp1) = ((hkpMoppBvTreeShape *)t1)->m_code;
    *(int *)((char *)&tmp1 + 0x4) = -1;
    *(int *)tmp2 = (int)__vt__32hkpSimpleClosestContactCollector;
    *(unsigned char *)((char *)tmp2 + 0x8) = 0;
    *(float *)((char *)tmp2 + 0x2c) = 3.40282e+38f;
    *(float *)((char *)tmp2 + 0x4) = 3.40282e+38f;
    ((VObj_0_5_4976 *)*(void **)((char *)a0 + 0xc))->f5(&tmp1, a2, a3, tmp2, tmp2);
    if (*(char *)((char *)tmp2 + 0x8) != 0) {
        HK_TIMER_B("Stchild");
        unsigned int t2 = ((hkpMoppBvTreeShape *)t1)->m_moppDataSize;
        *((int *)&tmp1) = t2;
        *(int *)((char *)&tmp1 + 0x4) = 0;
        if (!*(int *)((char *)a0 + 0x10)) {
            hkpCollisionDispatcher *t3 = a3->m_dispatcher.m_storage;
            void *v3;
            if (a3->m_createPredictiveAgents.m_storage) {
                v3 = (void *)((char *)t3 + 0x5a0);
            } else {
                v3 = (void *)((char *)t3 + 0x1a0);
            }
            *(int *)((char *)a0 + 0x10) = (*(int (**)(hkVector4 *, const hkpCdBody *, const hkpLinearCastCollisionInput *))((char *)&((xE20 *)t3)[((xS32_a7fc *)((char *)v3 + a2->m_shape->m_type.m_storage))[*(int *)((char *)*((int *)&tmp1) + 0xc)].x0] + 0x9a0))(&tmp1, a2, a3);
        }
        ((VObj_0_5_3240 *)*(void **)((char *)a0 + 0x10))->f5(&tmp1, a2, a3, a4, a5);
    }
    HK_TIMER_B("lt");
}
#endif

#ifdef NON_MATCHING
// 0x8035F9FC, size 0x240, hkpBvAgent::staticLinearCast. Compiles, but does not match the original code.
extern "C" void staticLinearCast__10hkpBvAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *a0, const hkpCdBody *a1, const hkpLinearCastCollisionInput *a2, hkpCdPointCollector *a3, hkpCdPointCollector *a4) {
    hkVector4 tmp1;
    hkVector4 tmp2[3];
    HK_TIMER_B2("LthkpBvAgent", "StcheckBvShape");
    hkpShape *t1 = a0->m_shape;
    *(const hkpCdBody **)((char *)&tmp1 + 0xc) = a0;
    *(void **)((char *)&tmp1 + 0x8) = a0->m_motion;
    hkpMoppCode *t2 = ((hkpMoppBvTreeShape *)t1)->m_code;
    *((hkpMoppCode * *)&tmp1) = t2;
    *(int *)((char *)&tmp1 + 0x4) = -1;
    *(int *)tmp2 = (int)__vt__32hkpSimpleClosestContactCollector;
    *(unsigned char *)((char *)tmp2 + 0x8) = 0;
    *(float *)((char *)tmp2 + 0x2c) = 3.40282e+38f;
    *(float *)((char *)tmp2 + 0x4) = 3.40282e+38f;
    (*(void (**)(hkVector4 *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkVector4 *, hkVector4 *))((char *)&((xE20 *)a2->m_dispatcher.m_storage)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_dispatcher.m_storage)[*(int *)((char *)t2 + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9ac))(&tmp1, a1, a2, tmp2, tmp2);
    if (*(char *)((char *)tmp2 + 0x8) != 0) {
        HK_TIMER_B("Stchild");
        unsigned int t3 = ((hkpMoppBvTreeShape *)t1)->m_moppDataSize;
        *((int *)&tmp1) = t3;
        *(int *)((char *)&tmp1 + 0x4) = 0;
        (*(void (**)(hkVector4 *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *))((char *)&((xE20 *)a2->m_dispatcher.m_storage)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_dispatcher.m_storage)[*(int *)((char *)t3 + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9ac))(&tmp1, a1, a2, a3, a4);
    }
    HK_TIMER_B("lt");
}
#endif

#ifdef NON_MATCHING
// 0x8035FC3C, size 0x240, hkpBvAgent::getClosestPoints. Compiles, but does not match the original code.
extern "C" void getClosestPoints__10hkpBvAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    int tmp1[2];
    int tmp2[7];
    HK_TIMER_B2("LthkpBvAgent", "StcheckBvShape");
    hkpShape *t1 = a1->m_shape;
    tmp2[3] = (int)a1;
    tmp2[2] = (int)a1->m_motion;
    hkpMoppCode *t2 = ((hkpMoppBvTreeShape *)t1)->m_code;
    tmp2[0] = (int)t2;
    tmp2[1] = -1;
    tmp1[0] = (int)__vt__26hkpFlagCdBodyPairCollector;
    *(unsigned char *)((char *)tmp1 + 0x4) = 0;
    ((VObj_0_3_E956 *)*(void **)((char *)a0 + 0xc))->f3(tmp2, a2, a3, tmp1);
    if (*(char *)((char *)tmp1 + 0x4) != 0) {
        HK_TIMER_B("Stchild");
        unsigned int t3 = ((hkpMoppBvTreeShape *)t1)->m_moppDataSize;
        tmp2[0] = t3;
        tmp2[1] = 0;
        if (!*(int *)((char *)a0 + 0x10)) {
            hkpCollisionDispatcher *t4 = a3->m_dispatcher.m_storage;
            void *v3;
            if (a3->m_createPredictiveAgents.m_storage) {
                v3 = (void *)((char *)t4 + 0x5a0);
            } else {
                v3 = (void *)((char *)t4 + 0x1a0);
            }
            *(int *)((char *)a0 + 0x10) = (*(int (**)(int *, const hkpCdBody *, const hkpCollisionInput *))((char *)&((xE20 *)t4)[((xS32_a7fc *)((char *)v3 + a2->m_shape->m_type.m_storage))[*(int *)((char *)tmp2[0] + 0xc)].x0] + 0x9a0))(tmp2, a2, a3);
        }
        ((VObj_0_4_8EDC *)*(void **)((char *)a0 + 0x10))->f4(tmp2, a2, a3, a4);
    }
    HK_TIMER_B("lt");
}
#endif

#ifdef NON_MATCHING
// 0x8035FE7C, size 0x20C, hkpBvAgent::staticGetClosestPoints. Compiles, but does not match the original code.
extern "C" void staticGetClosestPoints__10hkpBvAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
    int tmp1[2];
    int tmp2[7];
    HK_TIMER_B2("LthkpBvAgent", "StcheckBvShape");
    void *t1 = *(void **)a0;
    tmp2[3] = (int)a0;
    tmp2[2] = *(int *)((char *)a0 + 0x8);
    void *t2 = *(void **)((char *)t1 + 0x10);
    tmp2[0] = (int)t2;
    tmp2[1] = -1;
    tmp1[0] = (int)__vt__26hkpFlagCdBodyPairCollector;
    *(unsigned char *)((char *)tmp1 + 0x4) = 0;
    (*(void (**)(int *, const hkpCdBody *, const hkpCdBody *, int *))((char *)&((xE20 *)a2->m_shape)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_shape)[*(int *)((char *)t2 + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9a4))(tmp2, a1, a2, tmp1);
    if (*(char *)((char *)tmp1 + 0x4) != 0) {
        HK_TIMER_B("Stchild");
        void *t3 = *(void **)((char *)t1 + 0x18);
        tmp2[0] = (int)t3;
        tmp2[1] = 0;
        (*(void (**)(int *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *))((char *)&((xE20 *)a2->m_shape)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_shape)[*(int *)((char *)t3 + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9a8))(tmp2, a1, a2, a3);
    }
    HK_TIMER_B("lt");
}
#endif

#ifdef NON_MATCHING
// 0x80360088, size 0x240, hkpBvAgent::getPenetrations. Compiles, but does not match the original code.
extern "C" void getPenetrations__10hkpBvAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    int tmp1[2];
    int tmp2[7];
    HK_TIMER_B2("LthkpBvAgent", "StcheckBvShape");
    hkpShape *t1 = a1->m_shape;
    tmp2[3] = (int)a1;
    tmp2[2] = (int)a1->m_motion;
    hkpMoppCode *t2 = ((hkpMoppBvTreeShape *)t1)->m_code;
    tmp2[0] = (int)t2;
    tmp2[1] = -1;
    tmp1[0] = (int)__vt__26hkpFlagCdBodyPairCollector;
    *(unsigned char *)((char *)tmp1 + 0x4) = 0;
    ((VObj_0_3_E956 *)*(void **)((char *)a0 + 0xc))->f3(tmp2, a2, a3, tmp1);
    if (*(char *)((char *)tmp1 + 0x4) != 0) {
        HK_TIMER_B("Stchild");
        unsigned int t3 = ((hkpMoppBvTreeShape *)t1)->m_moppDataSize;
        tmp2[0] = t3;
        tmp2[1] = 0;
        if (!*(int *)((char *)a0 + 0x10)) {
            hkpCollisionDispatcher *t4 = a3->m_dispatcher.m_storage;
            void *v3;
            if (a3->m_createPredictiveAgents.m_storage) {
                v3 = (void *)((char *)t4 + 0x5a0);
            } else {
                v3 = (void *)((char *)t4 + 0x1a0);
            }
            *(int *)((char *)a0 + 0x10) = (*(int (**)(int *, const hkpCdBody *, const hkpCollisionInput *))((char *)&((xE20 *)t4)[((xS32_a7fc *)((char *)v3 + a2->m_shape->m_type.m_storage))[*(int *)((char *)tmp2[0] + 0xc)].x0] + 0x9a0))(tmp2, a2, a3);
        }
        ((VObj_0_3_89A3 *)*(void **)((char *)a0 + 0x10))->f3(tmp2, a2, a3, a4);
    }
    HK_TIMER_B("lt");
}
#endif

#ifdef NON_MATCHING
// 0x803602C8, size 0x20C, hkpBvAgent::staticGetPenetrations. Compiles, but does not match the original code.
extern "C" void staticGetPenetrations__10hkpBvAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    int tmp1[2];
    int tmp2[7];
    HK_TIMER_B2("LthkpBvAgent", "StcheckBvShape");
    void *t1 = *(void **)a0;
    tmp2[3] = (int)a0;
    tmp2[2] = *(int *)((char *)a0 + 0x8);
    tmp2[0] = (int)*(void **)((char *)t1 + 0x10);
    tmp2[1] = -1;
    tmp1[0] = (int)__vt__26hkpFlagCdBodyPairCollector;
    *(unsigned char *)((char *)tmp1 + 0x4) = 0;
    (*(void (**)(int *, const hkpCdBody *, const hkpCdBody *, int *))((char *)&((xE20 *)a2->m_shape)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_shape)[*(int *)((char *)*(void **)((char *)t1 + 0x10) + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9a4))(tmp2, a1, a2, tmp1);
    if (*(char *)((char *)tmp1 + 0x4) != 0) {
        HK_TIMER_B("Stchild");
        void *t2 = *(void **)((char *)t1 + 0x18);
        tmp2[0] = (int)t2;
        tmp2[1] = 0;
        (*(void (**)(int *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *))((char *)&((xE20 *)a2->m_shape)[*(unsigned char *)((char *)((int)((char *)&((xE32 *)a2->m_shape)[*(int *)((char *)t2 + 0xc)]) + a1->m_shape->m_type.m_storage) + 0x1a0)] + 0x9a4))(tmp2, a1, a2, a3);
    }
    HK_TIMER_B("lt");
}
#endif

#ifdef NON_MATCHING
// 0x803604D4, size 0xA8, hkpBvAgent::updateShapeCollectionFilter. Compiles, but does not match the original code.
extern "C" void updateShapeCollectionFilter__10hkpBvAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR18hkpConstraintOwner(void *a0, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpConstraintOwner *a4) {
    int tmp1[5];
    hkpShape *t1 = a1->m_shape;
    tmp1[3] = (int)a1;
    tmp1[2] = (int)a1->m_motion;
    tmp1[0] = (int)((hkpMoppBvTreeShape *)t1)->m_code;
    tmp1[1] = -1;
    ((VObj_0_8_75F4 *)*(void **)((char *)a0 + 0xc))->f8(tmp1);
    if (*(void **)((char *)a0 + 0x10)) {
        tmp1[0] = ((hkpMoppBvTreeShape *)t1)->m_moppDataSize;
        tmp1[1] = 0;
        ((VObj_0_8_3104 *)*(void **)((char *)a0 + 0x10))->f8(tmp1, a2, a3, a4);
    }
}
#endif

// 0x8036057C, size 0x1AC, hkpSymmetricAgent<..>::linearCast: instance of a class template, emitted by instances_hkpBvAgent below
// 0x80360728, size 0x48, hkpSymmetricAgentLinearCast<..>::getPenetrations: instance of a class template, emitted by instances_hkpBvAgent below
// 0x80360770, size 0x48, hkpSymmetricAgentLinearCast<..>::staticGetPenetrations: instance of a class template, emitted by instances_hkpBvAgent below
// 0x803607B8, size 0x4C, hkpSymmetricAgentLinearCast<..>::getClosestPoints: instance of a class template, emitted by instances_hkpBvAgent below
// 0x80360804, size 0x4C, hkpSymmetricAgentLinearCast<..>::staticGetClosestPoints: instance of a class template, emitted by instances_hkpBvAgent below
// 0x80360850, size 0x1BC, hkpSymmetricAgentLinearCast<..>::staticLinearCast: instance of a class template, emitted by instances_hkpBvAgent below
// 0x80360A0C, size 0x174, hkpSymmetricAgentLinearCast<..>::processCollision: instance of a class template, emitted by instances_hkpBvAgent below
// 0x80360B80, size 0x10, hkpSymmetricAgentLinearCast<..>::updateShapeCollectionFilter: instance of a class template, emitted by instances_hkpBvAgent below
// 0x80360B90, size 0x54, hkpSymmetricAgent<..>::destructor: instance of a class template, emitted by instances_hkpBvAgent below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpBvAgent(void *p) {
    ((hkpSymmetricAgent<hkpBvAgent> *)p)->hkpSymmetricAgent<hkpBvAgent>::linearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpBvAgent> *)p)->hkpSymmetricAgentLinearCast<hkpBvAgent>::getPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    hkpSymmetricAgentLinearCast<hkpBvAgent>::staticGetPenetrations(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdBodyPairCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpBvAgent> *)p)->hkpSymmetricAgentLinearCast<hkpBvAgent>::getClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpBvAgent>::staticGetClosestPoints(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpCdPointCollector *)p);
    hkpSymmetricAgentLinearCast<hkpBvAgent>::staticLinearCast(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpLinearCastCollisionInput *)p, *(hkpCdPointCollector *)p, (hkpCdPointCollector *)p);
    ((hkpSymmetricAgentLinearCast<hkpBvAgent> *)p)->hkpSymmetricAgentLinearCast<hkpBvAgent>::processCollision(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpProcessCollisionInput *)p, *(hkpProcessCollisionOutput *)p);
    ((hkpSymmetricAgentLinearCast<hkpBvAgent> *)p)->hkpSymmetricAgentLinearCast<hkpBvAgent>::updateShapeCollectionFilter(*(const hkpCdBody *)p, *(const hkpCdBody *)p, *(const hkpCollisionInput *)p, *(hkpConstraintOwner *)p);
    ((hkpSymmetricAgent<hkpBvAgent> *)p)->~hkpSymmetricAgent();
}
#pragma dont_inline reset
