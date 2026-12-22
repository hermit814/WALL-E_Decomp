#ifdef UNIT_NGWAD00
// 0x80242514, size 0x8, line 175
void Graphics::SamplerContext::SetWad(unsigned int a0) {
    this->wad = a0;
}

// 0x80242510, size 0x4, line 288
Graphics::SamplerContext::SamplerContext() {
}

// 0x8024251C, size 0x8, line 417
void Graphics::SamplerContext::SetMipmapLODBias(float a0) {
    this->mipmaplodbias.f = a0;
}

#endif

#ifdef UNIT_NGWAD01
// 0x8025AA44, size 0x70, line 291
// TODO: Graphics::SamplerContext::SamplerContext(Graphics::SamplerStateAddress, Graphics::SamplerStateAddress, Graphics::SamplerStateAddress, int, Graphics::SamplerStateFilter, Graphics::SamplerStateFilter, Graphics::SamplerStateFilter, float, int, int, int)

#endif
