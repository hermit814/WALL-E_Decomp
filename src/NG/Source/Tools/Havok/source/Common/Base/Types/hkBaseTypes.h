#ifdef UNIT_RTWAD00
// 0x80007350, size 0x18, line 641
hkBool::operator bool() const {
    return (unsigned int)(-this->m_bool | this->m_bool) >> 31;
}

// 0x8001B0A0, size 0x8, line 646
hkBool *hkBool::operator=(bool a0) {
    this->m_bool = a0;
    return this;
}

// 0x80007400, size 0x8, line 792
// TODO: void hkEnum<hkpMotion::MotionType, signed char>::operator=(hkpMotion::MotionType)

#endif

#ifdef UNIT_RTWAD03
// 0x80166620, size 0x8, line 783
// TODO: hkEnum<hkpMotion::MotionType, signed char>::hkEnum(hkpMotion::MotionType)

// 0x80166630, size 0x8, line 783
// TODO: hkEnum<hkpRigidBodyDeactivator::DeactivatorType, signed char>::hkEnum(hkpRigidBodyDeactivator::DeactivatorType)

// 0x80166640, size 0x8, line 783
// TODO: hkEnum<hkpRigidBodyCinfo::SolverDeactivation, signed char>::hkEnum(hkpRigidBodyCinfo::SolverDeactivation)

// 0x801940F0, size 0x8, line 792
// TODO: void hkEnum<hkpCollidableQualityType, signed char>::operator=(hkpCollidableQualityType)

#endif

#ifdef UNIT_NGWAD02
// 0x802931FC, size 0x8, line 922
// TODO: void hkPadSpu<float>::operator=(float)

#endif
