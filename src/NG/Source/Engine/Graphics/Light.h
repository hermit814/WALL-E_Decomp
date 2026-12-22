#ifdef UNIT_RTWAD00
// 0x80082E20, size 0x14, line 122
void Graphics::LightKit::RenderAttach() {
    Graphics::LightKitManager::g_instance->AddLightKit(&this->data);
}

// 0x80082E00, size 0x14, line 123
void Graphics::LightKit::RenderDetach() {
    Graphics::LightKitManager::g_instance->RemoveLightKit(&this->data);
}

#ifdef NON_MATCHING
// 0x80083F70, size 0x30, line 166. Compiles, but does not match the original code.
Graphics::LightPointSpot::LightPointSpot() {
    *(unsigned char *)((char *)this + 0x8) = 0;
    *(int *)((char *)this + 0x4) = 0x84291000;
    *(unsigned char *)((char *)this + 0x9) = 0;
    *(unsigned char *)((char *)this + 0xa) = 0;
    *(int *)this = (int)__vt__Q28Graphics14LightPointSpot;
    *(int *)((char *)this + 0xc) = 0;
}
#endif

// 0x80046860, size 0x4, line 211
void Graphics::LightPointSpot::Destroy() {
}

// 0x80046320, size 0x8, line 305
void Graphics::LightPointSpot::SetViewportVisibleMask(unsigned short a0) {
    this->flags.viewportVisibleMask = a0;
}

// 0x80047A90, size 0x8, line 323
void Graphics::LightPointSpot::SetLightMask(unsigned short a0) {
    this->flags.lightMask = a0;
}

#ifdef NON_MATCHING
// 0x80047560, size 0x1C, line 335. Compiles, but does not match the original code.
void Graphics::LightPointSpot::SetColor(const Math::Vector &a0) {
    float t1 = a0.data.z;
    float t2 = a0.data.y;
    this->data.color.data.x = a0.data.x;
    this->data.color.data.y = t2;
    this->data.color.data.z = t1;
}
#endif

#ifdef NON_MATCHING
// 0x80047B50, size 0x1C, line 365. Compiles, but does not match the original code.
void Graphics::LightPointSpot::SetPosition(const Math::Vector &a0) {
    float t1 = a0.data.z;
    float t2 = a0.data.y;
    this->data.posInvRadius.data.x = a0.data.x;
    this->data.posInvRadius.data.y = t2;
    this->data.posInvRadius.data.z = t1;
}
#endif

// 0x80047B70, size 0x38, line 399
void Graphics::LightPointSpot::SetRadius(float a0) {
    if (a0 < 0.0001f) {
        this->data.posInvRadius.data.w = 0.0f;
        this->boundData.data.x = 0.0f;
        return;
    } else {
        this->boundData.data.x = a0;
        this->data.posInvRadius.data.w = 1.0f / a0;
        return;
    }
}

#endif

#ifdef UNIT_NGWAD00
// 0x80244AC8, size 0x18, line 504
void Graphics::LightSectorData::Create(unsigned int a0, unsigned int a1, unsigned char *a2, Math::Vector4 *a3, Math::Vector4 *a4) {
    this->pointCount = a0;
    this->spotCount = a1;
    this->sceneIndex = a2;
    this->pointBound = a3;
    this->spotBound = a4;
    this->ClearIndices();
}

// 0x80244AE0, size 0x18, line 515
bool Graphics::LightSectorData::Empty() {
    return (this->pointCount | this->spotCount) == 0;
}

#endif
