// 0x8025CB38, size 0x8, line 138
// Math::CollKDTree::GETCOORD(const Math::Vector &, unsigned int): defined inline in a header, emitted at the end of WAD01.cpp

// 0x8025C4AC, size 0x8, line 187
// Math::CollKDTree::Branch::IsLeaf(unsigned int): defined inline in a header, emitted at the end of WAD01.cpp

// 0x8025CB40, size 0xC, line 188
// Math::CollKDTree::Branch::GetAxis(): defined inline in a header, emitted at the end of WAD01.cpp

// 0x8025C4B4, size 0x10, line 194
int Math::CollKDTree::GetTrianglePtr(unsigned int info) const {
    return (int)(*(char *const *)((const char *)this + 0xc) + (info >> 4));
}

// 0x8025CB28, size 0x10, line 198
// Math::CollKDTree::GetBranchPtr(unsigned int) const: defined inline in a header, emitted at the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x8025BD5C, size 0xAC, line 206. Compiles, but does not match the original code.
Math::CollKDTree::LineGradient::LineGradient(const Math::Vector &a0, const Math::Vector &a1) {
    float dz;
    float dy;
    float dx;
    dx = a1.data.x - a0.data.x;
    dy = a1.data.y - a0.data.y;
    dz = a1.data.z - a0.data.z;
    float v1 = 0.0f;
    if (v1 != dx) {
        v1 = 1.0f / dx;
    }
    this->dydx = dy * v1;
    this->dzdx = dz * v1;
    float v2 = 0.0f;
    if (v2 != dy) {
        v2 = 1.0f / dy;
    }
    this->dxdy = dx * v2;
    this->dzdy = dz * v2;
    float v3 = 0.0f;
    if (v3 != dz) {
        v3 = 1.0f / dz;
    }
    this->dxdz = dx * v3;
    this->dydz = dy * v3;
}
#endif

// 0x8025CB4C, size 0x19C, line 263
static inline void PlaneIntersectCapsule_inl1(float t1, Math::Vector &t2, float t3, const Math::CollKDTree::LineGradient *t4) {
    t2.data.y = t4->dydz * t3 + t1;
}
static inline float PlaneIntersectCapsule_inl2(float t5, const Math::CollKDTree::LineGradient *t6, const float t7) {
    return t6->dxdz * t5 + t7;
}
static inline float PlaneIntersectCapsule_inl3(const Math::Vector &t8) {
    return t8.data.z;
}
static inline float PlaneIntersectCapsule_inl4(const Math::Vector &t9) {
    float t10 = t9.data.x;
    return t9.data.x;
}
void Math::CollKDTree::LineGradient::PlaneIntersectCapsule(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2, unsigned int a3, float a4) const {
    float delta;
    float lineMin;
    switch (a3) {
    default:
        return;
    case 0:
        lineMin = xmin(a1.data.x, a2.data.x);
        delta = xmax(a1.data.x, (&a2.data)->x);
        float t11 = xmin(xmax(lineMin, a4), delta);
        float t12 = t11 - a1.data.x;
        a0.data.x = t11;
        a0.data.y = this->dydx * t12 + (float)a1.data.y;
        a0.data.z = (float)PlaneIntersectCapsule_inl3(a1) + this->dzdx * t12;
        return;
    case 4:
        lineMin = xmin(a1.data.y, a2.data.y);
        delta = xmax(a1.data.y, a2.data.y);
        lineMin = xmax(lineMin, a4);
        lineMin = xmin(lineMin, delta);
        a0.data.x = this->dxdy * (delta = lineMin - (float)a1.data.y) + PlaneIntersectCapsule_inl4(a1);
        a0.data.y = lineMin;
        a0.data.z = this->dzdy * delta + (float)PlaneIntersectCapsule_inl3(a1);
        return;
    case 8:
        lineMin = xmin(PlaneIntersectCapsule_inl3(a1), a2.data.z);
        delta = xmax(PlaneIntersectCapsule_inl3(a1), a2.data.z);
        lineMin = xmax(lineMin, a4);
        lineMin = lineMin < delta ? lineMin : delta;
        float t13 = lineMin - PlaneIntersectCapsule_inl3(a1);
        a0.data.x = PlaneIntersectCapsule_inl2(t13, this, a1.data.x);
        PlaneIntersectCapsule_inl1(a1.data.y, a0, t13, this);
        a0.data.z = lineMin;
        return;
    }
}

// 0x8025CCE8, size 0x6F0, line 378
// TODO: Math::CollKDTree * Math::CollKDTree_CollideBox<Graphics::ProjectShadowView::ShadowCache, Graphics::Renderable3D>(const Math::CollKDTree &, const Math::Vector &, const Math::Vector &, Graphics::ProjectShadowView::ShadowCache &, Graphics::Renderable3D *)
//   locals: int nStack; unsigned int nodeStack[32]; unsigned int node

// 0x8026EC34, size 0xEA0, line 460
// TODO: Math::CollKDTree * Math::CollKDTree_CollideLine<Graphics::ShadowSimpleCache, Graphics::Renderable3D>(const Math::CollKDTree &, const Math::Vector &, const Math::Vector &, const Math::CollKDTree::LineGradient &, Graphics::ShadowSimpleCache &, Graphics::Renderable3D *)
//   locals: int nStack; unsigned int nodeStack[32]; unsigned int node; DataType startStackHack[32]; DataType endStackHack[
//           32]; Math::Vector *startStack; Math::Vector *endStack; Math::Vector currStart; Math::Vector currEnd; Math::Vec
//           tor vtmp; Math::Vector vleft; Math::Vector vright; FloatOrInt rEnd; FloatOrInt rStart; FloatOrInt lEnd; FloatO
//           rInt lStart

// 0x8025BF88, size 0x524, line 625
// TODO: Math::CollKDTree * Math::CollKDTree_CollideCapsule<Graphics::ProjectShadowView::ShadowCache, Graphics::Renderable3D>(const Math::CollKDTree &, const Math::Vector4 &, const Math::Vector &, const Math::CollKDTree::LineGradient &, Graphics::ProjectShadowView::ShadowCache &, Graphics::Renderable3D *)
//   locals: int nStack; unsigned int nodeStack[32]; unsigned int node; DataType startStackHack[32]; DataType endStackHack[
//           32]; Math::Vector *startStack; Math::Vector *endStack; Math::Vector currStart; Math::Vector currEnd; Math::Vec
//           tor vtmp; Math::Vector vleft; Math::Vector vright; float radius; Math::CollKDTree::Triangle *tris; float right
//           Value; float leftValue; Math::CollKDTree::Branch *branch; FloatOrInt rEnd; FloatOrInt rStart; FloatOrInt lEnd;
//            FloatOrInt lStart

// 0x8025D3D8, size 0x524, line 625
// TODO: Math::CollKDTree * Math::CollKDTree_CollideCapsule<@unnamed@WAD01_cpp@::StaticReceiverRayCaster, Graphics::Renderable3D>(const Math::CollKDTree &, const Math::Vector4 &, const Math::Vector &, const Math::CollKDTree::LineGradient &, @unnamed@WAD01_cpp@::StaticReceiverRayCaster &, Graphics::Renderable3D *)
//   locals: int nStack; unsigned int nodeStack[32]; unsigned int node; DataType startStackHack[32]; DataType endStackHack[
//           32]; Math::Vector *startStack; Math::Vector *endStack; Math::Vector currStart; Math::Vector currEnd; Math::Vec
//           tor vtmp; Math::Vector vleft; Math::Vector vright; float radius; Math::CollKDTree::Triangle *tris; float right
//           Value; float leftValue; Math::CollKDTree::Branch *branch; FloatOrInt rEnd; FloatOrInt rStart; FloatOrInt lEnd;
//            FloatOrInt lStart
