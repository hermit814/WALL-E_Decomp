#ifdef NON_MATCHING
// 0x8026124C, size 0x20C, line 1745. Compiles, but does not match the original code.
namespace {
void LoadDefaults(int *a0) {
int d__ __attribute__((aligned(16))); (void)d__;
    StateNode (*v1)[92] = &Graphics::RenderState::stateNodes;
    unsigned int (*v2)[92] = &Graphics::RenderState::stateDefaults;
    int i = 0;
    for (int i1 = 0; i1 < 11; i1++) {
        *(unsigned short *)v1 = -2;
        *(int *)((char *)v1 + 0x4) = 0;
        *(unsigned short *)((char *)v1 + 0x2) = 0;
        *(unsigned short *)((char *)v1 + 0x8) = -2;
        *(int *)((char *)v1 + 0xc) = 0;
        *(unsigned short *)((char *)v1 + 0xa) = 0;
        *(unsigned short *)((char *)v1 + 0x10) = -2;
        *(int *)((char *)v1 + 0x14) = 0;
        *(unsigned short *)((char *)v1 + 0x12) = 0;
        *(unsigned short *)((char *)v1 + 0x18) = -2;
        *(int *)((char *)v1 + 0x1c) = 0;
        *(unsigned short *)((char *)v1 + 0x1a) = 0;
        *(unsigned short *)((char *)v1 + 0x20) = -2;
        *(int *)((char *)v1 + 0x24) = 0;
        *(unsigned short *)((char *)v1 + 0x22) = 0;
        *(unsigned short *)((char *)v1 + 0x28) = -2;
        *(int *)((char *)v1 + 0x2c) = 0;
        *(unsigned short *)((char *)v1 + 0x2a) = 0;
        *(unsigned short *)((char *)v1 + 0x30) = -2;
        *(int *)v2 = 0;
        *(int *)((char *)v2 + 0x4) = 0;
        *(int *)((char *)v1 + 0x34) = 0;
        *(int *)((char *)v2 + 0x8) = 0;
        *(unsigned short *)((char *)v1 + 0x32) = 0;
        *(int *)((char *)v2 + 0xc) = 0;
        *(int *)((char *)v2 + 0x10) = 0;
        *(unsigned short *)((char *)v1 + 0x38) = -2;
        *(int *)((char *)v2 + 0x14) = 0;
        *(int *)((char *)v2 + 0x18) = 0;
        *(int *)((char *)v1 + 0x3c) = 0;
        *(int *)((char *)v2 + 0x1c) = 0;
        *(unsigned short *)((char *)v1 + 0x3a) = 0;
        v1 = (StateNode (*)[92])((char *)v1 + 0x40);
        v2 = (unsigned int (*)[92])((char *)v2 + 0x20);
        i += 8;
    }
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + i * 8) = -2;
    *(int *)((char *)&Graphics::RenderState::stateNodes + i * 8 + 0x4) = 0;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + i * 8 + 0x2) = 0;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + i * 8 + 0x8) = -2;
    *(int *)((char *)&Graphics::RenderState::stateNodes + i * 8 + 0xc) = 0;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + i * 8 + 0xa) = 0;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + i * 8 + 0x10) = -2;
    *(int *)((char *)&Graphics::RenderState::stateNodes + i * 8 + 0x14) = 0;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + i * 8 + 0x12) = 0;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + i * 8 + 0x18) = -2;
    *(int *)((char *)&Graphics::RenderState::stateNodes + i * 8 + 0x1c) = 0;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + i * 8 + 0x1a) = 0;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + startupDefaultStatesi[0].id * 8) = -1;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x8) * 8) = -1;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x10) * 8) = -1;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x18) * 8) = -1;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x20) * 8) = -1;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x28) * 8) = -1;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x30) * 8) = -1;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x38) * 8) = -1;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x40) * 8) = -1;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x48) * 8) = -1;
    *(int *)((char *)&Graphics::RenderState::stateDefaults + i * 4) = 0;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x50) * 8) = -1;
    *(int *)((char *)&Graphics::RenderState::stateDefaults + i * 4 + 0x4) = 0;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x58) * 8) = -1;
    *(unsigned short *)((char *)&Graphics::RenderState::stateNodes + *(int *)((char *)startupDefaultStatesi + 0x60) * 8) = -1;
    *(int *)((char *)&Graphics::RenderState::stateDefaults + i * 4 + 0x8) = 0;
    *(int *)((char *)&Graphics::RenderState::stateDefaults + i * 4 + 0xc) = 0;
    *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x1c0) = -1;
    *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x170) = -1;
    *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x2d8) = -1;
    Graphics::RenderState::stateDeltaSize = 0;
    Graphics::RenderState::SetDefaults(startupDefaultStatesi, 13, true);
    Graphics::RenderState::SetDefaults((const Graphics::RenderState::RenderStateIDIntPair *)startupDefaultStatesf, 3, true);
}
}
#endif

// 0x80261458, size 0x64, line 1782
void Graphics::RenderState::SetMacro_AlphaBlendTransparent(bool enableDepthWrite) {
    Graphics::RenderState::Flush();
    if (enableDepthWrite) {
        Graphics::RenderState::SetDefaults((const Graphics::RenderState::RenderStateIDIntPair *)((char *)alphaBlendTransparentStates + 0x8), 7, true);
    } else {
        Graphics::RenderState::SetDefaults(alphaBlendTransparentStates, 8, true);
    }
}

// 0x802614BC, size 0x34, line 1791
void Graphics::RenderState::SetMacro_AlphaBlendDefault() {
    Graphics::RenderState::Flush();
    Graphics::RenderState::SetDefaults(alphaBlendDefaultStates, 8, true);
}

// 0x802614F0, size 0x34C, line 2135
// TODO: void Graphics::RenderState::SetDefaults(const Graphics::RenderState::RenderStateIDIntPair *, int, bool)
//   locals: int i; unsigned int value; RenderStateID id

// 0x8026183C, size 0x344, line 2165
// TODO: void Graphics::RenderState::Flush()
//   locals: int i; unsigned int newValue; StateNode *node; RenderStateID id

// 0x80261B80, size 0x32C, line 2229
// TODO: void Graphics::RenderState::InvalidateCache(bool)
//   locals: int i; unsigned int v

// 0x80261EAC, size 0x61C, line 2266
// TODO: void Graphics::RenderState::WiiSetDefaultStates(bool)
//   locals: _GXColor WHITE; float identity_mtx[3][4]; int i


// 0x802624C8, size 0x40, line 2482
RelativePriority *Graphics::RenderStateModule::GetPriority(int &a0) const {
    static RelativePriority priority[1] = { { (PriorityOrder)1, Graphics::sceneGraphModule, 128 } };
    a0 = 1;
    return priority;
}

bool Graphics::ScreenRenderTarget::delayedFlipPending;
char zz_bss_2402;
char zz_bss_2403;
unsigned char *Graphics::ScreenRenderTarget::HDRShadowSharedBuffer;
unsigned long Graphics::ScreenRenderTarget::HDRShadowSharedBufferSize;
namespace RomFont { _GXCullMode oldCullMode; }
namespace RomFont { OSFontHeader *fontData; }
namespace RomFont { _GXRenderModeObj *renderMode; }

// 0x80262508, size 0x8, line 2493
void Graphics::RenderStateModule::RenderStartup(int a0) {
    LoadDefaults(0);
}
