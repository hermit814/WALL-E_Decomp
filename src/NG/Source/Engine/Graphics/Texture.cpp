// 0x8027396C, size 0x44, line 1201
// TODO: void Graphics::Texture::AmendImageFromFileInMemory(const void *, int)

// 0x802739B0, size 0x18, line 1207
void Graphics::Texture::Create(_GXTexObj *a0) {
    this->tex = a0;
    this->ownTex = false;
    this->width = 0;
    this->height = 0;
}

// 0x802739C8, size 0x4, line 1241
void Graphics::Texture::Destroy() {
}

// 0x802739CC, size 0x4, line 1246
void Graphics::Texture::RenderAttach() {
}

// 0x802739D0, size 0x5C, line 1250
// TODO: void Graphics::Texture::RenderDetach()

// 0x80273A2C, size 0x4, line 1268
void Graphics::Texture::SetImageFromFile(const char *a0) {
}

// 0x80273A30, size 0xDC, line 1304
// TODO: void Graphics::Texture::SetImageFromFileInMemory(const void *, int)
