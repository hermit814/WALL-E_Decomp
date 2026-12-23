// 0x80029880, size 0x14, line 36
hkQuaternion::hkQuaternion(float a0, float a1, float a2, float a3) {
    this->m_vec.m_quad.m_a = ps_merge00(a0, a1);
    this->m_vec.m_quad.m_b = ps_merge00(a2, a3);
}
