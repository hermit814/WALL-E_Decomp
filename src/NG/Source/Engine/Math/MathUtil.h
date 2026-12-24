#ifdef NON_MATCHING
// 0x80164470, size 0x14C, line 301. Compiles, but does not match the original code.
void Math::ConvertAABBToSphere(Math::Vector4 &a0, const Math::Vector &a1, const Math::Vector &a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    Math::Vector diffVec;
    float t1 = a2.data.y - a1.data.y;
    float t2 = a2.data.y + a1.data.y;
    float t3 = a2.data.z;
    float t4 = a2.data.x - a1.data.x;
    float t5 = a1.data.z;
    float t6 = t3 - t5;
    float t7 = a2.data.w;
    float t8 = a1.data.w;
    float t9 = a2.data.x + a1.data.x;
    float t10 = t4 * t4 + t1 * t1;
    diffVec.data.x = t4;
    float t11 = t7 - t8;
    float t12 = t3 + t5;
    float t13 = t6 * t6 + t10;
    diffVec.data.y = t1;
    float t14 = t7 + t8;
    diffVec.data.z = t6;
    diffVec.data.w = t11;
    a0.data.x = t9;
    a0.data.y = t2;
    a0.data.z = t12;
    a0.data.w = t14;
    float t15 = xrsqrt(t13);
    float t16 = a0.data.z;
    float t17 = t13 * t15 * 0.5f;
    float t18 = a0.data.y * 0.5f;
    a0.data.x = a0.data.x * 0.5f;
    float t19 = t16 * 0.5f;
    a0.data.y = t18;
    a0.data.z = t19;
    a0.data.w = t17;
}
#endif
