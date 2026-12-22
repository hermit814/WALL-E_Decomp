#ifdef UNIT_RTWAD04
// 0x802111F0, size 0x40, line 608
// Graphics::Viewport::~Viewport(): defined inline in the class, see the end of WAD04.cpp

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
    float t1 = *(int *)((char *)&a0 + 0xc);
    float t2 = *(int *)((char *)&a0 + 0x8);
    float t3 = *(int *)((char *)&a0 + 0x4);
    float t4 = *(int *)((char *)&a0 + 0x10);
    float t5 = *(int *)((char *)&a0 + 0x14);
    float t6 = *(int *)((char *)&a0 + 0x18);
    float t7 = *(int *)((char *)&a0 + 0x1c);
    float t8 = *(int *)((char *)&a0 + 0x20);
    float t9 = *(int *)((char *)&a0 + 0x24);
    float t10 = *(int *)((char *)&a0 + 0x28);
    float t11 = *(int *)((char *)&a0 + 0x2c);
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

// 0x80259DB0, size 0xE0, line 708
void Graphics::Viewport::SetPerspProjectionZ(float fovy, float aspect, float znear, float zfar) {
    float t1 = (float)sin(0.5f * fovy);
    float t2 = (float)cos(0.5f * fovy);
    this->projMode = (Graphics::Viewport::ProjectionMode)1;
    float t3 = t1 / t2;
    this->znear = znear;
    this->zfar = zfar;
    float t6 = 2.0f * t3;
    this->height = t6;
    this->width = t6 * aspect;
}

#ifdef NON_MATCHING
// 0x80273D84, size 0xB0, line 725. Compiles, but does not match the original code.
void Graphics::Viewport::SetPerspProjection(float fovy, float aspect) {
    float t1 = 0.5f * fovy;
    float t2 = (float)sin(t1);
    float t3 = 0.5f * fovy;
    float t6 = (float)cos(t3);
    this->projMode = (Graphics::Viewport::ProjectionMode)1;
    float t7 = 2.0f * (t2 / t6);
    this->height = t7;
    this->width = t7 * aspect;
}
#endif

// 0x80273E78, size 0xB0, line 741
void Graphics::Viewport::SetFOVY(float fovy) {
    float t3;
    float t2;
    float t4;
    t2 = this->width / this->height;
    t3 = (float)sin(0.5f * fovy);
    t4 = 2.0f * (t3 / (float)cos(0.5f * fovy));
    this->height = t4;
    this->width = t4 * t2;
}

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

// 0x80274104, size 0x34, line 848
void Graphics::Viewport::SetMoBlurSettings(const Graphics::Viewport::MoBlurSettings &a0) {
    this->moBlurSettings.enabled = a0.enabled;
    this->moBlurSettings.blurAmt = a0.blurAmt;
    this->moBlurSettings.zoomAmt = a0.zoomAmt;
    this->moBlurSettings.blurCenter = a0.blurCenter;
    this->moBlurSettings.blurMaskScale = a0.blurMaskScale;
}

// 0x80273FD4, size 0xC, line 859
void Graphics::Viewport::SetZPlanes(float a0, float a1) {
    this->znear = a0;
    this->zfar = a1;
}

#ifdef NON_MATCHING
// 0x802599EC, size 0x50, line 872. Compiles, but does not match the original code.
void Graphics::Viewport::SetFogStartEnd(float a0, float a1) {
    this->fogStart = a0;
    this->fogEnd = a1;
    if ((float)a0 == a1) {
        this->fogLerpParam.data.y = 0.0f;
        this->fogLerpParam.data.x = 1.0f;
        return;
    } else {
        float t1 = -1.0f / (a1 - a0);
        this->fogLerpParam.data.y = t1;
        this->fogLerpParam.data.x = -a1 * t1;
        return;
    }
}
#endif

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
    float t2 = t1 - this->posx.data.y;
    float t3 = t1 - this->posx.data.x;
    float t4 = t1 - this->posx.data.w;
    float t5 = a1->data.y;
    float t6 = t1 - this->posx.data.z;
    float t7 = t5 - this->posy.data.x;
    float t8 = t5 - this->posy.data.y;
    float t9 = t5 - this->posy.data.z;
    float t10 = a1->data.z;
    float t11 = t5 - this->posy.data.w;
    float t12 = t2 * t2;
    float t13 = t6 * t6;
    float t14 = t4 * t4;
    float t15 = t10 - this->posz.data.x;
    unsigned short t16 = this->lightMask[0];
    float t17 = t10 - this->posz.data.y;
    float t18 = a1->data.w;
    float t19 = t10 - this->posz.data.z;
    float t24 = t10 - this->posz.data.w;
    float t25 = t7 * t7 + t3 * t3;
    float t26 = this->rad.data.z;
    float t27 = this->rad.data.w;
    float t28 = t18 + this->rad.data.x;
    float t29 = t18 + this->rad.data.y;
    diffX.data.x = t3;
    float t30 = t8 * t8 + t12;
    int t31 = a2 & t16;
    float t32 = t18 + t26;
    diffX.data.y = t2;
    float t33 = t9 * t9 + t13;
    diffX.data.z = t6;
    float t34 = t11 * t11 + t14;
    float t35 = t18 + t27;
    diffX.data.w = t4;
    float t36 = t15 * t15 + t25;
    float t37 = t17 * t17 + t30;
    diffY.data.x = t7;
    float t38 = t19 * t19 + t33;
    float t39 = t36 - t28 * t28;
    diffY.data.y = t8;
    float t40 = t37 - t29 * t29;
    float t41 = t38 - t32 * t32;
    diffY.data.z = t9;
    float t42 = t24 * t24 + t34;
    diffY.data.w = t11;
    float t43 = t42 - t35 * t35;
    diffZ.data.x = t15;
    diffZ.data.y = t17;
    diffZ.data.z = t19;
    diffZ.data.w = t24;
    radSum.data.x = t28;
    radSum.data.y = t29;
    radSum.data.z = t32;
    radSum.data.w = t35;
    distResult.data.x = t39;
    distResult.data.y = t40;
    distResult.data.z = t41;
    distResult.data.w = t43;
    if (!t31 || t39 > 0.0f) {
        *a0 = 0;
    } else {
        *a0 = 1;
    }
    if (!(a2 & this->lightMask[1]) || distResult.data.y > 0.0f) {
        a0[1] = 0;
    } else {
        a0[1] = 1;
    }
    if (!(a2 & this->lightMask[2]) || distResult.data.z > 0.0f) {
        a0[2] = 0;
    } else {
        a0[2] = 1;
    }
    if (!(a2 & this->lightMask[3]) || distResult.data.w > 0.0f) {
        a0[3] = 0;
    } else {
        a0[3] = 1;
    }
}
#endif

// 0x80260BD4, size 0x58C, line 1006
// TODO: void Graphics::Viewport::LightSpotSoA::Overlap(unsigned int *, const Math::Vector4 *, unsigned short) const
//   locals: float sphX; float sphY; float sphZ; float sphR; Math::Vector4 distResult; Math::Vector4 dotResult; Math::Vecto
//           r4 coneResult; Math::Vector4 diffX; Math::Vector4 diffY; Math::Vector4 diffZ; Math::Vector4 radSum; Math::Vect
//           or4 spotDot; Math::Vector4 closeDistX; Math::Vector4 closeDistY; Math::Vector4 closeDistZ; Math::Vector4 close
//           DistSqr; Math::Vector4 radSin

#ifdef NON_MATCHING
// 0x8026D024, size 0x8C, line 1083. Compiles, but does not match the original code.
Graphics::ViewMatrix::ViewMatrix(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11, float a12, float a13, float a14, float a15) {
    this->mat.v[0].data.x = a0;
    this->mat.v[0].data.y = a4;
    this->mat.v[0].data.z = a8;
    this->mat.v[0].data.w = a12;
    this->mat.v[1].data.x = a1;
    this->mat.v[1].data.y = a5;
    this->mat.v[1].data.z = a9;
    this->mat.v[1].data.w = a13;
    this->mat.v[2].data.x = a2;
    this->mat.v[2].data.y = a6;
    this->mat.v[2].data.z = a10;
    this->mat.v[2].data.w = a14;
    this->col3.data.x = a3;
    this->col3.data.y = a7;
    this->col3.data.z = a11;
    this->col3.data.w = a15;
}
#endif

// 0x8026A3DC, size 0x234, line 1287
// TODO: void Math::Mul(Graphics::ViewMatrix &, const Math::Matrix43 &, const Graphics::ViewMatrix &)

#ifdef NON_MATCHING
// 0x8026B200, size 0x36C, line 1299. Compiles, but does not match the original code.
void Math::Mul(Graphics::ViewMatrix &a0, const Graphics::ViewMatrix &a1, const Math::Matrix43 &a2) {
    float t1 = *(float *)((char *)&a1 + 0x4);
    float t2 = *(float *)((char *)&a1 + 0x14) * *(float *)((char *)&a2 + 0x24);
    float t3 = *(float *)((char *)&a2 + 0x20);
    float t4 = *(float *)((char *)&a1 + 0x8) * *(float *)&a2 + *(float *)((char *)&a1 + 0x18) * *(float *)((char *)&a2 + 0x4);
    float t5 = *(float *)((char *)&a2 + 0x8);
    float t6 = t1 * *(float *)&a2 + *(float *)((char *)&a1 + 0x14) * *(float *)((char *)&a2 + 0x4);
    float t7 = *(float *)((char *)&a1 + 0xc) * *(float *)&a2 + *(float *)((char *)&a1 + 0x1c) * *(float *)((char *)&a2 + 0x4);
    float t8 = *(float *)((char *)&a1 + 0x20);
    float t9 = t1 * *(float *)((char *)&a2 + 0x10) + *(float *)((char *)&a1 + 0x14) * *(float *)((char *)&a2 + 0x14);
    float t10 = *(float *)((char *)&a1 + 0x24);
    float t11 = t8 * t5 + (*(float *)&a1 * *(float *)&a2 + *(float *)((char *)&a1 + 0x10) * *(float *)((char *)&a2 + 0x4));
    float t12 = *(float *)((char *)&a1 + 0x28);
    float t13 = *(float *)((char *)&a1 + 0x2c);
    float t14 = *(float *)&a1 * *(float *)((char *)&a2 + 0x10) + *(float *)((char *)&a1 + 0x10) * *(float *)((char *)&a2 + 0x14);
    float t15 = *(float *)&a1 * t3 + *(float *)((char *)&a1 + 0x10) * *(float *)((char *)&a2 + 0x24);
    float t16 = *(float *)((char *)&a2 + 0x18);
    float t17 = *(float *)((char *)&a1 + 0x8) * *(float *)((char *)&a2 + 0x10) + *(float *)((char *)&a1 + 0x18) * *(float *)((char *)&a2 + 0x14);
    float t18 = *(float *)((char *)&a2 + 0x28);
    float t19 = *(float *)((char *)&a1 + 0x8) * t3 + *(float *)((char *)&a1 + 0x18) * *(float *)((char *)&a2 + 0x24);
    float t20 = *(float *)((char *)&a1 + 0xc) * *(float *)((char *)&a2 + 0x10) + *(float *)((char *)&a1 + 0x1c) * *(float *)((char *)&a2 + 0x14);
    float t21 = *(float *)((char *)&a1 + 0xc) * t3 + *(float *)((char *)&a1 + 0x1c) * *(float *)((char *)&a2 + 0x24);
    *(float *)&a0 = t11;
    float t22 = t1 * t3 + t2;
    float t23 = t10 * t5 + t6;
    float t24 = t12 * t5 + t4;
    float t25 = t13 * t5 + t7;
    *(float *)((char *)&a0 + 0x4) = t23;
    float t26 = t8 * t16 + t14;
    float t27 = t8 * t18 + t15;
    *(float *)((char *)&a0 + 0x8) = t24;
    float t28 = t10 * t16 + t9;
    float t29 = t10 * t18 + t22;
    *(float *)((char *)&a0 + 0xc) = t25;
    float t30 = t12 * t16 + t17;
    float t31 = t12 * t18 + t19;
    float t32 = t13 * t16 + t20;
    float t33 = t13 * t18 + t21;
    float t34 = *(float *)((char *)&a2 + 0xc);
    float t35 = *(float *)((char *)&a1 + 0x30);
    float t36 = *(float *)((char *)&a1 + 0x34);
    float t37 = *(float *)((char *)&a2 + 0x1c);
    float t38 = t35 * t34;
    float t39 = *(float *)((char *)&a1 + 0x38);
    float t40 = t36 * t34;
    float t41 = *(float *)((char *)&a2 + 0x2c);
    float t42 = t35 * t37;
    float t43 = t36 * t37;
    float t44 = *(float *)((char *)&a1 + 0x3c);
    float t45 = t39 * t34;
    float t46 = t39 * t37;
    *(float *)((char *)&a0 + 0x10) = t26;
    float t47 = t39 * t41;
    float t48 = t11 + t38;
    *(float *)((char *)&a0 + 0x14) = t28;
    float t49 = t24 + t45;
    float t50 = t26 + t42;
    float t51 = t36 * t41;
    float t52 = t44 * t41;
    float t53 = t25 + t44 * t34;
    float t54 = t28 + t43;
    float t55 = t23 + t40;
    float t56 = t30 + t46;
    float t57 = t32 + t44 * t37;
    float t58 = t27 + t35 * t41;
    *(float *)((char *)&a0 + 0x20) = t27;
    float t59 = t29 + t51;
    float t60 = t31 + t47;
    float t61 = t33 + t52;
    *(float *)((char *)&a0 + 0x18) = t30;
    *(float *)((char *)&a0 + 0x1c) = t32;
    *(float *)((char *)&a0 + 0x24) = t29;
    *(float *)((char *)&a0 + 0x28) = t31;
    *(float *)((char *)&a0 + 0x2c) = t33;
    *(int *)&a0 = t48;
    *(int *)((char *)&a0 + 0x4) = t55;
    *(int *)((char *)&a0 + 0x8) = t49;
    *(int *)((char *)&a0 + 0xc) = t53;
    *(int *)((char *)&a0 + 0x10) = t50;
    *(int *)((char *)&a0 + 0x14) = t54;
    *(int *)((char *)&a0 + 0x18) = t56;
    *(int *)((char *)&a0 + 0x1c) = t57;
    *(int *)((char *)&a0 + 0x20) = t58;
    *(int *)((char *)&a0 + 0x24) = t59;
    *(int *)((char *)&a0 + 0x28) = t60;
    *(int *)((char *)&a0 + 0x2c) = t61;
    a0.col3 = a1.col3;
}
#endif

#ifdef NON_MATCHING
// 0x8026CE38, size 0x1E0, line 1307. Compiles, but does not match the original code.
void Math::Mul(Graphics::ViewMatrix &a0, const Graphics::ViewMatrix &a1, const Math::Matrix33 &a2) {
    float t1 = a2.v[0].data.x;
    float t2 = a2.v[1].data.x;
    float t3 = a2.v[2].data.x;
    float t4 = a1.mat.v[0].data.z;
    float t5 = a1.mat.v[0].data.w;
    float t6 = a2.v[0].data.z;
    float t7 = a1.mat.v[2].data.x;
    float t8 = a2.v[1].data.z;
    float t9 = a1.mat.v[2].data.y;
    float t10 = a2.v[2].data.z;
    a0.mat.v[0].data.x = t7 * t6 + (a1.mat.v[0].data.x * t1 + a1.mat.v[1].data.x * a2.v[0].data.y);
    a0.mat.v[1].data.x = t7 * t8 + (a1.mat.v[0].data.x * t2 + a1.mat.v[1].data.x * a2.v[1].data.y);
    float t11 = a1.mat.v[2].data.z;
    float t12 = a1.mat.v[2].data.w;
    a0.mat.v[0].data.y = t9 * t6 + (a1.mat.v[0].data.y * t1 + a1.mat.v[1].data.y * a2.v[0].data.y);
    a0.mat.v[1].data.y = t9 * t8 + (a1.mat.v[0].data.y * t2 + a1.mat.v[1].data.y * a2.v[1].data.y);
    *(int *)((char *)&a0 + 0x30) = *(int *)((char *)&a1 + 0x30);
    a0.mat.v[2].data.x = t7 * t10 + (a1.mat.v[0].data.x * t3 + a1.mat.v[1].data.x * a2.v[2].data.y);
    a0.mat.v[0].data.z = t11 * t6 + (t4 * t1 + a1.mat.v[1].data.z * a2.v[0].data.y);
    a0.mat.v[1].data.z = t11 * t8 + (t4 * t2 + a1.mat.v[1].data.z * a2.v[1].data.y);
    a0.mat.v[0].data.w = t12 * t6 + (t5 * t1 + a1.mat.v[1].data.w * a2.v[0].data.y);
    a0.mat.v[1].data.w = t12 * t8 + (t5 * t2 + a1.mat.v[1].data.w * a2.v[1].data.y);
    a0.mat.v[2].data.y = t9 * t10 + (a1.mat.v[0].data.y * t3 + a1.mat.v[1].data.y * a2.v[2].data.y);
    a0.mat.v[2].data.z = t11 * t10 + (t4 * t3 + a1.mat.v[1].data.z * a2.v[2].data.y);
    a0.mat.v[2].data.w = t12 * t10 + (t5 * t3 + a1.mat.v[1].data.w * a2.v[2].data.y);
    *(int *)((char *)&a0 + 0x34) = *(int *)((char *)&a1 + 0x34);
    *(int *)((char *)&a0 + 0x38) = *(int *)((char *)&a1 + 0x38);
    *(int *)((char *)&a0 + 0x3c) = *(int *)((char *)&a1 + 0x3c);
}
#endif

// 0x8026D0B0, size 0x314, line 1313
// TODO: void Math::Mul(Graphics::ViewMatrix &, const Graphics::ViewMatrix &, const Graphics::ViewMatrix &)
//   locals: float x0; float y0; float z0; float w0; float x1; float y1; float z1; float w1; float x2; float y2; float z2; 
//           float w2; float x3; float y3; float z3; float w3

#ifdef NON_MATCHING
// 0x8026D4D4, size 0x104, line 1367. Compiles, but does not match the original code.
void Math::MulProject(Math::Vector &a0, const Math::Vector &a1, const Graphics::ViewMatrix &a2) {
    Math::Vector4 temp;
    float t1 = 1.0f * a2.col3.data.w + (a1.data.z * a2.col3.data.z + (a1.data.x * a2.col3.data.x + a1.data.y * a2.col3.data.y));
    float t2 = 1.0f / t1;
    temp.data.z = (1.0f * a2.mat.v[2].data.w + (a1.data.z * a2.mat.v[2].data.z + (a1.data.x * a2.mat.v[2].data.x + a1.data.y * a2.mat.v[2].data.y))) * t2;
    temp.data.x = (1.0f * a2.mat.v[0].data.w + (a1.data.z * a2.mat.v[0].data.z + (a1.data.x * a2.mat.v[0].data.x + a1.data.y * a2.mat.v[0].data.y))) * t2;
    temp.data.y = (1.0f * a2.mat.v[1].data.w + (a1.data.z * a2.mat.v[1].data.z + (a1.data.x * a2.mat.v[1].data.x + a1.data.y * a2.mat.v[1].data.y))) * t2;
    temp.data.w = t1 * t2;
    *(int *)&a0 = *((int *)&temp);
    *(int *)((char *)&a0 + 0x4) = *(int *)((char *)&temp + 0x4);
    *(int *)((char *)&a0 + 0x8) = *(int *)((char *)&temp + 0x8);
    *(int *)((char *)&a0 + 0xc) = *(int *)((char *)&temp + 0xc);
}
#endif

#ifdef NON_MATCHING
// 0x8026D3C4, size 0x110, line 1393. Compiles, but does not match the original code.
void Math::MulProjectStream(Math::Vector *a0, const Graphics::ViewMatrix &a1, int a2) {
    if (a2 > 0 && a2 > 0) {
        Math::Vector *v1 = a0;
        for (int i1 = 0; i1 < a2; i1++) {
            float t2 = 1.0f * *(float *)((char *)&a1 + 0x3c) + (*(float *)((char *)v1 + 0x8) * *(float *)((char *)&a1 + 0x38) + (*(float *)v1 * *(float *)((char *)&a1 + 0x30) + *(float *)((char *)v1 + 0x4) * *(float *)((char *)&a1 + 0x34)));
            float t3 = 1.0f / t2;
            float t4 = (1.0f * *(float *)((char *)&a1 + 0x1c) + (*(float *)((char *)v1 + 0x8) * *(float *)((char *)&a1 + 0x18) + (*(float *)v1 * *(float *)((char *)&a1 + 0x10) + *(float *)((char *)v1 + 0x4) * *(float *)((char *)&a1 + 0x14)))) * t3;
            float t5 = t2 * t3;
            float t6 = (1.0f * *(float *)((char *)&a1 + 0x2c) + (*(float *)((char *)v1 + 0x8) * *(float *)((char *)&a1 + 0x28) + (*(float *)v1 * *(float *)((char *)&a1 + 0x20) + *(float *)((char *)v1 + 0x4) * *(float *)((char *)&a1 + 0x24)))) * t3;
            *(int *)v1 = (1.0f * *(float *)((char *)&a1 + 0xc) + (*(float *)((char *)v1 + 0x8) * *(float *)((char *)&a1 + 0x8) + (*(float *)v1 * *(float *)&a1 + *(float *)((char *)v1 + 0x4) * *(float *)((char *)&a1 + 0x4)))) * t3;
            *(int *)((char *)v1 + 0x4) = t4;
            *(int *)((char *)v1 + 0x8) = t6;
            *(int *)((char *)v1 + 0xc) = t5;
            v1 = (Math::Vector *)((char *)v1 + 0x10);
        }
    }
}
#endif

#endif
