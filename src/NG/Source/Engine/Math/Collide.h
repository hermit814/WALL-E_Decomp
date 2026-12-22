// 0x8025CB38, size 0x8, line 138
float Math::CollKDTree::GETCOORD(const Math::Vector &a0, unsigned int a1) {
    return *(float *)((char *)&a0 + a1);
}

// 0x8025C4AC, size 0x8, line 187
unsigned int Math::CollKDTree::Branch::IsLeaf(unsigned int a0) {
    return a0 & 1;
}

// 0x8025CB40, size 0xC, line 188
unsigned int Math::CollKDTree::Branch::GetAxis() {
    return this->leftInfo & 12;
}

// 0x8025C4B4, size 0x10, line 194
// TODO: Math::CollKDTree::GetTrianglePtr(unsigned int) const

// 0x8025CB28, size 0x10, line 198
Math::CollKDTree::Branch *Math::CollKDTree::GetBranchPtr(unsigned int a0) const {
    return (Math::CollKDTree::Branch *)((char *)this->branchList + (a0 >> 4));
}

#ifdef NON_MATCHING
// 0x8025BD5C, size 0xAC, line 206. Compiles, but does not match the original code.
Math::CollKDTree::LineGradient::LineGradient(const Math::Vector &a0, const Math::Vector &a1) {
    float t2 = a1.data.x - a0.data.x;
    float t4 = a1.data.y - a0.data.y;
    float t6 = a1.data.z - a0.data.z;
    float v1 = 0.0f;
    if (0.0f != t2) {
        v1 = 1.0f / t2;
    }
    this->dydx = t4 * v1;
    this->dzdx = t6 * v1;
    float v2 = 0.0f;
    if (0.0f != t4) {
        v2 = 1.0f / t4;
    }
    this->dxdy = t2 * v2;
    this->dzdy = t6 * v2;
    float v3 = 0.0f;
    if (0.0f != t6) {
        v3 = 1.0f / t6;
    }
    this->dxdz = t2 * v3;
    this->dydz = t4 * v3;
}
#endif

#ifdef NON_MATCHING
// 0x8025CB4C, size 0x19C, line 263. Compiles, but does not match the original code.
void Math::CollKDTree::LineGradient::PlaneIntersectCapsule(Math::Vector &a0, const Math::Vector &a1, const Math::Vector &a2, unsigned int a3, float a4) const {
    if (!a3) {
        float t1 = a2.data.x;
        float t2 = a1.data.x;
        float v7;
        if (t2 < t1) {
            v7 = t2;
        } else {
            v7 = t1;
        }
        float t3 = a2.data.x;
        float t4 = a1.data.x;
        float v8;
        if (t4 > t3) {
            v8 = t4;
        } else {
            v8 = t3;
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
        float t6 = v10 - a1.data.x;
        float t7 = a1.data.z;
        float t8 = this->dzdx;
        float t9 = this->dydx * t6 + a1.data.y;
        a0.data.x = v10;
        float t10 = t8 * t6 + t7;
        a0.data.y = t9;
        a0.data.z = t10;
        return;
    } else {
        if (a3 == 4) {
            float t11 = a2.data.y;
            float t12 = a1.data.y;
            float v3;
            if (t12 < t11) {
                v3 = t12;
            } else {
                v3 = t11;
            }
            float t13 = a2.data.y;
            float t14 = a1.data.y;
            float v4;
            if (t14 > t13) {
                v4 = t14;
            } else {
                v4 = t13;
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
            float t15 = v6 - a1.data.y;
            float t16 = a1.data.z;
            float t17 = this->dzdy;
            float t18 = this->dxdy * t15 + a1.data.x;
            a0.data.y = v6;
            float t19 = t17 * t15 + t16;
            a0.data.x = t18;
            a0.data.z = t19;
            return;
        } else {
            if (a3 == 8) {
                float t20 = a2.data.z;
                float t21 = a1.data.z;
                float lineMin;
                if (t21 < t20) {
                    lineMin = t21;
                } else {
                    lineMin = t20;
                }
                float t22 = a2.data.z;
                float t23 = a1.data.z;
                float lineMax;
                if (t23 > t22) {
                    lineMax = t23;
                } else {
                    lineMax = t22;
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
                float t24 = v2 - a1.data.z;
                float t25 = a1.data.y;
                float t26 = this->dydz;
                float t27 = this->dxdz * t24 + a1.data.x;
                a0.data.z = v2;
                float t28 = t26 * t24 + t25;
                a0.data.x = t27;
                a0.data.y = t28;
                return;
            } else {
                return;
            }
        }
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
