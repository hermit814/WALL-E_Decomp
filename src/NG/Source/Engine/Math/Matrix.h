#ifdef UNIT_RTWAD00
// 0x8000BF50, size 0x4, line 1415
// TODO: Math::Matrix43::Matrix43()

#endif

#ifdef UNIT_RTWAD02
// 0x800E8060, size 0x10, line 1562
void Math::Matrix43::SetPos(float a0, float a1, float a2) {
    this->v[0].data.w = a0;
    this->v[1].data.w = a1;
    this->v[2].data.w = a2;
}

// 0x800E7F40, size 0x114, line 1597
// TODO: void Math::Matrix43::MakeScale(float, float, float)

#endif

#ifdef UNIT_RTWAD03
// 0x801A33A0, size 0x84, line 1433
// Math::Matrix43::Matrix43(const Math::Matrix43 &): defined inline in the class, see the end of WAD03.cpp

#ifdef NON_MATCHING
// 0x8016D800, size 0x1C, line 1554. Compiles, but does not match the original code.
Math::Vector Math::Matrix43::GetPos() const {
    Math::Vector ret_;
    float t1 = this->v[2].data.w;
    float t2 = this->v[1].data.w;
    ret_.data.x = this->v[0].data.w;
    ret_.data.y = t2;
    ret_.data.z = t1;
    return ret_;
}
#endif

// 0x801A38C0, size 0x1C, line 1558
void Math::Matrix43::SetPos(const Math::Vector &a0) {
    float n1 = a0.data.x;
    float n2 = a0.data.y;
    float n3 = a0.data.z;
    this->v[0].data.w = n1;
    this->v[1].data.w = n2;
    this->v[2].data.w = n3;
}

// 0x801C8350, size 0x58, line 1625
// TODO: void Math::Matrix43::MakeEuler(const Math::Vector &)

#endif

#ifdef UNIT_RTWAD04
// 0x801E88C0, size 0x44, line 1418
// TODO: Math::Matrix43::Matrix43(float, float, float, float, float, float, float, float, float, float, float, float)

// 0x801EA750, size 0x64, line 1437
// TODO: Math::Matrix43::Matrix43(const Math::Matrix43POD &)

#endif

#ifdef UNIT_NGWAD00
// 0x8024BAA4, size 0x120, line 1610
// TODO: void Math::Matrix43::MakeScale(const Math::Vector &)

// 0x8024BBC4, size 0xFC, line 2166
// TODO: void Math::Mul(Math::Matrix43 &, const Math::Matrix43 &, Math::MatrixOpQuaternionEnum, const Math::Quaternion &)
//   locals: Math::Matrix43 bm

#endif

#ifdef UNIT_NGWAD01
// 0x8025BB9C, size 0x4, line 155
Math::Matrix33 *Math::Matrix33::As33() {
    return this;
}

#ifdef NON_MATCHING
// 0x8026CE0C, size 0x2C, line 984. Compiles, but does not match the original code.
Math::Matrix33::Matrix33(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8) {
    this->v[0].data.x = a0;
    this->v[0].data.y = a3;
    this->v[0].data.z = a6;
    this->v[1].data.x = a1;
    this->v[1].data.y = a4;
    this->v[1].data.z = a7;
    this->v[2].data.x = a2;
    this->v[2].data.y = a5;
    this->v[2].data.z = a8;
}
#endif

// 0x80267540, size 0x24, line 1077
void Math::Matrix33::SetCol0(const Math::Vector &a0) {
    *(int *)this = *(int *)&a0;
    *(int *)((char *)this + 0x4) = *(int *)((char *)&a0 + 0x4);
    *(int *)((char *)this + 0x8) = *(int *)((char *)&a0 + 0x8);
    *(int *)((char *)this + 0xc) = *(int *)((char *)&a0 + 0xc);
}

// 0x80267564, size 0x24, line 1078
void Math::Matrix33::SetCol1(const Math::Vector &a0) {
    *(int *)((char *)this + 0x10) = *(int *)&a0;
    *(int *)((char *)this + 0x14) = *(int *)((char *)&a0 + 0x4);
    *(int *)((char *)this + 0x18) = *(int *)((char *)&a0 + 0x8);
    *(int *)((char *)this + 0x1c) = *(int *)((char *)&a0 + 0xc);
}

// 0x80267588, size 0x24, line 1079
void Math::Matrix33::SetCol2(const Math::Vector &a0) {
    *(int *)((char *)this + 0x20) = *(int *)&a0;
    *(int *)((char *)this + 0x24) = *(int *)((char *)&a0 + 0x4);
    *(int *)((char *)this + 0x28) = *(int *)((char *)&a0 + 0x8);
    *(int *)((char *)this + 0x2c) = *(int *)((char *)&a0 + 0xc);
}

#ifdef NON_MATCHING
// 0x8025526C, size 0x1FC, line 1238. Compiles, but does not match the original code.
float Math::Matrix33::GetMaxScale() const {
    Math::Vector lenSqr;
    Math::Vector c2;
    Math::Vector c1;
    Math::Vector c0;
    *(int *)((char *)&c1 + 0x4) = *(int *)((char *)this + 0x14);
    int t1 = *(int *)this;
    *((int *)&c1) = *(int *)((char *)this + 0x10);
    float t5 = c1.data.y;
    *((int *)&c0) = t1;
    float t6 = t5 * t5;
    int t7 = *(int *)((char *)this + 0x4);
    *(int *)((char *)&c0 + 0x8) = *(int *)((char *)this + 0x8);
    int t8 = *(int *)((char *)this + 0xc);
    float t9 = c0.data.x * c0.data.x;
    *(int *)((char *)&c0 + 0x4) = t7;
    int t10 = *(int *)((char *)this + 0x1c);
    float t11 = c1.data.x * c1.data.x;
    int t12 = *(int *)((char *)this + 0x20);
    float t13 = c0.data.y;
    float t14 = c0.data.z * c0.data.z;
    *(int *)((char *)&c0 + 0xc) = t8;
    float t15 = t13 * t13;
    int t16 = *(int *)((char *)this + 0x18);
    *(int *)((char *)&c1 + 0xc) = t10;
    float t17 = t9 + t11;
    int t18 = *(int *)((char *)this + 0x24);
    float t19 = c0.data.w;
    int t20 = *(int *)((char *)this + 0x28);
    float t21 = t15 + t6;
    *(int *)((char *)&c1 + 0x8) = t16;
    float t22 = t19 * t19;
    float t23 = c1.data.w;
    *((int *)&c2) = t12;
    float t24 = c1.data.z;
    float t25 = t23 * t23;
    *(int *)((char *)&c2 + 0x4) = t18;
    float t26 = t24 * t24;
    int t27 = *(int *)((char *)this + 0x2c);
    float t28 = c2.data.x * c2.data.x;
    *(int *)((char *)&c2 + 0x8) = t20;
    float t29 = t14 + t26;
    float t30 = c2.data.y * c2.data.y;
    float t31 = c2.data.z * c2.data.z;
    *(int *)((char *)&c2 + 0xc) = t27;
    float t32 = t17 + t28;
    float t33 = t21 + t30;
    float t35 = t29 + t31;
    float t36 = t22 + t25 + c2.data.w * c2.data.w;
    lenSqr.data.x = t32;
    lenSqr.data.y = t33;
    lenSqr.data.z = t35;
    lenSqr.data.w = t36;
    float v1;
    if (t32 > t33) {
        v1 = t32;
    } else {
        v1 = t33;
    }
    float v2;
    if (v1 > t35) {
        v2 = v1;
    } else {
        v2 = t35;
    }
    return v2 * xrsqrt(v2);
}
#endif

// 0x8025BCF4, size 0x1C, line 1509
void Math::Matrix43::SetRow3(const Math::Vector &a0) {
    float n1 = a0.data.x;
    float n2 = a0.data.y;
    float n3 = a0.data.z;
    this->v[0].data.w = n1;
    this->v[1].data.w = n2;
    this->v[2].data.w = n3;
}

// 0x8025B8AC, size 0x2F0, line 1770
// TODO: void Math::Invert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintOrthogonalEnum)
//   locals: Math::Vector rscale; Math::Vector ipos

// 0x80269F4C, size 0x358, line 1787
// TODO: void Math::Invert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintOrthonormalEnum)
//   locals: Math::Vector ipos; Math::Vector pos

// 0x80271200, size 0x1A8, line 2026
// TODO: void Math::Mul(Math::Matrix33 &, Math::MatrixOpScaleEnum, const Math::Matrix33 &, const Math::Vector &)
//   locals: Math::Matrix33 am

// 0x8026CC08, size 0xB8, line 2160
// TODO: void Math::Mul(Math::Matrix43 &, const Math::Matrix43 &, Math::MatrixOpTranslateEnum, const Math::Vector &)
//   locals: Math::Matrix43 bm

// 0x8027103C, size 0x164, line 2293
// TODO: void Math::Mul(Math::Matrix43 &, Math::MatrixOpScaleEnum, const Math::Matrix43 &, const Math::Vector &)
//   locals: Math::Matrix43 am

#endif
