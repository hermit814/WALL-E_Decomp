// xMath.cpp: written by hand, 7 of 7 functions match the original (REV0).

// inlined everywhere, debug size 0x48
inline void xMathInit()
{
    if (xmath_inited)
        return;
    xmath_inited = TRUE;
    rndseed = 0;
    xBinomInit();
}

// 0x80049510, size 0x210, line 638
// !! not matching yet, text of rat xMath.cpp:152
void xAccelMove(float &x, float &v, float a, float dt, float endx, float maxv)
{
    F32 offset = endx - x;
    F32 t1 = (xabs(v) < 0.001f || !xsamesign(offset, v)) ? HUGE : offset / v;
    F32 t2 = xabs(v / a);

    if (t1 < t2) a *= -1.0f;
    if (offset < 0.0f) a *= -1.0f;

    F32 oldv = *(const F32 *)&v;
    F32 dv, newv, adx;
    dv = a * dt;
    newv = v + dv;

    if (xabs(newv) <= maxv) { v = newv; adx = 0.5f * dv * dt; }
    else if (xabs(v) <= maxv) {
        v = range_limit(newv, -maxv, maxv);
        if (oldv != v) {
            F32 diff = v - oldv;
            adx = 0.5f * diff * diff / a;
        } else {
            adx = 0.0f;
        }
    }
    else if (!xsamesign(newv, dv)) { v = newv; adx = 0.5f * dv * dt; }
    else adx = 0.0f;

    F32 dx = oldv * dt + adx;

    if (t1 > t2) {
        if (xsamesign(dx, offset) && xabs(dx) > xabs(offset)) {
            x = endx;
            v = 0.0f;
            return;
        }
    } else if (!xsamesign(dx, offset)) {
        x = endx;
        v = 0.0f;
        return;
    }

    x += dx;
}

// 0x80049260, size 0x4C, line 564
float xAngleClamp(float a)
{
    F32 b = fmod(a, 2 * PI);

    if (b < 0.0f)
    {
        b += 2 * PI;
    }

    return b;
}

// 0x800492B0, size 0x3C, line 575
float xAngleClampFast(float a)
{
    if (a < 0.0f) {
        a += 2.0f * M_PI;
    } else if (a >= 2.0f * M_PI) {
        a -= 2.0f * M_PI;
    }
    return a;
}

// 0x800492F0, size 0x68, line 593
float xDangleClamp(float a)
{
    F32 b = fmod(a, 2 * PI);

    if (b >= PI)
    {
        b -= 2 * PI;
    }
    else if (b < -PI)
    {
        b += 2 * PI;
    }

    return b;
}

// 0x80049360, size 0x1A4, line 617
void xBinomInit()
{
    binom_triangle[0] = 1;
    S32 *row0 = binom_triangle, *row1 = binom_triangle + 1;
    for (S32 i = 1; i < 32; i++) {
        row1[0] = row1[i] = 1;
        const S32 *col00 = row0, *col01 = row0 + 1;
        S32 *col1 = row1 + 1, *end_col1 = row1 + i;
        for (; col1 < end_col1; ++col00, ++col01, ++col1)
            *col1 = *col00 + *col01;
        row0 = row1;
        row1 += i + 1;
    }
}

// 0x80049720, size 0x18, line 1159
void xResponseCurve::reset(unsigned int values, const void *curve, unsigned int nodes)
{
    _values = values;
    this->curve = (inode*)curve;
    _nodes = nodes;
    active_node = 0;
}



// 0x80049740, size 0x130, line 1170
// !! not matching yet, text of rat xMath.cpp:456
void xResponseCurve::eval_linear(float t, float *value) const
{
    F32 *end = value + _values;
    size_t stride = _values * sizeof(F32) + sizeof(node);
    find_active_node(t, stride);
    const inode *n1 = (const inode *)((const U8 *)curve + active_node * stride);
    const inode *n2 = (const inode *)((const U8 *)n1 + stride);
    F32 dt = n2->t - n1->t;
    if (xfeq0(dt)) {
        const F32 *v1 = n1->value;
        for (; value != end; ++v1, ++value)
            *value = *v1;
        return;
    }

    F32 u = (t - n1->t) / dt;
    const F32 *v1 = n1->value, *v2 = n2->value;
    for (; value != end; ++v1, ++v2, ++value)
        *value = *v1 + u * (*v2 - *v1);
}
