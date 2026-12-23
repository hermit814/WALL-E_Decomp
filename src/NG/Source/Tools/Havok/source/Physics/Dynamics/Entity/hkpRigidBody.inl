#ifdef UNIT_RTWAD00
// 0x8000AC10, size 0x24, line 9
// hkGetRigidBody(const hkpCollidable *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80036740, size 0x8, line 121
hkVector4 *hkpRigidBody::getLinearVelocity() const {
    return (hkVector4 *)&this->m_motion.m_linearVelocity;
}

// 0x80037A20, size 0xA8, line 135
// TODO: void hkpRigidBody::getPointVelocity(const hkVector4 &, hkVector4 &) const

// 0x8000AC40, size 0x8, line 257
hkpMotion::MotionType hkpRigidBody::getMotionType() const {
    return (hkpMotion::MotionType)this->m_motion.m_type.m_storage;
}

#endif

#ifdef UNIT_RTWAD03
// 0x8018D800, size 0x8, line 28
// TODO: float hkpRigidBody::getMass() const

// 0x801860D0, size 0x8, line 84
hkVector4 *hkpRigidBody::getPosition() const {
    return (hkVector4 *)&this->m_motion.m_motionState.m_transform.m_translation;
}

// 0x8018AA40, size 0x8, line 90
hkQuaternion *hkpRigidBody::getRotation() const {
    return (hkQuaternion *)&this->m_motion.m_motionState.m_sweptTransform.m_rotation1;
}

// 0x801975B0, size 0x8, line 96
hkTransform *hkpRigidBody::getTransform() const {
    return (hkTransform *)&this->m_motion.m_motionState;
}

// 0x8018A7D0, size 0x60, line 179
void hkpRigidBody::applyForce(float deltaTime, const hkVector4 &force) {
    this->activate();
    ((VObj_0_21_4D16 *)&this->m_motion)->f21((int)&force, deltaTime);
}

// 0x801665D0, size 0x50, line 273
void hkpRigidBody::setLinearVelocity(const hkVector4 &newVel) {
    this->activate();
    ((VObj_0_16_E8EA *)&this->m_motion)->f16((int)&newVel);
}

// 0x801665C0, size 0x8, line 307
void hkpRigidBody::setQualityType(hkpCollidableQualityType a0) {
    this->m_collidable.m_broadPhaseHandle.m_objectQualityType = a0;
}

#endif

#ifdef UNIT_RTWAD04
// 0x801EE430, size 0x50, line 147
void hkpRigidBody::applyLinearImpulse(const hkVector4 &imp) {
    this->activate();
    ((VObj_0_18_E8EA *)&this->m_motion)->f18((int)&imp);
}

#endif
