// Matrix_RT02.h.cpp: written by hand, 2 of 2 functions match the original (REV0).

// functions of Matrix.h that lie in RT WAD02; calls that make the compiler write out the inline functions of h/types.h (only for the comparison)
#pragma dont_inline on
void emit_Matrix_RT02(Math::Matrix43 &o)
{
    o.MakeScale(1.0f, 1.0f, 1.0f);
    o.SetPos(1.0f, 1.0f, 1.0f);
}
#pragma dont_inline reset
