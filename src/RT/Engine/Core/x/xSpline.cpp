// xSpline.cpp: written by hand, 8 of 8 functions match the original (REV0).

// 0x8005DBE0, size 0x238, line 254
float ArcLength3(xCoef3 *coef, double ustart, double uend)
{
    U32 i;
    F64 A, B, C, D, E, h, sum, u;

    A = 9.0 * ((F64)coef->x.a[0] * (F64)coef->x.a[0] + (F64)coef->y.a[0] * (F64)coef->y.a[0] + (F64)coef->z.a[0] * (F64)coef->z.a[0]);
    B = 12.0 * ((F64)coef->x.a[0] * (F64)coef->x.a[1] + (F64)coef->y.a[0] * (F64)coef->y.a[1] + (F64)coef->z.a[0] * (F64)coef->z.a[1]);
    C = 6.0 * ((F64)coef->x.a[0] * (F64)coef->x.a[2] + (F64)coef->y.a[0] * (F64)coef->y.a[2] + (F64)coef->z.a[0] * (F64)coef->z.a[2]) +
        4.0 * ((F64)coef->x.a[1] * (F64)coef->x.a[1] + (F64)coef->y.a[1] * (F64)coef->y.a[1] + (F64)coef->z.a[1] * (F64)coef->z.a[1]);
    D = 4.0 * ((F64)coef->x.a[1] * (F64)coef->x.a[2] + (F64)coef->y.a[1] * (F64)coef->y.a[2] + (F64)coef->z.a[1] * (F64)coef->z.a[2]);
    E = (F64)coef->x.a[2] * (F64)coef->x.a[2] + (F64)coef->y.a[2] * (F64)coef->y.a[2] + (F64)coef->z.a[2] * (F64)coef->z.a[2];
    h = (uend - ustart) / 50.0;
    sum = 0.0;
    u = ustart + h;

    for (i = 2; i <= 50; i++) {

        if (i % 2 == 0) sum += 4.0 * sqrt((((A * u + B) * u + C) * u + D) * u + E);
        else sum += 2.0 * sqrt((((A * u + B) * u + C) * u + D) * u + E);

        u += h;
    }
    return (sum +
        sqrt((((A * ustart + B) * ustart + C) * ustart + D) * ustart + E) +
        sqrt((((A * uend + B) * uend + C) * uend + D) * uend + E))
        * h / 3.0;
}

// 0x8005DE20, size 0x190, line 317
void EvalCoef3(xCoef3 *coef, float u, unsigned int deriv, xVec3 *o)
{
    switch (deriv) {
    case 0:
        o->x = ((coef->x.a[0] * u + coef->x.a[1]) * u + coef->x.a[2]) * u + coef->x.a[3];
        o->y = ((coef->y.a[0] * u + coef->y.a[1]) * u + coef->y.a[2]) * u + coef->y.a[3];
        o->z = ((coef->z.a[0] * u + coef->z.a[1]) * u + coef->z.a[2]) * u + coef->z.a[3];
        break;
    case 1:
        o->x = (3.0f * coef->x.a[0] * u + 2.0f * coef->x.a[1]) * u + coef->x.a[2];
        o->y = (3.0f * coef->y.a[0] * u + 2.0f * coef->y.a[1]) * u + coef->y.a[2];
        o->z = (3.0f * coef->z.a[0] * u + 2.0f * coef->z.a[1]) * u + coef->z.a[2];
        break;
    case 2:
        o->x = 6.0f * coef->x.a[0] * u + 2.0f * coef->x.a[1];
        o->y = 6.0f * coef->y.a[0] * u + 2.0f * coef->y.a[1];
        o->z = 6.0f * coef->z.a[0] * u + 2.0f * coef->z.a[1];
        break;
    case 3:
        o->x = 6.0f * coef->x.a[0];
        o->y = 6.0f * coef->y.a[0];
        o->z = 6.0f * coef->z.a[0];
        break;
    default:
        o->x = 0.0f;
        o->y = 0.0f;
        o->z = 0.0f;
        break;
    }
}

// 0x8005DFB0, size 0x210, line 464
// !! not matching yet, text of rat xSpline.cpp:195
void BasisBspline(float (*N)[4], float *t)
{
    U32 i, k, c;
    F32 d1, d2;

    N[0][3] = 0.0f, N[1][3] = 0.0f, N[2][3] = 0.0f, N[3][3] = 1.0f,
        N[4][3] = 0.0f, N[5][3] = 0.0f, N[6][3] = 0.0f;

    for (k = 2; k <= 4; k++)
        for (i = 0; i < 8 - k; i++) {
            F32 Ntemp[4] = {};
            d1 = t[i + k - 1] - t[i]; if (d1 != 0.0f) d1 = 1.0f / d1;
            d2 = t[i + k] - t[i + 1]; if (d2 != 0.0f) d2 = 1.0f / d2;

            for (c = 5 - k; c <= 3; c++) {
                Ntemp[c - 1] += d1 * N[i][c] - d2 * N[i + 1][c];
                Ntemp[c] += -t[i] * N[i][c] * d1 + t[i + k] * N[i + 1][c] * d2;
            }
            N[i][0] = Ntemp[0];
            N[i][1] = Ntemp[1];
            N[i][2] = Ntemp[2];
            N[i][3] = Ntemp[3];
        }
}

// inlined everywhere (text of rat xSpline.cpp:220)
static F32 ClampBspline(const xSpline3* spl, F32 u)
{
    if (u < 0.0f) u = 0.0f;
    if (u > spl->knot[spl->N + 3]) u = spl->knot[spl->N + 3];
    return u;
}

// inlined everywhere (text of rat xSpline.cpp:227)
static U32 SegBspline(const xSpline3* spl, F32 u)
{
    U32 min, max, mid;

    min = 3;
    max = spl->N + 3;
    while (min + 1 != max) {
        mid = (max + min) / 2;
        if (spl->knot[mid] >= u) max = mid;
        else min = mid;
    }
    return min - 3;
}

// inlined everywhere (text of rat xSpline.cpp:156)
static void BasisToCoef3(xCoef3* coef, F32 N[4][4], xVec3* p0, xVec3* p1, xVec3* p2, xVec3* p3)
{
    U32 c;
    for (c = 0; c < 4; c++) {
        coef->x.a[c] = N[0][c] * p0->x + N[1][c] * p1->x + N[2][c] * p2->x + N[3][c] * p3->x;
        coef->y.a[c] = N[0][c] * p0->y + N[1][c] * p1->y + N[2][c] * p2->y + N[3][c] * p3->y;
        coef->z.a[c] = N[0][c] * p0->z + N[1][c] * p1->z + N[2][c] * p2->z + N[3][c] * p3->z;
    }
}

// inlined everywhere (text of rat xSpline.cpp:240)
static void EvalBspline3(const xSpline3* spl, F32 u, U32 deriv, xVec3* o)
{
    U32 seg;

    u = ClampBspline(spl, u);
    seg = SegBspline(spl, u);

    F32 N[7][4];
    xCoef3 coef;
    BasisBspline(N, spl->knot + seg);
    BasisToCoef3(&coef, N, spl->bctrl + seg, spl->bctrl + seg + 1, spl->bctrl + seg + 2,
                 spl->bctrl + seg + 3);
    EvalCoef3(&coef, u, deriv, o);
}

// 0x8005E1C0, size 0x55C, line 574
// !! not matching yet, text of rat xSpline.cpp:280
void xSpline3_EvalSeg(const xSpline3 *spl, float u, unsigned int deriv, xVec3 *o)
{
    xCoef3 tempCoef;
    F32 flr;
    U32 seg;

    if (spl->type == k_XSPLINE3_TYPE_BSPLINE) {
        EvalBspline3(spl, u, deriv, o);
        return;
    }

    if (u < 0.0f) u = 0.0f;
    flr = xfloor(u);
    seg = (U32)flr;
    if (seg >= spl->N) {
        u = 1.0f; seg = spl->N - 1;
    } else {
        u -= flr;
    }

    switch (spl->type) {
    case k_XSPLINE3_TYPE_COEF:
        EvalCoef3(spl->coef + seg, u, deriv, o);
        break;
    case k_XSPLINE3_TYPE_HERMITE:
        BasisToCoef3(&tempCoef, sBasisHermite, spl->points + seg, spl->p12 + seg * 2,
                     spl->p12 + seg * 2 + 1, spl->points + seg + 1);
        EvalCoef3(&tempCoef, u, deriv, o);
        break;
    case k_XSPLINE3_TYPE_BEZIER:
        BasisToCoef3(&tempCoef, sBasisBezier, spl->points + seg, spl->p12 + seg * 2,
                     spl->p12 + seg * 2 + 1, spl->points + seg + 1);
        EvalCoef3(&tempCoef, u, deriv, o);
        break;
    }
}

// inlined everywhere (text of rat xSpline.cpp:170)
static void CoefToUnity3(xCoef3* dest, xCoef3* coef, F32 t1, F32 t2)
{
    U32 i;
    F32 a, b, c, d;
    F32* p, *o;
    F32 dt;

    p = (F32*)coef;
    o = (F32*)dest;
    dt = t2 - t1;

    for (i = 0; i < 3; i++) {
        a = p[0] * dt * dt * dt,
            b = 3.0f * p[0] * dt * dt * t1 + p[1] * dt * dt,
            c = 3.0f * p[0] * dt * t1 * t1 + 2.0f * p[1] * dt * t1 + p[2] * dt,
            d = p[0] * t1 * t1 * t1 + p[1] * t1 * t1 + p[2] * t1 + p[3];
        o[0] = a;
        o[1] = b;
        o[2] = c;
        o[3] = d;
        p += 4;
        o += 4;
    }
}

// inlined everywhere (text of rat xSpline.cpp:255)
static xCoef3* CoefSeg3(const xSpline3* spl, U32 seg, xCoef3* tempCoef)
{
    F32 N[7][4];

    switch (spl->type) {
    case k_XSPLINE3_TYPE_COEF:
        return spl->coef + seg;
    case k_XSPLINE3_TYPE_HERMITE:
        BasisToCoef3(tempCoef, sBasisHermite, spl->points + seg, spl->p12 + seg * 2,
                     spl->p12 + seg * 2 + 1, spl->points + seg + 1);
        break;
    case k_XSPLINE3_TYPE_BEZIER:
        BasisToCoef3(tempCoef, sBasisBezier, spl->points + seg, spl->p12 + seg * 2,
                     spl->p12 + seg * 2 + 1, spl->points + seg + 1);
        break;
    case k_XSPLINE3_TYPE_BSPLINE:
        BasisBspline(N, spl->knot + seg);
        BasisToCoef3(tempCoef, N, spl->bctrl + seg, spl->bctrl + seg + 1, spl->bctrl + seg + 2,
                     spl->bctrl + seg + 3);
        CoefToUnity3(tempCoef, tempCoef, spl->knot[seg + 3], spl->knot[seg + 4]);
        break;
    }
    return tempCoef;
}

// 0x8005E720, size 0x794, line 639
// !! not matching yet, text of rat xSpline.cpp:317
float ArcEvalIterate(const xSpline3 *spl, float s, unsigned int deriv, xVec3 *o, unsigned int iterations)
{
    xCoef3* coef, tempCoef;
    F32 umin, umax, smin, smax, sseg, utest, arctest;
    S32 min, max, test, seg, segmul, sampTot;

    sampTot = spl->arcSample * spl->N;
    min = -1;
    max = sampTot - 1;
    while (min + 1 != max) {
        test = (min + max) >> 1;
        if (s > spl->arcLength[test])
            min = test;
        else
            max = test;
    }

    seg = max / (S32)spl->arcSample;
    segmul = seg * (S32)spl->arcSample;
    umin = (F32)(max - segmul) / spl->arcSample;
    umax = (F32)(max + 1 - segmul) / spl->arcSample;
    smin = (max - 1 >= 0) ? spl->arcLength[max - 1] : 0.0f;
    smax = spl->arcLength[max];
    sseg = (segmul - 1 >= 0) ? spl->arcLength[segmul - 1] : 0.0f;
    coef = CoefSeg3(spl, seg, &tempCoef);

    if (s <= smin) {
        EvalCoef3(coef, umin, deriv, o);
        return seg + umin;
    }
    if (s >= smax) {
        EvalCoef3(coef, umax, deriv, o);
        return seg + umax;
    }

    s -= sseg;
    smin -= sseg;
    smax -= sseg;
    while (iterations) {
        utest = 0.5f * (umax - umin) + umin;
        arctest = ArcLength3(coef, 0.0, utest);
        if (s > arctest) {
            umin = utest;
            smin = arctest;
        } else {
            umax = utest;
            smax = arctest;
        }
        iterations--;
    }

    if (smax - smin == 0.0f) {
        utest = umin;
    } else {
        utest = umin + (umax - umin) * (s - smin) / (smax - smin);
        if (utest < 0.0f) utest = 0.0f;
        else if (utest > 1.0f) utest = 1.0f;
    }

    EvalCoef3(coef, utest, deriv, o);
    return seg + utest;
}

// 0x8005EEC0, size 0x48, line 733
float xSpline3_EvalArcApprox(const xSpline3 *spl, float s, unsigned int deriv, xVec3 *o)
{
    if (spl->arcLength)
        return ArcEvalIterate(spl, s, deriv, o, 0);

    xSpline3_EvalSeg(spl, s, deriv, o);
    return s;
}

// 0x8005EF10, size 0x79C, line 766
void xSpline3_ArcInit(xSpline3 *spl, unsigned int sample)
{
    U32 i, seg, oldalloc;
    F32 len, arcsum;
    len = 0.0f;
    xCoef3 tempCoef, *coef;
    if (sample < 1) sample = 1;
    spl->arcSample = sample;
    oldalloc = spl->arcLength ? spl->allocN * spl->arcSample : 0;
    if (oldalloc < spl->N * sample)
        spl->arcLength = (F32*)xMEMALLOC_L(spl->arcSample * spl->allocN * sizeof(F32), 0, eMemMgrTag_Spline, 0, 775);

    arcsum = 0.0f;
    for (seg = 0; seg < spl->N; seg++) {
        coef = CoefSeg3(spl, seg, &tempCoef);
        for (i = 0; i < sample; i++) {
            len = ArcLength3(coef, 0.0, (F32)(i + 1) / sample);
            spl->arcLength[i + seg * sample] = arcsum + len;
        }
        arcsum += len;
    }
}

// 0x8005F6B0, size 0x598, line 905
xSpline3 *AllocSpline3(xVec3 *points, F32 *time, U32 numpoints, U32 numalloc, U32 flags, U32 type)
{
    xSpline3 *spl = (xSpline3 *)xMEMALLOC(sizeof(xSpline3), 0, eMemMgrTag_Spline, 0);
    if (numalloc < numpoints)
        numalloc = numpoints;
    spl->type = type;
    spl->flags = flags;
    spl->N = numpoints - 1;
    spl->allocN = numalloc - 1;
    spl->p12 = NULL;
    spl->bctrl = NULL;
    spl->knot = NULL;
    spl->coef = NULL;
    spl->arcSample = 0;
    spl->arcLength = NULL;

    spl->points = (xVec3 *)xMEMALLOC((spl->allocN + 1) * sizeof(xVec3), 0, eMemMgrTag_Spline, 0);
    memcpy(spl->points, points, (spl->N + 1) * sizeof(xVec3));

    if (time)
    {
        spl->time = (F32 *)xMEMALLOC((spl->allocN + 1) * sizeof(F32), 0, eMemMgrTag_Spline, 0);
        memcpy(spl->time, time, (spl->N + 1) * sizeof(F32));
    }
    else
    {
        spl->time = NULL;
    }

    return spl;
}

static void xSpline3_Catmullize(xSpline3 *spl);

// inlined everywhere
xSpline3 *xSpline3_Bezier(xVec3 *points, F32 *time, U32 numpoints, U32 numalloc, xVec3 *p1, xVec3 *p2)
{
    xSpline3 *spl;

    spl = AllocSpline3(points, time, numpoints, numalloc, 0, k_XSPLINE3_TYPE_BEZIER);
    spl->p12 = (xVec3 *)xMEMALLOC(spl->allocN * 2 * sizeof(xVec3), 0, eMemMgrTag_Spline, 0);

    if (!p1 || !p2)
    {
        xSpline3_Catmullize(spl);
    }
    else
    {
        for (U32 i = 0; i < spl->N; i++)
        {
            spl->p12[i * 2] = p1[i];
            spl->p12[i * 2 + 1] = p2[i];
        }
    }

    return spl;
}

// inlined everywhere
void xSpline3_Update(xSpline3 *spl)
{
    if (spl->arcLength)
        xSpline3_ArcInit(spl, spl->arcSample);
}

// inlined everywhere
static void xSpline3_Catmullize(xSpline3 *spl)
{
    xSpline3_Update(spl);
}
