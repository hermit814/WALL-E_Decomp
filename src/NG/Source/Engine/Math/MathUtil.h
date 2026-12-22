#ifdef NON_MATCHING
// 0x80164470, size 0x14C, line 301. Compiles, but does not match the original code.
void Math::ConvertAABBToSphere(Math::Vector4 &a0, const Math::Vector &a1, const Math::Vector &a2) {
    Math::Vector diffVec;
    float t13;
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t14;
    float t15;
    float t16;
    t1 = a2.data.y - a1.data.y;
    t2 = a2.data.y + a1.data.y;
    t3 = a2.data.z;
    t4 = a2.data.x - a1.data.x;
    t5 = a1.data.z;
    t6 = t3 - t5;
    t7 = a2.data.w;
    t8 = a1.data.w;
    t9 = a2.data.x + a1.data.x;
    t10 = t4 * t4 + t1 * t1;
    diffVec.data.x = t4;
    t11 = t7 - t8;
    t12 = t3 + t5;
    t13 = t6 * t6 + t10;
    diffVec.data.y = t1;
    t14 = t7 + t8;
    diffVec.data.z = t6;
    diffVec.data.w = t11;
    a0.data.x = t9;
    a0.data.y = t2;
    a0.data.z = t12;
    a0.data.w = t14;
    t15 = a0.data.z;
    t16 = t13 * xrsqrt(t13) * 0.5f;
    a0.data.x = a0.data.x * 0.5f;
    a0.data.y = a0.data.y * 0.5f;
    a0.data.z = t15 * 0.5f;
    a0.data.w = t16;
}
#endif
