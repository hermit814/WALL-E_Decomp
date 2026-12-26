#include "hk.h"

hkpGroupFilter::hkpGroupFilter() {
    m_type = HK_FILTER_GROUP;
    for (int i = 0; i < 32; i++) m_collisionLookupTable[i] = 0xffffffff;
    m_nextFreeSystemGroup = 0;
}

hkpGroupFilter::~hkpGroupFilter() {}

hkBool hkpGroupFilter::isCollisionEnabled(unsigned int infoA, unsigned int infoB) const {
    // Objects of the same system: only the sub systems count
    unsigned int zero = (infoA ^ infoB) & 0xffff0000;
    if (zero == 0 && (infoA & 0xffff0000) != 0) {
        int subSystemA = (infoA >> 5) & 0x1f;
        int dontCollideB = (infoB >> 10) & 0x1f;
        if (subSystemA == dontCollideB) return false;
        int subSystemB = (infoB >> 5) & 0x1f;
        int dontCollideA = (infoA >> 10) & 0x1f;
        if (subSystemB == dontCollideA) return false;
        return true;
    }

    unsigned int f = 0x1f;
    unsigned int layerBitsA = m_collisionLookupTable[infoA & f];
    unsigned int layerBitsB = (unsigned int)(1 << (infoB & f));
    return 0 != (layerBitsA & layerBitsB);
}

hkBool hkpGroupFilter::isCollisionEnabled(const hkpCollidable &a, const hkpCollidable &b) const { return isCollisionEnabled(a.getCollisionFilterInfo(), b.getCollisionFilterInfo()); }

hkBool hkpGroupFilter::isCollisionEnabled(const hkpCollisionInput &input, const hkpCdBody &collectionBodyA, const hkpCdBody &collectionBodyB, const hkpShapeContainer &containerShapeA, const hkpShapeContainer &containerShapeB, unsigned int keyA, unsigned int keyB) const {
    unsigned int infoA = containerShapeA.getCollisionFilterInfo(keyA);
    unsigned int infoB = containerShapeB.getCollisionFilterInfo(keyB);
    return isCollisionEnabled(infoA, infoB);
}

hkBool hkpGroupFilter::isCollisionEnabled(const hkpCollisionInput &input, const hkpCdBody &a, const hkpCdBody &b, const hkpShapeContainer &bContainer, unsigned int bKey) const {
    unsigned int infoB = bContainer.getCollisionFilterInfo(bKey);
    unsigned int infoA;

    // Look for the shape that decides about the filter information of A
    const hkpCdBody *parent = a.getParent();
    if (!parent) {
        infoA = a.getRootCollidable()->getCollisionFilterInfo();
    } else {
        const hkpCdBody *body = &a;
        do {
            hkpShapeType type = parent->getShape()->getType();
            if (input.m_dispatcher->hasAlternateType(type, HK_SHAPE_COLLECTION)) {
                const hkpShapeContainer &container = *static_cast<const hkpShapeCollection *>(parent->getShape());
                infoA = container.getCollisionFilterInfo(body->getShapeKey());
                goto test;
            }
            if (input.m_dispatcher->hasAlternateType(type, HK_SHAPE_BV_TREE)) {
                const hkpShapeContainer *container = hkBvTreeAgent3::getShapeContainerFrom(parent);
                infoA = container->getCollisionFilterInfo(body->getShapeKey());
                goto test;
            }
            if (input.m_dispatcher->hasAlternateType(type, HK_SHAPE_MULTI_SPHERE)) {
                infoA = a.getRootCollidable()->getCollisionFilterInfo();
                goto test;
            }
            if (input.m_dispatcher->hasAlternateType(type, HK_SHAPE_CONVEX_LIST)) return true;
            body = parent;
            parent = parent->getParent();
        } while (parent);
        infoA = static_cast<const hkpCollidable *>(body)->getCollisionFilterInfo();
    }
test:
    return isCollisionEnabled(infoA, infoB);
}

hkBool hkpGroupFilter::isCollisionEnabled(const hkpShapeRayCastInput &aInput, const hkpShape &shape, const hkpShapeContainer &containerShape, unsigned int containerShapeKey) const {
    unsigned int infoB = containerShape.getCollisionFilterInfo(containerShapeKey);
    return isCollisionEnabled(aInput.m_filterInfo, infoB);
}

hkBool hkpGroupFilter::isCollisionEnabled(const hkpWorldRayCastInput &a, const hkpCollidable &collidableB) const { return isCollisionEnabled(a.m_filterInfo, collidableB.getCollisionFilterInfo()); }

void hkpGroupFilter::enableCollisionsUsingBitfield(unsigned int layerBitsA, unsigned int layerBitsB) {
    for (int i = 0; i < 32; i++) {
        int b = 1 << i;
        if (b & layerBitsA) m_collisionLookupTable[i] |= layerBitsB;
        if (b & layerBitsB) m_collisionLookupTable[i] |= layerBitsA;
    }
}

void hkpGroupFilter::disableCollisionsUsingBitfield(unsigned int layerBitsA, unsigned int layerBitsB) {
    for (int i = 0; i < 32; i++) {
        int b = 1 << i;
        if (b & layerBitsA) m_collisionLookupTable[i] &= ~layerBitsB;
        if (b & layerBitsB) m_collisionLookupTable[i] &= ~layerBitsA;
    }
}

int hkpGroupFilter::dummyUnused() { return 0; }
