#include "hk.h"

hkpConvexListFilter::ConvexListCollisionType hkpDefaultConvexListFilter::getConvexListCollisionType(const hkpCdBody &convexListBody, const hkpCdBody &otherBody, const hkpCollisionInput &input) const {
    if (input.m_dispatcher->hasAlternateType(otherBody.getShape()->getType(), HK_SHAPE_BV_TREE)) return TREAT_CONVEX_LIST_AS_LIST;
    return TREAT_CONVEX_LIST_AS_NORMAL;
}
