// 0x8024E138, size 0x4C, line 20
// TODO: World::EntityStub * World::BasicObjectSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8024E184, size 0x18, line 26
void World::BasicObjectSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024E19C, size 0x8, line 31
World::Entity *World::BasicObjectSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return 0;
}

// 0x8024E1A4, size 0x4, line 47
void World::BasicObject::UpdateMotion() {
}

// 0x8024E1A8, size 0x4, line 51
void World::BasicObject::UpdateRender() {
}

// 0x8024E1AC, size 0x4, line 60
void World::BasicObject::Deactivate() {
}
