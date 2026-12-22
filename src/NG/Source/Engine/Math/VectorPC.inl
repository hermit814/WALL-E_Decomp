#ifdef UNIT_RTWAD03
#ifdef NON_MATCHING
// 0x80164450, size 0x1C, line 1060. Compiles, but does not match the original code.
void Math::Vector::Assign(const float *a0) {
    float t1 = a0[2];
    float t2 = a0[1];
    this->data.x = *a0;
    this->data.y = t2;
    this->data.z = t1;
}
#endif

#endif

#ifdef UNIT_NGWAD00
// 0x8024262C, size 0xC, line 1251
// TODO: float * Math::Vector4::operator[](int)

#endif

#ifdef UNIT_NGWAD01
// 0x8026C99C, size 0xC, line 712
VectorOneXType *Math::Vector::Left() {
    return (VectorOneXType *)&Math::vec4OneX;
}

// 0x8026AB38, size 0xC, line 1095
Math::Vector *Math::Vector::Zero() {
    return (Math::Vector *)&Math::vec4Zero;
}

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
void Math::Vector4::Assign(float a0, float a1, float a2, float a3) {
    this->data.x = a0;
    this->data.y = a1;
    this->data.z = a2;
    this->data.w = a3;
}

// 0x8025BE70, size 0x34, line 1276
// TODO: Math::Vector4 operator*(const Math::Vector4 &, float)

#endif
