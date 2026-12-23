#ifdef UNIT_RTWAD01
// 0x80097640, size 0xC, line 946
// Math::Vector2::Assign(float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

#endif

#ifdef UNIT_RTWAD03
// 0x80161D30, size 0x4, line 1663
// Math::Vector4::Vector4(): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x801A3790, size 0x60, line 1925
void Math::Lerp(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2, float a3) {
    a0.data.x = a1.data.x * (1.0f - a3) + a2.data.x * a3;
    a0.data.y = a1.data.y * (1.0f - a3) + a2.data.y * a3;
    a0.data.z = a1.data.z * (1.0f - a3) + a2.data.z * a3;
    a0.data.w = a1.data.w * (1.0f - a3) + a2.data.w * a3;
}

// 0x80162860, size 0x4, line 2105
// Math::Vector::Vector(): defined inline in walle/types.h, emitted at the end of WAD03.cpp

#endif

#ifdef UNIT_RTWAD04
// 0x801EA7C0, size 0x14, line 1675
Math::Vector4::Vector4(float a0, float a1, float a2, float a3) {
    this->data.x = a0;
    this->data.y = a1;
    this->data.z = a2;
    this->data.w = a3;
}

#endif

#ifdef UNIT_NGWAD01
// 0x8026CCCC, size 0x2C, line 343
Math::Vector2 operator*(const Math::Vector2 &a0, float a1) {
    Math::Vector2 temp;
    temp.data.x = a0.data.x * a1;
    temp.data.y = a0.data.y * a1;
    return temp;
}

// 0x8026CCF8, size 0x34, line 368
Math::Vector2 operator+(const Math::Vector2 &a0, const Math::Vector2 &a1) {
    Math::Vector2 temp;
    temp.data.x = a0.data.x + a1.data.x;
    temp.data.y = a0.data.y + a1.data.y;
    return temp;
}

// 0x8026CD2C, size 0x34, line 396
Math::Vector2 operator-(const Math::Vector2 &a0, const Math::Vector2 &a1) {
    Math::Vector2 temp;
    temp.data.x = a0.data.x - a1.data.x;
    temp.data.y = a0.data.y - a1.data.y;
    return temp;
}

// 0x8025BE2C, size 0x44, line 570
Math::Vector4 operator+(const Math::Vector4 &a0, const Math::Vector4 &a1) {
    Math::Vector4 ret_;
    ret_.data.x = a0.data.x + a1.data.x;
    ret_.data.y = a0.data.y + a1.data.y;
    ret_.data.z = a0.data.z + a1.data.z;
    ret_.data.w = a0.data.w + a1.data.w;
    return ret_;
}

// 0x80273924, size 0x44, line 639
// operator*=(Math::Vector &, const Math::Vector &): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x802685FC, size 0x44, line 649
// operator+=(Math::Vector &, const Math::Vector &): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8025BD10, size 0x34, line 718
Math::Vector operator-(const Math::Vector &a0) {
    Math::Vector ret_;
    ret_.data.x = -a0.data.x;
    ret_.data.y = -a0.data.y;
    ret_.data.z = -a0.data.z;
    ret_.data.w = -a0.data.w;
    return ret_;
}

// 0x802599E8, size 0x4, line 869
// Math::Vector2::Vector2(): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8026D018, size 0xC, line 899
Math::Vector2::Vector2(float a0, float a1) {
    this->data.x = a0;
    this->data.y = a1;
}

// 0x8026CCC0, size 0x4, line 921
float *Math::Vector2::x() {
    return (float *)this;
}

// 0x8026CCC4, size 0x8, line 925
float *Math::Vector2::y() {
    return &this->data.y;
}

// 0x8026CD60, size 0xAC, line 967
// Math::Vector2::Length() const: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80259A98, size 0x4, line 1298
// Math::Vector3::Vector3(): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8026A610, size 0xC, line 1839
// Math::Vector4::OneW(): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80258460, size 0x44, line 1873
void Math::Sub(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2) {
    a0.data.x = a1.data.x - a2.data.x;
    a0.data.y = a1.data.y - a2.data.y;
    a0.data.z = a1.data.z - a2.data.z;
    a0.data.w = a1.data.w - a2.data.w;
}

// 0x802585A4, size 0x34, line 1889
void Math::Mul(Math::Vector &a0, const Math::Vector &a1, float a2) {
    a0.data.x = a1.data.x * a2;
    a0.data.y = a1.data.y * a2;
    a0.data.z = a1.data.z * a2;
    a0.data.w = a1.data.w * a2;
}

// 0x8025CAE8, size 0x40, line 1929
void Math::Cross(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2) {
    a0.data.x = a1.data.y * a2.data.z - a2.data.y * a1.data.z;
    a0.data.y = a1.data.z * a2.data.x - a2.data.z * a1.data.x;
    a0.data.z = a1.data.x * a2.data.y - a2.data.x * a1.data.y;
}

// 0x80258430, size 0x28, line 2001
float Math::Dot3(const Math::Vector &a0, const Math::Vector &a1) {
    return a0.data.z * a1.data.z + (a0.data.x * a1.data.x + a0.data.y * a1.data.y);
}

// 0x80258530, size 0x74, line 2089
void Math::Max(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2) {
    float v1 = xmax(a1.data.x, a2.data.x);
    a0.data.x = v1;
    float v2 = xmax(a1.data.y, a2.data.y);
    a0.data.y = v2;
    float v3 = xmax(a1.data.z, a2.data.z);
    a0.data.z = v3;
    float v4 = xmax(a1.data.w, a2.data.w);
    a0.data.w = v4;
}

// 0x802584A4, size 0x74, line 2093
void Math::Min(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2) {
    float v1 = xmin(a1.data.x, a2.data.x);
    a0.data.x = v1;
    float v2 = xmin(a1.data.y, a2.data.y);
    a0.data.y = v2;
    float v3 = xmin(a1.data.z, a2.data.z);
    a0.data.z = v3;
    float v4 = xmin(a1.data.w, a2.data.w);
    a0.data.w = v4;
}

// 0x802511FC, size 0x10, line 2117
Math::Vector::Vector(float a0, float a1, float a2) {
    ((xVec3 *)this)->assign(a0, a1, a2);
}

// 0x80276648, size 0xC, line 2121
// Math::Vector::operator[](int) const: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80251478, size 0x8, line 2126
float Math::Vector::x() const {
    return this->data.x;
}

// 0x80251488, size 0x8, line 2130
float Math::Vector::y() const {
    return this->data.y;
}

// 0x80251498, size 0x8, line 2134
float Math::Vector::z() const {
    return this->data.z;
}

// 0x80250628, size 0xC, line 2140
// Math::Vector::operator[](int): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8025121C, size 0x4, line 2146
float *Math::Vector::x() {
    return (float *)this;
}

// 0x80251224, size 0x8, line 2151
float *Math::Vector::y() {
    return &this->data.y;
}

// 0x80251234, size 0x8, line 2155
float *Math::Vector::z() {
    return &this->data.z;
}

// 0x8025120C, size 0x10, line 2179
// Math::Vector::Assign(float, float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x802585D8, size 0xB4, line 2263
// Math::Vector::Length() const: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80250634, size 0xF0, line 2283
Math::Vector *Math::Vector::Normalize() {
    float t1 = this->data.z * this->data.z + (this->data.x * this->data.x + this->data.y * this->data.y);
    float t2 = xrsqrt(t1);
    this->data.x = this->data.x * t2;
    this->data.y = this->data.y * t2;
    this->data.z = this->data.z * t2;
    this->data.w = this->data.w * t2;
    return this;
}

#ifdef NON_MATCHING
// 0x802711A0, size 0x60, line 2344. Compiles, but does not match the original code.
Math::Vector Math::recip(const Math::Vector &a0) {
    Math::Vector ret_;
    *(float *)((char *)&ret_ + 0xc) = a0.data.w;
    *(float *)((char *)&ret_ + 0x8) = 1.0f / a0.data.z;
    *(float *)((char *)&ret_ + 0x4) = 1.0f / a0.data.y;
    *((float *)&ret_) = 1.0f / a0.data.x;
    return ret_;
}
#endif

#endif
