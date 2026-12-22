#ifdef UNIT_RTWAD01
// 0x80097640, size 0xC, line 946
void Math::Vector2::Assign(float a0, float a1) {
    this->data.x = a0;
    this->data.y = a1;
}

#endif

#ifdef UNIT_RTWAD03
// 0x80161D30, size 0x4, line 1663
Math::Vector4::Vector4() {
}

// 0x801A3790, size 0x60, line 1925
void Math::Lerp(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2, float a3) {
    float t1 = 1.0f - a3;
    float n1 = a1.data.x * t1 + a2.data.x * a3;
    float n2 = a1.data.y * t1 + a2.data.y * a3;
    float n3 = a1.data.z * t1 + a2.data.z * a3;
    float n4 = a1.data.w * t1 + a2.data.w * a3;
    a0.data.x = n1;
    a0.data.y = n2;
    a0.data.z = n3;
    a0.data.w = n4;
}

#ifdef NON_MATCHING
// 0x80162860, size 0x4, line 2105. Compiles, but does not match the original code.
Math::Vector::Vector() {
}
#endif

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
#ifdef NON_MATCHING
// 0x8026CCCC, size 0x2C, line 343. Compiles, but does not match the original code.
Math::Vector2 operator*(const Math::Vector2 &a0, float a1) {
    Math::Vector2 ret_;
    Math::Vector2 temp;
    float n1 = ret_.data.x * a1;
    float n2 = ret_.data.y * a1;
    temp.data.x = n1;
    temp.data.y = n2;
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x8026CCF8, size 0x34, line 368. Compiles, but does not match the original code.
Math::Vector2 operator+(const Math::Vector2 &a0, const Math::Vector2 &a1) {
    Math::Vector2 ret_;
    Math::Vector2 temp;
    float n1 = ret_.data.x + a0.data.x;
    float n2 = ret_.data.y + a0.data.y;
    temp.data.x = n1;
    temp.data.y = n2;
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x8026CD2C, size 0x34, line 396. Compiles, but does not match the original code.
Math::Vector2 operator-(const Math::Vector2 &a0, const Math::Vector2 &a1) {
    Math::Vector2 ret_;
    Math::Vector2 temp;
    float n1 = ret_.data.x - a0.data.x;
    float n2 = ret_.data.y - a0.data.y;
    temp.data.x = n1;
    temp.data.y = n2;
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x8025BE2C, size 0x44, line 570. Compiles, but does not match the original code.
Math::Vector4 operator+(const Math::Vector4 &a0, const Math::Vector4 &a1) {
    Math::Vector4 ret_;
    ret_.data.x = a0.data.x + a1.data.x;
    ret_.data.y = a0.data.y + a1.data.y;
    ret_.data.z = a0.data.z + a1.data.z;
    ret_.data.w = a0.data.w + a1.data.w;
    return ret_;
}
#endif

// 0x80273924, size 0x44, line 639
// TODO: Math::Vector * operator*=(Math::Vector &, const Math::Vector &)

// 0x802685FC, size 0x44, line 649
// TODO: Math::Vector * operator+=(Math::Vector &, const Math::Vector &)

#ifdef NON_MATCHING
// 0x8025BD10, size 0x34, line 718. Compiles, but does not match the original code.
Math::Vector operator-(const Math::Vector &a0) {
    Math::Vector ret_;
    float n1 = -a0.data.x;
    float n2 = -a0.data.y;
    float n3 = -a0.data.z;
    float n4 = -a0.data.w;
    ret_.data.x = n1;
    ret_.data.y = n2;
    ret_.data.z = n3;
    ret_.data.w = n4;
    return ret_;
}
#endif

// 0x802599E8, size 0x4, line 869
Math::Vector2::Vector2() {
}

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

#ifdef NON_MATCHING
// 0x8026CD60, size 0xAC, line 967. Compiles, but does not match the original code.
float Math::Vector2::Length() const {
    float t1 = this->data.x * this->data.x + this->data.y * this->data.y;
    return t1 * xrsqrt4(t1);
}
#endif

// 0x80259A98, size 0x4, line 1298
Math::Vector3::Vector3() {
}

// 0x8026A610, size 0xC, line 1839
// TODO: Math::Vector4 * Math::Vector4::OneW()

// 0x80258460, size 0x44, line 1873
void Math::Sub(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2) {
    a0.data.x = a1.data.x - a2.data.x;
    a0.data.y = a1.data.y - a2.data.y;
    a0.data.z = a1.data.z - a2.data.z;
    a0.data.w = a1.data.w - a2.data.w;
}

// 0x802585A4, size 0x34, line 1889
void Math::Mul(Math::Vector &a0, const Math::Vector &a1, float a2) {
    float n1 = a1.data.x * a2;
    float n2 = a1.data.y * a2;
    float n3 = a1.data.z * a2;
    float n4 = a1.data.w * a2;
    a0.data.x = n1;
    a0.data.y = n2;
    a0.data.z = n3;
    a0.data.w = n4;
}

#ifdef NON_MATCHING
// 0x8025CAE8, size 0x40, line 1929. Compiles, but does not match the original code.
void Math::Cross(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2) {
    float n1 = a1.data.y * a2.data.z - a2.data.y * a1.data.z;
    float n3 = a1.data.z * a2.data.x - a2.data.z * a1.data.x;
    float n2 = a1.data.x * a2.data.y - a2.data.x * a1.data.y;
    a0.data.x = n1;
    a0.data.z = n2;
    a0.data.y = n3;
}
#endif

// 0x80258430, size 0x28, line 2001
float Math::Dot3(const Math::Vector &a0, const Math::Vector &a1) {
    return a0.data.z * a1.data.z + (a0.data.x * a1.data.x + a0.data.y * a1.data.y);
}

// 0x80258530, size 0x74, line 2089
void Math::Max(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2) {
    float t1 = a2.data.x;
    float t2 = a1.data.x;
    float v1;
    if (t2 > t1) {
        v1 = t2;
    } else {
        v1 = t1;
    }
    float t3 = a2.data.y;
    float t4 = a1.data.y;
    a0.data.x = v1;
    float v2;
    if (t4 > t3) {
        v2 = t4;
    } else {
        v2 = t3;
    }
    float t5 = a2.data.z;
    float t6 = a1.data.z;
    a0.data.y = v2;
    float v3;
    if (t6 > t5) {
        v3 = t6;
    } else {
        v3 = t5;
    }
    float t7 = a2.data.w;
    float t8 = a1.data.w;
    a0.data.z = v3;
    float v4;
    if (t8 > t7) {
        v4 = t8;
    } else {
        v4 = t7;
    }
    a0.data.w = v4;
}

// 0x802584A4, size 0x74, line 2093
void Math::Min(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2) {
    float t1 = a2.data.x;
    float t2 = a1.data.x;
    float v1;
    if (t2 < t1) {
        v1 = t2;
    } else {
        v1 = t1;
    }
    float t3 = a2.data.y;
    float t4 = a1.data.y;
    a0.data.x = v1;
    float v2;
    if (t4 < t3) {
        v2 = t4;
    } else {
        v2 = t3;
    }
    float t5 = a2.data.z;
    float t6 = a1.data.z;
    a0.data.y = v2;
    float v3;
    if (t6 < t5) {
        v3 = t6;
    } else {
        v3 = t5;
    }
    float t7 = a2.data.w;
    float t8 = a1.data.w;
    a0.data.z = v3;
    float v4;
    if (t8 < t7) {
        v4 = t8;
    } else {
        v4 = t7;
    }
    a0.data.w = v4;
}

#ifdef NON_MATCHING
// 0x802511FC, size 0x10, line 2117. Compiles, but does not match the original code.
Math::Vector::Vector(float a0, float a1, float a2) {
    this->data.x = a0;
    this->data.y = a1;
    this->data.z = a2;
}
#endif

// 0x80276648, size 0xC, line 2121
float Math::Vector::operator[](int a0) const {
    return *(float *)((char *)this + a0 * 4);
}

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
float *Math::Vector::operator[](int a0) {
    return (float *)((char *)this + a0 * 4);
}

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
void Math::Vector::Assign(float a0, float a1, float a2) {
    this->data.x = a0;
    this->data.y = a1;
    this->data.z = a2;
}

#ifdef NON_MATCHING
// 0x802585D8, size 0xB4, line 2263. Compiles, but does not match the original code.
float Math::Vector::Length() const {
    float t1 = this->data.z * this->data.z + (this->data.x * this->data.x + this->data.y * this->data.y);
    return t1 * xrsqrt(t1);
}
#endif

// 0x80250634, size 0xF0, line 2283
// TODO: Math::Vector * Math::Vector::Normalize()

#ifdef NON_MATCHING
// 0x802711A0, size 0x60, line 2344. Compiles, but does not match the original code.
Math::Vector Math::recip(const Math::Vector &a0) {
    Math::Vector ret_;
    float t1 = 1.0f / *(float *)((char *)this + 0x8);
    float t2 = *(float *)((char *)this + 0x4);
    float t3 = *(float *)this;
    *(float *)((char *)&ret_ + 0xc) = *(float *)((char *)this + 0xc);
    float t4 = 1.0f / t2;
    *(float *)((char *)&ret_ + 0x8) = t1;
    float t5 = 1.0f / t3;
    *(float *)((char *)&ret_ + 0x4) = t4;
    *((float *)&ret_) = t5;
    return ret_;
}
#endif

#endif
