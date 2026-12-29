// Matrix_RT03.h.cpp: written by hand, 4 of 4 functions match the original (REV0).

// functions of Matrix.h that lie in RT WAD03; calls that make the compiler write out the inline functions of h/types.h (only for the comparison)
#pragma dont_inline on
void emit_Matrix_RT03(Math::Matrix43 &o, const Math::Matrix43 &m, const Math::Vector &v)
{
    m.GetPos();
    new (&o) Math::Matrix43(m);
    o.SetPos(v);
    o.MakeEuler(v);
}
#pragma dont_inline reset
