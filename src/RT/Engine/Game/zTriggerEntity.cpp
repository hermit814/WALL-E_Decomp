// 0x801C63D0, size 0x10, line 39
void World::_OGTriggerEntEntity::Deactivate() {
    this->Destroy();
}

// 0x801C63E0, size 0x50, line 39
void World::_OGTriggerEntEntity::Destroy() {
    this->~_OGTriggerEntEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C6490, size 0x8, line 39
void World::_OGTriggerEntSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C64A0, size 0x4C, line 39
// TODO: World::EntityStub * World::_OGTriggerEntSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C64F0, size 0x18, line 39
void World::_OGTriggerEntSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C6510, size 0x64, line 39
// TODO: World::Entity * World::_OGTriggerEntSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801C65C0, size 0x74, line 104
// TODO: void zTriggerEntity::Init(void *, void *)
//   locals: zTriggerEntity *trig

// 0x801C6640, size 0x24, line 133
// TODO: void zTriggerEntity::EventHandler(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zTriggerEntity *trig

// 0x801C6670, size 0x544, line 151
// TODO: void zTriggerEntity::Setup()
//   locals: zTriggerEntityStatus *curBaseCheck; unsigned int i

// 0x801C6BE0, size 0x13C, line 233
// TODO: int zTriggerEntity::FindNumberOfChildrenRecursive(const xBase *)
//   locals: int numberOfChildren; int totalChildren; int i; xBase *child

// 0x801C6D20, size 0x170, line 261
// TODO: zTriggerEntityStatus * zTriggerEntity::FillBaseCheckRecursive(const xBase *, zTriggerEntityStatus *)
//   locals: int numberOfChildren; int i; xBase *child

// 0x801C6E90, size 0x3E4, line 293
// TODO: void zTriggerEntity::Update()
//   locals: int numberOfEntitiesInside; int i; xEnt *toCheck; zNPCBase *npcBase; unsigned int j; int diffInsideEntities
