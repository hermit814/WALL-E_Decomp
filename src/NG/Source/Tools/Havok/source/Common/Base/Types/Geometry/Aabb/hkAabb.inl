// 0x8018CD30, size 0x24, line 9
hkAabb::hkAabb(const hkVector4 &a0, const hkVector4 &a1) {
    this->m_min.operator=(a0);
    this->m_max.m_quad.m_a = a1.m_quad.m_a;
    this->m_max.m_quad.m_b = a1.m_quad.m_b;
}
