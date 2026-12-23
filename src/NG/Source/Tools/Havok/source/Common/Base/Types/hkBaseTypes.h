#ifdef UNIT_RTWAD00
// 0x80007350, size 0x18, line 641
// TODO: bool hkBool::operator bool() const

// 0x8001B0A0, size 0x8, line 646
// hkBool::operator=(bool): defined inline in walle/types.h, emitted at the end of WAD00.cpp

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
void hkPadSpu<float>::operator=(float a0) {
    *(float *)this = a0;
}

#endif
