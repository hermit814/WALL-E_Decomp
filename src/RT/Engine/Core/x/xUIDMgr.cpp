// 0x80069100, size 0x10, line 10
void World::_OGUIDReferenceEntity::Deactivate() {
    this->Destroy();
}

// 0x80069110, size 0x50, line 10
void World::_OGUIDReferenceEntity::Destroy() {
    this->~_OGUIDReferenceEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800691C0, size 0x8, line 10
void World::_OGUIDReferenceSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800691D0, size 0x4C, line 10
// TODO: World::EntityStub * World::_OGUIDReferenceSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80069220, size 0x18, line 10
void World::_OGUIDReferenceSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80069240, size 0x64, line 10
// TODO: World::Entity * World::_OGUIDReferenceSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800692F0, size 0x10, line 11
void World::_OGUIDModelReferenceEntity::Deactivate() {
    this->Destroy();
}

// 0x80069300, size 0x50, line 11
void World::_OGUIDModelReferenceEntity::Destroy() {
    this->~_OGUIDModelReferenceEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800693B0, size 0x8, line 11
void World::_OGUIDModelReferenceSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800693C0, size 0x4C, line 11
// TODO: World::EntityStub * World::_OGUIDModelReferenceSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80069410, size 0x18, line 11
void World::_OGUIDModelReferenceSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80069430, size 0x64, line 11
// TODO: World::Entity * World::_OGUIDModelReferenceSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800694E0, size 0x1C, line 28
// TODO: void xUIDMgrSceneInit()

// 0x80069500, size 0x8C, line 56
// TODO: unsigned long long xUIDMgrFindUID(unsigned int)
//   locals: int count; int i; xUIDMgrAsset *UIDRef

// 0x80069590, size 0x80, line 70
// TODO: World::ModelInstanceAsset * xUIDMgrFindModelInstanceAsset(unsigned int)
//   locals: int count; int i; Sext::UIDModelReference *UIDModelRef

// 0x80069610, size 0xF4, line 88
// TODO: void * xUIDMgrFindAsset(unsigned int, unsigned int *)

// 0x80069710, size 0x2C, line 97
// TODO: unsigned long long xUIDMgrGetUnusedUID()
//   locals: unsigned long long myID
