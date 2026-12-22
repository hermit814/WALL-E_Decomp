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
// TODO: World::EntityStub * World::_OGGustSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800DEAE0, size 0x18, line 17
void World::_OGGustSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800DEB00, size 0x64, line 17
// TODO: World::Entity * World::_OGGustSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800DEBB0, size 0x1C, line 22
// TODO: void @unnamed@WAD02_cpp@::GustEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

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

#ifdef NON_MATCHING
// 0x800DEDA0, size 0x104, line 94. Compiles, but does not match the original code.
void zGust::Reset() {
    xBaseReset(this, this->asset);
    this->boundingVolume->Reset();
    if (this->fxBoundingVolume) {
        this->fxBoundingVolume->Reset();
    }
    this->direction->Reset();
    this->isOn = true;
    zDirection *t1 = this->direction;
    this->timePassed = 0.0f;
    this->nextGustSpawnIndex = 0;
    float t2 = t1->GetRoll();
    zDirection *t3 = this->direction;
    float t4 = t3->GetPitch();
    zDirection *t5 = this->direction;
    xMat3x3Euler(&this->mat, t5->GetYaw(), t4, t2);
}
#endif

// 0x800DEEB0, size 0x62C, line 111
// TODO: void zGust::Update(float)
//   locals: xVec3 randPos

// 0x800DF4E0, size 0x4, line 205
void zGust::Render() {
}

// 0x800DF4F0, size 0x5C, line 209
// TODO: void zGust::SceneExit()

#ifdef NON_MATCHING
// 0x800DF550, size 0x80, line 221. Compiles, but does not match the original code.
void zGust::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 + 0x2a8a0000 != 51745) {
        if (a1 != 10427) {
            if (a1 - 0x140000 != 54239) {
                if (a1 + 0x57470000 != 12359 && a1 - 0x389e0000 != 448) {
                    return;
                } else {
                    this->Reset();
                    return;
                }
            } else {
                this->isOn = false;
                return;
            }
        } else {
            this->isOn = true;
            return;
        }
    } else {
        this->Update(0.0f);
        return;
    }
}
#endif

// 0x800DF5D0, size 0x61C, line 251
// TODO: void zGust::ConfigureVoxels()
//   locals: zPolygonalVolume *volume; xVec3 lower; xVec3 upper; float dx; float dy; float dz; float minX; float minY; floa
//           t minZ; float maxDimension; float normalizedDX; float normalizedDY; float normalizedDZ; float dimensionOfCubic
//           Voxel; bool breakflag; xVec3 center; int i; int numZVoxels; int numYVoxels; int numXVoxels; unsigned int count
//           ; int j; int k; int l

// 0x800DFBF0, size 0x24, line 337
// TODO: void zGustInit(void *, void *)

// 0x800DFC20, size 0xA8, line 343
// TODO: void zGustUpdate(float)
//   locals: zGust *current; zGust *last

// 0x800DFCD0, size 0x144, line 358
// TODO: void zGustAccumulate(xEnt *, xVec3 *, float)
//   locals: zGust *current; zGust *last; xVec3 gustVec

// 0x800DFE20, size 0x7C, line 387
// TODO: void zGustSceneExit()
//   locals: int tidx; zGust *current; zGust *last
