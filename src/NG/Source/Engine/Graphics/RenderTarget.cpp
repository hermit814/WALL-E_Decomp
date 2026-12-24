// 0x80262510, size 0xD4, line 74
void Graphics::RenderTarget::SetViewport(Graphics::Viewport *viewp) {
    float zmax;
    float zmin;
    zmin = viewp->zmin;
    zmax = viewp->zmax;
    GXSetViewport((float)viewp->rect.x, (float)viewp->rect.y, (float)viewp->rect.w, (float)viewp->rect.h, zmin, zmax);
    GXSetScissor(viewp->rect.x, viewp->rect.y, viewp->rect.w, viewp->rect.h);
    if (viewp->projMode == 1) {
        GXSetProjection(&viewp->viewMat[1], 0);
    } else {
        GXSetProjection(&viewp->viewMat[1], 1);
    }
}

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

#ifdef NON_MATCHING
// 0x8026286C, size 0x24C, line 174. Compiles, but does not match the original code.
void Graphics::ScreenRenderTarget::Create(int a0, int a1) {
    this->width = a0;
    this->height = a1;
    _GXRenderModeObj *renderMode = renderModeObj;
    int wiiHdrSizes[5] = { 2, 2, 4, 8, 16 };
    Graphics::ScreenRenderTarget::HDRShadowSharedBufferSize = 0;
    int i = 0;
    int size;
    int v1;
    for (v1 = 0; i < 5; i++) {
        size = wiiHdrSizes[i];
        unsigned short t1 = (unsigned short)(renderMode->fbWidth / size);
        unsigned short t2 = (unsigned short)(renderMode->efbHeight / size);
        unsigned long t3 = GXGetTexBufferSize(t1, t2, 6, 0, 0);
        this->HDRtexDataSize[i] = t3;
        unsigned long t4 = Graphics::ScreenRenderTarget::HDRShadowSharedBufferSize;
        Graphics::ScreenRenderTarget::HDRShadowSharedBufferSize += t3;
        v1 = Graphics::ScreenRenderTarget::HDRShadowSharedBufferSize;
    }
    void *t5 = Memory::AllocGlobalHeap(v1, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), 32, (eMemMgrTag)132, false);
    Graphics::ScreenRenderTarget::HDRShadowSharedBuffer = (unsigned char *)t5;
    unsigned char *curBuffer;
    curBuffer = (unsigned char *)t5;
    DCInvalidateRange(t5, Graphics::ScreenRenderTarget::HDRShadowSharedBufferSize);
    int i_2 = 0;
    int size_2;
    unsigned char *v2;
    for (; i_2 < 5; i_2++) {
        size_2 = wiiHdrSizes[i_2];
        this->HDRtexture[i_2].tex = (_GXTexObj *)Memory::AllocGlobalHeap(32, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
        this->HDRtexData[i_2] = curBuffer;
        v2 = curBuffer;
        curBuffer += this->HDRtexDataSize[i_2];
        GXInitTexObj(this->HDRtexture[i_2].tex, v2, (unsigned short)(renderMode->fbWidth / size_2), (unsigned short)(renderMode->efbHeight / size_2), 6, 0, 0, 0);
        GXInitTexObjLOD(this->HDRtexture[i_2].tex, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    }
    int i_3 = 0;
    int size_3;
    for (; i_3 < 2; i_3++) {
        size_3 = (&wiiHdrSizes[i_3])[1] << 1;
        void *t6 = Memory::AllocGlobalHeap(32, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
        this->HDRtexture_BlurWork[i_3].tex = (_GXTexObj *)t6;
        GXInitTexObj(t6, (&this->HDRtexData[i_3])[1], (unsigned short)(renderMode->fbWidth / size_3), (unsigned short)(renderMode->efbHeight / size_3), 6, 0, 0, 0);
        GXInitTexObjLOD(this->HDRtexture_BlurWork[i_3].tex, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    }
}
#endif

// 0x80262AB8, size 0x94, line 238
void Graphics::ScreenRenderTarget::Destroy() {
    int i = 0;
    for (; i < 5; i++) {
        __dl__FPv(((Graphics::Texture *)(this->HDRtexture + i))->tex);
        this->HDRtexData[i] = 0;
    }
    DeleteArray((Memory::GlobalHeapEnum)0, Graphics::ScreenRenderTarget::HDRShadowSharedBuffer, 1);
    Graphics::ScreenRenderTarget::HDRShadowSharedBuffer = 0;
}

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
void Graphics::ScreenRenderTarget::Finish() {
    GXSetZMode(1, 3, 1);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(1);
    GXCopyDisp(Graphics::WiiCurrentBuffer, 1);
    Graphics::ScreenRenderTarget::delayedFlipPending = true;
    GXSetAlphaUpdate(0);
}

// 0x80264794, size 0xC0, line 1107
void Graphics::ScreenRenderTarget::DelayedFlip() {
    if (Graphics::ScreenRenderTarget::delayedFlipPending) {
        Graphics::ScreenRenderTarget::delayedFlipPending = false;
        PerfAnalyzer::PauseCPUTime(3);
        PerfAnalyzer::StartGPUTime();
        GXDrawDone();
        PerfAnalyzer::StopGPUTime();
        PerfAnalyzer::UnpauseCPUTime(3);
        VISetNextFrameBuffer(Graphics::WiiCurrentBuffer);
        if (Graphics::WiiFirstFrame) {
            VISetBlack(0);
            Graphics::WiiFirstFrame = false;
        }
        VIFlush();
        PerfAnalyzer::PauseCPUTime(3);
        VIWaitForRetrace();
        PerfAnalyzer::UnpauseCPUTime(3);
        void *v1 = Graphics::WiiFrameBuffer1;
        if (Graphics::WiiCurrentBuffer == v1) {
            v1 = Graphics::WiiFrameBuffer2;
        }
        Graphics::WiiCurrentBuffer = v1;
    }
}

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
    this->type = 0x84234000;
    this->attached = false;
    this->detachPending = false;
    this->updateThread = false;
    this->texture.type = 0x84258000;
    this->texture.attached = false;
    this->texture.detachPending = false;
    this->texture.updateThread = false;
    *(int *)((char *)this + 0x14) = (int)__vt__Q28Graphics7Texture;
    this->texture.tileX = 0;
    this->texture.tileY = 0;
    this->texture.tileZ = 0;
    this->texture2.type = 0x84258000;
    this->texture2.attached = false;
    this->texture2.detachPending = false;
    this->texture2.updateThread = false;
    *(int *)((char *)this + 0x38) = (int)__vt__Q28Graphics7Texture;
    this->texture2.tileX = 0;
    this->texture2.tileY = 0;
    this->texture2.tileZ = 0;
    this->texture3.type = 0x84258000;
    this->texture3.attached = false;
    this->texture3.detachPending = false;
    this->texture3.updateThread = false;
    *(int *)((char *)this + 0x5c) = (int)__vt__Q28Graphics7Texture;
    this->texture3.tileX = 0;
    this->texture3.tileY = 0;
    this->texture3.tileZ = 0;
    this->texture4.type = 0x84258000;
    this->texture4.attached = false;
    this->texture4.detachPending = false;
    this->texture4.updateThread = false;
    *(int *)((char *)this + 0x80) = (int)__vt__Q28Graphics7Texture;
    this->texture4.tileX = 0;
    this->texture4.tileY = 0;
    this->texture4.tileZ = 0;
    this->format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)0;
    this->width = 0;
    this->height = 0;
    this->texture.tex = 0;
    this->texture.ownTex = false;
    this->texture.width = 0;
    this->texture.height = 0;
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
void Graphics::TextureRenderTarget::Finish() {
    int srcWidth;
    int srcHeight;
    if (this->numTextures == 4) {
        srcWidth = this->width / 2;
        srcHeight = this->height / 2;
    } else {
        srcWidth = this->width;
        srcHeight = this->height;
    }
    DCInvalidateRange(this->texData, this->texDataSize);
    GXSetTexCopySrc(0, 0, (unsigned short)srcWidth, (unsigned short)srcHeight);
    GXSetTexCopyDst((unsigned short)this->destWidth, (unsigned short)this->destHeight, 4, 1);
    GXCopyTex(this->texData, 1);
    GXPixModeSync();
    DCFlushRange(this->texData, this->texDataSize);
    if (this->numTextures == 4) {
        DCInvalidateRange(this->texData2, this->texDataSize);
        GXSetTexCopySrc((unsigned short)srcWidth, 0, (unsigned short)srcWidth, (unsigned short)srcHeight);
        GXSetTexCopyDst((unsigned short)this->destWidth, (unsigned short)this->destHeight, 4, 1);
        GXCopyTex(this->texData2, 1);
        GXPixModeSync();
        DCFlushRange(this->texData2, this->texDataSize);
        DCInvalidateRange(this->texData3, this->texDataSize);
        GXSetTexCopySrc(0, (unsigned short)srcHeight, (unsigned short)srcWidth, (unsigned short)srcHeight);
        GXSetTexCopyDst((unsigned short)this->destWidth, (unsigned short)this->destHeight, 4, 1);
        GXCopyTex(this->texData3, 1);
        GXPixModeSync();
        DCFlushRange(this->texData3, this->texDataSize);
        DCInvalidateRange(this->texData4, this->texDataSize);
        GXSetTexCopySrc((unsigned short)srcWidth, (unsigned short)srcHeight, (unsigned short)srcWidth, (unsigned short)srcHeight);
        GXSetTexCopyDst((unsigned short)this->destWidth, (unsigned short)this->destHeight, 4, 1);
        GXCopyTex(this->texData4, 1);
        GXPixModeSync();
        DCFlushRange(this->texData4, this->texDataSize);
    }
}

// 0x80264BB4, size 0x288, line 2277
void Graphics::TextureRenderTarget::CreateTexture(Graphics::TextureRenderTarget::TEXTURE_FORMAT a0, bool a1, bool a2) {
    if (this->numTextures == 4) {
        this->destWidth = this->width / 4;
        this->destHeight = this->height / 4;
    } else {
        this->destWidth = this->width / 2;
        this->destHeight = this->height / 2;
    }
    unsigned short t1 = (unsigned short)this->destWidth;
    unsigned short t2 = (unsigned short)this->destHeight;
    this->texDataSize = GXGetTexBufferSize(t1, t2, 4, 0, 0);
    void *t3 = Memory::AllocGlobalHeap(32, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
    this->texture.tex = (_GXTexObj *)t3;
    unsigned char *t4 = Graphics::ScreenRenderTarget::HDRShadowSharedBuffer;
    this->texData = t4;
    GXInitTexObj(t3, t4, (unsigned short)this->destWidth, (unsigned short)this->destHeight, 4, 0, 0, 0);
    GXInitTexObjLOD(this->texture.tex, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    if (this->numTextures == 4) {
        void *t5 = Memory::AllocGlobalHeap(32, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
        this->texture2.tex = (_GXTexObj *)t5;
        this->texData2 = &this->texData[this->texDataSize];
        GXInitTexObj(t5, &this->texData[this->texDataSize], (unsigned short)this->destWidth, (unsigned short)this->destHeight, 4, 0, 0, 0);
        GXInitTexObjLOD(this->texture2.tex, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
        void *t6 = Memory::AllocGlobalHeap(32, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
        this->texture3.tex = (_GXTexObj *)t6;
        this->texData3 = &this->texData2[this->texDataSize];
        GXInitTexObj(t6, &this->texData2[this->texDataSize], (unsigned short)this->destWidth, (unsigned short)this->destHeight, 4, 0, 0, 0);
        GXInitTexObjLOD(this->texture3.tex, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
        void *t7 = Memory::AllocGlobalHeap(32, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
        this->texture4.tex = (_GXTexObj *)t7;
        this->texData4 = &this->texData3[this->texDataSize];
        GXInitTexObj(t7, &this->texData3[this->texDataSize], (unsigned short)this->destWidth, (unsigned short)this->destHeight, 4, 0, 0, 0);
        GXInitTexObjLOD(this->texture4.tex, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    }
}
