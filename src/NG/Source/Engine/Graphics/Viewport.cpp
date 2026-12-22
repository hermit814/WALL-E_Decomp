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

// 0x80274250, size 0x360, line 297
// TODO: void Graphics::Viewport::Refresh(Graphics::RenderTarget *)
//   locals: Math::Matrix43 flipCameraMat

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

// 0x80274C40, size 0x110, line 422
// TODO: void Graphics::Viewport::ComputeProjectionMatrix(Graphics::ViewMatrix &) const

#ifdef NON_MATCHING
// 0x80274D50, size 0xB4, line 441. Compiles, but does not match the original code.
void Graphics::Viewport::ConvertFovyAspectToWidthHeight(float &width, float &height, float fovy, float aspect) {
    float t1 = 0.5f * fovy;
    double t2 = sin(t1);
    float t3 = (float)t2;
    float t4 = 0.5f * fovy;
    float t7 = 2.0f * (t3 / (float)cos(t4));
    height = t7;
    width = t7 * aspect;
}
#endif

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
