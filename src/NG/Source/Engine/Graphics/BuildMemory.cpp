// 0x8024FA88, size 0x54, line 76
// TODO: RelativePriority * Graphics::BuildMemoryModule::GetPriority(int &) const

// 0x8024FADC, size 0xFC, line 130
// TODO: void Graphics::BuildMemoryModule::RenderStartup(int)

// 0x8024FBD8, size 0x80, line 209
// TODO: void Graphics::BuildMemoryModule::RenderShutdown(int)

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
