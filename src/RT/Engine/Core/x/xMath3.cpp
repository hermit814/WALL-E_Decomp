#ifdef NON_MATCHING
// 0x80049870, size 0xB8, line 1797. Compiles, but does not match the original code.
void xBoxInitBoundCapsule(xBox *a0, const xCapsule *a1) {
    float t1 = a1->start.x;
    float t2 = a1->end.x;
    if (t1 < t2) {
        float t3 = a1->r;
        float t4 = t2 + t3;
        a0->lower.x = t1 - t3;
        a0->upper.x = t4;
    } else {
        float t5 = a1->r;
        float t6 = t1 + t5;
        a0->lower.x = t2 - t5;
        a0->upper.x = t6;
    }
    float t7 = a1->start.y;
    float t8 = a1->end.y;
    if (t7 < t8) {
        float t9 = a1->r;
        float t10 = t8 + t9;
        a0->lower.y = t7 - t9;
        a0->upper.y = t10;
    } else {
        float t11 = a1->r;
        float t12 = t7 + t11;
        a0->lower.y = t8 - t11;
        a0->upper.y = t12;
    }
    float t13 = a1->start.z;
    float t14 = a1->end.z;
    if (t13 < t14) {
        float t15 = a1->r;
        float t16 = t14 + t15;
        a0->lower.z = t13 - t15;
        a0->upper.z = t16;
        return;
    } else {
        float t17 = a1->r;
        float t18 = t13 + t17;
        a0->lower.z = t14 - t17;
        a0->upper.z = t18;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80049930, size 0x54, line 1863. Compiles, but does not match the original code.
void xMat3x3Init(xMat3x3 *a0, const xVec3 *a1, const xVec3 *a2, const xVec3 *a3) {
    float t1 = a1->z;
    float t2 = a1->y;
    float t3 = a2->z;
    float t4 = a2->y;
    float t5 = a2->x;
    float t6 = a3->z;
    float t7 = a3->y;
    float t8 = a3->x;
    a0->right.x = a1->x;
    a0->right.y = t2;
    a0->right.z = t1;
    a0->up.x = t5;
    a0->up.y = t4;
    a0->up.z = t3;
    a0->at.x = t8;
    a0->at.y = t7;
    a0->at.z = t6;
    a0->flags = 0;
}
#endif

// 0x80049990, size 0x1A0, line 1890
// TODO: void xMat3x3GetScale(const xMat3x3 *, xVec3 *)

// 0x80049B30, size 0x1C4, line 1897
// TODO: void xMat3x3GetEuler(const xMat3x3 *, xVec3 *)
//   locals: float pitch; float yaw; float roll

// 0x80049D00, size 0x34, line 1948
void xMat4x3MoveLocalAt(xMat4x3 *a0, float a1) {
    a0->pos.x = a0->at.x * a1 + a0->pos.x;
    a0->pos.y = a0->at.y * a1 + a0->pos.y;
    a0->pos.z = a0->at.z * a1 + a0->pos.z;
}

// 0x80049D40, size 0x3E0, line 1970
// TODO: float xMat3x3LookVec(xMat3x3 *, const xVec3 *)
//   locals: float vec_len

// 0x8004A120, size 0x39C, line 2122
// TODO: float xMat3x3LookVec5(xMat3x3 &, float, float, float, const xVec3 &)
//   locals: float mag2; float mag; float imag

// 0x8004A4C0, size 0x10, line 2149
void xMat3x3Euler(xMat3x3 *a0, const xVec3 *a1) {
    xMat3x3Euler(a0, a1->x, a1->y, a1->z);
}

#ifdef NON_MATCHING
// 0x8004A4D0, size 0x148, line 2154. Compiles, but does not match the original code.
void xMat3x3Euler(xMat3x3 *m, float yaw, float pitch, float roll) {
    double t1 = sin(yaw);
    float t2 = (float)t1;
    double t3 = cos(yaw);
    float t4 = (float)t3;
    double t5 = sin(pitch);
    float t6 = (float)t5;
    double t7 = cos(pitch);
    float t8 = (float)t7;
    double t9 = sin(roll);
    float t10 = (float)t9;
    double t11 = cos(roll);
    float t18 = t4 * t6;
    float t19 = t2 * t6;
    m->flags = 0;
    float t20 = (float)t11;
    float t21 = t10 * t18;
    float t22 = -t2;
    float t23 = t10 * t19;
    float t24 = t22 * t20 + t21;
    float t25 = t4 * t20 + t23;
    m->up.y = t8 * t20;
    float t26 = t20 * t18;
    m->right.z = t24;
    float t27 = -t4;
    float t28 = t8 * t10;
    m->right.x = t25;
    float t29 = t2 * t8;
    float t30 = -t6;
    m->up.z = t2 * t10 + t26;
    float t31 = t20 * t19;
    float t32 = t4 * t8;
    m->right.y = t28;
    float t33 = t27 * t10 + t31;
    m->at.x = t29;
    m->up.x = t33;
    m->at.y = t30;
    m->at.z = t32;
}
#endif

// 0x8004A620, size 0x190, line 2174
// TODO: void xMat3x3RotC(xMat3x3 *, float, float, float, float)
//   locals: float a; float b; float c

// 0x8004A7B0, size 0x5A8, line 2199
// TODO: void xMat3x3GetRotC(const xMat3x3 *, xVec3 *, float *)
//   locals: bool yzPos; bool xzPos; bool xyPos; float s

#ifdef NON_MATCHING
// 0x8004AD60, size 0xAC, line 2273. Compiles, but does not match the original code.
void xMat3x3RotX(xMat3x3 *m, float t) {
    double t1 = cos(t);
    float t2 = (float)t1;
    double t3 = sin(t);
    float t4 = (float)t3;
    float t7 = -t4;
    float t8 = g_X3.z;
    float t9 = g_X3.y;
    m->right.x = g_X3.x;
    m->right.y = t9;
    m->right.z = t8;
    m->up.x = 0.0f;
    m->up.y = t2;
    m->up.z = t4;
    m->at.x = 0.0f;
    m->at.y = t7;
    m->at.z = t2;
    m->flags = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8004AE10, size 0xAC, line 2282. Compiles, but does not match the original code.
void xMat3x3RotY(xMat3x3 *m, float t) {
    double t1 = cos(t);
    float t2 = (float)t1;
    double t3 = sin(t);
    float t4 = (float)t3;
    float t7 = -t4;
    float t8 = g_Y3.z;
    float t9 = g_Y3.y;
    float t10 = g_Y3.x;
    m->right.x = t2;
    m->right.y = 0.0f;
    m->right.z = t7;
    m->up.x = t10;
    m->up.y = t9;
    m->up.z = t8;
    m->at.x = t4;
    m->at.y = 0.0f;
    m->at.z = t2;
    m->flags = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8004AEC0, size 0xAC, line 2291. Compiles, but does not match the original code.
void xMat3x3RotZ(xMat3x3 *m, float t) {
    double t1 = cos(t);
    float t2 = (float)t1;
    double t3 = sin(t);
    float t4 = (float)t3;
    float t7 = -t4;
    float t8 = g_Z3.z;
    float t9 = g_Z3.y;
    float t10 = g_Z3.x;
    m->right.x = t2;
    m->right.y = t4;
    m->right.z = 0.0f;
    m->up.x = t7;
    m->up.y = t2;
    m->up.z = 0.0f;
    m->at.x = t10;
    m->at.y = t9;
    m->at.z = t8;
    m->flags = 0;
}
#endif

// 0x8004AF70, size 0x38, line 2300
void xMat3x3ScaleC(xMat3x3 *a0, float a1, float a2, float a3) {
    a0->right.x = a1;
    a0->right.y = 0.0f;
    a0->right.z = 0.0f;
    a0->up.x = 0.0f;
    a0->up.y = a2;
    a0->up.z = 0.0f;
    a0->at.x = 0.0f;
    a0->at.y = 0.0f;
    a0->at.z = a3;
    a0->flags = 0;
}

#ifdef NON_MATCHING
// 0x8004AFB0, size 0x158, line 2307. Compiles, but does not match the original code.
void xMat3x3LMulRotX(xMat3x3 *o, const xMat3x3 *m, float t) {
    double t1 = cos(t);
    float t2 = (float)t1;
    float t5 = (float)sin(t);
    if (o == m) {
        float t6 = o->at.x;
        float t8 = o->up.x;
        float t9 = o->at.y;
        float t10 = t5 * t8;
        float t11 = o->up.y;
        float t12 = o->at.z;
        float t13 = t5 * t9;
        float t14 = t5 * t11;
        float t15 = t2 * t6 - t10;
        float t16 = o->up.z;
        float t17 = t5 * t12;
        o->up.x = t2 * t8 + t5 * t6;
        float t18 = t5 * t16;
        float t19 = t2 * t11 + t13;
        float t20 = t2 * t9 - t14;
        o->at.x = t15;
        float t21 = t2 * t16 + t17;
        float t22 = t2 * t12 - t18;
        o->at.y = t20;
        o->up.y = t19;
        o->at.z = t22;
        o->up.z = t21;
    } else {
        float t23 = m->at.x;
        float t24 = m->up.x;
        float t25 = m->at.y;
        float t26 = t5 * t23;
        float t27 = t5 * t24;
        float t28 = m->up.y;
        float t29 = m->at.z;
        float t30 = t5 * t25;
        float t31 = t5 * t28;
        float t32 = t2 * t24 + t26;
        float t33 = t2 * t23 - t27;
        float t34 = m->right.z;
        float t35 = t2 * t28 + t30;
        float t36 = m->right.y;
        float t37 = t2 * t25 - t31;
        float t38 = m->up.z;
        float t39 = t5 * t29;
        o->right.x = m->right.x;
        float t40 = t5 * t38;
        float t41 = t2 * t38 + t39;
        o->right.y = t36;
        float t42 = t2 * t29 - t40;
        o->right.z = t34;
        o->up.x = t32;
        o->at.x = t33;
        o->up.y = t35;
        o->at.y = t37;
        o->up.z = t41;
        o->at.z = t42;
        o->flags = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8004B110, size 0x90, line 2469. Compiles, but does not match the original code.
void xMat3x3Transpose(xMat3x3 *a0, const xMat3x3 *a1) {
    if (a0 == a1) {
        float t2 = a0->right.y;
        float t3 = a0->right.z;
        float t4 = a0->at.x;
        float t5 = a0->up.z;
        float t6 = a0->at.y;
        a0->right.y = a0->up.x;
        a0->up.x = t2;
        a0->right.z = t4;
        a0->at.x = t3;
        a0->up.z = t6;
        a0->at.y = t5;
        return;
    } else {
        float t7 = a1->up.x;
        float t8 = a1->at.x;
        float t9 = a1->right.y;
        float t10 = a1->up.y;
        float t11 = a1->at.y;
        float t12 = a1->right.z;
        float t13 = a1->up.z;
        float t14 = a1->at.z;
        a0->right.x = a1->right.x;
        a0->right.y = t7;
        a0->right.z = t8;
        a0->up.x = t9;
        a0->up.y = t10;
        a0->up.z = t11;
        a0->at.x = t12;
        a0->at.y = t13;
        a0->at.z = t14;
        a0->flags = 0;
        return;
    }
}
#endif

// 0x8004B1A0, size 0x1E0, line 2512
// TODO: void xMat3x3Mul(xMat3x3 *, const xMat3x3 *, const xMat3x3 *)
//   locals: xMat3x3 temp; xMat3x3 *tp; unsigned int usetemp

// 0x8004B380, size 0x3C8, line 2555
// TODO: void xMat4x3Orthonormalize(xMat4x3 *, const xMat4x3 *)

#ifdef NON_MATCHING
// 0x8004B750, size 0xC8, line 2618. Compiles, but does not match the original code.
void xMat4x3Mul(xMat4x3 *o, const xMat4x3 *a, const xMat4x3 *b) {
    xMat3x3Mul(o, a, b);
    float t1 = a->pos.y;
    float t2 = b->up.y;
    float t3 = b->up.z;
    float t4 = t2 * t1;
    float t5 = t3 * t1;
    float t6 = a->pos.x;
    float t7 = b->right.y;
    float t8 = b->right.z;
    float t9 = t7 * t6 + t4;
    float t10 = t8 * t6 + t5;
    float t11 = a->pos.z;
    float t12 = b->at.y;
    float t13 = b->at.z;
    float t14 = b->at.x * t11 + (b->right.x * t6 + b->up.x * t1);
    float t15 = t12 * t11 + t9;
    float t16 = t13 * t11 + t10;
    o->pos.x = t14;
    o->pos.y = t15;
    o->pos.z = t16;
    o->pos.x = t14 + b->pos.x;
    o->pos.y = t15 + b->pos.y;
    o->pos.z = t16 + b->pos.z;
}
#endif

// 0x8004B820, size 0x20, line 2672
void xQuatInit(xQuat *a0, float a1, const xVec3 *a2) {
    float t1 = a2->z;
    float t2 = a2->y;
    float t3 = a2->x;
    a0->s = a1;
    a0->v.x = t3;
    a0->v.y = t2;
    a0->v.z = t1;
}

// 0x8004B840, size 0x2FC, line 2687
// TODO: void xQuatFromMat(xQuat *, const xMat3x3 *)
//   locals: float *mp; float *qvp; float tr; float root; int k; int j; int i

// 0x8004BB40, size 0x108, line 2752
// TODO: void xQuatFromAxisAngleC(xQuat *, float, float, float, float)
//   locals: float t_2; float st_2

// 0x8004BC50, size 0xD8, line 2775
// TODO: void xQuatFromAxisAngle(xQuat *, const xVec3 *, float)
//   locals: float t_2; float st_2

#ifdef NON_MATCHING
// 0x8004BD30, size 0xB0, line 2797. Compiles, but does not match the original code.
void xQuatToMat(const xQuat *a0, xMat3x3 *a1) {
    float t1 = a0->v.x;
    float t3 = a0->v.y;
    float t5 = a0->v.z;
    float t8 = 2.0f * t1;
    float t10 = 2.0f * t3;
    float t12 = a0->s;
    float t14 = 2.0f * t5;
    float t17 = t8 * t1;
    float t19 = t10 * t3;
    float t21 = t14 * t5;
    a1->flags = 0;
    float t23 = 1.0f - t19;
    float t24 = 1.0f - t21;
    float t25 = t23 - t21;
    float t26 = t24 - t17;
    a1->at.z = 1.0f - t17 - t19;
    float t27 = t8 * t12;
    float t28 = t14 * t3;
    a1->right.x = t25;
    float t29 = t10 * t12;
    float t30 = t14 * t1;
    a1->up.y = t26;
    float t31 = t28 - t27;
    float t32 = t30 - t29;
    a1->up.z = t28 + t27;
    float t33 = t30 + t29;
    a1->right.z = t32;
    float t34 = t14 * t12;
    float t35 = t10 * t1;
    a1->at.x = t33;
    float t36 = t35 + t34;
    a1->at.y = t31;
    float t37 = t35 - t34;
    a1->right.y = t36;
    a1->up.x = t37;
}
#endif

// 0x8004BDE0, size 0x188, line 2856
// TODO: float xQuatNormalize(xQuat *, const xQuat *)
//   locals: float one_len; float len; float len2

// 0x8004BF70, size 0x2E4, line 2896
// TODO: void xQuatSlerp(xQuat *, const xQuat *, const xQuat *, float)
//   locals: float asph; float bsph; float one_sintheta; float theta; float abdot; xQuat aerp; xQuat berp; xQuat b2

// 0x8004C260, size 0x1C8, line 2971
// TODO: void xQuatMul(xQuat *, const xQuat *, const xQuat *)
//   locals: float _s; float _x; float _y; float _z

// 0x8004C430, size 0x220, line 3013
// TODO: void xQuatDiff(xQuat *, const xQuat *, const xQuat *)

// 0x8004C650, size 0x2B8, line 3136
// TODO: bool xVec3Rotate(xVec3 *, const xVec3 *, const xVec3 *, float)
//   locals: xMat3x3 rotation

#ifdef NON_MATCHING
// 0x8004C910, size 0x154, line 3172. Compiles, but does not match the original code.
void xVec3RotateOnAxis(xVec3 &o, const xVec3 &v, const xVec3 &axis, float theta) {
    xVec3 axisCrossV;
    xVec3 temp;
    double t1 = cos(theta);
    float t2 = v.y;
    float t3 = (float)t1;
    float t4 = axis.z;
    float t5 = v.x;
    float t6 = axis.y;
    float t7 = v.x;
    float t8 = t5 * t3;
    float t9 = v.z;
    float t11 = t7 * t6;
    float t12 = axis.x;
    float t13 = v.y;
    float t14 = t9 * t12;
    float t15 = v.z;
    axisCrossV.x = t6 * t9 - t2 * t4;
    float t16 = t13 * t3;
    float t17 = t15 * t3;
    temp.x = t8;
    float t18 = t4 * t7 - t14;
    float t19 = t12 * t2 - t11;
    temp.y = t16;
    temp.z = t17;
    axisCrossV.y = t18;
    axisCrossV.z = t19;
    float t20 = axis.y;
    float t21 = (float)sin(theta);
    float t22 = v.y;
    float t23 = t20 * t22;
    float t24 = axis.x;
    float t25 = v.x;
    float t26 = 1.0f - t3;
    float t27 = axis.z;
    float t28 = t24 * t25 + t23;
    float t29 = v.z;
    float t30 = t27 * t29 + t28;
    float t31 = axisCrossV.y;
    float t32 = axisCrossV.x * t21 + temp.x;
    float t33 = temp.y;
    float t34 = t26 * t30;
    float t35 = t31 * t21 + t33;
    float t36 = axisCrossV.z;
    float t37 = temp.z;
    float t38 = t24 * t34 + t32;
    temp.x = t32;
    float t39 = t36 * t21 + t37;
    float t40 = t20 * t34 + t35;
    o.x = t38;
    float t41 = t27 * t34 + t39;
    o.y = t40;
    o.z = t41;
    temp.y = t35;
    temp.z = t39;
}
#endif

#ifdef NON_MATCHING
// 0x8004CA70, size 0x80, line 3376. Compiles, but does not match the original code.
bool xVec3Eq(const xVec3 &a0, const xVec3 &a1, float a2) {
    if ((float)__fabs(a0.x - a1.x) > a2) {
        return false;
    } else {
        if ((float)__fabs(a0.y - a1.y) > a2) {
            return false;
        } else {
            if ((float)__fabs(a0.z - a1.z) > a2) {
                return false;
            } else {
                return true;
            }
        }
    }
}
#endif
