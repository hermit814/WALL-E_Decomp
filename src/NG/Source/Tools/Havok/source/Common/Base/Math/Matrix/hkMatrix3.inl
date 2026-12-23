// 0x801350F0, size 0x34, line 61
// hkMatrix3::setCols(const hkVector4 &, const hkVector4 &, const hkVector4 &): defined inline in walle/types.h, emitted at the end of WAD02.cpp

#ifdef NON_MATCHING
// 0x80135060, size 0x84, line 174. Compiles, but does not match the original code.
void hkMatrix3::setIdentity() {
    int tmp1;
    *((__vec2x32float__ *)&tmp1) = *(__vec2x32float__ *)"";
    int tmp2;
    *((__vec2x32float__ *)&tmp2) = *(__vec2x32float__ *)"";
    this->m_col0.m_quad.m_a = *((__vec2x32float__ *)&tmp1);
    this->m_col0.m_quad.m_b = *((__vec2x32float__ *)&tmp2);
    this->m_col1.m_quad.m_a = *((__vec2x32float__ *)&tmp1);
    this->m_col1.m_quad.m_b = *((__vec2x32float__ *)&tmp2);
    this->m_col2.m_quad.m_a = *((__vec2x32float__ *)&tmp1);
    this->m_col2.m_quad.m_b = *((__vec2x32float__ *)&tmp2);
    float one = 1.0f;
    *(float *)this = one;
    *(float *)((char *)this + 0x14) = one;
    *(float *)((char *)this + 0x28) = one;
}
#endif
