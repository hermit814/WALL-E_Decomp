// 0x8025CB38, size 0x8, line 138
// TODO: float Math::CollKDTree::GETCOORD(const Math::Vector &, unsigned int)

// 0x8025C4AC, size 0x8, line 187
// TODO: unsigned int Math::CollKDTree::Branch::IsLeaf(unsigned int)

// 0x8025CB40, size 0xC, line 188
unsigned int Math::CollKDTree::Branch::GetAxis() {
    return this->leftInfo & 12;
}

// 0x8025C4B4, size 0x10, line 194
// TODO: Math::CollKDTree::GetTrianglePtr(unsigned int) const

// 0x8025CB28, size 0x10, line 198
// TODO: Math::CollKDTree::Branch * Math::CollKDTree::GetBranchPtr(unsigned int) const

#ifdef NON_MATCHING
// 0x8025BD5C, size 0xAC, line 206. Compiles, but does not match the original code.
Math::CollKDTree::LineGradient::LineGradient(const Math::Vector &a0, const Math::Vector &a1) {
    float t1 = a0.data.y;
    float t3 = a1.data.x - a0.data.x;
    float t4 = a1.data.y;
    float t6 = a0.data.z;
    float t8 = t4 - t1;
    float t9 = a1.data.z;
    float t11 = t9 - t6;
    float v1;
    if (0.0f != t3) {
        v1 = 1.0f / t3;
    } else {
        v1 = 0.0f;
    }
    float t12 = t11 * v1;
    this->dydx = t8 * v1;
    this->dzdx = t12;
    float v2;
    if (0.0f != t8) {
        v2 = 1.0f / t8;
    } else {
        v2 = 0.0f;
    }
    float t13 = t11 * v2;
    this->dxdy = t3 * v2;
    this->dzdy = t13;
    float v3;
    if (0.0f != t11) {
        v3 = 1.0f / t11;
    } else {
        v3 = 0.0f;
    }
    float t14 = t8 * v3;
    this->dxdz = t3 * v3;
    this->dydz = t14;
}
#endif

#ifdef NON_MATCHING
// 0x8025CB4C, size 0x19C, line 263. Compiles, but does not match the original code.
void Math::CollKDTree::LineGradient::PlaneIntersectCapsule(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2, unsigned int a3, float a4) const {
    if (a3) {
        if (a3 != 4) {
            if (a3 != 8) {
                return;
            } else {
                float lineMin;
                if (a1.data.z < a2.data.z) {
                    lineMin = a1.data.z;
                } else {
                    lineMin = a2.data.z;
                }
                float lineMax;
                if (a1.data.z > a2.data.z) {
                    lineMax = a1.data.z;
                } else {
                    lineMax = a2.data.z;
                }
                float v1;
                if (lineMin > a4) {
                    v1 = lineMin;
                } else {
                    v1 = a4;
                }
                float v2;
                if (v1 < lineMax) {
                    v2 = v1;
                } else {
                    v2 = lineMax;
                }
                float t1 = a1.data.z;
                float t2 = a1.data.x;
                float t4 = v2 - t1;
                float t5 = this->dxdz;
                float t6 = a1.data.y;
                float t7 = this->dydz;
                float t8 = t5 * t4 + t2;
                a0.data.z = v2;
                float t9 = t7 * t4 + t6;
                a0.data.x = t8;
                a0.data.y = t9;
                return;
            }
        } else {
            float v3;
            if (a1.data.y < a2.data.y) {
                v3 = a1.data.y;
            } else {
                v3 = a2.data.y;
            }
            float v4;
            if (a1.data.y > a2.data.y) {
                v4 = a1.data.y;
            } else {
                v4 = a2.data.y;
            }
            float v5;
            if (v3 > a4) {
                v5 = v3;
            } else {
                v5 = a4;
            }
            float v6;
            if (v5 < v4) {
                v6 = v5;
            } else {
                v6 = v4;
            }
            float t10 = a1.data.y;
            float t11 = a1.data.x;
            float t12 = v6 - t10;
            float t13 = this->dxdy;
            float t14 = a1.data.z;
            float t15 = this->dzdy;
            float t16 = t13 * t12 + t11;
            a0.data.y = v6;
            float t17 = t15 * t12 + t14;
            a0.data.x = t16;
            a0.data.z = t17;
            return;
        }
    } else {
        float v7;
        if (a1.data.x < a2.data.x) {
            v7 = a1.data.x;
        } else {
            v7 = a2.data.x;
        }
        float v8;
        if (a1.data.x > a2.data.x) {
            v8 = a1.data.x;
        } else {
            v8 = a2.data.x;
        }
        float v9;
        if (v7 > a4) {
            v9 = v7;
        } else {
            v9 = a4;
        }
        float v10;
        if (v9 < v8) {
            v10 = v9;
        } else {
            v10 = v8;
        }
        float t18 = a1.data.x;
        float t19 = a1.data.y;
        float t20 = v10 - t18;
        float t21 = this->dydx;
        float t22 = a1.data.z;
        float t23 = this->dzdx;
        float t24 = t21 * t20 + t19;
        a0.data.x = v10;
        float t25 = t23 * t20 + t22;
        a0.data.y = t24;
        a0.data.z = t25;
        return;
    }
}
#endif

// 0x8025CCE8, size 0x6F0, line 378
// TODO: Math::CollKDTree_CollideBox<Graphics::ProjectShadowView::ShadowCache, Graphics::Renderable3D>(const Math::CollKDTree &, const Math::Vector &, const Math::Vector &, Graphics::ProjectShadowView::ShadowCache &, Graphics::Renderable3D *)
//   locals: int nStack; unsigned int nodeStack[32]; unsigned int node

// 0x8026EC34, size 0xEA0, line 460
// TODO: Math::CollKDTree_CollideLine<Graphics::ShadowSimpleCache, Graphics::Renderable3D>(const Math::CollKDTree &, const Math::Vector &, const Math::Vector &, const Math::CollKDTree::LineGradient &, Graphics::ShadowSimpleCache &, Graphics::Renderable3D *)
//   locals: int nStack; unsigned int nodeStack[32]; unsigned int node; DataType startStackHack[32]; DataType endStackHack[
//           32]; Math::Vector *startStack; Math::Vector *endStack; Math::Vector currStart; Math::Vector currEnd; Math::Vec
//           tor vtmp; Math::Vector vleft; Math::Vector vright; FloatOrInt rEnd; FloatOrInt rStart; FloatOrInt lEnd; FloatO
//           rInt lStart

// 0x8025BF88, size 0x524, line 625
// TODO: Math::CollKDTree_CollideCapsule<Graphics::ProjectShadowView::ShadowCache, Graphics::Renderable3D>(const Math::CollKDTree &, const Math::Vector4 &, const Math::Vector &, const Math::CollKDTree::LineGradient &, Graphics::ProjectShadowView::ShadowCache &, Graphics::Renderable3D *)
//   locals: int nStack; unsigned int nodeStack[32]; unsigned int node; DataType startStackHack[32]; DataType endStackHack[
//           32]; Math::Vector *startStack; Math::Vector *endStack; Math::Vector currStart; Math::Vector currEnd; Math::Vec
//           tor vtmp; Math::Vector vleft; Math::Vector vright; float radius; Math::CollKDTree::Triangle *tris; float right
//           Value; float leftValue; Math::CollKDTree::Branch *branch; FloatOrInt rEnd; FloatOrInt rStart; FloatOrInt lEnd;
//            FloatOrInt lStart

// 0x8025D3D8, size 0x524, line 625
// TODO: Math::CollKDTree_CollideCapsule<@unnamed@WAD01_cpp@::StaticReceiverRayCaster, Graphics::Renderable3D>(const Math::CollKDTree &, const Math::Vector4 &, const Math::Vector &, const Math::CollKDTree::LineGradient &, @unnamed@WAD01_cpp@::StaticReceiverRayCaster &, Graphics::Renderable3D *)
//   locals: int nStack; unsigned int nodeStack[32]; unsigned int node; DataType startStackHack[32]; DataType endStackHack[
//           32]; Math::Vector *startStack; Math::Vector *endStack; Math::Vector currStart; Math::Vector currEnd; Math::Vec
//           tor vtmp; Math::Vector vleft; Math::Vector vright; float radius; Math::CollKDTree::Triangle *tris; float right
//           Value; float leftValue; Math::CollKDTree::Branch *branch; FloatOrInt rEnd; FloatOrInt rStart; FloatOrInt lEnd;
//            FloatOrInt lStart
