#ifdef UNIT_RTWAD04
// 0x801E87B0, size 0x8, line 55
Graphics::Effect *Graphics::Material::GetEffect() const {
    return this->effect;
}

#endif

#ifdef UNIT_NGWAD00
// 0x8023F7F4, size 0x40, line 31
// Graphics::Material::~Material(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80242614, size 0x8, line 59
unsigned short Graphics::Material::GetMaterialFlags() const {
    return this->materialFlags;
}

#endif
