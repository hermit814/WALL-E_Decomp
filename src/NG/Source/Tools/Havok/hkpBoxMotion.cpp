#include "hk.h"

hkpBoxMotion::hkpBoxMotion(const hkVector4 &position, const hkQuaternion &rotation) : hkpMotion(position, rotation, false) {
    m_inertiaAndMassInv.set(1.0f, 1.0f, 1.0f, 1.0f);
    m_type = MOTION_BOX_INERTIA;
}

void hkpBoxMotion::getInertiaLocal(hkMatrix3 &inertiaOut) const {
    float x = 1.0f / m_inertiaAndMassInv(0);
    float y = 1.0f / m_inertiaAndMassInv(1);
    float z = 1.0f / m_inertiaAndMassInv(2);
    inertiaOut.setDiagonal(x, y, z);
}

void hkpBoxMotion::setInertiaLocal(const hkMatrix3 &inertia) {
    float x = 1.0f / inertia(0, 0);
    float y = 1.0f / inertia(1, 1);
    float z = 1.0f / inertia(2, 2);
    m_inertiaAndMassInv.set(x, y, z, m_inertiaAndMassInv(3));
}

void hkpBoxMotion::getInertiaInvLocal(hkMatrix3 &inertiaInvOut) const {
    float x = m_inertiaAndMassInv(0);
    float y = m_inertiaAndMassInv(1);
    float z = m_inertiaAndMassInv(2);
    inertiaInvOut.setDiagonal(x, y, z);
}

void hkpBoxMotion::setInertiaInvLocal(const hkMatrix3 &inertiaInv) {
    m_inertiaAndMassInv.set(inertiaInv(0, 0), inertiaInv(1, 1), inertiaInv(2, 2), m_inertiaAndMassInv(3));
}

void hkpBoxMotion::getInertiaInvWorld(hkMatrix3 &inertiaInvOut) const {
    hkVector4 x, y, z;
    x.setBroadcast3clobberW(m_inertiaAndMassInv, 0);
    y.setBroadcast3clobberW(m_inertiaAndMassInv, 1);
    z.setBroadcast3clobberW(m_inertiaAndMassInv, 2);

    hkMatrix3 m;
    m.getColumn(0).setMul4(x, getTransform().getRotation().getColumn(0));
    m.getColumn(1).setMul4(y, getTransform().getRotation().getColumn(1));
    m.getColumn(2).setMul4(z, getTransform().getRotation().getColumn(2));
    inertiaInvOut.setMulInverse(m, getTransform().getRotation());
}

void hkpBoxMotion::getInertiaWorld(hkMatrix3 &inertiaOut) const {
    float x = 1.0f / m_inertiaAndMassInv(0);
    float y = 1.0f / m_inertiaAndMassInv(1);
    float z = 1.0f / m_inertiaAndMassInv(2);
    inertiaOut.setDiagonal(x, y, z);
    inertiaOut.changeBasis(getTransform().getRotation());
}

void hkpBoxMotion::setMass(float mass) { setMassInv(1.0f / mass); }

void hkpBoxMotion::applyPointImpulse(const hkVector4 &imp, const hkVector4 &p) {
    const hkRotation &rotation = getTransform().getRotation();
    m_linearVelocity.addMul4(getMassInv(), imp);
    hkVector4 r;
    r.setSub4(p, getCenterOfMassInWorld());
    hkVector4 crossImp;
    crossImp.setCross(r, imp);

    // the inertia is known in the space of the body
    hkVector4 aUpdate;
    aUpdate._setRotatedInverseDir(rotation, crossImp);
    hkVector4 localUpdate;
    localUpdate.setMul4(m_inertiaAndMassInv, aUpdate);
    hkVector4 worldUpdate;
    worldUpdate._setRotatedDir(rotation, localUpdate);
    m_angularVelocity.add4(worldUpdate);
}

void hkpBoxMotion::applyAngularImpulse(const hkVector4 &imp) {
    hkVector4 ang;
    ang._setRotatedInverseDir(getTransform().getRotation(), imp);
    hkVector4 localUpdate;
    localUpdate.setMul4(m_inertiaAndMassInv, ang);
    hkVector4 worldUpdate;
    worldUpdate._setRotatedDir(getTransform().getRotation(), localUpdate);
    m_angularVelocity.add4(worldUpdate);
}

void hkpBoxMotion::applyForce(const float deltaTime, const hkVector4 &force) {
    hkVector4 impulse;
    impulse.setMul4(deltaTime, force);
    m_linearVelocity.addMul4(getMassInv(), impulse);
}

void hkpBoxMotion::applyForce(const float deltaTime, const hkVector4 &force, const hkVector4 &p) {
    hkVector4 impulse;
    impulse.setMul4(deltaTime, force);
    applyPointImpulse(impulse, p);
}

void hkpBoxMotion::applyTorque(const float deltaTime, const hkVector4 &torque) {
    hkVector4 impulse;
    impulse.setMul4(deltaTime, torque);
    applyAngularImpulse(impulse);
}
