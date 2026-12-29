// zViewport.cpp: written by hand, 25 of 26 functions match the original (REV0).
// Not matching yet:
//   zViewportWorldToScreen

#define MAX_VIEWPORTS 4
#define MAX_PLAYERS 4

// 0x80210F20, size 0x2C4, line 93
zViewport::zViewport() : viewport3D(Graphics::Viewport::VIEWPORT_3D), viewportUI(Graphics::Viewport::VIEWPORT_UI)
{
    isActive = false;
    invertCameraControlVertical = false;
    invertCameraControlHorizontal = false;
}

// 0x80211230, size 0x7A0, line 100
void zViewportInit(Graphics::ScreenView &screenView)
{
    // the viewport for the user interface over the whole screen
    zViewportNS::ViewportFullUI.Create();
    zViewportNS::ViewportFullUI.SetDepthRange(0.0f, 0.0625f);
    zViewportNS::ViewportFullUI.SetOrthoProjection(720.0f, 720.0f, 0.0f, 2000.002f);
    zViewportNS::ViewportFullUI.SetVisibleMask(Graphics::Viewport::VISIBILITY_MASK_UI);

    Math::Matrix43 uiMat(-1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f, 0.0f, 2000.001f);
    zViewportNS::ViewportFullUI.SetCameraMatrix(uiMat);

    for (int i = 0; i < MAX_VIEWPORTS; i++)
    {
        zViewportNS::viewports[i].GetUIViewport()->Create();
        zViewportNS::viewports[i].GetUIViewport()->SetDepthRange(0.0f, 0.0625f);
        zViewportNS::viewports[i].GetUIViewport()->SetOrthoProjection(720.0f, 720.0f, 0.0f, 2000.002f);
        zViewportNS::viewports[i].GetUIViewport()->SetVisibleMask(1 << (i + Graphics::Viewport::VISIBILITY_MASK_UI_VIEW_BEGIN_BIT_INDEX));
        zViewportNS::viewports[i].GetUIViewport()->SetCameraMatrix(uiMat);
        zViewportNS::viewports[i].GetUIViewport()->SetRendering(false);
    }
    zViewportNS::viewports[0].GetUIViewport()->SetRelativeCorner(0.0f, 0.0f, 1.0f, 1.0f);

    Math::Vector eyePos(-4.0f, 0.0f, -4.0f), targetPos = Math::Vector::Zero();
    Math::Vector lookDir = targetPos - eyePos;
    const Math::Vector &pos = eyePos; // (not in the debug information; the original reads the position through a pointer too)
    lookDir.Normalize();
    Math::Matrix43 cameraMat;
    cameraMat.MakeLookForward(lookDir);
    cameraMat.SetPos(pos);

    for (int i = 0; i < MAX_VIEWPORTS; i++)
    {
        zViewportNS::viewports[i].Get3DViewport()->Create();
        zViewportNS::viewports[i].Get3DViewport()->SetDepthRange(0.0625f, 1.0f);
        zViewportNS::viewports[i].Get3DViewport()->SetCameraMatrix(cameraMat);
        zViewportNS::viewports[i].Get3DViewport()->SetRendering(false);
        zViewportNS::viewports[i].Get3DViewport()->SetVisibleMask((1 << (i + Graphics::Viewport::VISIBILITY_MASK_3D_VIEW_BEGIN_BIT_INDEX)) | Graphics::Viewport::VISIBILITY_MASK_DEFAULT);
    }
    zViewportNS::viewports[0].Get3DViewport()->SetRelativeCorner(0.0f, 0.0f, 1.0f, 1.0f);

    for (int i = 0; i < MAX_VIEWPORTS; i++)
        screenView.AddViewport(zViewportNS::viewports[i].Get3DViewport());
    for (int i = 0; i < MAX_VIEWPORTS; i++)
        screenView.AddViewport(zViewportNS::viewports[i].GetUIViewport());
    screenView.AddViewport(&zViewportNS::ViewportFullUI);

    float fovy, aspect, znear, zfar;
    aspect = 4.0f / 3.0f;
    fovy = M_PI / 4.0f;
    znear = 0.01f;
    zfar = 300.0f;

    for (int i = 0; i < MAX_VIEWPORTS; i++)
        zViewportNS::viewports[i].Get3DViewport()->SetPerspProjectionZ(fovy, aspect, znear, zfar);
}

// 0x802119D0, size 0xC8, line 199
void zViewportAttach()
{
    zViewportNS::ViewportFullUI.Attach();
    for (int i = 0; i < MAX_VIEWPORTS; i++)
    {
        zViewportNS::viewports[i].GetUIViewport()->Attach();
        zViewportNS::viewports[i].Get3DViewport()->Attach();

        zViewportNS::viewports[i].GetCamera()->zCamSetViewport(i, zViewportNS::viewports[i].Get3DViewport());
    }
}

// 0x80211AA0, size 0x14, line 216
void zViewportAdd3DShadowCaster(Graphics::ProjectShadowView &view, int index)
{
    view.AddCasterViewport(zViewportNS::viewports[index].Get3DViewport());
}

// 0x80211AC0, size 0x90, line 228
void zViewportDisableSplitScreens()
{
    for (int ii = 0; ii < zViewportNS::splitscreenCount; ii++)
    {
        zViewportNS::viewports[ii].GetUIViewport()->AmendRendering(false);
        zViewportNS::viewports[ii].Get3DViewport()->AmendRendering(false);
        zViewportNS::viewports[ii].SetActive(false);
    }
    zViewportNS::splitscreenDisabled = true;
}

// 0x80211B50, size 0x90, line 240
void zViewportEnableSplitScreens()
{
    for (int ii = 0; ii < zViewportNS::splitscreenCount; ii++)
    {
        zViewportNS::viewports[ii].GetUIViewport()->AmendRendering(true);
        zViewportNS::viewports[ii].Get3DViewport()->AmendRendering(true);
        zViewportNS::viewports[ii].SetActive(true);
    }
    zViewportNS::splitscreenDisabled = false;
}

// 0x80211BE0, size 0x31C, line 253
void zViewportSetSplitScreenMode(int numPlayers, eSplitScreenOrientation orientation)
{
    if (zViewportNS::splitscreenCount != numPlayers || zViewportNS::splitscreenOrientation != orientation)
    {
        // turn off the ones that are not needed any more
        for (int ii = numPlayers; ii < zViewportNS::splitscreenCount; ii++)
        {
            zViewportNS::viewports[ii].GetUIViewport()->AmendRendering(false);
            zViewportNS::viewports[ii].Get3DViewport()->AmendRendering(false);
            zViewportNS::viewports[ii].SetActive(false);
        }

        switch (numPlayers)
        {
        case 1:
            zViewportNS::viewports[0].GetUIViewport()->AmendRelativeCorner(0.0f, 0.0f, 1.0f, 1.0f);
            zViewportNS::viewports[0].Get3DViewport()->AmendRelativeCorner(0.0f, 0.0f, 1.0f, 1.0f);
            break;
        case 2:
            if (orientation == HORIZONTAL)
            {
                zViewportNS::viewports[0].GetUIViewport()->AmendRelativeCorner(0.0f, 0.0f, 1.0f, 0.5f);
                zViewportNS::viewports[0].Get3DViewport()->AmendRelativeCorner(0.0f, 0.0f, 1.0f, 0.5f);
                zViewportNS::viewports[1].GetUIViewport()->AmendRelativeCorner(0.0f, 0.5f, 1.0f, 1.0f);
                zViewportNS::viewports[1].Get3DViewport()->AmendRelativeCorner(0.0f, 0.5f, 1.0f, 1.0f);
            }
            else
            {
                zViewportNS::viewports[0].GetUIViewport()->AmendRelativeCorner(0.0f, 0.0f, 0.5f, 1.0f);
                zViewportNS::viewports[0].Get3DViewport()->AmendRelativeCorner(0.0f, 0.0f, 0.5f, 1.0f);
                zViewportNS::viewports[1].GetUIViewport()->AmendRelativeCorner(0.5f, 0.0f, 1.0f, 1.0f);
                zViewportNS::viewports[1].Get3DViewport()->AmendRelativeCorner(0.5f, 0.0f, 1.0f, 1.0f);
            }
            break;
        case 4:
            zViewportNS::viewports[0].GetUIViewport()->AmendRelativeCorner(0.0f, 0.0f, 0.5f, 0.5f);
            zViewportNS::viewports[0].Get3DViewport()->AmendRelativeCorner(0.0f, 0.0f, 0.5f, 0.5f);
            zViewportNS::viewports[1].GetUIViewport()->AmendRelativeCorner(0.5f, 0.0f, 1.0f, 0.5f);
            zViewportNS::viewports[1].Get3DViewport()->AmendRelativeCorner(0.5f, 0.0f, 1.0f, 0.5f);
            zViewportNS::viewports[2].GetUIViewport()->AmendRelativeCorner(0.0f, 0.5f, 0.5f, 1.0f);
            zViewportNS::viewports[2].Get3DViewport()->AmendRelativeCorner(0.0f, 0.5f, 0.5f, 1.0f);
            zViewportNS::viewports[3].GetUIViewport()->AmendRelativeCorner(0.5f, 0.5f, 1.0f, 1.0f);
            zViewportNS::viewports[3].Get3DViewport()->AmendRelativeCorner(0.5f, 0.5f, 1.0f, 1.0f);
            break;
        }

        if (!zViewportNS::splitscreenDisabled)
        {
            for (int ii = zViewportNS::splitscreenCount; ii < numPlayers; ii++)
            {
                zViewportNS::viewports[ii].GetUIViewport()->AmendRendering(true);
                zViewportNS::viewports[ii].Get3DViewport()->AmendRendering(true);
                zViewportNS::viewports[ii].SetActive(true);
            }
        }

        zViewportNS::splitscreenCount = numPlayers;
        zViewportNS::splitscreenOrientation = orientation;

        World::ScaleformBlobEntity::RefreshViewports();
    }
}

// 0x80211F00, size 0xC, line 319
int zViewportGetActiveCount()
{
    return zViewportNS::splitscreenCount;
}

// 0x80211F10, size 0x18, line 324
zCam *zViewportGetCamera(int index)
{
    return zViewportNS::viewports[index].GetCamera();
}

// 0x80211F30, size 0x18, line 329
void zViewportAddPlayer(int index, int playerIndex)
{
    zViewportNS::viewports[index].GetCamera()->AddPlayerTarget(playerIndex);
}

// 0x80211F50, size 0x64, line 340
int zViewportGetNextPlayer(int index, int playerIndex)
{
    for (int i = playerIndex < 0 ? 0 : playerIndex + 1; i < MAX_PLAYERS; i++)
    {
        zPlayer *player = CURPLAYERS[i];
        if (player && player->viewportIndex == index)
            return i;
    }

    return -1;
}

// 0x80211FC0, size 0x14, line 358
Graphics::Viewport *zViewportGet3DViewport(int index)
{
    return zViewportNS::viewports[index].Get3DViewport();
}

// 0x80211FE0, size 0x18, line 363
Graphics::Viewport *zViewportGetUIViewport(int index)
{
    return zViewportNS::viewports[index].GetUIViewport();
}

// 0x80212000, size 0xC, line 368
Graphics::Viewport *zViewportGetFullscreenUIViewport()
{
    return &zViewportNS::ViewportFullUI;
}

// 0x80212010, size 0x18, line 373
bool zViewportGetIsActive(int index)
{
    return zViewportNS::viewports[index].IsActive();
}

// 0x80212030, size 0x54, line 379
void zViewportSceneSetup()
{
    for (int ii = 0; ii < MAX_VIEWPORTS; ii++)
        zViewportNS::viewports[ii].GetCamera()->zCamSceneSetup();
    zCamPoolBase::StopAllPools();
}

// 0x80212090, size 0x94, line 386
bool zViewportIsAnyCheating(int index)
{
    int playerIndex = -1;
    while ((playerIndex = zViewportGetNextPlayer(index, playerIndex)) >= 0)
    {
        if (CURPLAYERS[playerIndex]->cheatMode)
            return true;
    }
    return false;
}

// 0x80212130, size 0x60, line 408
void zViewportSceneEnter(zScene &scene)
{
    for (int ii = 0; ii < MAX_VIEWPORTS; ii++)
    {
        zViewportNS::viewports[ii].GetCamera()->SceneEnter(scene);
    }
}

// 0x80212190, size 0x50, line 416
void zViewportSceneExit()
{
    for (int ii = 0; ii < MAX_VIEWPORTS; ii++)
        zViewportNS::viewports[ii].GetCamera()->SceneExit();
}

// 0x802121E0, size 0x80, line 422
void zViewportUpdate(F32 dt)
{
    for (int ii = 0; ii < zViewportNS::splitscreenCount; ii++)
        if (zViewportNS::viewports[ii].IsActive())
            zViewportNS::viewports[ii].GetCamera()->zCamUpdate(dt);
}

// 0x80212260, size 0x54, line 429
void zViewportReset()
{
    for (int ii = 0; ii < MAX_VIEWPORTS; ii++)
        zViewportNS::viewports[ii].GetCamera()->zCamReset(true);
}

// 0x802122C0, size 0x18, line 435
bool zViewportGetInvertCameraControlVertical(int index)
{
    return zViewportNS::viewports[index].GetInvertCameraControlVertical();
}

// 0x802122E0, size 0x3C, line 440
void zViewportSetInvertCameraControlVertical(int index, bool invert)
{
    if (index < 0)
    {
        for (int i = 0; i < MAX_VIEWPORTS; i++)
            zViewportNS::viewports[i].SetInvertCameraControlVertical(invert);
    }
    else
        zViewportNS::viewports[index].SetInvertCameraControlVertical(invert);
}

// 0x80212320, size 0x18, line 451
bool zViewportGetInvertCameraControlHorizontal(int index)
{
    return zViewportNS::viewports[index].GetInvertCameraControlHorizontal();
}

// 0x80212340, size 0x3C, line 456
void zViewportSetInvertCameraControlHorizontal(int index, bool invert)
{
    if (index < 0)
    {
        for (int i = 0; i < MAX_VIEWPORTS; i++)
            zViewportNS::viewports[i].SetInvertCameraControlHorizontal(invert);
    }
    else
        zViewportNS::viewports[index].SetInvertCameraControlHorizontal(invert);
}
