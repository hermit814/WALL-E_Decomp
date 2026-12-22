// 0x80210F20, size 0x2C4, line 93
// TODO: zViewport::zViewport()

// 0x80211230, size 0x7A0, line 100
// TODO: void zViewportInit(Graphics::ScreenView &)
//   locals: Math::Matrix43 uiMat; Math::Vector eyePos; Math::Vector targetPos; Math::Vector lookDir; Math::Matrix43 camera
//           Mat; float fovy; float aspect; float znear; float zfar; int i

// 0x802119D0, size 0xC8, line 199
// TODO: void zViewportAttach()
//   locals: int i

// 0x80211AA0, size 0x14, line 216
void zViewportAdd3DShadowCaster(Graphics::ProjectShadowView &a0, int a1) {
    a0.AddCasterViewport((Graphics::Viewport *)&zViewportNS::viewports[a1]);
}

// 0x80211AC0, size 0x90, line 228
// TODO: void zViewportDisableSplitScreens()
//   locals: int ii

// 0x80211B50, size 0x90, line 240
// TODO: void zViewportEnableSplitScreens()
//   locals: int ii

// 0x80211BE0, size 0x31C, line 253
// TODO: void zViewportSetSplitScreenMode(int, eSplitScreenOrientation)
//   locals: int ii

// 0x80211F00, size 0xC, line 319
int zViewportGetActiveCount() {
    return zViewportNS::splitscreenCount;
}

// 0x80211F10, size 0x18, line 324
zCam *zViewportGetCamera(int a0) {
    return &zViewportNS::viewports[a0].zcam;
}

// 0x80211F30, size 0x18, line 329
void zViewportAddPlayer(int a0, int a1) {
    zViewportNS::viewports[a0].zcam.AddPlayerTarget(a1);
}

// 0x80211F50, size 0x64, line 340
// TODO: int zViewportGetNextPlayer(int, int)

// 0x80211FC0, size 0x14, line 358
Graphics::Viewport *zViewportGet3DViewport(int a0) {
    return (Graphics::Viewport *)&zViewportNS::viewports[a0];
}

// 0x80211FE0, size 0x18, line 363
Graphics::Viewport *zViewportGetUIViewport(int a0) {
    return &zViewportNS::viewports[a0].viewportUI;
}

// 0x80212000, size 0xC, line 368
Graphics::Viewport *zViewportGetFullscreenUIViewport() {
    return &zViewportNS::ViewportFullUI;
}

// 0x80212010, size 0x18, line 373
bool zViewportGetIsActive(int a0) {
    return zViewportNS::viewports[a0].isActive;
}

// 0x80212030, size 0x54, line 379
// TODO: void zViewportSceneSetup()
//   locals: int ii

// 0x80212090, size 0x94, line 386
// TODO: bool zViewportIsAnyCheating(int)
//   locals: int playerIndex

// 0x80212130, size 0x60, line 408
// TODO: void zViewportSceneEnter(zScene &)
//   locals: int ii

// 0x80212190, size 0x50, line 416
// TODO: void zViewportSceneExit()
//   locals: int ii

// 0x802121E0, size 0x80, line 422
// TODO: void zViewportUpdate(float)
//   locals: int ii

// 0x80212260, size 0x54, line 429
// TODO: void zViewportReset()
//   locals: int ii

// 0x802122C0, size 0x18, line 435
bool zViewportGetInvertCameraControlVertical(int a0) {
    return zViewportNS::viewports[a0].invertCameraControlVertical;
}

// 0x802122E0, size 0x3C, line 440
// TODO: void zViewportSetInvertCameraControlVertical(int, bool)

// 0x80212320, size 0x18, line 451
bool zViewportGetInvertCameraControlHorizontal(int a0) {
    return zViewportNS::viewports[a0].invertCameraControlHorizontal;
}

// 0x80212340, size 0x3C, line 456
// TODO: void zViewportSetInvertCameraControlHorizontal(int, bool)

// 0x80212380, size 0x670, line 472
// TODO: bool zViewportWorldToScreen(int, const xVec3 &, xVec2 &)
//   locals: Graphics::ViewMatrix projMat; xMat4x3 view; Graphics::ViewMatrix viewMat; Graphics::ViewMatrix viewProj; Math:
//           :Vector4 v; Math::Vector4 o
