#include "hk.h"

hkpShapePhantom::hkpShapePhantom(const hkpShape *shape, const hkTransform &transform) : hkpPhantom(shape) {
    hkQuaternion rotation;
    rotation.set(transform.getRotation());
    m_motionState.initMotionState(transform.getTranslation(), rotation);
    m_collidable.setMotionState(&m_motionState);
}

hkMotionState *hkpShapePhantom::getMotionState() { return &m_motionState; }

void hkpShapePhantom::calcAabb(hkAabb &aabb) {
    float halfTolerance = 0.5f * m_world->getCollisionInput()->getTolerance();
    m_collidable.getShape()->getAabb(m_motionState.getTransform(), halfTolerance, aabb);
}

void hkpShapePhantom::setPosition(const hkVector4 &position, float extraTolerance) {
    m_motionState.getTransform().setTranslation(position);
    if (m_world) {
        hkAabb aabb;
        float halfTolerance = 0.5f * m_world->getCollisionInput()->getTolerance();
        m_collidable.getShape()->getAabb(m_motionState.getTransform(), halfTolerance + extraTolerance, aabb);
        updateBroadPhase(aabb);
    }
}

void hkpShapePhantom::setTransform(const hkTransform &transform) {
    m_motionState.getTransform() = transform;
    if (m_world) {
        hkAabb aabb;
        float halfTolerance = 0.5f * m_world->getCollisionInput()->getTolerance();
        m_collidable.getShape()->getAabb(transform, halfTolerance, aabb);
        updateBroadPhase(aabb);
    }
}

void hkpShapePhantom::deallocateInternalArrays() { hkpPhantom::deallocateInternalArrays(); }

hkWorldOperation::Result hkpShapePhantom::setShape(const hkpShape *shape) {
    if (m_world && m_world->areCriticalOperationsLocked()) {
        hkWorldOperation::SetWorldObjectShape op;
        op.m_worldObject = this;
        op.m_shape = shape;
        m_world->queueOperation(op);
        return hkWorldOperation::POSTPONED;
    }

    if (m_world) {
        m_world->lockCriticalOperations();
        hkpWorldOperationUtil::removePhantomBP(m_world, this);
    }

    shape->addReference();
    if (m_collidable.getShape()) m_collidable.getShape()->removeReference();
    m_collidable.setShape(shape);

    if (m_world) hkpWorldCallbackUtil::firePhantomShapeSet(m_world, this);
    firePhantomShapeSet();

    if (m_world) {
        hkpWorldOperationUtil::addPhantomBP(m_world, this);
        m_world->unlockAndAttemptToExecutePendingOperations();
    }
    return hkWorldOperation::DONE;
}
