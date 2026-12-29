// Matrix.cpp: written by hand, 15 of 15 functions match the original (REV0).

namespace
{

// inlined everywhere, debug size 0x1C0
float RefGetDeterminant(const Math::Matrix33 &m)
{
    float a00 = m.Get(0, 0), a01 = m.Get(0, 1), a02 = m.Get(0, 2);
    float a10 = m.Get(1, 0), a11 = m.Get(1, 1), a12 = m.Get(1, 2);
    float a20 = m.Get(2, 0), a21 = m.Get(2, 1), a22 = m.Get(2, 2);
    return -a02 * a11 * a20 + a01 * a12 * a20 + a02 * a10 * a21 - a00 * a12 * a21 - a01 * a10 * a22 + a00 * a11 * a22;
}

// inlined everywhere, debug size 0x24
float RefGetDeterminant(const Math::Matrix43 &m)
{
    return RefGetDeterminant(m.As33());
}


// 0x80289DBC, size 0x27C, line 50
void RefInvert(Math::Matrix43 &o, const Math::Matrix43 &a, Math::HintInvertibleEnum)
{
    float det = RefGetDeterminant(a);
    NGASSERT(det != 0.0f);
    float scale = 1.0f / det;

    float a00 = a.Get(0, 0), a01 = a.Get(0, 1), a02 = a.Get(0, 2);
    float a10 = a.Get(1, 0), a11 = a.Get(1, 1), a12 = a.Get(1, 2);
    float a20 = a.Get(2, 0), a21 = a.Get(2, 1), a22 = a.Get(2, 2);
    float a30 = a.Get(3, 0), a31 = a.Get(3, 1), a32 = a.Get(3, 2);

    float o00 = scale * (a11 * a22 - a12 * a21);
    float o01 = scale * (a02 * a21 - a01 * a22);
    float o02 = scale * (a01 * a12 - a02 * a11);
    float o10 = scale * (a12 * a20 - a10 * a22);
    float o11 = scale * (a00 * a22 - a02 * a20);
    float o12 = scale * (a02 * a10 - a00 * a12);
    float o20 = scale * (a10 * a21 - a11 * a20);
    float o21 = scale * (a01 * a20 - a00 * a21);
    float o22 = scale * (a00 * a11 - a01 * a10);
    float o30 = scale * (a12 * a21 * a30 - a11 * a22 * a30 - a12 * a20 * a31 + a10 * a22 * a31 + a11 * a20 * a32 - a10 * a21 * a32);
    float o31 = scale * (a01 * a22 * a30 - a02 * a21 * a30 + a02 * a20 * a31 - a00 * a22 * a31 - a01 * a20 * a32 + a00 * a21 * a32);
    float o32 = scale * (a02 * a11 * a30 - a01 * a12 * a30 - a02 * a10 * a31 + a00 * a12 * a31 + a01 * a10 * a32 - a00 * a11 * a32);

    o.Assign(o00, o01, o02, o10, o11, o12, o20, o21, o22, o30, o31, o32);




}

}

namespace Math
{


// 0x8028A038, size 0x354, line 106
Vector Matrix33::GetScale() const
{

    Vector c0 = GetCol0(), c1 = GetCol1(), c2 = GetCol2();
    Vector lenSqr = c0 * c0 + c1 * c1 + c2 * c2;



    return sqrt(lenSqr);
}

// 0x8028A38C, size 0x2F8, line 117
Vector Matrix33::GetRecipScale() const
{

    Vector c0 = GetCol0(), c1 = GetCol1(), c2 = GetCol2();
    Vector lenSqr = c0 * c0 + c1 * c1 + c2 * c2;



    return rsqrt(lenSqr);
}

// 0x8028A684, size 0x1F0, line 128
Vector Matrix33::GetRecipScaleSqr() const
{

    Vector c0 = GetCol0(), c1 = GetCol1(), c2 = GetCol2();
    Vector lenSqr = c0 * c0 + c1 * c1 + c2 * c2;



    return recip(lenSqr);
}

// 0x8028A874, size 0xD4, line 141
void Matrix33::GetEuler(float &yaw, float &pitch, float &roll) const
{
    pitch = -asin(Get(2, 1));
    if (pitch < (float)(M_PI / 2.0) && pitch > -(float)(M_PI / 2.0))
    {
        yaw = atan2(Get(2, 0), Get(2, 2));
        roll = atan2(Get(0, 1), Get(1, 1));
    }
    else
    {
        yaw = atan2(-Get(1, 0), Get(0, 0));
        roll = 0.0f;
    }
}

// 0x8028A948, size 0x138, line 164
void Matrix33::MakeEulerInternal(float yaw, float pitch, float roll)
{







    float sy, cy, sp, cp, sr, cr;
    SinCos3(sy, cy, sp, cp, sr, cr, yaw, pitch, roll);
    SetInternal(2, 2, cp * cy);
    SetInternal(2, 0, cp * sy);
    SetInternal(2, 1, -sp);
    SetInternal(0, 2, sr * sp * cy - cr * sy);
    SetInternal(0, 0, sr * sp * sy + cr * cy);
    SetInternal(0, 1, sr * cp);
    SetInternal(1, 2, cr * sp * cy + sr * sy);
    SetInternal(1, 0, cr * sp * sy - sr * cy);
    SetInternal(1, 1, cr * cp);
}

// 0x8028AA80, size 0x2F8, line 302
void Matrix33::MakeLookInternal(int rowPrimary, const Vector &toPrimary, int rowSecondary, const Vector &toSecondary)



{
    NGASSERT((rowPrimary >= 0) && (rowPrimary < 3));
    NGASSERT((rowSecondary >= 0) && (rowSecondary < 3));
    NGASSERT(rowPrimary != rowSecondary);


    int ordered = RowsOrdered(rowPrimary, rowSecondary);
    int rowRemaining = GetRemainingRow(rowPrimary, rowSecondary);


    Vector a2;
    a2.Cross(toPrimary, toSecondary);
    float a2mag2 = LengthSqr3(a2);
    if (a2mag2 < 0.00000001f)
    {

        float x = fabsf(toPrimary.x()), y = fabsf(toPrimary.y()), z = fabsf(toPrimary.z());
        if (x <= y)
        {
            if (x <= z) a2.Cross(toPrimary, Vector::OneX());
            else a2.Cross(toPrimary, Vector::OneZ());
        }
        else
        {
            if (y <= z) a2.Cross(toPrimary, Vector::OneY());
            else a2.Cross(toPrimary, Vector::OneZ());
        }
        a2mag2 = LengthSqr3(a2);
    }

    NGASSERT(a2mag2>=0.00000001f);

    float a2mag = rsqrt(a2mag2);
    if (!ordered)
        a2mag *= -1.0f;
    a2 *= a2mag;


    Vector a1;
    if (ordered) a1.Cross(a2, toPrimary);
    else a1.Cross(toPrimary, a2);



    SetRow(rowPrimary, toPrimary);
    SetRow(rowSecondary, a1);
    SetRow(rowRemaining, a2);
}

// inlined everywhere, debug size 0x1A8
float Matrix33::GetOrthogonalError() const
{
    Vector r0 = GetRow0(), r1 = GetRow1(), r2 = GetRow2();
    float len0 = Length(r0), len1 = Length(r1), len2 = Length(r2);
    float scale0 = len0 <= 1.0f ? 1.0f : 1.0f / len0;
    float scale1 = len1 <= 1.0f ? 1.0f : 1.0f / len1;
    float scale2 = len2 <= 1.0f ? 1.0f : 1.0f / len2;
    float dot01 = fabsf(Dot(r0, r1) * scale0 * scale1);
    float dot12 = fabsf(Dot(r1, r2) * scale1 * scale2);
    float dot20 = fabsf(Dot(r2, r0) * scale2 * scale0);
    return (dot01 + dot12 + dot20) * (1.0f / 3.0f);
}

// inlined everywhere, debug size 0xC4
float Matrix33::GetNormalError() const
{
    Vector r0 = GetRow0(), r1 = GetRow1(), r2 = GetRow2();
    float error0 = Length(r0) - 1.0f;
    float error1 = Length(r1) - 1.0f;
    float error2 = Length(r2) - 1.0f;
    return (error0 + error1 + error2) * (1.0f / 3.0f);
}

// 0x8028AD78, size 0x4C4, line 393
bool Matrix33::CheckHint(HintOrthogonalEnum) const
{
    return GetOrthogonalError() <= 0.001f;
}


// line 393, expanded wherever it is used
bool Matrix33::CheckHint(HintOrthonormalEnum) const
{
    return GetOrthogonalError() <= 0.001f && GetNormalError() <= 0.001f;
}

// 0x8028B23C, size 0x1DC, line 528
void MulInvert(Vector &o, const Vector &a, const Matrix43 &b, HintOrthonormalEnum)
{

    Vector v = a - b.GetPos();
    Mul(o, b.As33(), v);
}

// 0x8028B418, size 0x8, line 540
void Invert(Matrix43 &o, const Matrix43 &a, HintInvertibleEnum)
{

    RefInvert(o, a, HintInvertible);
}

// 0x8028B420, size 0x34C, line 626
void SafeNormalizeInternal(Matrix33 &o, const Matrix33 &a, const Matrix33 &safe, float eps)
{
    NGASSERT(eps >= 0.0f);

    Vector r0 = a.GetRow0();
    Vector r1 = a.GetRow1();
    Vector r2 = a.GetRow2();
    float lenSqr0 = LengthSqr3(r0);
    float lenSqr1 = LengthSqr3(r1);
    float lenSqr2 = LengthSqr3(r2);
    if (lenSqr0 <= eps || lenSqr1 <= eps || lenSqr2 <= eps)
    {
        o = safe;
    }
    else
    {
        r0 *= rsqrt(lenSqr0);
        r1 *= rsqrt(lenSqr1);
        r2 *= rsqrt(lenSqr2);
    }
    o.SetRow(0, r0);
    o.SetRow(1, r1);
    o.SetRow(2, r2);
}

// 0x8028B76C, size 0x5C, line 656
void SafeNormalize(Matrix43 &o, const Matrix43 &a, const Matrix33 &safe, float eps)
{
    SafeNormalizeInternal(o, a, safe, eps);
    o.SetPos(a.GetPos());
}

// 0x8028B7C8, size 0x70, line 741
void MulStream(Vector *v, const Matrix33 &b, int amount)
{
    for (int i = 0; i < amount; ++i)
        Mul(v[i], v[i], b);
}

// 0x8028B838, size 0x70, line 747
void MulStream(Vector *v, const Matrix43 &b, int amount)
{
    for (int i = 0; i < amount; ++i)
        Mul(v[i], v[i], b);
}

// 0x8028B8A8, size 0x74, line 838
void MulStream(const Matrix43 *a, Matrix43 *b, int amount)
{
    for (int i = 0; i < amount; ++i)
        Mul(b[i], a[i], b[i]);
}

}
