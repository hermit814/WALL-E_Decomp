#include "hk.h"

void hkpBroadPhaseBorderListener::addCollisionPair(hkpTypedBroadPhaseHandlePair &pair) {
    // Two borders do not see each other
    if (pair.getElementA()->getType() == hkpWorldObject::BROAD_PHASE_BORDER && pair.getElementB()->getType() == hkpWorldObject::BROAD_PHASE_BORDER) return;

    if (pair.getElementA()->getType() == hkpWorldObject::BROAD_PHASE_BORDER) {
        hkpCollidable *collB = static_cast<hkpCollidable *>(pair.getElementB()->getOwner());
        hkpCollidable *collA = static_cast<hkpCollidable *>(pair.getElementA()->getOwner());
        static_cast<hkpPhantom *>(collA->getOwner())->addOverlappingCollidable(collB);
    }
    if (pair.getElementB()->getType() == hkpWorldObject::BROAD_PHASE_BORDER) {
        hkpCollidable *collA = static_cast<hkpCollidable *>(static_cast<hkpTypedBroadPhaseHandle *>(pair.m_a)->getOwner());
        hkpCollidable *collB = static_cast<hkpCollidable *>(static_cast<hkpTypedBroadPhaseHandle *>(pair.m_b)->getOwner());
        static_cast<hkpPhantom *>(collB->getOwner())->addOverlappingCollidable(collA);
    }
}

void hkpBroadPhaseBorderListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair &pair) {
    if (pair.getElementA()->getType() == hkpWorldObject::BROAD_PHASE_BORDER && pair.getElementB()->getType() == hkpWorldObject::BROAD_PHASE_BORDER) return;

    if (pair.getElementA()->getType() == hkpWorldObject::BROAD_PHASE_BORDER) {
        hkpCollidable *collB = static_cast<hkpCollidable *>(pair.getElementB()->getOwner());
        hkpCollidable *collA = static_cast<hkpCollidable *>(pair.getElementA()->getOwner());
        static_cast<hkpPhantom *>(collA->getOwner())->removeOverlappingCollidable(collB);
    }
    if (pair.getElementB()->getType() == hkpWorldObject::BROAD_PHASE_BORDER) {
        hkpCollidable *collA = static_cast<hkpCollidable *>(static_cast<hkpTypedBroadPhaseHandle *>(pair.m_a)->getOwner());
        hkpCollidable *collB = static_cast<hkpCollidable *>(static_cast<hkpTypedBroadPhaseHandle *>(pair.m_b)->getOwner());
        static_cast<hkpPhantom *>(collB->getOwner())->removeOverlappingCollidable(collA);
    }
}
