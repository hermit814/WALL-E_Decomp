// 0x802497BC, size 0x4, line 93
void World::VertexDeclSchema::Fix(World::Asset *a0, long a1, int a2) {
}

// 0x802497C0, size 0x4C, line 98
// TODO: World::EntityStub * World::VertexDeclSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024980C, size 0x18, line 104
void World::VertexDeclSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80249824, size 0xF0, line 109
// TODO: World::Entity * World::VertexDeclSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80249954, size 0x70, line 140
// TODO: void World::VertexDeclEntity::Deactivate()

// 0x802499C4, size 0x50, line 145
void World::VertexDeclEntity::Destroy() {
    this->~VertexDeclEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
