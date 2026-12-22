// 0x8024FD0C, size 0x538, line 1842
// TODO: void @unnamed@WAD01_cpp@::CreateDisplay()
//   locals: unsigned int screenMode; bool progressiveMode; bool wasProgressiveMode; unsigned short xfbHeight; float yScale
//           ; _GXColor clearColor; int framesToWait; float frustMtx[4][4]; float perspMtx[4][4]; float orthoMtx[4][4]; flo
//           at fovTan; float tempWidth; float tempHeight; Graphics::ViewMatrix perspMat; Graphics::ViewMatrix orthoMat

// 0x80250248, size 0x10, line 2014
// TODO: void @unnamed@WAD01_cpp@::DisplayModule::RenderStartup(int)

// 0x80250258, size 0xDC, line 2019
// TODO: void @unnamed@WAD01_cpp@::DisplayModule::RenderShutdown(int)

// 0x80250334, size 0x58, line 2096
// TODO: void Graphics::Display::ClearForFMV()
//   locals: _GXColor clearColor

// 0x8025038C, size 0x4, line 2113
void Graphics::Display::SetSuspendAndResume(bool a0) {
}

// 0x80250390, size 0xC, line 2210
int Graphics::Display::GetScreenWidth() {
    return windowWidth;
}

// 0x8025039C, size 0xC, line 2211
int Graphics::Display::GetScreenHeight() {
    return windowHeight;
}

// 0x802503A8, size 0xC, line 2215
_GXRenderModeObj *Graphics::Display::GetRenderModeObj() {
    return renderModeObj;
}
