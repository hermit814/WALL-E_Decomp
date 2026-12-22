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
// Graphics::Renderable3D::~Renderable3D(): defined inline in the class, see the end of WAD00.cpp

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
void Graphics::Renderable3D::SetLightKit(const Graphics::LightKitData *a0, unsigned char a1) {
    this->lightState.kit[0] = (Graphics::LightKitData *)a0;
    this->lightState.kit[1] = 0;
    this->lightState.kitScale.val[0] = a1;
    this->lightState.kitScale.val[1] = 0;
}

// 0x800528C0, size 0x10, line 678
void Graphics::Renderable3D::SetProjectShadowFlag(unsigned int a0) {
    this->projectShadowFlags = this->projectShadowFlags | a0;
}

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
void Graphics::Renderable3DLink::Clear() {
    if (!this->rend) {
        return;
    }
    Graphics::Renderable3DLink *t1 = this->rendPrev;
    this->rend = 0;
    t1->rendNext = this->rendNext;
    this->rendNext->rendPrev = this->rendPrev;
}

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
Math::Vector *Graphics::Renderable3D::GetRecipScale() const {
    return (Math::Vector *)&this->xform->recipScale;
}

#ifdef NON_MATCHING
// 0x8025BE08, size 0x24, line 409. Compiles, but does not match the original code.
void Graphics::Renderable3D::SetPostColorMultiplier(const Math::Vector4 &a0) {
    float t1 = *(int *)((char *)&a0 + 0x4);
    float t2 = *(int *)((char *)&a0 + 0x8);
    float t3 = *(int *)((char *)&a0 + 0xc);
    this->postColorMul = a0;
}
#endif

// 0x802735BC, size 0x344, line 501
// TODO: void Graphics::Renderable3D::ComputeViewMatrix(Graphics::ViewMatrix &, const Graphics::Viewport &) const
//   locals: Math::Matrix43 tempMat

// 0x8025FD98, size 0x388, line 568
// TODO: void Graphics::Renderable3D::ComputeObjectMatrix(Math::Matrix43 &, const Graphics::Viewport &) const

// 0x8025BF14, size 0x58, line 706
void Graphics::Renderable3DLink::SetLink(Graphics::Renderable3D *a0) {
    if (this->rend) {
        Graphics::Renderable3DLink *t1 = this->rendPrev;
        this->rend = 0;
        t1->rendNext = this->rendNext;
        this->rendNext->rendPrev = this->rendPrev;
    }
    if (!a0) {
        return;
    }
    this->rend = a0;
    this->rendPrev = a0->links.rendPrev;
    this->rendNext = &a0->links;
    a0->links.rendPrev->rendNext = this;
    a0->links.rendPrev = this;
}

#endif
