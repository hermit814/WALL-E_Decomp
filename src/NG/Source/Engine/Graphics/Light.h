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
    this->attached = false;
    this->type = 0x84291000;
    this->detachPending = false;
    this->updateThread = false;
    this->scene = 0;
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

// 0x80047560, size 0x1C, line 335
static inline void s4(Math::Vector4 &v, float x, float y, float z, float w) { v.data.x = x; v.data.y = y; v.data.z = z; v.data.w = w; }
static inline void s7(Math::Vector4 &v, const Math::Vector &a) { s4(v, a.data.x, a.data.y, a.data.z, v.data.w); }
void Graphics::LightPointSpot::SetColor(const Math::Vector &a0) {
    s7(*(Math::Vector4 *)&this->data, a0);
}

// 0x80047B50, size 0x1C, line 365
static inline void s4_2(Math::Vector4 &v, float x, float y, float z, float w) { v.data.x = x; v.data.y = y; v.data.z = z; v.data.w = w; }
static inline void s7_2(Math::Vector4 &v, const Math::Vector &a) { s4_2(v, a.data.x, a.data.y, a.data.z, v.data.w); }
void Graphics::LightPointSpot::SetPosition(const Math::Vector &a0) {
    s7_2(this->data.posInvRadius, a0);
}

// 0x80047B70, size 0x38, line 399
// Graphics::LightPointSpot::SetRadius(float): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD00
// 0x80244AC8, size 0x18, line 504
// Graphics::LightSectorData::Create(unsigned int, unsigned int, unsigned char *, Math::Vector4 *, Math::Vector4 *): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80244AE0, size 0x18, line 515
// Graphics::LightSectorData::Empty(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif
