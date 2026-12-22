// 0x801BE260, size 0x10, line 10
void World::_OGShrapnelSpawnPtAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x801BE270, size 0x50, line 10
void World::_OGShrapnelSpawnPtAssetEntity::Destroy() {
    this->~_OGShrapnelSpawnPtAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801BE320, size 0x8, line 10
void World::_OGShrapnelSpawnPtAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801BE330, size 0x4C, line 10
World::EntityStub *World::_OGShrapnelSpawnPtAssetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801BE380, size 0x18, line 10
void World::_OGShrapnelSpawnPtAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801BE3A0, size 0x64, line 10
World::Entity *World::_OGShrapnelSpawnPtAssetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World29_OGShrapnelSpawnPtAssetEntity;
        *(int *)t1 = 0x49b30000;
    }
    return (World::Entity *)t1;
}

// 0x801BE450, size 0x4, line 12
void ShrapSpawnPtEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x801BE460, size 0xA4, line 17
zShrapnelSpawnPt::zShrapnelSpawnPt(Sext::ShrapnelSpawnPtAsset *a0) {
    this->asset = a0;
    this->state = 1;
    xBaseInit(this, a0);
    Sext::ShrapnelSpawnPtAsset *t1 = this->asset;
    this->eventFunc = ShrapSpawnPtEventWrapper;
    xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&t1->orientation);
    Sext::ShrapnelSpawnPtAsset *t2 = this->asset;
    this->baseTransform.transform.pos.x = t2->position.x;
    this->baseTransform.transform.pos.y = t2->position.y;
    this->baseTransform.transform.pos.z = t2->position.z;
    this->launchNode.shrapnelAssetID = t2->shrapnelAsset.internalUid;
    unsigned long long t3 = t2->shrapnelAsset.internalUid;
    this->launchNode.shrapnelAsset = (Sext::ShrapnelAssetDef *)xSTFindAsset(t3, 0);
}

// 0x801BE510, size 0x54, line 36
void zShrapnelSpawnPt::ResetMat() {
    xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&this->asset->orientation);
    Sext::ShrapnelSpawnPtAsset *t1 = this->asset;
    this->baseTransform.transform.pos.x = t1->position.x;
    this->baseTransform.transform.pos.y = t1->position.y;
    this->baseTransform.transform.pos.z = t1->position.z;
}

// 0x801BE570, size 0xBC, line 42
void zShrapnelSpawnPt::Launch(zFXScriptSpawnPt *a0) {
    this->dummyModel.Mat = this->baseTransform.transform;
    zShrapnel_DefaultInit(a0, this->launchNode.shrapnelAsset, &this->dummyModel, 0);
}
