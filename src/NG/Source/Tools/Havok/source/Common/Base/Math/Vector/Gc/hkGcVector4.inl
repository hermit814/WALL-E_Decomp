#ifdef UNIT_RTWAD00
// 0x80006AB0, size 0x14, line 24
// TODO: hkVector4::hkVector4(float, float, float, float)

// 0x80008280, size 0x14, line 35
// TODO: hkVector4::hkVector4(const hkVector4 &)

// 0x80006B10, size 0x14, line 43
// TODO: void hkVector4::operator=(const hkVector4 &)

// 0x80006A90, size 0x14, line 49
// TODO: void hkVector4::set(float, float, float, float)

// 0x80037AD0, size 0x24, line 140
// TODO: void hkVector4::setSub4(const hkVector4 &, const hkVector4 &)
//   locals: __vec2x32float__ v0a; __vec2x32float__ v1a; __vec2x32float__ v0b; __vec2x32float__ v1b

// 0x80037B00, size 0x20, line 200
// TODO: void hkVector4::setMul4(const float &, const hkVector4 &)
//   locals: __vec2x32float__ ma; __vec2x32float__ mb; float r; __vec2x32float__ resa; __vec2x32float__ resb

// 0x800379B0, size 0x2C, line 247
// TODO: void hkVector4::subMul4(const float &, const hkVector4 &)
//   locals: __vec2x32float__ r; __vec2x32float__ xa; __vec2x32float__ ma; __vec2x32float__ xb; __vec2x32float__ mb; __vec2
//           x32float__ fda; __vec2x32float__ fdb

// 0x80008310, size 0x20, line 811
// TODO: float hkVector4::dot3(const hkVector4 &) const
//   locals: __vec2x32float__ fd2; __vec2x32float__ fd3; __vec2x32float__ fd5; __vec2x32float__ fd4; float fd1

// 0x800082A0, size 0x68, line 899
// TODO: float hkVector4::length3() const

// 0x80009200, size 0xC, line 978
float *hkVector4::operator()(int a0) {
    return (float *)((char *)this + a0 * 4);
}

// 0x800073E0, size 0xC, line 984
float *hkVector4::operator()(int a0) const {
    return (float *)((char *)this + a0 * 4);
}

// 0x80009210, size 0xC, line 1127
float hkVector4::getSimdAt(int a0) const {
    return *(float *)((char *)this + a0 * 4);
}

#endif

#ifdef UNIT_RTWAD02
// 0x80104D00, size 0x20, line 904
// TODO: float hkVector4::lengthSquared3() const

#endif

#ifdef UNIT_RTWAD03
// 0x8018D950, size 0x24, line 100
// TODO: void hkVector4::add4(const hkVector4 &)
//   locals: __vec2x32float__ va; __vec2x32float__ ma; __vec2x32float__ vb; __vec2x32float__ mb

// 0x8018D920, size 0x24, line 110
// TODO: void hkVector4::add3clobberW(const hkVector4 &)

// 0x8018D7D0, size 0x24, line 135
// TODO: void hkVector4::sub3clobberW(const hkVector4 &)

// 0x80186010, size 0x20, line 187
// TODO: void hkVector4::mul4(const float &)
//   locals: __vec2x32float__ ma; __vec2x32float__ mb; float r; __vec2x32float__ resa; __vec2x32float__ resb

// 0x80193F60, size 0x1C, line 362
// TODO: void hkVector4::setNeg4(const hkVector4 &)
//   locals: __vec2x32float__ a; __vec2x32float__ b; __vec2x32float__ a_neg; __vec2x32float__ b_neg

// 0x80193F80, size 0x70, line 931
// TODO: void hkVector4::normalize3()

#endif

#ifdef UNIT_RTWAD04
// 0x801EF460, size 0x24, line 125
// TODO: void hkVector4::sub4(const hkVector4 &)
//   locals: __vec2x32float__ va; __vec2x32float__ ma; __vec2x32float__ vb; __vec2x32float__ mb

// 0x801EEA40, size 0x58, line 538
// TODO: void hkVector4::_setRotatedDir(const hkRotation &, const hkVector4 &)

#endif
