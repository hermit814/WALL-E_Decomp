// Collide.cpp: written by hand, 4 of 4 functions match the original (REV0).

// Collide: tree of triangles, and the test whether a triangle touches a box (separating axes, after Tomas Akenine-Moeller)

namespace Math {


// 0x80288F1C, size 0x1C, line 464
void CollKDTree::FixHeader()
{
    branchList = (Branch *)(this + 1);
    triangleList = (Triangle *)(branchList + branchCount);
}

// 0x80288F38, size 0x34, line 470
void CollKDTree::FixVerts(const Vector3 *verts)
{
    for (unsigned int i = 0; i < triangleCount; i++)
        triangleList[i].v0 = (Vector3 *)((int)triangleList[i].v0 + (char *)verts);

}

// 0x80288F6C, size 0x34, line 477
void CollKDTree::UnfixVerts(const Vector3 *verts)
{
    for (unsigned int i = 0; i < triangleCount; i++)
        triangleList[i].v0 = (Vector3 *)((int)triangleList[i].v0 - (int)verts);

}

// inlined everywhere, size 0xF8 in the debug build
bool PlaneBoxOverlap(const Vector &normal, float d, const Vector &halfSize)
{
    Vector r;
    Mul(r, normal, halfSize);
    r = abs(r);
    if (abs(d) > r.x() + r.y() + r.z())
        return false;
    return true;
}

#define FIND_MIN_MAX(a, b) \
    if (a < b) { tmpmin = a; tmpmax = b; } else { tmpmin = b; tmpmax = a; }

#define AXISTEST_X01(a, b, fa, fb) \
    p0 = a * v0.y() - b * v0.z(); \
    p2 = a * v2.y() - b * v2.z(); \
    FIND_MIN_MAX(p0, p2) \
    rad = fa * halfSize.y() + fb * halfSize.z(); \
    if (tmpmin > rad || tmpmax < -rad) return false;

#define AXISTEST_X2(a, b, fa, fb) \
    p0 = a * v0.y() - b * v0.z(); \
    p1 = a * v1.y() - b * v1.z(); \
    FIND_MIN_MAX(p0, p1) \
    rad = fa * halfSize.y() + fb * halfSize.z(); \
    if (tmpmin > rad || tmpmax < -rad) return false;

#define AXISTEST_Y02(a, b, fa, fb) \
    p0 = -a * v0.x() + b * v0.z(); \
    p2 = -a * v2.x() + b * v2.z(); \
    FIND_MIN_MAX(p0, p2) \
    rad = fa * halfSize.x() + fb * halfSize.z(); \
    if (tmpmin > rad || tmpmax < -rad) return false;

#define AXISTEST_Y1(a, b, fa, fb) \
    p0 = -a * v0.x() + b * v0.z(); \
    p1 = -a * v1.x() + b * v1.z(); \
    FIND_MIN_MAX(p0, p1) \
    rad = fa * halfSize.x() + fb * halfSize.z(); \
    if (tmpmin > rad || tmpmax < -rad) return false;

#define AXISTEST_Z12(a, b, fa, fb) \
    p1 = a * v1.x() - b * v1.y(); \
    p2 = a * v2.x() - b * v2.y(); \
    FIND_MIN_MAX(p2, p1) \
    rad = fa * halfSize.x() + fb * halfSize.y(); \
    if (tmpmin > rad || tmpmax < -rad) return false;

#define AXISTEST_Z0(a, b, fa, fb) \
    p0 = a * v0.x() - b * v0.y(); \
    p1 = a * v1.x() - b * v1.y(); \
    FIND_MIN_MAX(p0, p1) \
    rad = fa * halfSize.x() + fb * halfSize.y(); \
    if (tmpmin > rad || tmpmax < -rad) return false;


// 0x80288FA0, size 0xAE4, line 573
bool TriBoxOverlap(const Vector &center, const Vector &halfSize,
    const Vector &a, const Vector &b, const Vector &c)
{






    Vector v0, v1, v2, e0, e1, e2, eabs, lower, upper, normal;
    float d, p0, p1, p2, rad, tmpmin, tmpmax;

    // everything relative to the center of the box
    Sub(v0, a, center);
    Sub(v1, b, center);
    Sub(v2, c, center);

    // edges
    Sub(e0, v1, v0);
    Sub(e1, v2, v1);
    Sub(e2, v0, v2);


    // the nine axes that stand on an edge of the triangle and one of the box
    eabs = abs(e0);
    AXISTEST_X01(e0.z(), e0.y(), eabs.z(), eabs.y());
    AXISTEST_Y02(e0.z(), e0.x(), eabs.z(), eabs.x());
    AXISTEST_Z12(e0.y(), e0.x(), eabs.y(), eabs.x());

    eabs = abs(e1);
    AXISTEST_X01(e1.z(), e1.y(), eabs.z(), eabs.y());
    AXISTEST_Y02(e1.z(), e1.x(), eabs.z(), eabs.x());
    AXISTEST_Z0(e1.y(), e1.x(), eabs.y(), eabs.x());

    eabs = abs(e2);
    AXISTEST_X2(e2.z(), e2.y(), eabs.z(), eabs.y());
    AXISTEST_Y1(e2.z(), e2.x(), eabs.z(), eabs.x());
    AXISTEST_Z12(e2.y(), e2.x(), eabs.y(), eabs.x());


    // the three axes of the box



    Min(lower, v0, v1);
    Max(upper, v0, v1);
    Min(lower, lower, v2);
    Max(upper, upper, v2);
    if (lower.x() > halfSize.x() || upper.x() < -halfSize.x() ||
        lower.y() > halfSize.y() || upper.y() < -halfSize.y() ||
        lower.z() > halfSize.z() || upper.z() < -halfSize.z())


    {
        return false;
    }


    // the plane of the triangle

    Cross(normal, e0, e1);
    d = -Dot(normal, v0);
    if (!PlaneBoxOverlap(normal, d, halfSize))
        return false;


    return true;
}

}
