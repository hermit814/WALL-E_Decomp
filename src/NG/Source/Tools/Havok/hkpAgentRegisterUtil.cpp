#include "hk.h"

void hkRegisterAlternateShapeTypes(hkpCollisionDispatcher *dispatcher);

void hkpAgentRegisterUtil::_registerBvTreeAgents(hkpCollisionDispatcher *dispatcher) {
    dispatcher->setEnableChecks(false);
    hkpBvTreeAgent::registerAgent(dispatcher);
    hkpMoppAgent::registerAgent(dispatcher);
    hkpBvTreeStreamAgent::registerAgent(dispatcher);
    hkpMoppBvTreeStreamAgent::registerAgent(dispatcher);
    hkBvTreeAgent3::registerAgent3(dispatcher);
    dispatcher->setEnableChecks(true);
}

void hkpAgentRegisterUtil::_registerListAgents(hkpCollisionDispatcher *dispatcher) {
    hkpListAgent::registerAgent(dispatcher);
    hkpConvexListAgent::registerAgent(dispatcher);
    hkConvexListAgent3::registerAgent3(dispatcher);
    hkpHeightFieldAgent::registerAgent(dispatcher);
    hkListAgent3::registerAgent3(dispatcher);
}

void hkpAgentRegisterUtil::_registerTerminalAgents(hkpCollisionDispatcher *dispatcher) {
    hkpPredGskfAgent::registerAgent(dispatcher);
    hkPredGskAgent3::registerAgent3(dispatcher, HK_SHAPE_CONVEX, HK_SHAPE_CONVEX);
    hkPredGskCylinderAgent3::registerAgent3(dispatcher);
    hkpBoxBoxAgent::registerAgent(dispatcher);
    hkBoxBoxAgent3::registerAgent3(dispatcher);
    hkpSphereSphereAgent::registerAgent(dispatcher);
    hkpSphereCapsuleAgent::registerAgent(dispatcher);
    hkpSphereTriangleAgent::registerAgent2(dispatcher);
    hkpSphereBoxAgent::registerAgent(dispatcher);
    hkpCapsuleCapsuleAgent::registerAgent(dispatcher);
    hkpCapsuleTriangleAgent::registerAgent(dispatcher);
    hkCapsuleTriangleAgent3::registerAgent3(dispatcher);
    hkpMultiSphereTriangleAgent::registerAgent(dispatcher);
    hkpMultiRayConvexAgent::registerAgent(dispatcher);
    hkpBvTreeStreamAgent::registerMultiRayAgent(dispatcher);
}

void hkpAgentRegisterUtil::registerAllAgents(hkpCollisionDispatcher *dispatcher) {
    hkRegisterAlternateShapeTypes(dispatcher);
    hkpBvAgent::registerAgent(dispatcher);
    hkpMultiSphereAgent::registerAgent(dispatcher);
    _registerBvTreeAgents(dispatcher);

    dispatcher->setEnableChecks(false);
    hkpShapeCollectionAgent::registerAgent(dispatcher);
    dispatcher->setEnableChecks(true);

    _registerListAgents(dispatcher);

    dispatcher->setEnableChecks(false);
    hkpCollectionCollectionAgent3::registerAgent3(dispatcher);
    dispatcher->setEnableChecks(true);

    hkpTransformAgent::registerAgent(dispatcher);
    hkpPhantomAgent::registerAgent(dispatcher);
    _registerTerminalAgents(dispatcher);
}
