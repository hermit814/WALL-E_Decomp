// Matrix_NG01.h.cpp: written by hand, 11 of 12 functions match the original (REV0).
// Not matching yet:
//   Math::Invert

// Matrix.h : functions of the header that the game contains
// calls that make the compiler write out the inline functions of h/types.h (only for the comparison)
#pragma dont_inline on
void emit_Matrix_NG01(Math::Matrix43 &o, const Math::Matrix43 &m, Math::Matrix33 &o3, const Math::Matrix33 &m3, const Math::Vector &v)
{
    Math::Invert(o, m, Math::HintOrthogonal);
    Math::Invert(o, m, Math::HintOrthonormal);
    o3.As33();
    m3.GetMaxScale();
    o.SetRow3(v);
    o3.SetCol0(v);
    o3.SetCol1(v);
    o3.SetCol2(v);
    Math::Mul(o, m, Math::MatrixOpTranslate, v);
    new (&o3) Math::Matrix33(0, 0, 0, 0, 0, 0, 0, 0, 0);
    Math::Mul(o, Math::MatrixOpScale, m, v);
    Math::Mul(o3, Math::MatrixOpScale, m3, v);
}
#pragma dont_inline reset
