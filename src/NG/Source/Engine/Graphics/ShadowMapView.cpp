#ifdef NON_MATCHING
// 0x8026C9A8, size 0x260, line 21. Compiles, but does not match the original code.
namespace {
BoundingBox::BoundingBox(const Math::Vector *a0, int a1) {
    this->lower.data.x = 1e+33f;
    this->lower.data.y = 1e+33f;
    this->lower.data.z = 1e+33f;
    this->upper.data.x = -1e+33f;
    this->upper.data.y = -1e+33f;
    this->upper.data.z = -1e+33f;
    if (a1 > 0) {
        const Math::Vector *v1 = a0;
        for (int i1 = 0; i1 < a1; i1++) {
            float t2 = *(int *)((char *)v1 + 0xc);
            float t3 = *(int *)((char *)this + 0xc);
            float t4 = *(int *)v1;
            float t5 = *(int *)((char *)v1 + 0x4);
            float t6 = *(int *)((char *)v1 + 0x8);
            float t7 = *(int *)this;
            float t8 = *(int *)((char *)this + 0x4);
            float t9 = *(int *)((char *)this + 0x8);
            float v2;
            if (t3 < t2) {
                v2 = t3;
            } else {
                v2 = t2;
            }
            float v3;
            if (t9 < t6) {
                v3 = t9;
            } else {
                v3 = t6;
            }
            float v4;
            if (t8 < t5) {
                v4 = t8;
            } else {
                v4 = t5;
            }
            float v5;
            if (t7 < t4) {
                v5 = t7;
            } else {
                v5 = t4;
            }
            float t10 = *(int *)((char *)v1 + 0xc);
            float t11 = *(int *)((char *)this + 0x1c);
            float t12 = *(int *)v1;
            float t13 = *(int *)((char *)v1 + 0x4);
            float t14 = *(int *)((char *)v1 + 0x8);
            float t15 = *(int *)((char *)this + 0x10);
            float t16 = *(int *)((char *)this + 0x14);
            float t17 = *(int *)((char *)this + 0x18);
            *(float *)this = v5;
            *(float *)((char *)this + 0x4) = v4;
            *(float *)((char *)this + 0x8) = v3;
            *(float *)((char *)this + 0xc) = v2;
            float v6;
            if (t11 > t10) {
                v6 = t11;
            } else {
                v6 = t10;
            }
            float v7;
            if (t17 > t14) {
                v7 = t17;
            } else {
                v7 = t14;
            }
            float v8;
            if (t16 > t13) {
                v8 = t16;
            } else {
                v8 = t13;
            }
            float v9;
            if (t15 > t12) {
                v9 = t15;
            } else {
                v9 = t12;
            }
            *(float *)((char *)this + 0x10) = v9;
            *(float *)((char *)this + 0x14) = v8;
            *(float *)((char *)this + 0x18) = v7;
            *(float *)((char *)this + 0x1c) = v6;
            v1 = (const Math::Vector *)((char *)v1 + 0x10);
        }
    }
}
}
#endif

#ifdef NON_MATCHING
// 0x80267978, size 0x4C, line 27. Compiles, but does not match the original code.
namespace {
Math::Vector BoundingBox::Point(int a0) const {
    Math::Vector ret_;
    float v1;
    if (a0 & 4) {
        v1 = this->lower.data.z;
    } else {
        v1 = this->upper.data.z;
    }
    float v2;
    if (a0 & 2) {
        v2 = this->lower.data.y;
    } else {
        v2 = this->upper.data.y;
    }
    float v3;
    if (a0 & 1) {
        v3 = this->lower.data.x;
    } else {
        v3 = this->upper.data.x;
    }
    ret_.data.x = v3;
    ret_.data.y = v2;
    ret_.data.z = v1;
    return ret_;
}
}
#endif

#ifdef NON_MATCHING
// 0x802675AC, size 0x84, line 141. Compiles, but does not match the original code.
namespace {
void MatrixOrthoOffCenter(Math::Matrix43 &a0, float a1, float a2, float a3, float a4, float a5, float a6) {
    a0.v[0].data.y = 0.0f;
    a0.v[0].data.z = 0.0f;
    a0.v[1].data.x = 0.0f;
    a0.v[1].data.z = 0.0f;
    a0.v[0].data.x = -2.0f / (a2 - a1);
    a0.v[2].data.x = 0.0f;
    a0.v[2].data.y = 0.0f;
    a0.v[2].data.w = a5 / (a5 - a6);
    a0.v[2].data.z = 1.0f / (a6 - a5);
    a0.v[0].data.w = (a1 + a2) / (a1 - a2);
    a0.v[1].data.y = 2.0f / (a4 - a3);
    a0.v[1].data.w = (a4 + a3) / (a3 - a4);
}
}
#endif

// 0x80267630, size 0x348, line 198
// TODO: void @unnamed@WAD01_cpp@::XFormBoundingBox(@unnamed@WAD01_cpp@::BoundingBox *, const @unnamed@WAD01_cpp@::BoundingBox *, const Math::Matrix43 &)
//   locals: Math::Vector pts[8]; int i; Math::Vector tmp

// 0x802679C4, size 0x818, line 260
// TODO: @unnamed@WAD01_cpp@::Frustum::Frustum(const Graphics::ViewMatrix &)
//   locals: Math::Vector4 column1; Math::Vector4 column2; Math::Vector4 column3; Math::Vector4 column4; Math::Vector4 plan
//           es[6]; int p; int i

#ifdef NON_MATCHING
// 0x802681DC, size 0x134, line 312. Compiles, but does not match the original code.
namespace {
int Frustum::TestBox(const BoundingBox *a0) const {
    Math::Vector pVertex;
    Math::Vector nVertex;
    Frustum *v1;
    Frustum *v2;
    Frustum *v3;
    bool intersect;
    int t3;
    float n5;
    float n6;
    float n7;
    float n8;
    float n9;
    float n10;
    float n11;
    float n12;
    float n13;
    float n14;
    float n15;
    float n16;
    bool v4;
    v1 = (Frustum *)this;
    v2 = (Frustum *)this;
    v3 = (Frustum *)this;
    intersect = false;
    for (int i1 = 0; i1 < 6; i1++) {
        t3 = v1->nVertexLUT[0];
        if (t3 & 1) {
            n5 = a0->lower.data.x;
            n6 = a0->upper.data.x;
            nVertex.data.x = n5;
            pVertex.data.x = n6;
        } else {
            n7 = a0->upper.data.x;
            n8 = a0->lower.data.x;
            nVertex.data.x = n7;
            pVertex.data.x = n8;
        }
        if (t3 & 2) {
            n9 = a0->lower.data.y;
            n10 = a0->upper.data.y;
            nVertex.data.y = n9;
            pVertex.data.y = n10;
        } else {
            n11 = a0->upper.data.y;
            n12 = a0->lower.data.y;
            nVertex.data.y = n11;
            pVertex.data.y = n12;
        }
        if (t3 & 4) {
            n13 = a0->lower.data.z;
            n14 = a0->upper.data.z;
            nVertex.data.z = n13;
            pVertex.data.z = n14;
        } else {
            n15 = a0->upper.data.z;
            n16 = a0->lower.data.z;
            nVertex.data.z = n15;
            pVertex.data.z = n16;
        }
        if (v2->camPlanes[0].data.z * nVertex.data.z + (v2->camPlanes[0].data.x * nVertex.data.x + v2->camPlanes[0].data.y * nVertex.data.y) + v3->camPlanes[0].data.w < 0.0f) {
            return 0;
        } else {
            if (v2->camPlanes[0].data.z * pVertex.data.z + (v2->camPlanes[0].data.x * pVertex.data.x + v2->camPlanes[0].data.y * pVertex.data.y) + v3->camPlanes[0].data.w < 0.0f) {
                v4 = true;
            } else {
                v4 = intersect;
            }
        }
        v1 = (Frustum *)&v1->camPlanes[0].data.y;
        v2 = (Frustum *)&v2->camPlanes[1];
        v3 = (Frustum *)&v3->camPlanes[1];
        intersect = v4;
    }
    return ((unsigned int)(-intersect | intersect) >> 31) + 1;
}
}
#endif

#ifdef NON_MATCHING
// 0x80268310, size 0xD0, line 364. Compiles, but does not match the original code.
namespace {
bool SweptSpherePlaneIntersect(float &a0, float &a1, const Math::Vector4 &a2, const BoundingSphere *a3, const Math::Vector *a4) {
    float b_dot_n;
    float t4;
    float tmp0;
    float t3;
    float t5;
    float t1;
    t1 = a2.data.z * a4->data.z + (a2.data.x * a4->data.x + a2.data.y * a4->data.y);
    t3 = a2.data.z * a3->centerVec.data.z + (a2.data.x * a3->centerVec.data.x + a2.data.y * a3->centerVec.data.y) + a2.data.w;
    if (0.0f == t1) {
        if (t3 <= a3->radius) {
            a0 = 0.0f;
            a1 = 1e+32f;
            return true;
        } else {
            return false;
        }
    } else {
        t4 = (a3->radius - t3) / t1;
        t5 = (-a3->radius - t3) / t1;
        if (t4 < t5) {
            b_dot_n = t4;
        } else {
            b_dot_n = t5;
        }
        a0 = b_dot_n;
        if (t4 > t5) {
            tmp0 = t4;
        } else {
            tmp0 = t5;
        }
        a1 = tmp0;
        return true;
    }
}
}
#endif

// 0x802683E0, size 0x21C, line 391
// TODO: bool @unnamed@WAD01_cpp@::Frustum::TestSweptSphere(const @unnamed@WAD01_cpp@::BoundingSphere *, const Math::Vector *) const
//   locals: float displacements[12]; int cnt; float a; float b; bool inFrustum; int i; BoundingSphere displacedSphere

// 0x80268640, size 0xD98, line 422
// TODO: void @unnamed@WAD01_cpp@::GetTerrainBoundingBox(Util::StackPoolArray<@unnamed@WAD01_cpp@::BoundingBox> *, const Math::Matrix43 *, const @unnamed@WAD01_cpp@::Frustum *)
//   locals: Math::Vector smq_start; Math::Vector smq_width; Math::Vector smq_height; int k; int hugeResult; BoundingBox hu
//           geBox; float ky; float kx; int j; int bigResult; BoundingBox bigBox; float jy; float jx; int q; int stack; flo
//           at iy; int r; BoundingBox smallBox; float ix; BoundingBox coalescedBox; int i; float lastX; float firstX

// 0x8026941C, size 0xB30, line 602
// TODO: void @unnamed@WAD01_cpp@::ComputeVirtualCameraParameters(Math::Matrix43 &, Graphics::ViewMatrix &, float &, Util::StackPoolArray<@unnamed@WAD01_cpp@::BoundingBox> &, Util::StackPoolArray<@unnamed@WAD01_cpp@::BoundingBox> &, Graphics::Viewport *, const Math::Vector &, const Graphics::RenderableSceneRef *, int)
//   locals: Math::Matrix43 modelView; Graphics::ViewMatrix modelViewProjection; Math::Vector sweepDir; Frustum sceneFrustu
//           m; unsigned int shiftViewportVisible; int i; int inFrustum; BoundingBox instanceBox; float sizeSqr; Math::Vect
//           or upper; Math::Vector lower; Graphics::Renderable3D *rend; unsigned int isCaster; BoundingSphere instanceSphe
//           re

// 0x8026A61C, size 0x40, line 727
Graphics::ShadowMapView::~ShadowMapView() {
}

// 0x8026A65C, size 0x4, line 741
void Graphics::ShadowMapView::Refresh() {
}

// 0x8026A660, size 0x50, line 746
// TODO: void Graphics::ShadowMapView::Start(Graphics::Scene &, Graphics::RenderTarget *)

// 0x8026A6B0, size 0x484, line 757
// TODO: void Graphics::ShadowMapView::SetViewport(Graphics::Viewport *)
//   locals: Math::Vector lightDir; Math::Matrix43 lightView; Math::Matrix43 lightProj

// 0x8026AB44, size 0x6AC, line 791
// TODO: void Graphics::ShadowMapView::Finish()
//   locals: Graphics::ViewMatrix m_LightViewProj; Math::Matrix43 pplsMat; Graphics::ViewMatrix worldToDepthMat; Graphics::
//           Sampler smapSampler

// 0x8026B73C, size 0x3D4, line 841
// TODO: void Graphics::ShadowMapView::BuildStaticShadowProjectionMatrix()
//   locals: Math::Matrix43 lightView; Math::Matrix43 lightProj; Math::Vector yAxis; Math::Vector zero; Math::Vector lightP
//           t

// 0x8026BB10, size 0xE8C, line 857
// TODO: void Graphics::ShadowMapView::BuildTSMProjectionMatrix(const Graphics::RenderableSceneRef *, int)
//   locals: Util::StackPoolArray<BoundingBox> casterPoints; Util::StackPoolArray<BoundingBox> receiverPoints; Math::Matrix
//           43 biasedScaleX; Graphics::ViewMatrix trapezoid_projection; float z_aspect; Math::Matrix33 trapezoid_shear; fl
//           oat shear_amt; Math::Matrix43 ptQ_xlate; float xf; float xn; float min_slope; float max_slope; Math::Vector2 p
//           rojectionPtQ; float eta; float delta_proj; float lambda; Math::Matrix33 scale_center; float y_scale; float x_s
//           cale; BoundingBox frustumAABB2D; Math::Matrix33 rot_center; float sin_theta; float cos_theta; float y_len; flo
//           at x_len; float half_center_len; Math::Vector2 centerPtsMinusCenterOrig; Math::Matrix43 xlate_center; Graphics
//           ::ViewMatrix trapezoid_space; Math::Vector2 centerOrig; Math::Vector2 centerPts[2]; Math::Matrix43 lightSpaceO
//           rtho; float max_z; float min_z; BoundingBox casterBox; Math::Vector *shadowCasterPnts; BoundingBox frustumBox;
//            Math::Matrix43 lightSpaceBasis; Math::Vector eyeVector; Math::Vector viewVector; Math::Vector upVector; Math:
//           :Vector leftVector; Frustum eyeFrustum; Math::Vector frustumPnts[8]; int i; int j; Math::Vector trans; float x

// 0x8026D728, size 0x298, line 1148
// TODO: void Graphics::ShadowMap::HackShadowMapCreate(Graphics::Scene *)
//   locals: float fovy; float aspect; float znear; float zfar; int lightIndex

// 0x8026D9C8, size 0x150, line 1249
// TODO: void Graphics::ShadowMap::InitRender(Graphics::Scene *)
