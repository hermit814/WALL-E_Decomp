// 0x800AD690, size 0x10, line 25
void World::_OGCarryableTypeEntity::Deactivate() {
    this->Destroy();
}

// 0x800AD6A0, size 0x50, line 25
void World::_OGCarryableTypeEntity::Destroy() {
    this->~_OGCarryableTypeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800AD750, size 0x8, line 25
void World::_OGCarryableTypeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800AD760, size 0x4C, line 25
// TODO: World::EntityStub * World::_OGCarryableTypeSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800AD7B0, size 0x18, line 25
void World::_OGCarryableTypeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AD7D0, size 0x68, line 25
// TODO: World::Entity * World::_OGCarryableTypeSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
