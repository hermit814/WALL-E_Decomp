#ifdef UNIT_RTWAD00
// 0x80030CE0, size 0x84, line 2226
// xMat3x3Copy(xMat3x3 *, const xMat3x3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80009C80, size 0x320, line 2395
// xMat3x3Normalize(xMat3x3 *, const xMat3x3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80031980, size 0x68, line 2431
// xMat3x3Identity(xMat3x3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80022BF0, size 0x14, line 2611
// xMat3x3Rot(xMat3x3 *, const xVec3 *, float): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80006890, size 0x64, line 2900
// xMat3x3RMulVec(xVec3 *, const xMat3x3 *, const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x80082760, size 0x7C, line 3127. Compiles, but does not match the original code.
void xMat3x3MulScale(xMat3x3 *a0, const xMat3x3 *a1, xVec3 *a2) {
    float t1 = a2->z;
    float t2 = a2->x;
    float t3 = a2->y;
    float n9 = a1->at.z * t1;
    float n8 = a1->at.y * t1;
    float n7 = a1->at.x * t1;
    float n3 = a1->right.z * t2;
    float n1 = a1->right.y * t2;
    float n6 = a1->up.z * t3;
    float n2 = a1->right.x * t2;
    float n5 = a1->up.y * t3;
    float n4 = a1->up.x * t3;
    a0->right.y = n1;
    a0->right.x = n2;
    a0->right.z = n3;
    a0->up.x = n4;
    a0->up.y = n5;
    a0->up.z = n6;
    a0->at.x = n7;
    a0->at.y = n8;
    a0->at.z = n9;
}
#endif

// 0x8000BEB0, size 0x94, line 3272
// xMat4x3Copy(xMat4x3 *, const xMat4x3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800146E0, size 0x64, line 3316
// xMat4x3ToNGMatrix(Math::Matrix43 *, const xMat4x3 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8001AF90, size 0x64, line 3357
// xMat4x3FromNGMatrix(xMat4x3 *, const Math::Matrix43 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x80006570, size 0x1CC, line 3836. Compiles, but does not match the original code.
void xMat4x3Invert(xMat4x3 *a0, const xMat4x3 *a1) {
    a0->right.x = a1->up.y * a1->at.z - a1->up.z * a1->at.y;
    a0->right.y = a1->right.z * a1->at.y - a1->right.y * a1->at.z;
    a0->right.z = a1->right.y * a1->up.z - a1->right.z * a1->up.y;
    float det = (a1->right.y * a1->up.z - a1->right.z * a1->up.y) * a1->at.x + ((a1->up.y * a1->at.z - a1->up.z * a1->at.y) * a1->right.x + (a1->right.z * a1->at.y - a1->right.y * a1->at.z) * a1->up.x);
    int v1 = 0;
    float normalize = -1e-15f;
    if (det >= normalize) {
        normalize = 1e-15f;
        if (det <= normalize) {
            v1 = 1;
        }
    }
    if (!v1) {
        normalize = 1.0f / det;
    } else {
        normalize = 1.0f;
    }
    float t1 = a0->right.x;
    a0->right.x *= normalize;
    float t2 = a0->right.y;
    a0->right.y *= normalize;
    float t3 = a0->right.z;
    a0->right.z *= normalize;
    a0->up.x = normalize * (a1->up.z * a1->at.x - a1->up.x * a1->at.z);
    a0->up.y = normalize * (a1->right.x * a1->at.z - a1->right.z * a1->at.x);
    a0->up.z = normalize * (a1->right.z * a1->up.x - a1->right.x * a1->up.z);
    a0->at.x = normalize * (a1->up.x * a1->at.y - a1->up.y * a1->at.x);
    a0->at.y = normalize * (a1->right.y * a1->at.x - a1->right.x * a1->at.y);
    a0->at.z = normalize * (a1->right.x * a1->up.y - a1->right.y * a1->up.x);
    a0->pos.x = -(a1->pos.z * (normalize * (a1->up.x * a1->at.y - a1->up.y * a1->at.x)) + (a1->pos.x * a0->right.x + a1->pos.y * (normalize * (a1->up.z * a1->at.x - a1->up.x * a1->at.z))));
    a0->pos.y = -(a1->pos.z * (normalize * (a1->right.y * a1->at.x - a1->right.x * a1->at.y)) + (a1->pos.x * a0->right.y + a1->pos.y * (normalize * (a1->right.x * a1->at.z - a1->right.z * a1->at.x))));
    a0->pos.z = -(a1->pos.z * (normalize * (a1->right.x * a1->up.y - a1->right.y * a1->up.x)) + (a1->pos.x * a0->right.z + a1->pos.y * (normalize * (a1->right.z * a1->up.x - a1->right.x * a1->up.z))));
}
#endif

#ifdef NON_MATCHING
// 0x80006810, size 0x7C, line 3909. Compiles, but does not match the original code.
void xMat4x3ToWorld() {
}
#endif

#ifdef NON_MATCHING
// 0x80019360, size 0xC4, line 4007. Compiles, but does not match the original code.
void xMat4x3ToLocal() {
}
#endif

#endif

#ifdef UNIT_RTWAD02
// 0x800E3410, size 0x4C, line 3673
void xMat4x3ScaleC(xMat4x3 *a0, float a1, float a2, float a3) {
    xMat3x3ScaleC(a0, a1, a2, a3);
    xMat4x3 *t1 = a0;
    xVec3Copy(&a0->pos, &g_O3);
}

#endif

#ifdef UNIT_RTWAD03
// 0x80164290, size 0x64, line 2876
// xMat3x3LMulVec(xVec3 *, const xMat3x3 *, const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x80163180, size 0x64, line 2900
// xMat3x3RMulVec(xVec3 *, const xMat3x3 *, const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD03.cpp

// 0x801668C0, size 0x50, line 3246
// xMat4x3Init(xMat4x3 *, const xVec3 *, const xVec3 *, const xVec3 *, const xVec3 *): defined inline in walle/types.h, emitted at the end of WAD03.cpp

#endif

#ifdef UNIT_RTWAD04
#ifdef NON_MATCHING
// 0x80229AD0, size 0x318, line 373. Compiles, but does not match the original code.
void xPlane::BestFit(const xVec3 *a0, int count) {
    this->norm.x = 0.0f;
    int v1 = count;
    this->norm.y = 0.0f;
    this->norm.z = 0.0f;
    xVec3 *prevPoint = (xVec3 *)&a0[count - 1];
    xVec3 pointsSum = xVec3::m_Null;
    if (count > 0) {
        if ((unsigned int)count >> 1) {
            int i;
            float v2;
            float v3;
            float v4;
            for (i = 0; i < (int)((unsigned int)count >> 1); i++) {
                float t1 = a0[i].z;
                float t2 = prevPoint->y;
                float t3 = a0[i].y;
                float t4 = this->norm.x;
                float t5 = (prevPoint->z + t1) * (t2 - t3) + t4;
                this->norm.x = t5;
                float t6 = *(float *)((char *)&a0[i] + 0x14);
                float t7 = *(float *)((char *)&a0[i] + 0x10);
                float t8 = prevPoint->z - t1;
                float t9 = prevPoint->x;
                float t10 = a0[i].x;
                float t11 = this->norm.y;
                this->norm.y = (t9 + t10) * t8 + t11;
                float t12 = this->norm.z;
                this->norm.z = (t2 + t3) * (t9 - t10) + t12;
                v2 = (float)t5;
                this->norm.x = (t1 + t6) * (t3 - t7) + v2;
                v3 = (t9 + t10) * t8 + t11;
                this->norm.y = (t10 + *(float *)((char *)&a0[i] + 0xc)) * (t1 - t6) + (float)(double)v3;
                v4 = (t2 + t3) * (t9 - t10) + t12;
                this->norm.z = (t3 + t7) * (t10 - *(float *)((char *)&a0[i] + 0xc)) + (float)(double)v4;
                prevPoint = (xVec3 *)((char *)&a0[i] + 0xc);
                float t13 = pointsSum.y;
                float t14 = pointsSum.z;
                float t15 = pointsSum.x;
                pointsSum.x += t10;
                pointsSum.y += t3;
                pointsSum.z += t1;
                pointsSum.x = (float)pointsSum.x + *(float *)((char *)&a0[i] + 0xc);
                pointsSum.y = (float)pointsSum.y + t7;
                pointsSum.z = (float)pointsSum.z + t6;
            }
            v1 = count & 1;
            if (v1) {
                int v5;
                int i1;
                float v6;
                float v7;
                float v8;
                float v9;
                for (i1 = 0; i1 < v1; i1++) {
                    float t16 = v6 + *(float *)((char *)v5 + 0x4);
                    float t17 = v7 - *(float *)v5;
                    v6 = prevPoint->y;
                    v7 = prevPoint->x;
                    v8 = (prevPoint->z + *(float *)((char *)v5 + 0x8)) * (prevPoint->y - *(float *)((char *)v5 + 0x4)) + this->norm.x;
                    this->norm.x = v8;
                    v9 = (prevPoint->x + *(float *)v5) * (prevPoint->z - *(float *)((char *)v5 + 0x8)) + this->norm.y;
                    this->norm.y = v9;
                    this->norm.z = t16 * t17 + this->norm.z;
                    prevPoint = (xVec3 *)v5;
                    float t18 = pointsSum.x + *(float *)v5;
                    float t19 = pointsSum.y + *(float *)((char *)v5 + 0x4);
                    float t20 = pointsSum.z + *(float *)((char *)v5 + 0x8);
                    pointsSum.x = t18;
                    pointsSum.y = t19;
                    pointsSum.z = t20;
                    v5 += 12;
                }
            }
        } else {
            int i2;
            float v10;
            float v11;
            float v12;
            float v13;
            for (i2 = 0; i2 < v1; i2++) {
                float t21 = this->norm.x;
                float t22 = this->norm.y;
                float t23 = this->norm.z;
                v10 = prevPoint->y;
                v11 = prevPoint->x;
                v12 = (prevPoint->z + a0[i2].z) * (prevPoint->y - a0[i2].y) + t21;
                this->norm.x = v12;
                v13 = (prevPoint->x + a0[i2].x) * (prevPoint->z - a0[i2].z) + t22;
                this->norm.y = v13;
                this->norm.z = (v10 + a0[i2].y) * (v11 - a0[i2].x) + t23;
                prevPoint = (xVec3 *)&a0[i2];
                float t24 = pointsSum.x;
                float t25 = pointsSum.y;
                float t26 = pointsSum.z;
                pointsSum.x += a0[i2].x;
                pointsSum.y += a0[i2].y;
                pointsSum.z += a0[i2].z;
            }
        }
    }
    float t27 = ((const xPlane *)this)->norm.y;
    float t28 = this->norm.x;
    float t29 = this->norm.z;
    float t30 = this->norm.y;
    float t31 = 1.0f / ((t29 * t29 + (t28 * t28 + t27 * t27)) * xrsqrt(t29 * t29 + (t28 * t28 + t27 * t27)));
    float t32 = ((const xPlane *)this)->norm.x;
    float t33 = ((const xPlane *)this)->norm.z;
    this->norm.x *= t31;
    this->norm.y *= t31;
    this->norm.z *= t31;
    float t34 = pointsSum.x;
    float t35 = pointsSum.z;
    float t36 = pointsSum.y * this->norm.y;
    this->d = (t35 * this->norm.z + (t34 * this->norm.x + t36)) / (float)count;
}
#endif

// 0x801F54D0, size 0x18, line 2491
// xMat3x3LookVec5(xMat3x3 &, const xVec3 &, const xVec3 &): defined inline in walle/types.h, emitted at the end of WAD04.cpp

// 0x80229DF0, size 0xB0, line 4377
// xQuatEquals(const xQuat *, const xQuat *): defined inline in walle/types.h, emitted at the end of WAD04.cpp

#endif
