// 0x802816E4, size 0x40, line 30
// TODO: Graphics::ShapeBuilder::~ShapeBuilder()

// 0x80276AB4, size 0x40, line 109
// TODO: Graphics::ShapeGeometry::~ShapeGeometry()

// 0x802816D8, size 0xC, line 134
void Graphics::ShapeGeometry::RenderAttach() {
    this->hackBuilt = false;
}

// 0x802816D4, size 0x4, line 139
void Graphics::ShapeGeometry::RenderDetach() {
}

// 0x802816CC, size 0x8, line 144
bool Graphics::ShapeGeometry::IsDynamic() const {
    return true;
}
