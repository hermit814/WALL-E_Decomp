#include "hk.h"

void hkpSphereShape::calcStatistics(hkStatisticsCollector *collector) const {
    collector->beginObject("SphereShape", hkStatisticsCollector::MEMORY_SHARED, this);
    collector->endObject();
}

hkpSphereShape::hkpSphereShape(float radius) : hkpConvexShape(HK_SHAPE_SPHERE, radius) {}

void hkpSphereShape::getSupportingVertexImpl(const hkVector4 &direction, hkpCdVertex &supportingVertex) const { supportingVertex.setZero4(); }

void hkpSphereShape::convertVertexIdsToVerticesImpl(const unsigned short *ids, int numIds, hkpCdVertex *verticesOut) const {
    for (int i = numIds - 1; i >= 0; i--) {
        verticesOut->setZero4();
        verticesOut++;
    }
}

void hkpSphereShape::getCentreImpl(hkVector4 &centreOut) const { centreOut.setZero4(); }

void hkpSphereShape::getFirstVertex(hkVector4 &v) const { v.setZero4(); }

void hkpSphereShape::getAabbImpl(const hkTransform &localToWorld, float tolerance, hkAabb &out) const {
    hkVector4 tol4;
    tol4.setAll(tolerance + m_radius);
    out.m_min.setSub4(localToWorld.getTranslation(), tol4);
    out.m_max.setAdd4(localToWorld.getTranslation(), tol4);
}

int hkpSphereShape::getNumCollisionSpheresImpl() const { return 1; }

const hkSphere *hkpSphereShape::getCollisionSpheresImpl(hkSphere *sphereBuffer) const {
    sphereBuffer->getPosition().setZero4();
    sphereBuffer->setRadius(m_radius);
    return sphereBuffer;
}

hkBool hkpSphereShape::castRayImpl(const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &results) const {
    HK_TIMER_BEGIN("rcSphere");
    hkBool hit = hkpSphereUtil::castRayUtil(m_radius, input, results);
    HK_TIMER_END();
    return hit;
}

int hkpSphereShape::calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const { return sizeof(*this); }
