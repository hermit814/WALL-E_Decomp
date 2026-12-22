// 0x80265B68, size 0x40, line 187
// TODO: RelativePriority * @unnamed@WAD01_cpp@::SamplerModule::GetPriority(int &) const

// 0x80265BA8, size 0x4, line 198
// TODO: void @unnamed@WAD01_cpp@::SamplerModule::RenderStartup(int)

// 0x80265BAC, size 0x4, line 212
// TODO: void @unnamed@WAD01_cpp@::SamplerModule::RenderFrameBegin(int)

// 0x80265BB0, size 0x14, line 245
void Graphics::SamplerState::InvalidateCache() {
    memset(Graphics::currentTextures, 0, 64);
}
