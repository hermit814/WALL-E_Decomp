#ifdef UNIT_RTWAD03
// 0x801A3460, size 0x324, line 72
// TODO: Math::Quaternion Math::Matrix33::GetQuaternion() const

#ifdef NON_MATCHING
// 0x801A37F0, size 0xC8, line 110. Compiles, but does not match the original code.
void Math::Matrix43::MakeQuaternion(const Math::Quaternion &a0) {
    float t1 = a0.v.data.x;
    float t2 = a0.v.data.y;
    float t3 = a0.v.data.z;
    float t4 = 2.0f * t1;
    float t5 = 2.0f * t2;
    float t6 = 2.0f * t3;
    float t7 = a0.v.data.w;
    float t8 = t4 * t1;
    float t9 = t5 * t2;
    float t10 = t6 * t3;
    float t11 = 1.0f - t9;
    float t12 = 1.0f - t10;
    float t13 = t11 - t10;
    float t14 = t12 - t8;
    this->v[2].data.z = 1.0f - t8 - t9;
    float t15 = t4 * t7;
    float t16 = t6 * t2;
    this->v[0].data.x = t13;
    float t17 = t5 * t7;
    this->v[1].data.y = t14;
    float t18 = t6 * t1;
    float t19 = t16 - t15;
    float t20 = t18 - t17;
    this->v[2].data.y = t16 + t15;
    float t21 = t18 + t17;
    float t22 = t6 * t7;
    this->v[1].data.z = t19;
    float t23 = t5 * t1;
    this->v[0].data.z = t21;
    float t24 = t23 + t22;
    this->v[2].data.x = t20;
    float t25 = t23 - t22;
    this->v[1].data.x = t24;
    this->v[0].data.y = t25;
    this->v[0].data.w = Math::vec4Zero.data.x;
    this->v[1].data.w = Math::vec4Zero.data.y;
    this->v[2].data.w = Math::vec4Zero.data.z;
}
#endif

#endif

#ifdef UNIT_NGWAD00
#ifdef NON_MATCHING
// 0x80238644, size 0x84, line 48. Compiles, but does not match the original code.
Math::Matrix43 *Math::Matrix43::operator=(const Math::Matrix43 &a0) {
    *this = a0;
    return this;
}
#endif

// 0x80244B08, size 0x68, line 130
// TODO: void Math::Matrix43::MakeIdentity()

// 0x802424F4, size 0xC, line 146
Matrix43IdentityType *Math::Matrix43::Identity() {
    return (Matrix43IdentityType *)&Math::_matIdentity;
}

// 0x80244AF8, size 0x10, line 160
// TODO: void Math::Mul(Math::Matrix43 &, const Math::Matrix43 &, const Math::Matrix43 &)

#endif

#ifdef UNIT_NGWAD01
#ifdef NON_MATCHING
// 0x8025BBA0, size 0x144, line 155. Compiles, but does not match the original code.
void Math::Mul(Math::Matrix33 &a0, const Math::Matrix33 &a1, const Math::Matrix33 &a2) {
    float t1 = a2.v[0].data.y;
    float t2 = a1.v[1].data.x;
    float t3 = a2.v[1].data.y;
    float t4 = a1.v[1].data.y;
    float t5 = a2.v[2].data.y;
    float t6 = t2 * t3;
    float t7 = a1.v[1].data.z;
    float t8 = t4 * t1;
    float t9 = t2 * t5;
    float t10 = t4 * t3;
    float t11 = a2.v[0].data.x;
    float t12 = t4 * t5;
    float t13 = a1.v[0].data.x;
    float t14 = t7 * t1;
    float t15 = t7 * t3;
    float t16 = t7 * t5;
    float t17 = a2.v[1].data.x;
    float t18 = a1.v[0].data.y;
    float t19 = a2.v[2].data.x;
    float t20 = a1.v[0].data.z;
    float t21 = t13 * t17 + t6;
    float t22 = a2.v[0].data.z;
    float t23 = t13 * t19 + t9;
    float t24 = a1.v[2].data.x;
    float t25 = a2.v[1].data.z;
    float t26 = t18 * t11 + t8;
    float t27 = a2.v[2].data.z;
    float t28 = a1.v[2].data.y;
    float t29 = t18 * t17 + t10;
    float t30 = t18 * t19 + t12;
    float t31 = a1.v[2].data.z;
    float t32 = t20 * t11 + t14;
    float t33 = t20 * t17 + t15;
    a0.v[0].data.x = t24 * t22 + (t13 * t11 + t2 * t1);
    float t34 = t20 * t19 + t16;
    float t35 = t24 * t27 + t23;
    float t36 = t28 * t22 + t26;
    a0.v[1].data.x = t24 * t25 + t21;
    float t37 = t28 * t25 + t29;
    float t38 = t28 * t27 + t30;
    a0.v[0].data.y = t36;
    float t39 = t31 * t22 + t32;
    float t40 = t31 * t25 + t33;
    a0.v[1].data.y = t37;
    float t41 = t31 * t27 + t34;
    a0.v[0].data.z = t39;
    a0.v[1].data.z = t40;
    a0.v[2].data.x = t35;
    a0.v[2].data.y = t38;
    a0.v[2].data.z = t41;
}
#endif

#ifdef NON_MATCHING
// 0x8026B56C, size 0x1D0, line 170. Compiles, but does not match the original code.
void Math::Mul(Math::Matrix43 &a0, const Math::Matrix43 &a1, const Math::Matrix33 &a2) {
    float t1 = a2.v[0].data.y;
    float t2 = a1.v[1].data.x;
    float t3 = a2.v[1].data.y;
    float t4 = a1.v[1].data.y;
    float t5 = t2 * t1;
    float t6 = a1.v[1].data.z;
    float t7 = a2.v[2].data.y;
    float t8 = t4 * t1;
    float t9 = a1.v[1].data.w;
    float t10 = a2.v[0].data.x;
    float t11 = t2 * t7;
    float t12 = a1.v[0].data.y;
    float t13 = t4 * t3;
    float t14 = a2.v[1].data.x;
    float t15 = t4 * t7;
    float t16 = a1.v[0].data.x;
    float t17 = a2.v[2].data.x;
    float t18 = t12 * t10 + t8;
    float t19 = t6 * t7;
    float t20 = a1.v[0].data.z;
    float t21 = t9 * t7;
    float t22 = a1.v[2].data.z;
    float t23 = t16 * t10 + t5;
    float t24 = t6 * t1;
    float t25 = t6 * t3;
    float t26 = a1.v[2].data.x;
    float t27 = t9 * t1;
    float t28 = a2.v[0].data.z;
    float t29 = t9 * t3;
    float t30 = t26 * t28 + t23;
    float t31 = a2.v[1].data.z;
    float t32 = t16 * t17 + t11;
    float t33 = a1.v[0].data.w;
    float t34 = a2.v[2].data.z;
    float t35 = a1.v[2].data.y;
    float t36 = t12 * t14 + t13;
    float t37 = t12 * t17 + t15;
    a0.v[1].data.x = t26 * t31 + (t16 * t14 + t2 * t3);
    float t38 = t20 * t14 + t25;
    float t39 = t20 * t10 + t24;
    float t40 = a1.v[2].data.w;
    float t41 = t33 * t10 + t27;
    float t42 = t35 * t31 + t36;
    a0.v[0].data.x = t30;
    float t43 = t33 * t14 + t29;
    float t44 = t33 * t17 + t21;
    a0.v[1].data.y = t42;
    float t45 = t35 * t28 + t18;
    float t46 = t20 * t17 + t19;
    a0.v[2].data.x = t26 * t34 + t32;
    float t47 = t35 * t34 + t37;
    a0.v[0].data.y = t45;
    float t48 = t22 * t31 + t38;
    float t49 = t22 * t34 + t46;
    a0.v[0].data.z = t22 * t28 + t39;
    float t50 = t40 * t28 + t41;
    float t51 = t40 * t31 + t43;
    a0.v[1].data.z = t48;
    float t52 = t40 * t34 + t44;
    a0.v[0].data.w = t50;
    a0.v[1].data.w = t51;
    a0.v[2].data.y = t47;
    a0.v[2].data.z = t49;
    a0.v[2].data.w = t52;
}
#endif

// 0x8025BCE4, size 0x10, line 180
// TODO: void Math::Mul(Math::Vector &, const Math::Vector &, const Math::Matrix33 &)

// 0x8025BD4C, size 0x10, line 191
// TODO: void Math::Mul(Math::Vector &, const Math::Vector &, const Math::Matrix43 &)

// 0x8026A2A4, size 0x138, line 201
// TODO: void Math::Mul(Math::Vector &, const Math::Matrix33 &, const Math::Vector &)

#endif
