// 0x8023BD9C, size 0x28, line 24
// TODO: World::GlobalFXEntity::GlobalFXEntity(World::EntityHandleBase *)

// 0x8024E32C, size 0x4C, line 59
// TODO: World::EntityStub * World::GlobalFXSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024E314, size 0x18, line 64
void World::GlobalFXSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024E2FC, size 0x18, line 69
World::Entity *World::GlobalFXSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::GlobalFXEntity::Create(a0, a1, a2, a3);
}
