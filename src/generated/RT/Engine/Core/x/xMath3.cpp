// 0x80049870, size 0xB8, line 1797
void xBoxInitBoundCapsule(xBox *a0, const xCapsule *a1) {
    if (a1->start.x < a1->end.x) {
        a0->lower.x = a1->start.x - a1->r;
        a0->upper.x = a1->end.x + a1->r;
    } else {
        a0->lower.x = a1->end.x - a1->r;
        a0->upper.x = a1->start.x + a1->r;
    }
    if (a1->start.y < a1->end.y) {
        a0->lower.y = a1->start.y - a1->r;
        a0->upper.y = a1->end.y + a1->r;
    } else {
        a0->lower.y = a1->end.y - a1->r;
        a0->upper.y = a1->start.y + a1->r;
    }
    if (a1->start.z < a1->end.z) {
        a0->lower.z = a1->start.z - a1->r;
        a0->upper.z = a1->end.z + a1->r;
        return;
    }
    a0->lower.z = a1->end.z - a1->r;
    a0->upper.z = a1->start.z + a1->r;
}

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

// 0x80049990, size 0x1A0, line 1890
void xMat3x3GetScale(const xMat3x3 *m, xVec3 *s) {
    s->x = xsqrt(m->right.z * m->right.z + (m->right.x * m->right.x + m->right.y * m->right.y));
    s->y = xsqrt(m->up.z * m->up.z + (m->up.x * m->up.x + m->up.y * m->up.y));
    s->z = xsqrt(m->at.z * m->at.z + (m->at.x * m->at.x + m->at.y * m->at.y));
}

// 0x80049B30, size 0x1C4, line 1897
void xMat3x3GetEuler(const xMat3x3 *m, xVec3 *a) {
    float v1 = m->at.y;
    if (v1 > 1.0f) {
        v1 = 1.0f;
    }
    if (v1 < -1.0f) {
        v1 = -1.0f;
    }
    float pitch = -((float)asin(v1));
    float yaw;
    float roll;
    if (pitch < 1.5707964f) {
        if (pitch > -1.5707964f) {
            float t1 = m->at.z;
            float t2 = m->at.x;
            yaw = (float)atan2(t2, t1);
            if (yaw < 0.0f) {
                yaw += 6.2831855f;
            } else if (yaw >= 6.2831855f) {
                yaw -= 6.2831855f;
            }
            float t3 = m->up.y;
            float t4 = m->right.y;
            roll = (float)atan2(t4, t3);
            if (roll < 0.0f) {
                roll += 6.2831855f;
            } else if (roll >= 6.2831855f) {
                roll -= 6.2831855f;
            }
        } else {
            float t5 = m->right.x;
            float t6 = -m->up.x;
            yaw = (float)atan2(t6, t5);
            if (yaw < 0.0f) {
                yaw += 6.2831855f;
            } else if (yaw >= 6.2831855f) {
                yaw -= 6.2831855f;
            }
            roll = 0.0f;
        }
    } else {
        float t7 = m->right.x;
        float t8 = -m->up.x;
        roll = (float)atan2(t8, t7);
        if (roll < 0.0f) {
            roll += 6.2831855f;
        } else if (roll >= 6.2831855f) {
            roll -= 6.2831855f;
        }
        yaw = -roll;
        roll = 0.0f;
    }
    a->x = yaw;
    a->y = pitch;
    a->z = roll;
}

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
    float vec_len = xVec3Normalize(&m->at, at);
    m->at.y = -m->at.y;
    m->at.z = -m->at.z;
    m->at.x = -m->at.x;
    float t1 = (float)m->at.y;
    float v2;
    if (fabsf(1.0f + t1) < 1e-05f) {
        m->right.x = 1.0f;
        m->right.y = 0.0f;
        m->right.z = 0.0f;
        m->up.x = 0.0f;
        m->up.y = 0.0f;
        m->up.z = 1.0f;
        m->at.x = 0.0f;
        m->at.y = -1.0f;
        m->at.z = 0.0f;
        v2 = vec_len;
        return v2;
    }
    if (fabsf(1.0f - t1) < 1e-05f) {
        m->right.x = -1.0f;
        m->right.y = 0.0f;
        m->right.z = 0.0f;
        m->up.x = 0.0f;
        m->up.y = 0.0f;
        m->up.z = -1.0f;
        m->at.x = 0.0f;
        m->at.y = 1.0f;
        m->at.z = 0.0f;
        v2 = vec_len;
        return v2;
    }
    if (fabsf(at->z) < 1e-05f && fabsf(at->x) < 1e-05f) {
        m->right.x = 1.0f;
        v2 = 0.0f;
        m->right.y = v2;
        m->right.z = v2;
        m->up.x = v2;
        m->up.y = 1.0f;
        m->up.z = v2;
        m->at.x = v2;
        m->at.y = v2;
        m->at.z = 1.0f;
        return v2;
    }
    m->right.x = m->at.z;
    m->right.y = 0.0f;
    m->right.z = -m->at.x;
    if (fabsf((float)-m->at.x * (float)-m->at.x + (m->at.z * m->at.z + 0.0f * 0.0f) - 1.0f) <= 1e-05f) {
        m->right.assign(m->right.x, 0.0f, (float)-m->at.x);
    } else if (fabsf((float)-m->at.x * (float)-m->at.x + (m->at.z * m->at.z + 0.0f * 0.0f)) <= 1e-05f) {
        m->right.assign(0.0f, 1.0f, 0.0f);
    } else {
        m->right.Scale(xinvsqrt((float)-m->at.x * (float)-m->at.x + (m->at.z * m->at.z + 0.0f * 0.0f)));
    }
    m->flags = 0;
    v2 = vec_len;
    m->up.cross(m->at, m->right);
    m->right.y = m->up.z * m->at.x - m->at.z * m->up.x;
    m->right.x = m->up.y * m->at.z - m->at.y * m->up.z;
    m->right.z = m->up.x * m->at.y - m->at.x * m->up.y;
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x8004A120, size 0x39C, line 2122. Compiles, but does not match the original code.
float xMat3x3LookVec5(xMat3x3 &mat, float at_x, float at_y, float at_z, const xVec3 &hint_up) {
    float mag2 = at_z * at_z + (at_x * at_x + at_y * at_y);
    float imag;
    if (mag2 < 9.999999e-09f) {
        imag = 0.0f;
        xMat3x3Identity(&mat);
        return imag;
    }
    float mag = Math::sqrt(mag2);
    imag = 1.0f / mag;
    mat.at.y = at_y * imag;
    mat.at.x = at_x * imag;
    mat.at.z = at_z * imag;
    if (fabsf(at_z * imag * hint_up.z + (at_x * imag * hint_up.x + at_y * imag * hint_up.y)) > 0.99999f) {
        if (fabsf(at_y * imag) > 0.99999f) {
            mat.right.assign(0.0f, at_z * imag, -(at_y * imag));
        } else {
            mat.right.y = 0.0f;
            mat.right.x = -(at_z * imag);
            mat.right.z = at_x * imag;
        }
        at_z = mat.right.dot(mat.right);
        float t1 = xinvsqrt(at_z);
        float t2 = ((const xMat3x3 &)mat).right.x * t1;
        float t3 = mat.right.y * t1;
        mat.right.Scale(t1);
        float t4 = mat.at.y * (((const xMat3x3 &)mat).right.z * t1);
        float t5 = ((const xMat3x3 &)mat).right.z * t1 * mat.at.x - mat.at.z * t2;
        mat.up.y = t5;
        mat.up.x = t3 * mat.at.z - t4;
        mat.up.z = t2 * mat.at.y - mat.at.x * t3;
    } else {
        mat.right.y = hint_up.z * (at_x * imag) - at_z * imag * hint_up.x;
        mat.right.x = hint_up.y * (at_z * imag) - at_y * imag * hint_up.z;
        mat.right.z = hint_up.x * (at_y * imag) - at_x * imag * hint_up.y;
        float t6 = xinvsqrt((hint_up.x * (at_y * imag) - at_x * imag * hint_up.y) * (hint_up.x * (at_y * imag) - at_x * imag * hint_up.y) + ((hint_up.y * (at_z * imag) - at_y * imag * hint_up.z) * (hint_up.y * (at_z * imag) - at_y * imag * hint_up.z) + (hint_up.z * (at_x * imag) - at_z * imag * hint_up.x) * (hint_up.z * (at_x * imag) - at_z * imag * hint_up.x)));
        float t7 = mat.right.x * t6;
        float t8 = mat.right.y * t6;
        float t9 = mat.right.z * t6;
        mat.right.Scale(t6);
        mat.up.z = mat.at.x * t8 - t7 * mat.at.y;
        mat.up.x = mat.at.y * t9 - t8 * mat.at.z;
        mat.up.y = mat.at.z * t7 - t9 * mat.at.x;
    }
    imag = mag;
    return imag;
}
#endif

// 0x8004A4C0, size 0x10, line 2149
void xMat3x3Euler(xMat3x3 *a0, const xVec3 *a1) {
    xMat3x3Euler(a0, a1->x, a1->y, a1->z);
}

// 0x8004A4D0, size 0x148, line 2154
void xMat3x3Euler(xMat3x3 *m, float yaw, float pitch, float roll) {
    float v1 = xsin(yaw);
    float v2 = xcos(yaw);
    yaw = xsin(pitch);
    pitch = xcos(pitch);
    float t1 = xsin(roll);
    float cr;
    float t2 = xcos(roll);
    m->right.x = v2 * t2 + t1 * (v1 * yaw);
    m->right.y = pitch * t1;
    cr = v2 * yaw;
    m->right.z = -v1 * t2 + t1 * cr;
    m->up.x = -v2 * t1 + t2 * (v1 * yaw);
    m->up.y = pitch * t2;
    m->up.z = v1 * t1 + t2 * cr;
    m->at.x = v1 * pitch;
    m->at.y = -yaw;
    m->at.z = v2 * pitch;
    m->flags = 0;
}

#ifdef NON_MATCHING
// 0x8004A620, size 0x190, line 2174. Compiles, but does not match the original code.
void xMat3x3RotC(xMat3x3 *m, float _x, float _y, float _z, float t) {
    float a;
    if (0.0f == t) {
        xMat3x3Identity(m);
        return;
    }
    float t1 = xcos(t);
    float t2 = xsin(t);
    a = 1.0f - t1;
    m->right.x = _x * (a * _x) + t1;
    float v1 = a * _y;
    float v2 = t2 * _z + _y * (a * _x);
    m->right.y = v2;
    float v3 = a * _z;
    float v4 = _y * (a * _x);
    float v5 = _x * (a * _z);
    m->right.z = -t2 * _y + v5;
    m->up.x = -t2 * _z + v4;
    m->up.y = _y * v1 + t1;
    a = _z * (a * _y);
    m->up.z = t2 * _x + a;
    m->at.x = t2 * _y + v5;
    m->at.y = -t2 * _x + a;
    m->at.z = _z * v3 + t1;
    m->flags = 0;
}
#endif

#ifdef NON_MATCHING
// 0x8004A7B0, size 0x5A8, line 2199. Compiles, but does not match the original code.
void xMat3x3GetRotC(const xMat3x3 *m, xVec3 *vec_axis, float *t) {
    float t1 = 0.5f * (m->at.z + (m->right.x + m->up.y) - 1.0f);
    *t = xacos(t1);
    if (*t >= -1e-05f && *t <= 1e-05f) {
        vec_axis->x = 0.0f;
        vec_axis->y = 1.0f;
        vec_axis->z = 0.0f;
        return;
    }
    if (fabsf(*t / 3.1415927f - 1.0f) <= 0.01f) {
        *t = 3.1415927f;
        vec_axis->x = 0.5f * (1.0f + m->right.x);
        if (vec_axis->x > 0.0f) {
            vec_axis->x = Math::sqrt(vec_axis->x);
        } else {
            vec_axis->x = 0.0f;
        }
        vec_axis->y = 0.5f * (1.0f + m->up.y);
        if (vec_axis->y > 0.0f) {
            vec_axis->y = Math::sqrt(vec_axis->y);
        } else {
            vec_axis->y = 0.0f;
        }
        vec_axis->z = 0.5f * (1.0f + m->at.z);
        if (vec_axis->z > 0.0f) {
            vec_axis->z = Math::sqrt(vec_axis->z);
        } else {
            vec_axis->z = 0.0f;
        }
        int v2 = 0;
        if (((const xVec3 *)vec_axis)->x >= -1e-05f && ((const xVec3 *)vec_axis)->x <= 1e-05f) {
            v2 = 1;
        }
        int v3 = 0;
        if (((const xVec3 *)vec_axis)->y >= -1e-05f && ((const xVec3 *)vec_axis)->y <= 1e-05f) {
            v3 = 1;
        }
        int v4 = 0;
        if (((const xVec3 *)vec_axis)->z >= -1e-05f && ((const xVec3 *)vec_axis)->z <= 1e-05f) {
            v4 = 1;
        }
        bool xyPos = m->right.y > 0.0f;
        bool xzPos = m->right.z > 0.0f;
        bool yzPos = m->up.z > 0.0f;
        if (v2 && !v3 && !v4) {
            if (!yzPos) {
                vec_axis->y = -vec_axis->y;
            }
        } else if (v3 && !v4) {
            if (!xzPos) {
                vec_axis->z = -vec_axis->z;
            }
        } else if (v4 && !xyPos) {
            vec_axis->x = -vec_axis->x;
        }
        float t2 = vec_axis->dot(*vec_axis);
        if (t2 < 9.9999994e-11f) {
            return;
        }
        vec_axis->Scale(xinvsqrt(t2));
        return;
    }
    float s = Math::sqrt((m->up.x - m->right.y) * (m->up.x - m->right.y) + ((m->at.y - m->up.z) * (m->at.y - m->up.z) + (m->right.z - m->at.x) * (m->right.z - m->at.x)));
    if (s >= -1e-05f && s <= 1e-05f) {
        s = 1.0f;
    }
    vec_axis->x = (m->at.y - m->up.z) / s;
    vec_axis->y = (m->right.z - m->at.x) / s;
    vec_axis->z = (m->up.x - m->right.y) / s;
    if (vec_axis->dot(*vec_axis) < 9.9999994e-11f) {
        return;
    }
    vec_axis->normalize();
    return;
    float v1;
}
#endif

// 0x8004AD60, size 0xAC, line 2273
void xMat3x3RotX(xMat3x3 *m, float t) {
    float t1 = xcos(t);
    float t2 = xsin(t);
    xVec3Copy((xVec3 *)m, &g_X3);
    m->up.assign(0.0f, t1, t2);
    m->at.assign(0.0f, -t2, t1);
    m->flags = 0;
}

// 0x8004AE10, size 0xAC, line 2282
void xMat3x3RotY(xMat3x3 *m, float t) {
    float t1 = xcos(t);
    float t2 = xsin(t);
    ((xVec3 *)m)->assign(t1, 0.0f, -t2);
    xVec3Copy(&m->up, &g_Y3);
    m->at.assign(t2, 0.0f, t1);
    m->flags = 0;
}

// 0x8004AEC0, size 0xAC, line 2291
void xMat3x3RotZ(xMat3x3 *m, float t) {
    float t1 = xcos(t);
    float t2 = xsin(t);
    ((xVec3 *)m)->assign(t1, t2, 0.0f);
    m->up.assign(-t2, t1, 0.0f);
    xVec3Copy(&m->at, &g_Z3);
    m->flags = 0;
}

// 0x8004AF70, size 0x38, line 2300
// xMat3x3ScaleC(xMat3x3 *, float, float, float): defined inline in a header, emitted at the end of WAD00.cpp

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

// 0x8004B110, size 0x90, line 2469
void xMat3x3Transpose(xMat3x3 *a0, const xMat3x3 *a1) {
    if (a0 == a1) {
        float t1 = a0->right.y;
        a0->right.y = a0->up.x;
        a0->up.x = t1;
        float t2 = a0->right.z;
        a0->right.z = a0->at.x;
        a0->at.x = t2;
        float t3 = a0->up.z;
        a0->up.z = a0->at.y;
        a0->at.y = t3;
        return;
    }
    a0->right.x = a1->right.x;
    a0->right.y = a1->up.x;
    a0->right.z = a1->at.x;
    a0->up.x = a1->right.y;
    a0->up.y = a1->up.y;
    a0->up.z = a1->at.y;
    a0->at.x = a1->right.z;
    a0->at.y = a1->up.z;
    a0->at.z = a1->at.z;
    a0->flags = 0;
}

// 0x8004B1A0, size 0x1E0, line 2512
void xMat3x3Mul(xMat3x3 *a0, const xMat3x3 *a1, const xMat3x3 *a2) {
    xMat3x3 temp;
    xMat3x3 *tp;
    unsigned int usetemp = 0;
    if (a0 == a1 || a0 == a2) {
        usetemp = 1;
    }
    if (usetemp) {
        tp = &temp;
    } else {
        tp = a0;
    }
    tp->right.x = a1->right.z * a2->at.x + (a1->right.x * a2->right.x + a1->right.y * a2->up.x);
    tp->right.y = a1->right.z * a2->at.y + (a1->right.x * a2->right.y + a1->right.y * a2->up.y);
    tp->right.z = a1->right.z * a2->at.z + (a1->right.x * a2->right.z + a1->right.y * a2->up.z);
    tp->up.x = a1->up.z * a2->at.x + (a1->up.x * a2->right.x + a1->up.y * a2->up.x);
    tp->up.y = a1->up.z * a2->at.y + (a1->up.x * a2->right.y + a1->up.y * a2->up.y);
    tp->up.z = a1->up.z * a2->at.z + (a1->up.x * a2->right.z + a1->up.y * a2->up.z);
    tp->at.x = a1->at.z * a2->at.x + (a1->at.x * a2->right.x + a1->at.y * a2->up.x);
    tp->at.y = a1->at.z * a2->at.y + (a1->at.x * a2->right.y + a1->at.y * a2->up.y);
    tp->at.z = a1->at.z * a2->at.z + (a1->at.x * a2->right.z + a1->at.y * a2->up.z);
    tp->flags = 0;
    if (usetemp) {
        *a0 = *tp;
    }
}

#ifdef NON_MATCHING
// 0x8004B380, size 0x3C8, line 2555. Compiles, but does not match the original code.
void xMat4x3Orthonormalize(xMat4x3 *o, const xMat4x3 *m) {
    o->right.x = o->up.y * o->at.z - o->at.y * o->up.z;
    o->right.y = o->up.z * o->at.x - o->at.z * o->up.x;
    o->right.z = o->up.x * o->at.y - o->at.x * o->up.y;
    float t1 = o->right.z * o->right.z + (o->right.x * o->right.x + (o->up.z * o->at.x - o->at.z * o->up.x) * (o->up.z * o->at.x - o->at.z * o->up.x));
    if (fabsf(t1 - 1.0f) <= 1e-05f) {
        o->right = o->right;
    } else if (fabsf(t1) <= 1e-05f) {
        o->right.x = 0.0f;
        o->right.y = 1.0f;
        o->right.z = 0.0f;
    } else {
        float t2 = 1.0f / (t1 * xrsqrt(t1));
        o->right.x *= t2;
        o->right.y *= t2;
        o->right.z *= t2;
    }
    o->up.y = o->at.z * o->right.x - o->right.z * o->at.x;
    o->up.x = o->at.y * o->right.z - o->right.y * o->at.z;
    o->up.z = o->at.x * o->right.y - o->right.x * o->at.y;
    float t3 = o->up.z * o->up.z + (o->up.x * o->up.x + o->up.y * o->up.y);
    if (fabsf(t3 - 1.0f) <= 1e-05f) {
        o->up = o->up;
    } else if (fabsf(t3) <= 1e-05f) {
        o->up.x = 0.0f;
        o->up.y = 1.0f;
        o->up.z = 0.0f;
    } else {
        float t4 = 1.0f / (t3 * xrsqrt(t3));
        o->up.x *= t4;
        o->up.y *= t4;
        o->up.z *= t4;
    }
    o->at.y = o->right.z * o->up.x - o->up.z * o->right.x;
    o->at.x = o->right.y * o->up.z - o->up.y * o->right.z;
    o->at.z = o->right.x * o->up.y - o->up.x * o->right.y;
    float t5 = o->at.z * o->at.z + (o->at.x * o->at.x + o->at.y * o->at.y);
    if (fabsf(t5 - 1.0f) <= 1e-05f) {
        o->at = o->at;
    } else if (fabsf(t5) <= 1e-05f) {
        o->at.x = 0.0f;
        o->at.y = 1.0f;
        o->at.z = 0.0f;
    } else {
        float t6 = 1.0f / (t5 * xrsqrt(t5));
        o->at.x *= t6;
        o->at.y *= t6;
        o->at.z *= t6;
    }
    o->pos = m->pos;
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

#ifdef NON_MATCHING
// 0x8004B840, size 0x2FC, line 2687. Compiles, but does not match the original code.
void xQuatFromMat(xQuat *q, const xMat3x3 *m) {
    static int nxt[3] = { 1, 2 };
    float tr = m->at.z + (m->right.x + m->up.y);
    float root;
    if (tr > 0.0f) {
        float t1 = Math::sqrt(1.0f + tr);
        q->s = 0.5f * t1;
        q->v.x = 0.5f / t1 * (m->up.z - m->at.y);
        q->v.y = 0.5f / t1 * (m->at.x - m->right.z);
        q->v.z = 0.5f / t1 * (m->right.y - m->up.x);
        return;
    }
    int k;
    int j;
    int i;
    i = 0;
    if (m->up.y > m->right.x) {
        i = 1;
    }
    if (m->at.z > *(float *)((char *)m + ((i << 2) + i) * 4)) {
        i = 2;
    }
    j = nxt[i];
    k = nxt[j];
    float t2 = Math::sqrt(1.0f + (*(float *)((char *)m + ((i << 2) + i) * 4) - *(float *)((char *)m + ((j << 2) + j) * 4) - *(float *)((char *)m + ((k << 2) + k) * 4)));
    if (fabsf(t2) < 1e-05f) {
        q->s = g_IQ.s;
        q->v.assign(g_IQ.v.x, g_IQ.v.y, g_IQ.v.z);
        return;
    }
    root = 0.5f;
    *(float *)((char *)q + i * 4) = root * t2;
    q->s = root / t2 * (*(float *)((char *)m + (k + (j << 2)) * 4) - *(float *)((char *)m + (j + (k << 2)) * 4));
    *(float *)((char *)q + j * 4) = root / t2 * (*(float *)((char *)m + (j + (i << 2)) * 4) + *(float *)((char *)m + (i + (j << 2)) * 4));
    *(float *)((char *)q + k * 4) = root / t2 * (*(float *)((char *)m + (k + (i << 2)) * 4) + *(float *)((char *)m + (i + (k << 2)) * 4));
    if (((const xQuat *)q)->s < 0.0f) {
        q->s = -q->s;
        q->v.negate();
    }
}
#endif

#ifdef NON_MATCHING
// 0x8004BB40, size 0x108, line 2752. Compiles, but does not match the original code.
void xQuatFromAxisAngleC(xQuat *q, float x, float y, float z, float a4) {
    float t_2;
    if (0.0f == a4) {
        q->s = g_IQ.s;
        q->v.assign(g_IQ.v.x, g_IQ.v.y, g_IQ.v.z);
        return;
    }
    t_2 = 0.5f * a4;
    float t1 = xsin(t_2);
    q->s = xcos(t_2);
    q->v.assign((float)(double)x * t1, (float)(double)y * t1, (float)(double)z * t1);
}
#endif

#ifdef NON_MATCHING
// 0x8004BC50, size 0xD8, line 2775. Compiles, but does not match the original code.
void xQuatFromAxisAngle(xQuat *q, const xVec3 *a, float a2) {
    float t1;
    float t_2;
    if (0.0f == a2) {
        q->s = g_IQ.s;
        q->v.x = g_IQ.v.x;
        q->v.y = g_IQ.v.y;
        q->v.z = g_IQ.v.z;
        return;
    }
    t_2 = 0.5f * a2;
    t1 = (float)sin(t_2);
    q->s = (float)cos(t_2);
    q->v.x = a->x * t1;
    q->v.y = a->y * t1;
    q->v.z = a->z * t1;
}
#endif

// 0x8004BD30, size 0xB0, line 2797
void xQuatToMat(const xQuat *a0, xMat3x3 *a1) {
    float tx = 2.0f * a0->v.x;
    float ty = 2.0f * a0->v.y;
    float tz = 2.0f * a0->v.z;
    float tsx = tx * a0->s;
    float tsy = ty * a0->s;
    float tsz = tz * a0->s;
    float txx = tx * a0->v.x;
    float txy = ty * a0->v.x;
    float txz = tz * a0->v.x;
    float tyy = ty * a0->v.y;
    float tyz = tz * a0->v.y;
    float tzz = tz * a0->v.z;
    a1->right.x = 1.0f - tyy - tzz;
    a1->right.y = txy + tsz;
    a1->right.z = txz - tsy;
    a1->up.x = txy - tsz;
    a1->up.y = 1.0f - tzz - txx;
    a1->up.z = tyz + tsx;
    a1->at.x = txz + tsy;
    a1->at.y = tyz - tsx;
    a1->at.z = 1.0f - txx - tyy;
    a1->flags = 0;
}

#ifdef NON_MATCHING
// 0x8004BDE0, size 0x188, line 2856. Compiles, but does not match the original code.
float xQuatNormalize(xQuat *o, const xQuat *q) {
    float one_len;
    float len = q->v.y;
    float t1 = q->s;
    float t2 = t1 * t1 + (q->v.z * q->v.z + (q->v.x * q->v.x + len * len));
    float v1;
    if (1.0f == t2) {
        if (o != q) {
            o->s = t1;
            o->v.assign(q->v.x, q->v.y, q->v.z);
        }
        v1 = 1.0f;
        return v1;
    }
    if (0.0f == t2) {
        if (o != q) {
            o->s = g_IQ.s;
            o->v.assign(g_IQ.v.x, g_IQ.v.y, g_IQ.v.z);
        }
        v1 = 0.0f;
        return v1;
    }
    v1 = Math::sqrt(t2);
    one_len = 1.0f / v1;
    o->s = q->s * one_len;
    o->v.Scale(q->v, one_len);
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x8004BF70, size 0x2E4, line 2896. Compiles, but does not match the original code.
void xQuatSlerp(xQuat *o, const xQuat *a, const xQuat *b, float t) {
int d__ __attribute__((aligned(16))); (void)d__;
    xQuat b2;
    xQuat berp;
    xQuat aerp;
    float asph;
    float t6;
    float t11;
    xQuat *v1;
    float v4;
    float t12;
    float t8;
    float t30;
    float t3;
    float t33;
    float t35;
    float t38;
    float t9;
    float t10;
    float t25;
    float t28;
    float t29;
    float t32;
    float t37;
    float t5;
    float t18;
    float t26;
    float t31;
    float t36;
    float t17;
    float t1;
    float abdot;
    float t4;
    float v2;
    float v3;
    float t22;
    float t34;
    float t13;
    float t27;
    float t21;
    float t14;
    float t16;
    float t15;
    float t23;
    float t19;
    float t20;
    float t24;
    t1 = a->s * b->s + (a->v.z * b->v.z + (a->v.x * b->v.x + a->v.y * b->v.y));
    if (t1 < 0.0f) {
        t3 = -b->s;
        t4 = -t1;
        b2.v.x = -b->v.x;
        b2.v.y = -b->v.y;
        t5 = -b->v.z;
        b2.s = t3;
        b2.v.z = t5;
        abdot = t4;
        v1 = &b2;
    } else {
        abdot = t1;
        v1 = (xQuat *)b;
    }
    if (abdot >= 0.999f) {
        v4 = t;
        asph = 1.0f - t;
    } else {
        if (abdot > 1.0f) {
            v2 = 1.0f;
        } else {
            v2 = abdot;
        }
        if (v2 < -1.0f) {
            v3 = -1.0f;
        } else {
            v3 = v2;
        }
        t6 = (float)acos(v3);
        t8 = 1.0f / (float)sin(t6);
        t9 = (1.0f - t) * t6;
        t10 = t * t6;
        t11 = t8 * (float)sin(t9);
        t12 = t8 * (float)sin(t10);
        v4 = t12;
        asph = t11;
    }
    t13 = a->v.y * asph;
    t14 = v1->v.y * v4;
    t15 = a->v.x * asph;
    t16 = v1->v.x * v4;
    t17 = t13 + t14;
    t18 = v1->s;
    t19 = a->v.z * asph;
    t20 = a->s;
    t21 = v1->v.z * v4;
    aerp.v.x = t15;
    t22 = t15 + t16;
    t23 = t18 * v4;
    aerp.v.y = t13;
    t24 = t20 * asph;
    aerp.v.z = t19;
    t25 = t17 * t17;
    t26 = t19 + t21;
    aerp.s = t24;
    t27 = t24 + t23;
    t28 = t22 * t22 + t25;
    berp.s = t23;
    berp.v.x = t16;
    t29 = t26 * t26 + t28;
    berp.v.y = t14;
    t30 = t27 * t27 + t29;
    berp.v.z = t21;
    o->s = t27;
    o->v.x = t22;
    o->v.y = t17;
    o->v.z = t26;
    if (1.0f == t30) {
        if (o != o) {
            o->s = t27;
            o->v.x = t22;
            o->v.y = t17;
            o->v.z = t26;
        }
    } else {
        if (0.0f == t30) {
            if (o != o) {
                t31 = g_IQ.v.x;
                t32 = g_IQ.v.y;
                t33 = g_IQ.v.z;
                o->s = g_IQ.s;
                o->v.x = t31;
                o->v.y = t32;
                o->v.z = t33;
            }
        } else {
            t34 = 1.0f / (t30 * xrsqrt(t30));
            t35 = o->v.z;
            t36 = o->v.x * t34;
            t37 = o->v.y * t34;
            o->s = o->s * t34;
            t38 = t35 * t34;
            o->v.x = t36;
            o->v.y = t37;
            o->v.z = t38;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8004C260, size 0x1C8, line 2971. Compiles, but does not match the original code.
void xQuatMul(xQuat *a0, const xQuat *a1, const xQuat *a2) {
int d__ __attribute__((aligned(16))); (void)d__;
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
void xQuatDiff(xQuat *o, const xQuat *a1, const xQuat *a2) {
    o->v.y = (float)-a1->v.z * a2->v.x + (a1->s * a2->v.y + (float)-a1->v.y * a2->s) - (float)-a1->v.x * a2->v.z;
    o->v.x = (float)-a1->v.y * a2->v.z + (a1->s * a2->v.x + (float)-a1->v.x * a2->s) - (float)-a1->v.z * a2->v.y;
    o->s = a1->s * a2->s - (float)-a1->v.x * a2->v.x - (float)-a1->v.y * a2->v.y - (float)-a1->v.z * a2->v.z;
    o->v.z = (float)-a1->v.x * a2->v.y + (a1->s * a2->v.z + (float)-a1->v.z * a2->s) - (float)-a1->v.y * a2->v.x;
    float t1 = o->s * o->s + o->v.dot(o->v);
    if (1.0f == t1) {
        if (o != o) {
            o->s = o->s;
            o->v.assign(o->v.x, o->v.y, o->v.z);
        }
    } else if (0.0f == t1) {
        if (o != o) {
            o->s = g_IQ.s;
            o->v.assign(g_IQ.v.x, g_IQ.v.y, g_IQ.v.z);
        }
    } else {
        float t2 = xinvsqrt(t1);
        o->s *= t2;
        o->v.Scale(t2);
    }
    if (((const xQuat *)o)->s < 0.0f) {
        o->s = -o->s;
        o->v.negate();
    }
}
#endif

// 0x8004C650, size 0x2B8, line 3136
static inline bool xVec3Rotate_inl1(const xVec3 *p19, float p24, float p21, xVec3 *p22, xMat3x3 &p23, const xVec3 *p20) {
    int v2;
    if (p24 >= 0.9999f) {
        v2 = 1;
    } else {
        xVec3 tmp1;
        float v4;
        float p1111;
        float p1403;
        float t2;
        tmp1.x = p19->y * p20->z - p20->y * p19->z;
        tmp1.y = p19->z * p20->x - p20->z * p19->x;
        tmp1.z = p19->x * p20->y - p20->x * p19->y;
        p1403 = tmp1.dot(tmp1);
        if (fabsf(p1403 - 1) <= 1e-05f) {
            xVec3Init(&tmp1, tmp1.x, tmp1.y, p19->x * p20->y - (float)(p20->x * p19->y));
        } else if (fabsf(p1403) <= 1e-05f) {
            xVec3Init(&tmp1, 0.0f, 1.0f, 0.0f);
        } else {
            tmp1.normalize();
        }
        float v3 = p24;
        if (p24 > 1.0f) {
            v3 = 1.0f;
        }
        if (v3 < -1.0f) {
            v3 = -1.0f;
        }
        p1111 = (float)acos(v3);
        v4 = p1111;
        if (v4 > p21) {
            v4 = p21;
        }
        xMat3x3Rot(&p23, &tmp1, v4);
        v2 = 0;
    }
    if (v2 != 0) {
        p22->x = p19->x;
        p22->y = p19->y;
        p22->z = p19->z;
        return true;
    }
    xMat3x3RMulVec(p22, &p23, p19);
    return 0;
}
static inline bool xVec3Rotate_inl2(const xVec3 *p178, const xVec3 *p179, const float p180, xVec3 *p181) {
    xMat3x3 rotation_;
    float t1;
    return xVec3Rotate_inl1(p178, p178->dot(*p179), (float)p180, p181, rotation_, p179);
}
bool xVec3Rotate(xVec3 *o, const xVec3 *a, const xVec3 *a2, float l) {
    return xVec3Rotate_inl2(a, a2, l, o);
}

#ifdef NON_MATCHING
// 0x8004C910, size 0x154, line 3172. Compiles, but does not match the original code.
void xVec3RotateOnAxis(xVec3 &o, const xVec3 &v, const xVec3 &axis, float theta) {
int d__ __attribute__((aligned(16))); (void)d__;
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

// 0x8004CA70, size 0x80, line 3376
bool xVec3Eq(const xVec3 &a, const xVec3 &b, float eps) {
    int d__ __attribute__((aligned(16))); (void)d__;
    if (!(fabsf(a.x - b.x) <= eps)) return false;
    if (!(fabsf(a.y - b.y) <= eps)) return false;
    if (!(fabsf(a.z - b.z) <= eps)) return false;
    return true;
}
