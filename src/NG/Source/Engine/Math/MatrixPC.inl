#ifdef UNIT_RTWAD03
#ifdef NON_MATCHING
// 0x801A3460, size 0x324, line 72. Compiles, but does not match the original code.
Math::Quaternion Math::Matrix33::GetQuaternion() const {
    float v2;
    xVec3 tmp1;
    Math::Quaternion ret_;
    if (this->v[2].data.z + (this->v[0].data.x + this->v[1].data.y) > 0.0f) {
        float t1 = Math::sqrt(1.0f + (this->v[2].data.z + (this->v[0].data.x + this->v[1].data.y)));
        v2 = 0.5f * t1;
        tmp1.assign(0.5f / t1 * (this->v[2].data.y - this->v[1].data.z), 0.5f / t1 * (this->v[0].data.z - this->v[2].data.x), 0.5f / t1 * (this->v[1].data.x - this->v[0].data.y));
    } else {
        int v3 = 0;
        if (this->v[1].data.y > this->v[0].data.x) {
            v3 = 1;
        }
        if (this->v[2].data.z > *(float *)((char *)this + v3 * 16 + v3 * 4)) {
            v3 = 2;
        }
        float t2 = Math::sqrt(1.0f + (*(float *)((char *)this + v3 * 16 + v3 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v3 * 4) * 16 + *(int *)((char *)"" + v3 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v3 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v3 * 4) * 4) * 4)));
        if (fabsf(t2) < 1e-05f) {
            ((xVec3 *)&ret_.v.data.y)->assign(*(int *)((char *)&Math::vec4OneW + 0x4), *(int *)((char *)&Math::vec4OneW + 0x8), *(int *)((char *)&Math::vec4OneW + 0xc));
            *((int *)&ret_) = *(int *)&Math::vec4OneW;
            float t3 = *(int *)((char *)&Math::vec4OneW + 0x8);
            float t4 = *(int *)((char *)&Math::vec4OneW + 0xc);
            return ret_;
        }
        *(float *)((char *)&tmp1 + v3 * 4) = 0.5f * t2;
        v2 = 0.5f / t2 * (*(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v3 * 4) * 4) * 16 + *(int *)((char *)"" + v3 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + v3 * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v3 * 4) * 4) * 4));
        *(float *)((char *)&tmp1 + *(int *)((char *)"" + v3 * 4) * 4) = 0.5f / t2 * (*(float *)((char *)this + *(int *)((char *)"" + v3 * 4) * 16 + v3 * 4) + *(float *)((char *)this + v3 * 16 + *(int *)((char *)"" + v3 * 4) * 4));
        *(float *)((char *)&tmp1 + *(int *)((char *)"" + *(int *)((char *)"" + v3 * 4) * 4) * 4) = 0.5f / t2 * (*(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v3 * 4) * 4) * 16 + v3 * 4) + *(float *)((char *)this + v3 * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v3 * 4) * 4) * 4));
        if (v2 < 0.0f) {
            tmp1.negate();
            v2 = -v2;
        }
    }
    ret_.v.Assign(*((int *)&tmp1), *(int *)((char *)&tmp1 + 0x4), *(int *)((char *)&tmp1 + 0x8), v2);
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x801A37F0, size 0xC8, line 110. Compiles, but does not match the original code.
void Math::Matrix43::MakeQuaternion(const Math::Quaternion &a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    float t12;
    float t19;
    float t22;
    float t14;
    float t20;
    float t10;
    float t15;
    float t18;
    float t21;
    float t3;
    float t13;
    float t17;
    float t4;
    float t5;
    float t7;
    float t11;
    float t8;
    float t16;
    float t9;
    float t1;
    float t2;
    float t6;
    t1 = a0.v.data.x;
    t2 = a0.v.data.y;
    t3 = 2.0f * t1;
    t4 = 2.0f * t2;
    t5 = 2.0f * a0.v.data.z;
    t6 = a0.v.data.w;
    t7 = t3 * t1;
    t8 = t4 * t2;
    t9 = t5 * a0.v.data.z;
    t10 = 1.0f - t8 - t9;
    t11 = 1.0f - t9 - t7;
    this->v[2].data.z = 1.0f - t7 - t8;
    t12 = t3 * t6;
    t13 = t5 * t2;
    this->v[0].data.x = t10;
    t14 = t4 * t6;
    this->v[1].data.y = t11;
    t15 = t5 * t1;
    t16 = t13 - t12;
    t17 = t15 - t14;
    this->v[2].data.y = t13 + t12;
    t18 = t15 + t14;
    t19 = t5 * t6;
    this->v[1].data.z = t16;
    t20 = t4 * t1;
    this->v[0].data.z = t18;
    t21 = t20 + t19;
    this->v[2].data.x = t17;
    t22 = t20 - t19;
    this->v[1].data.x = t21;
    this->v[0].data.y = t22;
    this->v[0].data.w = Math::vec4Zero.data.x;
    this->v[1].data.w = Math::vec4Zero.data.y;
    this->v[2].data.w = Math::vec4Zero.data.z;
}
#endif

#endif

#ifdef UNIT_NGWAD00
// 0x80238644, size 0x84, line 48
// Math::Matrix43::operator=(const Math::Matrix43 &): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80244B08, size 0x68, line 130
// Math::Matrix43::MakeIdentity(): defined inline in a header, emitted at the end of WAD00.cpp

// 0x802424F4, size 0xC, line 146
// Math::Matrix43::Identity(): defined inline in a header, emitted at the end of WAD00.cpp

// 0x80244AF8, size 0x10, line 160
void Math::Mul(Math::Matrix43 &o, const Math::Matrix43 &a1, const Math::Matrix43 &a2) {
    PSMTXConcat((void *)&a2, (void *)&a1, &o);
}

#endif

#ifdef UNIT_NGWAD01
#ifdef NON_MATCHING
// 0x8025BBA0, size 0x144, line 155. Compiles, but does not match the original code.
void Math::Mul(Math::Matrix33 &a0, const Math::Matrix33 &a1, const Math::Matrix33 &a2) {
int d__ __attribute__((aligned(16))); (void)d__;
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
int d__ __attribute__((aligned(16))); (void)d__;
    float n2 = a1.v[2].data.x * a2.v[0].data.z + (a1.v[0].data.x * a2.v[0].data.x + a1.v[1].data.x * a2.v[0].data.y);
    float n1 = a1.v[2].data.x * a2.v[1].data.z + (a1.v[0].data.x * a2.v[1].data.x + a1.v[1].data.x * a2.v[1].data.y);
    float n3 = a1.v[2].data.y * a2.v[1].data.z + (a1.v[0].data.y * a2.v[1].data.x + a1.v[1].data.y * a2.v[1].data.y);
    float n4 = a1.v[2].data.x * a2.v[2].data.z + (a1.v[0].data.x * a2.v[2].data.x + a1.v[1].data.x * a2.v[2].data.y);
    float n5 = a1.v[2].data.y * a2.v[0].data.z + (a1.v[0].data.y * a2.v[0].data.x + a1.v[1].data.y * a2.v[0].data.y);
    float n10 = a1.v[2].data.y * a2.v[2].data.z + (a1.v[0].data.y * a2.v[2].data.x + a1.v[1].data.y * a2.v[2].data.y);
    float n6 = a1.v[2].data.z * a2.v[0].data.z + (a1.v[0].data.z * a2.v[0].data.x + a1.v[1].data.z * a2.v[0].data.y);
    float n7 = a1.v[2].data.z * a2.v[1].data.z + (a1.v[0].data.z * a2.v[1].data.x + a1.v[1].data.z * a2.v[1].data.y);
    float n11 = a1.v[2].data.z * a2.v[2].data.z + (a1.v[0].data.z * a2.v[2].data.x + a1.v[1].data.z * a2.v[2].data.y);
    float n8 = a1.v[2].data.w * a2.v[0].data.z + (a1.v[0].data.w * a2.v[0].data.x + a1.v[1].data.w * a2.v[0].data.y);
    float n9 = a1.v[2].data.w * a2.v[1].data.z + (a1.v[0].data.w * a2.v[1].data.x + a1.v[1].data.w * a2.v[1].data.y);
    float n12 = a1.v[2].data.w * a2.v[2].data.z + (a1.v[0].data.w * a2.v[2].data.x + a1.v[1].data.w * a2.v[2].data.y);
    a0.v[1].data.x = n1;
    a0.v[0].data.x = n2;
    a0.v[1].data.y = n3;
    a0.v[2].data.x = n4;
    a0.v[0].data.y = n5;
    a0.v[0].data.z = n6;
    a0.v[1].data.z = n7;
    a0.v[0].data.w = n8;
    a0.v[1].data.w = n9;
    a0.v[2].data.y = n10;
    a0.v[2].data.z = n11;
    a0.v[2].data.w = n12;
}
#endif

// 0x8025BCE4, size 0x10, line 180
void Math::Mul(Math::Vector &o, const Math::Vector &a1, const Math::Matrix33 &a2) {
    PSMTXMultVecSR((void *)&a2, (void *)&a1, &o);
}

// 0x8025BD4C, size 0x10, line 191
void Math::Mul(Math::Vector &o, const Math::Vector &a1, const Math::Matrix43 &a2) {
    PSMTXMultVec((void *)&a2, (void *)&a1, &o);
}

#ifdef NON_MATCHING
// 0x8026A2A4, size 0x138, line 201. Compiles, but does not match the original code.
void Math::Mul(Math::Vector &a0, const Math::Matrix33 &a1, const Math::Vector &a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    float t1 = *(float *)((char *)&a1 + 0x4) * *(float *)&a2 + *(float *)((char *)&a1 + 0x14) * *(float *)((char *)&a2 + 0x4) + *(float *)((char *)&a1 + 0x24) * *(float *)((char *)&a2 + 0x8);
    float t2 = *(float *)((char *)&a1 + 0x8) * *(float *)&a2 + *(float *)((char *)&a1 + 0x18) * *(float *)((char *)&a2 + 0x4) + *(float *)((char *)&a1 + 0x28) * *(float *)((char *)&a2 + 0x8);
    float t3 = *(float *)((char *)&a1 + 0xc) * *(float *)&a2 + *(float *)((char *)&a1 + 0x1c) * *(float *)((char *)&a2 + 0x4) + *(float *)((char *)&a1 + 0x2c) * *(float *)((char *)&a2 + 0x8);
    *(int *)&a0 = *(float *)&a1 * *(float *)&a2 + *(float *)((char *)&a1 + 0x10) * *(float *)((char *)&a2 + 0x4) + *(float *)((char *)&a1 + 0x20) * *(float *)((char *)&a2 + 0x8);
    *(int *)((char *)&a0 + 0x4) = t1;
    *(int *)((char *)&a0 + 0x8) = t2;
    *(int *)((char *)&a0 + 0xc) = t3;
}
#endif

#endif
