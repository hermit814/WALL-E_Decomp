// 0x8024650C, size 0x4, line 193
void World::RenderModeSchema::Fix(World::Asset *a0, long a1, int a2) {
}

// 0x80246510, size 0x4C, line 198
World::EntityStub *World::RenderModeSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)102, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024655C, size 0x18, line 204
void World::RenderModeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80246574, size 0x18, line 209
World::Entity *World::RenderModeSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::RenderModeEntity::Create(a0, a1, a2, a3);
}

// 0x8024658C, size 0x118, line 221
// TODO: World::RenderModeEntity * World::RenderModeEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: RenderModeAsset *asset; int renderStateCount; int memSize; Memory::StackAllocator allocator

char zz_data_f0c[4] = { 1 };
char zz_data_f10[4] = { 1 };

// 0x802466A4, size 0x70, line 252
void World::RenderModeEntity::Deactivate() {
    this->renderMode.attached = false;
    this->renderMode.detachPending = false;
    ((VObj_0_2_663C *)&this->renderMode)->f2();
    void (World::RenderModeEntity::*fn1)() = &World::RenderModeEntity::Destroy;
    (this->*fn1)();
}

char zz_data_f20[60] = { 1 };
namespace World { World::Schema *skinGeometrySchema = (World::Schema *)&SkinGeometryNS::schema; }

// 0x80246714, size 0x50, line 263
void World::RenderModeEntity::Destroy() {
    this->~RenderModeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
