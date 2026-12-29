// xSplineAsset.cpp: written by hand, 14 of 21 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xSplineAsset.cpp):
//   xNurbs::approximate_length, xNurbs::evaluate, xNurbs::advance_u
// Not matching yet:
//   xNurbs::evaluate, xNurbs::project_point, xNurbs::Create

OG_ASSET_TYPE(Curve, eBaseTypeCurve)


// 0x8005FE40, size 0x1E8, line 38 (does not match yet)
float xNurbs::approximate_length(int divisions) const
{
    float division_size = (this->knot[this->controlMaxIndex + 1] - this->knot[this->degree]) / (float)divisions;
    float length = 0.0f;
    xVec3 last_point;
    this->evaluate(this->knot[this->degree], last_point);
    float t = division_size + this->knot[this->degree];
    xVec3 point;
    for (; t <= (&this->knot[this->controlMaxIndex])[1]; t += division_size) {
        this->evaluate(t, point);
        length += point.Distance(last_point);
        last_point = point;
    }
    return length;
}

// 0x80060030, size 0xA0, line 59
// !! not matching yet, text of rat xSplineAsset.cpp:30
int xNurbs::find_span(float u) const
{
    if (u == knot[controlMaxIndex + 1])
        return controlMaxIndex;

    S32 low = degree;
    S32 high = controlMaxIndex + 1;
    S32 mid = (low + high) / 2;
    while (u < knot[mid] || u >= knot[mid + 1]) {
        if (u < knot[mid]) {
            if (high <= mid)
                break;
            high = mid;
        } else {
            if (low >= mid)
                break;
            low = mid;
        }
        mid = (low + high) / 2;
    }

    return mid;
}

// 0x800600D0, size 0x2C4, line 92
// !! not matching yet, text of rat xSplineAsset.cpp:60
void xNurbs::find_basis_functions(float u, int i, float *N) const
{
    N[0] = 1.0f;

    xASSERT_L(91, degree <= MAX_DEGREE);

    F32 left[5], right[5];
    for (S32 j = 1; j <= degree; j++) {
        left[j] = u - knot[i + 1 - j];
        right[j] = knot[i + j] - u;
        F32 saved = 0.0f;
        for (S32 r = 0; r < j; r++) {
            F32 temp = N[r] / (right[r + 1] + left[j - r]);
            N[r] = temp * right[r + 1] + saved;
            saved = temp * left[j - r];
        }
        N[j] = saved;
    }
}

// 0x800603A0, size 0x524, line 122
// !! not matching yet, text of rat xSplineAsset.cpp:79
void xNurbs::find_derivative_basis_functions(float u, int i, int order, float (*ders)[5]) const
{


    xASSERT_L(119, degree <= MAX_DEGREE);

    F32 ndu[5][5];
    ndu[0][0] = 1.0f;

    F32 left[5], right[5];
    S32 j;
    for (j = 1; j <= degree; j++) {
        left[j] = u - knot[i + 1 - j];
        right[j] = knot[i + j] - u;
        F32 saved = 0.0f;
        for (S32 r = 0; r < j; r++) {
            ndu[j][r] = right[r + 1] + left[j - r];
            F32 temp = ndu[r][j - 1] / ndu[j][r];
            ndu[r][j] = temp * right[r + 1] + saved;
            saved = temp * left[j - r];
        }
        ndu[j][j] = saved;
    }
    for (j = 0; j <= degree; j++) {
        ders[0][j] = ndu[j][degree];
    }

    F32 a[2][5];
    S32 r;
    for (r = 0; r <= degree; r++) {
        S32 s1 = 0, s2 = 1;
        a[0][0] = 1.0f;
        for (S32 k = 1; k <= order; k++) {
            F32 d = 0.0f;
            S32 rk = r - k;
            S32 pk = degree - k;
            if (r >= k) {
                a[s2][0] = a[s1][0] / ndu[pk + 1][rk];
                d = a[s2][0] * ndu[rk][pk];
            }
            S32 j1, j2;
            if (rk >= -1)
                j1 = 1;
            else
                j1 = -rk;
            if (r - 1 <= pk)
                j2 = k - 1;
            else
                j2 = degree - r;
            for (S32 j = j1; j <= j2; j++) {
                a[s2][j] = (a[s1][j] - a[s1][j - 1]) / ndu[pk + 1][rk + j];
                d += a[s2][j] * ndu[rk + j][pk];
            }
            if (r <= pk) {
                a[s2][k] = -a[s1][k - 1] / ndu[pk + 1][r];
                d += a[s2][k] * ndu[r][pk];
            }
            ders[k][r] = d;

            S32 temp = s1;
            s1 = s2;
            s2 = temp;
        }
    }

    r = degree;
    for (S32 k = 1; k <= order; k++) {
        for (S32 j = 0; j <= degree; j++) {
            ders[k][j] *= r;
        }
        r *= degree - k;
    }
}

// 0x800608D0, size 0x14, line 217
float xNurbs::start() const
{
    return this->knot[this->degree];
}

// 0x800608F0, size 0x18, line 221
float xNurbs::end() const
{
    return this->knot[this->controlMaxIndex + 1];
}

// 0x80060910, size 0x260, line 231 (does not match yet)
// !! not matching yet, text of rat xSplineAsset.cpp:161
void xNurbs::evaluate(float u, xVec3 &point) const
{
    xASSERT_L(222, (u >= start()) && (u <= end()));

    S32 span = find_span(u);
    F32 N[5];
    find_basis_functions(u, span, N);

    point = xVec3::m_Null;
    for (S32 i = 0; i <= degree; i++) {
        point.AddScale(control[span - degree + i], N[i]);
    }
}

// 0x80060B70, size 0x50, line 289 (does not match yet)
xVec3 xNurbs::evaluate(float u, int d) const
{
    xVec3 point;
    this->evaluate(u, d, point);
    xVec3 ret_ = point;
    return ret_;
}

// 0x80060BC0, size 0x244, line 304 (does not match yet)
// !! not matching yet, text of rat xSplineAsset.cpp:182
void xNurbs::evaluate(float u, int d, xVec3 &point) const
{
    u = CLAMP(u, start(), end());
    point = xVec3::m_Null;

    if (d > degree)
        return;

    S32 span = find_span(u);
    F32 ders[5][5];
    find_derivative_basis_functions(u, span, d, ders);

    for (S32 j = 0; j <= degree; j++) {
        point.AddScale(control[span - degree + j], ders[d][j]);
    }
}


// 0x800615D0, size 0x14, line 498
xNurbs::xNurbs()
{
    this->degree = 0;
    this->control = 0;
    this->knot = 0;
}

// 0x800615F0, size 0x2A0, line 511
#if 0 // TODO void xNurbs::Create(Sext::Curve *)
//   locals: Math::Vector4 pz; Math::Vector4 py; Math::Vector4 px
#endif

// 0x80061890, size 0x100, line 557
void xNurbs::getBoundBox(xBox &box) const
{
    float z2;
    xVec3 *control2;
    float upperZ;
    float y2;
    float v2;
    float v5;
    float t2;
    float v3;
    float v6;
    float v4;
    float v7;
    xVec3 *t1;
    int v1;
    int i;
    t1 = this->control;
    t2 = t1->x;
    box.lower.x = t2;
    y2 = t1->y;
    box.lower.y = y2;
    z2 = t1->z;
    box.lower.z = z2;
    box.upper.x = t2;
    box.upper.y = y2;
    box.upper.z = z2;
    i = 1;
    v1 = 12;
    while (i <= this->controlMaxIndex) {
        control2 = this->control;
        if (*(float *)((char *)control2 + v1 + 0x8) < box.lower.z) {
            v2 = *(float *)((char *)control2 + v1 + 0x8);
        } else {
            v2 = box.lower.z;
        }
        if (*(float *)((char *)control2 + v1 + 0x4) < box.lower.y) {
            v3 = *(float *)((char *)control2 + v1 + 0x4);
        } else {
            v3 = box.lower.y;
        }
        if (*(float *)((char *)control2 + v1) < box.lower.x) {
            v4 = *(float *)((char *)control2 + v1);
        } else {
            v4 = box.lower.x;
        }
        box.lower.x = v4;
        upperZ = box.upper.z;
        box.lower.y = v3;
        box.lower.z = v2;
        if (*(float *)((char *)control2 + v1 + 0x8) > upperZ) {
            v5 = *(float *)((char *)control2 + v1 + 0x8);
        } else {
            v5 = upperZ;
        }
        if (*(float *)((char *)control2 + v1 + 0x4) > box.upper.y) {
            v6 = *(float *)((char *)control2 + v1 + 0x4);
        } else {
            v6 = box.upper.y;
        }
        if (*(float *)((char *)control2 + v1) > box.upper.x) {
            v7 = *(float *)((char *)control2 + v1);
        } else {
            v7 = box.upper.x;
        }
        box.upper.x = v7;
        box.upper.y = v6;
        box.upper.z = v5;
        v1 += 12;
        i++;
    }
}

// 0x80061990, size 0x4, line 714
void xNurbs::DrawCrossSection(int segments, float width) const
{

}

// 0x800619A0, size 0x24C, line 1086
static inline float advance_u_inl1(float *const p556, const xNurbs *const &p557) {
    return p556[p557->controlMaxIndex - -1];
}
static inline float advance_u_inl2(float p1508, const float &p1509) {
    return p1508 / p1509;
}
static inline float advance_u_inl3(const xVec3 &p1570, float p1569) {
    return p1570.z * (1.0f / p1569);
}
static inline int advance_u_inl4(const xNurbs *p1717) {
    return p1717->degree;
}
static inline float advance_u_inl5(float p2406) {
    p2406 = 0.0f;
    return p2406;
}
// 0x800619A0, size 0x24C, line 1086 (does not match yet)
bool xNurbs::advance_u(float start_u, float distance, bool forward, float &new_u, float a4, float a5) const
{
    float *const p2144 = this->knot;
    advance_u_inl4(this);
    float p977 = p2144[(int)advance_u_inl4(this)];
    float spline_end = advance_u_inl1(p2144, this);
    if (a4 >= p977) {
        if (a4 <= spline_end) {
            p977 = a4;
        }
    }
    float v1;
    xVec3 velocity_vec;
    if (a5 >= p977) {
        if (a5 <= spline_end) {
            spline_end = a5;
        }
    }
    if (start_u < p977) {
        start_u = p977;
    } else {
        start_u = start_u > spline_end ? spline_end : start_u;
    }
    new_u = start_u;
    this->evaluate(start_u, 1, velocity_vec);
    if (velocity_vec.dot(velocity_vec) < 9.9999994e-11f) {
        v1 = advance_u_inl5(v1);
    } else {
        velocity_vec.x *= 1.0f / (v1 = velocity_vec.length());
        float p2464 = 1.0f / v1;
        velocity_vec.y *= p2464;
        {
            velocity_vec.z = (float)advance_u_inl3(velocity_vec, v1);
        }
    }
    if (0.0f == v1) {
        return false;
    }
    if (!(forward != true)) {
        new_u = start_u + distance / v1;
    } else {
        new_u = start_u - advance_u_inl2(distance, v1);
    }
    if (new_u > spline_end) {
        new_u = spline_end;
        return false;
    } else {
        if (new_u < p977) {
            new_u = p977;
            char p1944 = (char)0;
            return (char)false;
        }
        return true;
    }
}
