#ifdef UNIT_RTWAD00
// 0x80006AB0, size 0x14, line 24
hkVector4::hkVector4(float a0, float a1, float a2, float a3) {
    this->m_quad.m_a = ps_merge00(a0, a1);
    this->m_quad.m_b = ps_merge00(a2, a3);
}

// 0x80008280, size 0x14, line 35
hkVector4::hkVector4(const hkVector4 &a0) {
    this->m_quad.m_a = a0.m_quad.m_a;
    this->m_quad.m_b = a0.m_quad.m_b;
}

// 0x80006B10, size 0x14, line 43
// hkVector4::operator=(const hkVector4 &): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80006A90, size 0x14, line 49
void hkVector4::set(float a0, float a1, float a2, float a3) {
    this->m_quad.m_a = ps_merge00(a0, a1);
    this->m_quad.m_b = ps_merge00(a2, a3);
}

#ifdef NON_MATCHING
// 0x80037AD0, size 0x24, line 140. Compiles, but does not match the original code.
void hkVector4::setSub4(const hkVector4 &a0, const hkVector4 &a1) {
    this->m_quad.m_a = a0.m_quad.m_a - a1.m_quad.m_a;
    this->m_quad.m_b = a0.m_quad.m_b - a1.m_quad.m_b;
}
#endif

#ifdef NON_MATCHING
// 0x80037B00, size 0x20, line 200. Compiles, but does not match the original code.
void hkVector4::setMul4(const float &a0, const hkVector4 &a1) {
    float r = a0;
    this->m_quad.m_a = ps_muls0(a1.m_quad.m_a, r);
    this->m_quad.m_b = ps_muls0(a1.m_quad.m_b, r);
}
#endif

// 0x800379B0, size 0x2C, line 247
// TODO: void hkVector4::subMul4(const float &, const hkVector4 &)
//   locals: __vec2x32float__ r; __vec2x32float__ xa; __vec2x32float__ ma; __vec2x32float__ xb; __vec2x32float__ mb; __vec2
//           x32float__ fda; __vec2x32float__ fdb

#ifdef NON_MATCHING
// 0x80008310, size 0x20, line 811. Compiles, but does not match the original code.
float hkVector4::dot3(const hkVector4 &a0) const {
    return ps_float(ps_sum0(this->m_quad.m_b * a0.m_quad.m_b + this->m_quad.m_a * a0.m_quad.m_a, this->m_quad.m_a * a0.m_quad.m_a, this->m_quad.m_a * a0.m_quad.m_a));
}
#endif

#ifdef NON_MATCHING
// 0x800082A0, size 0x68, line 899. Compiles, but does not match the original code.
float hkVector4::length3() const {
    return (float)__fsel(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)), ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))), (1.0f - ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))), 0.0), *(int *)&hkInfinity);
}
#endif

// 0x80009200, size 0xC, line 978
// hkVector4::operator()(int): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800073E0, size 0xC, line 984
// hkVector4::operator()(int) const: defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80009210, size 0xC, line 1127
// hkVector4::getSimdAt(int) const: defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_RTWAD02
#ifdef NON_MATCHING
// 0x80104D00, size 0x20, line 904. Compiles, but does not match the original code.
float hkVector4::lengthSquared3() const {
    return ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a));
}
#endif

#endif

#ifdef UNIT_RTWAD03
// 0x8018D950, size 0x24, line 100
// hkVector4::add4(const hkVector4 &): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x8018D920, size 0x24, line 110
void hkVector4::add3clobberW(const hkVector4 &a0) {
    this->add4(a0);
}

// 0x8018D7D0, size 0x24, line 135
void hkVector4::sub3clobberW(const hkVector4 &a0) {
    this->sub4(a0);
}

#ifdef NON_MATCHING
// 0x80186010, size 0x20, line 187. Compiles, but does not match the original code.
void hkVector4::mul4(const float &a0) {
    float r = a0;
    this->m_quad.m_a = ps_muls0(this->m_quad.m_a, r);
    this->m_quad.m_b = ps_muls0(this->m_quad.m_b, r);
}
#endif

// 0x80193F60, size 0x1C, line 362
void hkVector4::setNeg4(const hkVector4 &a0) {
    __vec2x32float__ t1 = a0.m_quad.m_a;
    __vec2x32float__ t2 = a0.m_quad.m_b;
    this->m_quad.m_a = ps_neg(t1);
    this->m_quad.m_b = ps_neg(t2);
}

#ifdef NON_MATCHING
// 0x80193F80, size 0x70, line 931. Compiles, but does not match the original code.
void hkVector4::normalize3() {
    this->m_quad.m_a = ps_muls0(this->m_quad.m_a, (float)__fsel((1.0f - ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))), (1.0f - ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))), 0.0));
    this->m_quad.m_b = ps_muls0(this->m_quad.m_b, (float)__fsel((1.0f - ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))), (1.0f - ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(this->m_quad.m_b * this->m_quad.m_b + this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a, this->m_quad.m_a * this->m_quad.m_a))), 0.0));
}
#endif

#endif

#ifdef UNIT_RTWAD04
// 0x801EF460, size 0x24, line 125
// hkVector4::sub4(const hkVector4 &): defined inline in walle/types.h, emitted at the end of WAD04.cpp

#ifdef NON_MATCHING
// 0x801EEA40, size 0x58, line 538. Compiles, but does not match the original code.
void hkVector4::_setRotatedDir(const hkRotation &a0, const hkVector4 &a1) {
    __vec2x32float__ t1 = ps_merge11(a1.m_quad.m_a, a1.m_quad.m_a);
    __vec2x32float__ t2 = ps_merge00(a1.m_quad.m_a, a1.m_quad.m_a);
    __vec2x32float__ t3 = ps_merge00(*(float *)((char *)&a1 + 0x8), *(float *)((char *)&a1 + 0x8));
    this->m_quad.m_a = a0.m_col2.m_quad.m_a * t3 + (a0.m_col1.m_quad.m_a * t1 + ps_muls0(a0.m_col0.m_quad.m_a, t2));
    this->m_quad.m_b = a0.m_col2.m_quad.m_b * t3 + (a0.m_col1.m_quad.m_b * t1 + ps_muls0(a0.m_col0.m_quad.m_b, t2));
}
#endif

#endif
