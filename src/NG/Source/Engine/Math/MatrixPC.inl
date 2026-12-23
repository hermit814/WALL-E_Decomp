#ifdef UNIT_RTWAD03
#ifdef NON_MATCHING
// 0x801A3460, size 0x324, line 72. Compiles, but does not match the original code.
Math::Quaternion Math::Matrix33::GetQuaternion() const {
    int v2;
    xVec3 tmp1;
    Math::Quaternion ret_;
    if (this->v[2].data.z + (this->v[0].data.x + this->v[1].data.y) > 0.0f) {
        tmp1.x = 0.5f / ((1.0f + (this->v[2].data.z + (this->v[0].data.x + this->v[1].data.y))) * xrsqrt(1.0f + (this->v[2].data.z + (this->v[0].data.x + this->v[1].data.y)))) * (this->v[2].data.y - this->v[1].data.z);
        tmp1.y = 0.5f / ((1.0f + (this->v[2].data.z + (this->v[0].data.x + this->v[1].data.y))) * xrsqrt(1.0f + (this->v[2].data.z + (this->v[0].data.x + this->v[1].data.y)))) * (this->v[0].data.z - this->v[2].data.x);
        tmp1.z = 0.5f / ((1.0f + (this->v[2].data.z + (this->v[0].data.x + this->v[1].data.y))) * xrsqrt(1.0f + (this->v[2].data.z + (this->v[0].data.x + this->v[1].data.y)))) * (this->v[1].data.x - this->v[0].data.y);
    } else {
        v2 = 0;
        if (this->v[1].data.y > this->v[0].data.x) {
            v2 = 1;
        }
        if (this->v[2].data.z > *(float *)((char *)this + v2 * 16 + v2 * 4)) {
            v2 = 2;
        }
        if (fabsf((1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4))) * xrsqrt(1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4)))) < 1e-05f) {
            *(int *)((char *)&ret_ + 0x4) = *(int *)((char *)&Math::vec4OneW + 0x4);
            *((int *)&ret_) = *(int *)&Math::vec4OneW;
            float t1 = *(int *)((char *)&Math::vec4OneW + 0x8);
            *(int *)((char *)&ret_ + 0xc) = *(int *)((char *)&Math::vec4OneW + 0xc);
            *(int *)((char *)&ret_ + 0x8) = t1;
            return ret_;
        }
        *(float *)((char *)&tmp1 + v2 * 4) = 0.5f * ((1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4))) * xrsqrt(1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4))));
        *(float *)((char *)&tmp1 + *(int *)((char *)"" + v2 * 4) * 4) = 0.5f / ((1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4))) * xrsqrt(1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4)))) * (*(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + v2 * 4) + *(float *)((char *)this + v2 * 16 + *(int *)((char *)"" + v2 * 4) * 4));
        *(float *)((char *)&tmp1 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4) = 0.5f / ((1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4))) * xrsqrt(1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4)))) * (*(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + v2 * 4) + *(float *)((char *)this + v2 * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4));
        if (0.5f / ((1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4))) * xrsqrt(1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4)))) * (*(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4)) < 0.0f) {
            *((float *)&tmp1) = -tmp1.x;
            *(float *)((char *)&tmp1 + 0x4) = -tmp1.y;
            *(float *)((char *)&tmp1 + 0x8) = -tmp1.z;
        }
    }
    *((int *)&ret_) = *((int *)&tmp1);
    *(int *)((char *)&ret_ + 0x4) = *(int *)((char *)&tmp1 + 0x4);
    *(int *)((char *)&ret_ + 0x8) = *(int *)((char *)&tmp1 + 0x8);
    *(float *)((char *)&ret_ + 0xc) = 0.5f / ((1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4))) * xrsqrt(1.0f + (*(float *)((char *)this + v2 * 16 + v2 * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4)))) * (*(float *)((char *)this + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 16 + *(int *)((char *)"" + v2 * 4) * 4) - *(float *)((char *)this + *(int *)((char *)"" + v2 * 4) * 16 + *(int *)((char *)"" + *(int *)((char *)"" + v2 * 4) * 4) * 4));
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x801A37F0, size 0xC8, line 110. Compiles, but does not match the original code.
void Math::Matrix43::MakeQuaternion(const Math::Quaternion &a0) {
    float t1 = 2.0f * a0.v.data.x;
    float t2 = 2.0f * a0.v.data.y;
    float t3 = 2.0f * a0.v.data.z;
    float t4 = t1 * a0.v.data.x;
    float t5 = t2 * a0.v.data.y;
    float t6 = t3 * a0.v.data.z;
    float n1 = 1.0f - t4 - t5;
    float n2 = 1.0f - t5 - t6;
    float n3 = 1.0f - t6 - t4;
    float n4 = t3 * a0.v.data.y + t1 * a0.v.data.w;
    float n5 = t3 * a0.v.data.y - t1 * a0.v.data.w;
    float n7 = t3 * a0.v.data.x - t2 * a0.v.data.w;
    float n6 = t3 * a0.v.data.x + t2 * a0.v.data.w;
    float n8 = t2 * a0.v.data.x + t3 * a0.v.data.w;
    float n9 = t2 * a0.v.data.x - t3 * a0.v.data.w;
    this->v[2].data.z = n1;
    float t7 = t1 * a0.v.data.w;
    float t8 = t3 * a0.v.data.y;
    this->v[0].data.x = n2;
    float t9 = t2 * a0.v.data.w;
    this->v[1].data.y = n3;
    float t10 = t3 * a0.v.data.x;
    this->v[2].data.y = n4;
    float t11 = t3 * a0.v.data.w;
    this->v[1].data.z = n5;
    float t12 = t2 * a0.v.data.x;
    this->v[0].data.z = n6;
    this->v[2].data.x = n7;
    this->v[1].data.x = n8;
    this->v[0].data.y = n9;
    this->v[0].data.w = Math::vec4Zero.data.x;
    this->v[1].data.w = Math::vec4Zero.data.y;
    this->v[2].data.w = Math::vec4Zero.data.z;
}
#endif

#endif

#ifdef UNIT_NGWAD00
// 0x80238644, size 0x84, line 48
// Math::Matrix43::operator=(const Math::Matrix43 &): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80244B08, size 0x68, line 130
// Math::Matrix43::MakeIdentity(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x802424F4, size 0xC, line 146
// Math::Matrix43::Identity(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80244AF8, size 0x10, line 160
void Math::Mul(Math::Matrix43 &o, const Math::Matrix43 &a1, const Math::Matrix43 &a2) {
    PSMTXConcat((void *)&a2, (void *)&a1, &o);
}

#endif

#ifdef UNIT_NGWAD01
#ifdef NON_MATCHING
// 0x8025BBA0, size 0x144, line 155. Compiles, but does not match the original code.
void Math::Mul(Math::Matrix33 &a0, const Math::Matrix33 &a1, const Math::Matrix33 &a2) {
    a0.v[0].data.x = a1.v[2].data.x * a2.v[0].data.z + (a1.v[0].data.x * a2.v[0].data.x + a1.v[1].data.x * a2.v[0].data.y);
    a0.v[1].data.x = a1.v[2].data.x * a2.v[1].data.z + (a1.v[0].data.x * a2.v[1].data.x + a1.v[1].data.x * a2.v[1].data.y);
    a0.v[0].data.y = a1.v[2].data.y * a2.v[0].data.z + (a1.v[0].data.y * a2.v[0].data.x + a1.v[1].data.y * a2.v[0].data.y);
    a0.v[1].data.y = a1.v[2].data.y * a2.v[1].data.z + (a1.v[0].data.y * a2.v[1].data.x + a1.v[1].data.y * a2.v[1].data.y);
    a0.v[0].data.z = a1.v[2].data.z * a2.v[0].data.z + (a1.v[0].data.z * a2.v[0].data.x + a1.v[1].data.z * a2.v[0].data.y);
    a0.v[1].data.z = a1.v[2].data.z * a2.v[1].data.z + (a1.v[0].data.z * a2.v[1].data.x + a1.v[1].data.z * a2.v[1].data.y);
    xMat3x3RMulVec((xVec3 *)&a0.v[2], (const xMat3x3 *)&a1, (const xVec3 *)&a2.v[2]);
}
#endif

#ifdef NON_MATCHING
// 0x8026B56C, size 0x1D0, line 170. Compiles, but does not match the original code.
void Math::Mul(Math::Matrix43 &a0, const Math::Matrix43 &a1, const Math::Matrix33 &a2) {
    a0.v[1].data.x = a1.v[2].data.x * a2.v[1].data.z + (a1.v[0].data.x * a2.v[1].data.x + a1.v[1].data.x * a2.v[1].data.y);
    a0.v[0].data.x = a1.v[2].data.x * a2.v[0].data.z + (a1.v[0].data.x * a2.v[0].data.x + a1.v[1].data.x * a2.v[0].data.y);
    a0.v[1].data.y = a1.v[2].data.y * a2.v[1].data.z + (a1.v[0].data.y * a2.v[1].data.x + a1.v[1].data.y * a2.v[1].data.y);
    a0.v[2].data.x = a1.v[2].data.x * a2.v[2].data.z + (a1.v[0].data.x * a2.v[2].data.x + a1.v[1].data.x * a2.v[2].data.y);
    a0.v[0].data.y = a1.v[2].data.y * a2.v[0].data.z + (a1.v[0].data.y * a2.v[0].data.x + a1.v[1].data.y * a2.v[0].data.y);
    a0.v[0].data.z = a1.v[2].data.z * a2.v[0].data.z + (a1.v[0].data.z * a2.v[0].data.x + a1.v[1].data.z * a2.v[0].data.y);
    a0.v[1].data.z = a1.v[2].data.z * a2.v[1].data.z + (a1.v[0].data.z * a2.v[1].data.x + a1.v[1].data.z * a2.v[1].data.y);
    a0.v[0].data.w = a1.v[2].data.w * a2.v[0].data.z + (a1.v[0].data.w * a2.v[0].data.x + a1.v[1].data.w * a2.v[0].data.y);
    a0.v[1].data.w = a1.v[2].data.w * a2.v[1].data.z + (a1.v[0].data.w * a2.v[1].data.x + a1.v[1].data.w * a2.v[1].data.y);
    a0.v[2].data.y = a1.v[2].data.y * a2.v[2].data.z + (a1.v[0].data.y * a2.v[2].data.x + a1.v[1].data.y * a2.v[2].data.y);
    a0.v[2].data.z = a1.v[2].data.z * a2.v[2].data.z + (a1.v[0].data.z * a2.v[2].data.x + a1.v[1].data.z * a2.v[2].data.y);
    a0.v[2].data.w = a1.v[2].data.w * a2.v[2].data.z + (a1.v[0].data.w * a2.v[2].data.x + a1.v[1].data.w * a2.v[2].data.y);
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
    float t1 = a2.data.y;
    float t2 = a2.data.x;
    float t3 = a2.data.z;
    float t4 = a1.v[0].data.y * t2 + a1.v[1].data.y * t1 + a1.v[2].data.y * t3;
    float t5 = a1.v[0].data.z * t2 + a1.v[1].data.z * t1 + a1.v[2].data.z * t3;
    float t6 = a1.v[0].data.w * t2 + a1.v[1].data.w * t1 + a1.v[2].data.w * t3;
    *(float *)&a0 = a1.v[0].data.x * t2 + a1.v[1].data.x * t1 + a1.v[2].data.x * t3;
    *(float *)((char *)&a0 + 0x4) = t4;
    *(float *)((char *)&a0 + 0x8) = t5;
    *(float *)((char *)&a0 + 0xc) = t6;
}
#endif

#endif
