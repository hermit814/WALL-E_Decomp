#ifdef UNIT_RTWAD00
// 0x80082D50, size 0x4, line 135
void Graphics::Renderable3D::RenderAttach() {
}

// 0x80082D40, size 0x4, line 136
void Graphics::Renderable3D::RenderDetach() {
}

// 0x800528B0, size 0x8, line 231
void Graphics::Renderable3D::SetProjectShadowCast(void *a0) {
    this->projectShadowCast = a0;
}

// 0x80082D60, size 0x40, line 345
// Graphics::Renderable3D::~Renderable3D(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8002B510, size 0x36C, line 355
// TODO: void Graphics::Renderable3D::SetTransform(Graphics::Renderable3DTransform *, bool)

// 0x80051940, size 0x16C, line 376
// TODO: void Graphics::Renderable3D::SetTransformInternal(Graphics::Renderable3DTransform *)

// 0x80052070, size 0x24, line 422
void Graphics::Renderable3D::SetShadowColor(const Math::Vector4 &a0) {
    this->shadowColor = a0;
}

// 0x800520A0, size 0x8, line 435
void Graphics::Renderable3D::SetShadowCastDepth(float a0) {
    this->shadowCastDepth = a0;
}

// 0x800520B0, size 0x8, line 448
void Graphics::Renderable3D::SetShadowCastStartDepth(float a0) {
    this->shadowCastStartDepth = a0;
}

// 0x800520C0, size 0x8, line 461
void Graphics::Renderable3D::SetShadowMinBlur(unsigned int a0) {
    this->shadowMinBlur = a0;
}

// 0x800520D0, size 0x8, line 473
void Graphics::Renderable3D::SetShadowMaxBlur(unsigned int a0) {
    this->shadowMaxBlur = a0;
}

// 0x8004EDA0, size 0x18, line 622
// Graphics::Renderable3D::SetLightKit(const Graphics::LightKitData *, unsigned char): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800528C0, size 0x10, line 678
// Graphics::Renderable3D::SetProjectShadowFlag(unsigned int): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD00
// 0x802424E8, size 0xC, line 81
void Graphics::Renderable3DLink::Init() {
    this->rend = 0;
}

// 0x80242624, size 0x8, line 235
void Graphics::Renderable3D::SetProjectShadowCachePtr(unsigned int *a0) {
    this->projectShadowCachePtr = a0;
}

// 0x802425D4, size 0x8, line 582
unsigned short Graphics::Renderable3D::GetLightMask() const {
    return this->lightState.lightMask;
}

// 0x802425CC, size 0x8, line 588
void Graphics::Renderable3D::SetLightMask(unsigned short a0) {
    this->lightState.lightMask = a0;
}

// 0x802425C4, size 0x8, line 689
void Graphics::Renderable3D::SetParentInstance(World::ModelInstanceArticle *a0) {
    this->parentInstance = a0;
}

#endif

#ifdef UNIT_NGWAD01
// 0x8025B7F4, size 0x30, line 85
// Graphics::Renderable3DLink::Clear(): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x80266AD8, size 0x8, line 215
LightingState *Graphics::Renderable3D::GetLightState() const {
    return (LightingState *)&this->lightState;
}

// 0x80258528, size 0x8, line 217
Graphics::BroadBound *Graphics::Renderable3D::GetWorldBound() const {
    return (Graphics::BroadBound *)&this->worldBound;
}

// 0x80273910, size 0x8, line 232
void *Graphics::Renderable3D::GetProjectShadowCast() const {
    return this->projectShadowCast;
}

// 0x8025BD44, size 0x8, line 390
Math::Matrix43 *Graphics::Renderable3D::GetWorldMatrix() const {
    return (Math::Matrix43 *)this->xform;
}

// 0x80273918, size 0xC, line 396
// Graphics::Renderable3D::GetRecipScale() const: defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8025BE08, size 0x24, line 409
void Graphics::Renderable3D::SetPostColorMultiplier(const Math::Vector4 &a0) {
    this->postColorMul = a0;
}

// 0x802735BC, size 0x344, line 501
// TODO: void Graphics::Renderable3D::ComputeViewMatrix(Graphics::ViewMatrix &, const Graphics::Viewport &) const
//   locals: Math::Matrix43 tempMat

#ifdef NON_MATCHING
// 0x8025FD98, size 0x388, line 568. Compiles, but does not match the original code.
void Graphics::Renderable3D::ComputeObjectMatrix(Math::Matrix43 &mat, const Graphics::Viewport &viewport) const {
    int t1 = this->cameraRelativeFlags;
    if (!t1) {
        mat = this->xform->worldMat;
        return;
    }
    Graphics::Renderable3DTransform *t2 = this->xform;
    float t3 = viewport.orthoScale;
    float t4 = viewport.perspScale;
    float t5 = viewport.znear;
    if (t1 & 1) {
        mat = viewport.cameraMat;
    } else {
        mat = t2->worldMat;
    }
    int t6 = t1 & 2;
    if (t6) {
        float t7 = t2->worldMat.v[2].data.w;
        float t8 = t2->worldMat.v[1].data.w;
        Math::Vector tmp3;
        tmp3.data.x = t2->worldMat.v[0].data.w;
        tmp3.data.y = t8;
        tmp3.data.z = t7;
        Math::Vector tmp1;
        Math::MulInvert(tmp1, tmp3, viewport.cameraMat, (Math::HintOrthonormalEnum)0);
        mat.v[0].data.w = tmp1.data.x;
        mat.v[1].data.w = tmp1.data.y;
        mat.v[2].data.w = tmp1.data.z;
    } else {
        float t9 = t2->worldMat.v[2].data.w;
        float t10 = t2->worldMat.v[1].data.w;
        mat.v[0].data.w = t2->worldMat.v[0].data.w;
        mat.v[1].data.w = t10;
        mat.v[2].data.w = t9;
    }
    if (t1 & 4) {
        float v5;
        if (t6) {
            v5 = this->scaleLockPos.data.z;
        } else {
            Math::Vector tmp2;
            Math::MulInvert(tmp2, this->scaleLockPos, viewport.cameraMat, (Math::HintOrthonormalEnum)0);
            v5 = tmp2.data.z;
        }
        float v6;
        if (v5 < t5) {
            v6 = t5;
        } else {
            v6 = v5;
        }
        int tmp4[16];
        tmp4[0] = Math::vec4OneX.data.x * (t4 * v6 + t3);
        tmp4[1] = Math::vec4OneX.data.y * (t4 * v6 + t3);
        tmp4[2] = Math::vec4OneX.data.z * (t4 * v6 + t3);
        tmp4[3] = Math::vec4OneX.data.w * (t4 * v6 + t3);
        tmp4[4] = Math::vec4OneY.data.x * (t4 * v6 + t3);
        tmp4[5] = Math::vec4OneY.data.y * (t4 * v6 + t3);
        tmp4[6] = Math::vec4OneY.data.z * (t4 * v6 + t3);
        tmp4[7] = Math::vec4OneY.data.w * (t4 * v6 + t3);
        tmp4[8] = Math::vec4OneZ.data.x * (t4 * v6 + t3);
        tmp4[9] = Math::vec4OneZ.data.y * (t4 * v6 + t3);
        tmp4[10] = Math::vec4OneZ.data.z * (t4 * v6 + t3);
        tmp4[11] = Math::vec4OneZ.data.w * (t4 * v6 + t3);
        PSMTXConcat(&mat, tmp4, &mat);
    }
}
#endif

// 0x8025BF14, size 0x58, line 706
// Graphics::Renderable3DLink::SetLink(Graphics::Renderable3D *): defined inline in walle/types.h, emitted at the end of WAD01.cpp

#endif
