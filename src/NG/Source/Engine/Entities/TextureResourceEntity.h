#ifdef UNIT_RTWAD04
// 0x801E88B0, size 0xC, line 118
Graphics::Texture *World::TextureResourceEntity::GetTexture() {
    return &this->texMem->texture;
}

#endif

#ifdef UNIT_NGWAD00
// 0x8024E494, size 0x4, line 68
char *World::TextureResourceEntity::TextureContainer::Data() const {
    return (char *)this;
}

#endif
