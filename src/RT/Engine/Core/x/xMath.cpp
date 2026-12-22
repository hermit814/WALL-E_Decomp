#ifdef NON_MATCHING
// 0x80049260, size 0x4C, line 564. Compiles, but does not match the original code.
float xAngleClamp(float a0) {
    float t2 = (float)fmod(a0, 6.2831854820251465);
    if (t2 < 0.0f) {
        return t2 + 6.2831855f;
    }
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x800492B0, size 0x3C, line 575. Compiles, but does not match the original code.
float xAngleClampFast(float a0) {
    if (a0 < 0.0f) {
        return a0 + 6.2831855f;
    } else {
        if (!(a0 >= 6.2831855f)) {
            return a0;
        }
        return a0 - 6.2831855f;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800492F0, size 0x68, line 593. Compiles, but does not match the original code.
float xDangleClamp(float a0) {
    float t1 = (float)fmod(a0, 6.2831854820251465);
    float v1;
    if (t1 >= 3.1415927f) {
        float t2 = t1 - 6.2831855f;
        v1 = t2;
    } else {
        float b;
        if (t1 < -3.1415927f) {
            b = t1 + 6.2831855f;
        } else {
            b = t1;
        }
        v1 = b;
    }
    return v1;
}
#endif

// 0x80049360, size 0x1A4, line 617
// TODO: void xBinomInit()
//   locals: int *row0; int *row1; int i; int *col1; int *col01; int *col00

#ifdef NON_MATCHING
// 0x80049510, size 0x210, line 638. Compiles, but does not match the original code.
void xAccelMove(float &a0, float &a1, float a2, float a3, float a4, float a5) {
    float t4 = a4 - a0;
    int v1;
    if ((float)__fabs(a1) >= 0.001f && t4 < 0.0f == a1 < 0.0f) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    float v2;
    if (v1) {
        v2 = 1e+38f;
    } else {
        v2 = t4 / a1;
    }
    float adx;
    if (v2 < (float)__fabs(a1 / a2)) {
        adx = a2 * -1.0f;
    } else {
        adx = a2;
    }
    float v3;
    if (t4 < 0.0f) {
        v3 = adx * -1.0f;
    } else {
        v3 = adx;
    }
    float t6 = v3 * a3;
    float t7 = a1;
    float t9 = a1;
    float t11 = t7 + t6;
    float v7;
    if ((float)__fabs(t11) <= a5) {
        a1 = t11;
        v7 = 0.5f * t6 * a3;
    } else {
        float v6;
        if ((float)__fabs(t7) <= a5) {
            float diff;
            if (t11 <= -a5) {
                diff = -a5;
            } else {
                float dx;
                if (t11 >= a5) {
                    dx = a5;
                } else {
                    dx = t11;
                }
                diff = dx;
            }
            float t12 = (float)(double)diff;
            a1 = diff;
            float v4;
            if (t9 != t12) {
                float t13 = t12 - t9;
                v4 = 0.5f * t13 * t13 / v3;
            } else {
                v4 = 0.0f;
            }
            v6 = v4;
        } else {
            float v5;
            if (t11 < 0.0f != t6 < 0.0f) {
                a1 = t11;
                v5 = 0.5f * t6 * a3;
            } else {
                v5 = 0.0f;
            }
            v6 = v5;
        }
        v7 = v6;
    }
    float t14 = t9 * a3 + v7;
    if (v2 > (float)__fabs(a1 / a2)) {
        if (t14 < 0.0f == t4 < 0.0f && (float)__fabs(t14) > (float)__fabs(t4)) {
            a0 = a4;
            a1 = 0.0f;
            return;
        } else {
            a0 = a0 + t14;
            return;
        }
    } else {
        if (t14 < 0.0f != t4 < 0.0f) {
            a0 = a4;
            a1 = 0.0f;
            return;
        } else {
            a0 = a0 + t14;
            return;
        }
    }
}
#endif

// 0x80049720, size 0x18, line 1159
void xResponseCurve::reset(unsigned int a0, const void *a1, unsigned int a2) {
    this->_values = a0;
    this->curve = (inode *)a1;
    this->_nodes = a2;
    this->active_node = 0;
}

// 0x80049740, size 0x130, line 1170
// TODO: void xResponseCurve::eval_linear(float, float *) const
//   locals: float *end; unsigned long stride; inode *n1; inode *n2; float dt; float u; float *v1; float *v2
