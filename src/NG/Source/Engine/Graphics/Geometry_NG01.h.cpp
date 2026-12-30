// Geometry_NG01.h.cpp: written by hand, 3 of 3 functions match the original (REV0).

// 0x8025BEA4, size 0x70, line 31
inline bool Graphics::BroadBound::Overlap(const Graphics::BroadBound &bound) const
{

    if (upper.x() < bound.lower.x()
        || upper.y() < bound.lower.y()
        || upper.z() < bound.lower.z()
        || lower.x() > bound.upper.x()
        || lower.y() > bound.upper.y()
        || lower.z() > bound.upper.z())
        return false;
    else
        return true;
}

// 0x8025B824, size 0x80, line 45
inline bool Graphics::BroadBound::OverlapSphere(const Math::Vector4 &sphere) const
{

    if (upper.x() < sphere.x() - sphere.w()
        || upper.y() < sphere.y() - sphere.w()
        || upper.z() < sphere.z() - sphere.w()
        || lower.x() > sphere.x() + sphere.w()
        || lower.y() > sphere.y() + sphere.w()
        || lower.z() > sphere.z() + sphere.w())
        return false;
    else
        return true;
}

// writes the inline functions of the header out for the comparison
#pragma dont_inline on
void emit_Geometry_NG01(const Graphics::BroadBound &a, const Graphics::BroadBound &b, const Math::Vector4 &sphere)
{
    a.Overlap(b);
    a.OverlapSphere(sphere);
}
void emit_Geometry_NG01(Graphics::Geometry *geom)
{
    geom->GetEffect();
    geom->GetMaterial();
    geom->GetBuilder();
    geom->~Geometry();
}
#pragma dont_inline reset
