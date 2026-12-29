// QuaternionPC.inl.cpp: written by hand, 1 of 1 functions match the original (REV0).

// QuaternionPC.inl, included by Quaternion.cpp
// 0x8028B91C, size 0x41C, line 73
void Math::Slerp(Math::Quaternion &o, const Math::Quaternion &a, const Math::Quaternion &b, float t)
{
    float dot = Math::Dot(a, b);
    float fdot = dot;
    if (dot > 0.9995f)
    {
        o.GetVector() = a.GetVector() + (b.GetVector() - a.GetVector()) * t;
        o.GetVector().Normalize();
        return;
    }
    Math::Vector4 av;
    if (dot < 0.0f)
    {
        fdot = -dot;
        av = -a.GetVector();
    }
    else
    {
        av = a.GetVector();
    }
    float theta = t * Math::acos(fdot);
    float st, ct;
    st = Math::sin(theta);
    ct = Math::cos(theta);
    Math::Vector4 c = b.GetVector() - a.GetVector() * dot;
    c.Normalize();
    o.GetVector() = av * ct + c * st;
}
