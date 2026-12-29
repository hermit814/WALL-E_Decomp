// 0x8014F330, size 0x10, line 8
void World::_OGPartGenSpawnPtAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x8014F340, size 0x50, line 8
void World::_OGPartGenSpawnPtAssetEntity::Destroy() {
    this->~_OGPartGenSpawnPtAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8014F3F0, size 0x8, line 8
void World::_OGPartGenSpawnPtAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8014F400, size 0x4C, line 8
World::EntityStub *World::_OGPartGenSpawnPtAssetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8014F450, size 0x18, line 8
void World::_OGPartGenSpawnPtAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014F470, size 0x64, line 8
World::Entity *World::_OGPartGenSpawnPtAssetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World28_OGPartGenSpawnPtAssetEntity;
        *(int *)t1 = 0x49b00000;
    }
    return (World::Entity *)t1;
}

// 0x8014F520, size 0x4, line 10
void PGSpawnPtEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x8014F530, size 0x2C, line 115
void zParticleGeneratorSpawnPt::SetState(unsigned char a0) {
    if (this->state == a0) {
        return;
    }
    this->state = a0;
    if (a0 != 1) {
        return;
    }
    this->pgOwner->waitTime = 0.0f;
}
