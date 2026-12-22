// 0x801904D0, size 0x10, line 31
void World::_OGReferenceEntity::Deactivate() {
    this->Destroy();
}

// 0x801904E0, size 0x50, line 31
void World::_OGReferenceEntity::Destroy() {
    this->~_OGReferenceEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80190590, size 0x8, line 31
void World::_OGReferenceSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801905A0, size 0x4C, line 31
// TODO: World::EntityStub * World::_OGReferenceSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801905F0, size 0x18, line 31
void World::_OGReferenceSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80190610, size 0x68, line 31
// TODO: World::Entity * World::_OGReferenceSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801906C0, size 0xD4, line 51
// TODO: void zReferenceInit(xBase &, xDynAsset &, unsigned long)

// 0x801907A0, size 0x14C, line 75
// TODO: void zReferenceEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: EventActionOneWidget *params; zReference *ref; xBase *toParamWidgetPtr
