#ifdef NON_MATCHING
// 0x8027CD68, size 0x40, line 27. Compiles, but does not match the original code.
Graphics::LineTransientGeometry::~LineTransientGeometry() {
}
#endif

// 0x8027CDA8, size 0x1C, line 109
void Graphics::LineTransientGeometry::RenderAttach() {
    this->indexLods[0].indexBuffer.handle.displayList = this->wiiIndexBuffer.handle.displayList;
    this->indexLods[0].indexBuffer.handle.headerAndSize = this->wiiIndexBuffer.handle.headerAndSize;
    this->indexLods[0].indexBuffer.firstIndex = this->wiiIndexBuffer.firstIndex;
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
