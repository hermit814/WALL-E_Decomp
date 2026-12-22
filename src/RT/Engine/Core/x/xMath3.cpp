#ifdef NON_MATCHING
// 0x80049870, size 0xB8, line 1797. Compiles, but does not match the original code.
void xBoxInitBoundCapsule(xBox *a0, const xCapsule *a1) {
    float t1 = a1->start.x;
    float t2 = a1->end.x;
    if (t1 < t2) {
        float n1 = t1 - a1->r;
        float n2 = t2 + a1->r;
        a0->lower.x = n1;
        a0->upper.x = n2;
    } else {
        float n3 = t2 - a1->r;
        float n4 = t1 + a1->r;
        a0->lower.x = n3;
        a0->upper.x = n4;
    }
    float t3 = a1->start.y;
    float t4 = a1->end.y;
    if (t3 < t4) {
        float n5 = t3 - a1->r;
        float n6 = t4 + a1->r;
        a0->lower.y = n5;
        a0->upper.y = n6;
    } else {
        float n7 = t4 - a1->r;
        float n8 = t3 + a1->r;
        a0->lower.y = n7;
        a0->upper.y = n8;
    }
    float t5 = a1->start.z;
    float t6 = a1->end.z;
    if (t5 < t6) {
        float n9 = t5 - a1->r;
        float n10 = t6 + a1->r;
        a0->lower.z = n9;
        a0->upper.z = n10;
        return;
    } else {
        float n11 = t6 - a1->r;
        float n12 = t5 + a1->r;
        a0->lower.z = n11;
        a0->upper.z = n12;
        return;
    }
}
#endif

// 0x80049930, size 0x54, line 1863
void xMat3x3Init(xMat3x3 *a0, const xVec3 *a1, const xVec3 *a2, const xVec3 *a3) {
    float n3 = a1->z;
    float n2 = a1->y;
    float n1 = a1->x;
    float n6 = a2->z;
    float n5 = a2->y;
    float n4 = a2->x;
    float n9 = a3->z;
    float n8 = a3->y;
    float n7 = a3->x;
    a0->right.x = n1;
    a0->right.y = n2;
    a0->right.z = n3;
    a0->up.x = n4;
    a0->up.y = n5;
    a0->up.z = n6;
    a0->at.x = n7;
    a0->at.y = n8;
    a0->at.z = n9;
    a0->flags = 0;
}

#ifdef NON_MATCHING
// 0x80049990, size 0x1A0, line 1890. Compiles, but does not match the original code.
void xMat3x3GetScale(const xMat3x3 *m, xVec3 *s) {
    float t1 = m->right.z * m->right.z + (m->right.x * m->right.x + m->right.y * m->right.y);
    float t2 = xrsqrt(t1);
    float t3 = m->up.x;
    float t4 = m->up.y * m->up.y;
    float t5 = m->up.z;
    s->x = t1 * t2;
    float t6 = t5 * t5 + (t3 * t3 + t4);
    float t7 = xrsqrt(t6);
    float t8 = m->at.x;
    float t9 = m->at.y * m->at.y;
    float t10 = m->at.z;
    s->y = t6 * t7;
    float t11 = t10 * t10 + (t8 * t8 + t9);
    float t12 = xrsqrt(t11);
    s->z = t11 * t12;
}
#endif

#ifdef NON_MATCHING
// 0x80049B30, size 0x1C4, line 1897. Compiles, but does not match the original code.
void xMat3x3GetEuler(const xMat3x3 *m, xVec3 *a) {
    float roll = m->at.y;
    if (roll > 1.0f) {
        roll = 1.0f;
    }
    float v1 = roll;
    if (v1 < -1.0f) {
        v1 = -1.0f;
    }
    float t2 = -((float)asin(v1));
    float v11;
    float v12;
    if (t2 < 1.5707964f) {
        float v7;
        float v8;
        if (t2 > -1.5707964f) {
            float t3 = m->at.z;
            float t4 = m->at.x;
            float t5 = (float)atan2(t4, t3);
            float v2;
            if (t5 < 0.0f) {
                float t6 = t5 + 6.2831855f;
                v2 = t6;
            } else {
                float yaw;
                if (t5 >= 6.2831855f) {
                    yaw = t5 - 6.2831855f;
                } else {
                    yaw = t5;
                }
                v2 = yaw;
            }
            float t7 = m->up.y;
            float t8 = m->right.y;
            float t9 = (float)atan2(t8, t7);
            float v4;
            if (t9 < 0.0f) {
                float t10 = t9 + 6.2831855f;
                v4 = t10;
            } else {
                float v3;
                if (t9 >= 6.2831855f) {
                    v3 = t9 - 6.2831855f;
                } else {
                    v3 = t9;
                }
                v4 = v3;
            }
            v7 = v4;
            v8 = v2;
        } else {
            float t11 = m->right.x;
            float t12 = -m->up.x;
            float t13 = (float)atan2(t12, t11);
            float v6;
            if (t13 < 0.0f) {
                float t14 = t13 + 6.2831855f;
                v6 = t14;
            } else {
                float v5;
                if (t13 >= 6.2831855f) {
                    v5 = t13 - 6.2831855f;
                } else {
                    v5 = t13;
                }
                v6 = v5;
            }
            v7 = 0.0f;
            v8 = v6;
        }
        v11 = v7;
        v12 = v8;
    } else {
        float t15 = m->right.x;
        float t16 = -m->up.x;
        float t17 = (float)atan2(t16, t15);
        float v10;
        if (t17 < 0.0f) {
            float t18 = t17 + 6.2831855f;
            v10 = t18;
        } else {
            float v9;
            if (t17 >= 6.2831855f) {
                v9 = t17 - 6.2831855f;
            } else {
                v9 = t17;
            }
            v10 = v9;
        }
        v11 = 0.0f;
        v12 = -v10;
    }
    a->x = v12;
    a->y = t2;
    a->z = v11;
}
#endif

// 0x80049D00, size 0x34, line 1948
void xMat4x3MoveLocalAt(xMat4x3 *a0, float a1) {
    float n1 = a0->at.x * a1 + a0->pos.x;
    float n2 = a0->at.y * a1 + a0->pos.y;
    float n3 = a0->at.z * a1 + a0->pos.z;
    a0->pos.x = n1;
    a0->pos.y = n2;
    a0->pos.z = n3;
}

#ifdef NON_MATCHING
// 0x80049D40, size 0x3E0, line 1970. Compiles, but does not match the original code.
float xMat3x3LookVec(xMat3x3 *m, const xVec3 *at) {
    float t7;
    float t1;
    float t16;
    float t5;
    float t19;
    float t26;
    float t30;
    float t34;
    float t36;
    float t4;
    float t11;
    float t14;
    float t18;
    float t10;
    float t24;
    float t29;
    float t33;
    float t3;
    float t15;
    float t17;
    float t23;
    float t32;
    float t35;
    float t8;
    float t13;
    float t28;
    float t31;
    float t9;
    float t25;
    float v2;
    float t2;
    float t12;
    float t27;
    float t22;
    float t21;
    float t20;
    t1 = at->z * at->z + (at->x * at->x + at->y * at->y);
    if (fabsf(t1 - 1.0f) <= 1e-05f) {
        m->at = *at;
        v2 = 1.0f;
    } else {
        if (fabsf(t1) <= 1e-05f) {
            m->at.x = 0.0f;
            m->at.y = 1.0f;
            m->at.z = 0.0f;
            v2 = 0.0f;
        } else {
            t2 = t1 * xrsqrt(t1);
            t3 = 1.0f / t2;
            t4 = at->y * t3;
            t5 = at->z * t3;
            m->at.x = at->x * t3;
            m->at.y = t4;
            m->at.z = t5;
            v2 = t2;
        }
    }
    t7 = (float)(double)v2;
    t8 = -m->at.y;
    t9 = -m->at.x;
    t10 = -m->at.z;
    m->at.y = t8;
    t11 = (float)t8;
    m->at.z = t10;
    m->at.x = t9;
    if (fabsf(1.0f + t11) < 1e-05f) {
        m->right.x = 1.0f;
        m->right.y = 0.0f;
        m->right.z = 0.0f;
        m->up.x = 0.0f;
        m->up.y = 0.0f;
        m->up.z = 1.0f;
        m->at.x = 0.0f;
        m->at.y = -1.0f;
        m->at.z = 0.0f;
    } else {
        if (fabsf(1.0f - t11) < 1e-05f) {
            m->right.x = -1.0f;
            m->right.y = 0.0f;
            m->right.z = 0.0f;
            m->up.x = 0.0f;
            m->up.y = 0.0f;
            m->up.z = -1.0f;
            m->at.x = 0.0f;
            m->at.y = 1.0f;
            m->at.z = 0.0f;
        } else {
            if (fabsf(at->z) < 1e-05f && fabsf(at->x) < 1e-05f) {
                m->right.x = 1.0f;
                m->right.y = 0.0f;
                m->right.z = 0.0f;
                m->up.x = 0.0f;
                m->up.y = 1.0f;
                m->up.z = 0.0f;
                m->at.x = 0.0f;
                m->at.y = 0.0f;
                m->at.z = 1.0f;
                return 0.0f;
            } else {
                t12 = m->at.z;
                t13 = -m->at.x;
                t14 = t12 * t12 + 0.0f * 0.0f;
                t15 = (float)t13;
                m->right.x = t12;
                m->right.y = 0.0f;
                t16 = t15 * t15 + t14;
                m->right.z = t13;
                if (fabsf(t16 - 1.0f) <= 1e-05f) {
                    m->right.x = t12;
                    m->right.y = 0.0f;
                    m->right.z = t15;
                } else {
                    if (fabsf(t16) <= 1e-05f) {
                        m->right.x = 0.0f;
                        m->right.y = 1.0f;
                        m->right.z = 0.0f;
                    } else {
                        t17 = 1.0f / (t16 * xrsqrt(t16));
                        t18 = m->right.y * t17;
                        t19 = m->right.z * t17;
                        m->right.x = m->right.x * t17;
                        m->right.y = t18;
                        m->right.z = t19;
                    }
                }
                t20 = m->right.y;
                t21 = m->at.z;
                t22 = m->at.y;
                t23 = m->right.x;
                t24 = m->right.z;
                t25 = m->at.x;
                t26 = t23 * t22;
                t27 = t22 * t24 - t20 * t21;
                m->flags = 0;
                t28 = t24 * t25;
                t29 = t25 * t20 - t26;
                m->up.x = t27;
                t30 = t21 * t27;
                t31 = t21 * t23 - t28;
                m->up.z = t29;
                t32 = t22 * t29;
                t33 = t29 * t25 - t30;
                m->up.y = t31;
                t34 = t25 * t31;
                t35 = t31 * t21 - t32;
                m->right.y = t33;
                t36 = t27 * t22 - t34;
                m->right.x = t35;
                m->right.z = t36;
                return t7;
            }
        }
    }
    return t7;
}
#endif

#ifdef NON_MATCHING
// 0x8004A120, size 0x39C, line 2122. Compiles, but does not match the original code.
float xMat3x3LookVec5(xMat3x3 &mat, float at_x, float at_y, float at_z, const xVec3 &hint_up) {
    float t17;
    float t4;
    float t36;
    float t2;
    float t26;
    float t29;
    float t44;
    float t47;
    float t8;
    float t13;
    float t14;
    float t15;
    float t16;
    float t21;
    float t28;
    float t34;
    float t35;
    float t46;
    float t49;
    float t25;
    float t30;
    float t32;
    float t40;
    float t48;
    float t9;
    float t20;
    float t31;
    float t39;
    float t27;
    float t33;
    float t45;
    float t6;
    float t19;
    float t38;
    float t5;
    float t18;
    float t24;
    float t37;
    float t43;
    float t12;
    float t23;
    float t42;
    float t10;
    float t22;
    float t41;
    float t11;
    t2 = at_z * at_z + (at_x * at_x + at_y * at_y);
    if (t2 < 9.999999e-09f) {
        mat.right = g_I3.right;
        mat.flags = g_I3.flags;
        mat.up = g_I3.up;
        mat.pad1 = g_I3.pad1;
        mat.at = g_I3.at;
        mat.pad2 = g_I3.pad2;
        return 0.0f;
    } else {
        t4 = t2 * xrsqrt(t2);
        t5 = hint_up.y;
        t6 = hint_up.x;
        t8 = 1.0f / t4;
        t9 = hint_up.z;
        t10 = at_y * t8;
        t11 = at_x * t8;
        t12 = at_z * t8;
        mat.at.y = t10;
        t13 = t10 * t5;
        mat.at.x = t11;
        t14 = t11 * t6 + t13;
        mat.at.z = t12;
        if (fabsf(t12 * t9 + t14) > 0.99999f) {
            if (fabsf(t10) > 0.99999f) {
                t15 = -t10;
                mat.right.x = 0.0f;
                mat.right.y = t12;
                mat.right.z = t15;
            } else {
                t16 = -t12;
                mat.right.y = 0.0f;
                mat.right.x = t16;
                mat.right.z = t11;
            }
            t17 = mat.right.z * mat.right.z + (mat.right.x * mat.right.x + mat.right.y * mat.right.y);
            t18 = 1.0f / (t17 * xrsqrt(t17));
            t19 = mat.at.y;
            t20 = mat.at.z;
            t21 = mat.at.x;
            t22 = mat.right.x * t18;
            t23 = mat.right.y * t18;
            t24 = mat.right.z * t18;
            mat.right.x = t22;
            t25 = t20 * t22;
            t26 = t21 * t23;
            mat.right.y = t23;
            t27 = t19 * t24;
            t28 = t24 * t21 - t25;
            mat.right.z = t24;
            t29 = t22 * t19 - t26;
            t30 = t23 * t20 - t27;
            mat.up.y = t28;
            mat.up.x = t30;
            mat.up.z = t29;
        } else {
            t31 = t9 * t11 - t12 * t6;
            t32 = t6 * t10 - t11 * t5;
            t33 = t5 * t12 - t10 * t9;
            mat.right.y = t31;
            t34 = t31 * t31;
            mat.right.x = t33;
            t35 = t33 * t33 + t34;
            mat.right.z = t32;
            t36 = t32 * t32 + t35;
            t37 = 1.0f / (t36 * xrsqrt(t36));
            t38 = mat.at.z;
            t39 = mat.at.y;
            t40 = mat.at.x;
            t41 = mat.right.x * t37;
            t42 = mat.right.y * t37;
            t43 = mat.right.z * t37;
            mat.right.x = t41;
            t44 = t41 * t39;
            t45 = t42 * t38;
            mat.right.y = t42;
            t46 = t43 * t40;
            t47 = t40 * t42 - t44;
            mat.right.z = t43;
            t48 = t39 * t43 - t45;
            t49 = t38 * t41 - t46;
            mat.up.z = t47;
            mat.up.x = t48;
            mat.up.y = t49;
        }
        return t4;
    }
}
#endif

// 0x8004A4C0, size 0x10, line 2149
void xMat3x3Euler(xMat3x3 *a0, const xVec3 *a1) {
    xMat3x3Euler(a0, a1->x, a1->y, a1->z);
}

#ifdef NON_MATCHING
// 0x8004A4D0, size 0x148, line 2154. Compiles, but does not match the original code.
void xMat3x3Euler(xMat3x3 *m, float yaw, float pitch, float roll) {
    float t5;
    float t1;
    float t2;
    float t3;
    float t4;
    double t6;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    float t18;
    float t19;
    float t20;
    float t21;
    float t22;
    float t23;
    float t24;
    float t25;
    t1 = (float)sin(yaw);
    t2 = (float)cos(yaw);
    t3 = (float)sin(pitch);
    t4 = (float)cos(pitch);
    t5 = (float)sin(roll);
    t6 = cos(roll);
    t13 = t2 * t3;
    t14 = t1 * t3;
    m->flags = 0;
    t15 = (float)t6;
    t16 = -t1 * t15 + t5 * t13;
    t17 = t2 * t15 + t5 * t14;
    m->up.y = t4 * t15;
    t18 = t15 * t13;
    m->right.z = t16;
    t19 = -t2;
    t20 = t4 * t5;
    m->right.x = t17;
    t21 = t1 * t4;
    t22 = -t3;
    m->up.z = t1 * t5 + t18;
    t23 = t15 * t14;
    t24 = t2 * t4;
    m->right.y = t20;
    t25 = t19 * t5 + t23;
    m->at.x = t21;
    m->up.x = t25;
    m->at.y = t22;
    m->at.z = t24;
}
#endif

#ifdef NON_MATCHING
// 0x8004A620, size 0x190, line 2174. Compiles, but does not match the original code.
void xMat3x3RotC(xMat3x3 *m, float _x, float _y, float _z, float t) {
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t12;
    float t13;
    float t14;
    float t15;
    float t16;
    float t17;
    float t18;
    float t19;
    if (0.0f == t) {
        m->right = g_I3.right;
        m->flags = g_I3.flags;
        m->up = g_I3.up;
        m->pad1 = g_I3.pad1;
        m->at = g_I3.at;
        m->pad2 = g_I3.pad2;
    } else {
        t1 = (float)cos(t);
        t2 = (float)sin(t);
        m->flags = 0;
        t3 = -t2;
        t4 = (1.0f - t1) * _z;
        t5 = (1.0f - t1) * _y;
        t6 = _y * ((1.0f - t1) * _x);
        t7 = _x * t4;
        t8 = t2 * _z + t6;
        m->right.x = _x * ((1.0f - t1) * _x) + t1;
        t12 = _z * t5;
        t13 = t3 * _y + t7;
        m->right.y = t8;
        t14 = t3 * _z + t6;
        t15 = _y * t5 + t1;
        m->right.z = t13;
        t16 = t2 * _x + t12;
        t17 = t3 * _x + t12;
        m->up.x = t14;
        t18 = t2 * _y + t7;
        t19 = _z * t4 + t1;
        m->up.y = t15;
        m->up.z = t16;
        m->at.x = t18;
        m->at.y = t17;
        m->at.z = t19;
    }
}
#endif

// 0x8004A7B0, size 0x5A8, line 2199
// TODO: void xMat3x3GetRotC(const xMat3x3 *, xVec3 *, float *)
//   locals: bool yzPos; bool xzPos; bool xyPos; float s

#ifdef NON_MATCHING
// 0x8004AD60, size 0xAC, line 2273. Compiles, but does not match the original code.
void xMat3x3RotX(xMat3x3 *m, float t) {
    float t1;
    float t2;
    float n1;
    float n2;
    float n3;
    float n4;
    float n5;
    float n6;
    float n7;
    t1 = (float)cos(t);
    t2 = (float)sin(t);
    n1 = g_X3.x;
    n2 = g_X3.y;
    n3 = g_X3.z;
    n4 = t1;
    n5 = t2;
    n6 = -t2;
    n7 = t1;
    m->right.x = n1;
    m->right.y = n2;
    m->right.z = n3;
    m->up.x = 0.0f;
    m->up.y = n4;
    m->up.z = n5;
    m->at.x = 0.0f;
    m->at.y = n6;
    m->at.z = n7;
    m->flags = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8004AE10, size 0xAC, line 2282. Compiles, but does not match the original code.
void xMat3x3RotY(xMat3x3 *m, float t) {
    float t1;
    float t2;
    float n1;
    float n2;
    float n3;
    float n4;
    float n5;
    float n6;
    float n7;
    t1 = (float)cos(t);
    t2 = (float)sin(t);
    n1 = t1;
    n2 = -t2;
    n3 = g_Y3.x;
    n4 = g_Y3.y;
    n5 = g_Y3.z;
    n6 = t2;
    n7 = t1;
    m->right.x = n1;
    m->right.y = 0.0f;
    m->right.z = n2;
    m->up.x = n3;
    m->up.y = n4;
    m->up.z = n5;
    m->at.x = n6;
    m->at.y = 0.0f;
    m->at.z = n7;
    m->flags = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8004AEC0, size 0xAC, line 2291. Compiles, but does not match the original code.
void xMat3x3RotZ(xMat3x3 *m, float t) {
    float t1;
    float t2;
    float n1;
    float n2;
    float n3;
    float n4;
    float n5;
    float n6;
    float n7;
    t1 = (float)cos(t);
    t2 = (float)sin(t);
    n1 = t1;
    n2 = t2;
    n3 = -t2;
    n4 = t1;
    n5 = g_Z3.x;
    n6 = g_Z3.y;
    n7 = g_Z3.z;
    m->right.x = n1;
    m->right.y = n2;
    m->right.z = 0.0f;
    m->up.x = n3;
    m->up.y = n4;
    m->up.z = 0.0f;
    m->at.x = n5;
    m->at.y = n6;
    m->at.z = n7;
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

// 0x8004AFB0, size 0x158, line 2307
void xMat3x3LMulRotX(xMat3x3 *o, const xMat3x3 *m, float t) {
    float t1 = (float)cos(t);
    float t4 = (float)sin(t);
    if (o == m) {
        float n1 = t1 * o->up.x + t4 * o->at.x;
        float n2 = t1 * o->at.x - t4 * o->up.x;
        float n4 = t1 * o->up.y + t4 * o->at.y;
        float n3 = t1 * o->at.y - t4 * o->up.y;
        float n6 = t1 * o->up.z + t4 * o->at.z;
        float n5 = t1 * o->at.z - t4 * o->up.z;
        o->up.x = n1;
        o->at.x = n2;
        o->at.y = n3;
        o->up.y = n4;
        o->at.z = n5;
        o->up.z = n6;
    } else {
        float n10 = t1 * m->up.x + t4 * m->at.x;
        float n11 = t1 * m->at.x - t4 * m->up.x;
        float n9 = m->right.z;
        float n12 = t1 * m->up.y + t4 * m->at.y;
        float n8 = m->right.y;
        float n13 = t1 * m->at.y - t4 * m->up.y;
        float n7 = m->right.x;
        float n14 = t1 * m->up.z + t4 * m->at.z;
        float n15 = t1 * m->at.z - t4 * m->up.z;
        o->right.x = n7;
        o->right.y = n8;
        o->right.z = n9;
        o->up.x = n10;
        o->at.x = n11;
        o->up.y = n12;
        o->at.y = n13;
        o->up.z = n14;
        o->at.z = n15;
        o->flags = 0;
    }
}

#ifdef NON_MATCHING
// 0x8004B110, size 0x90, line 2469. Compiles, but does not match the original code.
void xMat3x3Transpose(xMat3x3 *a0, const xMat3x3 *a1) {
    float t6;
    float t14;
    float t4;
    float t13;
    float t12;
    float t2;
    float t11;
    float t3;
    float t10;
    float t5;
    float t9;
    float t8;
    float t7;
    if (a0 == a1) {
        t2 = a0->right.y;
        t3 = a0->right.z;
        t4 = a0->at.x;
        t5 = a0->up.z;
        t6 = a0->at.y;
        a0->right.y = a0->up.x;
        a0->up.x = t2;
        a0->right.z = t4;
        a0->at.x = t3;
        a0->up.z = t6;
        a0->at.y = t5;
        return;
    } else {
        t7 = a1->up.x;
        t8 = a1->at.x;
        t9 = a1->right.y;
        t10 = a1->up.y;
        t11 = a1->at.y;
        t12 = a1->right.z;
        t13 = a1->up.z;
        t14 = a1->at.z;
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

#ifdef NON_MATCHING
// 0x8004B1A0, size 0x1E0, line 2512. Compiles, but does not match the original code.
void xMat3x3Mul(xMat3x3 *a0, const xMat3x3 *a1, const xMat3x3 *a2) {
    xMat3x3 temp;
    unsigned int usetemp = 0;
    if (a0 == a1 || a0 == a2) {
        usetemp = 1;
    }
    xMat3x3 *tp;
    if (usetemp) {
        tp = &temp;
    } else {
        tp = a0;
    }
    float t1 = a2->up.x;
    float t2 = a2->up.y;
    float t3 = a1->right.x;
    float t4 = a2->right.x;
    float t5 = a2->right.y;
    float t6 = a2->up.z;
    float t7 = a1->right.z;
    float t8 = a2->at.x;
    float t9 = a2->at.y;
    float t10 = a1->up.y;
    float t11 = a2->right.z;
    tp->right.x = t7 * t8 + (t3 * t4 + a1->right.y * t1);
    float t12 = a1->up.x;
    float t13 = a2->at.z;
    float t14 = a1->at.y;
    float t15 = a1->up.z;
    tp->right.y = t7 * t9 + (t3 * t5 + a1->right.y * t2);
    float t16 = a1->at.z;
    float t17 = a1->at.x;
    tp->right.z = t7 * t13 + (t3 * t11 + a1->right.y * t6);
    tp->up.x = t15 * t8 + (t12 * t4 + t10 * t1);
    tp->up.y = t15 * t9 + (t12 * t5 + t10 * t2);
    tp->up.z = t15 * t13 + (t12 * t11 + t10 * t6);
    tp->at.x = t16 * t8 + (t17 * t4 + t14 * t1);
    tp->at.y = t16 * t9 + (t17 * t5 + t14 * t2);
    tp->at.z = t16 * t13 + (t17 * t11 + t14 * t6);
    tp->flags = 0;
    if (usetemp) {
        *a0 = *tp;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8004B380, size 0x3C8, line 2555. Compiles, but does not match the original code.
void xMat4x3Orthonormalize(xMat4x3 *o, const xMat4x3 *m) {
    float t1 = o->at.z;
    float t2 = o->up.x;
    float t3 = o->at.y;
    float t4 = o->up.z;
    float t5 = o->at.x;
    float t6 = o->up.y;
    float t7 = t4 * t5 - t1 * t2;
    float t8 = t6 * t1 - t3 * t4;
    float t9 = t7 * t7;
    float t10 = t2 * t3 - t5 * t6;
    float n2 = t7;
    float n1 = t8;
    float n3 = t10;
    o->right.x = n1;
    float t11 = t8 * t8 + t9;
    o->right.y = n2;
    o->right.z = n3;
    float t12 = t10 * t10 + t11;
    if (fabsf(t12 - 1.0f) <= 1e-05f) {
        float n4 = t8;
        float n5 = t7;
        float n6 = t10;
        o->right.x = n4;
        o->right.y = n5;
        o->right.z = n6;
    } else {
        if (fabsf(t12) <= 1e-05f) {
            o->right.x = 0.0f;
            o->right.y = 1.0f;
            o->right.z = 0.0f;
        } else {
            float t13 = 1.0f / (t12 * xrsqrt(t12));
            float n7 = o->right.x * t13;
            float n8 = o->right.y * t13;
            float n9 = o->right.z * t13;
            o->right.x = n7;
            o->right.y = n8;
            o->right.z = n9;
        }
    }
    float t14 = o->right.z;
    float t15 = o->at.x;
    float t16 = o->right.y;
    float t17 = o->at.z;
    float t18 = o->right.x;
    float t19 = o->at.y;
    float t20 = t17 * t18 - t14 * t15;
    float t21 = t19 * t14 - t16 * t17;
    float n10 = t20;
    float n11 = t21;
    float n12 = t15 * t16 - t18 * t19;
    o->up.y = n10;
    float t22 = t20 * t20;
    float t23 = t15 * t16 - t18 * t19;
    o->up.x = n11;
    float t24 = t21 * t21 + t22;
    o->up.z = n12;
    float t25 = t23 * t23 + t24;
    if (fabsf(t25 - 1.0f) <= 1e-05f) {
        float n13 = t21;
        float n14 = t20;
        float n15 = t23;
        o->up.x = n13;
        o->up.y = n14;
        o->up.z = n15;
    } else {
        if (fabsf(t25) <= 1e-05f) {
            o->up.x = 0.0f;
            o->up.y = 1.0f;
            o->up.z = 0.0f;
        } else {
            float t26 = 1.0f / (t25 * xrsqrt(t25));
            float n16 = o->up.x * t26;
            float n17 = o->up.y * t26;
            float n18 = o->up.z * t26;
            o->up.x = n16;
            o->up.y = n17;
            o->up.z = n18;
        }
    }
    float t27 = o->up.z;
    float t28 = o->right.x;
    float t29 = o->up.y;
    float t30 = o->right.z;
    float t31 = o->up.x;
    float t32 = o->right.y;
    float t33 = t30 * t31 - t27 * t28;
    float t34 = t32 * t27 - t29 * t30;
    float n19 = t33;
    float n20 = t34;
    float n21 = t28 * t29 - t31 * t32;
    o->at.y = n19;
    float t35 = t33 * t33;
    float t36 = t28 * t29 - t31 * t32;
    o->at.x = n20;
    float t37 = t34 * t34 + t35;
    o->at.z = n21;
    float t38 = t36 * t36 + t37;
    if (fabsf(t38 - 1.0f) <= 1e-05f) {
        float n22 = t34;
        float n23 = t33;
        float n24 = t36;
        o->at.x = n22;
        o->at.y = n23;
        o->at.z = n24;
    } else {
        if (fabsf(t38) <= 1e-05f) {
            o->at.x = 0.0f;
            o->at.y = 1.0f;
            o->at.z = 0.0f;
        } else {
            float t39 = 1.0f / (t38 * xrsqrt(t38));
            float n25 = o->at.x * t39;
            float n26 = o->at.y * t39;
            float n27 = o->at.z * t39;
            o->at.x = n25;
            o->at.y = n26;
            o->at.z = n27;
        }
    }
    float n30 = m->pos.z;
    float n29 = m->pos.y;
    float n28 = m->pos.x;
    o->pos.x = n28;
    o->pos.y = n29;
    o->pos.z = n30;
}
#endif

// 0x8004B750, size 0xC8, line 2618
void xMat4x3Mul(xMat4x3 *o, const xMat4x3 *a, const xMat4x3 *b) {
    xMat3x3Mul(o, a, b);
    float t1 = b->at.x * a->pos.z + (b->right.x * a->pos.x + b->up.x * a->pos.y);
    float t2 = b->at.y * a->pos.z + (b->right.y * a->pos.x + b->up.y * a->pos.y);
    float t3 = b->at.z * a->pos.z + (b->right.z * a->pos.x + b->up.z * a->pos.y);
    o->pos.x = t1;
    o->pos.y = t2;
    o->pos.z = t3;
    o->pos.x = t1 + b->pos.x;
    o->pos.y = t2 + b->pos.y;
    o->pos.z = t3 + b->pos.z;
}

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

#ifdef NON_MATCHING
// 0x8004BB40, size 0x108, line 2752. Compiles, but does not match the original code.
void xQuatFromAxisAngleC(xQuat *a0, float a1, float a2, float a3, float a4) {
    float t3;
    float t2;
    float n2;
    float n1;
    float n3;
    float n4;
    float n5;
    float n6;
    float n7;
    float n8;
    if (0.0f == a4) {
        n2 = g_IQ.v.x;
        n1 = g_IQ.s;
        n3 = g_IQ.v.y;
        n4 = g_IQ.v.z;
        a0->s = n1;
        a0->v.x = n2;
        a0->v.y = n3;
        a0->v.z = n4;
    } else {
        t2 = 0.5f * a4;
        t3 = (float)sin(t2);
        n5 = (float)cos(t2);
        n6 = (float)(double)a1 * t3;
        n7 = (float)(double)a2 * t3;
        n8 = (float)(double)a3 * t3;
        a0->s = n5;
        a0->v.x = n6;
        a0->v.y = n7;
        a0->v.z = n8;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8004BC50, size 0xD8, line 2775. Compiles, but does not match the original code.
void xQuatFromAxisAngle(xQuat *a0, const xVec3 *a1, float a2) {
    float t3;
    float t2;
    float n2;
    float n1;
    float n3;
    float n4;
    float n5;
    float n6;
    float n7;
    float n8;
    if (0.0f == a2) {
        n2 = g_IQ.v.x;
        n1 = g_IQ.s;
        n3 = g_IQ.v.y;
        n4 = g_IQ.v.z;
        a0->s = n1;
        a0->v.x = n2;
        a0->v.y = n3;
        a0->v.z = n4;
    } else {
        t2 = 0.5f * a2;
        t3 = (float)sin(t2);
        n5 = (float)cos(t2);
        n6 = a1->x * t3;
        n7 = a1->y * t3;
        n8 = a1->z * t3;
        a0->s = n5;
        a0->v.x = n6;
        a0->v.y = n7;
        a0->v.z = n8;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8004BD30, size 0xB0, line 2797. Compiles, but does not match the original code.
void xQuatToMat(const xQuat *a0, xMat3x3 *a1) {
    float t24;
    float t28;
    float t34;
    float t22;
    float t30;
    float t33;
    float t21;
    float t29;
    float t32;
    float t10;
    float t31;
    float t3;
    float t26;
    float t1;
    float t6;
    float t27;
    float t8;
    float t12;
    float t15;
    float t25;
    float t17;
    float t19;
    t1 = a0->v.x;
    t3 = a0->v.y;
    t6 = 2.0f * t1;
    t8 = 2.0f * t3;
    t10 = a0->s;
    t12 = 2.0f * a0->v.z;
    t15 = t6 * t1;
    t17 = t8 * t3;
    t19 = t12 * a0->v.z;
    a1->flags = 0;
    t21 = 1.0f - t17 - t19;
    t22 = 1.0f - t19 - t15;
    a1->at.z = 1.0f - t15 - t17;
    t24 = t6 * t10;
    t25 = t12 * t3;
    a1->right.x = t21;
    t26 = t8 * t10;
    t27 = t12 * t1;
    a1->up.y = t22;
    t28 = t25 - t24;
    t29 = t27 - t26;
    a1->up.z = t25 + t24;
    t30 = t27 + t26;
    a1->right.z = t29;
    t31 = t12 * t10;
    t32 = t8 * t1;
    a1->at.x = t30;
    t33 = t32 + t31;
    a1->at.y = t28;
    t34 = t32 - t31;
    a1->right.y = t33;
    a1->up.x = t34;
}
#endif

#ifdef NON_MATCHING
// 0x8004BDE0, size 0x188, line 2856. Compiles, but does not match the original code.
float xQuatNormalize(xQuat *o, const xQuat *q) {
    float t1 = q->s * q->s + (q->v.z * q->v.z + (q->v.x * q->v.x + q->v.y * q->v.y));
    if (1.0f == t1) {
        if (o != q) {
            float n2 = q->v.x;
            float n3 = q->v.y;
            float n4 = q->v.z;
            float n1 = q->s;
            o->s = n1;
            o->v.x = n2;
            o->v.y = n3;
            o->v.z = n4;
        }
    } else {
        if (0.0f == t1) {
            if (o != q) {
                float n6 = g_IQ.v.x;
                float n5 = g_IQ.s;
                float n7 = g_IQ.v.y;
                float n8 = g_IQ.v.z;
                o->s = n5;
                o->v.x = n6;
                o->v.y = n7;
                o->v.z = n8;
            }
            return 0.0f;
        } else {
            float t2 = t1 * xrsqrt(t1);
            float t4 = 1.0f / t2;
            float n9 = q->s * t4;
            float n10 = q->v.x * t4;
            float n11 = q->v.y * t4;
            float n12 = q->v.z * t4;
            o->s = n9;
            o->v.x = n10;
            o->v.y = n11;
            o->v.z = n12;
            return t2;
        }
    }
    return 1.0f;
}
#endif

#ifdef NON_MATCHING
// 0x8004BF70, size 0x2E4, line 2896. Compiles, but does not match the original code.
void xQuatSlerp(xQuat *o, const xQuat *a, const xQuat *b, float t) {
    xQuat b2;
    xQuat berp;
    xQuat aerp;
    float t1 = a->s * b->s + (a->v.z * b->v.z + (a->v.x * b->v.x + a->v.y * b->v.y));
    xQuat *v1;
    float abdot;
    if (t1 < 0.0f) {
        float t2 = -t1;
        float n6 = -b->s;
        float n5 = -b->v.x;
        b2.v.x = n5;
        b2.v.y = -b->v.y;
        float t3 = -b->v.z;
        b2.s = n6;
        b2.v.z = t3;
        v1 = &b2;
        abdot = t2;
    } else {
        v1 = (xQuat *)b;
        abdot = t1;
    }
    float v4;
    float asph;
    if (abdot >= 0.999f) {
        v4 = t;
        asph = 1.0f - t;
    } else {
        float v2 = abdot;
        if (v2 > 1.0f) {
            v2 = 1.0f;
        }
        float v3 = v2;
        if (v3 < -1.0f) {
            v3 = -1.0f;
        }
        float t4 = (float)acos(v3);
        float t6 = 1.0f / (float)sin(t4);
        float t7 = (1.0f - t) * t4;
        float t8 = t * t4;
        float t9 = t6 * (float)sin(t7);
        float t10 = t6 * (float)sin(t8);
        v4 = t10;
        asph = t9;
    }
    float t11 = a->v.y * asph;
    float t12 = v1->v.y * v4;
    float t13 = a->v.x * asph;
    float t14 = v1->v.x * v4;
    float t15 = t11 + t12;
    float t16 = a->v.z * asph;
    float t17 = v1->v.z * v4;
    float n8 = t11;
    float n13 = t12;
    float n7 = t13;
    float n12 = t14;
    float n17 = t15;
    float n9 = t16;
    float n14 = t17;
    float n16 = t13 + t14;
    float n11 = v1->s * v4;
    float n10 = a->s * asph;
    float n18 = t16 + t17;
    float n15 = a->s * asph + v1->s * v4;
    aerp.v.x = n7;
    float t18 = t13 + t14;
    float t19 = v1->s * v4;
    aerp.v.y = n8;
    float t20 = a->s * asph;
    aerp.v.z = n9;
    float t21 = t15 * t15;
    float t22 = t16 + t17;
    aerp.s = n10;
    float t23 = t20 + t19;
    float t24 = t18 * t18 + t21;
    berp.s = n11;
    berp.v.x = n12;
    float t25 = t22 * t22 + t24;
    berp.v.y = n13;
    float t26 = t23 * t23 + t25;
    berp.v.z = n14;
    o->s = n15;
    o->v.x = n16;
    o->v.y = n17;
    o->v.z = n18;
    if (1.0f == t26) {
        if (o != o) {
            float n19 = t23;
            float n20 = t18;
            float n21 = t15;
            float n22 = t22;
            o->s = n19;
            o->v.x = n20;
            o->v.y = n21;
            o->v.z = n22;
        }
    } else {
        if (0.0f == t26) {
            if (o != o) {
                float n24 = g_IQ.v.x;
                float n23 = g_IQ.s;
                float n25 = g_IQ.v.y;
                float n26 = g_IQ.v.z;
                o->s = n23;
                o->v.x = n24;
                o->v.y = n25;
                o->v.z = n26;
            }
        } else {
            float t27 = 1.0f / (t26 * xrsqrt(t26));
            float n27 = o->s * t27;
            float n28 = o->v.x * t27;
            float n29 = o->v.y * t27;
            float n30 = o->v.z * t27;
            o->s = n27;
            o->v.x = n28;
            o->v.y = n29;
            o->v.z = n30;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8004C260, size 0x1C8, line 2971. Compiles, but does not match the original code.
void xQuatMul(xQuat *a0, const xQuat *a1, const xQuat *a2) {
    float t2 = a1->v.z * a2->v.x + (a1->s * a2->v.y + a1->v.y * a2->s) - a1->v.x * a2->v.z;
    float t4 = a1->v.y * a2->v.z + (a1->s * a2->v.x + a1->v.x * a2->s) - a1->v.z * a2->v.y;
    float n1 = t2;
    float n2 = t4;
    float n3 = a1->v.x * a2->v.y + (a1->s * a2->v.z + a1->v.z * a2->s) - a1->v.y * a2->v.x;
    float n4 = a1->s * a2->s - a1->v.x * a2->v.x - a1->v.y * a2->v.y - a1->v.z * a2->v.z;
    a0->v.y = n1;
    float t5 = t2 * t2;
    a0->v.x = n2;
    float t7 = a1->v.x * a2->v.y + (a1->s * a2->v.z + a1->v.z * a2->s) - a1->v.y * a2->v.x;
    float t8 = t4 * t4 + t5;
    float t10 = a1->s * a2->s - a1->v.x * a2->v.x - a1->v.y * a2->v.y - a1->v.z * a2->v.z;
    a0->v.z = n3;
    float t11 = t7 * t7 + t8;
    a0->s = n4;
    float t12 = t10 * t10 + t11;
    if (1.0f == t12) {
        if (a0 != a0) {
            float n5 = t10;
            float n6 = t4;
            float n7 = t2;
            float n8 = t7;
            a0->s = n5;
            a0->v.x = n6;
            a0->v.y = n7;
            a0->v.z = n8;
        }
    } else {
        if (0.0f == t12) {
            if (a0 != a0) {
                float n10 = g_IQ.v.x;
                float n9 = g_IQ.s;
                float n11 = g_IQ.v.y;
                float n12 = g_IQ.v.z;
                a0->s = n9;
                a0->v.x = n10;
                a0->v.y = n11;
                a0->v.z = n12;
            }
        } else {
            float t13 = 1.0f / (t12 * xrsqrt(t12));
            float n13 = a0->s * t13;
            float n14 = a0->v.x * t13;
            float n15 = a0->v.y * t13;
            float n16 = a0->v.z * t13;
            a0->s = n13;
            a0->v.x = n14;
            a0->v.y = n15;
            a0->v.z = n16;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8004C430, size 0x220, line 3013. Compiles, but does not match the original code.
void xQuatDiff(xQuat *a0, const xQuat *a1, const xQuat *a2) {
    float t1 = (float)-a1->v.x;
    float t2 = (float)-a1->v.y;
    float t3 = (float)-a1->v.z;
    float t4 = t3 * a2->v.x + (a1->s * a2->v.y + t2 * a2->s) - t1 * a2->v.z;
    float t5 = t2 * a2->v.z + (a1->s * a2->v.x + t1 * a2->s) - t3 * a2->v.y;
    float n1 = t4;
    float n2 = t5;
    float n3 = a1->s * a2->s - t1 * a2->v.x - t2 * a2->v.y - t3 * a2->v.z;
    float n4 = t1 * a2->v.y + (a1->s * a2->v.z + t3 * a2->s) - t2 * a2->v.x;
    a0->v.y = n1;
    a0->v.x = n2;
    float t6 = a1->s * a2->s - t1 * a2->v.x - t2 * a2->v.y - t3 * a2->v.z;
    float t7 = t1 * a2->v.y + (a1->s * a2->v.z + t3 * a2->s) - t2 * a2->v.x;
    float t8 = t5 * t5 + t4 * t4;
    a0->s = n3;
    a0->v.z = n4;
    float t9 = t6 * t6 + (t7 * t7 + t8);
    if (1.0f == t9) {
        if (a0 != a0) {
            float n5 = t6;
            float n6 = t5;
            float n7 = t4;
            float n8 = t7;
            a0->s = n5;
            a0->v.x = n6;
            a0->v.y = n7;
            a0->v.z = n8;
        }
    } else {
        if (0.0f == t9) {
            if (a0 != a0) {
                float n10 = g_IQ.v.x;
                float n9 = g_IQ.s;
                float n11 = g_IQ.v.y;
                float n12 = g_IQ.v.z;
                a0->s = n9;
                a0->v.x = n10;
                a0->v.y = n11;
                a0->v.z = n12;
            }
        } else {
            float t10 = 1.0f / (t9 * xrsqrt(t9));
            float n13 = a0->s * t10;
            float n14 = a0->v.x * t10;
            float n15 = a0->v.y * t10;
            float n16 = a0->v.z * t10;
            a0->s = n13;
            a0->v.x = n14;
            a0->v.y = n15;
            a0->v.z = n16;
        }
    }
    if (a0->s < 0.0f) {
        float n17 = -a0->s;
        float n18 = -a0->v.x;
        float n19 = -a0->v.y;
        float n20 = -a0->v.z;
        a0->s = n17;
        a0->v.x = n18;
        a0->v.y = n19;
        a0->v.z = n20;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8004C650, size 0x2B8, line 3136. Compiles, but does not match the original code.
bool xVec3Rotate(xVec3 *a0, const xVec3 *a1, const xVec3 *a2, float a3) {
    xVec3 tmp1;
    xMat3x3 rotation;
    float t1 = a1->z * a2->z + (a1->x * a2->x + a1->y * a2->y);
    bool v5;
    if (t1 >= 0.9999f) {
        v5 = true;
    } else {
        float t2 = a1->z * a2->x - a2->z * a1->x;
        float t3 = a1->y * a2->z - a2->y * a1->z;
        float t4 = a1->x * a2->y - a2->x * a1->y;
        float n6 = t2;
        float n7 = t3;
        float n8 = t4;
        tmp1.y = n6;
        float t5 = t2 * t2;
        tmp1.x = n7;
        float t6 = t3 * t3 + t5;
        tmp1.z = n8;
        float t7 = t4 * t4 + t6;
        if (fabsf(t7 - 1.0f) <= 1e-05f) {
            float n9 = t3;
            float n10 = t2;
            float n11 = t4;
            tmp1.x = n9;
            tmp1.y = n10;
            tmp1.z = n11;
        } else {
            if (fabsf(t7) <= 1e-05f) {
                tmp1.x = 0.0f;
                tmp1.y = 1.0f;
                tmp1.z = 0.0f;
            } else {
                float t8 = 1.0f / (t7 * xrsqrt(t7));
                float n12 = tmp1.x * t8;
                float n13 = tmp1.y * t8;
                float n14 = tmp1.z * t8;
                tmp1.x = n12;
                tmp1.y = n13;
                tmp1.z = n14;
            }
        }
        float v2 = t1;
        if (v2 > 1.0f) {
            v2 = 1.0f;
        }
        float v3 = v2;
        if (v3 < -1.0f) {
            v3 = -1.0f;
        }
        float t9 = (float)acos(v3);
        float v4;
        if (t9 > a3) {
            v4 = a3;
        } else {
            v4 = t9;
        }
        xMat3x3RotC(&rotation, tmp1.x, tmp1.y, tmp1.z, v4);
        v5 = false;
    }
    if (v5) {
        float n15 = a1->x;
        float n16 = a1->y;
        float n17 = a1->z;
        a0->x = n15;
        a0->y = n16;
        a0->z = n17;
        return true;
    } else {
        float n18 = rotation.at.x * a1->z + (rotation.right.x * a1->x + rotation.up.x * a1->y);
        float n19 = rotation.at.y * a1->z + (rotation.right.y * a1->x + rotation.up.y * a1->y);
        float n20 = rotation.at.z * a1->z + (rotation.right.z * a1->x + rotation.up.z * a1->y);
        a0->x = n18;
        a0->y = n19;
        a0->z = n20;
        return false;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8004C910, size 0x154, line 3172. Compiles, but does not match the original code.
void xVec3RotateOnAxis(xVec3 &o, const xVec3 &v, const xVec3 &axis, float theta) {
    xVec3 axisCrossV;
    xVec3 temp;
    float t1;
    float n1;
    float n2;
    float n3;
    float n5;
    float n4;
    float n6;
    float t2;
    float t3;
    float t4;
    float t5;
    float n7;
    float n8;
    float n9;
    float n11;
    float n10;
    float n12;
    float t6;
    t1 = (float)cos(theta);
    n1 = axis.y * v.z - v.y * axis.z;
    n2 = v.x * t1;
    n3 = v.y * t1;
    n5 = axis.z * v.x - v.z * axis.x;
    n4 = v.z * t1;
    n6 = axis.x * v.y - v.x * axis.y;
    axisCrossV.x = n1;
    temp.x = n2;
    temp.y = n3;
    temp.z = n4;
    axisCrossV.y = n5;
    axisCrossV.z = n6;
    t2 = (float)sin(theta);
    t3 = axisCrossV.x * t2 + temp.x;
    t4 = (1.0f - t1) * (axis.z * v.z + (axis.x * v.x + axis.y * v.y));
    t5 = axisCrossV.y * t2 + temp.y;
    n7 = t3;
    n8 = axis.x * t4 + t3;
    n9 = axis.y * t4 + t5;
    n11 = t5;
    n10 = axis.z * t4 + (axisCrossV.z * t2 + temp.z);
    n12 = axisCrossV.z * t2 + temp.z;
    temp.x = n7;
    t6 = axisCrossV.z * t2 + temp.z;
    o.x = n8;
    o.y = n9;
    o.z = n10;
    temp.y = n11;
    temp.z = n12;
}
#endif

#ifdef NON_MATCHING
// 0x8004CA70, size 0x80, line 3376. Compiles, but does not match the original code.
bool xVec3Eq(const xVec3 &a0, const xVec3 &a1, float a2) {
    if (fabsf(a0.x - a1.x) > a2) {
        return false;
    } else {
        if (fabsf(a0.y - a1.y) > a2) {
            return false;
        } else {
            if (fabsf(a0.z - a1.z) > a2) {
                return false;
            } else {
                return true;
            }
        }
    }
}
#endif
