#include "hk.h"

hkpBoxBoxManifold::hkpBoxBoxManifold() {
    m_numPoints = 0;
    m_faceVertexFeatureCount = 0;
    m_isComplete = false;
}

inline hkBool hkpBoxBoxManifold::findInManifold(const hkpFeatureContactPoint &fcp) {
    for (int i = m_numPoints - 1; i >= 0; i--) {
        if (fcp.m_featureIdA == m_contactPoints[i].m_featureIdA && fcp.m_featureIdB == m_contactPoints[i].m_featureIdB) return true;
    }
    return false;
}

int hkpBoxBoxManifold::addPoint(const hkpCdBody &bodyA, const hkpCdBody &bodyB, hkpFeatureContactPoint &fcp) {
    int index = m_numPoints;
    if (index > HK_BOXBOX_MANIFOLD_MAX_POINTS) return -1;
    if (findInManifold(fcp)) return -1;

    if (index < HK_BOXBOX_MANIFOLD_MAX_POINTS) {
        m_contactPoints[index] = fcp;
        m_numPoints++;
    } else {
        return -1;
    }
    return index;
}

void hkpBoxBoxManifold::removePoint(int index) {
    m_isComplete = false;
    m_contactPoints[index] = m_contactPoints[m_numPoints - 1];
    m_numPoints--;
}
