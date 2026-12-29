char zz_data_ac0[20] = { 1 };

// 0x80273CA4, size 0x44, line 40
void Graphics::Viewport::AmendRendering(bool a0) {
    void (Graphics::Viewport::*fn1)(bool) = &Graphics::Viewport::SetRendering;
    (this->*fn1)(a0);
}


// 0x80273CF0, size 0x44, line 44
void Graphics::Viewport::AmendCameraMatrix(const Math::Matrix43 &a0) {
    void (Graphics::Viewport::*fn1)(const Math::Matrix43 &) = &Graphics::Viewport::SetCameraMatrix;
    (this->*fn1)(a0);
}

char zz_data_aec[4] = { 1 };
char zz_data_af0[44] = { 1 };

// 0x80273D40, size 0x44, line 77
void Graphics::Viewport::AmendPerspProjection(float a0, float a1) {
    void (Graphics::Viewport::*fn1)(float, float) = &Graphics::Viewport::SetPerspProjection;
    (this->*fn1)(a0, a1);
}


// 0x80273E34, size 0x44, line 82
void Graphics::Viewport::AmendFOVY(float a0) {
    void (Graphics::Viewport::*fn1)(float) = &Graphics::Viewport::SetFOVY;
    (this->*fn1)(a0);
}

char zz_data_b34[36] = { 1 };

// 0x80273F3C, size 0x44, line 98
void Graphics::Viewport::AmendLodEnabled(bool a0) {
    void (Graphics::Viewport::*fn1)(bool) = &Graphics::Viewport::SetLodEnabled;
    (this->*fn1)(a0);
}

char zz_data_b64[12] = { 1 };

// 0x80273F90, size 0x44, line 106
void Graphics::Viewport::AmendZPlanes(float a0, float a1) {
    void (Graphics::Viewport::*fn1)(float, float) = &Graphics::Viewport::SetZPlanes;
    (this->*fn1)(a0, a1);
}


// 0x80273FE0, size 0x44, line 111
void Graphics::Viewport::AmendFogStartEnd(float a0, float a1) {
    void (Graphics::Viewport::*fn1)(float, float) = &Graphics::Viewport::SetFogStartEnd;
    (this->*fn1)(a0, a1);
}


// 0x80274024, size 0x44, line 115
void Graphics::Viewport::AmendFogColor(float a0, float a1, float a2) {
    void (Graphics::Viewport::*fn1)(float, float, float) = &Graphics::Viewport::SetFogColor;
    (this->*fn1)(a0, a1, a2);
}


// 0x80274068, size 0x44, line 119
void Graphics::Viewport::AmendRelativeCorner(float a0, float a1, float a2, float a3) {
    void (Graphics::Viewport::*fn1)(float, float, float, float) = &Graphics::Viewport::SetRelativeCorner;
    (this->*fn1)(a0, a1, a2, a3);
}


// 0x802740C0, size 0x44, line 124
void Graphics::Viewport::AmendMoBlurSettings(const Graphics::Viewport::MoBlurSettings &a0) {
    void (Graphics::Viewport::*fn1)(const Graphics::Viewport::MoBlurSettings &) = &Graphics::Viewport::SetMoBlurSettings;
    (this->*fn1)(a0);
}

#ifdef NON_MATCHING
// 0x802745B0, size 0x57C, line 192. Compiles, but does not match the original code.
void Graphics::FrustumPlanes::Init(const Graphics::ViewMatrix &a0, const Math::Matrix43 &a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    Math::Vector tmppos;
    float t1 = a0.col3.data.y;
    float t2 = a0.mat.v[2].data.w;
    float t3 = t1 + a0.mat.v[0].data.y;
    float t4 = a0.col3.data.x;
    float t5 = a0.col3.data.w;
    float t6 = t4 + a0.mat.v[0].data.x;
    float t7 = a0.mat.v[0].data.z;
    float t8 = a0.col3.data.z;
    float t9 = a0.mat.v[1].data.y;
    float t10 = a0.mat.v[1].data.x;
    float t11 = t8 + t7;
    this->planes[0].data.x = t6;
    float t12 = a0.mat.v[1].data.z;
    float t13 = t11 * t11 + (t6 * t6 + t3 * t3);
    this->planes[0].data.z = t11;
    this->planes[0].data.w = -(t5 + a0.mat.v[0].data.w);
    this->planes[1].data.x = t4 - a0.mat.v[0].data.x;
    float t14 = a0.mat.v[2].data.z;
    this->planes[1].data.y = t1 - a0.mat.v[0].data.y;
    float t15 = a0.mat.v[2].data.y;
    this->planes[0].data.y = t3;
    float t16 = a0.mat.v[2].data.x;
    this->planes[1].data.z = t8 - t7;
    this->planes[1].data.w = -(t5 - a0.mat.v[0].data.w);
    this->planes[2].data.x = t4 - t10;
    this->planes[2].data.y = t1 - t9;
    this->planes[2].data.z = t8 - t12;
    this->planes[2].data.w = -(t5 - a0.mat.v[1].data.w);
    this->planes[3].data.x = t4 + t10;
    this->planes[3].data.y = t1 + t9;
    this->planes[3].data.z = t8 + t12;
    this->planes[3].data.w = -(t5 + a0.mat.v[1].data.w);
    this->planes[4].data.x = t4 + t16;
    this->planes[4].data.y = t1 + t15;
    this->planes[4].data.z = t8 + t14;
    this->planes[4].data.w = -(t5 + t2);
    this->planes[5].data.x = -t16;
    this->planes[5].data.y = -t15;
    this->planes[5].data.z = -t14;
    this->planes[5].data.w = t2;
    float t17 = xrsqrt(t13);
    float t18 = this->planes[1].data.z * this->planes[1].data.z + (this->planes[1].data.x * this->planes[1].data.x + this->planes[1].data.y * this->planes[1].data.y);
    this->planes[0].data.x = this->planes[0].data.x * t17;
    this->planes[0].data.y = this->planes[0].data.y * t17;
    this->planes[0].data.z = this->planes[0].data.z * t17;
    this->planes[0].data.w = this->planes[0].data.w * t17;
    float t19 = xrsqrt(t18);
    float t20 = this->planes[2].data.z * this->planes[2].data.z + (this->planes[2].data.x * this->planes[2].data.x + this->planes[2].data.y * this->planes[2].data.y);
    this->planes[1].data.x = this->planes[1].data.x * t19;
    this->planes[1].data.y = this->planes[1].data.y * t19;
    this->planes[1].data.z = this->planes[1].data.z * t19;
    this->planes[1].data.w = this->planes[1].data.w * t19;
    float t21 = xrsqrt(t20);
    float t22 = this->planes[3].data.z * this->planes[3].data.z + (this->planes[3].data.x * this->planes[3].data.x + this->planes[3].data.y * this->planes[3].data.y);
    this->planes[2].data.x = this->planes[2].data.x * t21;
    this->planes[2].data.y = this->planes[2].data.y * t21;
    this->planes[2].data.z = this->planes[2].data.z * t21;
    this->planes[2].data.w = this->planes[2].data.w * t21;
    float t23 = xrsqrt(t22);
    float t24 = this->planes[4].data.z * this->planes[4].data.z + (this->planes[4].data.x * this->planes[4].data.x + this->planes[4].data.y * this->planes[4].data.y);
    this->planes[3].data.x = this->planes[3].data.x * t23;
    this->planes[3].data.y = this->planes[3].data.y * t23;
    this->planes[3].data.z = this->planes[3].data.z * t23;
    this->planes[3].data.w = this->planes[3].data.w * t23;
    float t25 = xrsqrt(t24);
    float t26 = this->planes[5].data.z * this->planes[5].data.z + (this->planes[5].data.x * this->planes[5].data.x + this->planes[5].data.y * this->planes[5].data.y);
    this->planes[4].data.x = this->planes[4].data.x * t25;
    this->planes[4].data.y = this->planes[4].data.y * t25;
    this->planes[4].data.z = this->planes[4].data.z * t25;
    this->planes[4].data.w = this->planes[4].data.w * t25;
    float t27 = xrsqrt(t26);
    float t28 = a1.v[2].data.w;
    float t29 = a1.v[1].data.w;
    float t30 = a1.v[0].data.w;
    this->planes[5].data.x = this->planes[5].data.x * t27;
    this->planes[5].data.y = this->planes[5].data.y * t27;
    this->planes[5].data.z = this->planes[5].data.z * t27;
    this->planes[5].data.w = this->planes[5].data.w * t27;
    this->campos.data.x = t30;
    this->campos.data.y = t29;
    this->campos.data.z = t28;
    this->campos.data.w = this->planes[0].data.w;
    tmppos.data.x = t30;
    tmppos.data.y = t29;
    tmppos.data.z = t28;
}
#endif

// 0x80274138, size 0x118, line 262
// TODO: void Graphics::@unnamed@WAD01_cpp@::CornerISect(Math::Vector &, const Math::Vector4 &, const Math::Vector4 &, const Math::Vector4 &)
//   locals: float invdet

// 0x80274250, size 0x360, line 297
void Graphics::Viewport::Refresh(Graphics::RenderTarget *target) {
    this->rect.x = (int)(this->relativeCorner[0][0] * (float)target->GetWidth() + this->absoluteCorner[0][0]);
    this->rect.y = (int)(this->relativeCorner[0][1] * (float)target->GetHeight() + this->absoluteCorner[0][1]);
    this->rect.w = (int)(this->relativeCorner[1][0] * (float)target->GetWidth() + this->absoluteCorner[1][0]) - this->rect.x;
    int t1 = (int)(this->relativeCorner[1][1] * (float)target->GetHeight() + this->absoluteCorner[1][1]) - this->rect.y;
    this->rect.h = t1;
    if (this->projMode) {
        if (this->aspectMode == 1) {
            this->width = this->pixel_aspect * (this->height * ((float)this->rect.w / (float)t1));
        } else if (this->aspectMode == 2) {
            this->height = this->width * ((float)t1 / (float)this->rect.w) / this->pixel_aspect;
        }
        this->ComputeProjectionMatrix(this->viewMat[1]);
    }
    Math::Matrix43 flipCameraMat;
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
        this->perspScale = 1.0f / (float)this->rect.h;
        this->orthoScale = 0.0f;
        this->depthFirstPerspFudgeFactor = 250.0f * this->width / (2.0f * (float)this->rect.w);
        this->depthFirstOrthoFudgeFactor = 0.0f;
    } else {
        this->perspScale = 0.0f;
        this->orthoScale = this->height / (float)this->rect.h;
        this->depthFirstPerspFudgeFactor = 0.0f;
        this->depthFirstOrthoFudgeFactor = 2.0f * (250.0f / (float)this->rect.w);
    }
    this->frust.Init(this->viewMat[0], this->cameraMat);
}

// 0x80274B2C, size 0x98, line 367
void Graphics::Viewport::Start(Graphics::RenderTarget *a0) {
    if (this->viewportIndex == 1 && a0->type == 0x84231000 && Graphics::g_PostProcess.viewportCount) {
        if (!gperf_postprocess) {
            ((Graphics::ScreenRenderTarget *)a0)->ApplyWiiHDR();
        }
        Graphics::g_PostProcess.viewportCount = 0;
    }
    if (this->lights) {
        GXSetArray(24, this->lights, 64);
    }
}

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
    switch (this->projMode) {
    default:
        return;
    case (Graphics::Viewport::ProjectionMode)1: {
        float t1 = this->znear;
        float t2 = this->height;
        float t3 = t1 / (t1 - this->zfar);
        float t4 = this->width;
        a0.col3.data.z = -1.0f;
        ((xVec3 *)&a0.mat.v[0].data.y)->assign(0.0f);
        a0.mat.v[1].data.x = 0.0f;
        ((xVec3 *)&a0.mat.v[1].data.z)->assign(0.0f);
        a0.mat.v[2].data.y = 0.0f;
        a0.mat.v[2].data.z = t3;
        a0.mat.v[0].data.x = 2.0f / t4;
        a0.col3.data.x = 0.0f;
        a0.col3.data.y = 0.0f;
        a0.col3.data.w = 0.0f;
        a0.mat.v[1].data.y = 2.0f / t2;
        a0.mat.v[2].data.w = t1 * t3 + -t1;
        return;
    }
    case (Graphics::Viewport::ProjectionMode)2: {
        float t5 = this->znear;
        float t6 = this->height;
        float t7 = 1.0f / (t5 - this->zfar);
        float t8 = this->width;
        ((xVec3 *)&a0.mat.v[0].data.y)->assign(0.0f);
        a0.mat.v[1].data.x = 0.0f;
        ((xVec3 *)&a0.mat.v[1].data.z)->assign(0.0f);
        a0.mat.v[2].data.y = 0.0f;
        ((xVec3 *)&a0.col3)->assign(0.0f);
        a0.mat.v[0].data.x = 2.0f / t8;
        a0.mat.v[2].data.z = t7;
        a0.mat.v[1].data.y = 2.0f / t6;
        a0.mat.v[2].data.w = t5 * t7 + -1.0f;
        a0.col3.data.w = 1.0f;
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
