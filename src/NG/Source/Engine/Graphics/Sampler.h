#ifdef UNIT_RTWAD04
// 0x801E8850, size 0x58, line 58
void Graphics::Sampler::SetTexture(Graphics::Texture *a0) {
    this->texture = a0;
    if (!a0) {
        return;
    }
    unsigned int t1 = a0->tileX | (this->context.wad & 0xfffffff8);
    this->context.wad = t1;
    unsigned int t2 = (t1 & -57) | (a0->tileY << 3);
    this->context.wad = t2;
    this->context.wad = (t2 & -449) | (a0->tileZ << 6);
}

#endif

#ifdef UNIT_NGWAD00
// 0x80242560, size 0x64, line 78
void Graphics::Sampler::Assign(Graphics::Texture *a0, const Graphics::SamplerContext &a1) {
    unsigned int t1 = a1.wad;
    this->context.wad = t1;
    this->context.mipmaplodbias.i = a1.mipmaplodbias.i;
    this->texture = a0;
    if (!a0) {
        return;
    }
    unsigned int t2 = a0->tileX | (t1 & 0xfffffff8);
    this->context.wad = t2;
    unsigned int t3 = (t2 & -57) | (a0->tileY << 3);
    this->context.wad = t3;
    this->context.wad = (t3 & -449) | (a0->tileZ << 6);
}

#endif
