#ifdef UNIT_RTWAD03
// 0x80164450, size 0x1C, line 1060
// Math::Vector::Assign(const float *): defined inline in walle/types.h, emitted at the end of WAD03.cpp

#endif

#ifdef UNIT_NGWAD00
// 0x8024262C, size 0xC, line 1251
// Math::Vector4::operator[](int): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD01
// 0x8026C99C, size 0xC, line 712
// Math::Vector::Left(): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8026AB38, size 0xC, line 1095
// Math::Vector::Zero(): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80251480, size 0x8, line 1160
float Math::Vector4::x() const {
    return this->data.x;
}

// 0x80251490, size 0x8, line 1164
float Math::Vector4::y() const {
    return this->data.y;
}

// 0x802514A0, size 0x8, line 1168
float Math::Vector4::z() const {
    return this->data.z;
}

// 0x80258458, size 0x8, line 1172
float Math::Vector4::w() const {
    return this->data.w;
}

// 0x80251220, size 0x4, line 1176
float *Math::Vector4::x() {
    return (float *)this;
}

// 0x8025122C, size 0x8, line 1180
float *Math::Vector4::y() {
    return &this->data.y;
}

// 0x8025123C, size 0x8, line 1184
float *Math::Vector4::z() {
    return &this->data.z;
}

// 0x80251BA0, size 0x8, line 1188
float *Math::Vector4::w() {
    return &this->data.w;
}

// 0x80250614, size 0x14, line 1192
// Math::Vector4::Assign(float, float, float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8025BE70, size 0x34, line 1276
Math::Vector4 operator*(const Math::Vector4 &a0, float a1) {
    Math::Vector4 ret_;
    ret_.data.x = a0.data.x * a1;
    ret_.data.y = a0.data.y * a1;
    ret_.data.z = a0.data.z * a1;
    ret_.data.w = a0.data.w * a1;
    return ret_;
}

#endif
