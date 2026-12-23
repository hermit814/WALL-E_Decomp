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

#ifdef NON_MATCHING
// 0x8001B000, size 0x90, line 108. Compiles, but does not match the original code.
void hkTransform::setRows4(const hkVector4 &a0, const hkVector4 &a1, const hkVector4 &a2, const hkVector4 &a3) {
    float t1 = *(float *)&a3;
    float t2 = *(float *)&a2;
    this->m_rotation.m_col0.m_quad.m_a = ps_merge00(*(float *)&a0, *(float *)&a1);
    this->m_rotation.m_col0.m_quad.m_b = ps_merge00(t2, t1);
    float t3 = *(float *)((char *)&a3 + 0x4);
    float t4 = *(float *)((char *)&a2 + 0x4);
    this->m_rotation.m_col1.m_quad.m_a = ps_merge00(*(float *)((char *)&a0 + 0x4), *(float *)((char *)&a1 + 0x4));
    this->m_rotation.m_col1.m_quad.m_b = ps_merge00(t4, t3);
    float t5 = *(float *)((char *)&a3 + 0x8);
    float t6 = *(float *)((char *)&a2 + 0x8);
    this->m_rotation.m_col2.m_quad.m_a = ps_merge00(*(float *)((char *)&a0 + 0x8), *(float *)((char *)&a1 + 0x8));
    this->m_rotation.m_col2.m_quad.m_b = ps_merge00(t6, t5);
    float t7 = *(float *)((char *)&a3 + 0xc);
    float t8 = *(float *)((char *)&a2 + 0xc);
    this->m_translation.m_quad.m_a = ps_merge00(*(float *)((char *)&a0 + 0xc), *(float *)((char *)&a1 + 0xc));
    this->m_translation.m_quad.m_b = ps_merge00(t8, t7);
}
#endif

#endif

#ifdef UNIT_RTWAD02
// 0x80135170, size 0x14, line 29
// hkTransform::setTranslation(const hkVector4 &): defined inline in walle/types.h, emitted at the end of WAD02.cpp

#ifdef NON_MATCHING
// 0x80135130, size 0x3C, line 44. Compiles, but does not match the original code.
void hkTransform::setRotation(const hkRotation &a0) {
    this->m_rotation.m_col0.operator=(a0.m_col0);
    this->m_rotation.m_col1.m_quad.m_a = a0.m_col1.m_quad.m_a;
    this->m_rotation.m_col1.m_quad.m_b = a0.m_col1.m_quad.m_b;
    this->m_rotation.m_col2.m_quad.m_a = a0.m_col2.m_quad.m_a;
    this->m_rotation.m_col2.m_quad.m_b = a0.m_col2.m_quad.m_b;
}
#endif

#endif

#ifdef UNIT_RTWAD03
// 0x80166910, size 0xC, line 9
// hkTransform::getColumn(int): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x801975C0, size 0xC, line 14
// hkTransform::getColumn(int) const: defined inline in walle/types.h, emitted at the end of WAD03.cpp

#endif

#ifdef UNIT_RTWAD04
// 0x801EE420, size 0x8, line 24
hkVector4 *hkTransform::getTranslation() const {
    return (hkVector4 *)&this->m_translation;
}

// 0x801EA7F0, size 0x4, line 49
// hkTransform::setRotation(const hkQuaternion &): defined inline in walle/types.h, emitted at the end of WAD04.cpp

#endif
