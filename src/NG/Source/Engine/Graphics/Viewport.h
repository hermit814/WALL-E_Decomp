#ifdef UNIT_RTWAD04
// 0x802111F0, size 0x40, line 608
// TODO: Graphics::Viewport::~Viewport()

#endif

#ifdef UNIT_NGWAD01
#ifdef NON_MATCHING
// 0x80250244, size 0x4, line 60. Compiles, but does not match the original code.
Graphics::ViewMatrix::ViewMatrix() {
}
#endif

// 0x80273900, size 0x8, line 416
int Graphics::Viewport::GetKitLightIndex() const {
    return this->kitLightIndex;
}

// 0x8025E3CC, size 0x8, line 615
Math::Matrix43 *Graphics::Viewport::GetInverseCameraMat() const {
    return (Math::Matrix43 *)&this->invCameraMat;
}

// 0x8026D9C0, size 0x8, line 623
void Graphics::Viewport::SetVisibleMask(unsigned short a0) {
    this->visibleMask = a0;
}

// 0x80258428, size 0x8, line 628
unsigned short Graphics::Viewport::GetVisibleMask() const {
    return this->visibleMask;
}

// 0x80273CE8, size 0x8, line 635
void Graphics::Viewport::SetRendering(bool a0) {
    this->rendering = a0;
}

// 0x80258420, size 0x8, line 640
bool Graphics::Viewport::GetRendering() const {
    return this->rendering;
}

#ifdef NON_MATCHING
// 0x80259EC8, size 0x84, line 645. Compiles, but does not match the original code.
void Graphics::Viewport::SetCameraMatrix(const Math::Matrix43 &a0) {
    this->cameraMat = a0;
}
#endif

// 0x80259E90, size 0x8, line 671
void Graphics::Viewport::SetProjectionMode(Graphics::Viewport::ProjectionMode a0) {
    this->projMode = a0;
}

// 0x80259E98, size 0x14, line 681
void Graphics::Viewport::SetProjectionZ(float a0, float a1, float a2, float a3) {
    this->width = a0;
    this->height = a1;
    this->znear = a2;
    this->zfar = a3;
}

// 0x80273D34, size 0xC, line 690
void Graphics::Viewport::SetProjection(float a0, float a1) {
    this->width = a0;
    this->height = a1;
}

#ifdef NON_MATCHING
// 0x80259DB0, size 0xE0, line 708. Compiles, but does not match the original code.
void Graphics::Viewport::SetPerspProjectionZ(float fovy, float aspect, float znear, float zfar) {
    float t1 = 0.5f * fovy;
    double t2 = sin(t1);
    float t3 = (float)t2;
    float t4 = 0.5f * fovy;
    double t5 = cos(t4);
    float t6 = (float)t5;
    this->projMode = (Graphics::Viewport::ProjectionMode)1;
    float t7 = t3 / t6;
    this->znear = znear;
    this->zfar = zfar;
    float t10 = 2.0f * t7;
    this->height = t10;
    this->width = t10 * aspect;
}
#endif

#ifdef NON_MATCHING
// 0x80273D84, size 0xB0, line 725. Compiles, but does not match the original code.
void Graphics::Viewport::SetPerspProjection(float fovy, float aspect) {
    float t1 = 0.5f * fovy;
    double t2 = sin(t1);
    float t3 = (float)t2;
    float t4 = 0.5f * fovy;
    double t5 = cos(t4);
    float t8 = (float)t5;
    this->projMode = (Graphics::Viewport::ProjectionMode)1;
    float t9 = 2.0f * (t3 / t8);
    this->height = t9;
    this->width = t9 * aspect;
}
#endif

#ifdef NON_MATCHING
// 0x80273E78, size 0xB0, line 741. Compiles, but does not match the original code.
void Graphics::Viewport::SetFOVY(float fovy) {
    float t1 = 0.5f * fovy;
    float t2 = this->width;
    float t3 = this->height;
    float t5 = t2 / t3;
    double t6 = sin(t1);
    float t7 = (float)t6;
    float t8 = 0.5f * fovy;
    float t9 = 2.0f * (t7 / (float)cos(t8));
    this->height = t9;
    this->width = t9 * t5;
}
#endif

// 0x80259EAC, size 0x1C, line 748
void Graphics::Viewport::SetOrthoProjection(float a0, float a1, float a2, float a3) {
    this->projMode = (Graphics::Viewport::ProjectionMode)2;
    this->width = a0;
    this->height = a1;
    this->znear = a2;
    this->zfar = a3;
}

// 0x80273F28, size 0xC, line 764
void Graphics::Viewport::SetDepthRange(float a0, float a1) {
    this->zmin = a0;
    this->zmax = a1;
}

// 0x80273F34, size 0x8, line 777
void Graphics::Viewport::SetAspectMode(Graphics::Viewport::AspectMode a0) {
    this->aspectMode = a0;
}

// 0x80273F80, size 0x8, line 816
void Graphics::Viewport::SetLodEnabled(bool a0) {
    this->isLodEnabled = a0;
}

// 0x80273F88, size 0x8, line 827
void Graphics::Viewport::SetHackTransparentDepthWrite(bool a0) {
    this->hackTransparentDepthWrite = a0;
}

#ifdef NON_MATCHING
// 0x80274104, size 0x34, line 848. Compiles, but does not match the original code.
void Graphics::Viewport::SetMoBlurSettings(const Graphics::Viewport::MoBlurSettings &a0) {
    this->moBlurSettings.enabled = a0.enabled;
    this->moBlurSettings.blurAmt = a0.blurAmt;
    this->moBlurSettings.zoomAmt = a0.zoomAmt;
    this->moBlurSettings.blurCenter = a0.blurCenter;
    this->moBlurSettings.blurMaskScale = a0.blurMaskScale;
}
#endif

// 0x80273FD4, size 0xC, line 859
void Graphics::Viewport::SetZPlanes(float a0, float a1) {
    this->znear = a0;
    this->zfar = a1;
}

// 0x802599EC, size 0x50, line 872
// TODO: void Graphics::Viewport::SetFogStartEnd(float, float)

// 0x80259A3C, size 0x1C, line 896
void Graphics::Viewport::SetFogColor(float a0, float a1, float a2) {
    this->fogColor.data.x = a0;
    this->fogColor.data.y = a1;
    this->fogColor.data.z = a2;
    this->fogColor.data.w = 0.0f;
}

// 0x802740AC, size 0x14, line 902
void Graphics::Viewport::SetRelativeCorner(float a0, float a1, float a2, float a3) {
    this->relativeCorner[0][0] = a0;
    this->relativeCorner[0][1] = a1;
    this->relativeCorner[1][0] = a2;
    this->relativeCorner[1][1] = a3;
}

#ifdef NON_MATCHING
// 0x8026096C, size 0x268, line 941. Compiles, but does not match the original code.
void Graphics::Viewport::LightPointSoA::Overlap(unsigned int *a0, const Math::Vector4 *a1, unsigned short a2) const {
    Math::Vector4 radSum;
    Math::Vector4 diffZ;
    Math::Vector4 diffY;
    Math::Vector4 diffX;
    Math::Vector4 distResult;
    float t1 = a1->data.x;
    float t6 = this->posx.data.y;
    float t7 = t1 - t6;
    float t8 = this->posx.data.w;
    float t9 = t1 - this->posx.data.x;
    float t10 = this->posx.data.z;
    float t11 = t1 - t8;
    float t12 = a1->data.y;
    float t13 = t1 - t10;
    float t14 = this->posy.data.x;
    float t15 = this->posy.data.y;
    float t16 = t9 * t9;
    float t17 = t12 - t14;
    float t18 = this->posy.data.z;
    float t19 = t12 - t15;
    float t20 = this->posy.data.w;
    float t21 = t12 - t18;
    float t22 = a1->data.z;
    float t23 = t12 - t20;
    float t24 = this->posz.data.x;
    float t25 = t7 * t7;
    float t26 = this->posz.data.y;
    float t27 = t13 * t13;
    float t28 = this->posz.data.z;
    float t29 = t11 * t11;
    float t30 = this->posz.data.w;
    float t31 = t22 - t24;
    unsigned short t32 = this->lightMask[0];
    float t33 = t22 - t26;
    float t34 = a1->data.w;
    float t35 = t22 - t28;
    float t36 = this->rad.data.x;
    float t37 = t22 - t30;
    float t38 = this->rad.data.y;
    float t39 = t17 * t17 + t16;
    float t40 = this->rad.data.z;
    float t41 = this->rad.data.w;
    float t42 = t34 + t36;
    float t43 = t34 + t38;
    diffX.data.x = t9;
    float t44 = t19 * t19 + t25;
    int t45 = a2 & t32;
    float t46 = t34 + t40;
    diffX.data.y = t7;
    float t47 = t21 * t21 + t27;
    diffX.data.z = t13;
    float t48 = t23 * t23 + t29;
    float t49 = t34 + t41;
    diffX.data.w = t11;
    float t50 = t31 * t31 + t39;
    float t51 = t33 * t33 + t44;
    diffY.data.x = t17;
    float t52 = t35 * t35 + t47;
    float t53 = t50 - t42 * t42;
    diffY.data.y = t19;
    float t54 = t51 - t43 * t43;
    float t55 = t52 - t46 * t46;
    diffY.data.z = t21;
    float t56 = t37 * t37 + t48;
    diffY.data.w = t23;
    float t57 = t56 - t49 * t49;
    diffZ.data.x = t31;
    diffZ.data.y = t33;
    diffZ.data.z = t35;
    diffZ.data.w = t37;
    radSum.data.x = t42;
    radSum.data.y = t43;
    radSum.data.z = t46;
    radSum.data.w = t49;
    distResult.data.x = t53;
    distResult.data.y = t54;
    distResult.data.z = t55;
    distResult.data.w = t57;
    if (t45 && t53 <= 0.0f) {
        *a0 = 1;
    } else {
        *a0 = 0;
    }
    if (a2 & this->lightMask[1] && distResult.data.y <= 0.0f) {
        a0[1] = 1;
    } else {
        a0[1] = 0;
    }
    if (a2 & this->lightMask[2] && distResult.data.z <= 0.0f) {
        a0[2] = 1;
    } else {
        a0[2] = 0;
    }
    if (a2 & this->lightMask[3] && distResult.data.w <= 0.0f) {
        a0[3] = 1;
    } else {
        a0[3] = 0;
    }
}
#endif

// 0x80260BD4, size 0x58C, line 1006
// TODO: void Graphics::Viewport::LightSpotSoA::Overlap(unsigned int *, const Math::Vector4 *, unsigned short) const
//   locals: float sphX; float sphY; float sphZ; float sphR; Math::Vector4 distResult; Math::Vector4 dotResult; Math::Vecto
//           r4 coneResult; Math::Vector4 diffX; Math::Vector4 diffY; Math::Vector4 diffZ; Math::Vector4 radSum; Math::Vect
//           or4 spotDot; Math::Vector4 closeDistX; Math::Vector4 closeDistY; Math::Vector4 closeDistZ; Math::Vector4 close
//           DistSqr; Math::Vector4 radSin

// 0x8026D024, size 0x8C, line 1083
// TODO: Graphics::ViewMatrix::ViewMatrix(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float)

// 0x8026A3DC, size 0x234, line 1287
// TODO: void Math::Mul(Graphics::ViewMatrix &, const Math::Matrix43 &, const Graphics::ViewMatrix &)

// 0x8026B200, size 0x36C, line 1299
// TODO: void Math::Mul(Graphics::ViewMatrix &, const Graphics::ViewMatrix &, const Math::Matrix43 &)

// 0x8026CE38, size 0x1E0, line 1307
// TODO: void Math::Mul(Graphics::ViewMatrix &, const Graphics::ViewMatrix &, const Math::Matrix33 &)

// 0x8026D0B0, size 0x314, line 1313
// TODO: void Math::Mul(Graphics::ViewMatrix &, const Graphics::ViewMatrix &, const Graphics::ViewMatrix &)
//   locals: float x0; float y0; float z0; float w0; float x1; float y1; float z1; float w1; float x2; float y2; float z2; 
//           float w2; float x3; float y3; float z3; float w3

// 0x8026D4D4, size 0x104, line 1367
// TODO: void Math::MulProject(Math::Vector &, const Math::Vector &, const Graphics::ViewMatrix &)
//   locals: Math::Vector4 temp

// 0x8026D3C4, size 0x110, line 1393
// TODO: void Math::MulProjectStream(Math::Vector *, const Graphics::ViewMatrix &, int)
//   locals: int i

#endif
