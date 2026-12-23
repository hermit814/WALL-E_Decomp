#ifdef UNIT_RTWAD04
// 0x802111F0, size 0x40, line 608
// Graphics::Viewport::~Viewport(): defined inline in walle/types.h, emitted at the end of WAD04.cpp

#endif

#ifdef UNIT_NGWAD01
// 0x80250244, size 0x4, line 60
// Graphics::ViewMatrix::ViewMatrix(): defined inline in walle/types.h, emitted at the end of WAD01.cpp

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

// 0x80259EC8, size 0x84, line 645
void Graphics::Viewport::SetCameraMatrix(const Math::Matrix43 &a0) {
    this->cameraMat = a0;
}

// 0x80259E90, size 0x8, line 671
void Graphics::Viewport::SetProjectionMode(Graphics::Viewport::ProjectionMode a0) {
    this->projMode = a0;
}

// 0x80259E98, size 0x14, line 681
// Graphics::Viewport::SetProjectionZ(float, float, float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80273D34, size 0xC, line 690
// Graphics::Viewport::SetProjection(float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80259DB0, size 0xE0, line 708
// Graphics::Viewport::SetPerspProjectionZ(float, float, float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x80273D84, size 0xB0, line 725. Compiles, but does not match the original code.
void Graphics::Viewport::SetPerspProjection(float fovy, float aspect) {
    float width;
    width = 2.0f * (xsin(0.5f * fovy) / xcos(0.5f * fovy));
    this->projMode = (Graphics::Viewport::ProjectionMode)1;
    this->height = width;
    width *= aspect;
    this->width = width;
}
#endif

// 0x80273E78, size 0xB0, line 741
// Graphics::Viewport::SetFOVY(float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80259EAC, size 0x1C, line 748
// Graphics::Viewport::SetOrthoProjection(float, float, float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80273F28, size 0xC, line 764
// Graphics::Viewport::SetDepthRange(float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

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
// Graphics::Viewport::SetMoBlurSettings(const Graphics::Viewport::MoBlurSettings &): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80273FD4, size 0xC, line 859
// Graphics::Viewport::SetZPlanes(float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x802599EC, size 0x50, line 872
// Graphics::Viewport::SetFogStartEnd(float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80259A3C, size 0x1C, line 896
// Graphics::Viewport::SetFogColor(float, float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x802740AC, size 0x14, line 902
// Graphics::Viewport::SetRelativeCorner(float, float, float, float): defined inline in walle/types.h, emitted at the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x8026096C, size 0x268, line 941. Compiles, but does not match the original code.
void Graphics::Viewport::LightPointSoA::Overlap(unsigned int *a0, const Math::Vector4 *a1, unsigned short a2) const {
    float sphR;
    Math::Vector4 distResult;
    Math::Vector4 radSum;
    Math::Vector4 diffZ;
    Math::Vector4 diffY;
    Math::Vector4 diffX;
    diffX.data.x = a1->data.x - this->posx.data.x;
    diffX.data.y = a1->data.x - this->posx.data.y;
    diffX.data.z = a1->data.x - this->posx.data.z;
    diffX.data.w = a1->data.x - this->posx.data.w;
    diffY.data.x = a1->data.y - this->posy.data.x;
    diffY.data.y = a1->data.y - this->posy.data.y;
    diffY.data.z = a1->data.y - this->posy.data.z;
    diffY.data.w = a1->data.y - this->posy.data.w;
    sphR = a1->data.z - this->posz.data.w;
    diffZ.data.x = a1->data.z - this->posz.data.x;
    diffZ.data.y = a1->data.z - this->posz.data.y;
    diffZ.data.z = a1->data.z - this->posz.data.z;
    diffZ.data.w = sphR;
    radSum.data.x = a1->data.w + this->rad.data.x;
    radSum.data.y = a1->data.w + this->rad.data.y;
    radSum.data.z = a1->data.w + this->rad.data.z;
    radSum.data.w = a1->data.w + this->rad.data.w;
    distResult.data.x = (a1->data.z - this->posz.data.x) * (a1->data.z - this->posz.data.x) + ((a1->data.y - this->posy.data.x) * (a1->data.y - this->posy.data.x) + (a1->data.x - this->posx.data.x) * (a1->data.x - this->posx.data.x)) - (a1->data.w + this->rad.data.x) * (a1->data.w + this->rad.data.x);
    distResult.data.y = (a1->data.z - this->posz.data.y) * (a1->data.z - this->posz.data.y) + ((a1->data.y - this->posy.data.y) * (a1->data.y - this->posy.data.y) + (a1->data.x - this->posx.data.y) * (a1->data.x - this->posx.data.y)) - (a1->data.w + this->rad.data.y) * (a1->data.w + this->rad.data.y);
    distResult.data.z = (a1->data.z - this->posz.data.z) * (a1->data.z - this->posz.data.z) + ((a1->data.y - this->posy.data.z) * (a1->data.y - this->posy.data.z) + (a1->data.x - this->posx.data.z) * (a1->data.x - this->posx.data.z)) - (a1->data.w + this->rad.data.z) * (a1->data.w + this->rad.data.z);
    distResult.data.w = sphR * sphR + ((a1->data.y - this->posy.data.w) * (a1->data.y - this->posy.data.w) + (a1->data.x - this->posx.data.w) * (a1->data.x - this->posx.data.w)) - (a1->data.w + this->rad.data.w) * (a1->data.w + this->rad.data.w);
    if (!(a2 & this->lightMask[0]) || (a1->data.z - this->posz.data.x) * (a1->data.z - this->posz.data.x) + ((a1->data.y - this->posy.data.x) * (a1->data.y - this->posy.data.x) + (a1->data.x - this->posx.data.x) * (a1->data.x - this->posx.data.x)) - (a1->data.w + this->rad.data.x) * (a1->data.w + this->rad.data.x) > 0.0f) {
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
        return;
    }
    a0[3] = 1;
}
#endif

#ifdef NON_MATCHING
// 0x80260BD4, size 0x58C, line 1006. Compiles, but does not match the original code.
void Graphics::Viewport::LightSpotSoA::Overlap(unsigned int *a0, const Math::Vector4 *a1, unsigned short a2) const {
    Math::Vector4 radSin;
    Math::Vector4 closeDistSqr;
    Math::Vector4 closeDistZ;
    Math::Vector4 closeDistY;
    Math::Vector4 closeDistX;
    Math::Vector4 spotDot;
    Math::Vector4 radSum;
    Math::Vector4 diffZ;
    Math::Vector4 diffY;
    Math::Vector4 diffX;
    Math::Vector4 coneResult;
    Math::Vector4 dotResult;
    Math::Vector4 distResult;
    float t1 = a1->data.x - this->posx.data.x;
    float t2 = a1->data.x - this->posx.data.z;
    float t3 = a1->data.x - this->posx.data.w;
    float t4 = a1->data.y - this->posy.data.x;
    float t5 = a1->data.x - this->posx.data.y;
    float t6 = a1->data.y - this->posy.data.w;
    float t7 = a1->data.y - this->posy.data.y;
    float t8 = a1->data.y - this->posy.data.z;
    float t9 = a1->data.z - this->posz.data.y;
    float t10 = t5 * t5;
    float t11 = a1->data.z - this->posz.data.x;
    float t12 = a1->data.z - this->posz.data.z;
    float t13 = a1->data.w;
    float t14 = a1->data.z - this->posz.data.w;
    float t15 = t2 * t2;
    float t16 = this->rad.data.y;
    float t17 = t13 + this->rad.data.x;
    float t18 = this->rad.data.z;
    float t23 = t3 * t3;
    float t24 = this->rad.data.w;
    float t25 = t4 * t4 + t1 * t1;
    diffX.data.x = t1;
    float t26 = t13 + t16;
    diffX.data.y = t5;
    float t27 = t13 + t18;
    float t28 = t13 + t24;
    diffX.data.z = t2;
    float t29 = t7 * t7 + t10;
    float t30 = t8 * t8 + t15;
    diffX.data.w = t3;
    float t31 = t6 * t6 + t23;
    float t32 = t11 * t11 + t25;
    diffY.data.x = t4;
    diffY.data.y = t7;
    diffY.data.z = t8;
    diffY.data.w = t6;
    diffZ.data.x = t11;
    diffZ.data.y = t9;
    diffZ.data.z = t12;
    diffZ.data.w = t14;
    radSum.data.x = t17;
    radSum.data.y = t26;
    radSum.data.z = t27;
    radSum.data.w = t28;
    distResult.data.y = t29;
    distResult.data.z = t30;
    distResult.data.w = t31;
    distResult.data.x = t32;
    float t33 = this->dirx.data.y;
    float t34 = t9 * t9 + t29;
    float t35 = this->dirx.data.w;
    float t36 = t32 - t17 * t17;
    float t37 = this->dirx.data.z;
    float t38 = t3 * t35;
    float t39 = t12 * t12 + t30;
    float t40 = this->diry.data.y;
    float t41 = this->diry.data.z;
    float t42 = this->dirz.data.y;
    float t43 = this->dirz.data.z;
    float t44 = this->dirz.data.w;
    float t45 = this->dirz.data.x;
    float t46 = t11 * t45 + (t4 * this->diry.data.x + t1 * this->dirx.data.x);
    float t47 = t1 - t46 * this->dirx.data.x;
    float t48 = this->diry.data.w;
    float t49 = t9 * t42 + (t7 * t40 + t5 * t33);
    float t50 = t4 - t46 * this->diry.data.x;
    float t51 = t12 * t43 + (t8 * t41 + t2 * t37);
    spotDot.data.x = t46;
    float t52 = t5 - t49 * t33;
    float t53 = t14 * t14 + t31;
    spotDot.data.y = t49;
    float t54 = t2 - t51 * t37;
    float t55 = t8 - t51 * t41;
    float t56 = t7 - t49 * t40;
    float t57 = t6 * t48 + t38;
    float t58 = t11 - t46 * t45;
    float t59 = t47 * t47;
    spotDot.data.z = t51;
    float t60 = t14 * t44 + t57;
    float t61 = t54 * t54;
    distResult.data.x = t36;
    float t62 = t3 - t60 * t35;
    float t63 = t34 - t26 * t26;
    float t64 = t6 - t60 * t48;
    spotDot.data.w = t60;
    float t65 = t39 - t27 * t27;
    float t66 = t53 - t28 * t28;
    float t67 = t52 * t52;
    float t68 = t46 + t13;
    distResult.data.y = t63;
    float t69 = t9 - t49 * t42;
    float t70 = t49 + t13;
    float t71 = t50 * t50 + t59;
    float t72 = t12 - t51 * t43;
    float t73 = t51 + t13;
    float t74 = t60 + t13;
    distResult.data.w = t66;
    float t75 = t14 - t60 * t44;
    float t76 = t56 * t56 + t67;
    distResult.data.z = t65;
    float t77 = t62 * t62;
    float t78 = t55 * t55 + t61;
    dotResult.data.x = t68;
    float t79 = t58 * t58 + t71;
    float t80 = t64 * t64 + t77;
    dotResult.data.y = t70;
    dotResult.data.z = t73;
    dotResult.data.w = t74;
    closeDistX.data.x = t47;
    closeDistX.data.y = t52;
    closeDistX.data.z = t54;
    closeDistX.data.w = t62;
    closeDistY.data.x = t50;
    closeDistY.data.y = t56;
    closeDistY.data.z = t55;
    closeDistY.data.w = t64;
    closeDistZ.data.x = t58;
    closeDistZ.data.y = t69;
    closeDistZ.data.z = t72;
    closeDistZ.data.w = t75;
    closeDistSqr.data.y = t76;
    closeDistSqr.data.z = t78;
    closeDistSqr.data.w = t80;
    closeDistSqr.data.x = t79;
    float t81 = t79 * this->spotCosSqr.data.x;
    float t82 = (t69 * t69 + t76) * this->spotCosSqr.data.y;
    float t83 = this->spotSin.data.x * t46 + t13;
    float t84 = this->spotSin.data.y * t49 + t13;
    float t85 = (t72 * t72 + t78) * this->spotCosSqr.data.z;
    float t86 = (t75 * t75 + t80) * this->spotCosSqr.data.w;
    float t87 = this->spotSin.data.z * t51 + t13;
    int t88 = a2 & this->lightMask[0];
    float t89 = this->spotSin.data.w * t60 + t13;
    closeDistSqr.data.x = t81;
    float t90 = t81 - t83 * t83;
    float t91 = t82 - t84 * t84;
    float t92 = t85 - t87 * t87;
    closeDistSqr.data.y = t82;
    float t93 = t86 - t89 * t89;
    closeDistSqr.data.z = t85;
    closeDistSqr.data.w = t86;
    radSin.data.x = t83;
    radSin.data.y = t84;
    radSin.data.z = t87;
    radSin.data.w = t89;
    coneResult.data.x = t90;
    coneResult.data.y = t91;
    coneResult.data.z = t92;
    coneResult.data.w = t93;
    if (t88 && t36 <= 0.0f && t68 >= 0.0f && t90 <= 0.0f) {
        *a0 = 1;
    } else {
        *a0 = 0;
    }
    if (a2 & this->lightMask[1] && distResult.data.y <= 0.0f && dotResult.data.y >= 0.0f && coneResult.data.y <= 0.0f) {
        a0[1] = 1;
    } else {
        a0[1] = 0;
    }
    if (a2 & this->lightMask[2] && distResult.data.z <= 0.0f && dotResult.data.z >= 0.0f && coneResult.data.z <= 0.0f) {
        a0[2] = 1;
    } else {
        a0[2] = 0;
    }
    if (a2 & this->lightMask[3] && distResult.data.w <= 0.0f && dotResult.data.w >= 0.0f && coneResult.data.w <= 0.0f) {
        a0[3] = 1;
    } else {
        a0[3] = 0;
    }
}
#endif

// 0x8026D024, size 0x8C, line 1083
Graphics::ViewMatrix::ViewMatrix(float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11, float a12, float a13, float a14, float a15) {
    ((xVec3 *)this)->assign(a0, a4, a8);
    ((xVec3 *)&this->mat.v[0].data.w)->assign(a12, a1, a5);
    ((xVec3 *)&this->mat.v[1].data.z)->assign(a9, a13, a2);
    ((xVec3 *)&this->mat.v[2].data.y)->assign(a6, a10, a14);
    this->col3.Assign(a3, a7, a11, a15);
}

#ifdef NON_MATCHING
// 0x8026A3DC, size 0x234, line 1287. Compiles, but does not match the original code.
void Math::Mul(Graphics::ViewMatrix &a0, const Math::Matrix43 &a1, const Graphics::ViewMatrix &b) {
    float t1 = a1.v[0].data.y * b.col3.data.x + a1.v[1].data.y * b.col3.data.y + a1.v[2].data.y * b.col3.data.z + Math::vec4OneW.data.y * b.col3.data.w;
    float t2 = a1.v[0].data.z * b.col3.data.x + a1.v[1].data.z * b.col3.data.y + a1.v[2].data.z * b.col3.data.z + Math::vec4OneW.data.z * b.col3.data.w;
    float t3 = a1.v[0].data.w * b.col3.data.x + a1.v[1].data.w * b.col3.data.y + a1.v[2].data.w * b.col3.data.z + Math::vec4OneW.data.w * b.col3.data.w;
    *(float *)((char *)&a0 + 0x30) = a1.v[0].data.x * b.col3.data.x + a1.v[1].data.x * b.col3.data.y + a1.v[2].data.x * b.col3.data.z + Math::vec4OneW.data.x * b.col3.data.w;
    *(float *)((char *)&a0 + 0x34) = t1;
    *(float *)((char *)&a0 + 0x38) = t2;
    *(float *)((char *)&a0 + 0x3c) = t3;
    PSMTXConcat((void *)&b, (void *)&a1, &a0);
}
#endif

#ifdef NON_MATCHING
// 0x8026B200, size 0x36C, line 1299. Compiles, but does not match the original code.
void Math::Mul(Graphics::ViewMatrix &a0, const Graphics::ViewMatrix &a1, const Math::Matrix43 &a2) {
    xMat3x3RMulVec((xVec3 *)&a0, (const xMat3x3 *)&a1, (const xVec3 *)&a2);
    ((xVec3 *)&a0.mat.v[0].data.w)->assign(a1.mat.v[2].data.w * a2.v[0].data.z + (a1.mat.v[0].data.w * a2.v[0].data.x + a1.mat.v[1].data.w * a2.v[0].data.y), a1.mat.v[2].data.x * a2.v[1].data.z + (a1.mat.v[0].data.x * a2.v[1].data.x + a1.mat.v[1].data.x * a2.v[1].data.y), a1.mat.v[2].data.y * a2.v[1].data.z + (a1.mat.v[0].data.y * a2.v[1].data.x + a1.mat.v[1].data.y * a2.v[1].data.y));
    a0.mat.v[2].data.x = a1.mat.v[2].data.x * a2.v[2].data.z + (a1.mat.v[0].data.x * a2.v[2].data.x + a1.mat.v[1].data.x * a2.v[2].data.y);
    a0.mat.v[1].data.z = a1.mat.v[2].data.z * a2.v[1].data.z + (a1.mat.v[0].data.z * a2.v[1].data.x + a1.mat.v[1].data.z * a2.v[1].data.y);
    a0.mat.v[1].data.w = a1.mat.v[2].data.w * a2.v[1].data.z + (a1.mat.v[0].data.w * a2.v[1].data.x + a1.mat.v[1].data.w * a2.v[1].data.y);
    xMat3x3RMulVec((xVec3 *)&a0.mat.v[2].data.y, (const xMat3x3 *)&a1.mat.v[0].data.y, (const xVec3 *)&a2.v[2]);
    a0.mat.v[0].Assign(a0.mat.v[0].data.x + a1.col3.data.x * a2.v[0].data.w, a0.mat.v[0].data.y + a1.col3.data.y * a2.v[0].data.w, a0.mat.v[0].data.z + a1.col3.data.z * a2.v[0].data.w, a0.mat.v[0].data.w + a1.col3.data.w * a2.v[0].data.w);
    a0.mat.v[1].Assign(a0.mat.v[1].data.x + a1.col3.data.x * a2.v[1].data.w, a0.mat.v[1].data.y + a1.col3.data.y * a2.v[1].data.w, a1.mat.v[2].data.z * a2.v[1].data.z + (a1.mat.v[0].data.z * a2.v[1].data.x + a1.mat.v[1].data.z * a2.v[1].data.y) + a1.col3.data.z * a2.v[1].data.w, a1.mat.v[2].data.w * a2.v[1].data.z + (a1.mat.v[0].data.w * a2.v[1].data.x + a1.mat.v[1].data.w * a2.v[1].data.y) + a1.col3.data.w * a2.v[1].data.w);
    a0.mat.v[2].Assign(a1.mat.v[2].data.x * a2.v[2].data.z + (a1.mat.v[0].data.x * a2.v[2].data.x + a1.mat.v[1].data.x * a2.v[2].data.y) + a1.col3.data.x * a2.v[2].data.w, a1.mat.v[2].data.y * a2.v[2].data.z + (a1.mat.v[0].data.y * a2.v[2].data.x + a1.mat.v[1].data.y * a2.v[2].data.y) + a1.col3.data.y * a2.v[2].data.w, a1.mat.v[2].data.z * a2.v[2].data.z + (a1.mat.v[0].data.z * a2.v[2].data.x + a1.mat.v[1].data.z * a2.v[2].data.y) + a1.col3.data.z * a2.v[2].data.w, a1.mat.v[2].data.w * a2.v[2].data.z + (a1.mat.v[0].data.w * a2.v[2].data.x + a1.mat.v[1].data.w * a2.v[2].data.y) + a1.col3.data.w * a2.v[2].data.w);
    a0.col3.Assign(*(int *)((char *)&a1 + 0x30), *(int *)((char *)&a1 + 0x34), *(int *)((char *)&a1 + 0x38), *(int *)((char *)&a1 + 0x3c));
}
#endif

#ifdef NON_MATCHING
// 0x8026CE38, size 0x1E0, line 1307. Compiles, but does not match the original code.
void Math::Mul(Graphics::ViewMatrix &a0, const Graphics::ViewMatrix &a1, const Math::Matrix33 &a2) {
    a0.mat.v[0].data.x = a1.mat.v[2].data.x * a2.v[0].data.z + (a1.mat.v[0].data.x * a2.v[0].data.x + a1.mat.v[1].data.x * a2.v[0].data.y);
    a0.mat.v[1].data.x = a1.mat.v[2].data.x * a2.v[1].data.z + (a1.mat.v[0].data.x * a2.v[1].data.x + a1.mat.v[1].data.x * a2.v[1].data.y);
    a0.mat.v[0].data.y = a1.mat.v[2].data.y * a2.v[0].data.z + (a1.mat.v[0].data.y * a2.v[0].data.x + a1.mat.v[1].data.y * a2.v[0].data.y);
    a0.mat.v[1].data.y = a1.mat.v[2].data.y * a2.v[1].data.z + (a1.mat.v[0].data.y * a2.v[1].data.x + a1.mat.v[1].data.y * a2.v[1].data.y);
    a0.mat.v[2].data.x = a1.mat.v[2].data.x * a2.v[2].data.z + (a1.mat.v[0].data.x * a2.v[2].data.x + a1.mat.v[1].data.x * a2.v[2].data.y);
    a0.mat.v[0].data.z = a1.mat.v[2].data.z * a2.v[0].data.z + (a1.mat.v[0].data.z * a2.v[0].data.x + a1.mat.v[1].data.z * a2.v[0].data.y);
    a0.mat.v[1].data.z = a1.mat.v[2].data.z * a2.v[1].data.z + (a1.mat.v[0].data.z * a2.v[1].data.x + a1.mat.v[1].data.z * a2.v[1].data.y);
    a0.mat.v[0].data.w = a1.mat.v[2].data.w * a2.v[0].data.z + (a1.mat.v[0].data.w * a2.v[0].data.x + a1.mat.v[1].data.w * a2.v[0].data.y);
    a0.mat.v[1].data.w = a1.mat.v[2].data.w * a2.v[1].data.z + (a1.mat.v[0].data.w * a2.v[1].data.x + a1.mat.v[1].data.w * a2.v[1].data.y);
    a0.mat.v[2].data.y = a1.mat.v[2].data.y * a2.v[2].data.z + (a1.mat.v[0].data.y * a2.v[2].data.x + a1.mat.v[1].data.y * a2.v[2].data.y);
    a0.mat.v[2].data.z = a1.mat.v[2].data.z * a2.v[2].data.z + (a1.mat.v[0].data.z * a2.v[2].data.x + a1.mat.v[1].data.z * a2.v[2].data.y);
    a0.mat.v[2].data.w = a1.mat.v[2].data.w * a2.v[2].data.z + (a1.mat.v[0].data.w * a2.v[2].data.x + a1.mat.v[1].data.w * a2.v[2].data.y);
    a0.col3 = a1.col3;
}
#endif

#ifdef NON_MATCHING
// 0x8026D0B0, size 0x314, line 1313. Compiles, but does not match the original code.
void Math::Mul(Graphics::ViewMatrix &a0, const Graphics::ViewMatrix &a1, const Graphics::ViewMatrix &a2) {
    float x0 = a2.mat.v[0].data.y;
    float x1 = a1.mat.v[1].data.y;
    float v1 = a1.mat.v[2].data.y * a2.mat.v[0].data.z + (a1.mat.v[0].data.y * a2.mat.v[0].data.x + x1 * x0);
    float v2 = a1.mat.v[2].data.z * a2.mat.v[0].data.z + (a1.mat.v[0].data.z * a2.mat.v[0].data.x + a1.mat.v[1].data.z * x0);
    x0 = a1.col3.data.x * a2.mat.v[0].data.w + (a1.mat.v[2].data.x * a2.mat.v[0].data.z + (a1.mat.v[0].data.x * a2.mat.v[0].data.x + a1.mat.v[1].data.x * x0));
    float y0 = a1.col3.data.x * a2.mat.v[1].data.w + (a1.mat.v[2].data.x * a2.mat.v[1].data.z + (a1.mat.v[0].data.x * a2.mat.v[1].data.x + a1.mat.v[1].data.x * a2.mat.v[1].data.y));
    float z0 = a1.col3.data.x * a2.mat.v[2].data.w + (a1.mat.v[2].data.x * a2.mat.v[2].data.z + (a1.mat.v[0].data.x * a2.mat.v[2].data.x + a1.mat.v[1].data.x * a2.mat.v[2].data.y));
    float w0 = a1.col3.data.x * a2.col3.data.w + (a1.mat.v[2].data.x * a2.col3.data.z + (a1.mat.v[0].data.x * a2.col3.data.x + a1.mat.v[1].data.x * a2.col3.data.y));
    float v3 = a1.mat.v[2].data.y * a2.mat.v[1].data.z + (a1.mat.v[0].data.y * a2.mat.v[1].data.x + x1 * a2.mat.v[1].data.y);
    float v4 = a1.mat.v[2].data.y * a2.mat.v[2].data.z + (a1.mat.v[0].data.y * a2.mat.v[2].data.x + x1 * a2.mat.v[2].data.y);
    float v5 = a1.mat.v[2].data.y * a2.col3.data.z + (a1.mat.v[0].data.y * a2.col3.data.x + x1 * a2.col3.data.y);
    x1 = a1.col3.data.y * a2.mat.v[0].data.w + v1;
    float y1 = a1.col3.data.y * a2.mat.v[1].data.w + v3;
    float z1 = a1.col3.data.y * a2.mat.v[2].data.w + v4;
    float w1 = a1.col3.data.y * a2.col3.data.w + v5;
    float x2 = a1.col3.data.z * a2.mat.v[0].data.w + v2;
    float y2 = a1.col3.data.z * a2.mat.v[1].data.w + (a1.mat.v[2].data.z * a2.mat.v[1].data.z + (a1.mat.v[0].data.z * a2.mat.v[1].data.x + a1.mat.v[1].data.z * a2.mat.v[1].data.y));
    float z2 = a1.col3.data.z * a2.mat.v[2].data.w + (a1.mat.v[2].data.z * a2.mat.v[2].data.z + (a1.mat.v[0].data.z * a2.mat.v[2].data.x + a1.mat.v[1].data.z * a2.mat.v[2].data.y));
    float w2 = a1.col3.data.z * a2.col3.data.w + (a1.mat.v[2].data.z * a2.col3.data.z + (a1.mat.v[0].data.z * a2.col3.data.x + a1.mat.v[1].data.z * a2.col3.data.y));
    float x3 = a1.col3.data.w * a2.mat.v[0].data.w + (a1.mat.v[2].data.w * a2.mat.v[0].data.z + (a1.mat.v[0].data.w * a2.mat.v[0].data.x + a1.mat.v[1].data.w * x0));
    float y3 = a1.col3.data.w * a2.mat.v[1].data.w + (a1.mat.v[2].data.w * a2.mat.v[1].data.z + (a1.mat.v[0].data.w * a2.mat.v[1].data.x + a1.mat.v[1].data.w * a2.mat.v[1].data.y));
    a0.mat.v[0].data.x = x0;
    a0.mat.v[1].data.x = y0;
    ((xVec3 *)&a0.mat.v[0].data.y)->assign(x1, x2, x3);
    float z3 = a1.col3.data.w * a2.mat.v[2].data.w + (a1.mat.v[2].data.w * a2.mat.v[2].data.z + (a1.mat.v[0].data.w * a2.mat.v[2].data.x + a1.mat.v[1].data.w * a2.mat.v[2].data.y));
    float w3 = a1.col3.data.w * a2.col3.data.w + (a1.mat.v[2].data.w * a2.col3.data.z + (a1.mat.v[0].data.w * a2.col3.data.x + a1.mat.v[1].data.w * a2.col3.data.y));
    ((xVec3 *)&a0.mat.v[1].data.y)->assign(y1, y2, y3);
    a0.mat.v[2].Assign(z0, z1, z2, z3);
    a0.col3.Assign(w0, w1, w2, w3);
}
#endif

#ifdef NON_MATCHING
// 0x8026D4D4, size 0x104, line 1367. Compiles, but does not match the original code.
void Math::MulProject(Math::Vector &a0, const Math::Vector &a1, const Graphics::ViewMatrix &a2) {
    Math::Vector4 temp;
    temp.data.z = (1.0f * a2.mat.v[2].data.w + (a1.data.z * a2.mat.v[2].data.z + (a1.data.x * a2.mat.v[2].data.x + a1.data.y * a2.mat.v[2].data.y))) * (1.0f / (1.0f * a2.col3.data.w + (a1.data.z * a2.col3.data.z + (a1.data.x * a2.col3.data.x + a1.data.y * a2.col3.data.y))));
    temp.data.x = (1.0f * a2.mat.v[0].data.w + (a1.data.z * a2.mat.v[0].data.z + (a1.data.x * a2.mat.v[0].data.x + a1.data.y * a2.mat.v[0].data.y))) * (1.0f / (1.0f * a2.col3.data.w + (a1.data.z * a2.col3.data.z + (a1.data.x * a2.col3.data.x + a1.data.y * a2.col3.data.y))));
    temp.data.y = (1.0f * a2.mat.v[1].data.w + (a1.data.z * a2.mat.v[1].data.z + (a1.data.x * a2.mat.v[1].data.x + a1.data.y * a2.mat.v[1].data.y))) * (1.0f / (1.0f * a2.col3.data.w + (a1.data.z * a2.col3.data.z + (a1.data.x * a2.col3.data.x + a1.data.y * a2.col3.data.y))));
    temp.data.w = (1.0f * a2.col3.data.w + (a1.data.z * a2.col3.data.z + (a1.data.x * a2.col3.data.x + a1.data.y * a2.col3.data.y))) * (1.0f / (1.0f * a2.col3.data.w + (a1.data.z * a2.col3.data.z + (a1.data.x * a2.col3.data.x + a1.data.y * a2.col3.data.y))));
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
            float t2 = 1.0f * a1.col3.data.w + (v1->data.z * a1.col3.data.z + (v1->data.x * a1.col3.data.x + v1->data.y * a1.col3.data.y));
            float t3 = 1.0f / t2;
            float t4 = (1.0f * a1.mat.v[1].data.w + (v1->data.z * a1.mat.v[1].data.z + (v1->data.x * a1.mat.v[1].data.x + v1->data.y * a1.mat.v[1].data.y))) * t3;
            float t5 = t2 * t3;
            float t6 = (1.0f * a1.mat.v[2].data.w + (v1->data.z * a1.mat.v[2].data.z + (v1->data.x * a1.mat.v[2].data.x + v1->data.y * a1.mat.v[2].data.y))) * t3;
            *(float *)v1 = (1.0f * a1.mat.v[0].data.w + (v1->data.z * a1.mat.v[0].data.z + (v1->data.x * a1.mat.v[0].data.x + v1->data.y * a1.mat.v[0].data.y))) * t3;
            *(float *)((char *)v1 + 0x4) = t4;
            *(float *)((char *)v1 + 0x8) = t6;
            *(float *)((char *)v1 + 0xc) = t5;
            v1 = (Math::Vector *)((char *)v1 + 0x10);
        }
    }
}
#endif

#endif
