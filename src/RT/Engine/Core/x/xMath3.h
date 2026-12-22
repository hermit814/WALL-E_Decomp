#ifdef UNIT_RTWAD00
// 0x80030CE0, size 0x84, line 2226
void xMat3x3Copy(xMat3x3 *a0, const xMat3x3 *a1) {
    *a0 = *a1;
}

#ifdef NON_MATCHING
// 0x80009C80, size 0x320, line 2395. Compiles, but does not match the original code.
void xMat3x3Normalize(xMat3x3 *o, const xMat3x3 *m) {
    float t1 = m->right.z * m->right.z + (m->right.x * m->right.x + m->right.y * m->right.y);
    if (fabsf(t1 - 1.0f) <= 1e-05f) {
        float n1 = m->right.x;
        float n2 = m->right.y;
        float n3 = m->right.z;
        o->right.x = n1;
        o->right.y = n2;
        o->right.z = n3;
    } else {
        if (fabsf(t1) <= 1e-05f) {
            o->right.x = 0.0f;
            o->right.y = 1.0f;
            o->right.z = 0.0f;
        } else {
            float t2 = 1.0f / (t1 * xrsqrt(t1));
            float n4 = m->right.x * t2;
            float n5 = m->right.y * t2;
            float n6 = m->right.z * t2;
            o->right.x = n4;
            o->right.y = n5;
            o->right.z = n6;
        }
    }
    float t3 = m->up.z * m->up.z + (m->up.x * m->up.x + m->up.y * m->up.y);
    if (fabsf(t3 - 1.0f) <= 1e-05f) {
        float n7 = m->up.x;
        float n8 = m->up.y;
        float n9 = m->up.z;
        o->up.x = n7;
        o->up.y = n8;
        o->up.z = n9;
    } else {
        if (fabsf(t3) <= 1e-05f) {
            o->up.x = 0.0f;
            o->up.y = 1.0f;
            o->up.z = 0.0f;
        } else {
            float t4 = 1.0f / (t3 * xrsqrt(t3));
            float n10 = m->up.x * t4;
            float n11 = m->up.y * t4;
            float n12 = m->up.z * t4;
            o->up.x = n10;
            o->up.y = n11;
            o->up.z = n12;
        }
    }
    float t5 = m->at.z * m->at.z + (m->at.x * m->at.x + m->at.y * m->at.y);
    if (fabsf(t5 - 1.0f) <= 1e-05f) {
        float n13 = m->at.x;
        float n14 = m->at.y;
        float n15 = m->at.z;
        o->at.x = n13;
        o->at.y = n14;
        o->at.z = n15;
    } else {
        if (fabsf(t5) <= 1e-05f) {
            o->at.x = 0.0f;
            o->at.y = 1.0f;
            o->at.z = 0.0f;
        } else {
            float t6 = 1.0f / (t5 * xrsqrt(t5));
            float n16 = m->at.x * t6;
            float n17 = m->at.y * t6;
            float n18 = m->at.z * t6;
            o->at.x = n16;
            o->at.y = n17;
            o->at.z = n18;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80031980, size 0x68, line 2431. Compiles, but does not match the original code.
void xMat3x3Identity(xMat3x3 *a0) {
    a0->right = g_I3.right;
    a0->flags = g_I3.flags;
    a0->up = g_I3.up;
    a0->pad1 = g_I3.pad1;
    a0->at = g_I3.at;
    a0->pad2 = g_I3.pad2;
}
#endif

// 0x80022BF0, size 0x14, line 2611
void xMat3x3Rot(xMat3x3 *a0, const xVec3 *a1, float a2) {
    xMat3x3RotC(a0, a1->x, a1->y, a1->z, a2);
}

// 0x80006890, size 0x64, line 2900
void xMat3x3RMulVec(xVec3 *a0, const xMat3x3 *a1, const xVec3 *a2) {
    float n1;
    float n2;
    float n3;
    n1 = a1->at.x * a2->z + (a1->right.x * a2->x + a1->up.x * a2->y);
    n2 = a1->at.y * a2->z + (a1->right.y * a2->x + a1->up.y * a2->y);
    n3 = a1->at.z * a2->z + (a1->right.z * a2->x + a1->up.z * a2->y);
    a0->x = n1;
    a0->y = n2;
    a0->z = n3;
}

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
void xMat4x3Copy(xMat4x3 *a0, const xMat4x3 *a1) {
    *a0 = *a1;
}

// 0x800146E0, size 0x64, line 3316
void xMat4x3ToNGMatrix(Math::Matrix43 *a0, const xMat4x3 *a1) {
    float t11;
    float t10;
    float t9;
    float t8;
    float t7;
    float t6;
    float t5;
    float t4;
    float t3;
    float t2;
    float t1;
    t1 = a1->pos.z;
    t2 = a1->pos.y;
    t3 = a1->pos.x;
    t4 = a1->at.z;
    t5 = a1->at.y;
    t6 = a1->at.x;
    t7 = a1->up.z;
    t8 = a1->up.y;
    t9 = a1->up.x;
    t10 = a1->right.z;
    t11 = a1->right.y;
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

// 0x8001AF90, size 0x64, line 3357
void xMat4x3FromNGMatrix(xMat4x3 *a0, const Math::Matrix43 *a1) {
    float n1 = a1->v[0].data.x;
    float n2 = a1->v[1].data.x;
    float n3 = a1->v[2].data.x;
    float n4 = a1->v[0].data.y;
    float n5 = a1->v[1].data.y;
    float n6 = a1->v[2].data.y;
    float n7 = a1->v[0].data.z;
    float n8 = a1->v[1].data.z;
    float n9 = a1->v[2].data.z;
    float n10 = a1->v[0].data.w;
    float n11 = a1->v[1].data.w;
    float n12 = a1->v[2].data.w;
    a0->right.x = n1;
    a0->right.y = n2;
    a0->right.z = n3;
    a0->up.x = n4;
    a0->up.y = n5;
    a0->up.z = n6;
    a0->at.x = n7;
    a0->at.y = n8;
    a0->at.z = n9;
    a0->pos.x = n10;
    a0->pos.y = n11;
    a0->pos.z = n12;
}

#ifdef NON_MATCHING
// 0x80006570, size 0x1CC, line 3836. Compiles, but does not match the original code.
void xMat4x3Invert(xMat4x3 *a0, const xMat4x3 *a1) {
    float t1 = a1->right.z * a1->at.y - a1->right.y * a1->at.z;
    float t2 = a1->up.y * a1->at.z - a1->up.z * a1->at.y;
    float t4 = a1->at.x;
    float t5 = a1->right.y * a1->up.z - a1->right.z * a1->up.y;
    float t6 = t2 * a1->right.x + t1 * a1->up.x;
    a0->right.x = t2;
    a0->right.y = t1;
    float t7 = t5 * t4 + t6;
    a0->right.z = t5;
    int v1 = 0;
    if (t7 >= -1e-15f && t7 <= 1e-15f) {
        v1 = 1;
    }
    float normalize = 1.0f;
    if (!v1) {
        normalize = 1.0f / t7;
    }
    float t8 = normalize * (a1->up.z * a1->at.x - a1->up.x * a1->at.z);
    float t9 = normalize * (a1->right.x * a1->at.z - a1->right.z * a1->at.x);
    float t10 = normalize * (a1->right.z * a1->up.x - a1->right.x * a1->up.z);
    float t11 = a0->right.x * normalize;
    float t12 = a0->right.y * normalize;
    float t13 = a0->right.z * normalize;
    float t14 = a1->pos.y;
    float t15 = a1->right.x * a1->up.y - a1->right.y * a1->up.x;
    float t16 = a1->pos.x;
    float t17 = t14 * t8;
    float t18 = t14 * t9;
    float t19 = a1->pos.z;
    float t20 = normalize * (a1->up.x * a1->at.y - a1->up.y * a1->at.x);
    float t21 = normalize * (a1->right.y * a1->at.x - a1->right.x * a1->at.y);
    a0->up.x = t8;
    float t22 = normalize * t15;
    float t23 = t14 * t10;
    a0->up.y = t9;
    float t24 = t16 * t11 + t17;
    float t25 = t16 * t12 + t18;
    a0->right.x = t11;
    float t26 = t16 * t13 + t23;
    float t27 = -(t19 * t20 + t24);
    a0->right.y = t12;
    float t28 = -(t19 * t21 + t25);
    float t29 = -(t19 * t22 + t26);
    a0->right.z = t13;
    a0->up.z = t10;
    a0->at.x = t20;
    a0->at.y = t21;
    a0->at.z = t22;
    a0->pos.x = t27;
    a0->pos.y = t28;
    a0->pos.z = t29;
}
#endif

#ifdef NON_MATCHING
// 0x80006810, size 0x7C, line 3909. Compiles, but does not match the original code.
void xMat4x3ToWorld(xVec3 *a0, const xMat4x3 *a1, const xVec3 *a2) {
    float n1 = a1->at.x * a2->z + (a1->right.x * a2->x + a1->up.x * a2->y) + a1->pos.x;
    float n2 = a1->at.y * a2->z + (a1->right.y * a2->x + a1->up.y * a2->y) + a1->pos.y;
    float n3 = a1->at.z * a2->z + (a1->right.z * a2->x + a1->up.z * a2->y) + a1->pos.z;
    a0->x = n1;
    a0->y = n2;
    a0->z = n3;
}
#endif

#ifdef NON_MATCHING
// 0x80019360, size 0xC4, line 4007. Compiles, but does not match the original code.
void xMat4x3ToLocal(xVec3 *a0, const xMat4x3 *a1, const xVec3 *a2) {
    float t1 = a2->y - a1->pos.y;
    float t2 = a2->x - a1->pos.x;
    float t3 = a2->z - a1->pos.z;
    float n1 = (a1->right.z * t3 + (a1->right.x * t2 + a1->right.y * t1)) / (a1->right.z * a1->right.z + (a1->right.x * a1->right.x + a1->right.y * a1->right.y));
    float n2 = (a1->up.z * t3 + (a1->up.x * t2 + a1->up.y * t1)) / (a1->up.z * a1->up.z + (a1->up.x * a1->up.x + a1->up.y * a1->up.y));
    float n3 = (a1->at.z * t3 + (a1->at.x * t2 + a1->at.y * t1)) / (a1->at.z * a1->at.z + (a1->at.x * a1->at.x + a1->at.y * a1->at.y));
    a0->x = n1;
    a0->y = n2;
    a0->z = n3;
}
#endif

#endif

#ifdef UNIT_RTWAD02
#ifdef NON_MATCHING
// 0x800E3410, size 0x4C, line 3673. Compiles, but does not match the original code.
void xMat4x3ScaleC(xMat4x3 *a0, float a1, float a2, float a3) {
    xMat3x3ScaleC(a0, a1, a2, a3);
    float n1 = g_O3.x;
    float n3 = g_O3.z;
    float n2 = g_O3.y;
    a0->pos.x = n1;
    a0->pos.y = n2;
    a0->pos.z = n3;
}
#endif

#endif

#ifdef UNIT_RTWAD03
// 0x80164290, size 0x64, line 2876
void xMat3x3LMulVec(xVec3 *a0, const xMat3x3 *a1, const xVec3 *a2) {
    float n1 = a1->right.z * a2->z + (a1->right.x * a2->x + a1->right.y * a2->y);
    float n2 = a1->up.z * a2->z + (a1->up.x * a2->x + a1->up.y * a2->y);
    float n3 = a1->at.z * a2->z + (a1->at.x * a2->x + a1->at.y * a2->y);
    a0->x = n1;
    a0->y = n2;
    a0->z = n3;
}

// 0x80163180, size 0x64, line 2900
void xMat3x3RMulVec(xVec3 *a0, const xMat3x3 *a1, const xVec3 *a2) {
    float n1;
    float n2;
    float n3;
    n1 = a1->at.x * a2->z + (a1->right.x * a2->x + a1->up.x * a2->y);
    n2 = a1->at.y * a2->z + (a1->right.y * a2->x + a1->up.y * a2->y);
    n3 = a1->at.z * a2->z + (a1->right.z * a2->x + a1->up.z * a2->y);
    a0->x = n1;
    a0->y = n2;
    a0->z = n3;
}

// 0x801668C0, size 0x50, line 3246
void xMat4x3Init(xMat4x3 *a0, const xVec3 *a1, const xVec3 *a2, const xVec3 *a3, const xVec3 *a4) {
    xMat3x3Init(a0, a1, a2, a3);
    float n3 = a4->z;
    float n2 = a4->y;
    float n1 = a4->x;
    a0->pos.x = n1;
    a0->pos.y = n2;
    a0->pos.z = n3;
}

#endif

#ifdef UNIT_RTWAD04
#ifdef NON_MATCHING
// 0x80229AD0, size 0x318, line 373. Compiles, but does not match the original code.
void xPlane::BestFit(const xVec3 *a0, int a1) {
    xVec3 pointsSum;
    this->norm.x = 0.0f;
    this->norm.y = 0.0f;
    this->norm.z = 0.0f;
    *((int *)&pointsSum) = *(int *)&xVec3::m_Null;
    *(int *)((char *)&pointsSum + 0x4) = *(int *)((char *)&xVec3::m_Null + 0x4);
    *(int *)((char *)&pointsSum + 0x8) = *(int *)((char *)&xVec3::m_Null + 0x8);
    if (a1 > 0) {
        unsigned int t1 = (unsigned int)a1 >> 1;
        if (t1) {
            const xVec3 *v1 = a0;
            xVec3 *prevPoint = (xVec3 *)&a0[a1 - 1];
            for (int i2 = 0; i2 < t1; i2++) {
                float t3 = v1->z;
                float t4 = prevPoint->y;
                float t5 = v1->y;
                float t6 = prevPoint->z - t3;
                float t7 = pointsSum.y + t5;
                float t8 = prevPoint->x;
                float t9 = v1->x;
                float t10 = (prevPoint->z + t3) * (t4 - t5) + this->norm.x;
                float t11 = t8 + t9;
                float t12 = this->norm.y;
                float t13 = pointsSum.x + t9;
                float t14 = pointsSum.z + t3;
                this->norm.x = t10;
                float t15 = t11 * t6 + t12;
                float t16 = *(float *)((char *)v1 + 0x14);
                this->norm.y = t15;
                float t17 = t4 + t5;
                float t18 = this->norm.z;
                float t19 = t8 - t9;
                float t20 = t3 + t16;
                pointsSum.x = t13;
                float t21 = (float)t10;
                float t22 = t17 * t19 + t18;
                pointsSum.y = t7;
                float t23 = *(float *)((char *)v1 + 0x10);
                float t24 = *(float *)((char *)v1 + 0xc);
                float t25 = t5 - t23;
                this->norm.z = t22;
                float t26 = t9 + t24;
                float t27 = (float)t13;
                pointsSum.z = t14;
                float t28 = (float)t14;
                float t29 = t27 + t24;
                float t30 = (float)t7 + t23;
                this->norm.x = t20 * t25 + t21;
                float t31 = t28 + t16;
                float t32 = t3 - t16;
                pointsSum.x = t29;
                float t33 = (float)t15;
                float t34 = t5 + t23;
                pointsSum.y = t30;
                float t35 = t9 - t24;
                float t36 = (float)t22;
                pointsSum.z = t31;
                float t37 = t34 * t35 + t36;
                this->norm.y = t26 * t32 + t33;
                this->norm.z = t37;
                prevPoint = (xVec3 *)((char *)v1 + 0xc);
                v1 = (const xVec3 *)((char *)v1 + 0x18);
            }
            int t38 = a1 & 1;
            if (t38) {
                const xVec3 *v2 = v1;
                xVec3 *v3 = prevPoint;
                for (int i39 = 0; i39 < t38; i39++) {
                    float t40 = pointsSum.x + v2->x;
                    float t41 = (v3->x + v2->x) * (v3->z - v2->z) + this->norm.y;
                    float t42 = pointsSum.y + v2->y;
                    float t43 = pointsSum.z + v2->z;
                    float t44 = this->norm.z;
                    float t45 = v3->y + v2->y;
                    float t46 = v3->x - v2->x;
                    this->norm.x = (v3->z + v2->z) * (v3->y - v2->y) + this->norm.x;
                    float t47 = t45 * t46 + t44;
                    this->norm.y = t41;
                    pointsSum.x = t40;
                    pointsSum.y = t42;
                    this->norm.z = t47;
                    pointsSum.z = t43;
                    v3 = (xVec3 *)v2;
                    v2 = (const xVec3 *)((char *)v2 + 0xc);
                }
            }
        } else {
            const xVec3 *v4 = a0;
            const xVec3 *v5 = &a0[a1 - 1];
            for (int i48 = 0; i48 < a1; i48++) {
                float t49 = pointsSum.x + v4->x;
                float t50 = (v5->x + v4->x) * (v5->z - v4->z) + this->norm.y;
                float t51 = pointsSum.y + v4->y;
                float t52 = pointsSum.z + v4->z;
                float t53 = this->norm.z;
                float t54 = v5->y + v4->y;
                float t55 = v5->x - v4->x;
                this->norm.x = (v5->z + v4->z) * (v5->y - v4->y) + this->norm.x;
                float t56 = t54 * t55 + t53;
                this->norm.y = t50;
                pointsSum.x = t49;
                pointsSum.y = t51;
                this->norm.z = t56;
                pointsSum.z = t52;
                v5 = v4;
                v4 = (const xVec3 *)((char *)v4 + 0xc);
            }
        }
    }
    float t57 = this->norm.z * this->norm.z + (this->norm.x * this->norm.x + this->norm.y * this->norm.y);
    float t58 = 1.0f / (t57 * xrsqrt(t57));
    float t59 = this->norm.y * t58;
    float t60 = this->norm.x * t58;
    float t61 = this->norm.z * t58;
    this->norm.x = t60;
    this->norm.y = t59;
    this->norm.z = t61;
    this->d = (pointsSum.z * t61 + (pointsSum.x * t60 + pointsSum.y * t59)) / (float)a1;
}
#endif

// 0x801F54D0, size 0x18, line 2491
float xMat3x3LookVec5(xMat3x3 &a0, const xVec3 &a1, const xVec3 &a2) {
    float t1 = a1.x;
    float t2 = a1.y;
    float t3 = a1.z;
    return xMat3x3LookVec5(a0, t1, t2, t3, a2);
}

// 0x80229DF0, size 0xB0, line 4377
unsigned int xQuatEquals(const xQuat *a0, const xQuat *a1) {
    int v4 = 0;
    if (a0->s == a1->s) {
        int v2 = 0;
        int v1 = 0;
        if (fabsf(a0->v.x - a1->v.x) <= 0.0f && fabsf(a0->v.y - a1->v.y) <= 0.0f) {
            v1 = 1;
        }
        if (v1 && fabsf(a0->v.z - a1->v.z) <= 0.0f) {
            v2 = 1;
        }
        if (v2) {
            v4 = 1;
        }
    }
    return v4;
}

#endif
