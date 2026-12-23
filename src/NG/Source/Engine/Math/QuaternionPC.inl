#ifdef NON_MATCHING
// 0x8028B91C, size 0x41C, line 73. Compiles, but does not match the original code.
void Math::Slerp(Math::Quaternion &o, const Math::Quaternion &a, const Math::Quaternion &b, float t) {
    float dot = a.v.data.x * b.v.data.x + a.v.data.y * b.v.data.y;
    float t1 = a.v.data.w * b.v.data.w + (a.v.data.z * b.v.data.z + dot);
    float fdot = t1;
    if (t1 > 0.9995f) {
        *(float *)((char *)&o + 0x4) = a.v.data.y + (b.v.data.y - a.v.data.y) * t;
        *(float *)&o = a.v.data.x + (b.v.data.x - a.v.data.x) * t;
        *(float *)((char *)&o + 0x8) = a.v.data.z + (b.v.data.z - a.v.data.z) * t;
        *(float *)((char *)&o + 0xc) = a.v.data.w + (b.v.data.w - a.v.data.w) * t;
        float t2 = ((const Math::Quaternion &)o).v.data.y;
        float t3 = ((const Math::Quaternion &)o).v.data.x;
        float t4 = ((const Math::Quaternion &)o).v.data.z;
        float t5 = xrsqrt(((const Math::Quaternion &)o).v.data.w * ((const Math::Quaternion &)o).v.data.w + (t4 * t4 + (t3 * t3 + t2 * t2)));
        o.v.data.x *= t5;
        o.v.data.y *= t5;
        o.v.data.z *= t5;
        o.v.data.w *= t5;
        return;
    }
    Math::Vector4 av;
    if (t1 < 0.0f) {
        fdot = -t1;
        *((float *)&av) = -a.v.data.x;
        *(float *)((char *)&av + 0x4) = -a.v.data.y;
        *(float *)((char *)&av + 0x8) = -a.v.data.z;
        *(float *)((char *)&av + 0xc) = -a.v.data.w;
    } else {
        *((int *)&av) = *(int *)&a;
        *(int *)((char *)&av + 0x4) = *(int *)((char *)&a + 0x4);
        *(int *)((char *)&av + 0x8) = *(int *)((char *)&a + 0x8);
        *(int *)((char *)&av + 0xc) = *(int *)((char *)&a + 0xc);
    }
    float theta = t * (float)acos(fdot);
    float t6 = (float)sin(theta);
    float t7 = (float)cos(theta);
    Math::Vector4 c;
    c.data.x = b.v.data.x - a.v.data.x * t1;
    c.data.y = b.v.data.y - a.v.data.y * t1;
    c.data.z = b.v.data.z - a.v.data.z * t1;
    c.data.w = b.v.data.w - a.v.data.w * t1;
    t = xrsqrt((b.v.data.w - a.v.data.w * t1) * (b.v.data.w - a.v.data.w * t1) + ((b.v.data.z - a.v.data.z * t1) * (b.v.data.z - a.v.data.z * t1) + ((b.v.data.x - a.v.data.x * t1) * (b.v.data.x - a.v.data.x * t1) + (b.v.data.y - a.v.data.y * t1) * (b.v.data.y - a.v.data.y * t1))));
    float t8 = c.data.x;
    float t9 = c.data.y;
    float t10 = c.data.z;
    float t11 = c.data.w;
    c.data.x *= t;
    c.data.y *= t;
    c.data.z *= t;
    c.data.w *= t;
    float t12 = av.data.y * t7 + c.data.y * t6;
    float t13 = av.data.z * t7 + c.data.z * t6;
    float t14 = av.data.w * t7 + c.data.w * t6;
    *(float *)&o = av.data.x * t7 + c.data.x * t6;
    *(float *)((char *)&o + 0x4) = t12;
    *(float *)((char *)&o + 0x8) = t13;
    *(float *)((char *)&o + 0xc) = t14;
}
#endif
