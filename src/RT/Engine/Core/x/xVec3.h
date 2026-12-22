#ifdef UNIT_RTWAD00
// 0x800067E0, size 0x10, line 32
xVec3 *xVec3::assign(float a0, float a1, float a2) {
    this->x = a0;
    this->y = a1;
    this->z = a2;
    return this;
}

// 0x80024EF0, size 0x10, line 33
xVec3 *xVec3::assign(float a0) {
    this->x = a0;
    this->y = a0;
    this->z = a0;
    return this;
}

// 0x8000BC50, size 0x34, line 36
xVec3 *xVec3::operator+=(const xVec3 &a0) {
    float n1 = this->x + a0.x;
    float n2 = this->y + a0.y;
    float n3 = this->z + a0.z;
    this->x = n1;
    this->y = n2;
    this->z = n3;
    return this;
}

// 0x80023970, size 0x34, line 38
xVec3 *xVec3::operator-=(const xVec3 &a0) {
    float n1 = this->x - a0.x;
    float n2 = this->y - a0.y;
    float n3 = this->z - a0.z;
    this->x = n1;
    this->y = n2;
    this->z = n3;
    return this;
}

// 0x800093A0, size 0x28, line 41
xVec3 *xVec3::operator*=(float a0) {
    float n1 = this->x * a0;
    float n2 = this->y * a0;
    float n3 = this->z * a0;
    this->x = n1;
    this->y = n2;
    this->z = n3;
    return this;
}

// 0x80022BB0, size 0x34, line 43
xVec3 *xVec3::operator/=(float a0) {
    float t2 = 1.0f / a0;
    this->x = this->x * t2;
    this->y = this->y * t2;
    this->z = this->z * t2;
    return this;
}

// 0x80038CF0, size 0x10, line 50
xVec3 *xVec3::operator=(float a0) {
    this->z = a0;
    this->y = a0;
    this->x = a0;
    return this;
}

// 0x80009260, size 0x40, line 53
xVec3 *xVec3::cross(const xVec3 &a0, const xVec3 &a1) {
    float n2;
    float n1 = a0.y * a1.z - a1.y * a0.z;
    float n3 = a0.z * a1.x - a1.z * a0.x;
    n2 = a0.x * a1.y - a1.x * a0.y;
    this->x = n1;
    this->z = n2;
    this->y = n3;
    return this;
}

// 0x800194B0, size 0x28, line 70
float xVec3::dot(const xVec3 &a0) const {
    return this->z * a0.z + (this->x * a0.x + this->y * a0.y);
}

// 0x80006900, size 0xB4, line 73
float xVec3::length() const {
    float t1 = this->z * this->z + (this->x * this->x + this->y * this->y);
    return t1 * xrsqrt(t1);
}

// 0x80006A70, size 0x1C, line 74
float xVec3::length2() const {
    return this->z * this->z + (this->x * this->x + this->y * this->y);
}

// 0x80023940, size 0x28, line 78
xVec3 *xVec3::negate() {
    float n1 = -this->x;
    float n2 = -this->y;
    float n3 = -this->z;
    this->x = n1;
    this->y = n2;
    this->z = n3;
    return this;
}

// 0x800092A0, size 0xF4, line 79
float xVec3::normalize() {
    float t1 = this->z * this->z + (this->x * this->x + this->y * this->y);
    float t2 = t1 * xrsqrt(t1);
    float t3 = 1.0f / t2;
    float n1 = this->x * t3;
    float n2 = this->y * t3;
    float n3 = this->z * t3;
    this->x = n1;
    this->y = n2;
    this->z = n3;
    return t2;
}

// 0x8000A100, size 0x178, line 341
void v3normalize(float &len, xVec3 *o, xVec3 *v) {
    float t2 = v->z * v->z + (v->x * v->x + v->y * v->y);
    if (fabsf(t2 - 1.0f) <= 1e-05f) {
        o->x = v->x;
        o->y = v->y;
        o->z = v->z;
        len = 1.0f;
    } else {
        if (fabsf(t2) <= 1e-05f) {
            o->y = 1.0f;
            o->x = 0.0f;
            o->z = 0.0f;
            len = 0.0f;
        } else {
            float t4 = t2 * xrsqrt(t2);
            len = t4;
            float t5 = 1.0f / t4;
            o->x = v->x * t5;
            o->y = v->y * t5;
            o->z = v->z * t5;
        }
    }
}

#ifdef NON_MATCHING
// 0x80009FA0, size 0x160, line 947. Compiles, but does not match the original code.
float xVec3Normalize(xVec3 *o, const xVec3 *v) {
    float t1 = v->z * v->z + (v->x * v->x + v->y * v->y);
    float v2;
    if (fabsf(t1 - 1.0f) <= 1e-05f) {
        *o = *v;
        v2 = 1.0f;
    } else {
        if (fabsf(t1) <= 1e-05f) {
            o->x = 0.0f;
            o->y = 1.0f;
            o->z = 0.0f;
            v2 = 0.0f;
        } else {
            float t2 = t1 * xrsqrt(t1);
            float t3 = 1.0f / t2;
            float t4 = v->y * t3;
            float t5 = v->z * t3;
            o->x = v->x * t3;
            o->y = t4;
            o->z = t5;
            v2 = t2;
        }
    }
    return (float)(double)v2;
}
#endif

// 0x80025440, size 0x34, line 1211
void xVec3::AddScale(const xVec3 &a0, float a1) {
    float n1 = a0.x * a1 + this->x;
    float n2 = a0.y * a1 + this->y;
    float n3 = a0.z * a1 + this->z;
    this->x = n1;
    this->y = n2;
    this->z = n3;
}

// 0x80009220, size 0x34, line 1225
void xVec3::Sub(const xVec3 &a0, const xVec3 &a1) {
    float n1 = a0.x - a1.x;
    float n2 = a0.y - a1.y;
    float n3 = a0.z - a1.z;
    this->x = n1;
    this->y = n2;
    this->z = n3;
}

// 0x800239F0, size 0x34, line 1274
void xVec3::Add(const xVec3 &a0, const xVec3 &a1) {
    float n1 = a0.x + a1.x;
    float n2 = a0.y + a1.y;
    float n3 = a0.z + a1.z;
    this->x = n1;
    this->y = n2;
    this->z = n3;
}

// 0x8000BC90, size 0x28, line 1337
void xVec3::Scale(float a0) {
    float n1 = this->x * a0;
    float n2 = this->y * a0;
    float n3 = this->z * a0;
    this->x = n1;
    this->y = n2;
    this->z = n3;
}

// 0x80023A30, size 0x28, line 1344
void xVec3::Scale(const xVec3 &a0, float a1) {
    float n1 = a0.x * a1;
    float n2 = a0.y * a1;
    float n3 = a0.z * a1;
    this->x = n1;
    this->y = n2;
    this->z = n3;
}

// 0x800239B0, size 0x40, line 1407
void xVec3::Lerp(const xVec3 &a0, const xVec3 &a1, float a2) {
    float n1 = a2 * (a1.x - a0.x) + a0.x;
    float n2 = a2 * (a1.y - a0.y) + a0.y;
    float n3 = a2 * (a1.z - a0.z) + a0.z;
    this->x = n1;
    this->y = n2;
    this->z = n3;
}

#ifdef NON_MATCHING
// 0x80023830, size 0x108, line 1477. Compiles, but does not match the original code.
float xVec3::NormalizeSafe() {
    float t1 = this->z * this->z + (this->x * this->x + this->y * this->y);
    if (!(t1 < 9.9999994e-11f)) {
        float t2 = t1 * xrsqrt(t1);
        float t3 = 1.0f / t2;
        this->x = this->x * t3;
        this->y = this->y * t3;
        this->z = this->z * t3;
        return t2;
    }
    return 0.0f;
}
#endif

#endif

#ifdef UNIT_RTWAD01
// 0x800897E0, size 0x34, line 1204
void xVec3::AddScale(const xVec3 &a0, const xVec3 &a1, float a2) {
    float n1 = a1.x * a2 + a0.x;
    float n2 = a1.y * a2 + a0.y;
    float n3 = a1.z * a2 + a0.z;
    this->x = n1;
    this->y = n2;
    this->z = n3;
}

#ifdef NON_MATCHING
// 0x80097C70, size 0xD8, line 1365. Compiles, but does not match the original code.
float xVec3::Distance(const xVec3 &a0) const {
    xVec3 diff;
    float t1 = a0.y - this->y;
    float t2 = a0.x - this->x;
    float t3 = a0.z - this->z;
    diff.x = t2;
    diff.y = t1;
    float t4 = t3 * t3 + (t2 * t2 + t1 * t1);
    diff.z = t3;
    return t4 * xrsqrt(t4);
}
#endif

// 0x80085BE0, size 0x28, line 1393
void xVec3::Negate() {
    float n1 = -this->x;
    float n2 = -this->y;
    float n3 = -this->z;
    this->x = n1;
    this->y = n2;
    this->z = n3;
}

// 0x800911B0, size 0x54, line 1508
xVec3 operator+(const xVec3 &a0, const xVec3 &a1) {
    xVec3 ret_;
    float t1 = a0.z + a1.z;
    float t2 = a0.y + a1.y;
    *((float *)&ret_) = a0.x + a1.x;
    *(float *)((char *)&ret_ + 0x4) = t2;
    *(float *)((char *)&ret_ + 0x8) = t1;
    return ret_;
}

// 0x80091D80, size 0x54, line 1512
xVec3 operator-(const xVec3 &a0, const xVec3 &a1) {
    xVec3 ret_;
    float t1 = a0.z - a1.z;
    float t2 = a0.y - a1.y;
    *((float *)&ret_) = a0.x - a1.x;
    *(float *)((char *)&ret_ + 0x4) = t2;
    *(float *)((char *)&ret_ + 0x8) = t1;
    return ret_;
}

// 0x80091210, size 0x48, line 1520
xVec3 operator*(const xVec3 &a0, float a1) {
    xVec3 ret_;
    float t1 = a0.z * a1;
    float t2 = a0.y * a1;
    *((float *)&ret_) = a0.x * a1;
    *(float *)((char *)&ret_ + 0x4) = t2;
    *(float *)((char *)&ret_ + 0x8) = t1;
    return ret_;
}

#endif

#ifdef UNIT_RTWAD02
#ifdef NON_MATCHING
// 0x800D4720, size 0xC8, line 1379. Compiles, but does not match the original code.
float xVec3::DistanceXZ(const xVec3 &a0) const {
    xVec3 diff;
    float t6;
    float t3;
    float t5;
    float t2;
    float t4;
    float t1;
    t1 = a0.z - this->z;
    t2 = a0.x;
    t3 = this->x;
    diff.y = 0.0f;
    t4 = t2 - t3;
    t5 = t1 * t1;
    diff.z = t1;
    diff.x = t4;
    t6 = t4 * t4 + t5;
    return t6 * xrsqrt(t6);
}
#endif

#endif

#ifdef UNIT_RTWAD03
// 0x8018B500, size 0x40, line 46
bool xVec3::operator==(const xVec3 &a0) const {
    bool v1 = false;
    if (this->x == a0.x && this->y == a0.y && this->z == a0.z) {
        v1 = true;
    }
    return v1;
}

// 0x80167150, size 0x34, line 1281
void xVec3::Add(const xVec3 &a0) {
    float n1 = this->x + a0.x;
    float n2 = this->y + a0.y;
    float n3 = this->z + a0.z;
    this->x = n1;
    this->y = n2;
    this->z = n3;
}

#endif
