// 0x80256848, size 0x100, line 594
// TODO: void Graphics::RenderState::SetAlphaTest(unsigned short, int)

// 0x80256948, size 0x100, line 595
// TODO: void Graphics::RenderState::SetAlphaBlend(unsigned short, int)

// 0x80256B48, size 0x100, line 598
// TODO: void Graphics::RenderState::SetCull(unsigned short, Graphics::RenderStateCull)

// 0x80256A48, size 0x100, line 609
// TODO: void Graphics::RenderState::SetColorWrite0(unsigned short, int)

#ifdef NON_MATCHING
// 0x80256C48, size 0x2C, line 1198. Compiles, but does not match the original code.
void Graphics::RenderState::BeginRenderMode() {
    int t1 = Graphics::RenderState::stateStackSize;
    int t2 = t1 + 1;
    Graphics::RenderState::stateStack[t1].id = 65535;
    Graphics::RenderState::stateStackSize = t2;
}
#endif

// 0x80256C74, size 0xC8, line 1207
// TODO: void Graphics::RenderState::EndRenderMode()
//   locals: StateNode *node
