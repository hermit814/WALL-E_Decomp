#ifdef UNIT_RTWAD00
#ifdef NON_MATCHING
// 0x80030CE0, size 0x84, line 2226. Compiles, but does not match the original code.
void xMat3x3Copy(xMat3x3 *a0, const xMat3x3 *a1) {
    a0->right = a1->right;
    a0->flags = a1->flags;
    a0->up = a1->up;
    a0->pad1 = a1->pad1;
    a0->at = a1->at;
    a0->pad2 = a1->pad2;
}
#endif

// 0x80009C80, size 0x320, line 2395
// TODO: void xMat3x3Normalize(xMat3x3 *, const xMat3x3 *)

// 0x80031980, size 0x68, line 2431
// TODO: void xMat3x3Identity(xMat3x3 *)

// 0x80022BF0, size 0x14, line 2611
void xMat3x3Rot(xMat3x3 *a0, const xVec3 *a1, float a2) {
    xMat3x3RotC(a0, a1->x, a1->y, a1->z, a2);
}

#ifdef NON_MATCHING
// 0x80006890, size 0x64, line 2900. Compiles, but does not match the original code.
void xMat3x3RMulVec(xVec3 *a0, const xMat3x3 *a1, const xVec3 *a2) {
    float t2 = a2->y;
    float t3 = a1->up.y;
    float t5 = a1->up.z;
    float t6 = t3 * t2;
    float t7 = t5 * t2;
    float t8 = a2->x;
    float t9 = a1->right.y;
    float t10 = a1->right.z;
    float t11 = t9 * t8 + t6;
    float t12 = t10 * t8 + t7;
    float t13 = a2->z;
    float t14 = a1->at.y;
    float t15 = a1->at.z;
    float t16 = t14 * t13 + t11;
    float t17 = t15 * t13 + t12;
    a0->x = a1->at.x * t13 + (a1->right.x * t8 + a1->up.x * t2);
    a0->y = t16;
    a0->z = t17;
}
#endif

#ifdef NON_MATCHING
// 0x80082760, size 0x7C, line 3127. Compiles, but does not match the original code.
void xMat3x3MulScale(xMat3x3 *a0, const xMat3x3 *a1, xVec3 *a2) {
    float t1 = a2->z;
    float t2 = a1->at.z;
    float t3 = a1->at.y;
    float t4 = t2 * t1;
    float t5 = a1->at.x;
    float t6 = t3 * t1;
    float t7 = a2->x;
    float t8 = a2->y;
    float t9 = t5 * t1;
    float t10 = a1->right.z;
    float t11 = t10 * t7;
    float t12 = a1->up.z;
    float t13 = a1->right.x;
    float t14 = a1->up.y;
    float t15 = t12 * t8;
    float t16 = t13 * t7;
    float t17 = a1->up.x;
    float t18 = t14 * t8;
    a0->right.y = a1->right.y * t7;
    float t19 = t17 * t8;
    a0->right.x = t16;
    a0->right.z = t11;
    a0->up.x = t19;
    a0->up.y = t18;
    a0->up.z = t15;
    a0->at.x = t9;
    a0->at.y = t6;
    a0->at.z = t4;
}
#endif

#ifdef NON_MATCHING
// 0x8000BEB0, size 0x94, line 3272. Compiles, but does not match the original code.
void xMat4x3Copy(xMat4x3 *a0, const xMat4x3 *a1) {
    a0->right = a1->right;
    a0->flags = a1->flags;
    a0->up = a1->up;
    a0->pad1 = a1->pad1;
    a0->at = a1->at;
    a0->pad2 = a1->pad2;
    a0->pos = a1->pos;
    a0->pad3 = a1->pad3;
}
#endif

#ifdef NON_MATCHING
// 0x800146E0, size 0x64, line 3316. Compiles, but does not match the original code.
void xMat4x3ToNGMatrix(Math::Matrix43 *a0, const xMat4x3 *a1) {
    float t1 = a1->pos.z;
    float t2 = a1->pos.y;
    float t3 = a1->pos.x;
    float t4 = a1->at.z;
    float t5 = a1->at.y;
    float t6 = a1->at.x;
    float t7 = a1->up.z;
    float t8 = a1->up.y;
    float t9 = a1->up.x;
    float t10 = a1->right.z;
    float t11 = a1->right.y;
    a0->v[0].data.x = a1->right.x;
    a0->v[0].data.y = t9;
    a0->v[0].data.z = t6;
    a0->v[0].data.w = t3;
    a0->v[1].data.x = t11;
    a0->v[1].data.y = t8;
    a0->v[1].data.z = t5;
    a0->v[1].data.w = t2;
    a0->v[2].data.x = t10;
    a0->v[2].data.y = t7;
    a0->v[2].data.z = t4;
    a0->v[2].data.w = t1;
}
#endif

#ifdef NON_MATCHING
// 0x8001AF90, size 0x64, line 3357. Compiles, but does not match the original code.
void xMat4x3FromNGMatrix(xMat4x3 *a0, const Math::Matrix43 *a1) {
    float t1 = a1->v[1].data.x;
    float t2 = a1->v[2].data.x;
    float t3 = a1->v[0].data.y;
    float t4 = a1->v[1].data.y;
    float t5 = a1->v[2].data.y;
    float t6 = a1->v[0].data.z;
    float t7 = a1->v[1].data.z;
    float t8 = a1->v[2].data.z;
    float t9 = a1->v[0].data.w;
    float t10 = a1->v[1].data.w;
    float t11 = a1->v[2].data.w;
    a0->right.x = a1->v[0].data.x;
    a0->right.y = t1;
    a0->right.z = t2;
    a0->up.x = t3;
    a0->up.y = t4;
    a0->up.z = t5;
    a0->at.x = t6;
    a0->at.y = t7;
    a0->at.z = t8;
    a0->pos.x = t9;
    a0->pos.y = t10;
    a0->pos.z = t11;
}
#endif

// 0x80006570, size 0x1CC, line 3836
// TODO: void xMat4x3Invert(xMat4x3 *, const xMat4x3 *)
//   locals: float det; float normalize

#ifdef NON_MATCHING
// 0x80006810, size 0x7C, line 3909. Compiles, but does not match the original code.
void xMat4x3ToWorld(xVec3 *a0, const xMat4x3 *a1, const xVec3 *a2) {
    float t1 = a2->y;
    float t2 = a1->up.y;
    float t3 = a1->up.z;
    float t4 = t2 * t1;
    float t5 = t3 * t1;
    float t6 = a2->x;
    float t7 = a1->right.y;
    float t8 = a1->right.z;
    float t9 = t7 * t6 + t4;
    float t10 = t8 * t6 + t5;
    float t11 = a2->z;
    float t12 = a1->at.y;
    float t13 = a1->at.z;
    float t14 = t12 * t11 + t9;
    float t15 = t13 * t11 + t10;
    float t16 = a1->pos.y;
    float t17 = a1->pos.z;
    float t18 = t14 + t16;
    float t19 = t15 + t17;
    a0->x = a1->at.x * t11 + (a1->right.x * t6 + a1->up.x * t1) + a1->pos.x;
    a0->y = t18;
    a0->z = t19;
}
#endif

#ifdef NON_MATCHING
// 0x80019360, size 0xC4, line 4007. Compiles, but does not match the original code.
void xMat4x3ToLocal(xVec3 *a0, const xMat4x3 *a1, const xVec3 *a2) {
    float t1 = a2->y - a1->pos.y;
    float t2 = a1->up.y;
    float t3 = t2 * t2;
    float t4 = a2->x - a1->pos.x;
    float t5 = a1->at.y;
    float t6 = t5 * t5;
    float t7 = a1->at.x;
    float t8 = a1->up.x;
    float t9 = t2 * t1;
    float t10 = t5 * t1;
    float t11 = t8 * t8 + t3;
    float t12 = a1->up.z;
    float t13 = t8 * t4 + t9;
    float t14 = a1->at.z;
    float t15 = a2->z - a1->pos.z;
    float t16 = t7 * t4 + t10;
    float t17 = t7 * t7 + t6;
    float t18 = t12 * t12 + t11;
    float t19 = t12 * t15 + t13;
    a0->x = (a1->right.z * t15 + (a1->right.x * t4 + a1->right.y * t1)) / (a1->right.z * a1->right.z + (a1->right.x * a1->right.x + a1->right.y * a1->right.y));
    a0->y = t19 / t18;
    a0->z = (t14 * t15 + t16) / (t14 * t14 + t17);
}
#endif

#endif

#ifdef UNIT_RTWAD02
#ifdef NON_MATCHING
// 0x800E3410, size 0x4C, line 3673. Compiles, but does not match the original code.
void xMat4x3ScaleC(xMat4x3 *a0, float a1, float a2, float a3) {
    xMat3x3ScaleC(a0, a1, a2, a3);
    float t1 = g_O3.z;
    float t2 = g_O3.y;
    a0->pos.x = g_O3.x;
    a0->pos.y = t2;
    a0->pos.z = t1;
}
#endif

#endif

#ifdef UNIT_RTWAD03
#ifdef NON_MATCHING
// 0x80164290, size 0x64, line 2876. Compiles, but does not match the original code.
void xMat3x3LMulVec(xVec3 *a0, const xMat3x3 *a1, const xVec3 *a2) {
    float t1 = a2->y;
    float t2 = a1->up.y;
    float t6 = a1->at.y;
    float t7 = t2 * t1;
    float t8 = t6 * t1;
    float t9 = a2->x;
    float t10 = a1->up.x;
    float t11 = a1->at.x;
    float t12 = t10 * t9 + t7;
    float t13 = t11 * t9 + t8;
    float t14 = a2->z;
    float t15 = a1->up.z;
    float t16 = a1->at.z;
    float t17 = t15 * t14 + t12;
    float t18 = t16 * t14 + t13;
    a0->x = a1->right.z * t14 + (a1->right.x * t9 + a1->right.y * t1);
    a0->y = t17;
    a0->z = t18;
}
#endif

#ifdef NON_MATCHING
// 0x80163180, size 0x64, line 2900. Compiles, but does not match the original code.
void xMat3x3RMulVec(xVec3 *a0, const xMat3x3 *a1, const xVec3 *a2) {
    float t2 = a2->y;
    float t3 = a1->up.y;
    float t5 = a1->up.z;
    float t6 = t3 * t2;
    float t7 = t5 * t2;
    float t8 = a2->x;
    float t9 = a1->right.y;
    float t10 = a1->right.z;
    float t11 = t9 * t8 + t6;
    float t12 = t10 * t8 + t7;
    float t13 = a2->z;
    float t14 = a1->at.y;
    float t15 = a1->at.z;
    float t16 = t14 * t13 + t11;
    float t17 = t15 * t13 + t12;
    a0->x = a1->at.x * t13 + (a1->right.x * t8 + a1->up.x * t2);
    a0->y = t16;
    a0->z = t17;
}
#endif

#ifdef NON_MATCHING
// 0x801668C0, size 0x50, line 3246. Compiles, but does not match the original code.
void xMat4x3Init(xMat4x3 *a0, const xVec3 *a1, const xVec3 *a2, const xVec3 *a3, const xVec3 *a4) {
    xMat3x3Init(a0, a1, a2, a3);
    float t1 = a4->z;
    float t2 = a4->y;
    a0->pos.x = a4->x;
    a0->pos.y = t2;
    a0->pos.z = t1;
}
#endif

#endif

#ifdef UNIT_RTWAD04
// 0x80229AD0, size 0x318, line 373
// TODO: void xPlane::BestFit(const xVec3 *, int)
//   locals: xVec3 *prevPoint; xVec3 pointsSum; int i

// 0x801F54D0, size 0x18, line 2491
float xMat3x3LookVec5(xMat3x3 &a0, const xVec3 &a1, const xVec3 &a2) {
    float t1 = a1.x;
    float t2 = a1.y;
    float t3 = a1.z;
    return xMat3x3LookVec5(a0, t1, t2, t3, a2);
}

#ifdef NON_MATCHING
// 0x80229DF0, size 0xB0, line 4377. Compiles, but does not match the original code.
unsigned int xQuatEquals(const xQuat *a0, const xQuat *a1) {
    int v4;
    if (a0->s == a1->s) {
        int v1;
        if ((float)__fabs(a0->v.x - a1->v.x) <= 0.0f && (float)__fabs(a0->v.y - a1->v.y) <= 0.0f) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        int v2;
        if (v1 && (float)__fabs(a0->v.z - a1->v.z) <= 0.0f) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        int v3;
        if (v2) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        v4 = v3;
    } else {
        v4 = 0;
    }
    return v4;
}
#endif

#endif
