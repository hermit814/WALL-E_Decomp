// 0x80150350, size 0x10, line 22
void World::_OGObjGenSpawnPtAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x80150360, size 0x50, line 22
void World::_OGObjGenSpawnPtAssetEntity::Destroy() {
    this->~_OGObjGenSpawnPtAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80150410, size 0x8, line 22
void World::_OGObjGenSpawnPtAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80150420, size 0x4C, line 22
World::EntityStub *World::_OGObjGenSpawnPtAssetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80150470, size 0x18, line 22
void World::_OGObjGenSpawnPtAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80150490, size 0x64, line 22
World::Entity *World::_OGObjGenSpawnPtAssetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World27_OGObjGenSpawnPtAssetEntity;
        *(int *)t1 = 0x49d20000;
    }
    return (World::Entity *)t1;
}

// 0x80150540, size 0x4, line 24
void ObjSpawnPtEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
}

// 0x80150550, size 0x14, line 134
void zObjectGeneratorSpawnPt::SetState(unsigned char a0) {
    if (this->state == a0) {
        return;
    }
    this->state = a0;
}
