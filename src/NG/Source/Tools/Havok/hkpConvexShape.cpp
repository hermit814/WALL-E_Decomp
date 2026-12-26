#include "hk.h"

void hkpConvexShape::castRayWithCollector(const hkpShapeRayCastInput &input, const hkpCdBody &cdBody, hkpRayHitCollector &collector) const {
    hkpShapeRayCastOutput output;
    output.m_hitFraction = collector.m_earlyOutHitFraction;
    if (castRay(input, output)) {
        output.m_normal._setMul3(cdBody.getTransform().getRotation(), output.m_normal);
        collector.addRayHit(cdBody, output);
    }
}

float hkpConvexShape::getMaximumProjection(const hkVector4 &direction) const {
    hkpCdVertex vertex;
    getSupportingVertex(direction, vertex);
    return vertex.dot3(direction) + m_radius;
}

int hkpConvexShape::weldContactPointImpl(unsigned short *vertexIds, unsigned char &numVerticesOfA, hkVector4 &contactPoint, const hkTransform *thisObjTransform, const hkpConvexShape *collidingConvexShape, const hkTransform *collidingTransform,
                                         hkVector4 &separatingNormal) const {
    return WELDING_RESULT_ACCEPT_CONTACT_POINT_UNMODIFIED;
}

void hkpConvexShape::getCentreImpl(hkVector4 &centreOut) const {
    hkAabb aabb;
    getAabb(hkTransform::getIdentity(), 0.0f, aabb);
    centreOut.setAdd4(aabb.m_max, aabb.m_min);
    centreOut.mul4(0.5f);
}
