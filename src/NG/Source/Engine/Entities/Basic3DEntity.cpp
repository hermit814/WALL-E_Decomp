// 0x80237B70, size 0x2B4, line 31
// TODO: void World::Basic3DSchema::Fix(World::Asset *, long, int)

// 0x80237E24, size 0x4C, line 36
// TODO: World::EntityStub * World::Basic3DSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80237E70, size 0x18, line 41
void World::Basic3DSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80237E88, size 0x18, line 46
World::Entity *World::Basic3DSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::Basic3DEntity::Create(a0, a1, a2, a3);
}

// 0x80237EF4, size 0x4, line 68
void World::Basic3DEntity::UpdateMotion() {
}

// 0x80237EF8, size 0x4, line 72
void World::Basic3DEntity::UpdateRender() {
}

// 0x80237EFC, size 0x688, line 95
// TODO: World::Basic3DEntity * World::Basic3DEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: Basic3D *asset; World::ModelInstanceArticle::CreateInfo modelInfo; int memSize; Memory::StackAllocator allocat
//           or; void *modelMem

// 0x80238B30, size 0x184, line 210
// TODO: void World::Basic3DEntity::Deactivate()

// 0x80238CB4, size 0x68, line 215
// TODO: void World::Basic3DEntity::Destroy()
