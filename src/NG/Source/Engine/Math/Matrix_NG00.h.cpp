// Matrix_NG00.h.cpp: written by hand, 2 of 2 functions match the original (REV0).

// functions of Matrix.h that lie in NG WAD00; calls that make the compiler write out the inline functions of h/types.h (only for the comparison)
#pragma dont_inline on
void emit_Matrix_NG00(Math::Matrix43 &o, const Math::Matrix43 &m, const Math::Quaternion &q, const Math::Vector &v)
{
    o.MakeScale(v);
    Math::Mul(o, m, Math::MatrixOpQuaternion, q);
}
#pragma dont_inline reset
