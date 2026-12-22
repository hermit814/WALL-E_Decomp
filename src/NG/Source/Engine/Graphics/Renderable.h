#ifdef UNIT_RTWAD00
// 0x80006540, size 0x2C, line 28
// TODO: Graphics::Renderable::SetEffectParam<Math::Vector4>(unsigned short, const Math::Vector4 &)

// 0x8002B4C0, size 0x40, line 235
// Graphics::Renderable::~Renderable(): defined inline in the class, see the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x80052880, size 0x24, line 333. Compiles, but does not match the original code.
void Graphics::Renderable::SetViewportVisibleMask(Graphics::Viewport::VisibilityMask a0) {
    Graphics::RenderableSceneRef *t1 = this->sceneRef;
    this->viewportVisibleMask = a0;
    if (!t1) {
        return;
    }
    t1->flags = ((t1->flags & 0xffff0000) & 0xffff0000) | ((a0 & 0xffff));
}
#endif

// 0x80051D30, size 0x64, line 383
// TODO: void Graphics::Renderable::SetColorMultiplier(const Math::Vector4)

// 0x80081320, size 0x4C, line 403
void Graphics::Renderable::SetColorMulAlpha(float a0) {
    *(float *)((char *)&this->paramData[this->colorMulHandle] + 0xc) = a0;
    Graphics::RenderableSceneRef *t1 = this->sceneRef;
    if (!t1) {
        return;
    }
    if (1.0f == a0) {
        t1->flags = t1->flags & 0xdfffffff;
        return;
    } else {
        t1->flags = t1->flags | 0x20000000;
        return;
    }
}

#endif

#ifdef UNIT_RTWAD03
// 0x801CEA70, size 0x24, line 28
// TODO: Graphics::Renderable::SetEffectParam<Graphics::Sampler>(unsigned short, const Graphics::Sampler &)

// 0x801CE990, size 0x8, line 474
void Graphics::Renderable::SetInstRenderMode(Graphics::RenderMode *a0) {
    this->instRenderMode = a0;
}

#endif

#ifdef UNIT_RTWAD04
// 0x801F5DB0, size 0x24, line 28
// TODO: Graphics::Renderable::SetEffectParam<Math::Vector3>(unsigned short, const Math::Vector3 &)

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
void Graphics::Renderable::SetViewAttrib(const Graphics::Space::RenderAttrib &a0) {
    Graphics::RenderableSceneRef *t1 = this->sceneRef;
    unsigned int t2 = *(unsigned char *)&a0;
    *(unsigned char *)((char *)this + 0x2c) = t2;
    if (!t1) {
        return;
    }
    t1->flags = ((t1->flags & 0xfff8ffff) & 0xfff8ffff) | ((t2 & 0x7) << 16);
}

#ifdef NON_MATCHING
// 0x80238AF8, size 0x38, line 307. Compiles, but does not match the original code.
void Graphics::Renderable::SetViewAttribSpaceFilter(int a0, int a1) {
    Graphics::RenderableSceneRef *t1 = this->sceneRef;
    int t2 = (this->viewAttrib.spaceFilter & ~a1) | a0;
    this->viewAttrib.spaceFilter = t2;
    if (!t1) {
        return;
    }
    t1->flags = ((t1->flags & 0xfff8ffff) & 0xfff8ffff) | ((((*(unsigned char *)((char *)this + 0x2c) & 0xfffffff8) | ((t2 & 0x7))) & 0x7) << 16);
}
#endif

#endif

#ifdef UNIT_NGWAD01
// 0x80273908, size 0x8, line 259
Graphics::Effect::ParamData *Graphics::Renderable::GetParamData() const {
    return this->paramData;
}

#endif
