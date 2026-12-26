#include "hk.h"

void hkpAllCdBodyPairCollector::addCdBodyPair(const hkpCdBody &bodyA, const hkpCdBody &bodyB) {
    hkpRootCdBodyPair &pair = m_hits.expandOne();
    pair.m_rootCollidableA = bodyA.getRootCollidable();
    pair.m_shapeKeyA = bodyA.getShapeKey();
    pair.m_rootCollidableB = bodyB.getRootCollidable();
    pair.m_shapeKeyB = bodyB.getShapeKey();
}
