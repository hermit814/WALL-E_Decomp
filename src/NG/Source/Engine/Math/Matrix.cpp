#ifdef NON_MATCHING
// 0x80289DBC, size 0x27C, line 50. Compiles, but does not match the original code.
namespace {
void RefInvert(Math::Matrix43 &a0, const Math::Matrix43 &a1, Math::HintInvertibleEnum a2) {
    float t1 = a1.v[2].data.x;
    float t2 = a1.v[1].data.x;
    float t3 = a1.v[2].data.y;
    float t5 = a1.v[1].data.y;
    float t6 = a1.v[0].data.z;
    float t7 = t2 * t3;
    float t8 = a1.v[1].data.z;
    float t9 = a1.v[0].data.y;
    float t11 = t1 * t5;
    float t15 = t1 * t9;
    float t17 = a1.v[0].data.x;
    float t19 = t1 * t8;
    float t20 = a1.v[2].data.z;
    float t21 = t17 * t3;
    float t22 = t17 * t8;
    float t23 = a1.v[0].data.w;
    float t39 = t2 * t9;
    float t40 = t5 * t20;
    float t41 = a1.v[1].data.w;
    float t44 = t17 * t5;
    float t45 = t23 * t40;
    float t46 = a1.v[2].data.w;
    float t47 = t23 * t7;
    float t48 = t1 * t6;
    float t49 = t23 * t19;
    float t50 = t23 * t11 - t47;
    float t51 = 1.0f / (t20 * t44 + (t8 * t15 + (t6 * (-t1 * t5) + t6 * t7) - t8 * t21 - t20 * t39));
    float t52 = t50 - t41 * t15;
    float t53 = t3 * t8;
    float t56 = t2 * t20;
    float t57 = t41 * t21 + t52;
    float t58 = t5 * t6;
    float t59 = t23 * t56 - t49;
    float t60 = t46 * t39 + t57;
    float t61 = t9 * t20;
    float t62 = t17 * t5 - t39;
    float t63 = t60 - t46 * t44;
    float t64 = t1 * t8 - t56;
    float t65 = t1 * t9 - t21;
    a0.v[0].data.x = t51 * (t5 * t20 - t53);
    float t66 = t2 * t3 - t11;
    float t67 = t3 * t6 - t61;
    float t68 = t51 * t66;
    a0.v[1].data.x = t51 * t64;
    float t69 = t9 * t8 - t58;
    float t70 = t17 * t20 - t48;
    a0.v[2].data.x = t68;
    float t71 = t51 * t69;
    float t72 = t2 * t6 - t22;
    a0.v[2].data.y = t51 * t65;
    float t73 = t51 * t67;
    a0.v[0].data.z = t71;
    float t74 = t51 * t63;
    float t75 = t3 * t6;
    float t76 = t17 * t20;
    a0.v[0].data.y = t73;
    float t77 = t23 * t53 - t45;
    float t78 = t41 * t48 + t59;
    a0.v[2].data.w = t74;
    float t79 = t77 - t41 * t75;
    float t80 = t78 - t41 * t76;
    a0.v[1].data.y = t51 * t70;
    float t81 = t2 * t6;
    float t82 = t41 * t61 + t79;
    float t83 = t80 - t46 * t81;
    float t84 = t51 * t62;
    a0.v[1].data.z = t51 * t72;
    float t85 = t9 * t8;
    float t86 = t46 * t58 + t82;
    a0.v[2].data.z = t84;
    float t87 = t86 - t46 * t85;
    float t88 = t51 * t87;
    a0.v[1].data.w = t51 * (t46 * t22 + t83);
    a0.v[0].data.w = t88;
}
}
#endif

// 0x8028A038, size 0x354, line 106
// TODO: Math::Vector Math::Matrix33::GetScale() const
//   locals: Math::Vector c0; Math::Vector c1; Math::Vector c2; Math::Vector lenSqr

// 0x8028A38C, size 0x2F8, line 117
// TODO: Math::Vector Math::Matrix33::GetRecipScale() const
//   locals: Math::Vector c0; Math::Vector c1; Math::Vector c2; Math::Vector lenSqr

#ifdef NON_MATCHING
// 0x8028A684, size 0x1F0, line 128. Compiles, but does not match the original code.
Math::Vector Math::Matrix33::GetRecipScaleSqr() const {
    Math::Vector ret_;
    Math::Vector lenSqr;
    Math::Vector c2;
    Math::Vector c1;
    Math::Vector c0;
    *((int *)&c0) = *(int *)this;
    int t1 = *(int *)((char *)this + 0x14);
    float t2 = c0.data.x;
    int t3 = *(int *)((char *)this + 0x8);
    *((int *)&c1) = *(int *)((char *)this + 0x10);
    float t4 = t2 * t2;
    int t5 = *(int *)((char *)this + 0x4);
    *(int *)((char *)&c1 + 0x4) = t1;
    int t6 = *(int *)((char *)this + 0x18);
    *(int *)((char *)&c0 + 0x8) = t3;
    float t7 = c1.data.y;
    *(int *)((char *)&c0 + 0x4) = t5;
    float t8 = t7 * t7;
    int t9 = *(int *)((char *)this + 0x24);
    float t10 = c1.data.x;
    *(int *)((char *)&c1 + 0x8) = t6;
    float t11 = t10 * t10;
    int t12 = *(int *)((char *)this + 0x20);
    int t13 = *(int *)((char *)this + 0x28);
    float t14 = c0.data.z * c0.data.z;
    *(int *)((char *)&c2 + 0x4) = t9;
    float t15 = t4 + t11;
    float t16 = c0.data.y;
    float t17 = c1.data.z * c1.data.z;
    *((int *)&c2) = t12;
    float t18 = t16 * t16;
    float t19 = c2.data.y;
    *(int *)((char *)&c2 + 0x8) = t13;
    float t20 = t18 + t8 + t19 * t19;
    int t21 = *(int *)((char *)this + 0xc);
    float t22 = t15 + c2.data.x * c2.data.x;
    float t23 = t14 + t17 + c2.data.z * c2.data.z;
    *(int *)((char *)&c1 + 0xc) = *(int *)((char *)this + 0x1c);
    float t24 = 1.0f / t22;
    int t25 = *(int *)((char *)this + 0x2c);
    *(int *)((char *)&c0 + 0xc) = t21;
    float t26 = c1.data.w;
    *(int *)((char *)&c2 + 0xc) = t25;
    float t27 = 1.0f / t23;
    float t28 = 1.0f / t20;
    float t29 = c0.data.w * c0.data.w + t26 * t26 + c2.data.w * c2.data.w;
    lenSqr.data.x = t22;
    lenSqr.data.y = t20;
    lenSqr.data.z = t23;
    lenSqr.data.w = t29;
    *((float *)&ret_) = t24;
    *(float *)((char *)&ret_ + 0x4) = t28;
    *(float *)((char *)&ret_ + 0x8) = t27;
    *(float *)((char *)&ret_ + 0xc) = t29;
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x8028A874, size 0xD4, line 141. Compiles, but does not match the original code.
void Math::Matrix33::GetEuler(float &yaw, float &pitch, float &roll) const {
    float t1 = this->v[1].data.z;
    double t2 = asin(t1);
    float t3 = -((float)t2);
    pitch = t3;
    float t4 = (float)t3;
    if (t4 < 1.5707964f && t4 > -1.5707964f) {
        float t5 = this->v[2].data.z;
        float t6 = this->v[0].data.z;
        double t7 = atan2(t6, t5);
        float t8 = this->v[1].data.y;
        float t9 = this->v[1].data.x;
        yaw = (float)t7;
        double t10 = atan2(t9, t8);
        roll = (float)t10;
    } else {
        float t11 = this->v[0].data.x;
        float t12 = -this->v[0].data.y;
        double t13 = atan2(t12, t11);
        yaw = (float)t13;
        roll = 0.0f;
    }
}
#endif

// 0x8028A948, size 0x138, line 164
// TODO: void Math::Matrix33::MakeEulerInternal(float, float, float)
//   locals: float sy; float cy; float sp; float cp; float sr; float cr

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
// TODO: void Math::MulStream(Math::Vector *, const Math::Matrix33 &, int)
//   locals: int i

// 0x8028B838, size 0x70, line 747
// TODO: void Math::MulStream(Math::Vector *, const Math::Matrix43 &, int)
//   locals: int i

// 0x8028B8A8, size 0x74, line 838
// TODO: void Math::MulStream(const Math::Matrix43 *, Math::Matrix43 *, int)
//   locals: int i
