#include "hk.h"

// Lets agents of the first generation (objects of their own) run in the streams of the second generation
namespace hkAgent3 {
enum StreamCommand { STREAM_CALL_AGENT = 6 };
}
// Only the pointer to the agent is kept in the stream
#define HK_AGENT3_BRIDGE_DATA_SIZE 16

void hkAgent3Bridge::registerAgent3(hkpCollisionDispatcher *dispatcher) {
    hkpCollisionDispatcher::Agent3Funcs af;
    af.m_commitPotentialFunc = commitPotential;
    af.m_createZombieFunc = createZombie;
    af.m_removePointFunc = removePoint;
    af.m_createFunc = create;
    af.m_processFunc = process;
    af.m_sepNormalFunc = 0;
    af.m_cleanupFunc = 0;
    af.m_destroyFunc = destroy;
    af.m_updateFilterFunc = updateFilter;
    af.m_calcStatisticsFunc = calcStatistics;
    af.m_invalidateTimFunc = invalidateTim;
    af.m_warpTimeFunc = warpTime;
    af.m_isPredictive = true;
    dispatcher->registerAgent3(af, HK_SHAPE_ALL, HK_SHAPE_ALL);
}

void *hkAgent3Bridge::create(const hkpAgent3Input &input, hkpAgentEntry *entry, void *agentData) {
    hkpCollisionAgent *agent = input.m_input->m_dispatcher->getNewCollisionAgent(*input.m_bodyA, *input.m_bodyB, *input.m_input, input.m_contactMgr);
    *static_cast<hkpCollisionAgent **>(agentData) = agent;
    entry->m_streamCommand = hkAgent3::STREAM_CALL_AGENT;
    entry->m_numContactPoints = 255;
    return hkAddByteOffset(agentData, HK_AGENT3_BRIDGE_DATA_SIZE);
}

void *hkAgent3Bridge::process(const hkpAgent3ProcessInput &input, hkpAgentEntry *entry, void *agentData, hkVector4 *separatingNormal, hkpProcessCollisionOutput &result) {
    hkpCollisionAgent *agent = *static_cast<hkpCollisionAgent **>(agentData);
    agent->processCollision(*input.m_bodyA, *input.m_bodyB, *input.m_input, result);
    return hkAddByteOffset(agentData, HK_AGENT3_BRIDGE_DATA_SIZE);
}

void hkAgent3Bridge::destroy(hkpAgentEntry *entry, void *agentData, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner, hkpCollisionDispatcher *dispatcher) {
    hkpCollisionAgent *agent = *static_cast<hkpCollisionAgent **>(agentData);
    agent->cleanup(constraintOwner);
}

void hkAgent3Bridge::updateFilter(hkpAgentEntry *entry, void *agentData, const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr, hkpConstraintOwner &constraintOwner) {
    hkpCollisionAgent *agent = *static_cast<hkpCollisionAgent **>(agentData);
    agent->updateShapeCollectionFilter(bodyA, bodyB, input, constraintOwner);
}

void hkAgent3Bridge::calcStatistics(hkpAgentEntry *entry, void *agentData, const hkpCollisionInput &input, hkStatisticsCollector *collector) {
    hkpCollisionAgent *agent = *static_cast<hkpCollisionAgent **>(agentData);
    collector->addChildObject("ChildAgent2", hkStatisticsCollector::MEMORY_RUNTIME, agent);
}

void hkAgent3Bridge::invalidateTim(hkpAgentEntry *entry, void *agentData, hkpCollisionInput &input) {
    hkpCollisionAgent *agent = *static_cast<hkpCollisionAgent **>(agentData);
    agent->invalidateTim(input);
}

void hkAgent3Bridge::warpTime(hkpAgentEntry *entry, void *agentData, float oldTime, float newTime, hkpCollisionInput &input) {
    hkpCollisionAgent *agent = *static_cast<hkpCollisionAgent **>(agentData);
    agent->warpTime(oldTime, newTime, input);
}

void hkAgent3Bridge::removePoint(hkpAgentEntry *entry, void *agentData, unsigned short idToRemove) {
    hkpCollisionAgent *agent = *static_cast<hkpCollisionAgent **>(agentData);
    agent->removePoint(idToRemove);
}

void hkAgent3Bridge::commitPotential(hkpAgentEntry *entry, void *agentData, unsigned short newId) {
    hkpCollisionAgent *agent = *static_cast<hkpCollisionAgent **>(agentData);
    agent->commitPotential(newId);
}

void hkAgent3Bridge::createZombie(hkpAgentEntry *entry, void *agentData, unsigned short idToConvert) {
    hkpCollisionAgent *agent = *static_cast<hkpCollisionAgent **>(agentData);
    agent->createZombie(idToConvert);
}
