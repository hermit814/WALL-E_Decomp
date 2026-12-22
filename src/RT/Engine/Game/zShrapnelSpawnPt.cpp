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
// TODO: World::EntityStub * World::_OGShrapnelSpawnPtAssetSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801BE380, size 0x18, line 10
void World::_OGShrapnelSpawnPtAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801BE3A0, size 0x64, line 10
// TODO: World::Entity * World::_OGShrapnelSpawnPtAssetSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801BE450, size 0x4, line 12
void ShrapSpawnPtEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x801BE460, size 0xA4, line 17
// TODO: zShrapnelSpawnPt::zShrapnelSpawnPt(Sext::ShrapnelSpawnPtAsset *)

// 0x801BE510, size 0x54, line 36
void zShrapnelSpawnPt::ResetMat() {
    xMat3x3Euler((xMat3x3 *)&this->baseTransform, (const xVec3 *)&this->asset->orientation);
    Sext::ShrapnelSpawnPtAsset *t1 = this->asset;
    this->baseTransform.transform.pos.x = t1->position.x;
    this->baseTransform.transform.pos.y = t1->position.y;
    this->baseTransform.transform.pos.z = t1->position.z;
}

#ifdef NON_MATCHING
// 0x801BE570, size 0xBC, line 42. Compiles, but does not match the original code.
void zShrapnelSpawnPt::Launch(zFXScriptSpawnPt *a0) {
    this->dummyModel.Mat.right = this->baseTransform.transform.right;
    this->dummyModel.Mat.flags = this->baseTransform.transform.flags;
    this->dummyModel.Mat.up = this->baseTransform.transform.up;
    this->dummyModel.Mat.pad1 = this->baseTransform.transform.pad1;
    this->dummyModel.Mat.at = this->baseTransform.transform.at;
    this->dummyModel.Mat.pad2 = this->baseTransform.transform.pad2;
    this->dummyModel.Mat.pos = this->baseTransform.transform.pos;
    this->dummyModel.Mat.pad3 = this->baseTransform.transform.pad3;
    zShrapnel_DefaultInit(a0, this->launchNode.shrapnelAsset, &this->dummyModel, 0);
}
#endif
