// 0x8024E420, size 0x4C, line 48
// TODO: World::EntityStub * World::ClipSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024E408, size 0x18, line 53
void World::ClipSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024E380, size 0x88, line 58
// TODO: World::Entity * World::ClipSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
