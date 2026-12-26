#include "hk.h"

hkpMotion::hkpMotion(const hkVector4 &position, const hkQuaternion &rotation, bool wantDeactivation) {
    m_linearVelocity.setZero4();
    m_angularVelocity.setZero4();
    m_motionState.initMotionState(position, rotation);
    m_motionState.m_linearDamping = 0.0f;
    m_motionState.m_angularDamping = 0.0f;
    m_type = MOTION_INVALID;

    if (wantDeactivation) m_deactivationIntegrateCounter = (unsigned char)(0xf & int(position(0)));
    else m_deactivationIntegrateCounter = 0xff;
    m_deactivationNumInactiveFrames[0] = 0;
    m_deactivationNumInactiveFrames[1] = 0;
    m_deactivationRefPosition[0].setZero4();
    m_deactivationRefPosition[1].setZero4();
    m_deactivationRefOrientation[0] = 0;
    m_deactivationRefOrientation[1] = 0;
}

void hkpMotion::setMass(float mass) {
    float massInv;
    if (mass == 0.0f) massInv = 0.0f;
    else massInv = 1.0f / mass;
    setMassInv(massInv);
}

float hkpMotion::getMass() const {
    if (getMassInv() == 0.0f) return 0.0f;
    return 1.0f / getMassInv();
}

void hkpMotion::setMassInv(float massInv) { m_inertiaAndMassInv(3) = massInv; }

void hkpMotion::setCenterOfMassInLocal(const hkVector4 &centerOfMass) { hkSweptTransformUtil::setCentreOfRotationLocal(centerOfMass, m_motionState); }

void hkpMotion::setPosition(const hkVector4 &position) { hkSweptTransformUtil::warpToPosition(position, m_motionState); }

void hkpMotion::setRotation(const hkQuaternion &rotation) { hkSweptTransformUtil::warpToRotation(rotation, m_motionState); }

void hkpMotion::setPositionAndRotation(const hkVector4 &position, const hkQuaternion &rotation) { hkSweptTransformUtil::warpTo(position, rotation, m_motionState); }

void hkpMotion::setTransform(const hkTransform &transform) { hkSweptTransformUtil::warpTo(transform, m_motionState); }

void hkpMotion::setLinearVelocity(const hkVector4 &newVel) { m_linearVelocity = newVel; }

void hkpMotion::setAngularVelocity(const hkVector4 &newVel) { m_angularVelocity = newVel; }

void hkpMotion::applyLinearImpulse(const hkVector4 &imp) { m_linearVelocity.addMul4(getMassInv(), imp); }

void hkpMotion::getMotionStateAndVelocitiesAndDeactivationType(hkpMotion *motionOut) {
    motionOut->m_motionState = m_motionState;
    motionOut->m_linearVelocity = m_linearVelocity;
    motionOut->m_angularVelocity = m_angularVelocity;
    motionOut->m_deactivationIntegrateCounter = m_deactivationIntegrateCounter;
}

void hkpMotion::setDeactivationClass(int deactivationClass) { m_motionState.m_deactivationClass = (unsigned char)deactivationClass; }
