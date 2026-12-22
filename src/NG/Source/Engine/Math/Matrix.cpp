// 0x80289DBC, size 0x27C, line 50
// TODO: void @unnamed@WAD02_cpp@::RefInvert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintInvertibleEnum)
//   locals: float det; float scale; float a00; float a01; float a02; float a10; float a11; float a12; float a20; float a21
//           ; float a22; float a30; float a31; float a32; float o00; float o01; float o02; float o10; float o11; float o12
//           ; float o20; float o21; float o22; float o30; float o31; float o32

// 0x8028A038, size 0x354, line 106
// TODO: Math::Vector Math::Matrix33::GetScale() const
//   locals: Math::Vector c0; Math::Vector c1; Math::Vector c2; Math::Vector lenSqr

// 0x8028A38C, size 0x2F8, line 117
// TODO: Math::Vector Math::Matrix33::GetRecipScale() const
//   locals: Math::Vector c0; Math::Vector c1; Math::Vector c2; Math::Vector lenSqr

// 0x8028A684, size 0x1F0, line 128
// TODO: Math::Vector Math::Matrix33::GetRecipScaleSqr() const
//   locals: Math::Vector c0; Math::Vector c1; Math::Vector c2; Math::Vector lenSqr

#ifdef NON_MATCHING
// 0x8028A874, size 0xD4, line 141. Compiles, but does not match the original code.
void Math::Matrix33::GetEuler(float &yaw, float &pitch, float &roll) const {
    float t1 = this->v[1].data.z;
    float t2 = -((float)asin(t1));
    pitch = t2;
    float t3 = (float)t2;
    if (t3 < 1.5707964f && t3 > -1.5707964f) {
        float t4 = this->v[2].data.z;
        float t5 = this->v[0].data.z;
        float t6 = this->v[1].data.y;
        float t7 = this->v[1].data.x;
        yaw = (float)atan2(t5, t4);
        roll = (float)atan2(t7, t6);
    } else {
        float t8 = this->v[0].data.x;
        float t9 = -this->v[0].data.y;
        yaw = (float)atan2(t9, t8);
        roll = 0.0f;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8028A948, size 0x138, line 164. Compiles, but does not match the original code.
void Math::Matrix33::MakeEulerInternal(float yaw, float pitch, float roll) {
    double t1 = sin(yaw);
    float t2 = (float)t1;
    double t3 = cos(yaw);
    float t4 = (float)t3;
    double t5 = sin(pitch);
    float t6 = (float)t5;
    double t7 = cos(pitch);
    float t8 = (float)t7;
    double t9 = sin(roll);
    float t10 = (float)t9;
    double t11 = cos(roll);
    float t12 = (float)t11;
    float t13 = t8 * t2;
    this->v[2].data.z = t8 * t4;
    float t14 = t10 * t6;
    float t15 = t12 * t2;
    float t22 = t12 * t4;
    this->v[0].data.z = t13;
    float t23 = t4 * t14 - t15;
    float t24 = t2 * t14 + t22;
    this->v[1].data.z = -t6;
    float t25 = t12 * t6;
    this->v[2].data.x = t23;
    float t26 = t10 * t2;
    float t27 = t10 * t8;
    this->v[0].data.x = t24;
    float t28 = t10 * t4;
    float t29 = t12 * t8;
    float t30 = t4 * t25 + t26;
    this->v[1].data.x = t27;
    float t31 = t2 * t25 - t28;
    this->v[1].data.y = t29;
    this->v[2].data.y = t30;
    this->v[0].data.y = t31;
}
#endif

// 0x8028AA80, size 0x2F8, line 302
// TODO: void Math::Matrix33::MakeLookInternal(int, const Math::Vector &, int, const Math::Vector &)
//   locals: Math::Vector a2; float a2mag2; float a2mag; Math::Vector a1; float z; float y; float x

// 0x8028AD78, size 0x4C4, line 393
// TODO: bool Math::Matrix33::CheckHint(Math::HintOrthonormalEnum) const

// 0x8028B23C, size 0x1DC, line 528
// TODO: void Math::MulInvert(Math::Vector &, const Math::Vector &, const Math::Matrix43 &, Math::HintOrthonormalEnum)

// 0x8028B418, size 0x8, line 540
// TODO: void Math::Invert(Math::Matrix43 &, const Math::Matrix43 &, Math::HintInvertibleEnum)

// 0x8028B420, size 0x34C, line 626
// TODO: void Math::SafeNormalizeInternal(Math::Matrix33 &, const Math::Matrix33 &, const Math::Matrix33 &, float)
//   locals: Math::Vector r0; Math::Vector r1; Math::Vector r2; float lenSqr0; float lenSqr1; float lenSqr2

// 0x8028B76C, size 0x5C, line 656
// TODO: void Math::SafeNormalize(Math::Matrix43 &, const Math::Matrix43 &, const Math::Matrix33 &, float)

// 0x8028B7C8, size 0x70, line 741
// TODO: void Math::MulStream(Math::Vector *, const Math::Matrix33 &, int)
//   locals: int i

// 0x8028B838, size 0x70, line 747
// TODO: void Math::MulStream(Math::Vector *, const Math::Matrix43 &, int)
//   locals: int i

// 0x8028B8A8, size 0x74, line 838
// TODO: void Math::MulStream(const Math::Matrix43 *, Math::Matrix43 *, int)
//   locals: int i
