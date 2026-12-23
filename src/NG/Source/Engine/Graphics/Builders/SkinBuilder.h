#ifdef UNIT_NGWAD00
// 0x8024E298, size 0x8, line 91
Graphics::Material *Graphics::SkinBuilder::GetMaterial() const {
    return this->material;
}

// 0x802474B0, size 0x40, line 336
// Graphics::SkinBuilder::~SkinBuilder(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD01
// 0x80281728, size 0x8, line 272
bool Graphics::SkinGeometry::IsDynamic() const {
    return true;
}

// 0x8027776C, size 0x40, line 359
// Graphics::SkinGeometry::~SkinGeometry(): defined inline in walle/types.h, emitted at the end of WAD01.cpp

#endif
