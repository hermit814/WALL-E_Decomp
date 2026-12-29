// MatrixPC_RT03.inl.cpp: written by hand, 2 of 2 functions match the original (REV0).

// functions of MatrixPC.inl that lie in RT WAD03; calls that make the compiler write out the inline functions of h/types.h (only for the comparison)
#pragma dont_inline on
void emit_MatrixPC_RT03(Math::Matrix43 &o, const Math::Matrix43 &m, const Math::Vector &v, Math::Quaternion &q)
{
    q = m.GetQuaternion();
    o.MakeQuaternion(q);
}
#pragma dont_inline reset
