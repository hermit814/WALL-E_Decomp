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
// TODO: Math::Matrix43::Matrix43(const Math::Matrix43 &)

// 0x8016D800, size 0x1C, line 1554
// TODO: Math::Vector Math::Matrix43::GetPos() const

#ifdef NON_MATCHING
// 0x801A38C0, size 0x1C, line 1558. Compiles, but does not match the original code.
void Math::Matrix43::SetPos(const Math::Vector &a0) {
    float t1 = a0.data.y;
    float t2 = a0.data.z;
    this->v[0].data.w = a0.data.x;
    this->v[1].data.w = t1;
    this->v[2].data.w = t2;
}
#endif

#ifdef NON_MATCHING
// 0x801C8350, size 0x58, line 1625. Compiles, but does not match the original code.
void Math::Matrix43::MakeEuler(const Math::Vector &a0) {
    this->MakeEulerInternal(a0.data.x, a0.data.y, a0.data.z);
    this->v[0].data.w = Math::vec4Zero.data.x;
    this->v[1].data.w = Math::vec4Zero.data.y;
    this->v[2].data.w = Math::vec4Zero.data.z;
}
#endif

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

// 0x8026CE0C, size 0x2C, line 984
// TODO: Math::Matrix33::Matrix33(float, float, float, float, float, float, float, float, float)

// 0x80267540, size 0x24, line 1077
// TODO: void Math::Matrix33::SetCol0(const Math::Vector &)

// 0x80267564, size 0x24, line 1078
// TODO: void Math::Matrix33::SetCol1(const Math::Vector &)

// 0x80267588, size 0x24, line 1079
// TODO: void Math::Matrix33::SetCol2(const Math::Vector &)

// 0x8025526C, size 0x1FC, line 1238
// TODO: float Math::Matrix33::GetMaxScale() const
//   locals: float lenSqr0; float lenSqr1; float lenSqr2; float lenMax; Math::Vector c0; Math::Vector c1; Math::Vector c2; 
//           Math::Vector lenSqr

#ifdef NON_MATCHING
// 0x8025BCF4, size 0x1C, line 1509. Compiles, but does not match the original code.
void Math::Matrix43::SetRow3(const Math::Vector &a0) {
    float t1 = a0.data.y;
    float t2 = a0.data.z;
    this->v[0].data.w = a0.data.x;
    this->v[1].data.w = t1;
    this->v[2].data.w = t2;
}
#endif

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
