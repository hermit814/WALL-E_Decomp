#ifdef NON_MATCHING
// 0x8005DBE0, size 0x238, line 254. Compiles, but does not match the original code.
float ArcLength3(xCoef3 *a0, double a1, double a2) {
    double t13;
    unsigned int i;
    unsigned int t26;
    double t15;
    double t17;
    float t7;
    double t19;
    double t21;
    double t3;
    double sum;
    double v1;
    double t23;
    double t25;
    double t28;
    float t8;
    double u;
    float t1;
    float t4;
    float t5;
    float t6;
    float t9;
    float t10;
    float t11;
    double t22;
    double t24;
    double t27;
    double t29;
    t1 = a0->y.a[1];
    t3 = (a2 - a1) / 50.0;
    t4 = a0->y.a[0];
    t5 = a0->y.a[2];
    t6 = a0->x.a[1];
    t7 = a0->x.a[0];
    t8 = a0->z.a[1];
    t9 = a0->x.a[2];
    t10 = a0->z.a[0];
    t11 = a0->z.a[2];
    t13 = 9.0 * (t10 * t10 + (t7 * t7 + t4 * t4));
    t15 = 12.0 * (t10 * t8 + (t7 * t6 + t4 * t1));
    t17 = 6.0 * (t10 * t11 + (t7 * t9 + t4 * t5)) + 4.0 * (t8 * t8 + (t6 * t6 + t1 * t1));
    t19 = 4.0 * (t8 * t11 + (t6 * t9 + t1 * t5));
    t21 = t11 * t11 + (t9 * t9 + t5 * t5);
    u = a1 + t3;
    sum = 0.0;
    i = 2;
    do {
        if (!(i & 1)) {
            t22 = u * (u * (u * (t13 * u + t15) + t17) + t19) + t21;
            t23 = 4.0 * sqrt(t22) + sum;
            v1 = t23;
        } else {
            t24 = u * (u * (u * (t13 * u + t15) + t17) + t19) + t21;
            t25 = 2.0 * sqrt(t24) + sum;
            v1 = t25;
        }
        t26 = i + 1;
        u += t3;
        sum = v1;
        i = t26;
    } while (i <= 50);
    t27 = a2 * (a2 * (a2 * (t13 * a2 + t15) + t17) + t19) + t21;
    t28 = sqrt(t27);
    t29 = a1 * (a1 * (a1 * (t13 * a1 + t15) + t17) + t19) + t21;
    return (float)(t3 * (sum + sqrt(t29) + t28) / 3.0);
}
#endif

// 0x8005DE20, size 0x190, line 317
void EvalCoef3(xCoef3 *a0, float a1, unsigned int a2, xVec3 *a3) {
    switch (a2) {
    case 0:
        a3->x = a1 * (a1 * (a0->x.a[0] * a1 + a0->x.a[1]) + a0->x.a[2]) + a0->x.a[3];
        a3->y = a1 * (a1 * (a0->y.a[0] * a1 + a0->y.a[1]) + a0->y.a[2]) + a0->y.a[3];
        a3->z = a1 * (a1 * (a0->z.a[0] * a1 + a0->z.a[1]) + a0->z.a[2]) + a0->z.a[3];
        return;
    case 1:
        a3->x = a1 * (2.0f * a0->x.a[1] + 3.0f * a0->x.a[0] * a1) + a0->x.a[2];
        a3->y = a1 * (2.0f * a0->y.a[1] + 3.0f * a0->y.a[0] * a1) + a0->y.a[2];
        a3->z = a1 * (2.0f * a0->z.a[1] + 3.0f * a0->z.a[0] * a1) + a0->z.a[2];
        return;
    case 2:
        a3->x = 2.0f * a0->x.a[1] + 6.0f * a0->x.a[0] * a1;
        a3->y = 2.0f * a0->y.a[1] + 6.0f * a0->y.a[0] * a1;
        a3->z = 2.0f * a0->z.a[1] + 6.0f * a0->z.a[0] * a1;
        return;
    case 3:
        a3->x = 6.0f * a0->x.a[0];
        a3->y = 6.0f * a0->y.a[0];
        a3->z = 6.0f * a0->z.a[0];
        return;
    default: {
        a3->x = 0.0f;
        a3->y = 0.0f;
        a3->z = 0.0f;
        return;
    }
    }
}

#ifdef NON_MATCHING
// 0x8005DFB0, size 0x210, line 464. Compiles, but does not match the original code.
void BasisBspline(float (*a0)[4], float *a1) {
    char *v6;
    char *v8;
    char *v10;
    float *v5;
    float *v7;
    float *v9;
    unsigned int i;
    unsigned int k;
    float d2;
    float d1;
    int v1;
    float (*v2)[4];
    char *v3;
    float *v4;
    *(float *)((char *)a0 + 0xc) = 0.0f;
    *(float *)((char *)a0 + 0x1c) = 0.0f;
    *(float *)((char *)a0 + 0x2c) = 0.0f;
    *(float *)((char *)a0 + 0x3c) = 1.0f;
    *(float *)((char *)a0 + 0x4c) = 0.0f;
    *(float *)((char *)a0 + 0x5c) = 0.0f;
    *(float *)((char *)a0 + 0x6c) = 0.0f;
    k = 2;
    float Ntemp[4];
    for (v1 = 8; k <= 4; k++, v1 += 4) {
        i = 0;
        for (v2 = a0, v3 = ((char *)a1 + v1), v4 = a1; i < 8 - k; i++) {
            ((xVec3 *)Ntemp)->assign(0.0f);
            Ntemp[3] = 0.0f;
            d1 = *(float *)((char *)v3 - 0x4) - *v4;
            if (0.0f != d1) {
                d1 = 1.0f / d1;
            }
            d2 = *(float *)v3 - v4[1];
            if (0.0f != d2) {
                d2 = 1.0f / d2;
            }
            if ((unsigned int)(5 - k) <= 3) {
                if ((unsigned int)(4 - (5 - k)) >> 1) {
                    v5 = &Ntemp[5 - k];
                    v6 = ((char *)v2 + (5 - k) * 4);
                    for (int i1 = 0; i1 < (unsigned int)(4 - (5 - k)) >> 1; i1++) {
                        v5[-1] += d1 * *(float *)v6 - d2 * *(float *)((char *)v6 + 0x10);
                        *v5 = (float)(*v5 + (d1 * (-(*v4) * *(float *)v6) + d2 * (*(float *)v3 * *(float *)((char *)v6 + 0x10)))) + (d1 * *(float *)((char *)v6 + 0x4) - d2 * *(float *)((char *)v6 + 0x14));
                        v5[1] += d1 * (-(*v4) * *(float *)((char *)v6 + 0x4)) + d2 * (*(float *)v3 * *(float *)((char *)v6 + 0x14));
                        v5 += 2;
                        v6 += 8;
                    }
                    if ((4 - (5 - k)) & 1) {
                        v7 = v5;
                        v8 = v6;
                        for (int i2 = 0; i2 < (4 - (5 - k)) & 1; i2++) {
                            v7[-1] += d1 * *(float *)v8 - d2 * *(float *)((char *)v8 + 0x10);
                            *v7 += d1 * (-(*v4) * *(float *)v8) + d2 * (*(float *)v3 * *(float *)((char *)v8 + 0x10));
                            v7++;
                            v8 += 4;
                        }
                    }
                } else {
                    v9 = &Ntemp[5 - k];
                    v10 = ((char *)v2 + (5 - k) * 4);
                    for (int i3 = 0; i3 < 4 - (5 - k); i3++) {
                        v9[-1] += d1 * *(float *)v10 - d2 * *(float *)((char *)v10 + 0x10);
                        *v9 += d1 * (-(*v4) * *(float *)v10) + d2 * (*(float *)v3 * *(float *)((char *)v10 + 0x10));
                        v9++;
                        v10 += 4;
                    }
                }
            }
            *(float *)v2 = Ntemp[0];
            *(float *)((char *)v2 + 0x4) = Ntemp[1];
            *(float *)((char *)v2 + 0x8) = Ntemp[2];
            *(float *)((char *)v2 + 0xc) = Ntemp[3];
            v2++;
            v3 += 4;
            v4++;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8005E1C0, size 0x55C, line 574. Compiles, but does not match the original code.
void xSpline3_EvalSeg(const xSpline3 *spl, float u, unsigned int deriv, xVec3 *o) {
    unsigned short t1 = spl->type;
    xCoef3 tempCoef;
    if (t1 == 4) {
        if (u < 0.0f) {
            u = 0.0f;
        }
        float *t2 = spl->knot;
        unsigned int t3 = spl->N + 3;
        float t4 = t2[t3];
        if (u > t4) {
            u = t4;
        }
        unsigned int v3 = 3;
        unsigned int v4;
        unsigned int v5;
        unsigned int v6;
        for (v4 = t3; v3 + 1 != v4; v4 = v5) {
            unsigned int t5 = (v4 + v3) >> 1;
            if (*(float *)((char *)spl->knot + ((v4 + v3) & 0x7ffffffe) * 2) >= u) {
                v5 = t5;
            } else {
                v5 = v4;
            }
            if (!(*(float *)((char *)spl->knot + ((v4 + v3) & 0x7ffffffe) * 2) >= u)) {
                v6 = t5;
            } else {
                v6 = v3;
            }
            v3 = v6;
        }
        float tmp2[4];
        BasisBspline((float (*)[4])tmp2, &t2[v3 - 3]);
        int i;
        xCoef3 tmp1;
        for (i = 0; i < 2; i++) {
            *(float *)((char *)&tmp1 + i * 8) = *(float *)((char *)&spl->bctrl[v3 - 3] + 0x24) * *(float *)((char *)tmp2 + i * 8 + 0x30) + (*(float *)((char *)&spl->bctrl[v3 - 3] + 0x18) * *(float *)((char *)tmp2 + i * 8 + 0x20) + (spl->bctrl[v3 - 3].x * *(float *)((char *)tmp2 + i * 8) + *(float *)((char *)&spl->bctrl[v3 - 3] + 0xc) * *(float *)((char *)tmp2 + i * 8 + 0x10)));
            *(float *)((char *)&tmp1 + i * 8 + 0x10) = *(float *)((char *)&spl->bctrl[v3 - 3] + 0x28) * *(float *)((char *)tmp2 + i * 8 + 0x30) + (*(float *)((char *)&spl->bctrl[v3 - 3] + 0x1c) * *(float *)((char *)tmp2 + i * 8 + 0x20) + (spl->bctrl[v3 - 3].y * *(float *)((char *)tmp2 + i * 8) + *(float *)((char *)&spl->bctrl[v3 - 3] + 0x10) * *(float *)((char *)tmp2 + i * 8 + 0x10)));
            *(float *)((char *)&tmp1 + i * 8 + 0x20) = *(float *)((char *)&spl->bctrl[v3 - 3] + 0x2c) * *(float *)((char *)tmp2 + i * 8 + 0x30) + (*(float *)((char *)&spl->bctrl[v3 - 3] + 0x20) * *(float *)((char *)tmp2 + i * 8 + 0x20) + (spl->bctrl[v3 - 3].z * *(float *)((char *)tmp2 + i * 8) + *(float *)((char *)&spl->bctrl[v3 - 3] + 0x14) * *(float *)((char *)tmp2 + i * 8 + 0x10)));
            *(float *)((char *)&tmp1 + i * 8 + 0x4) = *(float *)((char *)&spl->bctrl[v3 - 3] + 0x24) * *(float *)((char *)tmp2 + i * 8 + 0x34) + (*(float *)((char *)&spl->bctrl[v3 - 3] + 0x18) * *(float *)((char *)tmp2 + i * 8 + 0x24) + (spl->bctrl[v3 - 3].x * *(float *)((char *)tmp2 + i * 8 + 0x4) + *(float *)((char *)&spl->bctrl[v3 - 3] + 0xc) * *(float *)((char *)tmp2 + i * 8 + 0x14)));
            *(float *)((char *)&tmp1 + i * 8 + 0x14) = *(float *)((char *)&spl->bctrl[v3 - 3] + 0x28) * *(float *)((char *)tmp2 + i * 8 + 0x34) + (*(float *)((char *)&spl->bctrl[v3 - 3] + 0x1c) * *(float *)((char *)tmp2 + i * 8 + 0x24) + (spl->bctrl[v3 - 3].y * *(float *)((char *)tmp2 + i * 8 + 0x4) + *(float *)((char *)&spl->bctrl[v3 - 3] + 0x10) * *(float *)((char *)tmp2 + i * 8 + 0x14)));
            *(float *)((char *)&tmp1 + i * 8 + 0x24) = *(float *)((char *)&spl->bctrl[v3 - 3] + 0x2c) * *(float *)((char *)tmp2 + i * 8 + 0x34) + (*(float *)((char *)&spl->bctrl[v3 - 3] + 0x20) * *(float *)((char *)tmp2 + i * 8 + 0x24) + (spl->bctrl[v3 - 3].z * *(float *)((char *)tmp2 + i * 8 + 0x4) + *(float *)((char *)&spl->bctrl[v3 - 3] + 0x14) * *(float *)((char *)tmp2 + i * 8 + 0x14)));
        }
        EvalCoef3(&tmp1, u, deriv, o);
        return;
    }
    unsigned int seg;
    if (u < 0.0f) {
        u = 0.0f;
    }
    float t6 = (float)floor(u);
    seg = (unsigned int)t6;
    unsigned int t7 = spl->N;
    if (seg >= t7) {
        seg = t7 - 1;
        u = 1.0f;
    } else {
        u -= t6;
    }
    switch (t1) {
    case 1:
        EvalCoef3(&spl->coef[seg], u, deriv, o);
    case 2: {
        xVec3 *v7 = &spl->points[seg];
        seg = (unsigned int)&spl->p12[seg << 1];
        int i1;
        for (i1 = 0; i1 < 2; i1++) {
            *(float *)((char *)&tempCoef + i1 * 8) = *(float *)((char *)v7 + 0xc) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x30) + (*(float *)((char *)seg + 0xc) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x20) + (v7->x * *(float *)((char *)sBasisHermite + i1 * 8) + *(float *)seg * *(float *)((char *)sBasisHermite + i1 * 8 + 0x10)));
            *(float *)((char *)&tempCoef + i1 * 8 + 0x10) = *(float *)((char *)v7 + 0x10) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x30) + (*(float *)((char *)seg + 0x10) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x20) + (v7->y * *(float *)((char *)sBasisHermite + i1 * 8) + *(float *)((char *)seg + 0x4) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x10)));
            *(float *)((char *)&tempCoef + i1 * 8 + 0x20) = *(float *)((char *)v7 + 0x14) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x30) + (*(float *)((char *)seg + 0x14) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x20) + (v7->z * *(float *)((char *)sBasisHermite + i1 * 8) + *(float *)((char *)seg + 0x8) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x10)));
            *(float *)((char *)&tempCoef + i1 * 8 + 0x4) = *(float *)((char *)v7 + 0xc) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x34) + (*(float *)((char *)seg + 0xc) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x24) + (v7->x * *(float *)((char *)sBasisHermite + i1 * 8 + 0x4) + *(float *)seg * *(float *)((char *)sBasisHermite + i1 * 8 + 0x14)));
            *(float *)((char *)&tempCoef + i1 * 8 + 0x14) = *(float *)((char *)v7 + 0x10) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x34) + (*(float *)((char *)seg + 0x10) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x24) + (v7->y * *(float *)((char *)sBasisHermite + i1 * 8 + 0x4) + *(float *)((char *)seg + 0x4) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x14)));
            *(float *)((char *)&tempCoef + i1 * 8 + 0x24) = *(float *)((char *)v7 + 0x14) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x34) + (*(float *)((char *)seg + 0x14) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x24) + (v7->z * *(float *)((char *)sBasisHermite + i1 * 8 + 0x4) + *(float *)((char *)seg + 0x8) * *(float *)((char *)sBasisHermite + i1 * 8 + 0x14)));
        }
        EvalCoef3(&tempCoef, u, deriv, o);
    }
    case 3: {
        xVec3 *v8 = &spl->points[seg];
        seg = (unsigned int)&spl->p12[seg << 1];
        int i2;
        for (i2 = 0; i2 < 2; i2++) {
            *(float *)((char *)&tempCoef + i2 * 8) = *(float *)((char *)v8 + 0xc) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x30) + (*(float *)((char *)seg + 0xc) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x20) + (v8->x * *(float *)((char *)sBasisBezier + i2 * 8) + *(float *)seg * *(float *)((char *)sBasisBezier + i2 * 8 + 0x10)));
            *(float *)((char *)&tempCoef + i2 * 8 + 0x10) = *(float *)((char *)v8 + 0x10) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x30) + (*(float *)((char *)seg + 0x10) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x20) + (v8->y * *(float *)((char *)sBasisBezier + i2 * 8) + *(float *)((char *)seg + 0x4) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x10)));
            *(float *)((char *)&tempCoef + i2 * 8 + 0x20) = *(float *)((char *)v8 + 0x14) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x30) + (*(float *)((char *)seg + 0x14) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x20) + (v8->z * *(float *)((char *)sBasisBezier + i2 * 8) + *(float *)((char *)seg + 0x8) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x10)));
            *(float *)((char *)&tempCoef + i2 * 8 + 0x4) = *(float *)((char *)v8 + 0xc) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x34) + (*(float *)((char *)seg + 0xc) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x24) + (v8->x * *(float *)((char *)sBasisBezier + i2 * 8 + 0x4) + *(float *)seg * *(float *)((char *)sBasisBezier + i2 * 8 + 0x14)));
            *(float *)((char *)&tempCoef + i2 * 8 + 0x14) = *(float *)((char *)v8 + 0x10) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x34) + (*(float *)((char *)seg + 0x10) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x24) + (v8->y * *(float *)((char *)sBasisBezier + i2 * 8 + 0x4) + *(float *)((char *)seg + 0x4) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x14)));
            *(float *)((char *)&tempCoef + i2 * 8 + 0x24) = *(float *)((char *)v8 + 0x14) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x34) + (*(float *)((char *)seg + 0x14) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x24) + (v8->z * *(float *)((char *)sBasisBezier + i2 * 8 + 0x4) + *(float *)((char *)seg + 0x8) * *(float *)((char *)sBasisBezier + i2 * 8 + 0x14)));
        }
        EvalCoef3(&tempCoef, u, deriv, o);
    }
    default:
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8005E720, size 0x794, line 639. Compiles, but does not match the original code.
float ArcEvalIterate(const xSpline3 *spl, float s, unsigned int deriv, xVec3 *o, unsigned int iterations) {
    float smin;
    float utest;
    int seg;
    float umin;
    float umax;
    float smax;
    float arctest;
    int segmul;
    int test;
    int max;
    int min;
    bool v3;
    bool v2;
    int i;
    int i1;
    float t1;
    int i2;
    xCoef3 tempCoef;
    min = -1;
    max = spl->arcSample * spl->N - 1;
    while (min + 1 != max) {
        test = (min + max) >> 1;
        if (s > *(float *)((char *)spl->arcLength + ((min + max) & 0x7ffffffe) * 2)) {
            v2 = s > *(float *)((char *)spl->arcLength + ((min + max) & 0x7ffffffe) * 2);
            min = test;
            v3 = v2;
        } else {
            v3 = s > *(float *)((char *)spl->arcLength + ((min + max) & 0x7ffffffe) * 2);
        }
        if (!v3) {
            max = test;
        }
    }
    seg = max / spl->arcSample;
    min = seg * spl->arcSample;
    umin = (float)(max - min) / (float)spl->arcSample;
    umax = (float)(max + 1 - min) / (float)spl->arcSample;
    if (max - 1 >= 0) {
        smin = spl->arcLength[max - 1];
    } else {
        smin = 0.0f;
    }
    smax = spl->arcLength[max];
    if (min - 1 >= 0) {
        utest = spl->arcLength[min - 1];
    } else {
        utest = 0.0f;
    }
    switch (spl->type) {
    case 1: {
        spl = (const xSpline3 *)&spl->coef[seg];
        break;
    }
    case 2: {
        test = (int)&tempCoef;
        for (segmul = 0; segmul < 2; segmul++) {
            *(float *)test = *(float *)((char *)&spl->points[seg] + 0xc) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x30) + (*(float *)((char *)&spl->p12[seg << 1] + 0xc) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x20) + (spl->points[seg].x * *(float *)((char *)sBasisHermite + segmul * 8) + spl->p12[seg << 1].x * *(float *)((char *)sBasisHermite + segmul * 8 + 0x10)));
            *(float *)((char *)test + 0x10) = *(float *)((char *)&spl->points[seg] + 0x10) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x30) + (*(float *)((char *)&spl->p12[seg << 1] + 0x10) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x20) + (spl->points[seg].y * *(float *)((char *)sBasisHermite + segmul * 8) + spl->p12[seg << 1].y * *(float *)((char *)sBasisHermite + segmul * 8 + 0x10)));
            *(float *)((char *)test + 0x20) = *(float *)((char *)&spl->points[seg] + 0x14) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x30) + (*(float *)((char *)&spl->p12[seg << 1] + 0x14) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x20) + (spl->points[seg].z * *(float *)((char *)sBasisHermite + segmul * 8) + spl->p12[seg << 1].z * *(float *)((char *)sBasisHermite + segmul * 8 + 0x10)));
            *(float *)((char *)test + 0x4) = *(float *)((char *)&spl->points[seg] + 0xc) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x34) + (*(float *)((char *)&spl->p12[seg << 1] + 0xc) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x24) + (spl->points[seg].x * *(float *)((char *)sBasisHermite + segmul * 8 + 0x4) + spl->p12[seg << 1].x * *(float *)((char *)sBasisHermite + segmul * 8 + 0x14)));
            *(float *)((char *)test + 0x14) = *(float *)((char *)&spl->points[seg] + 0x10) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x34) + (*(float *)((char *)&spl->p12[seg << 1] + 0x10) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x24) + (spl->points[seg].y * *(float *)((char *)sBasisHermite + segmul * 8 + 0x4) + spl->p12[seg << 1].y * *(float *)((char *)sBasisHermite + segmul * 8 + 0x14)));
            *(float *)((char *)test + 0x24) = *(float *)((char *)&spl->points[seg] + 0x14) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x34) + (*(float *)((char *)&spl->p12[seg << 1] + 0x14) * *(float *)((char *)sBasisHermite + segmul * 8 + 0x24) + (spl->points[seg].z * *(float *)((char *)sBasisHermite + segmul * 8 + 0x4) + spl->p12[seg << 1].z * *(float *)((char *)sBasisHermite + segmul * 8 + 0x14)));
            test += 8;
        }
    }
    case 3: {
        test = (int)&tempCoef;
        for (i = 0; i < 2; i++) {
            *(float *)test = *(float *)((char *)&spl->points[seg] + 0xc) * *(float *)((char *)sBasisBezier + i * 8 + 0x30) + (*(float *)((char *)&spl->p12[seg << 1] + 0xc) * *(float *)((char *)sBasisBezier + i * 8 + 0x20) + (spl->points[seg].x * *(float *)((char *)sBasisBezier + i * 8) + spl->p12[seg << 1].x * *(float *)((char *)sBasisBezier + i * 8 + 0x10)));
            *(float *)((char *)test + 0x10) = *(float *)((char *)&spl->points[seg] + 0x10) * *(float *)((char *)sBasisBezier + i * 8 + 0x30) + (*(float *)((char *)&spl->p12[seg << 1] + 0x10) * *(float *)((char *)sBasisBezier + i * 8 + 0x20) + (spl->points[seg].y * *(float *)((char *)sBasisBezier + i * 8) + spl->p12[seg << 1].y * *(float *)((char *)sBasisBezier + i * 8 + 0x10)));
            *(float *)((char *)test + 0x20) = *(float *)((char *)&spl->points[seg] + 0x14) * *(float *)((char *)sBasisBezier + i * 8 + 0x30) + (*(float *)((char *)&spl->p12[seg << 1] + 0x14) * *(float *)((char *)sBasisBezier + i * 8 + 0x20) + (spl->points[seg].z * *(float *)((char *)sBasisBezier + i * 8) + spl->p12[seg << 1].z * *(float *)((char *)sBasisBezier + i * 8 + 0x10)));
            *(float *)((char *)test + 0x4) = *(float *)((char *)&spl->points[seg] + 0xc) * *(float *)((char *)sBasisBezier + i * 8 + 0x34) + (*(float *)((char *)&spl->p12[seg << 1] + 0xc) * *(float *)((char *)sBasisBezier + i * 8 + 0x24) + (spl->points[seg].x * *(float *)((char *)sBasisBezier + i * 8 + 0x4) + spl->p12[seg << 1].x * *(float *)((char *)sBasisBezier + i * 8 + 0x14)));
            *(float *)((char *)test + 0x14) = *(float *)((char *)&spl->points[seg] + 0x10) * *(float *)((char *)sBasisBezier + i * 8 + 0x34) + (*(float *)((char *)&spl->p12[seg << 1] + 0x10) * *(float *)((char *)sBasisBezier + i * 8 + 0x24) + (spl->points[seg].y * *(float *)((char *)sBasisBezier + i * 8 + 0x4) + spl->p12[seg << 1].y * *(float *)((char *)sBasisBezier + i * 8 + 0x14)));
            *(float *)((char *)test + 0x24) = *(float *)((char *)&spl->points[seg] + 0x14) * *(float *)((char *)sBasisBezier + i * 8 + 0x34) + (*(float *)((char *)&spl->p12[seg << 1] + 0x14) * *(float *)((char *)sBasisBezier + i * 8 + 0x24) + (spl->points[seg].z * *(float *)((char *)sBasisBezier + i * 8 + 0x4) + spl->p12[seg << 1].z * *(float *)((char *)sBasisBezier + i * 8 + 0x14)));
            test += 8;
        }
    }
    case 4: {
        float tmp1[4];
        BasisBspline((float (*)[4])tmp1, &spl->knot[seg]);
        for (i1 = 0; i1 < 2; i1++) {
            *(float *)((char *)&tempCoef + i1 * 8) = *(float *)((char *)&spl->bctrl[seg] + 0x24) * *(float *)((char *)tmp1 + i1 * 8 + 0x30) + (*(float *)((char *)&spl->bctrl[seg] + 0x18) * *(float *)((char *)tmp1 + i1 * 8 + 0x20) + (spl->bctrl[seg].x * *(float *)((char *)tmp1 + i1 * 8) + *(float *)((char *)&spl->bctrl[seg] + 0xc) * *(float *)((char *)tmp1 + i1 * 8 + 0x10)));
            *(float *)((char *)&tempCoef + i1 * 8 + 0x10) = *(float *)((char *)&spl->bctrl[seg] + 0x28) * *(float *)((char *)tmp1 + i1 * 8 + 0x30) + (*(float *)((char *)&spl->bctrl[seg] + 0x1c) * *(float *)((char *)tmp1 + i1 * 8 + 0x20) + (spl->bctrl[seg].y * *(float *)((char *)tmp1 + i1 * 8) + *(float *)((char *)&spl->bctrl[seg] + 0x10) * *(float *)((char *)tmp1 + i1 * 8 + 0x10)));
            *(float *)((char *)&tempCoef + i1 * 8 + 0x20) = *(float *)((char *)&spl->bctrl[seg] + 0x2c) * *(float *)((char *)tmp1 + i1 * 8 + 0x30) + (*(float *)((char *)&spl->bctrl[seg] + 0x20) * *(float *)((char *)tmp1 + i1 * 8 + 0x20) + (spl->bctrl[seg].z * *(float *)((char *)tmp1 + i1 * 8) + *(float *)((char *)&spl->bctrl[seg] + 0x14) * *(float *)((char *)tmp1 + i1 * 8 + 0x10)));
            *(float *)((char *)&tempCoef + i1 * 8 + 0x4) = *(float *)((char *)&spl->bctrl[seg] + 0x24) * *(float *)((char *)tmp1 + i1 * 8 + 0x34) + (*(float *)((char *)&spl->bctrl[seg] + 0x18) * *(float *)((char *)tmp1 + i1 * 8 + 0x24) + (spl->bctrl[seg].x * *(float *)((char *)tmp1 + i1 * 8 + 0x4) + *(float *)((char *)&spl->bctrl[seg] + 0xc) * *(float *)((char *)tmp1 + i1 * 8 + 0x14)));
            *(float *)((char *)&tempCoef + i1 * 8 + 0x14) = *(float *)((char *)&spl->bctrl[seg] + 0x28) * *(float *)((char *)tmp1 + i1 * 8 + 0x34) + (*(float *)((char *)&spl->bctrl[seg] + 0x1c) * *(float *)((char *)tmp1 + i1 * 8 + 0x24) + (spl->bctrl[seg].y * *(float *)((char *)tmp1 + i1 * 8 + 0x4) + *(float *)((char *)&spl->bctrl[seg] + 0x10) * *(float *)((char *)tmp1 + i1 * 8 + 0x14)));
            *(float *)((char *)&tempCoef + i1 * 8 + 0x24) = *(float *)((char *)&spl->bctrl[seg] + 0x2c) * *(float *)((char *)tmp1 + i1 * 8 + 0x34) + (*(float *)((char *)&spl->bctrl[seg] + 0x20) * *(float *)((char *)tmp1 + i1 * 8 + 0x24) + (spl->bctrl[seg].z * *(float *)((char *)tmp1 + i1 * 8 + 0x4) + *(float *)((char *)&spl->bctrl[seg] + 0x14) * *(float *)((char *)tmp1 + i1 * 8 + 0x14)));
        }
        t1 = spl->knot[seg + 3];
        for (i2 = 0; i2 < 3; i2++) {
            ((xVec3 *)((char *)&tempCoef + i2 * 16))->assign((spl->knot[seg + 4] - t1) * ((spl->knot[seg + 4] - t1) * (*(float *)((char *)&tempCoef + i2 * 16) * (spl->knot[seg + 4] - t1))), t1 * ((spl->knot[seg + 4] - t1) * (3.0f * *(float *)((char *)&tempCoef + i2 * 16) * (spl->knot[seg + 4] - t1))) + (spl->knot[seg + 4] - t1) * (*(float *)((char *)&tempCoef + i2 * 16 + 0x4) * (spl->knot[seg + 4] - t1)), *(float *)((char *)&tempCoef + i2 * 16 + 0x8) * (spl->knot[seg + 4] - t1) + (t1 * (t1 * (3.0f * *(float *)((char *)&tempCoef + i2 * 16) * (spl->knot[seg + 4] - t1))) + t1 * (2.0f * *(float *)((char *)&tempCoef + i2 * 16 + 0x4) * (spl->knot[seg + 4] - t1))));
            *(float *)((char *)&tempCoef + i2 * 16 + 0xc) = *(float *)((char *)&tempCoef + i2 * 16 + 0xc) + (*(float *)((char *)&tempCoef + i2 * 16 + 0x8) * t1 + (t1 * (t1 * (*(float *)((char *)&tempCoef + i2 * 16) * t1)) + t1 * (*(float *)((char *)&tempCoef + i2 * 16 + 0x4) * t1)));
        }
    }
    default: {
        spl = (const xSpline3 *)&tempCoef;
        break;
    }
    }
    if (s <= smin) {
        EvalCoef3((xCoef3 *)spl, umin, deriv, o);
        arctest = (float)seg + umin;
        return arctest;
    }
    if (s >= smax) {
        EvalCoef3((xCoef3 *)spl, umax, deriv, o);
        arctest = (float)seg + umax;
        return arctest;
    }
    s -= utest;
    smin -= utest;
    smax -= utest;
    while ((int)iterations) {
        utest = 0.5f * (umax - umin) + umin;
        arctest = ArcLength3((xCoef3 *)spl, 0.0, utest);
        if (s > arctest) {
            umin = utest;
            smin = arctest;
        } else {
            umax = utest;
            smax = arctest;
        }
        iterations--;
    }
    if (0.0f != smax - smin) {
        umin += (umax - umin) * (s - smin) / (smax - smin);
        if (umin < 0.0f) {
            umin = 0.0f;
        } else if (umin > 1.0f) {
            umin = 1.0f;
        }
    }
    EvalCoef3((xCoef3 *)spl, umin, deriv, o);
    arctest = (float)seg + umin;
    return arctest;
}
#endif

// 0x8005EEC0, size 0x48, line 733
float xSpline3_EvalArcApprox(const xSpline3 *a0, float a1, unsigned int a2, xVec3 *a3) {
    if (a0->arcLength) {
        float t1 = ArcEvalIterate(a0, a1, a2, a3, 0);
        return t1;
    } else {
        xSpline3_EvalSeg(a0, a1, a2, a3);
        return a1;
    }
}

#ifdef NON_MATCHING
// 0x8005EF10, size 0x79C, line 766. Compiles, but does not match the original code.
void xSpline3_ArcInit(xSpline3 *spl, unsigned int sample) {
    float len;
    float t4;
    float arcsum;
    xCoef3 *v4;
    unsigned int v3;
    unsigned int seg;
    unsigned int t1;
    int i;
    unsigned int v2;
    void *t2;
    int i1;
    int i2;
    int i3;
    float t3;
    len = 0.0f;
    xCoef3 tempCoef;
    if (sample < 1) {
        sample = 1;
    }
    spl->arcSample = sample;
    if (spl->arcLength) {
        v2 = spl->allocN * sample;
    } else {
        v2 = 0;
    }
    if (v2 < spl->N * sample) {
        t1 = spl->arcSample * spl->allocN << 2;
        t2 = xMemAlloc((Memory::GlobalHeapEnum)0, t1, 0, (eMemMgrTag)60);
        spl->arcLength = (float *)t2;
    }
    arcsum = 0.0f;
    seg = 0;
    v3 = 0;
    float tmp1[4];
    for (; seg < spl->N; seg++) {
        switch (spl->type) {
        case 1: {
            v4 = &spl->coef[seg];
            break;
        }
        case 2:
            for (i = 0; i < 2; i++) {
                *(float *)((char *)&tempCoef + i * 8) = *(float *)((char *)&spl->points[seg] + 0xc) * *(float *)((char *)sBasisHermite + i * 8 + 0x30) + (*(float *)((char *)spl->p12 + seg * 24 + 0xc) * *(float *)((char *)sBasisHermite + i * 8 + 0x20) + (spl->points[seg].x * *(float *)((char *)sBasisHermite + i * 8) + *(float *)((char *)spl->p12 + seg * 24) * *(float *)((char *)sBasisHermite + i * 8 + 0x10)));
                *(float *)((char *)&tempCoef + i * 8 + 0x10) = *(float *)((char *)&spl->points[seg] + 0x10) * *(float *)((char *)sBasisHermite + i * 8 + 0x30) + (*(float *)((char *)spl->p12 + seg * 24 + 0x10) * *(float *)((char *)sBasisHermite + i * 8 + 0x20) + (spl->points[seg].y * *(float *)((char *)sBasisHermite + i * 8) + *(float *)((char *)spl->p12 + seg * 24 + 0x4) * *(float *)((char *)sBasisHermite + i * 8 + 0x10)));
                *(float *)((char *)&tempCoef + i * 8 + 0x20) = *(float *)((char *)&spl->points[seg] + 0x14) * *(float *)((char *)sBasisHermite + i * 8 + 0x30) + (*(float *)((char *)spl->p12 + seg * 24 + 0x14) * *(float *)((char *)sBasisHermite + i * 8 + 0x20) + (spl->points[seg].z * *(float *)((char *)sBasisHermite + i * 8) + *(float *)((char *)spl->p12 + seg * 24 + 0x8) * *(float *)((char *)sBasisHermite + i * 8 + 0x10)));
                *(float *)((char *)&tempCoef + i * 8 + 0x4) = *(float *)((char *)&spl->points[seg] + 0xc) * *(float *)((char *)sBasisHermite + i * 8 + 0x34) + (*(float *)((char *)spl->p12 + seg * 24 + 0xc) * *(float *)((char *)sBasisHermite + i * 8 + 0x24) + (spl->points[seg].x * *(float *)((char *)sBasisHermite + i * 8 + 0x4) + *(float *)((char *)spl->p12 + seg * 24) * *(float *)((char *)sBasisHermite + i * 8 + 0x14)));
                *(float *)((char *)&tempCoef + i * 8 + 0x14) = *(float *)((char *)&spl->points[seg] + 0x10) * *(float *)((char *)sBasisHermite + i * 8 + 0x34) + (*(float *)((char *)spl->p12 + seg * 24 + 0x10) * *(float *)((char *)sBasisHermite + i * 8 + 0x24) + (spl->points[seg].y * *(float *)((char *)sBasisHermite + i * 8 + 0x4) + *(float *)((char *)spl->p12 + seg * 24 + 0x4) * *(float *)((char *)sBasisHermite + i * 8 + 0x14)));
                *(float *)((char *)&tempCoef + i * 8 + 0x24) = *(float *)((char *)&spl->points[seg] + 0x14) * *(float *)((char *)sBasisHermite + i * 8 + 0x34) + (*(float *)((char *)spl->p12 + seg * 24 + 0x14) * *(float *)((char *)sBasisHermite + i * 8 + 0x24) + (spl->points[seg].z * *(float *)((char *)sBasisHermite + i * 8 + 0x4) + *(float *)((char *)spl->p12 + seg * 24 + 0x8) * *(float *)((char *)sBasisHermite + i * 8 + 0x14)));
            }
        case 3:
            for (i1 = 0; i1 < 2; i1++) {
                *(float *)((char *)&tempCoef + i1 * 8) = *(float *)((char *)&spl->points[seg] + 0xc) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x30) + (*(float *)((char *)spl->p12 + seg * 24 + 0xc) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x20) + (spl->points[seg].x * *(float *)((char *)sBasisBezier + i1 * 8) + *(float *)((char *)spl->p12 + seg * 24) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x10)));
                *(float *)((char *)&tempCoef + i1 * 8 + 0x10) = *(float *)((char *)&spl->points[seg] + 0x10) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x30) + (*(float *)((char *)spl->p12 + seg * 24 + 0x10) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x20) + (spl->points[seg].y * *(float *)((char *)sBasisBezier + i1 * 8) + *(float *)((char *)spl->p12 + seg * 24 + 0x4) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x10)));
                *(float *)((char *)&tempCoef + i1 * 8 + 0x20) = *(float *)((char *)&spl->points[seg] + 0x14) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x30) + (*(float *)((char *)spl->p12 + seg * 24 + 0x14) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x20) + (spl->points[seg].z * *(float *)((char *)sBasisBezier + i1 * 8) + *(float *)((char *)spl->p12 + seg * 24 + 0x8) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x10)));
                *(float *)((char *)&tempCoef + i1 * 8 + 0x4) = *(float *)((char *)&spl->points[seg] + 0xc) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x34) + (*(float *)((char *)spl->p12 + seg * 24 + 0xc) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x24) + (spl->points[seg].x * *(float *)((char *)sBasisBezier + i1 * 8 + 0x4) + *(float *)((char *)spl->p12 + seg * 24) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x14)));
                *(float *)((char *)&tempCoef + i1 * 8 + 0x14) = *(float *)((char *)&spl->points[seg] + 0x10) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x34) + (*(float *)((char *)spl->p12 + seg * 24 + 0x10) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x24) + (spl->points[seg].y * *(float *)((char *)sBasisBezier + i1 * 8 + 0x4) + *(float *)((char *)spl->p12 + seg * 24 + 0x4) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x14)));
                *(float *)((char *)&tempCoef + i1 * 8 + 0x24) = *(float *)((char *)&spl->points[seg] + 0x14) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x34) + (*(float *)((char *)spl->p12 + seg * 24 + 0x14) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x24) + (spl->points[seg].z * *(float *)((char *)sBasisBezier + i1 * 8 + 0x4) + *(float *)((char *)spl->p12 + seg * 24 + 0x8) * *(float *)((char *)sBasisBezier + i1 * 8 + 0x14)));
            }
        case 4: {
            BasisBspline((float (*)[4])tmp1, &spl->knot[seg]);
            for (i2 = 0; i2 < 2; i2++) {
                *(float *)((char *)&tempCoef + i2 * 8) = *(float *)((char *)&spl->bctrl[seg] + 0x24) * *(float *)((char *)tmp1 + i2 * 8 + 0x30) + (*(float *)((char *)&spl->bctrl[seg] + 0x18) * *(float *)((char *)tmp1 + i2 * 8 + 0x20) + (spl->bctrl[seg].x * *(float *)((char *)tmp1 + i2 * 8) + *(float *)((char *)&spl->bctrl[seg] + 0xc) * *(float *)((char *)tmp1 + i2 * 8 + 0x10)));
                *(float *)((char *)&tempCoef + i2 * 8 + 0x10) = *(float *)((char *)&spl->bctrl[seg] + 0x28) * *(float *)((char *)tmp1 + i2 * 8 + 0x30) + (*(float *)((char *)&spl->bctrl[seg] + 0x1c) * *(float *)((char *)tmp1 + i2 * 8 + 0x20) + (spl->bctrl[seg].y * *(float *)((char *)tmp1 + i2 * 8) + *(float *)((char *)&spl->bctrl[seg] + 0x10) * *(float *)((char *)tmp1 + i2 * 8 + 0x10)));
                *(float *)((char *)&tempCoef + i2 * 8 + 0x20) = *(float *)((char *)&spl->bctrl[seg] + 0x2c) * *(float *)((char *)tmp1 + i2 * 8 + 0x30) + (*(float *)((char *)&spl->bctrl[seg] + 0x20) * *(float *)((char *)tmp1 + i2 * 8 + 0x20) + (spl->bctrl[seg].z * *(float *)((char *)tmp1 + i2 * 8) + *(float *)((char *)&spl->bctrl[seg] + 0x14) * *(float *)((char *)tmp1 + i2 * 8 + 0x10)));
                *(float *)((char *)&tempCoef + i2 * 8 + 0x4) = *(float *)((char *)&spl->bctrl[seg] + 0x24) * *(float *)((char *)tmp1 + i2 * 8 + 0x34) + (*(float *)((char *)&spl->bctrl[seg] + 0x18) * *(float *)((char *)tmp1 + i2 * 8 + 0x24) + (spl->bctrl[seg].x * *(float *)((char *)tmp1 + i2 * 8 + 0x4) + *(float *)((char *)&spl->bctrl[seg] + 0xc) * *(float *)((char *)tmp1 + i2 * 8 + 0x14)));
                *(float *)((char *)&tempCoef + i2 * 8 + 0x14) = *(float *)((char *)&spl->bctrl[seg] + 0x28) * *(float *)((char *)tmp1 + i2 * 8 + 0x34) + (*(float *)((char *)&spl->bctrl[seg] + 0x1c) * *(float *)((char *)tmp1 + i2 * 8 + 0x24) + (spl->bctrl[seg].y * *(float *)((char *)tmp1 + i2 * 8 + 0x4) + *(float *)((char *)&spl->bctrl[seg] + 0x10) * *(float *)((char *)tmp1 + i2 * 8 + 0x14)));
                *(float *)((char *)&tempCoef + i2 * 8 + 0x24) = *(float *)((char *)&spl->bctrl[seg] + 0x2c) * *(float *)((char *)tmp1 + i2 * 8 + 0x34) + (*(float *)((char *)&spl->bctrl[seg] + 0x20) * *(float *)((char *)tmp1 + i2 * 8 + 0x24) + (spl->bctrl[seg].z * *(float *)((char *)tmp1 + i2 * 8 + 0x4) + *(float *)((char *)&spl->bctrl[seg] + 0x14) * *(float *)((char *)tmp1 + i2 * 8 + 0x14)));
            }
            t3 = (&spl->knot[seg])[3];
            for (i3 = 0; i3 < 3; i3++) {
                ((xVec3 *)((char *)&tempCoef + i3 * 16))->assign(((&spl->knot[seg])[4] - t3) * (((&spl->knot[seg])[4] - t3) * (*(float *)((char *)&tempCoef + i3 * 16) * ((&spl->knot[seg])[4] - t3))), t3 * (((&spl->knot[seg])[4] - t3) * (3.0f * *(float *)((char *)&tempCoef + i3 * 16) * ((&spl->knot[seg])[4] - t3))) + ((&spl->knot[seg])[4] - t3) * (*(float *)((char *)&tempCoef + i3 * 16 + 0x4) * ((&spl->knot[seg])[4] - t3)), *(float *)((char *)&tempCoef + i3 * 16 + 0x8) * ((&spl->knot[seg])[4] - t3) + (t3 * (t3 * (3.0f * *(float *)((char *)&tempCoef + i3 * 16) * ((&spl->knot[seg])[4] - t3))) + t3 * (2.0f * *(float *)((char *)&tempCoef + i3 * 16 + 0x4) * ((&spl->knot[seg])[4] - t3))));
                *(float *)((char *)&tempCoef + i3 * 16 + 0xc) = *(float *)((char *)&tempCoef + i3 * 16 + 0xc) + (*(float *)((char *)&tempCoef + i3 * 16 + 0x8) * t3 + (t3 * (t3 * (*(float *)((char *)&tempCoef + i3 * 16) * t3)) + t3 * (*(float *)((char *)&tempCoef + i3 * 16 + 0x4) * t3)));
            }
        }
        default: {
            v4 = &tempCoef;
            break;
        }
        }
        i = 0;
        for (; i < sample; i++) {
            t4 = ArcLength3(v4, 0.0, (float)(i + 1) / (float)sample);
            len = t4;
            *(float *)((char *)spl->arcLength + (i * 4 + (v3 << 2))) = arcsum + t4;
        }
        arcsum += len;
        v3 += sample;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8005F6B0, size 0x598, line 905. Compiles, but does not match the original code.
xSpline3 *AllocSpline3(xVec3 *points, float *time, unsigned int numpoints, unsigned int numalloc, unsigned int flags, unsigned int type) {
    xSpline3 *spl = (xSpline3 *)Memory::AllocGlobalHeap(44, (Memory::GlobalHeapEnum)0, (eMemMgrTag)60, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t1 = memWatermark.allocList.heap;
            eMemMgrTag t2 = memWatermark.allocList.memTag;
            void *t3 = Memory::AllocGlobalHeap(16, t1, t2, false);
            if (t3) {
                ((xSpline3 *)t3)->N = 0;
                ((xSpline3 *)t3)->allocN = 0;
                ((xSpline3 *)t3)->points = (xVec3 *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t3;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t4 = memWatermark.allocList.heap;
            eMemMgrTag t5 = memWatermark.allocList.memTag;
            void *t6 = Memory::AllocGlobalHeap(16, t4, t5, false);
            if (t6) {
                ((xSpline3 *)t6)->N = 0;
                ((xSpline3 *)t6)->allocN = 0;
                ((xSpline3 *)t6)->points = (xVec3 *)0xffffffff;
            }
            memWatermark.allocList.blockPool = (Block *)t6;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount++;
    }
    int t7 = memWatermark.allocList.size;
    memWatermark.allocList.size++;
    memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = spl;
    memset(spl, 0, 44);
    if (numalloc < numpoints) {
        numalloc = numpoints;
    }
    spl->type = type;
    spl->flags = flags;
    spl->N = numpoints - 1;
    spl->allocN = numalloc - 1;
    spl->p12 = 0;
    spl->bctrl = 0;
    spl->knot = 0;
    spl->coef = 0;
    spl->arcSample = 0;
    spl->arcLength = 0;
    void *t8 = xMemAlloc((Memory::GlobalHeapEnum)0, (numalloc - 1 + 1) * 12, 0, (eMemMgrTag)60);
    spl->points = (xVec3 *)t8;
    memcpy(t8, points, (spl->N + 1) * 12);
    if (time) {
        unsigned int t9 = (spl->allocN + 1) << 2;
        void *t10 = xMemAlloc((Memory::GlobalHeapEnum)0, t9, 0, (eMemMgrTag)60);
        spl->time = (float *)t10;
        memcpy(t10, time, (spl->N + 1) << 2);
    } else {
        spl->time = 0;
    }
    return spl;
}
#endif
