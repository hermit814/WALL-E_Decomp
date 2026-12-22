// 0x8023E968, size 0x4, line 16
void World::LightKitSchema::Fix(World::Asset *a0, long a1, int a2) {
}

// 0x8023E96C, size 0x4C, line 21
// TODO: World::EntityStub * World::LightKitSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8023E9B8, size 0x18, line 27
void World::LightKitSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8023E9D0, size 0xDC, line 32
// TODO: World::Entity * World::LightKitSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8023EAAC, size 0x70, line 57
// TODO: void World::LightKitEntity::Deactivate()

// 0x8023EB1C, size 0x50, line 68
void World::LightKitEntity::Destroy() {
    this->~LightKitEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
