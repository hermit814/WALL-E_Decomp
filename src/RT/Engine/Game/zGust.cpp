// 0x800DE9C0, size 0x10, line 17
void World::_OGGustEntity::Deactivate() {
    this->Destroy();
}

// 0x800DE9D0, size 0x50, line 17
void World::_OGGustEntity::Destroy() {
    this->~_OGGustEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800DEA80, size 0x8, line 17
void World::_OGGustSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800DEA90, size 0x4C, line 17
World::EntityStub *World::_OGGustSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800DEAE0, size 0x18, line 17
void World::_OGGustSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800DEB00, size 0x64, line 17
World::Entity *World::_OGGustSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World13_OGGustEntity;
        *(int *)t1 = 0x49a60000;
    }
    return (World::Entity *)t1;
}

// 0x800DEBB0, size 0x1C, line 22
namespace {
void GustEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_8_7B53 *)a1)->f8(a0);
}
}

// 0x800DEBD0, size 0x50, line 35
void zGust::Init(Sext::zGustAsset *asset) {
    xBaseInit(this, asset);
    this->eventFunc = GustEventWrapper;
    this->asset = asset;
    this->linkArray = &asset->EventLinksNew;
}

// 0x800DEC20, size 0x174, line 52
// TODO: void zGust::Setup()
//   locals: unsigned int i

// 0x800DEDA0, size 0x104, line 94
void zGust::Reset() {
    float t4;
    float t2;
    zDirection *t1;
    zDirection *t3;
    zDirection *t5;
    xBaseReset(this, this->asset);
    this->boundingVolume->Reset();
    if (this->fxBoundingVolume) {
        this->fxBoundingVolume->Reset();
    }
    this->direction->Reset();
    this->isOn = true;
    t1 = this->direction;
    this->timePassed = 0.0f;
    this->nextGustSpawnIndex = 0;
    t2 = t1->GetRoll();
    t3 = this->direction;
    t4 = t3->GetPitch();
    t5 = this->direction;
    xMat3x3Euler(&this->mat, t5->GetYaw(), t4, t2);
}

// 0x800DEEB0, size 0x62C, line 111
// TODO: void zGust::Update(float)
//   locals: xVec3 randPos

// 0x800DF4E0, size 0x4, line 205
void zGust::Render() {
}

// 0x800DF4F0, size 0x5C, line 209
// TODO: void zGust::SceneExit()

// 0x800DF550, size 0x80, line 221
void zGust::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0xd576ca21:
        this->Update(0.0f);
        return;
    case 10427:
        this->isOn = true;
        return;
    case 0x14d3df:
        this->isOn = false;
        return;
    case 0xa8b93047:
    case 0x389e01c0:
        this->Reset();
        return;
    default: {
        return;
    }
    }
}

// 0x800DF5D0, size 0x61C, line 251
// TODO: void zGust::ConfigureVoxels()
//   locals: zPolygonalVolume *volume; xVec3 lower; xVec3 upper; float dx; float dy; float dz; float minX; float minY; floa
//           t minZ; float maxDimension; float normalizedDX; float normalizedDY; float normalizedDZ; float dimensionOfCubic
//           Voxel; bool breakflag; xVec3 center; int i; int numZVoxels; int numYVoxels; int numXVoxels; unsigned int count
//           ; int j; int k; int l

// 0x800DFBF0, size 0x24, line 337
void zGustInit(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__5zGust;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}

#ifdef NON_MATCHING
// 0x800DFC20, size 0xA8, line 343. Compiles, but does not match the original code.
void zGustUpdate(float dt) {
    int t1;
    unsigned int v1;
    int t2;
    if (sGustTypeIndex < 0) {
        sGustTypeIndex = GetAssetTypeIndex(0x49a60000);
    }
    t1 = *(int *)((char *)globals.sceneCur + sGustTypeIndex * 4 + 0x450);
    t2 = t1 + *(int *)((char *)globals.sceneCur + sGustTypeIndex * 4 + 0x70) * 152;
    v1 = t1;
    while (v1 < t2) {
        ((VObj_1C_7_6488 *)v1)->f7(dt);
        v1 += 152;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DFCD0, size 0x144, line 358. Compiles, but does not match the original code.
void zGustAccumulate(xEnt *ent, xVec3 *vec, float dt) {
    xVec3 gustVec;
    *(float *)vec = 0.0f;
    *(float *)((char *)vec + 0x4) = 0.0f;
    *(float *)((char *)vec + 0x8) = 0.0f;
    int t1 = *(int *)((char *)globals.sceneCur + sGustTypeIndex * 4 + 0x450);
    int t2 = t1 + *(int *)((char *)globals.sceneCur + sGustTypeIndex * 4 + 0x70) * 152;
    unsigned int v1 = t1;
    while (v1 < t2) {
        int v2 = 0;
        if (*(unsigned char *)((char *)v1 + 0x90) && *(unsigned short *)((char *)v1 + 0xe) & 1) {
            v2 = 1;
        }
        if (v2) {
            int t3 = *(int *)((char *)v1 + 0x24);
            int t4 = *(int *)((char *)ent + 0x58) + 48;
            if (((zPolygonalVolume *)t3)->IsPointInVolume((const xVec3 *)t4)) {
                float t5 = dt * *(float *)((char *)v1 + 0x80);
                float t6 = *(float *)((char *)v1 + 0x64) * t5;
                float t7 = *(float *)((char *)v1 + 0x68) * t5;
                float t8 = *(float *)((char *)v1 + 0x6c) * t5;
                float t9 = *(float *)vec + t6;
                float t10 = *(float *)((char *)vec + 0x4) + t7;
                float t11 = *(float *)((char *)vec + 0x8) + t8;
                gustVec.x = t6;
                gustVec.y = t7;
                gustVec.z = t8;
                *(float *)vec = t9;
                *(float *)((char *)vec + 0x4) = t10;
                *(float *)((char *)vec + 0x8) = t11;
            }
        }
        v1 += 152;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800DFE20, size 0x7C, line 387. Compiles, but does not match the original code.
void zGustSceneExit() {
    int t1 = *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49a60000) * 4 + 0x450);
    int t2 = t1 + *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49a60000) * 4 + 0x70) * 152;
    unsigned int v1 = t1;
    while (v1 < t2) {
        ((VObj_1C_6_663C *)v1)->f6();
        v1 += 152;
    }
}
#endif
