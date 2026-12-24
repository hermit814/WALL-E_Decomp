
// 0x8024FA88, size 0x54, line 76
RelativePriority *Graphics::BuildMemoryModule::GetPriority(int &a0) const {
    static RelativePriority priority[4] = { { (PriorityOrder)1, Graphics::displayModule, 128 }, { (PriorityOrder)0, Graphics::displayModule, 256 }, { (PriorityOrder)0, Graphics::sceneGraphModule, 4 }, { (PriorityOrder)1, Graphics::sceneGraphModule, 8 } };
    a0 = 4;
    return priority;
}

char zz_bss_1e9;
char zz_bss_1ea;
char zz_bss_1eb;
char zz_bss_1ec[12];
namespace  { DisplayModule displaymod; }
char zz_bss_290[8];
namespace Graphics { unsigned int gCurrentIndexBuffer; }
namespace Graphics { void *WiiFrameBuffer1; }
namespace Graphics { void *WiiFrameBuffer2; }
namespace Graphics { void *WiiCurrentBuffer; }
int windowWidth;
int windowHeight;
namespace  { _GXRenderModeObj ourRenderModeObj; }
namespace  { _GXRenderModeObj *renderModeObj; }
namespace  { unsigned int fbSize; }
char zz_bss_2f4[12];
namespace  { void *WiiFifoBuffer; }
char zz_bss_304[28];
namespace  { GXFifoObj *WiiFifoObj; }
namespace Graphics { namespace Display { Graphics::Viewport *activeViewport; } }
namespace  { EffectModule effectmod; }
char zz_bss_3c0[8];
namespace  { Graphics::DirSmapLight hackDirSMapLight[2]; }

// 0x8024FADC, size 0xFC, line 130
void Graphics::BuildMemoryModule::RenderStartup(int a0) {
    int v2;
    Graphics::BuildBuffer<2, 1> *v1;
    int t1;
    int t2;
    Graphics::g_renderBuildBuffer.vertexMaxSize = 0x180000;
    Graphics::g_renderBuildBuffer.indexMaxCount = 0x20000;
    Graphics::g_renderBuildBuffer.initFlags = 0;
    v1 = &Graphics::g_renderBuildBuffer;
    for (v2 = 0; v2 < 2; v2++) {
        v1->vertexMems[0] = (unsigned char *)Memory::AllocPhysicalMemory(0x180000, 32, (Memory::PhysicalMemoryPool)1);
        v1->indexMems[0] = (unsigned short *)Memory::AllocPhysicalMemory(0x40000, 32, (Memory::PhysicalMemoryPool)1);
        v1 = (Graphics::BuildBuffer<2, 1> *)&v1->vertexMems[1];
    }
    memset(&Graphics::g_renderBuildBuffer.current, 0, 32);
    t1 = Graphics::g_renderBuildBuffer.current.buf + 1;
    Graphics::g_renderBuildBuffer.current.buf = t1;
    if (t1 >= 2) {
        Graphics::g_renderBuildBuffer.current.buf = 0;
    }
    t2 = Graphics::g_renderBuildBuffer.current.buf;
    Graphics::g_renderBuildBuffer.current.vertexMem = Graphics::g_renderBuildBuffer.vertexMems[t2];
    Graphics::g_renderBuildBuffer.current.indexMem = Graphics::g_renderBuildBuffer.indexMems[t2];
    Graphics::g_renderBuildBuffer.current.vertexSize = 0;
    Graphics::g_renderBuildBuffer.current.indexCount = 0;
    Graphics::g_renderBuildBuffer.current.vertexSizeUpload = 0;
    Graphics::g_renderBuildBuffer.current.indexCountUpload = 0;
    Graphics::g_renderBuildBuffer.current.active = 1;
}

// 0x8024FBD8, size 0x80, line 209
void Graphics::BuildMemoryModule::RenderShutdown(int a0) {
    int v2;
    int t1;
    Graphics::BuildBuffer<2, 1> *v1;
    Graphics::g_renderBuildBuffer.current.active = 0;
    v1 = &Graphics::g_renderBuildBuffer;
    v2 = 0;
    do {
        Memory::FreePhysicalMemory(v1->vertexMems[0], 1, (Memory::PhysicalMemoryPool)0);
        Memory::FreePhysicalMemory(v1->indexMems[0], 1, (Memory::PhysicalMemoryPool)0);
        t1 = v2 + 1;
        v1->vertexMems[0] = 0;
        v1->indexMems[0] = 0;
        v1 = (Graphics::BuildBuffer<2, 1> *)&v1->vertexMems[1];
        v2 = t1;
    } while (v2 < 2);
}

// 0x8024FC58, size 0x74, line 263
void Graphics::BuildMemoryModule::RenderFrameEnd(int a0) {
    if (this->hackSuppressRenderSwap) {
        return;
    }
    int t1 = Graphics::g_renderBuildBuffer.current.buf + 1;
    Graphics::g_renderBuildBuffer.current.buf = t1;
    if (t1 >= 2) {
        Graphics::g_renderBuildBuffer.current.buf = 0;
    }
    int t2 = Graphics::g_renderBuildBuffer.current.buf;
    Graphics::g_renderBuildBuffer.current.vertexMem = Graphics::g_renderBuildBuffer.vertexMems[t2];
    Graphics::g_renderBuildBuffer.current.indexMem = Graphics::g_renderBuildBuffer.indexMems[t2];
    Graphics::g_renderBuildBuffer.current.vertexSize = 0;
    Graphics::g_renderBuildBuffer.current.indexCount = 0;
    Graphics::g_renderBuildBuffer.current.vertexSizeUpload = 0;
    Graphics::g_renderBuildBuffer.current.indexCountUpload = 0;
    Graphics::g_renderBuildBuffer.current.active = 1;
}
