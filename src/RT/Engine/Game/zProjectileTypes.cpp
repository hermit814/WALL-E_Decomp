// 0x8018E840, size 0x10, line 34
void World::_OGProjectileAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x8018E850, size 0x50, line 34
void World::_OGProjectileAssetEntity::Destroy() {
    this->~_OGProjectileAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8018E900, size 0x8, line 34
void World::_OGProjectileAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8018E910, size 0x4C, line 34
// TODO: World::EntityStub * World::_OGProjectileAssetSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8018E960, size 0x18, line 34
void World::_OGProjectileAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8018E980, size 0x64, line 34
// TODO: World::Entity * World::_OGProjectileAssetSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8018EA30, size 0xA0, line 307
// TODO: void zProjectileTypes_Prepare()
//   locals: zProjectileTypesTable *projectileTypesTableEntry
