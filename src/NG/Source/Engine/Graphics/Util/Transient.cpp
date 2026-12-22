// 0x8027CD68, size 0x40, line 27
Graphics::LineTransientGeometry::~LineTransientGeometry() {
}

// 0x8027CDA8, size 0x1C, line 109
void Graphics::LineTransientGeometry::RenderAttach() {
    this->indexLods[0].indexBuffer = this->wiiIndexBuffer;
}

// 0x8027CDC4, size 0x2C, line 119
void Graphics::LineTransientGeometry::RenderDetach() {
    if (!this->updateThread) {
        return;
    }
    if (!this) {
        return;
    }
    this->~LineTransientGeometry();
}
