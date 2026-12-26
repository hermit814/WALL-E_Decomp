#include "hk.h"

hkpMoppCostFunction::hkpMoppSplitCostParams::hkpMoppSplitCostParams(hkpMoppMeshType type) {
    m_costPlaneRightMax = 1.0f;
    m_costPlaneLeftMax = 1.0f;
    m_costPlaneRightPenetration = 1.0f;
    m_costPlaneLeftPenetration = 1.0f;
    m_costUnbalance = 1.0f;
    m_costPlanesDistance = 0.5f;
}

void hkpMoppCostFunction::updateParams(const hkpMoppSplitCostParams &params) { m_params = params; }

hkpMoppCostFunction::hkpMoppCostFunction(const hkpMoppSplitCostParams &params) : m_params(HK_MOPP_MT_LANDSCAPE) { updateParams(params); }
