// 0x800C4C00, size 0x10, line 36
void World::_OGConditionalEntity::Deactivate() {
    this->Destroy();
}

// 0x800C4C10, size 0x50, line 36
void World::_OGConditionalEntity::Destroy() {
    this->~_OGConditionalEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C4CC0, size 0x8, line 36
void World::_OGConditionalSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C4CD0, size 0x4C, line 36
// TODO: World::EntityStub * World::_OGConditionalSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C4D20, size 0x18, line 36
void World::_OGConditionalSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C4D40, size 0x64, line 36
// TODO: World::Entity * World::_OGConditionalSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C4DF0, size 0x9C, line 49
// TODO: void zConditionalInit(void *, void *)

// 0x800C4E90, size 0x4, line 101
void zConditionalSave(_zConditional *a0, xSerial *a1) {
    xBaseSave(a0, a1);
}

// 0x800C4EA0, size 0x4, line 120
void zConditionalLoad(_zConditional *a0, xSerial *a1) {
    xBaseLoad(a0, a1);
}

// 0x800C4EB0, size 0x100, line 129
// TODO: unsigned int zConditional_GetCount(_zConditional *)
//   locals: zVarEntry *v; void *context; unsigned int temp; int i; unsigned int entry; unsigned long long id

// 0x800C4FB0, size 0x1C0, line 203
// TODO: unsigned int zConditional_Evaluate(_zConditional *)
//   locals: unsigned int temp; void *context

// 0x800C5170, size 0xF0, line 310
// TODO: void zConditionalEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: _zConditional *t; EventNotifyCountIs params; unsigned int count
