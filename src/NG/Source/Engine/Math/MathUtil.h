#ifdef NON_MATCHING
// 0x80164470, size 0x14C, line 301. Compiles, but does not match the original code.
void Math::ConvertAABBToSphere(Math::Vector4 &a0, const Math::Vector &a1, const Math::Vector &a2) {
    Math::Vector diffVec;
    float t3;
    float t2;
    float t1;
    float n2;
    float n6;
    float n1;
    float n3;
    float n5;
    float n4;
    float n7;
    float n8;
    float t4;
    float n9;
    float n12;
    float n10;
    float n11;
    t1 = a2.data.z - a1.data.z;
    t2 = (a2.data.x - a1.data.x) * (a2.data.x - a1.data.x) + (a2.data.y - a1.data.y) * (a2.data.y - a1.data.y);
    n2 = a2.data.y - a1.data.y;
    n6 = a2.data.y + a1.data.y;
    n1 = a2.data.x - a1.data.x;
    n3 = t1;
    n5 = a2.data.x + a1.data.x;
    n4 = a2.data.w - a1.data.w;
    n7 = a2.data.z + a1.data.z;
    n8 = a2.data.w + a1.data.w;
    diffVec.data.x = n1;
    t3 = t1 * t1 + t2;
    diffVec.data.y = n2;
    diffVec.data.z = n3;
    diffVec.data.w = n4;
    a0.data.x = n5;
    a0.data.y = n6;
    a0.data.z = n7;
    a0.data.w = n8;
    t4 = xrsqrt(t3);
    n9 = a0.data.x * 0.5f;
    n12 = t3 * t4 * 0.5f;
    n10 = a0.data.y * 0.5f;
    n11 = a0.data.z * 0.5f;
    a0.data.x = n9;
    a0.data.y = n10;
    a0.data.z = n11;
    a0.data.w = n12;
}
#endif
