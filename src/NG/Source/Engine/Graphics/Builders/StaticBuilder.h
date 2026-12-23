#ifdef UNIT_NGWAD00
// 0x8024E4A4, size 0x8, line 33
bool Graphics::StaticGeometry::IsDynamic() const {
    return false;
}

// 0x8024E49C, size 0x8, line 64
Graphics::Material *Graphics::StaticBuilder::GetMaterial() const {
    return this->geom.material;
}

// 0x80244AC0, size 0x8, line 122
void Graphics::StaticBuilder::SetLightSectorIndices(unsigned char *a0) {
    this->lightSectorIndices = a0;
}

// 0x80247E34, size 0x40, line 150
// Graphics::StaticGeometry::~StaticGeometry(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80247E74, size 0x40, line 179
// Graphics::StaticBuilder::~StaticBuilder(): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#endif

#ifdef UNIT_NGWAD01
// 0x8025B8A4, size 0x8, line 124
Math::CollKDTree *Graphics::StaticBuilder::GetCollTree() {
    return &this->colltree;
}

#endif
