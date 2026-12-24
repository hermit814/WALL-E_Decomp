// 0x8023E968, size 0x4, line 16
void World::LightKitSchema::Fix(World::Asset *a0, long a1, int a2) {
}

// 0x8023E96C, size 0x4C, line 21
World::EntityStub *World::LightKitSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)31, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8023E9B8, size 0x18, line 27
void World::LightKitSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8023E9D0, size 0xDC, line 32
#pragma opt_common_subs off
World::Entity *World::LightKitSchema::ActivateEntity(World::EntityHandleBase *handle, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(188, (Memory::GlobalHeapEnum)0, (eMemMgrTag)31, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = handle;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World14LightKitEntity;
        *(int *)((char *)t1 + 0x14) = 0x84288000;
        *(unsigned char *)((char *)t1 + 0x18) = 0;
        *(unsigned char *)((char *)t1 + 0x19) = 0;
        *(unsigned char *)((char *)t1 + 0x1a) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__Q28Graphics8LightKit;
        *(int *)((char *)t1 + 0xac) = 0;
        *(int *)((char *)t1 + 0xb0) = 0;
        *(int *)((char *)t1 + 0xb8) = 0;
        *(int *)t1 = 0x4a000000;
    }
    ((Graphics::LightKit *)((char *)t1 + 0x10))->Create(*(const World::LightKitAsset *)a1);
    *(unsigned char *)((char *)t1 + 0x1a) = 1;
    *(unsigned char *)((char *)t1 + 0x18) = 1;
    ((VObj_0_1_663C *)((char *)t1 + 0x10))->f1();
    return (World::Entity *)t1;
}
#pragma opt_common_subs reset

char zz_data_dbc[4] = { 1 };
char zz_data_dc0[4] = { 1 };

// 0x8023EAAC, size 0x70, line 57
void World::LightKitEntity::Deactivate() {
    this->lightKit.attached = false;
    this->lightKit.detachPending = false;
    ((VObj_0_2_663C *)&this->lightKit)->f2();
    void (World::LightKitEntity::*fn1)() = &World::LightKitEntity::Destroy;
    (this->*fn1)();
}

char zz_data_dd0[16] = { 1 };
namespace World { World::Schema *lightKitSceneSchema = (World::Schema *)&LightKitSceneNS::schema; }
char zz_data_de4[12] = { 1 };
namespace World { World::Schema *materialSchema = (World::Schema *)&MaterialNS::schema; }
char zz_data_df4[36] = { 1 };
namespace World { World::Schema *modelInstanceSchema = (World::Schema *)&ModelInstanceArticleNS::schema; }

// 0x8023EB1C, size 0x50, line 68
void World::LightKitEntity::Destroy() {
    this->~LightKitEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}
