// 0x80265B68, size 0x40, line 187
// TODO: RelativePriority * @unnamed@WAD01_cpp@::SamplerModule::GetPriority(int &) const

// 0x80265BA8, size 0x4, line 198
namespace {
void SamplerModule::RenderStartup(int a0) {
}
}

// 0x80265BAC, size 0x4, line 212
namespace {
void SamplerModule::RenderFrameBegin(int a0) {
}
}

// 0x80265BB0, size 0x14, line 245
void Graphics::SamplerState::InvalidateCache() {
    memset(Graphics::currentTextures, 0, 64);
}
