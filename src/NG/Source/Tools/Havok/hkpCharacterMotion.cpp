#include "hk.h"

void hkpCharacterMotion::getInertiaLocal(hkMatrix3 &inertiaOut) const {
    float i = 1.0f / m_inertiaAndMassInv(0);
    inertiaOut.setDiagonal(i, i, i);
}

void hkpCharacterMotion::getInertiaWorld(hkMatrix3 &inertiaOut) const {
    float i = 1.0f / m_inertiaAndMassInv(0);
    inertiaOut.setDiagonal(i, i, i);
}

// The largest of the three moments counts for all axes
void hkpCharacterMotion::setInertiaLocal(const hkMatrix3 &inertia) {
    float i = hkMath::max2<float>(hkMath::max2<float>(inertia(0, 0), inertia(1, 1)), inertia(2, 2));
    float inv = i > 0.0f ? 1.0f / i : 0.0f;
    m_inertiaAndMassInv(0) = inv;
    m_inertiaAndMassInv(1) = inv;
    m_inertiaAndMassInv(2) = inv;
}

void hkpCharacterMotion::setInertiaInvLocal(const hkMatrix3 &inertiaInv) {
    float i = hkMath::min2<float>(hkMath::min2<float>(inertiaInv(0, 0), inertiaInv(1, 1)), inertiaInv(2, 2));
    m_inertiaAndMassInv(0) = i;
    m_inertiaAndMassInv(1) = i;
    m_inertiaAndMassInv(2) = i;
}

void hkpCharacterMotion::getInertiaInvLocal(hkMatrix3 &inertiaInvOut) const {
    float i = m_inertiaAndMassInv(0);
    inertiaInvOut.setDiagonal(i, i, i);
}

void hkpCharacterMotion::getInertiaInvWorld(hkMatrix3 &inertiaInvOut) const {
    float i = m_inertiaAndMassInv(0);
    inertiaInvOut.setDiagonal(i, i, i);
}

void hkpCharacterMotion::applyPointImpulse(const hkVector4 &imp, const hkVector4 &p) {
    m_linearVelocity.addMul4(getMassInv(), imp);

    hkVector4 r;
    r.setSub4(p, getCenterOfMassInWorld());
    hkVector4 dAng;
    dAng.setCross(r, imp);
    m_angularVelocity.addMul4(m_inertiaAndMassInv, dAng);
}

void hkpCharacterMotion::applyAngularImpulse(const hkVector4 &imp) { m_angularVelocity.addMul4(m_inertiaAndMassInv, imp); }

void hkpCharacterMotion::applyForce(float deltaTime, const hkVector4 &force) {
    hkVector4 impulse;
    impulse.setMul4(deltaTime, force);
    m_linearVelocity.addMul4(getMassInv(), impulse);
}

void hkpCharacterMotion::applyForce(float deltaTime, const hkVector4 &force, const hkVector4 &p) {
    hkVector4 impulse;
    impulse.setMul4(deltaTime, force);
    applyPointImpulse(impulse, p);
}

void hkpCharacterMotion::applyTorque(float deltaTime, const hkVector4 &torque) {
    hkVector4 impulse;
    impulse.setMul4(deltaTime, torque);
    applyAngularImpulse(impulse);
}
