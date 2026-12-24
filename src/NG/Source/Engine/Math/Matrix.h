#ifdef UNIT_RTWAD00
// 0x8000BF50, size 0x4, line 1415
// Math::Matrix43::Matrix43(): defined inline in a header, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_RTWAD02
// 0x800E8060, size 0x10, line 1562
// Math::Matrix43::SetPos(float, float, float): defined inline in a header, emitted at the end of WAD02.cpp

#ifdef NON_MATCHING
// 0x800E7F40, size 0x114, line 1597. Compiles, but does not match the original code.
void Math::Matrix43::MakeScale(float a0, float a1, float a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    float t1 = Math::vec4OneX.data.y * a0;
    float t2 = Math::vec4OneX.data.z * a0;
    float t3 = Math::vec4OneX.data.w * a0;
    *(int *)this = Math::vec4OneX.data.x * a0;
    *(int *)((char *)this + 0x4) = t1;
    *(int *)((char *)this + 0x8) = t2;
    *(int *)((char *)this + 0xc) = t3;
    float t4 = Math::vec4OneY.data.y * a1;
    float t5 = Math::vec4OneY.data.z * a1;
    float t6 = Math::vec4OneY.data.w * a1;
    *(int *)((char *)this + 0x10) = Math::vec4OneY.data.x * a1;
    *(int *)((char *)this + 0x14) = t4;
    *(int *)((char *)this + 0x18) = t5;
    *(int *)((char *)this + 0x1c) = t6;
    float t7 = Math::vec4OneZ.data.y * a2;
    float t8 = Math::vec4OneZ.data.z * a2;
    float t9 = Math::vec4OneZ.data.w * a2;
    *(int *)((char *)this + 0x20) = Math::vec4OneZ.data.x * a2;
    *(int *)((char *)this + 0x24) = t7;
    *(int *)((char *)this + 0x28) = t8;
    *(int *)((char *)this + 0x2c) = t9;
}
#endif

#endif

#ifdef UNIT_RTWAD03
// 0x801A33A0, size 0x84, line 1433
// Math::Matrix43::Matrix43(const Math::Matrix43 &): defined inline in a header, emitted at the end of WAD03.cpp

// 0x8016D800, size 0x1C, line 1554
static inline void GetPos_inl1(float q0__h12, float q1__h12, float q2__h12, Math::Vector &ret__h12) {
    ret__h12.data.x = q0__h12;
    ret__h12.data.y = q1__h12;
    ret__h12.data.z = q2__h12;
}
static inline void GetPos_inl2(Math::Vector &ret__h12w, const Math::Matrix43 *self_h12w) {
    GetPos_inl1(self_h12w->v[0].data.w, self_h12w->v[1].data.w, self_h12w->v[2].data.w, ret__h12w);
}
Math::Vector Math::Matrix43::GetPos() const {
    Math::Vector ret_;
    GetPos_inl2(ret_, this);
    return ret_;
}

// 0x801A38C0, size 0x1C, line 1558
// Math::Matrix43::SetPos(const Math::Vector &): defined inline in a header, emitted at the end of WAD03.cpp

// 0x801C8350, size 0x58, line 1625
// Math::Matrix43::MakeEuler(const Math::Vector &): defined inline in a header, emitted at the end of WAD03.cpp

#endif

#ifdef UNIT_RTWAD04
// 0x801E88C0, size 0x44, line 1418
Math::Matrix43::Matrix43(float z2, float x3, float a2, float a3, float a4, float a5, float a6, float a7, float y3, float z3, float a10, float a11) {
    ((xVec3 *)this)->assign(z2, a3, a6);
    ((xVec3 *)&this->v[0].data.w)->assign(z3, x3, a4);
    ((xVec3 *)&this->v[1].data.z)->assign(a7, a10, a2);
    ((xVec3 *)&this->v[2].data.y)->assign(a5, y3, a11);
}

#ifdef NON_MATCHING
// 0x801EA750, size 0x64, line 1437. Compiles, but does not match the original code.
Math::Matrix43::Matrix43(const Math::Matrix43POD &a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    float t3;
    float t2;
    float t1;
    float t8;
    float t4;
    float t9;
    float t5;
    float t10;
    float t6;
    float t11;
    float t7;
    t1 = a0.v[0].data[3];
    t2 = a0.v[0].data[2];
    t3 = a0.v[0].data[1];
    t4 = a0.v[1].data[3];
    t5 = a0.v[1].data[2];
    t6 = a0.v[1].data[1];
    t7 = a0.v[1].data[0];
    t8 = a0.v[2].data[3];
    t9 = a0.v[2].data[2];
    t10 = a0.v[2].data[1];
    t11 = a0.v[2].data[0];
    this->v[0].data.x = a0.v[0].data[0];
    this->v[0].data.y = t3;
    this->v[0].data.z = t2;
    this->v[0].data.w = t1;
    this->v[1].data.x = t7;
    this->v[1].data.y = t6;
    this->v[1].data.z = t5;
    this->v[1].data.w = t4;
    this->v[2].data.x = t11;
    this->v[2].data.y = t10;
    this->v[2].data.z = t9;
    this->v[2].data.w = t8;
}
#endif

#endif

#ifdef UNIT_NGWAD00
#ifdef NON_MATCHING
// 0x8024BAA4, size 0x120, line 1610. Compiles, but does not match the original code.
void Math::Matrix43::MakeScale(const Math::Vector &a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    float t1 = a0.data.x;
    float t2 = Math::vec4OneX.data.y * t1;
    float t3 = Math::vec4OneX.data.z * t1;
    float t4 = Math::vec4OneX.data.w * t1;
    *(float *)this = Math::vec4OneX.data.x * t1;
    float t5 = a0.data.y;
    *(float *)((char *)this + 0x4) = t2;
    float t6 = a0.data.z;
    *(float *)((char *)this + 0x8) = t3;
    *(float *)((char *)this + 0xc) = t4;
    float t7 = Math::vec4OneY.data.y * t5;
    float t8 = Math::vec4OneY.data.z * t5;
    float t9 = Math::vec4OneY.data.w * t5;
    *(float *)((char *)this + 0x10) = Math::vec4OneY.data.x * t5;
    *(float *)((char *)this + 0x14) = t7;
    *(float *)((char *)this + 0x18) = t8;
    *(float *)((char *)this + 0x1c) = t9;
    float t10 = Math::vec4OneZ.data.y * t6;
    float t11 = Math::vec4OneZ.data.z * t6;
    float t12 = Math::vec4OneZ.data.w * t6;
    *(float *)((char *)this + 0x20) = Math::vec4OneZ.data.x * t6;
    *(float *)((char *)this + 0x24) = t10;
    *(float *)((char *)this + 0x28) = t11;
    *(float *)((char *)this + 0x2c) = t12;
}
#endif

#ifdef NON_MATCHING
// 0x8024BBC4, size 0xFC, line 2166. Compiles, but does not match the original code.
void Math::Mul(Math::Matrix43 &a0, const Math::Matrix43 &a1, Math::MatrixOpQuaternionEnum a2, const Math::Quaternion &a3) {
    Math::Matrix43 bm;
    bm.v[0].data.w = Math::vec4Zero.data.x;
    bm.v[1].data.w = Math::vec4Zero.data.y;
    bm.v[2].data.w = Math::vec4Zero.data.z;
    bm.v[2].data.z = 1.0f - 2.0f * a3.v.data.x * a3.v.data.x - 2.0f * a3.v.data.y * a3.v.data.y;
    bm.v[0].data.x = 1.0f - 2.0f * a3.v.data.y * a3.v.data.y - 2.0f * a3.v.data.z * a3.v.data.z;
    bm.v[1].data.y = 1.0f - 2.0f * a3.v.data.z * a3.v.data.z - 2.0f * a3.v.data.x * a3.v.data.x;
    bm.v[2].data.y = 2.0f * a3.v.data.z * a3.v.data.y + 2.0f * a3.v.data.x * a3.v.data.w;
    bm.v[1].data.z = 2.0f * a3.v.data.z * a3.v.data.y - 2.0f * a3.v.data.x * a3.v.data.w;
    bm.v[0].data.z = 2.0f * a3.v.data.z * a3.v.data.x + 2.0f * a3.v.data.y * a3.v.data.w;
    bm.v[2].data.x = 2.0f * a3.v.data.z * a3.v.data.x - 2.0f * a3.v.data.y * a3.v.data.w;
    bm.v[1].data.x = 2.0f * a3.v.data.y * a3.v.data.x + 2.0f * a3.v.data.z * a3.v.data.w;
    bm.v[0].data.y = 2.0f * a3.v.data.y * a3.v.data.x - 2.0f * a3.v.data.z * a3.v.data.w;
    PSMTXConcat(&bm, (void *)&a1, &a0);
}
#endif

#endif

#ifdef UNIT_NGWAD01
// 0x8025BB9C, size 0x4, line 155
Math::Matrix33 *Math::Matrix33::As33() {
    return this;
}

// 0x8026CE0C, size 0x2C, line 984
Math::Matrix33::Matrix33(float z2, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8) {
    ((xVec3 *)this)->assign(z2, a3, a6);
    ((xVec3 *)&this->v[1])->assign(a1, a4, a7);
    ((xVec3 *)&this->v[2])->assign(a2, a5, a8);
}

// 0x80267540, size 0x24, line 1077
// Math::Matrix33::SetCol0(const Math::Vector &): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80267564, size 0x24, line 1078
// Math::Matrix33::SetCol1(const Math::Vector &): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80267588, size 0x24, line 1079
// Math::Matrix33::SetCol2(const Math::Vector &): defined inline in a header, emitted at the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x8025526C, size 0x1FC, line 1238. Compiles, but does not match the original code.
float Math::Matrix33::GetMaxScale() const {
    float lenSqr2;
    Math::Vector c2;
    Math::Vector c1;
    Math::Vector c0;
    *(int *)((char *)&c1 + 0x4) = *(int *)((char *)this + 0x14);
    *((int *)&c1) = *(int *)((char *)this + 0x10);
    *((int *)&c0) = *(int *)this;
    *(int *)((char *)&c0 + 0x8) = *(int *)((char *)this + 0x8);
    *(int *)((char *)&c0 + 0x4) = *(int *)((char *)this + 0x4);
    *(int *)((char *)&c0 + 0xc) = *(int *)((char *)this + 0xc);
    *(int *)((char *)&c1 + 0xc) = *(int *)((char *)this + 0x1c);
    *(int *)((char *)&c1 + 0x8) = *(int *)((char *)this + 0x18);
    *((int *)&c2) = *(int *)((char *)this + 0x20);
    *(int *)((char *)&c2 + 0x4) = *(int *)((char *)this + 0x24);
    *(int *)((char *)&c2 + 0x8) = *(int *)((char *)this + 0x28);
    *(int *)((char *)&c2 + 0xc) = *(int *)((char *)this + 0x2c);
    Math::Vector lenSqr;
    lenSqr2 = c0.data.z * c0.data.z + c1.data.z * c1.data.z + c2.data.z * c2.data.z;
    lenSqr.data.x = c0.data.x * c0.data.x + c1.data.x * c1.data.x + c2.data.x * c2.data.x;
    lenSqr.data.y = c0.data.y * c0.data.y + c1.data.y * c1.data.y + c2.data.y * c2.data.y;
    lenSqr.data.z = lenSqr2;
    lenSqr.data.w = c0.data.w * c0.data.w + c1.data.w * c1.data.w + c2.data.w * c2.data.w;
    float v1;
    if (c0.data.x * c0.data.x + c1.data.x * c1.data.x + c2.data.x * c2.data.x > c0.data.y * c0.data.y + c1.data.y * c1.data.y + c2.data.y * c2.data.y) {
        v1 = c0.data.x * c0.data.x + c1.data.x * c1.data.x + c2.data.x * c2.data.x;
    } else {
        v1 = c0.data.y * c0.data.y + c1.data.y * c1.data.y + c2.data.y * c2.data.y;
    }
    float v2;
    if (v1 > lenSqr2) {
        v2 = v1;
    } else {
        v2 = lenSqr2;
    }
    return v2 * xrsqrt(v2);
}
#endif

// 0x8025BCF4, size 0x1C, line 1509
// Math::Matrix43::SetRow3(const Math::Vector &): defined inline in a header, emitted at the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x8025B8AC, size 0x2F0, line 1770. Compiles, but does not match the original code.
void Math::Invert(Math::Matrix43 &o, const Math::Matrix43 &a, Math::HintOrthogonalEnum a2) {
    Math::Vector rscale;
    rscale = a.GetRecipScaleSqr();
    Math::Vector ipos;
    ((xVec3 *)&ipos)->assign(a.v[0].data.w, a.v[1].data.w, a.v[2].data.w);
    o = a;
    o.v[1].data.x = a.v[0].data.y;
    o.v[0].data.y = a.v[1].data.x;
    o.v[2].data.x = a.v[0].data.z;
    o.v[0].data.z = a.v[2].data.x;
    o.v[2].data.y = a.v[1].data.z;
    o.v[1].data.z = a.v[2].data.y;
    float t1 = o.v[0].data.x;
    float t2 = o.v[1].data.y;
    float t3 = *(int *)((char *)&Math::_matZero + 0x24);
    float t4 = *(int *)((char *)&Math::_matZero + 0x10);
    float t5 = rscale.data.x;
    float t6 = *(int *)((char *)&Math::_matZero + 0x20);
    float t7 = *(int *)((char *)&Math::_matZero + 0x8);
    float t8 = *(int *)((char *)&Math::_matZero + 0x18);
    float t9 = rscale.data.z;
    float t10 = o.v[2].data.y * t7 + (o.v[0].data.y * t5 + t2 * *(int *)((char *)&Math::_matZero + 0x4));
    float t11 = o.v[2].data.x * t9 + (t1 * t6 + o.v[1].data.x * t3);
    float t12 = o.v[2].data.x * t8 + (t1 * t4 + o.v[1].data.x * rscale.data.y);
    float t13 = o.v[2].data.y * t8 + (o.v[0].data.y * t4 + t2 * rscale.data.y);
    float t14 = o.v[1].data.z * *(int *)((char *)&Math::_matZero + 0x4);
    float t15 = o.v[1].data.z * rscale.data.y;
    o.v[0].data.x = o.v[2].data.x * t7 + (t1 * t5 + o.v[1].data.x * *(int *)((char *)&Math::_matZero + 0x4));
    float t16 = o.v[0].data.y * t6 + t2 * t3;
    o.v[0].data.y = t10;
    o.v[1].data.x = t12;
    o.v[1].data.y = t13;
    o.v[2].data.x = t11;
    o.v[2].data.y = o.v[2].data.y * t9 + t16;
    float t17 = o.v[2].data.z * t8 + (o.v[0].data.z * t4 + t15);
    float t18 = o.v[2].data.z * t9 + (o.v[0].data.z * t6 + o.v[1].data.z * t3);
    o.v[0].data.z = o.v[2].data.z * t7 + (o.v[0].data.z * t5 + t14);
    o.v[1].data.z = t17;
    o.v[2].data.z = t18;
    PSMTXMultVecSR(&o, &ipos, &ipos);
    o.SetPos((float)-ipos.data.x, (float)-ipos.data.y, (float)-ipos.data.z);
}
#endif

#ifdef NON_MATCHING
// 0x80269F4C, size 0x358, line 1787. Compiles, but does not match the original code.
void Math::Invert(Math::Matrix43 &o, const Math::Matrix43 &a, Math::HintOrthonormalEnum a2) {
    if (!a.CheckHint((Math::HintOrthonormalEnum)0)) {
        Math::Vector ipos;
        ipos.data.x = a.v[0].data.w;
        ipos.data.y = a.v[1].data.w;
        ipos.data.z = a.v[2].data.w;
        o = Math::_matIdentity;
        o.v[0].data.w = (float)-a.v[0].data.w;
        o.v[1].data.w = (float)-a.v[1].data.w;
        o.v[2].data.w = (float)-a.v[2].data.w;
        return;
    }
    Math::Vector pos;
    *((float *)&pos) = a.v[0].data.x * a.v[0].data.w + a.v[1].data.x * a.v[1].data.w + a.v[2].data.x * a.v[2].data.w;
    *(float *)((char *)&pos + 0x4) = a.v[0].data.y * a.v[0].data.w + a.v[1].data.y * a.v[1].data.w + a.v[2].data.y * a.v[2].data.w;
    *(float *)((char *)&pos + 0x8) = a.v[0].data.z * a.v[0].data.w + a.v[1].data.z * a.v[1].data.w + a.v[2].data.z * a.v[2].data.w;
    *(float *)((char *)&pos + 0xc) = a.v[0].data.w * a.v[0].data.w + a.v[1].data.w * a.v[1].data.w + a.v[2].data.w * a.v[2].data.w;
    o = a;
    o.v[1].data.x = a.v[0].data.y;
    o.v[0].data.y = a.v[1].data.x;
    o.v[2].data.x = a.v[0].data.z;
    o.v[0].data.z = a.v[2].data.x;
    o.v[2].data.y = a.v[1].data.z;
    o.v[1].data.z = a.v[2].data.y;
    float t1 = pos.data.x;
    float t2 = -pos.data.y;
    float t3 = pos.data.z;
    o.v[0].data.w = (float)-t1;
    o.v[1].data.w = (float)t2;
    o.v[2].data.w = (float)-t3;
}
#endif

#ifdef NON_MATCHING
// 0x80271200, size 0x1A8, line 2026. Compiles, but does not match the original code.
void Math::Mul(Math::Matrix33 &a0, Math::MatrixOpScaleEnum a1, const Math::Matrix33 &a2, const Math::Vector &a3) {
    Math::Matrix33 am;
    am.v[1] = Math::_matZero.v[1];
    am.v[0] = Math::_matZero.v[0];
    am.v[2] = Math::_matZero.v[2];
    am.v[0].data.x = a3.data.x;
    am.v[1].data.y = a3.data.y;
    am.v[2].data.z = a3.data.z;
    float t1 = am.v[0].data.y * a2.v[0].data.x + a3.data.y * a2.v[0].data.y;
    float t2 = am.v[0].data.z * a2.v[0].data.x + am.v[1].data.z * a2.v[0].data.y;
    float t3 = a3.data.x * a2.v[2].data.x + am.v[1].data.x * a2.v[2].data.y;
    float t4 = am.v[0].data.y * a2.v[1].data.x + a3.data.y * a2.v[1].data.y;
    float t5 = am.v[2].data.x;
    float t6 = am.v[0].data.y * a2.v[2].data.x + a3.data.y * a2.v[2].data.y;
    float t7 = am.v[0].data.z * a2.v[1].data.x + am.v[1].data.z * a2.v[1].data.y;
    float t8 = am.v[2].data.y;
    float t9 = am.v[0].data.z * a2.v[2].data.x + am.v[1].data.z * a2.v[2].data.y;
    float t10 = t5 * a2.v[1].data.z + (a3.data.x * a2.v[1].data.x + am.v[1].data.x * a2.v[1].data.y);
    a0.v[0].data.x = t5 * a2.v[0].data.z + (a3.data.x * a2.v[0].data.x + am.v[1].data.x * a2.v[0].data.y);
    a0.v[1].data.x = t10;
    a0.v[0].data.y = t8 * a2.v[0].data.z + t1;
    a0.v[1].data.y = t8 * a2.v[1].data.z + t4;
    a0.v[0].data.z = a3.data.z * a2.v[0].data.z + t2;
    a0.v[1].data.z = a3.data.z * a2.v[1].data.z + t7;
    a0.v[2].data.x = t5 * a2.v[2].data.z + t3;
    a0.v[2].data.y = t8 * a2.v[2].data.z + t6;
    a0.v[2].data.z = a3.data.z * a2.v[2].data.z + t9;
}
#endif

// 0x8026CC08, size 0xB8, line 2160
void Math::Mul(Math::Matrix43 &a0, const Math::Matrix43 &a1, Math::MatrixOpTranslateEnum a2, const Math::Vector &a3) {
    Math::Matrix43 bm = Math::_matIdentity;
    bm.v[0].data.w = a3.data.x;
    float t1 = a3.data.y;
    float t2 = a3.data.z;
    bm.v[1].data.w = t1;
    bm.v[2].data.w = (double)t2;
    PSMTXConcat(&bm, (void *)&a1, &a0);
}

#ifdef NON_MATCHING
// 0x8027103C, size 0x164, line 2293. Compiles, but does not match the original code.
void Math::Mul(Math::Matrix43 &o, Math::MatrixOpScaleEnum a1, const Math::Matrix43 &a2, const Math::Vector &a3) {
    Math::Matrix43 am;
    *((float *)&am) = Math::vec4OneX.data.x * a3.data.x;
    *(float *)((char *)&am + 0x4) = Math::vec4OneX.data.y * a3.data.x;
    *(float *)((char *)&am + 0x8) = Math::vec4OneX.data.z * a3.data.x;
    *(float *)((char *)&am + 0xc) = Math::vec4OneX.data.w * a3.data.x;
    *(float *)((char *)&am + 0x10) = Math::vec4OneY.data.x * a3.data.y;
    *(float *)((char *)&am + 0x14) = Math::vec4OneY.data.y * a3.data.y;
    *(float *)((char *)&am + 0x18) = Math::vec4OneY.data.z * a3.data.y;
    *(float *)((char *)&am + 0x1c) = Math::vec4OneY.data.w * a3.data.y;
    *(float *)((char *)&am + 0x20) = Math::vec4OneZ.data.x * a3.data.z;
    *(float *)((char *)&am + 0x24) = Math::vec4OneZ.data.y * a3.data.z;
    *(float *)((char *)&am + 0x28) = Math::vec4OneZ.data.z * a3.data.z;
    *(float *)((char *)&am + 0x2c) = Math::vec4OneZ.data.w * a3.data.z;
    PSMTXConcat((void *)&a2, &am, &o);
}
#endif

#endif
