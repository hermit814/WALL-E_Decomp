#ifdef UNIT_NGWAD00
// 0x80242514, size 0x8, line 175
void Graphics::SamplerContext::SetWad(unsigned int a0) {
    this->wad = a0;
}

// 0x80242510, size 0x4, line 288
// Graphics::SamplerContext::SamplerContext(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x8024251C, size 0x8, line 417
void Graphics::SamplerContext::SetMipmapLODBias(float a0) {
    this->mipmaplodbias.f = a0;
}

#endif

#ifdef UNIT_NGWAD01
#ifdef NON_MATCHING
// 0x8025AA44, size 0x70, line 291. Compiles, but does not match the original code.
Graphics::SamplerContext::SamplerContext(Graphics::SamplerStateAddress a0, Graphics::SamplerStateAddress a1, Graphics::SamplerStateAddress a2, int maxmiplevel, Graphics::SamplerStateFilter a4, Graphics::SamplerStateFilter a5, Graphics::SamplerStateFilter a6, float a7, int maxanisotropy, int srgbtexture, int a10) {
    int v1 = maxmiplevel;
    maxmiplevel = maxanisotropy << 15;
    this->mipmaplodbias.f = a7;
    this->wad = (a10 << 23) | (((srgbtexture << 19) | (maxmiplevel | ((a6 << 13) | (a5 << 11)))) | (((a4 << 9) | (v1 << 31)) | ((a1 << 3) | (a0 | (a2 << 6)))));
}
#endif

#endif
