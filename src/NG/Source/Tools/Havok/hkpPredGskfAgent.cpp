// hkpPredGskfAgent.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpPredGskfAgent_0(volatile float *f, volatile double *d) {
    *f = 0.5f;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("TtGsk");
}
// Functions and globals defined in other units, or later in this one
extern "C" hkpCollisionAgent *createPredGskfAgent__16hkpPredGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgr(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpContactMgr *);
extern "C" void registerCollisionAgent__22hkpCollisionDispatcherFRQ222hkpCollisionDispatcher10AgentFuncs12hkpShapeType12hkpShapeType(void *, hkpCollisionDispatcher::AgentFuncs *, int, int);
extern "C" void staticGetClosestPoints__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR19hkpCdPointCollector(void *, const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdPointCollector *);
extern "C" void staticGetPenetrations__15hkpGskBaseAgentFRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputR22hkpCdBodyPairCollector(const hkpCdBody *, const hkpCdBody *, const hkpCollisionInput *, hkpCdBodyPairCollector *);
extern "C" void staticLinearCast__27hkpIterativeLinearCastAgentFRC9hkpCdBodyRC9hkpCdBodyRC27hkpLinearCastCollisionInputR19hkpCdPointCollectorP19hkpCdPointCollector(const hkpCdBody *, const hkpCdBody *, const hkpLinearCastCollisionInput *, hkpCdPointCollector *, hkpCdPointCollector *);

// 0x8038B674, size 0x6C, hkpPredGskfAgent::registerAgent
void hkpPredGskfAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    hkpCollisionDispatcher::AgentFuncs af;
    af.m_createFunc = createPredGskfAgent;
    af.m_getPenetrationsFunc = hkpGskBaseAgent::staticGetPenetrations;
    af.m_getClosestPointFunc = hkpGskBaseAgent::staticGetClosestPoints;
    af.m_linearCastFunc = hkpIterativeLinearCastAgent::staticLinearCast;
    af.m_isFlipped = false;
    af.m_isPredictive = true;
    dispatcher->registerCollisionAgent(af, HK_SHAPE_CONVEX, HK_SHAPE_CONVEX);
}

// 0x8038B6E0, size 0xD0, hkpPredGskfAgent::createPredGskfAgent
hkpCollisionAgent *hkpPredGskfAgent::createPredGskfAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) {
    hkpCollisionAgent *agent;
    if (mgr) agent = new hkpPredGskfAgent(bodyA, bodyB, mgr);
    else agent = new hkpGskBaseAgent(bodyA, bodyB, mgr);
    return agent;
}

// 0x8038B7B0, size 0x78C, TODO: processCollision__16hkpPredGskfAgentFRC9hkpCdBodyRC9hkpCdBodyRC24hkpProcessCollisionInputR25hkpProcessCollisionOutput
