#include "hk.h"

hkpEntityEntityBroadPhaseListener::hkpEntityEntityBroadPhaseListener(hkpWorld *world) { m_world = world; }

// Does not match the original code yet.
void hkpEntityEntityBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair &pair) {
    hkpLinkedCollidable *collA = static_cast<hkpLinkedCollidable *>(pair.getElementA()->getOwner());
    hkpLinkedCollidable *collB = static_cast<hkpLinkedCollidable *>(pair.getElementB()->getOwner());
    hkpProcessCollisionInput *input = m_world->getCollisionInput();
    signed char index = input->m_dispatcher->getCollisionQualityIndex(collA->getQualityType(), collB->getQualityType());
    if (index == 0) return;
    input->m_createPredictiveAgents = input->m_dispatcher->getCollisionQualityInfo(index)->m_useContinuousPhysics;
    hkpWorldAgentUtil::addAgent(collA, collB, *input);
}

void hkpEntityEntityBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair &pair) {
    hkpLinkedCollidable *collA = static_cast<hkpLinkedCollidable *>(static_cast<hkpTypedBroadPhaseHandle *>(pair.m_a)->getOwner());
    hkpLinkedCollidable *collB = static_cast<hkpLinkedCollidable *>(static_cast<hkpTypedBroadPhaseHandle *>(pair.m_b)->getOwner());

    hkpAgentNnEntry *entry = hkAgentNnMachine_FindAgent(collA, collB);
    if (entry) hkpWorldAgentUtil::removeAgent(entry);
}
