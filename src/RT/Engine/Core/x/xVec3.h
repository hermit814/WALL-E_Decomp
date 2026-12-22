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
    this->x = this->x + a0.x;
    this->y = this->y + a0.y;
    this->z = this->z + a0.z;
    return this;
}

// 0x80023970, size 0x34, line 38
xVec3 *xVec3::operator-=(const xVec3 &a0) {
    this->x = this->x - a0.x;
    this->y = this->y - a0.y;
    this->z = this->z - a0.z;
    return this;
}

// 0x800093A0, size 0x28, line 41
xVec3 *xVec3::operator*=(float a0) {
    this->x = this->x * a0;
    this->y = this->y * a0;
    this->z = this->z * a0;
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

#ifdef NON_MATCHING
// 0x80009260, size 0x40, line 53. Compiles, but does not match the original code.
xVec3 *xVec3::cross(const xVec3 &a0, const xVec3 &a1) {
    float t1 = a1.y;
    float t2 = a0.z;
    float t3 = a0.y;
    float t4 = a1.x;
    float t5 = a1.z;
    float t6 = t4 * t3;
    float t7 = a0.x;
    float t8 = t5 * t7;
    float t9 = t7 * t1 - t6;
    this->x = t3 * t5 - t1 * t2;
    float t10 = t2 * t4 - t8;
    this->z = t9;
    this->y = t10;
    return this;
}
#endif

// 0x800194B0, size 0x28, line 70
float xVec3::dot(const xVec3 &a0) const {
    return this->z * a0.z + (this->x * a0.x + this->y * a0.y);
}

// 0x80006900, size 0xB4, line 73
// TODO: float xVec3::length() const

// 0x80006A70, size 0x1C, line 74
float xVec3::length2() const {
    return this->z * this->z + (this->x * this->x + this->y * this->y);
}

// 0x80023940, size 0x28, line 78
xVec3 *xVec3::negate() {
    this->x = -this->x;
    this->y = -this->y;
    this->z = -this->z;
    return this;
}

// 0x800092A0, size 0xF4, line 79
// TODO: float xVec3::normalize()
//   locals: float len2; float len

// 0x8000A100, size 0x178, line 341
// TODO: void v3normalize(float &, xVec3 *, xVec3 *)
//   locals: float len2; float len_inv

// 0x80009FA0, size 0x160, line 947
// TODO: float xVec3Normalize(xVec3 *, const xVec3 *)

// 0x80025440, size 0x34, line 1211
void xVec3::AddScale(const xVec3 &a0, float a1) {
    this->x = a0.x * a1 + this->x;
    this->y = a0.y * a1 + this->y;
    this->z = a0.z * a1 + this->z;
}

// 0x80009220, size 0x34, line 1225
void xVec3::Sub(const xVec3 &a0, const xVec3 &a1) {
    this->x = a0.x - a1.x;
    this->y = a0.y - a1.y;
    this->z = a0.z - a1.z;
}

// 0x800239F0, size 0x34, line 1274
void xVec3::Add(const xVec3 &a0, const xVec3 &a1) {
    this->x = a0.x + a1.x;
    this->y = a0.y + a1.y;
    this->z = a0.z + a1.z;
}

// 0x8000BC90, size 0x28, line 1337
void xVec3::Scale(float a0) {
    this->x = this->x * a0;
    this->y = this->y * a0;
    this->z = this->z * a0;
}

// 0x80023A30, size 0x28, line 1344
void xVec3::Scale(const xVec3 &a0, float a1) {
    this->x = a0.x * a1;
    this->y = a0.y * a1;
    this->z = a0.z * a1;
}

#ifdef NON_MATCHING
// 0x800239B0, size 0x40, line 1407. Compiles, but does not match the original code.
void xVec3::Lerp(const xVec3 &a0, const xVec3 &a1, float a2) {
    float t1 = a1.y;
    float t2 = a0.y;
    float t3 = a1.z;
    float t4 = a0.z;
    float t5 = t1 - t2;
    float t6 = t3 - t4;
    float t7 = a2 * t5 + t2;
    this->x = a2 * (a1.x - a0.x) + a0.x;
    float t8 = a2 * t6 + t4;
    this->y = t7;
    this->z = t8;
}
#endif

// 0x80023830, size 0x108, line 1477
// TODO: float xVec3::NormalizeSafe()
//   locals: float len_squ

#endif

#ifdef UNIT_RTWAD01
// 0x800897E0, size 0x34, line 1204
void xVec3::AddScale(const xVec3 &a0, const xVec3 &a1, float a2) {
    this->x = a1.x * a2 + a0.x;
    this->y = a1.y * a2 + a0.y;
    this->z = a1.z * a2 + a0.z;
}

// 0x80097C70, size 0xD8, line 1365
// TODO: float xVec3::Distance(const xVec3 &) const
//   locals: xVec3 diff

// 0x80085BE0, size 0x28, line 1393
void xVec3::Negate() {
    this->x = -this->x;
    this->y = -this->y;
    this->z = -this->z;
}

// 0x800911B0, size 0x54, line 1508
// TODO: xVec3 operator+(const xVec3 &, const xVec3 &)

// 0x80091D80, size 0x54, line 1512
// TODO: xVec3 operator-(const xVec3 &, const xVec3 &)

// 0x80091210, size 0x48, line 1520
// TODO: xVec3 operator*(const xVec3 &, float)

#endif

#ifdef UNIT_RTWAD02
// 0x800D4720, size 0xC8, line 1379
// TODO: float xVec3::DistanceXZ(const xVec3 &) const
//   locals: xVec3 diff

#endif

#ifdef UNIT_RTWAD03
#ifdef NON_MATCHING
// 0x8018B500, size 0x40, line 46. Compiles, but does not match the original code.
bool xVec3::operator==(const xVec3 &a0) const {
    int v1;
    if (this->x == a0.x && this->y == a0.y && this->z == a0.z) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
#endif

// 0x80167150, size 0x34, line 1281
void xVec3::Add(const xVec3 &a0) {
    this->x = this->x + a0.x;
    this->y = this->y + a0.y;
    this->z = this->z + a0.z;
}

#endif
