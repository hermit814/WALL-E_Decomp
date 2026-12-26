#include "hk.h"

hkpBroadPhaseBorder::hkpBroadPhaseBorder(hkpWorld *world, hkpWorldCinfo::BroadPhaseBorderBehaviour type) : m_world(world), m_type(type) {
    addReference();
    m_world->addWorldDeletionListener(this);
    hkVector4 min = m_world->m_broadPhaseExtents[0];
    hkVector4 max = m_world->m_broadPhaseExtents[1];
    hkAabb aabb;
    {
        aabb.m_min.set(max(0), min(1), min(2), 0.0f);
        aabb.m_max.set(max(0), max(1), max(2), 0.0f);
        hkpAabbPhantom *phantom = new hkpAabbPhantom(aabb, 0);
        phantom->getCollidable()->getBroadPhaseHandle()->setType(hkpWorldObject::BROAD_PHASE_BORDER);
        phantom->addPhantomOverlapListener(this);
        m_phantoms[0] = phantom;
        world->addPhantom(phantom);
    }
    {
        aabb.m_min.set(min(0), min(1), min(2), 0.0f);
        aabb.m_max.set(min(0), max(1), max(2), 0.0f);
        hkpAabbPhantom *phantom = new hkpAabbPhantom(aabb, 0);
        phantom->getCollidable()->getBroadPhaseHandle()->setType(hkpWorldObject::BROAD_PHASE_BORDER);
        phantom->addPhantomOverlapListener(this);
        m_phantoms[1] = phantom;
        world->addPhantom(phantom);
    }
    {
        aabb.m_min.set(min(0), max(1), min(2), 0.0f);
        aabb.m_max.set(max(0), max(1), max(2), 0.0f);
        hkpAabbPhantom *phantom = new hkpAabbPhantom(aabb, 0);
        phantom->getCollidable()->getBroadPhaseHandle()->setType(hkpWorldObject::BROAD_PHASE_BORDER);
        phantom->addPhantomOverlapListener(this);
        m_phantoms[2] = phantom;
        world->addPhantom(phantom);
    }
    {
        aabb.m_min.set(min(0), min(1), min(2), 0.0f);
        aabb.m_max.set(max(0), min(1), max(2), 0.0f);
        hkpAabbPhantom *phantom = new hkpAabbPhantom(aabb, 0);
        phantom->getCollidable()->getBroadPhaseHandle()->setType(hkpWorldObject::BROAD_PHASE_BORDER);
        phantom->addPhantomOverlapListener(this);
        m_phantoms[3] = phantom;
        world->addPhantom(phantom);
    }
    {
        aabb.m_min.set(min(0), min(1), max(2), 0.0f);
        aabb.m_max.set(max(0), max(1), max(2), 0.0f);
        hkpAabbPhantom *phantom = new hkpAabbPhantom(aabb, 0);
        phantom->getCollidable()->getBroadPhaseHandle()->setType(hkpWorldObject::BROAD_PHASE_BORDER);
        phantom->addPhantomOverlapListener(this);
        m_phantoms[4] = phantom;
        world->addPhantom(phantom);
    }
    {
        aabb.m_min.set(min(0), min(1), min(2), 0.0f);
        aabb.m_max.set(max(0), max(1), min(2), 0.0f);
        hkpAabbPhantom *phantom = new hkpAabbPhantom(aabb, 0);
        phantom->getCollidable()->getBroadPhaseHandle()->setType(hkpWorldObject::BROAD_PHASE_BORDER);
        phantom->addPhantomOverlapListener(this);
        m_phantoms[5] = phantom;
        world->addPhantom(phantom);
    }
}

hkpBroadPhaseBorder::~hkpBroadPhaseBorder() {
    for (int i = 0; i < 6; i++) {
        if (m_phantoms[i]) {
            m_phantoms[i]->removeReference();
            m_phantoms[i] = 0;
        }
    }
}

void hkpBroadPhaseBorder::collidableAddedCallback(const hkpCollidableAddedEvent &event) {
    hkpEntity *entity = hkGetRigidBody(event.m_collidable);
    if (entity) maxPositionExceededCallback(entity);
}

void hkpBroadPhaseBorder::collidableRemovedCallback(const hkpCollidableRemovedEvent &event) {}

void hkpBroadPhaseBorder::maxPositionExceededCallback(hkpEntity *entity) {
    switch (m_type) {
        case hkpWorldCinfo::BROADPHASE_BORDER_ASSERT: static_cast<hkpRigidBody *>(entity)->setMotionType(hkpMotion::MOTION_FIXED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK); break;
        case hkpWorldCinfo::BROADPHASE_BORDER_REMOVE_ENTITY: m_world->removeEntity(entity); break;
        case hkpWorldCinfo::BROADPHASE_BORDER_FIX_ENTITY: static_cast<hkpRigidBody *>(entity)->setMotionType(hkpMotion::MOTION_FIXED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK); break;
        default: break;
    }
}

void hkpBroadPhaseBorder::worldDeletedCallback(hkpWorld *world) {
    m_world->removeWorldDeletionListener(this);
    removeReference();
}

void hkpBroadPhaseBorder::deactivate() {
    if (m_world) {
        m_world->removePhantomBatch(m_phantoms, 6);
        for (int i = 0; i < 6; i++) {
            m_phantoms[i]->removePhantomOverlapListener(this);
            m_phantoms[i]->removeReference();
            m_phantoms[i] = 0;
        }
        worldDeletedCallback(m_world);
        m_world = 0;
    }
}
