#ifdef UNIT_RTWAD00
// 0x80006540, size 0x2C, line 28
static inline void SetEffectParam_inl1(Graphics::Effect::ParamData *q0__h1, unsigned short a0_h1, const Math::Vector4 &a1_h1) {
    *(int *)&q0__h1[a0_h1] = *(int *)&a1_h1;
    *(int *)((char *)&q0__h1[a0_h1] + 0x4) = *(int *)((char *)&a1_h1 + 0x4);
    *(int *)((char *)&q0__h1[a0_h1] + 0x8) = *(int *)((char *)&a1_h1 + 0x8);
    *(int *)((char *)&q0__h1[a0_h1] + 0xc) = *(int *)((char *)&a1_h1 + 0xc);
}
template<> void Graphics::Renderable::SetEffectParam<Math::Vector4>(unsigned short a0, const Math::Vector4 &a1) {
    SetEffectParam_inl1(this->paramData, a0, a1);
}

// 0x8002B4C0, size 0x40, line 235
// Graphics::Renderable::~Renderable(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80052880, size 0x24, line 333
// Graphics::Renderable::SetViewportVisibleMask(Graphics::Viewport::VisibilityMask): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x80051D30, size 0x64, line 383. Compiles, but does not match the original code.
void Graphics::Renderable::SetColorMultiplier(Math::Vector4 a0) {
    *(float *)&this->paramData[this->colorMulHandle] = a0.data.x;
    *(float *)((char *)&this->paramData[this->colorMulHandle] + 0x4) = a0.data.y;
    *(float *)((char *)&this->paramData[this->colorMulHandle] + 0x8) = a0.data.z;
    *(float *)((char *)&this->paramData[this->colorMulHandle] + 0xc) = a0.data.w;
    if (!this->sceneRef) {
        return;
    }
    if (1.0f == a0.data.w) {
        this->sceneRef->flags &= 0xdfffffff;
        return;
    }
    this->sceneRef->flags |= 0x20000000;
}
#endif

// 0x80081320, size 0x4C, line 403
// Graphics::Renderable::SetColorMulAlpha(float): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_RTWAD03
// 0x801CEA70, size 0x24, line 28
static inline void SetEffectParam_inl1(Graphics::Effect::ParamData *q0__h3, Graphics::Texture *q1__h3, unsigned int q2__h3, unsigned int q3__h3, unsigned short a0_h3) {
    *(Graphics::Texture **)&q0__h3[a0_h3] = q1__h3;
    *(int *)((char *)&q0__h3[a0_h3] + 0x4) = q2__h3;
    *(int *)((char *)&q0__h3[a0_h3] + 0x8) = q3__h3;
}
template<> void Graphics::Renderable::SetEffectParam<Graphics::Sampler>(unsigned short a0, const Graphics::Sampler &a1) {
    SetEffectParam_inl1(this->paramData, a1.texture, a1.context.wad, a1.context.mipmaplodbias.i, a0);
}

// 0x801CE990, size 0x8, line 474
void Graphics::Renderable::SetInstRenderMode(Graphics::RenderMode *a0) {
    this->instRenderMode = a0;
}

#endif

#ifdef UNIT_RTWAD04
// 0x801F5DB0, size 0x24, line 28
static inline void SetEffectParam_inl1(Graphics::Effect::ParamData *q0__h1, unsigned short a0_h1, const Math::Vector3 &a1_h1) {
    *(int *)&q0__h1[a0_h1] = *(int *)&a1_h1;
    *(int *)((char *)&q0__h1[a0_h1] + 0x4) = *(int *)((char *)&a1_h1 + 0x4);
    *(int *)((char *)&q0__h1[a0_h1] + 0x8) = *(int *)((char *)&a1_h1 + 0x8);
}
template<> void Graphics::Renderable::SetEffectParam<Math::Vector3>(unsigned short a0, const Math::Vector3 &a1) {
    SetEffectParam_inl1(this->paramData, a0, a1);
}

#endif

#ifdef UNIT_NGWAD00
// 0x80242508, size 0x8, line 46
void Graphics::Renderable::SetParamData(Graphics::Effect::ParamData *a0) {
    this->paramData = a0;
}

// 0x80238AE0, size 0x8, line 244
Graphics::Geometry *Graphics::Renderable::GetGeometry() {
    return this->geom;
}

// 0x8023E308, size 0x8, line 254
Graphics::Effect::ParamData *Graphics::Renderable::GetParamData() {
    return this->paramData;
}

// 0x802425DC, size 0x8, line 286
Graphics::Space::RenderAttrib *Graphics::Renderable::GetViewAttrib() const {
    return (Graphics::Space::RenderAttrib *)&this->viewAttrib;
}

// 0x802425E4, size 0x28, line 295
// Graphics::Renderable::SetViewAttrib(const Graphics::Space::RenderAttrib &): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80238AF8, size 0x38, line 307
// Graphics::Renderable::SetViewAttribSpaceFilter(int, int): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD01
// 0x80273908, size 0x8, line 259
Graphics::Effect::ParamData *Graphics::Renderable::GetParamData() const {
    return this->paramData;
}

#endif
