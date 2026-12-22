// 0x80273CA4, size 0x44, line 40
// TODO: void Graphics::Viewport::AmendRendering(bool)

// 0x80273CF0, size 0x44, line 44
// TODO: void Graphics::Viewport::AmendCameraMatrix(const Math::Matrix43 &)

// 0x80273D40, size 0x44, line 77
// TODO: void Graphics::Viewport::AmendPerspProjection(float, float)

// 0x80273E34, size 0x44, line 82
// TODO: void Graphics::Viewport::AmendFOVY(float)

// 0x80273F3C, size 0x44, line 98
// TODO: void Graphics::Viewport::AmendLodEnabled(bool)

// 0x80273F90, size 0x44, line 106
// TODO: void Graphics::Viewport::AmendZPlanes(float, float)

// 0x80273FE0, size 0x44, line 111
// TODO: void Graphics::Viewport::AmendFogStartEnd(float, float)

// 0x80274024, size 0x44, line 115
// TODO: void Graphics::Viewport::AmendFogColor(float, float, float)

// 0x80274068, size 0x44, line 119
// TODO: void Graphics::Viewport::AmendRelativeCorner(float, float, float, float)

// 0x802740C0, size 0x44, line 124
// TODO: void Graphics::Viewport::AmendMoBlurSettings(const Graphics::Viewport::MoBlurSettings &)

// 0x802745B0, size 0x57C, line 192
// TODO: void Graphics::FrustumPlanes::Init(const Graphics::ViewMatrix &, const Math::Matrix43 &)
//   locals: Math::Vector tmppos

// 0x80274138, size 0x118, line 262
// TODO: void Graphics::@unnamed@WAD01_cpp@::CornerISect(Math::Vector &, const Math::Vector4 &, const Math::Vector4 &, const Math::Vector4 &)
//   locals: float invdet

#ifdef NON_MATCHING
// 0x80274250, size 0x360, line 297. Compiles, but does not match the original code.
void Graphics::Viewport::Refresh(Graphics::RenderTarget *target) {
    Math::Matrix43 flipCameraMat;
    this->rect.x = (int)(this->relativeCorner[0][0] * (float)target->GetWidth() + this->absoluteCorner[0][0]);
    this->rect.y = (int)(this->relativeCorner[0][1] * (float)target->GetHeight() + this->absoluteCorner[0][1]);
    this->rect.w = (int)(this->relativeCorner[1][0] * (float)target->GetWidth() + this->absoluteCorner[1][0]) - this->rect.x;
    int t1 = (int)(this->relativeCorner[1][1] * (float)target->GetHeight() + this->absoluteCorner[1][1]) - this->rect.y;
    this->rect.h = t1;
    if (this->projMode) {
        Graphics::Viewport::AspectMode t2 = this->aspectMode;
        if (t2 == 1) {
            this->width = this->pixel_aspect * (this->height * ((float)this->rect.w / (float)t1));
        } else {
            if (t2 == 2) {
                this->height = this->width * ((float)t1 / (float)this->rect.w) / this->pixel_aspect;
            }
        }
        this->ComputeProjectionMatrix(this->viewMat[1]);
    }
    __ct__Q24Math8Matrix43Fv(&flipCameraMat);
    flipCameraMat.v[0].data.x = -this->cameraMat.v[0].data.x;
    flipCameraMat.v[0].data.y = this->cameraMat.v[0].data.y;
    flipCameraMat.v[0].data.z = -this->cameraMat.v[0].data.z;
    flipCameraMat.v[0].data.w = this->cameraMat.v[0].data.w;
    flipCameraMat.v[1].data.x = -this->cameraMat.v[1].data.x;
    flipCameraMat.v[1].data.y = this->cameraMat.v[1].data.y;
    flipCameraMat.v[1].data.z = -this->cameraMat.v[1].data.z;
    flipCameraMat.v[1].data.w = this->cameraMat.v[1].data.w;
    flipCameraMat.v[2].data.x = -this->cameraMat.v[2].data.x;
    flipCameraMat.v[2].data.y = this->cameraMat.v[2].data.y;
    flipCameraMat.v[2].data.z = -this->cameraMat.v[2].data.z;
    flipCameraMat.v[2].data.w = this->cameraMat.v[2].data.w;
    Math::Invert(this->invCameraMat, flipCameraMat, (Math::HintOrthonormalEnum)0);
    Math::Mul(this->viewMat[0], this->invCameraMat, this->viewMat[1]);
    if (this->projMode == 1) {
        float t3 = (float)this->rect.h;
        float t4 = 2.0f * (float)this->rect.w;
        float t5 = 250.0f * this->width;
        this->orthoScale = 0.0f;
        float t6 = 1.0f / t3;
        this->depthFirstOrthoFudgeFactor = 0.0f;
        this->perspScale = t6;
        this->depthFirstPerspFudgeFactor = t5 / t4;
    } else {
        float t7 = this->height;
        float t8 = (float)this->rect.h;
        float t9 = 250.0f / (float)this->rect.w;
        this->perspScale = 0.0f;
        this->depthFirstPerspFudgeFactor = 0.0f;
        this->orthoScale = t7 / t8;
        this->depthFirstOrthoFudgeFactor = 2.0f * t9;
    }
    this->frust.Init(this->viewMat[0], this->cameraMat);
}
#endif

// 0x80274B2C, size 0x98, line 367
// TODO: void Graphics::Viewport::Start(Graphics::RenderTarget *)

// 0x80274BC4, size 0x7C, line 385
void Graphics::Viewport::Finish() {
    if (this->viewportIndex) {
        return;
    }
    float t2 = this->relativeCorner[0][0];
    float t4 = this->relativeCorner[0][1];
    float t6 = this->relativeCorner[1][0];
    float t8 = this->relativeCorner[1][1];
    if (Graphics::g_PostProcess.viewportCount >= 4) {
        Graphics::g_PostProcess.viewportCount = 3;
    }
    Graphics::g_PostProcess.viewports[Graphics::g_PostProcess.viewportCount].viewport = this;
    int t9 = Graphics::g_PostProcess.viewportCount;
    Graphics::g_PostProcess.viewports[t9].rect.x = t2;
    Graphics::g_PostProcess.viewports[t9].rect.y = t4;
    Graphics::g_PostProcess.viewports[t9].rect.z = t6;
    Graphics::g_PostProcess.viewports[t9].rect.w = t8;
    Graphics::g_PostProcess.viewportCount = Graphics::g_PostProcess.viewportCount + 1;
}

#ifdef NON_MATCHING
// 0x80274C40, size 0x110, line 422. Compiles, but does not match the original code.
void Graphics::Viewport::ComputeProjectionMatrix(Graphics::ViewMatrix &a0) const {
    if (this->projMode == 1) {
        float t1 = this->znear;
        float t2 = -t1;
        float t3 = this->height;
        float t4 = t1 / (t1 - this->zfar);
        float t5 = this->width;
        a0.col3.data.z = -1.0f;
        a0.mat.v[0].data.y = 0.0f;
        a0.mat.v[0].data.z = 0.0f;
        a0.mat.v[0].data.w = 0.0f;
        float t6 = 2.0f / t5;
        a0.mat.v[1].data.x = 0.0f;
        a0.mat.v[1].data.z = 0.0f;
        a0.mat.v[1].data.w = 0.0f;
        a0.mat.v[2].data.x = 0.0f;
        a0.mat.v[2].data.y = 0.0f;
        float t7 = 2.0f / t3;
        a0.mat.v[2].data.z = t4;
        a0.mat.v[0].data.x = t6;
        a0.col3.data.x = 0.0f;
        a0.col3.data.y = 0.0f;
        a0.col3.data.w = 0.0f;
        float t8 = t1 * t4 + t2;
        a0.mat.v[1].data.y = t7;
        a0.mat.v[2].data.w = t8;
        return;
    } else {
        if (this->projMode == 2) {
            float t9 = this->znear;
            float t10 = this->height;
            float t11 = 1.0f / (t9 - this->zfar);
            float t12 = this->width;
            a0.mat.v[0].data.y = 0.0f;
            a0.mat.v[0].data.z = 0.0f;
            a0.mat.v[0].data.w = 0.0f;
            float t13 = 2.0f / t12;
            a0.mat.v[1].data.x = 0.0f;
            a0.mat.v[1].data.z = 0.0f;
            a0.mat.v[1].data.w = 0.0f;
            a0.mat.v[2].data.x = 0.0f;
            a0.mat.v[2].data.y = 0.0f;
            float t14 = 2.0f / t10;
            a0.col3.data.x = 0.0f;
            a0.col3.data.y = 0.0f;
            a0.col3.data.z = 0.0f;
            a0.mat.v[0].data.x = t13;
            a0.mat.v[2].data.z = t11;
            float t15 = t9 * t11 + -1.0f;
            a0.mat.v[1].data.y = t14;
            a0.mat.v[2].data.w = t15;
            a0.col3.data.w = 1.0f;
            return;
        } else {
            return;
        }
    }
}
#endif

// 0x80274D50, size 0xB4, line 441
void Graphics::Viewport::ConvertFovyAspectToWidthHeight(float &width, float &height, float fovy, float aspect) {
    float t1 = 0.5f * fovy;
    float t2 = (float)sin(t1);
    float t3 = 0.5f * fovy;
    float t6 = 2.0f * (t2 / (float)cos(t3));
    height = t6;
    width = t6 * aspect;
}

// 0x80274E04, size 0xD14, line 587
// TODO: void Graphics::Viewport::UpdateLightArrays(Graphics::Scene *)
//   locals: int lightArraySize; int pointRemainder; Graphics::Viewport::LightPointSoA *psoa; int spotRemainder; Graphics::
//           Viewport::LightSpotSoA *ssoa; int end; int i; Graphics::LightPointSpot *light; Math::Vector worldPos; Math::Ve
//           ctor transformedPos; _GXColor c; float atten; int pidx; Math::Matrix33 m; Math::Vector worldDir; Math::Vector 
//           transformedDir; int sidx; Graphics::LightKitData *d; Math::Vector tDir3; Math::Vector tDir2; Math::Vector tDir
//           1; Math::Vector tDir0; Math::Vector dir3; Math::Vector dir2; Math::Vector dir1; Math::Vector dir0; float atten
//           [4]; _GXColor c[4]; _GXLightObj *dirLights

// 0x80275B18, size 0xB30, line 922
// TODO: bool Graphics::Viewport::ComputeScissorAABB(int *, const Graphics::BroadBound &, const Math::Vector *) const
//   locals: Math::Vector tmp; Math::Vector criticalMin; Math::Vector criticalMax; Math::Vector boxCorner[8]; int boxOutsid
//           e[8]; int boxOr; int boxAnd; int i; int boxTest; int outsideMask; int j; float dot; int frustInside; int frust
//           And; int frustOutside[8]; int edgeOr; int corner1; int corner0; bool blerp; bool alerp; int frustMask; Math::V
//           ector b; Math::Vector a; float dotB; float dotA; int frustTest
