// 0x80037A10, size 0x4, line 9
hkVector4 *hkContactPoint::getPosition() const {
    return (hkVector4 *)this;
}

// 0x80037910, size 0x8, line 14
hkVector4 *hkContactPoint::getNormal() const {
    return (hkVector4 *)&this->m_separatingNormal;
}

// 0x800073F0, size 0x4, line 19
hkVector4 *hkContactPoint::getPosition() {
    return (hkVector4 *)this;
}

// 0x800093D0, size 0x8, line 35
hkVector4 *hkContactPoint::getSeparatingNormal() {
    return &this->m_separatingNormal;
}

// 0x800073D0, size 0x8, line 53
// hkContactPoint::getDistance() const: defined inline in walle/types.h, emitted at the end of WAD00.cpp
