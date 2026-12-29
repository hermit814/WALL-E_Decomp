// ProjectShadow.h.cpp: written by hand, 1 of 1 functions match the original (REV0).

// ProjectShadow.h: collects the triangles below a shadow caster

// triangles that are flatter than this do not receive a shadow
#define SHADOW_EPSILON 1e-5f


// line 260, expanded wherever it is used
inline bool Graphics::ProjectShadowView::ShadowCache::LeafWorldTri(float &curPolyDepth, const Math::Vector &v0, const Math::Vector &v1, const Math::Vector &v2)
{
    static const float minNormalY = 0.08716f; // cos(85 degrees)
    static const float minNormalLengthSqr = 1e-12f;
    if (Math::TriBoxOverlap(boundCenter, boundHalf, v0, v1, v2))
    {
        Math::Vector side1, side2, normal;
        side1 = v1 - v0;
        side2 = v2 - v0;
        Math::Cross(normal, side1, side2);
        float lengthSqr = normal.LengthSqr();
        if (lengthSqr < minNormalLengthSqr)
            return false;
        normal *= Math::rsqrt(lengthSqr);
        if (normal.y() < minNormalY)
            return false;

        // height of the plane below the caster
        float dydx = -normal.x() / normal.y();
        float dydz = -normal.z() / normal.y();
        float dist = v0.y() + (dydx * (capsuleStart.x() - v0.x()) + dydz * (capsuleStart.z() - v0.z()));
        curPolyDepth = dist;

        // the three edges seen from above
        float x0 = v0.z() - v1.z(), z0 = v1.x() - v0.x(), edge0 = x0 * (capsuleStart.x() - v0.x()) + z0 * (capsuleStart.z() - v0.z());
        float x1 = v1.z() - v2.z(), z1 = v2.x() - v1.x(), edge1 = x1 * (capsuleStart.x() - v1.x()) + z1 * (capsuleStart.z() - v1.z());
        float x2 = v2.z() - v0.z(), z2 = v0.x() - v2.x(), edge2 = x2 * (capsuleStart.x() - v2.x()) + z2 * (capsuleStart.z() - v2.z());

        // center and four points around it
        if (edge0 <= SHADOW_EPSILON && edge1 <= SHADOW_EPSILON && edge2 <= SHADOW_EPSILON && dist < bound.upper.y())
            polyRayDepth[0] = Math::max(dist, polyRayDepth[0]);
        if (edge0 + x0 * boundQuarter.x() <= SHADOW_EPSILON && edge1 + x1 * boundQuarter.x() <= SHADOW_EPSILON && edge2 + x2 * boundQuarter.x() <= SHADOW_EPSILON
            && dist + dydx * boundQuarter.x() < bound.upper.y())
            polyRayDepth[1] = Math::max(dist + dydx * boundQuarter.x(), polyRayDepth[1]);
        if (edge0 - x0 * boundQuarter.x() <= SHADOW_EPSILON && edge1 - x1 * boundQuarter.x() <= SHADOW_EPSILON && edge2 - x2 * boundQuarter.x() <= SHADOW_EPSILON
            && dist - dydx * boundQuarter.x() < bound.upper.y())
            polyRayDepth[2] = Math::max(dist - dydx * boundQuarter.x(), polyRayDepth[2]);
        if (edge0 + z0 * boundQuarter.z() <= SHADOW_EPSILON && edge1 + z1 * boundQuarter.z() <= SHADOW_EPSILON && edge2 + z2 * boundQuarter.z() <= SHADOW_EPSILON
            && dist + dydz * boundQuarter.z() < bound.upper.y())
            polyRayDepth[3] = Math::max(dist + dydz * boundQuarter.z(), polyRayDepth[3]);
        if (edge0 - z0 * boundQuarter.z() <= SHADOW_EPSILON && edge1 - z1 * boundQuarter.z() <= SHADOW_EPSILON && edge2 - z2 * boundQuarter.z() <= SHADOW_EPSILON
            && dist - dydz * boundQuarter.z() < bound.upper.y())
            polyRayDepth[4] = Math::max(dist - dydz * boundQuarter.z(), polyRayDepth[4]);

        return true;
    }
    return false;
}

// line 320, expanded wherever it is used
inline bool Graphics::ProjectShadowView::ShadowCache::LeafBox(Math::CollKDTree::Triangle *tri, Graphics::Renderable3D *data)
{
    while (true)
    {
        Math::Vector v0(tri->v0[0]);
        Math::Vector v1(tri->v0[tri->v1]);
        Math::Vector v2(tri->v0[tri->v2]);
        float curPolyDepth;
        if (LeafWorldTri(curPolyDepth, v0, v1, v2))
        {
            if (polyCount >= MAX_SHADOW_POLYS)
                return false;
            poly[polyCount].v0 = tri->v0[0];
            poly[polyCount].v1 = tri->v0[tri->v1];
            poly[polyCount].v2 = tri->v0[tri->v2];
            polyDepth[polyCount] = curPolyDepth;
            polyCount++;
        }
        if (!(tri->flags & 1))
            break;
        tri++;
    }
    return true;
}

// 0x8025C4C4, size 0x624, line 360
inline bool Graphics::ProjectShadowView::ShadowCache::LeafCapsule(Math::CollKDTree::Triangle *tri, Graphics::Renderable3D *data)
{

    while (true)
    {

        Math::Vector v0(tri->v0[0]);
        Math::Vector v1(tri->v0[tri->v1]);
        Math::Vector v2(tri->v0[tri->v2]);
        Math::Mul(v0, v0, data->GetWorldMatrix());
        Math::Mul(v1, v1, data->GetWorldMatrix());
        Math::Mul(v2, v2, data->GetWorldMatrix());

        float curPolyDepth;
        if (LeafWorldTri(curPolyDepth, v0, v1, v2))
        {
            if (receiver[entLast] != data)    {
                if (entCount >= MAX_RECEIVERS)
                    return false;

                receiver[entCount] = data;
                receiverDepth[entCount] = curPolyDepth;
                entLast = entCount;

                entCount++;
            } else
                receiverDepth[entLast] = Math::max(receiverDepth[entLast], curPolyDepth);







        }

        if (!(tri->flags & 1))
            break;
        tri++;
    }

    return true;
}

#pragma dont_inline on
bool emit_ProjectShadow_NG01(Graphics::ProjectShadowView::ShadowCache &cache, Math::CollKDTree::Triangle *tri, Graphics::Renderable3D *data) { return cache.LeafCapsule(tri, data); }
#pragma dont_inline reset
