#ifdef UNIT_RTWAD00
// 0x8001B130, size 0x8, line 19
hkVector4 *hkTransform::getTranslation() {
    return &this->m_translation;
}

// 0x8001B140, size 0x4, line 34
hkRotation *hkTransform::getRotation() {
    return (hkRotation *)this;
}

// 0x8001AEE0, size 0xC, line 95
hkTransform *hkTransform::getIdentity() {
    return (hkTransform *)&hkTransformIdentity;
}

// 0x8001B000, size 0x90, line 108
// TODO: void hkTransform::setRows4(const hkVector4 &, const hkVector4 &, const hkVector4 &, const hkVector4 &)

#endif

#ifdef UNIT_RTWAD02
// 0x80135170, size 0x14, line 29
// TODO: void hkTransform::setTranslation(const hkVector4 &)

// 0x80135130, size 0x3C, line 44
// TODO: void hkTransform::setRotation(const hkRotation &)

#endif

#ifdef UNIT_RTWAD03
// 0x80166910, size 0xC, line 9
hkVector4 *hkTransform::getColumn(int a0) {
    return (hkVector4 *)((char *)this + a0 * 16);
}

// 0x801975C0, size 0xC, line 14
hkVector4 *hkTransform::getColumn(int a0) const {
    return (hkVector4 *)((char *)this + a0 * 16);
}

#endif

#ifdef UNIT_RTWAD04
// 0x801EE420, size 0x8, line 24
hkVector4 *hkTransform::getTranslation() const {
    return (hkVector4 *)&this->m_translation;
}

// 0x801EA7F0, size 0x4, line 49
void hkTransform::setRotation(const hkQuaternion &a0) {
    ((hkRotation *)this)->set(a0);
}

#endif
