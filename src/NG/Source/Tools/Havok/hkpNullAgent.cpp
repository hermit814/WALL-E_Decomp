#include "hk.h"

hkpNullAgent hkNullAgentInstance;

hkpNullAgent::hkpNullAgent() : hkpCollisionAgent(0) {}

void hkpNullAgent::staticGetClosestPoints(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpCdPointCollector &collector) {}

void hkpNullAgent::staticGetPenetrations(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpCdBodyPairCollector &collector) {}

void hkpNullAgent::staticLinearCast(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector, hkpCdPointCollector *startCollector) {}

hkpCollisionAgent *hkpNullAgent::createNullAgent(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpContactMgr *mgr) { return &hkNullAgentInstance; }

hkpNullAgent *hkpNullAgent::getNullAgent() { return &hkNullAgentInstance; }

void hkpNullAgent::cleanup(hkpConstraintOwner &constraintOwner) {}

void hkpNullAgent::processCollision(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpProcessCollisionInput &input, hkpProcessCollisionOutput &result) {}

void hkpNullAgent::linearCast(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector, hkpCdPointCollector *startCollector) {}

void hkpNullAgent::getClosestPoints(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpCdPointCollector &collector) {}

void hkpNullAgent::getPenetrations(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input, hkpCdBodyPairCollector &collector) {}
