// 0x800E7930, size 0x10, line 24
void World::_OGLensFlareEntity::Deactivate() {
    this->Destroy();
}

// 0x800E7940, size 0x50, line 24
void World::_OGLensFlareEntity::Destroy() {
    this->~_OGLensFlareEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800E79F0, size 0x8, line 24
void World::_OGLensFlareSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800E7A00, size 0x4C, line 24
World::EntityStub *World::_OGLensFlareSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800E7A50, size 0x18, line 24
void World::_OGLensFlareSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E7A70, size 0x64, line 24
World::Entity *World::_OGLensFlareSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World18_OGLensFlareEntity;
        *(int *)t1 = 0x49ce0000;
    }
    return (World::Entity *)t1;
}

// 0x800E7B20, size 0x10, line 25
void World::_OGLensFlareSpawnPtEntity::Deactivate() {
    this->Destroy();
}

// 0x800E7B30, size 0x50, line 25
void World::_OGLensFlareSpawnPtEntity::Destroy() {
    this->~_OGLensFlareSpawnPtEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800E7BE0, size 0x8, line 25
void World::_OGLensFlareSpawnPtSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800E7BF0, size 0x4C, line 25
World::EntityStub *World::_OGLensFlareSpawnPtSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800E7C40, size 0x18, line 25
void World::_OGLensFlareSpawnPtSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800E7C60, size 0x64, line 25
World::Entity *World::_OGLensFlareSpawnPtSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World25_OGLensFlareSpawnPtEntity;
        *(int *)t1 = 0x49cf0000;
    }
    return (World::Entity *)t1;
}

// 0x800E7D10, size 0x18, line 64
void zLensFlare::Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__10zLensFlare;
    }
    ((zLensFlare *)a0)->Init((Sext::LensFlare *)a1);
}

#ifdef NON_MATCHING
// 0x800E7D30, size 0x1AC, line 69. Compiles, but does not match the original code.
void zLensFlare::Init(Sext::LensFlare *asset) {
    int v3;
    int v2;
    GradientCurve::zModuleGradientCurve *gradMod;
    unsigned int i;
    unsigned int t1;
    int t2;
    Overseer::Goodie *goodie;
    GradientCurve::zGradientCurve *v4;
    GradientCurve::zGradientCurve *v5;
    GradientCurve::zGradientCurve *v6;
    GradientCurve::zGradientCurve *v7;
    Overseer::ScadMgr *t3;
    Overseer::Goodie *t4;
    xBaseInit(this, asset);
    this->asset = asset;
    this->numSpots = asset->spots.count;
    t1 = asset->spots.count * 144;
    this->spots = (sSpot *)xMemAlloc((Memory::GlobalHeapEnum)0, t1, 0, (eMemMgrTag)18);
    int tmp1;
    tmp1 = 0x47444356;
    t2 = XOrdFind(&g_modlist, &tmp1, OrdTest_moduleID);
    if (t2 >= 0) {
        gradMod = (GradientCurve::zModuleGradientCurve *)g_modlist.list[t2];
    } else {
        gradMod = 0;
    }
    i = 0;
    for (v2 = 0, v3 = 0; i < asset->spots.count; i++) {
        t3 = Overseer::GetScadManager();
        goodie = (Overseer::Goodie *)asset->spots.data._p;
        t4 = t3->FindGoodie(*(unsigned long long *)((char *)goodie + v3), true);
        if (t4) {
            *(int *)((char *)this->spots + v2) = (int)t4->entityHandle.entity;
        }
        for (v4 = gradMod->curves; v4 != &gradMod->curves[gradMod->numCurves]; v4 = (GradientCurve::zGradientCurve *)((char *)v4 + 0x18)) {
            if (!(*(unsigned long long *)((char *)(asset->spots.data._p + v3) + 0x18) != v4->id)) {
                v5 = v4;
                goto lab12_2;
            }
        }
        v5 = 0;
        lab12_2:;
        *(GradientCurve::zGradientCurve **)((char *)this->spots + v2 + 0x4) = v5;
        for (v6 = gradMod->curves; v6 != &gradMod->curves[gradMod->numCurves]; v6 = (GradientCurve::zGradientCurve *)((char *)v6 + 0x18)) {
            if (!(*(unsigned long long *)((char *)(asset->spots.data._p + v3) + 0x28) != v6->id)) {
                v7 = v6;
                goto lab18_3;
            }
        }
        v7 = 0;
        lab18_3:;
        *(GradientCurve::zGradientCurve **)((char *)this->spots + v2 + 0x8) = v7;
        v2 += 12;
        v3 += 56;
    }
}
#endif

// 0x800E7EE0, size 0x4, line 94
void zLensFlare::DrawLensFlare(int a0, const xVec2 &a1, float a2) {
}

// 0x800E8070, size 0x4, line 173
void zLensFlare::GetPixelArea(int a0, const xVec2 &a1) {
}

// 0x800E8080, size 0x18, line 200
void zLensFlareSpawnPt::Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__17zLensFlareSpawnPt;
    }
    ((zLensFlareSpawnPt *)a0)->Init((Sext::LensFlareSpawnPt *)a1);
}

// 0x800E80A0, size 0x338, line 205
// TODO: void zLensFlareSpawnPt::Init(Sext::LensFlareSpawnPt *)
//   locals: xMat3x3 mat; float deltaAng; float ang; GradientCurve::zModuleGradientCurve *gradMod; int i; xVec3 pos; int v

#ifdef NON_MATCHING
// 0x800E83E0, size 0x254, line 247. Compiles, but does not match the original code.
void zLensFlareSpawnPt::UpdateAll(float a0) {
    static int typeIndex;
    static int lastIdx;
    if (!(signed char)*(unsigned char *)((char *)&Debug::quaternionFormatter + 0x10f8)) {
        typeIndex = GetAssetTypeIndex(0x49cf0000);
        *(unsigned char *)((char *)&Debug::quaternionFormatter + 0x10f8) = 1;
    }
    tweak::numLensFlareRayCasts = 0;
    zScene *scene = globals.sceneCur;
    int spawnPtCount = scene->baseCount[typeIndex];
    zLensFlareSpawnPt *start;
    zLensFlareSpawnPt *it;
    float targetScaling;
    bool doRayTest;
    if (spawnPtCount > 0) {
        int v1;
        for (v1 = lastIdx; v1 >= spawnPtCount; v1 -= spawnPtCount) {
        }
        lastIdx = v1;
        start = (zLensFlareSpawnPt *)scene->baseList[typeIndex];
        it = &start[v1];
        tweak::pixelArea = 0.0f;
        tweak::unscaledPixelArea = 0.0f;
        do {
            if (it->visible) {
                int i = zViewportGetActiveCount() - 1;
                for (; i >= 0; i--) {
                    if (it->screenPt.x >= -1.0f && it->screenPt.y >= -1.0f && it->screenPt.x <= 1.0f && it->screenPt.y <= 1.0f) {
                        xVec2 *t1 = &it->screenPt;
                        it->effect->GetPixelArea(i, it->screenPt);
                    }
                }
            }
            void *t2 = ((char *)it + 0x48);
            it = (zLensFlareSpawnPt *)t2;
            if (it == &start[spawnPtCount]) {
                it = start;
            }
        } while (it != &start[v1]);
        targetScaling = tweak::squarePixelLimit * tweak::squarePixelLimit / tweak::unscaledPixelArea;
        float v2;
        if (targetScaling > 1.0f) {
            v2 = 1.0f;
        } else {
            v2 = targetScaling;
        }
        float t3 = tweak::scaling;
        float t4 = (float)(0.1 * (v2 - t3) + t3);
        tweak::scaling = t4;
        tweak::scalingSqrt = (float)sqrt(t4);
        doRayTest = true;
        zLensFlareSpawnPt *v3;
        int v4;
        zLensFlareSpawnPt *v5;
        for (v3 = &start[v1]; v5 != &start[v1]; v3 = v5) {
            if (v3->visible) {
                if (v3->effect) {
                    int t5 = zViewportGetActiveCount() - 1;
                    for (v4 = t5; v4 >= 0; v4--) {
                        if (v3->ComputeLensFlare(v4, doRayTest)) {
                            xVec2 *t6 = &v3->screenPt;
                            v3->effect->DrawLensFlare(v4, v3->screenPt, v3->alpha);
                        }
                    }
                }
                if (doRayTest) {
                    lastIdx++;
                    if (tweak::numLensFlareRayCasts >= 5) {
                        doRayTest = false;
                    }
                }
            }
            void *t7 = ((char *)v3 + 0x48);
            if (t7 == &start[spawnPtCount]) {
                v5 = start;
            } else {
                v5 = (zLensFlareSpawnPt *)t7;
            }
        }
    }
}
#endif

// 0x800E8640, size 0x4AC, line 408
// TODO: bool zLensFlareSpawnPt::ComputeLensFlare(int, bool)
//   locals: float alphaMod; zCam *cam; xVec3 *camPos; xVec3 dir; xVec3 *camDir; float dot; float pointAlpha; float t; floa
//           t distToCenter; int p; xVec2 screenPos; xVec3 lightPos
