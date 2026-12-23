// 0x80049260, size 0x4C, line 564
float xAngleClamp(float a0) {
    float b = fmod(a0, 6.2831854820251465);
    b = (float)(double)b;
    if (b < 0.0f) {
        b += 6.2831855f;
    }
    return b;
}

// 0x800492B0, size 0x3C, line 575
float xAngleClampFast(float a0) {
    if (a0 < 0.0f) {
        float t1 = 6.2831855f;
        return a0 + t1;
    }
    if (!(a0 >= 6.2831855f)) {
        return a0;
    }
    return a0 - 6.2831855f;
}

// 0x800492F0, size 0x68, line 593
float xDangleClamp(float a0) {
    float b = fmod(a0, 6.2831854820251465);
    b = (float)(double)b;
    if (b >= 3.1415927f) {
        b -= 6.2831855f;
    } else if (b < -3.1415927f) {
        b += 6.2831855f;
    }
    return b;
}

#ifdef NON_MATCHING
// 0x80049360, size 0x1A4, line 617. Compiles, but does not match the original code.
void xBinomInit() {
    binom_triangle[0] = 1;
    int *col01;
    int *col00;
    col00 = binom_triangle;
    int *row1 = col00 + 1;
    int i = 1;
    int *col1;
    int v1;
    int v2;
    int i1;
    int v3;
    int v4;
    unsigned int i2;
    int v5;
    int v6;
    int v7;
    for (; i < 32; i++) {
        row1[i] = 1;
        *row1 = 1;
        col01 = col00 + 1;
        col1 = row1 + 1;
        if (col1 < &row1[i]) {
            int t1 = (int)&row1[i] - (int)col1;
            int t2 = t1 + 3;
            if (t2 / 4 > 8) {
                v1 = 0;
                if (col1 <= &row1[i]) {
                    v2 = 1;
                    if (!(t1 & 0x80000000) && t2 & 0x80000000) {
                        v2 = 0;
                    }
                    if (v2) {
                        v1 = 1;
                    }
                }
                if (v1 && col1 < &row1[i] + -8) {
                    for (i1 = 0; i1 < (unsigned int)((int)((char *)(&row1[i] + -8) + 0x1f) - (int)col1) >> 5; i1++) {
                        *col1 = *col00 + *col01;
                        col1[1] = col00[1] + col01[1];
                        col1[2] = col00[2] + col01[2];
                        col1[3] = col00[3] + col01[3];
                        col1[4] = col00[4] + col01[4];
                        col1[5] = col00[5] + col01[5];
                        col1[6] = col00[6] + col01[6];
                        v3 = col00[7];
                        col00 += 8;
                        v4 = col01[7];
                        col01 += 8;
                        col1[7] = v3 + v4;
                        col1 += 8;
                    }
                }
            }
            for (i2 = 0; i2 < (unsigned int)((int)((char *)&row1[i] + 0x3) - (int)col1) >> 2; i2++) {
                v5 = *col00;
                col00++;
                v6 = *col01;
                col01++;
                *col1 = v5 + v6;
                col1++;
            }
        }
        col00 = row1;
        row1 += v7;
        v7 = i + 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80049510, size 0x210, line 638. Compiles, but does not match the original code.
void xAccelMove(float &a0, float &a1, float a2, float a3, float a4, float a5) {
    float offset = a4 - a0;
    int v1 = 1;
    if (fabsf(a1) >= 0.001f && offset < 0.0f == a1 < 0.0f) {
        v1 = 0;
    }
    float v2;
    if (v1) {
        v2 = 1e+38f;
    } else {
        v2 = offset / a1;
    }
    float adx;
    if (v2 < fabsf(a1 / a2)) {
        adx = a2 * -1.0f;
    } else {
        adx = a2;
    }
    float v3;
    if (offset < 0.0f) {
        v3 = adx * -1.0f;
    } else {
        v3 = adx;
    }
    float oldv = a1;
    float dv = v3 * a3;
    float newv = a1 + dv;
    float dx;
    if (fabsf(newv) <= a5) {
        a1 = newv;
        adx = 0.5f * dv * a3;
    } else if (fabsf(a1) <= a5) {
        float v4 = -a5;
        if (!(newv <= v4)) {
            if (newv >= a5) {
                dx = a5;
            } else {
                dx = newv;
            }
            v4 = dx;
        }
        a1 = v4;
        if (oldv != (float)(double)v4) {
            float diff = (float)(double)v4 - oldv;
            adx = 0.5f * diff * diff / v3;
        } else {
            adx = 0.0f;
        }
    } else {
        adx = 0.0f;
        if (newv < adx != dv < adx) {
            a1 = newv;
            adx = 0.5f * dv * a3;
        }
    }
    dx = oldv * a3 + adx;
    if (v2 > fabsf(a1 / a2)) {
        adx = 0.0f;
        if (dx < adx == offset < adx && fabsf(dx) > fabsf(offset)) {
            a0 = a4;
            a1 = adx;
            return;
        }
    } else {
        adx = 0.0f;
        if (dx < adx != offset < adx) {
            a0 = a4;
            a1 = adx;
            return;
        }
    }
    a0 += dx;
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
