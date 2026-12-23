#ifdef NON_MATCHING
// 0x80289DBC, size 0x27C, line 50. Compiles, but does not match the original code.
namespace {
void RefInvert(Math::Matrix43 &a0, const Math::Matrix43 &a1, Math::HintInvertibleEnum a2) {
    float o11;
    float o10;
    float o21;
    float o01;
    float o20;
    float o32;
    float det;
    float scale_;
    float o00;
    float o02;
    float o12;
    float o22;
    float o30;
    float o31;
    det = a1.v[1].data.x * a1.v[0].data.y;
    scale_ = 1.0f / (a1.v[2].data.z * (a1.v[0].data.x * a1.v[1].data.y) + (a1.v[1].data.z * (a1.v[2].data.x * a1.v[0].data.y) + (a1.v[0].data.z * (-a1.v[2].data.x * a1.v[1].data.y) + a1.v[0].data.z * (a1.v[1].data.x * a1.v[2].data.y)) - a1.v[1].data.z * (a1.v[0].data.x * a1.v[2].data.y) - a1.v[2].data.z * det));
    o00 = scale_ * (a1.v[1].data.y * a1.v[2].data.z - a1.v[2].data.y * a1.v[1].data.z);
    o01 = scale_ * (a1.v[2].data.x * a1.v[1].data.z - a1.v[1].data.x * a1.v[2].data.z);
    o02 = scale_ * (a1.v[1].data.x * a1.v[2].data.y - a1.v[2].data.x * a1.v[1].data.y);
    o10 = scale_ * (a1.v[2].data.y * a1.v[0].data.z - a1.v[0].data.y * a1.v[2].data.z);
    o11 = scale_ * (a1.v[0].data.x * a1.v[2].data.z - a1.v[2].data.x * a1.v[0].data.z);
    o12 = scale_ * (a1.v[2].data.x * a1.v[0].data.y - a1.v[0].data.x * a1.v[2].data.y);
    o20 = scale_ * (a1.v[0].data.y * a1.v[1].data.z - a1.v[1].data.y * a1.v[0].data.z);
    o21 = scale_ * (a1.v[1].data.x * a1.v[0].data.z - a1.v[0].data.x * a1.v[1].data.z);
    o22 = scale_ * (a1.v[0].data.x * a1.v[1].data.y - det);
    o30 = scale_ * (a1.v[2].data.w * (a1.v[1].data.y * a1.v[0].data.z) + (a1.v[1].data.w * (a1.v[0].data.y * a1.v[2].data.z) + (a1.v[0].data.w * (a1.v[2].data.y * a1.v[1].data.z) - a1.v[0].data.w * (a1.v[1].data.y * a1.v[2].data.z) - a1.v[1].data.w * (a1.v[2].data.y * a1.v[0].data.z))) - a1.v[2].data.w * (a1.v[0].data.y * a1.v[1].data.z));
    o31 = scale_ * (a1.v[2].data.w * (a1.v[0].data.x * a1.v[1].data.z) + (a1.v[1].data.w * (a1.v[2].data.x * a1.v[0].data.z) + (a1.v[0].data.w * (a1.v[1].data.x * a1.v[2].data.z) - a1.v[0].data.w * (a1.v[2].data.x * a1.v[1].data.z)) - a1.v[1].data.w * (a1.v[0].data.x * a1.v[2].data.z) - a1.v[2].data.w * (a1.v[1].data.x * a1.v[0].data.z)));
    o32 = scale_ * (a1.v[2].data.w * det + (a1.v[1].data.w * (a1.v[0].data.x * a1.v[2].data.y) + (a1.v[0].data.w * (a1.v[2].data.x * a1.v[1].data.y) - a1.v[0].data.w * (a1.v[1].data.x * a1.v[2].data.y) - a1.v[1].data.w * (a1.v[2].data.x * a1.v[0].data.y))) - a1.v[2].data.w * (a1.v[0].data.x * a1.v[1].data.y));
    a0.v[0].data.x = o00;
    a0.v[1].data.x = o01;
    a0.v[2].data.x = o02;
    a0.v[2].data.y = o12;
    a0.v[0].data.z = o20;
    a0.v[0].data.y = o10;
    a0.v[2].data.w = o32;
    a0.v[1].data.y = o11;
    a0.v[1].data.z = o21;
    a0.v[2].data.z = o22;
    a0.v[1].data.w = o31;
    a0.v[0].data.w = o30;
}
}
#endif

#ifdef NON_MATCHING
// 0x8028A038, size 0x354, line 106. Compiles, but does not match the original code.
Math::Vector Math::Matrix33::GetScale() const {
    Math::Vector ret_;
    Math::Vector lenSqr;
    Math::Vector c2;
    Math::Vector c1;
    Math::Vector c0;
    *((int *)&c0) = *(int *)this;
    *((int *)&c1) = *(int *)((char *)this + 0x10);
    float t1 = *(int *)((char *)this + 0x14);
    float t2 = c0.data.x;
    *(int *)((char *)&c0 + 0x4) = *(int *)((char *)this + 0x4);
    float t3 = t2 * t2;
    float t4 = *(int *)((char *)this + 0x1c);
    float t5 = *(int *)((char *)this + 0x18);
    float t6 = c1.data.x * c1.data.x;
    *(int *)((char *)&c1 + 0x4) = t1;
    float t7 = *(int *)((char *)this + 0xc);
    float t8 = c1.data.y;
    float t9 = c0.data.y * c0.data.y;
    *(int *)((char *)&c1 + 0xc) = t4;
    float t10 = t3 + t6;
    float t11 = t8 * t8;
    float t12 = *(int *)((char *)this + 0x8);
    *(int *)((char *)&c1 + 0x8) = t5;
    float t13 = *(int *)((char *)this + 0x20);
    *(int *)((char *)&c0 + 0xc) = t7;
    float t14 = t9 + t11;
    float t15 = *(int *)((char *)this + 0x24);
    float t16 = c1.data.w * c1.data.w;
    *(int *)((char *)&c0 + 0x8) = t12;
    float t17 = c1.data.z;
    *((int *)&c2) = t13;
    float t18 = t17 * t17;
    float t19 = *(int *)((char *)this + 0x28);
    float t20 = c0.data.w * c0.data.w;
    *(int *)((char *)&c2 + 0x4) = t15;
    float t21 = t20 + t16;
    float t22 = c2.data.x * c2.data.x;
    float t23 = c2.data.y;
    float t24 = c0.data.z * c0.data.z;
    *(int *)((char *)&c2 + 0xc) = *(int *)((char *)this + 0x2c);
    float t25 = t23 * t23;
    *(int *)((char *)&c2 + 0x8) = t19;
    float t26 = t10 + t22;
    float t27 = t14 + t25;
    float t28 = t21 + c2.data.w * c2.data.w;
    float t29 = t24 + t18 + c2.data.z * c2.data.z;
    lenSqr.data.x = t26;
    lenSqr.data.y = t27;
    lenSqr.data.z = t29;
    lenSqr.data.w = t28;
    float t30 = lenSqr.data.y;
    float t31 = t26 * xrsqrt(t26);
    float t32 = lenSqr.data.z;
    float t33 = t30 * xrsqrt(t30);
    float t34 = lenSqr.data.w;
    float t35 = t32 * xrsqrt(t32);
    float t36 = t34 * xrsqrt(t34);
    *((float *)&ret_) = t31;
    *(float *)((char *)&ret_ + 0x4) = t33;
    *(float *)((char *)&ret_ + 0x8) = t35;
    *(float *)((char *)&ret_ + 0xc) = t36;
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x8028A38C, size 0x2F8, line 117. Compiles, but does not match the original code.
Math::Vector Math::Matrix33::GetRecipScale() const {
    Math::Vector ret_;
    Math::Vector lenSqr;
    Math::Vector c2;
    Math::Vector c1;
    Math::Vector c0;
    *((int *)&c0) = *(int *)this;
    *((int *)&c1) = *(int *)((char *)this + 0x10);
    float t1 = *(int *)((char *)this + 0x14);
    float t2 = c0.data.x;
    *(int *)((char *)&c0 + 0x4) = *(int *)((char *)this + 0x4);
    float t3 = t2 * t2;
    float t4 = *(int *)((char *)this + 0x1c);
    float t5 = *(int *)((char *)this + 0x18);
    float t6 = c1.data.x * c1.data.x;
    *(int *)((char *)&c1 + 0x4) = t1;
    float t7 = *(int *)((char *)this + 0xc);
    float t8 = c1.data.y;
    float t9 = c0.data.y * c0.data.y;
    *(int *)((char *)&c1 + 0xc) = t4;
    float t10 = t3 + t6;
    float t11 = t8 * t8;
    float t12 = *(int *)((char *)this + 0x8);
    *(int *)((char *)&c1 + 0x8) = t5;
    float t13 = *(int *)((char *)this + 0x20);
    *(int *)((char *)&c0 + 0xc) = t7;
    float t14 = t9 + t11;
    float t15 = *(int *)((char *)this + 0x24);
    float t16 = c1.data.w * c1.data.w;
    *(int *)((char *)&c0 + 0x8) = t12;
    float t17 = c1.data.z;
    *((int *)&c2) = t13;
    float t18 = t17 * t17;
    float t19 = *(int *)((char *)this + 0x28);
    float t20 = c0.data.w * c0.data.w;
    *(int *)((char *)&c2 + 0x4) = t15;
    float t21 = t20 + t16;
    float t22 = c2.data.x * c2.data.x;
    float t23 = c2.data.y;
    float t24 = c0.data.z * c0.data.z;
    *(int *)((char *)&c2 + 0xc) = *(int *)((char *)this + 0x2c);
    float t25 = t23 * t23;
    *(int *)((char *)&c2 + 0x8) = t19;
    float t26 = t10 + t22;
    float t27 = t14 + t25;
    float t28 = t21 + c2.data.w * c2.data.w;
    float t29 = t24 + t18 + c2.data.z * c2.data.z;
    lenSqr.data.x = t26;
    lenSqr.data.y = t27;
    lenSqr.data.z = t29;
    lenSqr.data.w = t28;
    float t30 = xrsqrt(t26);
    float t31 = lenSqr.data.y;
    float t32 = xrsqrt(t31);
    float t33 = lenSqr.data.z;
    float t34 = xrsqrt(t33);
    int t35 = *(int *)&__float_nan;
    *((float *)&ret_) = t30;
    *(float *)((char *)&ret_ + 0x4) = t32;
    *(float *)((char *)&ret_ + 0x8) = t34;
    *(int *)((char *)&ret_ + 0xc) = t35;
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x8028A684, size 0x1F0, line 128. Compiles, but does not match the original code.
Math::Vector Math::Matrix33::GetRecipScaleSqr() const {
    Math::Vector c2;
    Math::Vector c1;
    Math::Vector c0;
    *((int *)&c0) = *(int *)this;
    *((int *)&c1) = *(int *)((char *)this + 0x10);
    *(int *)((char *)&c1 + 0x4) = *(int *)((char *)this + 0x14);
    *(int *)((char *)&c0 + 0x8) = *(int *)((char *)this + 0x8);
    *(int *)((char *)&c0 + 0x4) = *(int *)((char *)this + 0x4);
    *(int *)((char *)&c1 + 0x8) = *(int *)((char *)this + 0x18);
    *(int *)((char *)&c2 + 0x4) = *(int *)((char *)this + 0x24);
    *((int *)&c2) = *(int *)((char *)this + 0x20);
    *(int *)((char *)&c2 + 0x8) = *(int *)((char *)this + 0x28);
    *(int *)((char *)&c1 + 0xc) = *(int *)((char *)this + 0x1c);
    *(int *)((char *)&c0 + 0xc) = *(int *)((char *)this + 0xc);
    *(int *)((char *)&c2 + 0xc) = *(int *)((char *)this + 0x2c);
    Math::Vector lenSqr;
    lenSqr.data.x = c0.data.x * c0.data.x + c1.data.x * c1.data.x + c2.data.x * c2.data.x;
    lenSqr.data.y = c0.data.y * c0.data.y + c1.data.y * c1.data.y + c2.data.y * c2.data.y;
    lenSqr.data.z = c0.data.z * c0.data.z + c1.data.z * c1.data.z + c2.data.z * c2.data.z;
    lenSqr.data.w = c0.data.w * c0.data.w + c1.data.w * c1.data.w + c2.data.w * c2.data.w;
    Math::Vector ret_;
    *((float *)&ret_) = 1.0f / (c0.data.x * c0.data.x + c1.data.x * c1.data.x + c2.data.x * c2.data.x);
    *(float *)((char *)&ret_ + 0x4) = 1.0f / (c0.data.y * c0.data.y + c1.data.y * c1.data.y + c2.data.y * c2.data.y);
    *(float *)((char *)&ret_ + 0x8) = 1.0f / (c0.data.z * c0.data.z + c1.data.z * c1.data.z + c2.data.z * c2.data.z);
    *(float *)((char *)&ret_ + 0xc) = c0.data.w * c0.data.w + c1.data.w * c1.data.w + c2.data.w * c2.data.w;
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x8028A874, size 0xD4, line 141. Compiles, but does not match the original code.
void Math::Matrix33::GetEuler(float &yaw, float &pitch, float &roll) const {
    float t1 = this->v[1].data.z;
    double t2 = asin(t1);
    pitch = -((float)t2);
    if ((float)-((float)t2) < 1.5707964f && (float)-((float)t2) > -1.5707964f) {
        float t3 = this->v[2].data.z;
        float t4 = this->v[0].data.z;
        double t5 = atan2(t4, t3);
        yaw = (float)t5;
        float t6 = this->v[1].data.y;
        float t7 = this->v[1].data.x;
        double t8 = atan2(t7, t6);
        roll = (float)t8;
    } else {
        float t9 = this->v[0].data.x;
        float t10 = -this->v[0].data.y;
        double t11 = atan2(t10, t9);
        yaw = (float)t11;
        roll = 0.0f;
    }
}
#endif

// 0x8028A948, size 0x138, line 164
static inline void MakeEulerInternal_inl1(float t7, float t8, float t9, float t10, float t11, Math::Matrix33 *t12) {
    t12->v[0].data.y = t9 * (t8 * t10) - t7;
    float t13 = t8 * t11;
    t12->v[1].data.y = t13;
}
void Math::Matrix33::MakeEulerInternal(float yaw, float pitch, float roll) {
    float t1 = xsin(yaw);
    float t2 = xcos(yaw);
    float t3 = xsin(pitch);
    float t4 = xcos(pitch);
    float t5 = xsin(roll);
    float t6 = xcos(roll);
    Math::Vector4 &t14 = this->v[2];
    t14.data.z = t4 * t2;
    this->v[0].data.z = t4 * t1;
    this->v[1].data.z = -t3;
    t14.data.x = t2 * (t5 * t3) - t6 * t1;
    this->v[0].data.x = t1 * (t5 * t3) + t6 * t2;
    this->v[1].data.x = t5 * t4;
    t14.data.y = t2 * (t6 * t3) + t5 * t1;
    MakeEulerInternal_inl1(t5 * t2, t6, t1, t3, t4, this);
}

#ifdef NON_MATCHING
// 0x8028AA80, size 0x2F8, line 302. Compiles, but does not match the original code.
void Math::Matrix33::MakeLookInternal(int rowPrimary, const Math::Vector &toPrimary, int rowSecondary, const Math::Vector &a3) {
    int t1 = (rowSecondary - rowPrimary + ((rowSecondary - rowPrimary) >> 2)) & 1;
    int t2 = (rowPrimary ^ rowSecondary) ^ 3;
    Math::Vector a2;
    a2.data.y = toPrimary.data.z * a3.data.x - a3.data.z * toPrimary.data.x;
    a2.data.x = toPrimary.data.y * a3.data.z - a3.data.y * toPrimary.data.z;
    a2.data.z = toPrimary.data.x * a3.data.y - a3.data.x * toPrimary.data.y;
    float v1 = (toPrimary.data.x * a3.data.y - a3.data.x * toPrimary.data.y) * (toPrimary.data.x * a3.data.y - a3.data.x * toPrimary.data.y) + ((toPrimary.data.y * a3.data.z - a3.data.y * toPrimary.data.z) * (toPrimary.data.y * a3.data.z - a3.data.y * toPrimary.data.z) + (toPrimary.data.z * a3.data.x - a3.data.z * toPrimary.data.x) * (toPrimary.data.z * a3.data.x - a3.data.z * toPrimary.data.x));
    if (v1 < 9.999999e-09f) {
        float z = fabsf(toPrimary.data.x);
        if (z <= fabsf(toPrimary.data.y)) {
            if (z <= fabsf(toPrimary.data.z)) {
                a2.data.x = 0.0f;
                a2.data.y = toPrimary.data.z;
                a2.data.z = -toPrimary.data.y;
            } else {
                a2.data.x = -toPrimary.data.z;
                a2.data.y = 0.0f;
                a2.data.z = toPrimary.data.x;
            }
        } else if (fabsf(toPrimary.data.y) <= fabsf(toPrimary.data.z)) {
            a2.data.x = -toPrimary.data.z;
            a2.data.y = 0.0f;
            a2.data.z = toPrimary.data.x;
        } else {
            a2.data.x = -toPrimary.data.z;
            a2.data.y = 0.0f;
            a2.data.z = toPrimary.data.x;
        }
        v1 = a2.data.z * a2.data.z + (a2.data.x * a2.data.x + a2.data.y * a2.data.y);
    }
    float a2mag = xrsqrt(v1);
    if (!t1) {
        a2mag *= -1.0f;
    }
    float t3 = a2.data.x;
    float t4 = a2.data.y;
    float t5 = a2.data.z;
    a2.data.x *= a2mag;
    a2.data.y *= a2mag;
    a2.data.z *= a2mag;
    a2.data.w *= a2mag;
    Math::Vector a1;
    if (t1) {
        a1.data.x = a2.data.y * toPrimary.data.z - toPrimary.data.y * a2.data.z;
        a1.data.y = a2.data.z * toPrimary.data.x - toPrimary.data.z * a2.data.x;
        a1.data.z = a2.data.x * toPrimary.data.y - toPrimary.data.x * a2.data.y;
    } else {
        a1.data.x = toPrimary.data.y * a2.data.z - a2.data.y * toPrimary.data.z;
        a1.data.y = toPrimary.data.z * a2.data.x - a2.data.z * toPrimary.data.x;
        a1.data.z = toPrimary.data.x * a2.data.y - a2.data.x * toPrimary.data.y;
    }
    *(float *)((char *)this + rowPrimary * 4) = toPrimary.data.x;
    *(float *)((char *)this + rowPrimary * 4 + 0x10) = toPrimary.data.y;
    *(float *)((char *)this + rowPrimary * 4 + 0x20) = toPrimary.data.z;
    *(float *)((char *)this + rowSecondary * 4) = a1.data.x;
    *(float *)((char *)this + rowSecondary * 4 + 0x10) = a1.data.y;
    *(float *)((char *)this + rowSecondary * 4 + 0x20) = a1.data.z;
    *(float *)((char *)this + t2 * 4) = a2.data.x;
    *(float *)((char *)this + t2 * 4 + 0x10) = a2.data.y;
    *(float *)((char *)this + t2 * 4 + 0x20) = a2.data.z;
}
#endif

#ifdef NON_MATCHING
// 0x8028AD78, size 0x4C4, line 393. Compiles, but does not match the original code.
bool Math::Matrix33::CheckHint(Math::HintOrthonormalEnum a0) const {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    xVec3 tmp4;
    xVec3 tmp5;
    float t1 = this->v[1].data.x;
    float t2 = this->v[2].data.x;
    float t3 = this->v[2].data.y;
    float t4 = this->v[1].data.y;
    float t5 = this->v[0].data.y;
    float t6 = this->v[2].data.z;
    float t7 = this->v[1].data.z;
    float t8 = t2 * t2 + (this->v[0].data.x * this->v[0].data.x + t1 * t1);
    float t9 = this->v[0].data.z;
    tmp3.x = this->v[0].data.x;
    tmp3.y = t1;
    tmp3.z = t2;
    tmp4.x = t5;
    tmp4.y = t4;
    tmp4.z = t3;
    tmp5.x = t9;
    tmp5.y = t7;
    tmp5.z = t6;
    float t10 = t8 * xrsqrt(t8);
    float t11 = tmp4.z * tmp4.z + (tmp4.x * tmp4.x + tmp4.y * tmp4.y);
    float t12 = t11 * xrsqrt(t11);
    float t13 = tmp5.z * tmp5.z + (tmp5.x * tmp5.x + tmp5.y * tmp5.y);
    float t14 = t13 * xrsqrt(t13);
    float v6;
    if (t10 <= 1.0f) {
        v6 = 1.0f;
    } else {
        v6 = 1.0f / t10;
    }
    float v7;
    if (t12 <= 1.0f) {
        v7 = 1.0f;
    } else {
        v7 = 1.0f / t12;
    }
    float v8;
    if (t14 <= 1.0f) {
        v8 = 1.0f;
    } else {
        v8 = 1.0f / t14;
    }
    bool t15 = 0.33333334f * (fabsf(v6 * (v8 * (tmp5.z * tmp3.z + (tmp5.x * tmp3.x + tmp5.y * tmp3.y)))) + (fabsf(v7 * (v6 * (tmp3.z * tmp4.z + (tmp3.x * tmp4.x + tmp3.y * tmp4.y)))) + fabsf(v8 * (v7 * (tmp4.z * tmp5.z + (tmp4.x * tmp5.x + tmp4.y * tmp5.y)))))) <= 0.001f;
    if (t15) {
        float t16 = this->v[2].data.y;
        float t17 = this->v[1].data.y;
        float t18 = this->v[2].data.z;
        float t19 = this->v[2].data.x * this->v[2].data.x + (this->v[0].data.x * this->v[0].data.x + this->v[1].data.x * this->v[1].data.x);
        float t20 = this->v[1].data.z;
        float t21 = this->v[0].data.z;
        tmp1.x = this->v[0].data.y;
        tmp1.y = t17;
        tmp1.z = t16;
        tmp2.x = t21;
        tmp2.y = t20;
        tmp2.z = t18;
        float t22 = t19 * xrsqrt(t19) - 1.0f;
        float t23 = tmp1.z * tmp1.z + (tmp1.x * tmp1.x + tmp1.y * tmp1.y);
        float t24 = t23 * xrsqrt(t23) - 1.0f;
        float t25 = tmp2.z * tmp2.z + (tmp2.x * tmp2.x + tmp2.y * tmp2.y);
        bool t26 = 0.33333334f * (t25 * xrsqrt(t25) - 1.0f + (t22 + t24)) <= 0.001f;
        return t26;
    }
    return t15;
}
#endif

#ifdef NON_MATCHING
// 0x8028B23C, size 0x1DC, line 528. Compiles, but does not match the original code.
void Math::MulInvert(Math::Vector &a0, const Math::Vector &a1, const Math::Matrix43 &a2, Math::HintOrthonormalEnum a3) {
    float loc_8[28];
    loc_8[20] = a2.v[0].data.w;
    loc_8[21] = a2.v[1].data.w;
    loc_8[22] = a2.v[2].data.w;
    loc_8[24] = a1.data.x - a2.v[0].data.w;
    loc_8[16] = a2.v[0].data.x * (a1.data.x - a2.v[0].data.w) + a2.v[1].data.x * (a1.data.y - a2.v[1].data.w) + a2.v[2].data.x * (a1.data.z - a2.v[2].data.w);
    loc_8[17] = a2.v[0].data.y * (a1.data.x - a2.v[0].data.w) + a2.v[1].data.y * (a1.data.y - a2.v[1].data.w) + a2.v[2].data.y * (a1.data.z - a2.v[2].data.w);
    loc_8[18] = a2.v[0].data.z * (a1.data.x - a2.v[0].data.w) + a2.v[1].data.z * (a1.data.y - a2.v[1].data.w) + a2.v[2].data.z * (a1.data.z - a2.v[2].data.w);
    loc_8[19] = a2.v[0].data.w * (a1.data.x - a2.v[0].data.w) + a2.v[1].data.w * (a1.data.y - a2.v[1].data.w) + a2.v[2].data.w * (a1.data.z - a2.v[2].data.w);
    loc_8[25] = a1.data.y - a2.v[1].data.w;
    loc_8[26] = a1.data.z - a2.v[2].data.w;
    loc_8[27] = a1.data.w - loc_8[23];
    loc_8[0] = a2.v[2].data.x * (a1.data.z - a2.v[2].data.w);
    loc_8[1] = a2.v[2].data.y * (a1.data.z - a2.v[2].data.w);
    loc_8[2] = a2.v[2].data.z * (a1.data.z - a2.v[2].data.w);
    loc_8[3] = a2.v[2].data.w * (a1.data.z - a2.v[2].data.w);
    loc_8[4] = a2.v[1].data.x * (a1.data.y - a2.v[1].data.w);
    loc_8[5] = a2.v[1].data.y * (a1.data.y - a2.v[1].data.w);
    loc_8[6] = a2.v[1].data.z * (a1.data.y - a2.v[1].data.w);
    loc_8[7] = a2.v[1].data.w * (a1.data.y - a2.v[1].data.w);
    loc_8[8] = a2.v[0].data.x * (a1.data.x - a2.v[0].data.w);
    loc_8[9] = a2.v[0].data.y * (a1.data.x - a2.v[0].data.w);
    loc_8[10] = a2.v[0].data.z * (a1.data.x - a2.v[0].data.w);
    loc_8[11] = a2.v[0].data.w * (a1.data.x - a2.v[0].data.w);
    loc_8[12] = a2.v[0].data.x * (a1.data.x - a2.v[0].data.w) + a2.v[1].data.x * (a1.data.y - a2.v[1].data.w);
    loc_8[13] = a2.v[0].data.y * (a1.data.x - a2.v[0].data.w) + a2.v[1].data.y * (a1.data.y - a2.v[1].data.w);
    loc_8[14] = a2.v[0].data.z * (a1.data.x - a2.v[0].data.w) + a2.v[1].data.z * (a1.data.y - a2.v[1].data.w);
    loc_8[15] = a2.v[0].data.w * (a1.data.x - a2.v[0].data.w) + a2.v[1].data.w * (a1.data.y - a2.v[1].data.w);
    *(int *)&a0 = *(int *)((char *)loc_8 + 0x40);
    *(int *)((char *)&a0 + 0x4) = *(int *)((char *)loc_8 + 0x44);
    *(int *)((char *)&a0 + 0x8) = *(int *)((char *)loc_8 + 0x48);
    *(int *)((char *)&a0 + 0xc) = *(int *)((char *)loc_8 + 0x4c);
}
#endif

// 0x8028B418, size 0x8, line 540
void Math::Invert(Math::Matrix43 &a0, const Math::Matrix43 &a1, Math::HintInvertibleEnum a2) {
    RefInvert(a0, a1, (Math::HintInvertibleEnum)0);
}

#ifdef NON_MATCHING
// 0x8028B420, size 0x34C, line 626. Compiles, but does not match the original code.
void Math::SafeNormalizeInternal(Math::Matrix33 &o, const Math::Matrix33 &a1, const Math::Matrix33 &a2, float a3) {
    Math::Vector r0;
    r0.data.x = a1.v[0].data.x;
    r0.data.y = a1.v[1].data.x;
    r0.data.z = a1.v[2].data.x;
    Math::Vector r1;
    r1.data.x = a1.v[0].data.y;
    r1.data.y = a1.v[1].data.y;
    r1.data.z = a1.v[2].data.y;
    Math::Vector r2;
    r2.data.x = a1.v[0].data.z;
    r2.data.y = a1.v[1].data.z;
    r2.data.z = a1.v[2].data.z;
    float lenSqr1 = a1.v[2].data.y * a1.v[2].data.y + (a1.v[0].data.y * a1.v[0].data.y + a1.v[1].data.y * a1.v[1].data.y);
    float lenSqr2 = a1.v[2].data.z * a1.v[2].data.z + (a1.v[0].data.z * a1.v[0].data.z + a1.v[1].data.z * a1.v[1].data.z);
    if (a1.v[2].data.x * a1.v[2].data.x + (a1.v[0].data.x * a1.v[0].data.x + a1.v[1].data.x * a1.v[1].data.x) > a3 && lenSqr1 > a3 && lenSqr2 > a3) {
        float t1 = xrsqrt(a1.v[2].data.x * a1.v[2].data.x + (a1.v[0].data.x * a1.v[0].data.x + a1.v[1].data.x * a1.v[1].data.x));
        r0.data.x *= t1;
        r0.data.y *= t1;
        r0.data.z *= t1;
        r0.data.w *= t1;
        float t2 = xrsqrt(lenSqr1);
        r1.data.x *= t2;
        r1.data.y *= t2;
        r1.data.z *= t2;
        r1.data.w *= t2;
        float t3 = xrsqrt(lenSqr2);
        r2.data.x *= t3;
        r2.data.y *= t3;
        r2.data.z *= t3;
        r2.data.w *= t3;
    } else {
        o = a2;
    }
    float t4 = r0.data.y;
    float t5 = r0.data.z;
    o.v[0].data.x = r0.data.x;
    o.v[1].data.x = t4;
    o.v[2].data.x = t5;
    float t6 = r1.data.x;
    float t7 = r1.data.y;
    float t8 = r1.data.z;
    o.v[0].data.y = t6;
    o.v[1].data.y = t7;
    o.v[2].data.y = t8;
    float t9 = r2.data.x;
    float t10 = r2.data.y;
    float t11 = r2.data.z;
    o.v[0].data.z = t9;
    o.v[1].data.z = t10;
    o.v[2].data.z = t11;
}
#endif

#ifdef NON_MATCHING
// 0x8028B76C, size 0x5C, line 656. Compiles, but does not match the original code.
void Math::SafeNormalize(Math::Matrix43 &a0, const Math::Matrix43 &a1, const Math::Matrix33 &a2, float a3) {
    Math::SafeNormalizeInternal(a0, a1, a2, a3);
    float n3 = a1.v[2].data.w;
    float n2 = a1.v[1].data.w;
    float n1 = a1.v[0].data.w;
    a0.v[0].data.w = n1;
    a0.v[1].data.w = n2;
    a0.v[2].data.w = n3;
}
#endif

// 0x8028B7C8, size 0x70, line 741
void Math::MulStream(Math::Vector *a0, const Math::Matrix33 &b, int amount) {
    int i = 0;
    for (; i < amount; i++) {
        PSMTXMultVecSR((void *)&b, &a0[i], &a0[i]);
    }
}

// 0x8028B838, size 0x70, line 747
void Math::MulStream(Math::Vector *a0, const Math::Matrix43 &b, int amount) {
    int i = 0;
    for (; i < amount; i++) {
        PSMTXMultVec((void *)&b, &a0[i], &a0[i]);
    }
}

// 0x8028B8A8, size 0x74, line 838
void Math::MulStream(const Math::Matrix43 *a0, Math::Matrix43 *a1, int amount) {
    int i = 0;
    for (; i < amount; i++) {
        PSMTXConcat(&a1[i], (void *)&a0[i], &a1[i]);
    }
}
