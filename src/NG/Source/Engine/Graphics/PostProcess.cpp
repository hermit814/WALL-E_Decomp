#ifdef NON_MATCHING
// 0x80255F18, size 0x1B4, line 855. Compiles, but does not match the original code.
void Graphics::PostProcess::Init(int a0, int a1, World::GlobalFXEntity *a2) {
int d__ __attribute__((aligned(16))); (void)d__;
    int t2;
    int t6;
    int t3;
    int t5;
    int t4;
    int t1;
    if (a2) {
        this->globFXEnt = a2;
        t1 = (int)(((unsigned int)a0 >> 31) + a0) >> 1;
        t2 = (int)(((unsigned int)a1 >> 31) + a1) >> 1;
        this->workTextures[0].width = t1;
        this->workTextures[0].height = t2;
        t3 = a0 / 4 + 2;
        t4 = a0 / 8;
        t5 = a1 / 4 + 2;
        this->workTextures[0].format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        t6 = a1 / 8;
        this->workTextures[0].depth = false;
        this->workTextures[0].msaa = false;
        this->workTextures[0].numTextures = 1;
        this->workTextures[1].width = 1;
        this->workTextures[1].height = 1;
        this->workTextures[1].format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        this->workTextures[1].depth = false;
        this->workTextures[1].msaa = false;
        this->workTextures[1].numTextures = 1;
        this->workTextures[2].width = t3;
        this->workTextures[2].height = t5;
        this->workTextures[2].format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        this->workTextures[2].depth = false;
        this->workTextures[2].msaa = false;
        this->workTextures[2].numTextures = 1;
        this->workTextures[3].width = t3;
        this->workTextures[3].height = t5;
        this->workTextures[3].format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        this->workTextures[3].depth = false;
        this->workTextures[3].msaa = false;
        this->workTextures[3].numTextures = 1;
        this->workTextures[4].width = t4;
        this->workTextures[4].height = t6;
        this->workTextures[4].format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        this->workTextures[4].depth = false;
        this->workTextures[4].msaa = false;
        this->workTextures[4].numTextures = 1;
        this->workTextures[5].width = t4;
        this->workTextures[5].height = t6;
        this->workTextures[5].format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        this->workTextures[5].depth = false;
        this->workTextures[5].msaa = false;
        this->workTextures[5].numTextures = 1;
        this->workTextures[6].width = t4;
        this->workTextures[6].height = t6;
        this->workTextures[6].format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        this->workTextures[6].depth = false;
        this->workTextures[6].msaa = false;
        this->workTextures[6].numTextures = 1;
        this->workTextures[7].width = t1;
        this->workTextures[7].height = t2;
        this->workTextures[7].format = (Graphics::TextureRenderTarget::TEXTURE_FORMAT)1;
        this->workTextures[7].depth = false;
        this->workTextures[7].msaa = false;
        this->workTextures[7].numTextures = 1;
        this->workTextures[0].texture.tileX = 2;
        this->workTextures[0].texture.tileY = 2;
        this->workTextures[0].texture.tileZ = 2;
        this->workTextures[1].texture.tileX = 2;
        this->workTextures[1].texture.tileY = 2;
        this->workTextures[1].texture.tileZ = 2;
        this->workTextures[2].texture.tileX = 2;
        this->workTextures[2].texture.tileY = 2;
        this->workTextures[2].texture.tileZ = 2;
        this->workTextures[3].texture.tileX = 2;
        this->workTextures[3].texture.tileY = 2;
        this->workTextures[3].texture.tileZ = 2;
        this->workTextures[4].texture.tileX = 2;
        this->workTextures[4].texture.tileY = 2;
        this->workTextures[4].texture.tileZ = 2;
        this->workTextures[5].texture.tileX = 2;
        this->workTextures[5].texture.tileY = 2;
        this->workTextures[5].texture.tileZ = 2;
        this->workTextures[6].texture.tileX = 2;
        this->workTextures[6].texture.tileY = 2;
        this->workTextures[6].texture.tileZ = 2;
        this->workTextures[7].texture.tileX = 2;
        this->workTextures[7].texture.tileY = 2;
        this->workTextures[7].texture.tileZ = 2;
        this->updateThread = true;
        this->attached = true;
        this->RenderAttach();
    }
}
#endif

// 0x802560CC, size 0x68, line 910
void Graphics::PostProcess::RenderAttach() {
    Graphics::TextureRenderTarget *i = this->workTextures;
    Graphics::TextureRenderTarget *end = (Graphics::TextureRenderTarget *)&this->samplerContext;
    for (; i != end; i = (Graphics::TextureRenderTarget *)((char *)i + 0xcc)) {
        i->attached = true;
        i->RenderAttach();
    }
}

// 0x80256134, size 0x98, line 917
void Graphics::PostProcess::RenderDetach() {
    Graphics::TextureRenderTarget *i = this->workTextures;
    Graphics::TextureRenderTarget *end = (Graphics::TextureRenderTarget *)&this->samplerContext;
    for (; i != end; i = (Graphics::TextureRenderTarget *)((char *)i + 0xcc)) {
        __dl__FPv(i->texture.tex);
        i->texData = 0;
        if (i->numTextures == 4) {
            _GXTexObj *t1 = i->texture2.tex;
            i->texture.tex = t1;
            __dl__FPv(t1);
            i->texData2 = 0;
            _GXTexObj *t2 = i->texture3.tex;
            i->texture.tex = t2;
            __dl__FPv(t2);
            i->texData3 = 0;
            _GXTexObj *t3 = i->texture4.tex;
            i->texture.tex = t3;
            __dl__FPv(t3);
            i->texData4 = 0;
        }
    }
}
