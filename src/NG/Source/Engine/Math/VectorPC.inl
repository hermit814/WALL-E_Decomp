#ifdef UNIT_RTWAD03
// 0x80164450, size 0x1C, line 1060
void Math::Vector::Assign(const float *a0) {
    float t2;
    float t1;
    t1 = a0[2];
    t2 = a0[1];
    this->data.x = *a0;
    this->data.y = t2;
    this->data.z = t1;
}

#endif

#ifdef UNIT_NGWAD00
// 0x8024262C, size 0xC, line 1251
float *Math::Vector4::operator[](int a0) {
    return (float *)((char *)this + a0 * 4);
}

#endif

#ifdef UNIT_NGWAD01
// 0x8026C99C, size 0xC, line 712
// TODO: VectorOneXType * Math::Vector::Left()

// 0x8026AB38, size 0xC, line 1095
// TODO: Math::Vector * Math::Vector::Zero()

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

#ifdef NON_MATCHING
// 0x8025BE70, size 0x34, line 1276. Compiles, but does not match the original code.
Math::Vector4 operator*(const Math::Vector4 &a0, float a1) {
    Math::Vector4 ret_;
    float n1 = a0.data.x * a1;
    float n2 = a0.data.y * a1;
    float n3 = a0.data.z * a1;
    float n4 = a0.data.w * a1;
    ret_.data.x = n1;
    ret_.data.y = n2;
    ret_.data.z = n3;
    ret_.data.w = n4;
    return ret_;
}
#endif

#endif
