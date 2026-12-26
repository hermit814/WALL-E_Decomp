#include "hk.h"

void hkpPhantomBroadPhaseListener::addCollisionPair(hkpTypedBroadPhaseHandlePair &pair) {
    if (pair.getElementA()->getType() == hkpWorldObject::BROAD_PHASE_PHANTOM) {
        hkpCollidable *collB = static_cast<hkpCollidable *>(pair.getElementB()->getOwner());
        hkpCollidable *collA = static_cast<hkpCollidable *>(pair.getElementA()->getOwner());
        static_cast<hkpPhantom *>(collA->getOwner())->addOverlappingCollidable(collB);
    }
    if (pair.getElementB()->getType() == hkpWorldObject::BROAD_PHASE_PHANTOM) {
        hkpCollidable *collA = static_cast<hkpCollidable *>(static_cast<hkpTypedBroadPhaseHandle *>(pair.m_a)->getOwner());
        hkpCollidable *collB = static_cast<hkpCollidable *>(static_cast<hkpTypedBroadPhaseHandle *>(pair.m_b)->getOwner());
        static_cast<hkpPhantom *>(collB->getOwner())->addOverlappingCollidable(collA);
    }
}

void hkpPhantomBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair &pair) {
    if (pair.getElementA()->getType() == hkpWorldObject::BROAD_PHASE_PHANTOM) {
        hkpCollidable *collB = static_cast<hkpCollidable *>(pair.getElementB()->getOwner());
        hkpCollidable *collA = static_cast<hkpCollidable *>(pair.getElementA()->getOwner());
        static_cast<hkpPhantom *>(collA->getOwner())->removeOverlappingCollidable(collB);
    }
    if (pair.getElementB()->getType() == hkpWorldObject::BROAD_PHASE_PHANTOM) {
        hkpCollidable *collA = static_cast<hkpCollidable *>(static_cast<hkpTypedBroadPhaseHandle *>(pair.m_a)->getOwner());
        hkpCollidable *collB = static_cast<hkpCollidable *>(static_cast<hkpTypedBroadPhaseHandle *>(pair.m_b)->getOwner());
        static_cast<hkpPhantom *>(collB->getOwner())->removeOverlappingCollidable(collA);
    }
}
