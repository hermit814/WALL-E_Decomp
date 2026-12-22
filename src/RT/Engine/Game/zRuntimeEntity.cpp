// 0x801AEE70, size 0x10, line 11
void World::_OGRuntimeEntityAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x801AEE80, size 0x50, line 11
void World::_OGRuntimeEntityAssetEntity::Destroy() {
    this->~_OGRuntimeEntityAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801AEF30, size 0x8, line 11
void World::_OGRuntimeEntityAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801AEF40, size 0x4C, line 11
// TODO: World::EntityStub * World::_OGRuntimeEntityAssetSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801AEF90, size 0x18, line 11
void World::_OGRuntimeEntityAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801AEFB0, size 0x64, line 11
// TODO: World::Entity * World::_OGRuntimeEntityAssetSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801AF060, size 0x40, line 19
void zRuntimeEntityCreateInfo::SetAssetFromUIDRef(char *a0) {
    unsigned int t1 = xStrHash(a0);
    unsigned long long t2 = xUIDMgrFindUID(t1);
    this->reAsset = (Sext::RuntimeEntityAsset *)xSTFindAsset(t2, 0);
}

// 0x801AF0A0, size 0x50, line 25
// TODO: zRuntimeEntity::zRuntimeEntity()

// 0x801AF0F0, size 0x80, line 42
void zRuntimeEntity::_Create(const zRuntimeEntityCreateInfo *ci) {
    this->owner = ci->owner;
    this->asset = ci->reAsset;
    this->Initialize();
    if (this->FX) {
        this->FX->Setup(ci);
    }
    this->Setup(ci);
}

// 0x801AF190, size 0x5C, line 63
void zRuntimeEntity::DecRefCount() {
    unsigned int t1 = this->refCount - 1;
    this->refCount = t1;
    if (!t1) {
        this->Cleanup();
        this->Deinitialize();
    }
}

// 0x801AF220, size 0x28, line 114
// TODO: void zRuntimeEntity::Spawn()
