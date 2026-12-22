#ifdef UNIT_RTWAD03
// 0x801A3460, size 0x324, line 72
// TODO: Math::Quaternion Math::Matrix33::GetQuaternion() const

// 0x801A37F0, size 0xC8, line 110
// TODO: void Math::Matrix43::MakeQuaternion(const Math::Quaternion &)

#endif

#ifdef UNIT_NGWAD00
// 0x80238644, size 0x84, line 48
// TODO: Math::Matrix43 * Math::Matrix43::operator=(const Math::Matrix43 &)

// 0x80244B08, size 0x68, line 130
// TODO: void Math::Matrix43::MakeIdentity()

// 0x802424F4, size 0xC, line 146
// TODO: Matrix43IdentityType * Math::Matrix43::Identity()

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
    float t6 = a1.v[1].data.z;
    float t7 = a2.v[0].data.x;
    float t8 = a1.v[0].data.x;
    float t9 = a2.v[1].data.x;
    float t10 = a1.v[0].data.y;
    float t11 = a2.v[2].data.x;
    float t12 = a1.v[0].data.z;
    float t13 = a2.v[0].data.z;
    float t14 = a1.v[2].data.x;
    float t15 = a2.v[1].data.z;
    float t16 = a2.v[2].data.z;
    float t17 = a1.v[2].data.y;
    float t18 = a1.v[2].data.z;
    float n1 = t14 * t13 + (t8 * t7 + t2 * t1);
    float n2 = t14 * t15 + (t8 * t9 + t2 * t3);
    float n7 = t14 * t16 + (t8 * t11 + t2 * t5);
    float n3 = t17 * t13 + (t10 * t7 + t4 * t1);
    float n4 = t17 * t15 + (t10 * t9 + t4 * t3);
    float n8 = t17 * t16 + (t10 * t11 + t4 * t5);
    float n5 = t18 * t13 + (t12 * t7 + t6 * t1);
    float n6 = t18 * t15 + (t12 * t9 + t6 * t3);
    float n9 = t18 * t16 + (t12 * t11 + t6 * t5);
    a0.v[0].data.x = n1;
    a0.v[1].data.x = n2;
    a0.v[0].data.y = n3;
    a0.v[1].data.y = n4;
    a0.v[0].data.z = n5;
    a0.v[1].data.z = n6;
    a0.v[2].data.x = n7;
    a0.v[2].data.y = n8;
    a0.v[2].data.z = n9;
}
#endif

#ifdef NON_MATCHING
// 0x8026B56C, size 0x1D0, line 170. Compiles, but does not match the original code.
void Math::Mul(Math::Matrix43 &a0, const Math::Matrix43 &a1, const Math::Matrix33 &a2) {
    float t40;
    float t21;
    float t29;
    float t27;
    float t19;
    float t25;
    float t38;
    float t24;
    float t39;
    float t15;
    float t37;
    float t13;
    float t36;
    float t18;
    float t9;
    float t30;
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t10;
    float t11;
    float t12;
    float t14;
    float t16;
    float t17;
    float t20;
    float t22;
    float t23;
    float t26;
    float t28;
    float t31;
    float t32;
    float t33;
    float t34;
    float t35;
    float t41;
    float t42;
    float t43;
    float t44;
    float t45;
    float t46;
    float t47;
    float t48;
    float t49;
    float t50;
    float t51;
    float t52;
    t1 = a2.v[0].data.y;
    t2 = a1.v[1].data.x;
    t3 = a2.v[1].data.y;
    t4 = a1.v[1].data.y;
    t5 = t2 * t1;
    t6 = a1.v[1].data.z;
    t7 = a2.v[2].data.y;
    t8 = t4 * t1;
    t9 = a1.v[1].data.w;
    t10 = a2.v[0].data.x;
    t11 = t2 * t7;
    t12 = a1.v[0].data.y;
    t13 = t4 * t3;
    t14 = a2.v[1].data.x;
    t15 = t4 * t7;
    t16 = a1.v[0].data.x;
    t17 = a2.v[2].data.x;
    t18 = t12 * t10 + t8;
    t19 = t6 * t7;
    t20 = a1.v[0].data.z;
    t21 = t9 * t7;
    t22 = a1.v[2].data.z;
    t23 = t16 * t10 + t5;
    t24 = t6 * t1;
    t25 = t6 * t3;
    t26 = a1.v[2].data.x;
    t27 = t9 * t1;
    t28 = a2.v[0].data.z;
    t29 = t9 * t3;
    t30 = t26 * t28 + t23;
    t31 = a2.v[1].data.z;
    t32 = t16 * t17 + t11;
    t33 = a1.v[0].data.w;
    t34 = a2.v[2].data.z;
    t35 = a1.v[2].data.y;
    t36 = t12 * t14 + t13;
    t37 = t12 * t17 + t15;
    a0.v[1].data.x = t26 * t31 + (t16 * t14 + t2 * t3);
    t38 = t20 * t14 + t25;
    t39 = t20 * t10 + t24;
    t40 = a1.v[2].data.w;
    t41 = t33 * t10 + t27;
    t42 = t35 * t31 + t36;
    a0.v[0].data.x = t30;
    t43 = t33 * t14 + t29;
    t44 = t33 * t17 + t21;
    a0.v[1].data.y = t42;
    t45 = t35 * t28 + t18;
    t46 = t20 * t17 + t19;
    a0.v[2].data.x = t26 * t34 + t32;
    t47 = t35 * t34 + t37;
    a0.v[0].data.y = t45;
    t48 = t22 * t31 + t38;
    t49 = t22 * t34 + t46;
    a0.v[0].data.z = t22 * t28 + t39;
    t50 = t40 * t28 + t41;
    t51 = t40 * t31 + t43;
    a0.v[1].data.z = t48;
    t52 = t40 * t34 + t44;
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

#ifdef NON_MATCHING
// 0x8026A2A4, size 0x138, line 201. Compiles, but does not match the original code.
void Math::Mul(Math::Vector &a0, const Math::Matrix33 &a1, const Math::Vector &a2) {
    float t1 = a2.data.y;
    float t2 = a1.v[1].data.z;
    float t3 = a1.v[1].data.y;
    float t4 = t2 * t1;
    float t5 = t3 * t1;
    float t6 = a2.data.x;
    float t7 = a1.v[0].data.y;
    float t8 = t7 * t6;
    float t9 = a1.v[1].data.w;
    float t10 = a1.v[0].data.w;
    float t11 = t9 * t1;
    float t12 = t10 * t6;
    float t13 = a1.v[0].data.z;
    float t14 = t13 * t6;
    float t15 = a2.data.z;
    float t16 = a1.v[2].data.y;
    float t17 = t8 + t5;
    float t18 = a1.v[2].data.z;
    float t19 = t16 * t15;
    float t20 = a1.v[2].data.w;
    float t21 = t14 + t4;
    float t22 = t18 * t15;
    float t23 = t20 * t15;
    float t24 = t12 + t11;
    float t25 = t17 + t19;
    float t26 = t21 + t22;
    float t27 = t24 + t23;
    *(float *)&a0 = a1.v[0].data.x * t6 + a1.v[1].data.x * t1 + a1.v[2].data.x * t15;
    *(float *)((char *)&a0 + 0x4) = t25;
    *(float *)((char *)&a0 + 0x8) = t26;
    *(float *)((char *)&a0 + 0xc) = t27;
}
#endif

#endif
