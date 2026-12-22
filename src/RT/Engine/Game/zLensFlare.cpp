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

// 0x800E7D30, size 0x1AC, line 69
// TODO: void zLensFlare::Init(Sext::LensFlare *)
//   locals: GradientCurve::zModuleGradientCurve *gradMod; unsigned int i; Overseer::Goodie *goodie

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

// 0x800E83E0, size 0x254, line 247
// TODO: void zLensFlareSpawnPt::UpdateAll(float)
//   locals: zScene *scene; int spawnPtCount; zLensFlareSpawnPt *start; zLensFlareSpawnPt *startIt; zLensFlareSpawnPt *it; 
//           zLensFlareSpawnPt *end; float targetScaling; bool doRayTest; int i

// 0x800E8640, size 0x4AC, line 408
// TODO: bool zLensFlareSpawnPt::ComputeLensFlare(int, bool)
//   locals: float alphaMod; zCam *cam; xVec3 *camPos; xVec3 dir; xVec3 *camDir; float dot; float pointAlpha; float t; floa
//           t distToCenter; int p; xVec2 screenPos; xVec3 lightPos
