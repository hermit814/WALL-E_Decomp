// 0x80210F20, size 0x2C4, line 93
// TODO: zViewport::zViewport()

// 0x80211230, size 0x7A0, line 100
// TODO: void zViewportInit(Graphics::ScreenView &)
//   locals: Math::Matrix43 uiMat; Math::Vector eyePos; Math::Vector targetPos; Math::Vector lookDir; Math::Matrix43 camera
//           Mat; float fovy; float aspect; float znear; float zfar; int i

#ifdef NON_MATCHING
// 0x802119D0, size 0xC8, line 199. Compiles, but does not match the original code.
void zViewportAttach() {
    zViewportNS::ViewportFullUI.updateThread = true;
    zViewportNS::ViewportFullUI.attached = true;
    zViewportNS::ViewportFullUI.RenderAttach();
    int i = 0;
    zViewport *v1 = zViewportNS::viewports;
    do {
        v1->viewportUI.updateThread = true;
        v1->viewportUI.attached = true;
        ((VObj_224_1_663C *)&v1->viewportUI)->f1();
        v1->viewport3D.updateThread = true;
        v1->viewport3D.attached = true;
        ((VObj_0_1_663C *)v1)->f1();
        v1->zcam.camGroup.viewportIndex = i;
        v1->zcam.camGroup.viewport = (Graphics::Viewport *)v1;
        if (v1->zcam.camGroup.iCam) {
            v1->zcam.camGroup.iCam->SetViewport((Graphics::Viewport *)v1);
        }
        int t1 = i + 1;
        i = t1;
        v1 = (zViewport *)((char *)v1 + 0x6a0);
    } while (i < 4);
}
#endif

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
inline bool inl61FD64_0(float t4) { return t4 >= -1e-15f && t4 <= 1e-15f; }
bool zViewportWorldToScreen(int a0, const xVec3 &a1, xVec2 &a2) {
    Math::Vector4 o;
    Math::Vector4 v;
    Graphics::ViewMatrix viewProj;
    Graphics::ViewMatrix viewMat;
    xMat4x3 view;
    Graphics::ViewMatrix projMat;
    float t1 = zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y - zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z;
    float t2 = zViewportNS::viewports[a0].zcam.camGroup.mat.up.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z - zViewportNS::viewports[a0].zcam.camGroup.mat.up.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.y;
    float t3 = zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.up.z - zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.up.y;
    float t4 = t3 * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x + (t2 * zViewportNS::viewports[a0].zcam.camGroup.mat.right.x + t1 * zViewportNS::viewports[a0].zcam.camGroup.mat.up.x);
    *((int *)&projMat) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x12c);
    *(int *)((char *)&projMat + 0x4) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x130);
    *(int *)((char *)&projMat + 0x8) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x134);
    *(int *)((char *)&projMat + 0xc) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x138);
    *(int *)((char *)&projMat + 0x10) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x13c);
    *(int *)((char *)&projMat + 0x14) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x140);
    *(int *)((char *)&projMat + 0x18) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x144);
    *(int *)((char *)&projMat + 0x1c) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x148);
    *(int *)((char *)&projMat + 0x20) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x14c);
    *(int *)((char *)&projMat + 0x24) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x150);
    *(int *)((char *)&projMat + 0x28) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x154);
    *(int *)((char *)&projMat + 0x2c) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x158);
    *(int *)((char *)&projMat + 0x30) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x15c);
    *(int *)((char *)&projMat + 0x34) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x160);
    *(int *)((char *)&projMat + 0x38) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x164);
    *(int *)((char *)&projMat + 0x3c) = *(int *)((char *)&zViewportNS::viewports[a0] + 0x168);
    view.right.x = t2;
    view.right.y = t1;
    view.right.z = t3;
    float v2 = 1.0f;
    if (!inl61FD64_0(t4)) {
        v2 = 1.0f / t4;
    }
    float t5 = zViewportNS::viewports[a0].zcam.camGroup.mat.right.x;
    float t6 = v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.up.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x - zViewportNS::viewports[a0].zcam.camGroup.mat.up.x * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z);
    float t7 = view.right.x * v2;
    float t8 = v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.up.x - t5 * zViewportNS::viewports[a0].zcam.camGroup.mat.up.z);
    float t9 = zViewportNS::viewports[a0].zcam.camGroup.mat.up.y;
    float t10 = v2 * (t5 * zViewportNS::viewports[a0].zcam.camGroup.mat.at.z - zViewportNS::viewports[a0].zcam.camGroup.mat.right.z * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x);
    float t11 = view.right.y * v2;
    float t12 = zViewportNS::viewports[a0].zcam.camGroup.mat.pos.y;
    float t13 = view.right.z * v2;
    float t14 = zViewportNS::viewports[a0].zcam.camGroup.mat.at.y;
    float t15 = zViewportNS::viewports[a0].zcam.camGroup.mat.pos.x;
    float t16 = zViewportNS::viewports[a0].zcam.camGroup.mat.pos.z;
    view.right.x = t7;
    view.up.x = t6;
    float t17 = v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.up.x * t14 - t9 * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x);
    view.up.y = t10;
    float t18 = v2 * (zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.at.x - t5 * t14);
    float t19 = v2 * (t5 * t9 - zViewportNS::viewports[a0].zcam.camGroup.mat.right.y * zViewportNS::viewports[a0].zcam.camGroup.mat.up.x);
    view.right.y = t11;
    view.right.z = t13;
    view.up.z = t8;
    float t20 = -(t16 * t17 + (t15 * t7 + t12 * t6));
    float t21 = -(t16 * t18 + (t15 * t11 + t12 * t10));
    viewMat.mat.v[0].data.x = t7;
    float t22 = -(t16 * t19 + (t15 * t13 + t12 * t8));
    view.at.x = t17;
    view.at.y = t18;
    view.at.z = t19;
    view.pos.x = t20;
    view.pos.y = t21;
    view.pos.z = t22;
    float t23 = projMat.mat.v[2].data.y;
    float t24 = projMat.col3.data.y;
    float t25 = projMat.mat.v[2].data.x;
    float t26 = t6 * t25 + t10 * t23;
    float t27 = projMat.mat.v[0].data.x;
    float t28 = projMat.mat.v[1].data.x;
    float t29 = projMat.col3.data.x;
    float t30 = t6 * t29 + t26;
    viewMat.mat.v[0].data.y = t6;
    float t31 = t11 * t24;
    float t32 = projMat.mat.v[0].data.z;
    float t33 = t17 * t25 + (t17 * t28 + t6);
    float t34 = projMat.mat.v[1].data.z;
    float t35 = projMat.mat.v[0].data.w;
    float t36 = 0.0f * t35 + (t19 * t32 + (t17 * t27 + t6));
    viewMat.mat.v[0].data.z = t17;
    float t37 = projMat.mat.v[2].data.z;
    viewMat.mat.v[1].data.x = t11;
    viewMat.mat.v[1].data.y = t10;
    viewMat.mat.v[1].data.z = t18;
    float t38 = projMat.mat.v[1].data.w;
    float t39 = projMat.mat.v[2].data.w;
    float t40 = projMat.col3.data.z;
    float t41 = 0.0f * t35 + (t13 * t32 + (t20 * t27 + (t17 * t29 + t33)));
    viewMat.mat.v[2].data.x = t13;
    float t42 = 0.0f * t38 + (t13 * t34 + t10);
    float t43 = projMat.col3.data.w;
    viewMat.mat.v[2].data.y = t8;
    float t44 = 0.0f * t39 + (t13 * t37 + t33);
    float t45 = 0.0f * t43 + (t13 * t40 + t18);
    viewMat.mat.v[2].data.z = t19;
    float t46 = 0.0f * t35 + (t8 * t32 + t11);
    viewMat.mat.v[0].data.w = t20;
    float t47 = 0.0f * t38 + (t8 * t34 + t27);
    viewMat.mat.v[1].data.w = t21;
    float t48 = 0.0f * t39 + (t8 * t37 + t26);
    float t49 = 0.0f * t43 + (t8 * t40 + t30);
    viewMat.mat.v[2].data.w = t22;
    float t50 = 0.0f * t38 + (t19 * t34 + t8);
    float t51 = 0.0f * t39 + (t19 * t37 + t30);
    viewMat.col3.data.x = 0.0f;
    float t52 = 0.0f * t43 + (t19 * t40 + t31);
    float t53 = 1.0f * t35 + (t22 * t32 + t31);
    viewMat.col3.data.y = 0.0f;
    viewMat.col3.data.z = 0.0f;
    viewMat.col3.data.w = 1.0f;
    float t54 = a1.y;
    float t55 = a1.x;
    float t56 = a1.z;
    viewProj.mat.v[0].data.x = t41;
    viewProj.mat.v[0].data.y = t46;
    viewProj.mat.v[0].data.z = t36;
    viewProj.mat.v[0].data.w = t53;
    float t57 = 1.0f * t39 + (t22 * t37 + (t20 * t25 + t21 * t23));
    viewProj.mat.v[1].data.x = t42;
    viewProj.mat.v[1].data.y = t47;
    viewProj.mat.v[1].data.z = t50;
    float t58 = 1.0f * t43 + (t22 * t40 + (t20 * t29 + t21 * t24));
    viewProj.mat.v[2].data.x = t44;
    float t59 = 1.0f * t38 + (t22 * t34 + (t20 * t28 + t21 * projMat.mat.v[1].data.y));
    viewProj.mat.v[2].data.y = t48;
    float t60 = 1.0f * t58 + (t56 * t52 + (t55 * t45 + t54 * t49));
    viewProj.mat.v[1].data.w = t59;
    viewProj.mat.v[2].data.z = t51;
    float t61 = 1.0f * t53 + (t56 * t36 + (t55 * t41 + t54 * t46));
    viewProj.mat.v[2].data.w = t57;
    float t62 = 1.0f * t59 + (t56 * t50 + (t55 * t42 + t54 * t47));
    viewProj.col3.data.x = t45;
    viewProj.col3.data.y = t49;
    viewProj.col3.data.z = t52;
    viewProj.col3.data.w = t58;
    v.data.x = t55;
    v.data.y = t54;
    v.data.z = t56;
    v.data.w = 1.0f;
    o.data.x = t61;
    o.data.y = t62;
    o.data.z = 1.0f * t57 + (t56 * t51 + (t55 * t44 + t54 * t48));
    o.data.w = t60;
    if (0.0f != t60) {
        float t63 = t61 / t60;
        a2.x = t63;
        float t64 = t62 * -1.0f;
        o.data.y = t64;
        float t65 = t64 / t60;
        a2.y = t65;
        if (((t63 < -1.0f || t65 < -1.0f) || t63 > 1.0f) || t65 > 1.0f) {
            return false;
        }
        return true;
    }
    return false;
}
#endif
