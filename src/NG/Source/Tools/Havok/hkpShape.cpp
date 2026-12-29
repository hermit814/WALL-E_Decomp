#include "hk.h"

float hkpShape::getMaximumProjection(const hkVector4 &direction) const {
    hkAabb aabb;
    hkTransform t;
    t.setIdentity();
    getAabbImpl(t, 0.0f, aabb);

    hkVector4 extents;
    extents.setSub4(aabb.m_max, aabb.m_min);
    extents.mul4(0.5f);
    hkVector4Util::mulSigns4(extents, direction);

    hkVector4 center;
    center.setAdd4(aabb.m_max, aabb.m_min);
    center.mul4(0.5f);
    extents.add4(center);
    return extents.dot3(direction);
}

int hkpShape::calcSizeForSpu(const CalcSizeForSpuInput &input, int spuBufferSizeLeft) const { return -1; }
