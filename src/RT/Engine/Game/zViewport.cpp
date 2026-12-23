// 0x80210F20, size 0x2C4, line 93
// TODO: zViewport::zViewport()

// 0x80211230, size 0x7A0, line 100
// TODO: void zViewportInit(Graphics::ScreenView &)
//   locals: Math::Matrix43 uiMat; Math::Vector eyePos; Math::Vector targetPos; Math::Vector lookDir; Math::Matrix43 camera
//           Mat; float fovy; float aspect; float znear; float zfar; int i

// 0x802119D0, size 0xC8, line 199
void zViewportAttach() {
    zViewportNS::ViewportFullUI.updateThread = true;
    zViewportNS::ViewportFullUI.attached = true;
    zViewportNS::ViewportFullUI.RenderAttach();
    int i = 0;
    for (; i < 4; i++) {
        zViewportNS::viewports[i].viewportUI.updateThread = true;
        zViewportNS::viewports[i].viewportUI.attached = true;
        ((VObj_0_1_663C *)&zViewportNS::viewports[i].viewportUI)->f1();
        zViewportNS::viewports[i].viewport3D.updateThread = true;
        zViewportNS::viewports[i].viewport3D.attached = true;
        ((VObj_0_1_663C *)&zViewportNS::viewports[i])->f1();
        zViewportNS::viewports[i].zcam.camGroup.viewportIndex = i;
        zViewportNS::viewports[i].zcam.camGroup.viewport = (Graphics::Viewport *)&zViewportNS::viewports[i];
        if (zViewportNS::viewports[i].zcam.camGroup.iCam) {
            zViewportNS::viewports[i].zcam.camGroup.iCam->SetViewport((Graphics::Viewport *)&zViewportNS::viewports[i]);
        }
    }
}

// 0x80211AA0, size 0x14, line 216
void zViewportAdd3DShadowCaster(Graphics::ProjectShadowView &a0, int a1) {
    a0.AddCasterViewport((Graphics::Viewport *)&zViewportNS::viewports[a1]);
}

// 0x80211AC0, size 0x90, line 228
void zViewportDisableSplitScreens() {
    int ii = 0;
    while (ii < zViewportNS::splitscreenCount) {
        zViewportNS::viewports[ii].viewportUI.AmendRendering(false);
        ((Graphics::Viewport *)&zViewportNS::viewports[ii])->AmendRendering(false);
        zViewportNS::viewports[ii].isActive = false;
        ii++;
    }
    zViewportNS::splitscreenDisabled = true;
}

// 0x80211B50, size 0x90, line 240
void zViewportEnableSplitScreens() {
    int ii = 0;
    while (ii < zViewportNS::splitscreenCount) {
        zViewportNS::viewports[ii].viewportUI.AmendRendering(true);
        ((Graphics::Viewport *)&zViewportNS::viewports[ii])->AmendRendering(true);
        zViewportNS::viewports[ii].isActive = true;
        ii++;
    }
    zViewportNS::splitscreenDisabled = false;
}

// 0x80211BE0, size 0x31C, line 253
void zViewportSetSplitScreenMode(int count, eSplitScreenOrientation orientation) {
    zViewport *v3;
    zViewport *v1;
    int ii;
    long t1;
    int v2;
    if (zViewportNS::splitscreenCount != count || zViewportNS::splitscreenOrientation != orientation) {
        v1 = &zViewportNS::viewports[count];
        ii = count;
        while (ii < zViewportNS::splitscreenCount) {
            v1->viewportUI.AmendRendering(false);
            ((Graphics::Viewport *)v1)->AmendRendering(false);
            v1->isActive = false;
            v1 = (zViewport *)((char *)v1 + 0x6a0);
            ii += 1;
        }
        switch (count) {
        case 1:
            zViewportNS::viewports[0].viewportUI.AmendRelativeCorner(0.0f, 0.0f, 1.0f, 1.0f);
            ((Graphics::Viewport *)zViewportNS::viewports)->AmendRelativeCorner(0.0f, 0.0f, 1.0f, 1.0f);
            break;
        case 2:
            if (!orientation) {
                zViewportNS::viewports[0].viewportUI.AmendRelativeCorner(0.0f, 0.0f, 1.0f, 0.5f);
                ((Graphics::Viewport *)zViewportNS::viewports)->AmendRelativeCorner(0.0f, 0.0f, 1.0f, 0.5f);
                ((Graphics::Viewport *)((char *)zViewportNS::viewports + 0x8c4))->AmendRelativeCorner(0.0f, 0.5f, 1.0f, 1.0f);
                ((Graphics::Viewport *)((char *)zViewportNS::viewports + 0x6a0))->AmendRelativeCorner(0.0f, 0.5f, 1.0f, 1.0f);
            } else {
                zViewportNS::viewports[0].viewportUI.AmendRelativeCorner(0.0f, 0.0f, 0.5f, 1.0f);
                ((Graphics::Viewport *)zViewportNS::viewports)->AmendRelativeCorner(0.0f, 0.0f, 0.5f, 1.0f);
                ((Graphics::Viewport *)((char *)zViewportNS::viewports + 0x8c4))->AmendRelativeCorner(0.5f, 0.0f, 1.0f, 1.0f);
                ((Graphics::Viewport *)((char *)zViewportNS::viewports + 0x6a0))->AmendRelativeCorner(0.5f, 0.0f, 1.0f, 1.0f);
            }
            break;
        case 4:
            zViewportNS::viewports[0].viewportUI.AmendRelativeCorner(0.0f, 0.0f, 0.5f, 0.5f);
            ((Graphics::Viewport *)zViewportNS::viewports)->AmendRelativeCorner(0.0f, 0.0f, 0.5f, 0.5f);
            ((Graphics::Viewport *)((char *)zViewportNS::viewports + 0x8c4))->AmendRelativeCorner(0.5f, 0.0f, 1.0f, 0.5f);
            ((Graphics::Viewport *)((char *)zViewportNS::viewports + 0x6a0))->AmendRelativeCorner(0.5f, 0.0f, 1.0f, 0.5f);
            ((Graphics::Viewport *)((char *)zViewportNS::viewports + 0xf64))->AmendRelativeCorner(0.0f, 0.5f, 0.5f, 1.0f);
            ((Graphics::Viewport *)((char *)zViewportNS::viewports + 0xd40))->AmendRelativeCorner(0.0f, 0.5f, 0.5f, 1.0f);
            ((Graphics::Viewport *)((char *)zViewportNS::viewports + 0x1604))->AmendRelativeCorner(0.5f, 0.5f, 1.0f, 1.0f);
            ((Graphics::Viewport *)((char *)zViewportNS::viewports + 0x13e0))->AmendRelativeCorner(0.5f, 0.5f, 1.0f, 1.0f);
            break;
        }
        if (!zViewportNS::splitscreenDisabled) {
            t1 = zViewportNS::splitscreenCount;
            v2 = t1;
            v3 = &zViewportNS::viewports[t1];
            while (v2 < count) {
                v3->viewportUI.AmendRendering(true);
                ((Graphics::Viewport *)v3)->AmendRendering(true);
                v2++;
                v3->isActive = true;
                v3 = (zViewport *)((char *)v3 + 0x6a0);
            }
        }
        zViewportNS::splitscreenCount = count;
        zViewportNS::splitscreenOrientation = orientation;
        World::ScaleformBlobEntity::RefreshViewports();
    }
}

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

#ifdef NON_MATCHING
// 0x80211F50, size 0x64, line 340. Compiles, but does not match the original code.
int zViewportGetNextPlayer(int playerIndex, int a1) {
    int v1 = (a1 + 1) & ~(a1 >> 31);
    int i;
    for (i = 0; i < 4 - ((a1 + 1) & ~(a1 >> 31)); i++) {
        if (*(int *)((char *)xglobals + ((a1 + 1) & ~(a1 >> 31)) * 4 + i * 4 + 0x408) && *(int *)((char *)*(int *)((char *)xglobals + ((a1 + 1) & ~(a1 >> 31)) * 4 + i * 4 + 0x408) + 0x104) == playerIndex) {
            return v1;
        }
        v1++;
    }
    return -1;
}
#endif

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
void zViewportSceneSetup() {
    int ii = 0;
    zViewport *v1 = zViewportNS::viewports;
    do {
        v1->zcam.zCamSceneSetup();
        int t1 = ii + 1;
        ii = t1;
        v1 = (zViewport *)((char *)v1 + 0x6a0);
    } while (ii < 4);
    zCamPoolBase::StopAllPools();
}

// 0x80212090, size 0x94, line 386
// TODO: bool zViewportIsAnyCheating(int)
//   locals: int playerIndex

// 0x80212130, size 0x60, line 408
void zViewportSceneEnter(zScene &scene) {
    int ii = 0;
    zViewport *v1 = zViewportNS::viewports;
    do {
        v1->zcam.SceneEnter(scene);
        int t1 = ii + 1;
        ii = t1;
        v1 = (zViewport *)((char *)v1 + 0x6a0);
    } while (ii < 4);
}

// 0x80212190, size 0x50, line 416
void zViewportSceneExit() {
    int ii = 0;
    zViewport *v1 = zViewportNS::viewports;
    do {
        v1->zcam.SceneExit();
        int t1 = ii + 1;
        ii = t1;
        v1 = (zViewport *)((char *)v1 + 0x6a0);
    } while (ii < 4);
}

// 0x802121E0, size 0x80, line 422
void zViewportUpdate(float dt) {
    int ii = 0;
    while (ii < zViewportNS::splitscreenCount) {
        if (zViewportNS::viewports[ii].isActive) {
            zViewportNS::viewports[ii].zcam.zCamUpdate(dt);
        }
        ii++;
    }
}

// 0x80212260, size 0x54, line 429
void zViewportReset() {
    int ii = 0;
    zViewport *v1 = zViewportNS::viewports;
    do {
        v1->zcam.zCamReset(true);
        int t1 = ii + 1;
        ii = t1;
        v1 = (zViewport *)((char *)v1 + 0x6a0);
    } while (ii < 4);
}

// 0x802122C0, size 0x18, line 435
bool zViewportGetInvertCameraControlVertical(int a0) {
    return zViewportNS::viewports[a0].invertCameraControlVertical;
}

// 0x802122E0, size 0x3C, line 440
void zViewportSetInvertCameraControlVertical(int a0, bool a1) {
    if (a0 < 0) {
        zViewportNS::viewports[0].invertCameraControlVertical = a1;
        *(unsigned char *)((char *)zViewportNS::viewports + 0xd3d) = a1;
        *(unsigned char *)((char *)zViewportNS::viewports + 0x13dd) = a1;
        *(unsigned char *)((char *)zViewportNS::viewports + 0x1a7d) = a1;
        return;
    } else {
        zViewportNS::viewports[a0].invertCameraControlVertical = a1;
        return;
    }
}

// 0x80212320, size 0x18, line 451
bool zViewportGetInvertCameraControlHorizontal(int a0) {
    return zViewportNS::viewports[a0].invertCameraControlHorizontal;
}

// 0x80212340, size 0x3C, line 456
void zViewportSetInvertCameraControlHorizontal(int a0, bool a1) {
    if (a0 < 0) {
        zViewportNS::viewports[0].invertCameraControlHorizontal = a1;
        *(unsigned char *)((char *)zViewportNS::viewports + 0xd3e) = a1;
        *(unsigned char *)((char *)zViewportNS::viewports + 0x13de) = a1;
        *(unsigned char *)((char *)zViewportNS::viewports + 0x1a7e) = a1;
        return;
    } else {
        zViewportNS::viewports[a0].invertCameraControlHorizontal = a1;
        return;
    }
}

#ifdef NON_MATCHING
// 0x80212380, size 0x670, line 472. Compiles, but does not match the original code.
bool zViewportWorldToScreen(int a0, const xVec3 &a1, xVec2 &a2) {
    Graphics::ViewMatrix projMat = zViewportNS::viewports[a0].viewport3D.viewMat[1];
    xMat4x3 view;
    int v1 = 0;
    view.right.x = zViewportNS::viewports[a0].zcam.camGroup.mat.up.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z - zViewportNS::viewports[a0].zcam.camGroup.mat.up.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y;
    view.right.y = zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y - zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z;
    view.right.z = zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.up.z - zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.up.y;
    if ((zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.up.z - zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.up.y) * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x + ((zViewportNS::viewports[a0].zcam.camGroup.mat.up.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z - zViewportNS::viewports[a0].zcam.camGroup.mat.up.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y) * zViewportNS::viewports[a0].zcam.camGroup.mat.right.x + (zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y - zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z) * zViewportNS::viewports[a0].zcam.camGroup.mat.up.x) >= -1e-15f && (zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.up.z - zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.up.y) * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x + ((zViewportNS::viewports[a0].zcam.camGroup.mat.up.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z - zViewportNS::viewports[a0].zcam.camGroup.mat.up.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y) * zViewportNS::viewports[a0].zcam.camGroup.mat.right.x + (zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y - zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z) * zViewportNS::viewports[a0].zcam.camGroup.mat.up.x) <= 1e-15f) {
        v1 = 1;
    }
    float v2;
    if (!v1) {
        v2 = 1.0f / ((zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.up.z - zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.up.y) * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x + ((zViewportNS::viewports[a0].zcam.camGroup.mat.up.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z - zViewportNS::viewports[a0].zcam.camGroup.mat.up.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y) * zViewportNS::viewports[a0].zcam.camGroup.mat.right.x + (zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y - zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z) * zViewportNS::viewports[a0].zcam.camGroup.mat.up.x));
    } else {
        v2 = 1.0f;
    }
    view.right.x *= v2;
    view.up.x = v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.up.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x - zViewportNS::viewports[a0].zcam.camGroup.mat.up.x * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z);
    view.up.y = v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.right.x * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z - zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x);
    view.right.y *= v2;
    view.right.z *= v2;
    view.up.z = v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.up.x - zViewportNS::viewports[a0].zcam.camGroup.mat.right.x * zViewportNS::viewports[a0].zcam.camGroup.mat.up.z);
    view.at.x = v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.up.x * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y - zViewportNS::viewports[a0].zcam.camGroup.mat.up.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x);
    view.at.y = v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x - zViewportNS::viewports[a0].zcam.camGroup.mat.right.x * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y);
    view.at.z = v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.right.x * zViewportNS::viewports[a0].zcam.camGroup.mat.up.y - zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.up.x);
    view.pos.x = -(zViewportNS::viewports[a0].zcam.camGroup.mat.pos.z * (v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.up.x * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y - zViewportNS::viewports[a0].zcam.camGroup.mat.up.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x)) + (zViewportNS::viewports[a0].zcam.camGroup.mat.pos.x * view.right.x + zViewportNS::viewports[a0].zcam.camGroup.mat.pos.y * (v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.up.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x - zViewportNS::viewports[a0].zcam.camGroup.mat.up.x * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z))));
    view.pos.y = -(zViewportNS::viewports[a0].zcam.camGroup.mat.pos.z * (v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x - zViewportNS::viewports[a0].zcam.camGroup.mat.right.x * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y)) + (zViewportNS::viewports[a0].zcam.camGroup.mat.pos.x * view.right.y + zViewportNS::viewports[a0].zcam.camGroup.mat.pos.y * (v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.right.x * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z - zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x))));
    view.pos.z = -(zViewportNS::viewports[a0].zcam.camGroup.mat.pos.z * (v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.right.x * zViewportNS::viewports[a0].zcam.camGroup.mat.up.y - zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.up.x)) + (zViewportNS::viewports[a0].zcam.camGroup.mat.pos.x * view.right.z + zViewportNS::viewports[a0].zcam.camGroup.mat.pos.y * (v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.up.x - zViewportNS::viewports[a0].zcam.camGroup.mat.right.x * zViewportNS::viewports[a0].zcam.camGroup.mat.up.z))));
    Graphics::ViewMatrix viewMat;
    viewMat.mat.v[0].data.x = view.right.x;
    viewMat.mat.v[0].data.y = view.up.x;
    viewMat.mat.v[0].data.z = view.at.x;
    viewMat.mat.v[1].data.x = view.right.y;
    viewMat.mat.v[1].data.y = view.up.y;
    viewMat.mat.v[1].data.z = view.at.y;
    viewMat.mat.v[2].data.x = view.right.z;
    viewMat.mat.v[2].data.y = view.up.z;
    viewMat.mat.v[2].data.z = view.at.z;
    viewMat.mat.v[0].data.w = view.pos.x;
    viewMat.mat.v[1].data.w = view.pos.y;
    viewMat.mat.v[2].data.w = view.pos.z;
    viewMat.col3.data.x = 0.0f;
    viewMat.col3.data.y = 0.0f;
    viewMat.col3.data.z = 0.0f;
    viewMat.col3.data.w = 1.0f;
    Graphics::ViewMatrix viewProj;
    viewProj.mat.v[0].data.x = 0.0f * projMat.mat.v[0].data.w + (view.right.z * projMat.mat.v[0].data.z + (viewMat.mat.v[0].data.x * projMat.mat.v[0].data.x + view.right.y * projMat.mat.v[0].data.y));
    viewProj.mat.v[0].data.y = 0.0f * projMat.mat.v[0].data.w + (view.up.z * projMat.mat.v[0].data.z + (view.up.x * projMat.mat.v[0].data.x + view.up.y * projMat.mat.v[0].data.y));
    viewProj.mat.v[0].data.z = 0.0f * projMat.mat.v[0].data.w + (view.at.z * projMat.mat.v[0].data.z + (view.at.x * projMat.mat.v[0].data.x + view.at.y * projMat.mat.v[0].data.y));
    viewProj.mat.v[0].data.w = 1.0f * projMat.mat.v[0].data.w + (view.pos.z * projMat.mat.v[0].data.z + (view.pos.x * projMat.mat.v[0].data.x + view.pos.y * projMat.mat.v[0].data.y));
    viewProj.mat.v[1].data.x = 0.0f * projMat.mat.v[1].data.w + (view.right.z * projMat.mat.v[1].data.z + (viewMat.mat.v[0].data.x * projMat.mat.v[1].data.x + view.right.y * projMat.mat.v[1].data.y));
    viewProj.mat.v[1].data.y = 0.0f * projMat.mat.v[1].data.w + (view.up.z * projMat.mat.v[1].data.z + (view.up.x * projMat.mat.v[1].data.x + view.up.y * projMat.mat.v[1].data.y));
    viewProj.mat.v[1].data.z = 0.0f * projMat.mat.v[1].data.w + (view.at.z * projMat.mat.v[1].data.z + (view.at.x * projMat.mat.v[1].data.x + view.at.y * projMat.mat.v[1].data.y));
    viewProj.mat.v[2].data.x = 0.0f * projMat.mat.v[2].data.w + (view.right.z * projMat.mat.v[2].data.z + (viewMat.mat.v[0].data.x * projMat.mat.v[2].data.x + view.right.y * projMat.mat.v[2].data.y));
    viewProj.mat.v[2].data.y = 0.0f * projMat.mat.v[2].data.w + (view.up.z * projMat.mat.v[2].data.z + (view.up.x * projMat.mat.v[2].data.x + view.up.y * projMat.mat.v[2].data.y));
    viewProj.mat.v[1].data.w = 1.0f * projMat.mat.v[1].data.w + (viewMat.mat.v[2].data.w * projMat.mat.v[1].data.z + (viewMat.mat.v[0].data.w * projMat.mat.v[1].data.x + viewMat.mat.v[1].data.w * projMat.mat.v[1].data.y));
    viewProj.mat.v[2].data.z = 0.0f * projMat.mat.v[2].data.w + (view.at.z * projMat.mat.v[2].data.z + (view.at.x * projMat.mat.v[2].data.x + view.at.y * projMat.mat.v[2].data.y));
    viewProj.mat.v[2].data.w = 1.0f * projMat.mat.v[2].data.w + (viewMat.mat.v[2].data.w * projMat.mat.v[2].data.z + (viewMat.mat.v[0].data.w * projMat.mat.v[2].data.x + viewMat.mat.v[1].data.w * projMat.mat.v[2].data.y));
    viewProj.col3.data.x = 0.0f * projMat.col3.data.w + (viewMat.mat.v[2].data.x * projMat.col3.data.z + (viewMat.mat.v[0].data.x * projMat.col3.data.x + view.right.y * projMat.col3.data.y));
    viewProj.col3.data.y = 0.0f * projMat.col3.data.w + (view.up.z * projMat.col3.data.z + (view.up.x * projMat.col3.data.x + view.up.y * projMat.col3.data.y));
    viewProj.col3.data.z = 0.0f * projMat.col3.data.w + (viewMat.mat.v[2].data.z * projMat.col3.data.z + (viewMat.mat.v[0].data.z * projMat.col3.data.x + view.at.y * projMat.col3.data.y));
    viewProj.col3.data.w = 1.0f * projMat.col3.data.w + (viewMat.mat.v[2].data.w * projMat.col3.data.z + (viewMat.mat.v[0].data.w * projMat.col3.data.x + viewMat.mat.v[1].data.w * projMat.col3.data.y));
    Math::Vector4 v;
    v.data.x = a1.x;
    v.data.y = a1.y;
    v.data.z = a1.z;
    v.data.w = 1.0f;
    Math::Vector4 o;
    o.data.x = 1.0f * viewProj.mat.v[0].data.w + (a1.z * viewProj.mat.v[0].data.z + (a1.x * viewProj.mat.v[0].data.x + a1.y * viewProj.mat.v[0].data.y));
    o.data.y = 1.0f * viewProj.mat.v[1].data.w + (a1.z * viewProj.mat.v[1].data.z + (a1.x * viewProj.mat.v[1].data.x + a1.y * (0.0f * projMat.mat.v[1].data.w + (view.up.z * projMat.mat.v[1].data.z + (view.up.x * projMat.mat.v[1].data.x + view.up.y * projMat.mat.v[1].data.y)))));
    o.data.z = 1.0f * viewProj.mat.v[2].data.w + (a1.z * (0.0f * projMat.mat.v[2].data.w + (view.at.z * projMat.mat.v[2].data.z + (view.at.x * projMat.mat.v[2].data.x + view.at.y * projMat.mat.v[2].data.y))) + (a1.x * viewProj.mat.v[2].data.x + a1.y * (0.0f * projMat.mat.v[2].data.w + (view.up.z * projMat.mat.v[2].data.z + (view.up.x * projMat.mat.v[2].data.x + view.up.y * projMat.mat.v[2].data.y)))));
    o.data.w = 1.0f * (1.0f * projMat.col3.data.w + (viewMat.mat.v[2].data.w * projMat.col3.data.z + (viewMat.mat.v[0].data.w * projMat.col3.data.x + viewMat.mat.v[1].data.w * projMat.col3.data.y))) + (a1.z * (0.0f * projMat.col3.data.w + (viewMat.mat.v[2].data.z * projMat.col3.data.z + (viewMat.mat.v[0].data.z * projMat.col3.data.x + view.at.y * projMat.col3.data.y))) + (a1.x * (0.0f * projMat.col3.data.w + (viewMat.mat.v[2].data.x * projMat.col3.data.z + (viewMat.mat.v[0].data.x * projMat.col3.data.x + view.right.y * projMat.col3.data.y))) + a1.y * (0.0f * projMat.col3.data.w + (view.up.z * projMat.col3.data.z + (view.up.x * projMat.col3.data.x + view.up.y * projMat.col3.data.y)))));
    if (0.0f == 1.0f * (1.0f * projMat.col3.data.w + (viewMat.mat.v[2].data.w * projMat.col3.data.z + (viewMat.mat.v[0].data.w * projMat.col3.data.x + viewMat.mat.v[1].data.w * projMat.col3.data.y))) + (a1.z * (0.0f * projMat.col3.data.w + (viewMat.mat.v[2].data.z * projMat.col3.data.z + (viewMat.mat.v[0].data.z * projMat.col3.data.x + view.at.y * projMat.col3.data.y))) + (a1.x * (0.0f * projMat.col3.data.w + (viewMat.mat.v[2].data.x * projMat.col3.data.z + (viewMat.mat.v[0].data.x * projMat.col3.data.x + view.right.y * projMat.col3.data.y))) + a1.y * (0.0f * projMat.col3.data.w + (view.up.z * projMat.col3.data.z + (view.up.x * projMat.col3.data.x + view.up.y * projMat.col3.data.y)))))) {
        return false;
    }
    o.data.y *= -1.0f;
    a2.x = o.data.x / o.data.w;
    a2.y = o.data.y / o.data.w;
    if (((a2.x < -1.0f || a2.y < -1.0f) || a2.x > 1.0f) || a2.y > 1.0f) {
        return false;
    }
    return true;
}
#endif
