// 0x80262510, size 0xD4, line 74
// TODO: void Graphics::RenderTarget::SetViewport(Graphics::Viewport *)
//   locals: float zmin; float zmax

// 0x802625E4, size 0x4, line 114
void Graphics::RenderTarget::TweakDepthRange(Graphics::Viewport *a0, float a1, float a2) {
}

// 0x802625E8, size 0x188, line 146
// TODO: Graphics::ScreenRenderTarget::ScreenRenderTarget()

#ifdef NON_MATCHING
// 0x802627E8, size 0x84, line 165. Compiles, but does not match the original code.
Graphics::ScreenRenderTarget::~ScreenRenderTarget() {
}
#endif

// 0x8026286C, size 0x24C, line 174
// TODO: void Graphics::ScreenRenderTarget::Create(int, int)
//   locals: _GXRenderModeObj *renderMode; int wiiHdrSizes[5]; unsigned char *curBuffer; int i; int size

// 0x80262AB8, size 0x94, line 238
// TODO: void Graphics::ScreenRenderTarget::Destroy()
//   locals: int i

// 0x80262B4C, size 0x4, line 256
void Graphics::ScreenRenderTarget::RenderAttach() {
}

// 0x80262B50, size 0x4, line 265
void Graphics::ScreenRenderTarget::RenderDetach() {
}

// 0x80262B54, size 0x4, line 274
void Graphics::ScreenRenderTarget::Refresh() {
}

// 0x80262B58, size 0x1BDC, line 461
// TODO: void Graphics::ScreenRenderTarget::ApplyWiiHDR()
//   locals: float projection[4][4]; float modelview[3][4]; _GXColor recombineCol3; _GXColor recombineCol21; _GXColor recom
//           bineCol0; unsigned int height; unsigned int width; int i; float texmtx[2][4]; float offsetY[4]; float offsetX[
//           4]; _GXColor colorScale

// 0x80264734, size 0x60, line 934
// TODO: void Graphics::ScreenRenderTarget::Finish()

// 0x80264794, size 0xC0, line 1107
// TODO: void Graphics::ScreenRenderTarget::DelayedFlip()

// 0x80264854, size 0x40, line 1531
Graphics::DepthTextureRenderTarget::~DepthTextureRenderTarget() {
}

// 0x80264894, size 0x4, line 1550
void Graphics::DepthTextureRenderTarget::RenderAttach() {
}

// 0x80264898, size 0x4, line 1558
void Graphics::DepthTextureRenderTarget::RenderDetach() {
}

// 0x8026489C, size 0x4, line 1564
void Graphics::DepthTextureRenderTarget::Refresh() {
}

// 0x802648A0, size 0x4, line 1568
void Graphics::DepthTextureRenderTarget::Start() {
}

// 0x802648A4, size 0x4, line 1625
void Graphics::DepthTextureRenderTarget::Finish() {
}

#ifdef NON_MATCHING
// 0x802648A8, size 0xD8, line 1758. Compiles, but does not match the original code.
Graphics::TextureRenderTarget::TextureRenderTarget() {
    *(int *)((char *)this + 0x4) = 0x84234000;
    *(unsigned char *)((char *)this + 0x8) = 0;
    *(unsigned char *)((char *)this + 0x9) = 0;
    *(unsigned char *)((char *)this + 0xa) = 0;
    *(int *)this = (int)__vt__Q28Graphics19TextureRenderTarget;
    *(int *)((char *)this + 0x18) = 0x84258000;
    *(unsigned char *)((char *)this + 0x1c) = 0;
    *(unsigned char *)((char *)this + 0x1d) = 0;
    *(unsigned char *)((char *)this + 0x1e) = 0;
    *(int *)((char *)this + 0x14) = (int)__vt__Q28Graphics7Texture;
    *(unsigned char *)((char *)this + 0x35) = 0;
    *(unsigned char *)((char *)this + 0x36) = 0;
    *(unsigned char *)((char *)this + 0x37) = 0;
    *(int *)((char *)this + 0x3c) = 0x84258000;
    *(unsigned char *)((char *)this + 0x40) = 0;
    *(unsigned char *)((char *)this + 0x41) = 0;
    *(unsigned char *)((char *)this + 0x42) = 0;
    *(int *)((char *)this + 0x38) = (int)__vt__Q28Graphics7Texture;
    *(unsigned char *)((char *)this + 0x59) = 0;
    *(unsigned char *)((char *)this + 0x5a) = 0;
    *(unsigned char *)((char *)this + 0x5b) = 0;
    *(int *)((char *)this + 0x60) = 0x84258000;
    *(unsigned char *)((char *)this + 0x64) = 0;
    *(unsigned char *)((char *)this + 0x65) = 0;
    *(unsigned char *)((char *)this + 0x66) = 0;
    *(int *)((char *)this + 0x5c) = (int)__vt__Q28Graphics7Texture;
    *(unsigned char *)((char *)this + 0x7d) = 0;
    *(unsigned char *)((char *)this + 0x7e) = 0;
    *(unsigned char *)((char *)this + 0x7f) = 0;
    *(int *)((char *)this + 0x84) = 0x84258000;
    *(unsigned char *)((char *)this + 0x88) = 0;
    *(unsigned char *)((char *)this + 0x89) = 0;
    *(unsigned char *)((char *)this + 0x8a) = 0;
    *(int *)((char *)this + 0x80) = (int)__vt__Q28Graphics7Texture;
    *(unsigned char *)((char *)this + 0xa1) = 0;
    *(unsigned char *)((char *)this + 0xa2) = 0;
    *(unsigned char *)((char *)this + 0xa3) = 0;
    *(int *)((char *)this + 0xac) = 0;
    *(int *)((char *)this + 0xc) = 0;
    *(int *)((char *)this + 0x10) = 0;
    *(int *)((char *)this + 0x20) = 0;
    *(unsigned char *)((char *)this + 0x34) = 0;
    *(int *)((char *)this + 0x2c) = 0;
    *(int *)((char *)this + 0x30) = 0;
}
#endif

// 0x80264980, size 0x40, line 1774
Graphics::TextureRenderTarget::~TextureRenderTarget() {
}

// 0x802649C0, size 0x10, line 1820
void Graphics::TextureRenderTarget::RenderAttach() {
    this->CreateTexture(this->format, this->depth, this->msaa);
}

// 0x802649D0, size 0x4, line 1828
void Graphics::TextureRenderTarget::Refresh() {
}

// 0x802649D4, size 0x4, line 1883
void Graphics::TextureRenderTarget::StartTextureRenderTarget(bool a0, bool a1) {
}

// 0x802649D8, size 0x1DC, line 1967
// TODO: void Graphics::TextureRenderTarget::Finish()
//   locals: int srcWidth; int srcHeight

// 0x80264BB4, size 0x288, line 2277
// TODO: void Graphics::TextureRenderTarget::CreateTexture(Graphics::TextureRenderTarget::TEXTURE_FORMAT, bool, bool)
