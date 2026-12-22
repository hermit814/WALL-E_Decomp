// 0x80256D3C, size 0xC, line 474
void Graphics::BuildBuffer<2, 1>::Activate() {
    this->current.active = 1;
}

// 0x80256D48, size 0x1C, line 485
void Graphics::BuildBuffer<2, 1>::Upload() {
    this->current.active = 0;
    this->current.vertexSizeUpload = this->current.vertexSize;
    this->current.indexCountUpload = this->current.indexCount;
}
