// zGust.cpp: written by hand, 14 of 19 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Game/zGust.cpp):
//   GustEventWrapper, zGustInit
// Not matching yet:
//   zGust::Update, zGust::ConfigureVoxels, zGustAccumulate

OG_ASSET_TYPE(Gust, eBaseTypeGust)



// 0x800DEBD0, size 0x50, line 35
void zGust::Init(Sext::zGustAsset *asset)
{
    xBaseInit(this, asset);
    this->eventFunc = GustEventWrapper;
    this->asset = asset;
    this->linkArray = &asset->EventLinksNew;
}

// 0x800DEC20, size 0x174, line 52
void zGust::Setup()
{
    xBaseSetup(this);
    this->strength = this->asset->Strength;
    this->numGusts = this->asset->NumberOfGusts;
    float emissionsPerSecond2 = (float)this->asset->EmissionsPerSecond;
    this->emissionsPerSecond = emissionsPerSecond2;
    this->secondsPerEmission = 1.0f / emissionsPerSecond2;
    unsigned long long internalUid2 = this->asset->BoundsID.Get();
    xBase *object = zSceneFindObject(internalUid2);
    this->boundingVolume = (zPolygonalVolume *)object;
    unsigned long long t4 = this->asset->FXBoundsID.Get();
    if (!(t4 != 0)) {
        this->fxBoundingVolume = 0;
    } else {
        xBase *object2 = zSceneFindObject(t4);
        this->fxBoundingVolume = (zPolygonalVolume *)object2;
    }
    unsigned long long t6 = this->asset->DirID.Get();
    xBase *t7 = zSceneFindObject(t6);
    this->direction = (zDirection *)t7;
    if ((int)this->asset->FXIDs.count) {
        unsigned int t8 = this->asset->FXIDs.count << 4;
        void *mem = Memory::AllocGlobalHeap(t8, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)123, false);
        this->fxScripts = (zFXScript **)mem;
    } else {
        this->fxScripts = 0;
    }
    unsigned int i = 0;
    int v1;
    for (; i < this->asset->FXIDs.count; i++) {
        xBase *t10 = zSceneFindObject(*(unsigned long long *)((char *)this->asset->FXIDs.data._p + i * 8));
        zFXScript **fxScripts2 = this->fxScripts;
        xBase *v2 = t10;
        fxScripts2[i] = (zFXScript *)v2;
        v1 = (int)fxScripts2;
    }
    this->Reset();
    this->ConfigureVoxels();
}

// 0x800DEDA0, size 0x104, line 94
void zGust::Reset()
{
    float pitch;
    float roll;
    zDirection *direction2;
    zDirection *t3;
    zDirection *t5;
    xBaseReset(this, this->asset);
    this->boundingVolume->Reset();
    if (this->fxBoundingVolume) {
        this->fxBoundingVolume->Reset();
    }
    this->direction->Reset();
    this->isOn = true;
    direction2 = this->direction;
    this->timePassed = 0.0f;
    this->nextGustSpawnIndex = 0;
    roll = direction2->GetRoll();
    t3 = this->direction;
    pitch = t3->GetPitch();
    t5 = this->direction;
    xMat3x3Euler(&this->mat, t5->GetYaw(), pitch, roll);
}

// 0x800DEEB0, size 0x62C, line 111
#if 0 // TODO void zGust::Update(float)
//   locals: xVec3 randPos
#endif

// 0x800DF4E0, size 0x4, line 205
void zGust::Render()
{

}

// 0x800DF4F0, size 0x5C, line 209
void zGust::SceneExit()
{
    DeleteArray((Memory::GlobalHeapEnum)0, this->fxScripts, 1);
    DeleteArray((Memory::GlobalHeapEnum)0, this->gustsAt, 1);
}

// 0x800DF550, size 0x80, line 221
void zGust::HandleEvent(xBase *from, unsigned int toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent) {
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
#if 0 // TODO void zGust::ConfigureVoxels()
//   locals: zPolygonalVolume * volume; xVec3 lower; xVec3 upper; float dx; float dy; float dz; float minX; float minY; float minZ; float maxDimension; float normalizedDX; float normalizedDY; float normalizedDZ; float dimensionOfCubicVoxel; bool breakflag; xVec3 center; int i; int numZVoxels; int numYVoxels; int numXVoxels; unsigned int count; int j; int k; int l; int j; int k; int l
#endif


// 0x800DFC20, size 0xA8, line 343
void zGustUpdate(float dt)
{
    if (sGustTypeIndex < 0) {
        sGustTypeIndex = GetAssetTypeIndex(0x49a60000);
    }
    zGust *current = (zGust *)globals.sceneCur->baseList[sGustTypeIndex];
    zGust *last = &current[globals.sceneCur->baseCount[sGustTypeIndex]];
    while (current < last) {
        current->Update(dt);
        current = (zGust *)((char *)current + 0x98);
    }
}

// 0x800DFCD0, size 0x144, line 358
#if 0 // TODO void zGustAccumulate(xEnt *, xVec3 *, float)
//   locals: zGust * current; zGust * last; xVec3 gustVec
#endif

// 0x800DFE20, size 0x7C, line 387
void zGustSceneExit()
{
    int tidx = GetAssetTypeIndex(0x49a60000);
    zGust *current = (zGust *)globals.sceneCur->baseList[tidx];
    zGust *last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        current->SceneExit();
        current = (zGust *)((char *)current + 0x98);
    }
}
