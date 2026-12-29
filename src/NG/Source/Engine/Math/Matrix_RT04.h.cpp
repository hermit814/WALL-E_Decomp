// Matrix_RT04.h.cpp: written by hand, 2 of 2 functions match the original (REV0).

// functions of Matrix.h that lie in RT WAD04; calls that make the compiler write out the inline functions of h/types.h (only for the comparison)
#pragma dont_inline on
void emit_Matrix_RT04(Math::Matrix43 &o, const Math::Matrix43POD &m)
{
    new (&o) Math::Matrix43(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    new (&o) Math::Matrix43(m);
}
#pragma dont_inline reset
