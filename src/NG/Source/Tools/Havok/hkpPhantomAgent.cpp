// hkpPhantomAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[16]; const unsigned char pool_0000[16] = { 104, 107, 112, 80, 104, 97, 110, 116, 111, 109, 65, 103, 101, 110, 116, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
struct VObj_0_1_24B9 { virtual void f0(); virtual void f1(void *, const hkpCdBody *); };
struct VObj_0_1_663C { virtual void f0(); virtual void f1(); };
struct VObj_0_10_C6DC { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(int, int); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

// 0x8038B31C, size 0x8C, hkpPhantomAgent::registerAgent
void hkpPhantomAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    hkpCollisionDispatcher::AgentFuncs af;
    af.m_isFlipped = false; af.m_createFunc = createPhantomAgent; af.m_getPenetrationsFunc = staticGetPenetrations; af.m_getClosestPointFunc = staticGetClosestPoints; af.m_linearCastFunc = staticLinearCast; af.m_isPredictive = true;
    dispatcher->registerCollisionAgent(af, HK_SHAPE_PHANTOM_CALLBACK, HK_SHAPE_ALL);
    dispatcher->registerCollisionAgent(af, HK_SHAPE_ALL, HK_SHAPE_PHANTOM_CALLBACK);
}

// 0x8038B3A8, size 0x6C, hkpPhantomAgent::constructor
hkpPhantomAgent::hkpPhantomAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, hkpContactMgr *mgr) : hkpCollisionAgent(mgr) {
    m_collidableA = hkGetRootCollidable(&bodyA);
    m_collidableB = hkGetRootCollidable(&bodyB);
    m_bodyTypeA = bodyA.getShape()->getType();
    m_bodyTypeB = bodyB.getShape()->getType();
}

// 0x8038B414, size 0x12C, hkpPhantomAgent::createPhantomAgent
hkpCollisionAgent *hkpPhantomAgent::createPhantomAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    hkpPhantomAgent *agent = new hkpPhantomAgent(bodyA, bodyB, mgr);
    if (agent->m_bodyTypeA == HK_SHAPE_PHANTOM_CALLBACK) {
        hkpPhantomCallbackShape *phantomA = const_cast<hkpPhantomCallbackShape *>(static_cast<const hkpPhantomCallbackShape *>(bodyA.getShape()));
        phantomA->phantomEnterEvent(hkGetRootCollidable(&bodyA), hkGetRootCollidable(&bodyB), input);
        agent->m_phantomShapeA = phantomA;
    }
    if (agent->m_bodyTypeB == HK_SHAPE_PHANTOM_CALLBACK) {
        hkpPhantomCallbackShape *phantomB = const_cast<hkpPhantomCallbackShape *>(static_cast<const hkpPhantomCallbackShape *>(bodyB.getShape()));
        phantomB->phantomEnterEvent(hkGetRootCollidable(&bodyB), hkGetRootCollidable(&bodyA), input);
        agent->m_phantomShapeB = phantomB;
    }
    return agent;
}

// 0x8038B540, size 0x98, hkpPhantomAgent::cleanup
extern "C" void cleanup__15hkpPhantomAgentFR18hkpConstraintOwner(void *self, hkpConstraintOwner *a1) {
    if (*(int *)((char *)self + 0x1c) == 29) {
        ((VObj_0_10_C6DC *)*(int *)((char *)self + 0x14))->f10(*(int *)((char *)self + 0xc), *(int *)((char *)self + 0x10));
    }
    if (*(int *)((char *)self + 0x20) == 29) {
        ((VObj_0_10_C6DC *)*(int *)((char *)self + 0x18))->f10(*(int *)((char *)self + 0x10), *(int *)((char *)self + 0xc));
    }
    if (self) {
        ((VObj_0_0_E8EA *)self)->f0(1);
    }
}

// 0x8038B5D8, size 0x54, hkpPhantomAgent::destructor
extern "C" void *__dt__15hkpPhantomAgentFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 31);
    }
    return self;
}

// 0x8038B62C, size 0x4, hkpPhantomAgent::processCollision
extern "C" void processCollision__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpProcessCollisionInput *a3, hkpProcessCollisionOutput *a4) {
}

// 0x8038B630, size 0x14, hkpPhantomAgent::getPenetrations
extern "C" void getPenetrations__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    ((VObj_0_1_663C *)a4)->f1();
}

// 0x8038B644, size 0x20, hkpPhantomAgent::staticGetPenetrations
extern "C" void staticGetPenetrations__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdBodyPairCollector *a4) {
    ((VObj_0_1_24B9 *)a3)->f1(self, a1);
}

// 0x8038B664, size 0x4, hkpPhantomAgent::getClosestPoints
extern "C" void getClosestPoints__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
}

// 0x8038B668, size 0x4, hkpPhantomAgent::staticGetClosestPoints
extern "C" void staticGetClosestPoints__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpCollisionInput *a3, hkpCdPointCollector *a4) {
}

// 0x8038B66C, size 0x4, hkpPhantomAgent::linearCast
extern "C" void linearCast__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
}

// 0x8038B670, size 0x4, hkpPhantomAgent::staticLinearCast
extern "C" void staticLinearCast__15hkpPhantomAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(void *self, const hkpCdBody *a1, const hkpCdBody *a2, const hkpLinearCastCollisionInput *a3, hkpCdPointCollector *a4, hkpCdPointCollector *a5) {
}
