#include "hk.h"

void hkpMoppBvTreeStreamAgent::registerAgent(hkpCollisionDispatcher *dispatcher) {
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createBvTreeShapeAgent;
        af.m_getPenetrationsFunc = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticGetClosestPoints;
        af.m_linearCastFunc = hkpSymmetricAgentLinearCast<hkpMoppAgent>::staticLinearCast;
        af.m_isFlipped = true;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_MOPP, HK_SHAPE_CONVEX);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = createShapeBvAgent;
        af.m_getPenetrationsFunc = hkpMoppAgent::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpMoppAgent::staticGetClosestPoints;
        af.m_linearCastFunc = hkpMoppAgent::staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_CONVEX, HK_SHAPE_MOPP);
    }
    {
        hkpCollisionDispatcher::AgentFuncs af;
        af.m_createFunc = hkpMoppAgent::createBvBvAgent;
        af.m_getPenetrationsFunc = hkpMoppAgent::staticGetPenetrations;
        af.m_getClosestPointFunc = hkpMoppAgent::staticGetClosestPoints;
        af.m_linearCastFunc = hkpMoppAgent::staticLinearCast;
        af.m_isFlipped = false;
        af.m_isPredictive = true;
        dispatcher->registerCollisionAgent(af, HK_SHAPE_MOPP, HK_SHAPE_MOPP);
    }
}
