#ifdef UNIT_RTWAD04
// 0x802111F0, size 0x40, line 608
// Graphics::Viewport::~Viewport(): defined inline in a header, emitted at the end of WAD04.cpp

#endif

#ifdef UNIT_NGWAD01
// 0x80250244, size 0x4, line 60
// Graphics::ViewMatrix::ViewMatrix(): defined inline in a header, emitted at the end of WAD01.cpp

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
// Graphics::Viewport::SetProjectionZ(float, float, float, float): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80273D34, size 0xC, line 690
// Graphics::Viewport::SetProjection(float, float): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80259DB0, size 0xE0, line 708
// Graphics::Viewport::SetPerspProjectionZ(float, float, float, float): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80273D84, size 0xB0, line 725
static inline float Tan__(float x) { return xsin(x) / xcos(x); }
static inline float Tan2__(float x) { float s = xsin(x); float c = xcos(x); return s / c; }
static inline void SC__(float a, float *s, float *c) { *s = xsin(a); *c = xcos(a); }
static inline void SCr__(float a, float &s, float &c) { s = xsin(a); c = xcos(a); }
static inline float Tan3__(float x) { float s, c; SC__(x, &s, &c); return s / c; }
void Graphics::Viewport::SetPerspProjection(float fovy, float aspect) {
    int d__ __attribute__((aligned(16)));
    (void)d__;
    float t2 = sinf(fovy * 0.5f);
    float t6 = (float)cos(fovy * 0.5f);
    float t1 = t2 / t6;
    this->projMode = (Graphics::Viewport::ProjectionMode)1;
    t6 = 2.0f;
    this->height = t6 * t1;
    this->width = this->height * aspect;
}

// 0x80273E78, size 0xB0, line 741
// Graphics::Viewport::SetFOVY(float): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80259EAC, size 0x1C, line 748
// Graphics::Viewport::SetOrthoProjection(float, float, float, float): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80273F28, size 0xC, line 764
// Graphics::Viewport::SetDepthRange(float, float): defined inline in a header, emitted at the end of WAD01.cpp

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
// Graphics::Viewport::SetMoBlurSettings(const Graphics::Viewport::MoBlurSettings &): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80273FD4, size 0xC, line 859
// Graphics::Viewport::SetZPlanes(float, float): defined inline in a header, emitted at the end of WAD01.cpp

// 0x802599EC, size 0x50, line 872
// Graphics::Viewport::SetFogStartEnd(float, float): defined inline in a header, emitted at the end of WAD01.cpp

// 0x80259A3C, size 0x1C, line 896
// Graphics::Viewport::SetFogColor(float, float, float): defined inline in a header, emitted at the end of WAD01.cpp

// 0x802740AC, size 0x14, line 902
// Graphics::Viewport::SetRelativeCorner(float, float, float, float): defined inline in a header, emitted at the end of WAD01.cpp

#ifdef NON_MATCHING
// 0x8026096C, size 0x268, line 941. Compiles, but does not match the original code.
void Graphics::Viewport::LightPointSoA::Overlap(unsigned int *a0, const Math::Vector4 *a1, unsigned short a2) const {
int d__ __attribute__((aligned(16))); (void)d__;
    Math::Vector4 radSum;
    Math::Vector4 diffZ;
    Math::Vector4 diffY;
    Math::Vector4 diffX;
    Math::Vector4 distResult;
    float t1 = a1->data.x - this->posx.data.y;
    float t2 = a1->data.x - this->posx.data.x;
    float t3 = a1->data.x - this->posx.data.w;
    float t4 = a1->data.x - this->posx.data.z;
    float t5 = a1->data.y - this->posy.data.x;
    float t6 = a1->data.y - this->posy.data.y;
    float t7 = a1->data.y - this->posy.data.z;
    float t8 = a1->data.y - this->posy.data.w;
    float t9 = t1 * t1;
    float t10 = t4 * t4;
    float t11 = t3 * t3;
    float t12 = a1->data.z - this->posz.data.x;
    unsigned short t13 = this->lightMask[0];
    float t14 = a1->data.z - this->posz.data.y;
    float t15 = a1->data.w;
    float t16 = a1->data.z - this->posz.data.z;
    float t21 = a1->data.z - this->posz.data.w;
    float t22 = t5 * t5 + t2 * t2;
    float t23 = this->rad.data.z;
    float t24 = this->rad.data.w;
    float t25 = t15 + this->rad.data.x;
    float t26 = t15 + this->rad.data.y;
    diffX.data.x = t2;
    float t27 = t6 * t6 + t9;
    int t28 = a2 & t13;
    float t29 = t15 + t23;
    diffX.data.y = t1;
    float t30 = t7 * t7 + t10;
    diffX.data.z = t4;
    float t31 = t8 * t8 + t11;
    float t32 = t15 + t24;
    diffX.data.w = t3;
    float t33 = t12 * t12 + t22;
    float t34 = t14 * t14 + t27;
    diffY.data.x = t5;
    float t35 = t16 * t16 + t30;
    float t36 = t33 - t25 * t25;
    diffY.data.y = t6;
    float t37 = t34 - t26 * t26;
    float t38 = t35 - t29 * t29;
    diffY.data.z = t7;
    float t39 = t21 * t21 + t31;
    diffY.data.w = t8;
    float t40 = t39 - t32 * t32;
    diffZ.data.x = t12;
    diffZ.data.y = t14;
    diffZ.data.z = t16;
    diffZ.data.w = t21;
    radSum.data.x = t25;
    radSum.data.y = t26;
    radSum.data.z = t29;
    radSum.data.w = t32;
    distResult.data.x = t36;
    distResult.data.y = t37;
    distResult.data.z = t38;
    distResult.data.w = t40;
    if (!t28 || t36 > 0.0f) {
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

#ifdef NON_MATCHING
// 0x80260BD4, size 0x58C, line 1006. Compiles, but does not match the original code.
void Graphics::Viewport::LightSpotSoA::Overlap(unsigned int *a0, const Math::Vector4 *a1, unsigned short a2) const {
int d__ __attribute__((aligned(16))); (void)d__;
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
    float t28;
    float t68;
    float t27;
    float t70;
    float t26;
    float t73;
    float t17;
    float t74;
    float t14;
    float t12;
    float t9;
    float t69;
    float t11;
    float t77;
    float t6;
    float t71;
    float t13;
    float t41;
    float t61;
    float t48;
    float t67;
    float t2;
    float t59;
    float t72;
    float t45;
    float t58;
    float t40;
    float t76;
    float t35;
    float t63;
    float t78;
    float t5;
    float t65;
    float t80;
    float t81;
    float t1;
    float t57;
    float t66;
    float t79;
    float t82;
    float t23;
    float t31;
    float t64;
    int t88;
    float t93;
    float t8;
    float t55;
    float t92;
    float t7;
    float t56;
    float t91;
    float t10;
    float t29;
    float t34;
    float t39;
    float t50;
    float t90;
    float t3;
    float t62;
    float t89;
    float t15;
    float t30;
    float t44;
    float t54;
    float t87;
    float t25;
    float t33;
    float t52;
    float t84;
    float t24;
    float t47;
    float t83;
    float t18;
    float t37;
    float t60;
    float t16;
    float t38;
    float t42;
    float t43;
    float t51;
    float t49;
    float t86;
    float t46;
    float t32;
    float t36;
    float t4;
    float t53;
    float t75;
    float t85;
    t1 = a1->data.x - this->posx.data.x;
    t2 = a1->data.x - this->posx.data.z;
    t3 = a1->data.x - this->posx.data.w;
    t4 = a1->data.y - this->posy.data.x;
    t5 = a1->data.x - this->posx.data.y;
    t6 = a1->data.y - this->posy.data.w;
    t7 = a1->data.y - this->posy.data.y;
    t8 = a1->data.y - this->posy.data.z;
    t9 = a1->data.z - this->posz.data.y;
    t10 = t5 * t5;
    t11 = a1->data.z - this->posz.data.x;
    t12 = a1->data.z - this->posz.data.z;
    t13 = a1->data.w;
    t14 = a1->data.z - this->posz.data.w;
    t15 = t2 * t2;
    t16 = this->rad.data.y;
    t17 = t13 + this->rad.data.x;
    t18 = this->rad.data.z;
    t23 = t3 * t3;
    t24 = this->rad.data.w;
    t25 = t4 * t4 + t1 * t1;
    diffX.data.x = t1;
    t26 = t13 + t16;
    diffX.data.y = t5;
    t27 = t13 + t18;
    t28 = t13 + t24;
    diffX.data.z = t2;
    t29 = t7 * t7 + t10;
    t30 = t8 * t8 + t15;
    diffX.data.w = t3;
    t31 = t6 * t6 + t23;
    t32 = t11 * t11 + t25;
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
    t33 = this->dirx.data.y;
    t34 = t9 * t9 + t29;
    t35 = this->dirx.data.w;
    t36 = t32 - t17 * t17;
    t37 = this->dirx.data.z;
    t38 = t3 * t35;
    t39 = t12 * t12 + t30;
    t40 = this->diry.data.y;
    t41 = this->diry.data.z;
    t42 = this->dirz.data.y;
    t43 = this->dirz.data.z;
    t44 = this->dirz.data.w;
    t45 = this->dirz.data.x;
    t46 = t11 * t45 + (t4 * this->diry.data.x + t1 * this->dirx.data.x);
    t47 = t1 - t46 * this->dirx.data.x;
    t48 = this->diry.data.w;
    t49 = t9 * t42 + (t7 * t40 + t5 * t33);
    t50 = t4 - t46 * this->diry.data.x;
    t51 = t12 * t43 + (t8 * t41 + t2 * t37);
    spotDot.data.x = t46;
    t52 = t5 - t49 * t33;
    t53 = t14 * t14 + t31;
    spotDot.data.y = t49;
    t54 = t2 - t51 * t37;
    t55 = t8 - t51 * t41;
    t56 = t7 - t49 * t40;
    t57 = t6 * t48 + t38;
    t58 = t11 - t46 * t45;
    t59 = t47 * t47;
    spotDot.data.z = t51;
    t60 = t14 * t44 + t57;
    t61 = t54 * t54;
    distResult.data.x = t36;
    t62 = t3 - t60 * t35;
    t63 = t34 - t26 * t26;
    t64 = t6 - t60 * t48;
    spotDot.data.w = t60;
    t65 = t39 - t27 * t27;
    t66 = t53 - t28 * t28;
    t67 = t52 * t52;
    t68 = t46 + t13;
    distResult.data.y = t63;
    t69 = t9 - t49 * t42;
    t70 = t49 + t13;
    t71 = t50 * t50 + t59;
    t72 = t12 - t51 * t43;
    t73 = t51 + t13;
    t74 = t60 + t13;
    distResult.data.w = t66;
    t75 = t14 - t60 * t44;
    t76 = t56 * t56 + t67;
    distResult.data.z = t65;
    t77 = t62 * t62;
    t78 = t55 * t55 + t61;
    dotResult.data.x = t68;
    t79 = t58 * t58 + t71;
    t80 = t64 * t64 + t77;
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
    t81 = t79 * this->spotCosSqr.data.x;
    t82 = (t69 * t69 + t76) * this->spotCosSqr.data.y;
    t83 = this->spotSin.data.x * t46 + t13;
    t84 = this->spotSin.data.y * t49 + t13;
    t85 = (t72 * t72 + t78) * this->spotCosSqr.data.z;
    t86 = (t75 * t75 + t80) * this->spotCosSqr.data.w;
    t87 = this->spotSin.data.z * t51 + t13;
    t88 = a2 & this->lightMask[0];
    t89 = this->spotSin.data.w * t60 + t13;
    closeDistSqr.data.x = t81;
    t90 = t81 - t83 * t83;
    t91 = t82 - t84 * t84;
    t92 = t85 - t87 * t87;
    closeDistSqr.data.y = t82;
    t93 = t86 - t89 * t89;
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
int d__ __attribute__((aligned(16))); (void)d__;
    float t12;
    float t32;
    float t16;
    float t33;
    float t18;
    float t47;
    float t13;
    float t41;
    float t52;
    float t36;
    float t51;
    float t2;
    float t35;
    float t4;
    float t39;
    float t48;
    float t50;
    float t46;
    float t7;
    float t43;
    float t20;
    float t42;
    float t21;
    float t44;
    float t53;
    float t37;
    float t1;
    float t3;
    float t5;
    float t6;
    float t8;
    float t9;
    float t10;
    float t11;
    float t14;
    float t15;
    float t17;
    float t19;
    float t22;
    float t23;
    float t24;
    float t25;
    float t26;
    float t27;
    float t28;
    float t29;
    float t30;
    float t31;
    float t34;
    float t38;
    float t40;
    float t45;
    float t49;
    float t54;
    float t55;
    float t56;
    float t57;
    float t58;
    float t59;
    float t60;
    float t61;
    t1 = *(float *)((char *)&a1 + 0x4);
    t2 = *(float *)((char *)&a1 + 0x14) * *(float *)((char *)&a2 + 0x24);
    t3 = *(float *)((char *)&a2 + 0x20);
    t4 = *(float *)((char *)&a1 + 0x8) * *(float *)&a2 + *(float *)((char *)&a1 + 0x18) * *(float *)((char *)&a2 + 0x4);
    t5 = *(float *)((char *)&a2 + 0x8);
    t6 = t1 * *(float *)&a2 + *(float *)((char *)&a1 + 0x14) * *(float *)((char *)&a2 + 0x4);
    t7 = *(float *)((char *)&a1 + 0xc) * *(float *)&a2 + *(float *)((char *)&a1 + 0x1c) * *(float *)((char *)&a2 + 0x4);
    t8 = *(float *)((char *)&a1 + 0x20);
    t9 = t1 * *(float *)((char *)&a2 + 0x10) + *(float *)((char *)&a1 + 0x14) * *(float *)((char *)&a2 + 0x14);
    t10 = *(float *)((char *)&a1 + 0x24);
    t11 = t8 * t5 + (*(float *)&a1 * *(float *)&a2 + *(float *)((char *)&a1 + 0x10) * *(float *)((char *)&a2 + 0x4));
    t12 = *(float *)((char *)&a1 + 0x28);
    t13 = *(float *)((char *)&a1 + 0x2c);
    t14 = *(float *)&a1 * *(float *)((char *)&a2 + 0x10) + *(float *)((char *)&a1 + 0x10) * *(float *)((char *)&a2 + 0x14);
    t15 = *(float *)&a1 * t3 + *(float *)((char *)&a1 + 0x10) * *(float *)((char *)&a2 + 0x24);
    t16 = *(float *)((char *)&a2 + 0x18);
    t17 = *(float *)((char *)&a1 + 0x8) * *(float *)((char *)&a2 + 0x10) + *(float *)((char *)&a1 + 0x18) * *(float *)((char *)&a2 + 0x14);
    t18 = *(float *)((char *)&a2 + 0x28);
    t19 = *(float *)((char *)&a1 + 0x8) * t3 + *(float *)((char *)&a1 + 0x18) * *(float *)((char *)&a2 + 0x24);
    t20 = *(float *)((char *)&a1 + 0xc) * *(float *)((char *)&a2 + 0x10) + *(float *)((char *)&a1 + 0x1c) * *(float *)((char *)&a2 + 0x14);
    t21 = *(float *)((char *)&a1 + 0xc) * t3 + *(float *)((char *)&a1 + 0x1c) * *(float *)((char *)&a2 + 0x24);
    *(float *)&a0 = t11;
    t22 = t1 * t3 + t2;
    t23 = t10 * t5 + t6;
    t24 = t12 * t5 + t4;
    t25 = t13 * t5 + t7;
    *(float *)((char *)&a0 + 0x4) = t23;
    t26 = t8 * t16 + t14;
    t27 = t8 * t18 + t15;
    *(float *)((char *)&a0 + 0x8) = t24;
    t28 = t10 * t16 + t9;
    t29 = t10 * t18 + t22;
    *(float *)((char *)&a0 + 0xc) = t25;
    t30 = t12 * t16 + t17;
    t31 = t12 * t18 + t19;
    t32 = t13 * t16 + t20;
    t33 = t13 * t18 + t21;
    t34 = *(float *)((char *)&a2 + 0xc);
    t35 = *(float *)((char *)&a1 + 0x30);
    t36 = *(float *)((char *)&a1 + 0x34);
    t37 = *(float *)((char *)&a2 + 0x1c);
    t38 = t35 * t34;
    t39 = *(float *)((char *)&a1 + 0x38);
    t40 = t36 * t34;
    t41 = *(float *)((char *)&a2 + 0x2c);
    t42 = t35 * t37;
    t43 = t36 * t37;
    t44 = *(float *)((char *)&a1 + 0x3c);
    t45 = t39 * t34;
    t46 = t39 * t37;
    *(float *)((char *)&a0 + 0x10) = t26;
    t47 = t39 * t41;
    t48 = t11 + t38;
    *(float *)((char *)&a0 + 0x14) = t28;
    t49 = t24 + t45;
    t50 = t26 + t42;
    t51 = t36 * t41;
    t52 = t44 * t41;
    t53 = t25 + t44 * t34;
    t54 = t28 + t43;
    t55 = t23 + t40;
    t56 = t30 + t46;
    t57 = t32 + t44 * t37;
    t58 = t27 + t35 * t41;
    *(float *)((char *)&a0 + 0x20) = t27;
    t59 = t29 + t51;
    t60 = t31 + t47;
    t61 = t33 + t52;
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
int d__ __attribute__((aligned(16))); (void)d__;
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

#ifdef NON_MATCHING
// 0x8026D0B0, size 0x314, line 1313. Compiles, but does not match the original code.
void Math::Mul(Graphics::ViewMatrix &a0, const Graphics::ViewMatrix &a1, const Graphics::ViewMatrix &a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    float n1 = a1.col3.data.x * a2.mat.v[0].data.w + (a1.mat.v[2].data.x * a2.mat.v[0].data.z + (a1.mat.v[0].data.x * a2.mat.v[0].data.x + a1.mat.v[1].data.x * a2.mat.v[0].data.y));
    float n2 = a1.col3.data.x * a2.mat.v[1].data.w + (a1.mat.v[2].data.x * a2.mat.v[1].data.z + (a1.mat.v[0].data.x * a2.mat.v[1].data.x + a1.mat.v[1].data.x * a2.mat.v[1].data.y));
    float n9 = a1.col3.data.x * a2.mat.v[2].data.w + (a1.mat.v[2].data.x * a2.mat.v[2].data.z + (a1.mat.v[0].data.x * a2.mat.v[2].data.x + a1.mat.v[1].data.x * a2.mat.v[2].data.y));
    float n13 = a1.col3.data.x * a2.col3.data.w + (a1.mat.v[2].data.x * a2.col3.data.z + (a1.mat.v[0].data.x * a2.col3.data.x + a1.mat.v[1].data.x * a2.col3.data.y));
    float n3 = a1.col3.data.y * a2.mat.v[0].data.w + (a1.mat.v[2].data.y * a2.mat.v[0].data.z + (a1.mat.v[0].data.y * a2.mat.v[0].data.x + a1.mat.v[1].data.y * a2.mat.v[0].data.y));
    float n6 = a1.col3.data.y * a2.mat.v[1].data.w + (a1.mat.v[2].data.y * a2.mat.v[1].data.z + (a1.mat.v[0].data.y * a2.mat.v[1].data.x + a1.mat.v[1].data.y * a2.mat.v[1].data.y));
    float n10 = a1.col3.data.y * a2.mat.v[2].data.w + (a1.mat.v[2].data.y * a2.mat.v[2].data.z + (a1.mat.v[0].data.y * a2.mat.v[2].data.x + a1.mat.v[1].data.y * a2.mat.v[2].data.y));
    float n7 = a1.col3.data.z * a2.mat.v[1].data.w + (a1.mat.v[2].data.z * a2.mat.v[1].data.z + (a1.mat.v[0].data.z * a2.mat.v[1].data.x + a1.mat.v[1].data.z * a2.mat.v[1].data.y));
    float n4 = a1.col3.data.z * a2.mat.v[0].data.w + (a1.mat.v[2].data.z * a2.mat.v[0].data.z + (a1.mat.v[0].data.z * a2.mat.v[0].data.x + a1.mat.v[1].data.z * a2.mat.v[0].data.y));
    float n14 = a1.col3.data.y * a2.col3.data.w + (a1.mat.v[2].data.y * a2.col3.data.z + (a1.mat.v[0].data.y * a2.col3.data.x + a1.mat.v[1].data.y * a2.col3.data.y));
    float n11 = a1.col3.data.z * a2.mat.v[2].data.w + (a1.mat.v[2].data.z * a2.mat.v[2].data.z + (a1.mat.v[0].data.z * a2.mat.v[2].data.x + a1.mat.v[1].data.z * a2.mat.v[2].data.y));
    float n15 = a1.col3.data.z * a2.col3.data.w + (a1.mat.v[2].data.z * a2.col3.data.z + (a1.mat.v[0].data.z * a2.col3.data.x + a1.mat.v[1].data.z * a2.col3.data.y));
    float n5 = a1.col3.data.w * a2.mat.v[0].data.w + (a1.mat.v[2].data.w * a2.mat.v[0].data.z + (a1.mat.v[0].data.w * a2.mat.v[0].data.x + a1.mat.v[1].data.w * a2.mat.v[0].data.y));
    float n8 = a1.col3.data.w * a2.mat.v[1].data.w + (a1.mat.v[2].data.w * a2.mat.v[1].data.z + (a1.mat.v[0].data.w * a2.mat.v[1].data.x + a1.mat.v[1].data.w * a2.mat.v[1].data.y));
    float n12 = a1.col3.data.w * a2.mat.v[2].data.w + (a1.mat.v[2].data.w * a2.mat.v[2].data.z + (a1.mat.v[0].data.w * a2.mat.v[2].data.x + a1.mat.v[1].data.w * a2.mat.v[2].data.y));
    float n16 = a1.col3.data.w * a2.col3.data.w + (a1.mat.v[2].data.w * a2.col3.data.z + (a1.mat.v[0].data.w * a2.col3.data.x + a1.mat.v[1].data.w * a2.col3.data.y));
    a0.mat.v[0].data.x = n1;
    a0.mat.v[1].data.x = n2;
    a0.mat.v[0].data.y = n3;
    a0.mat.v[0].data.z = n4;
    a0.mat.v[0].data.w = n5;
    a0.mat.v[1].data.y = n6;
    a0.mat.v[1].data.z = n7;
    a0.mat.v[1].data.w = n8;
    a0.mat.v[2].data.x = n9;
    a0.mat.v[2].data.y = n10;
    a0.mat.v[2].data.z = n11;
    a0.mat.v[2].data.w = n12;
    a0.col3.data.x = n13;
    a0.col3.data.y = n14;
    a0.col3.data.z = n15;
    a0.col3.data.w = n16;
}
#endif

#ifdef NON_MATCHING
// 0x8026D4D4, size 0x104, line 1367. Compiles, but does not match the original code.
void Math::MulProject(Math::Vector &a0, const Math::Vector &a1, const Graphics::ViewMatrix &a2) {
int d__ __attribute__((aligned(16))); (void)d__;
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
int d__ __attribute__((aligned(16))); (void)d__;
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
