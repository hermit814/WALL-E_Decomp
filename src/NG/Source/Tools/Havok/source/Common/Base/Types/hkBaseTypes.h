#ifdef UNIT_RTWAD00
// 0x80007350, size 0x18, line 641
// hkBool::operator bool() const: defined inline in a header, emitted at the end of WAD00.cpp

// 0x8001B0A0, size 0x8, line 646
// hkBool::operator=(bool): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80007400, size 0x8, line 792
void hkEnum<hkpMotion::MotionType, signed char>::operator=(hkpMotion::MotionType a0) {
    *(unsigned char *)this = a0;
}

#endif

#ifdef UNIT_RTWAD03
// 0x80166620, size 0x8, line 783
hkEnum<hkpMotion::MotionType, signed char>::hkEnum(hkpMotion::MotionType a0) {
    *(unsigned char *)this = a0;
}

// 0x80166630, size 0x8, line 783
hkEnum<hkpRigidBodyDeactivator::DeactivatorType, signed char>::hkEnum(hkpRigidBodyDeactivator::DeactivatorType a0) {
    *(unsigned char *)this = a0;
}

// 0x80166640, size 0x8, line 783
hkEnum<hkpRigidBodyCinfo::SolverDeactivation, signed char>::hkEnum(hkpRigidBodyCinfo::SolverDeactivation a0) {
    *(unsigned char *)this = a0;
}

// 0x801940F0, size 0x8, line 792
void hkEnum<hkpCollidableQualityType, signed char>::operator=(hkpCollidableQualityType a0) {
    *(unsigned char *)this = a0;
}

#endif

#ifdef UNIT_NGWAD02
// 0x802931FC, size 0x8, line 922
// hkPadSpu<float>::operator=(float): defined inline in a header, emitted at the end of WAD02.cpp

#endif
