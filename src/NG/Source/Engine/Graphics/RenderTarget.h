// 0x802817C4, size 0x4, line 105
void Graphics::TextureRenderTarget::Start() {
}

#ifdef NON_MATCHING
// 0x80281738, size 0x8C, line 216. Compiles, but does not match the original code.
void Graphics::ScreenRenderTarget::Start() {
    char loc_b[1];
    loc_b[0] = 0;
    char loc_8[3];
    loc_8[0] = (int)(255.0f * this->backgroundColor.r);
    loc_8[1] = (int)(255.0f * this->backgroundColor.g);
    loc_8[2] = (int)(255.0f * this->backgroundColor.b);
    _GXColor loc_c;
    *((int *)&loc_c) = *(int *)loc_8;
    GXSetCopyClear(loc_c, 0xffffff);
}
#endif

// 0x80262770, size 0x40, line 364
// Graphics::RenderTarget::~RenderTarget(): defined inline in walle/types.h, emitted at the end of WAD01.cpp

// 0x8026B1F0, size 0x8, line 373
int Graphics::RenderTarget::GetWidth() const {
    return this->width;
}

// 0x8026B1F8, size 0x8, line 378
int Graphics::RenderTarget::GetHeight() const {
    return this->height;
}

// 0x80255F10, size 0x8, line 420
Graphics::Texture *Graphics::TextureRenderTarget::GetTexture() {
    return &this->texture;
}

// 0x80255E74, size 0x8, line 454
int Graphics::TextureRenderTarget::GetCreatedTextureWidth() const {
    return this->width;
}

// 0x80255E7C, size 0x8, line 461
int Graphics::TextureRenderTarget::GetCreatedTextureHeight() const {
    return this->height;
}
