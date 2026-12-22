// 0x801BB6D0, size 0x10, line 34
void World::_OGScriptEntity::Deactivate() {
    this->Destroy();
}

// 0x801BB6E0, size 0x50, line 34
void World::_OGScriptEntity::Destroy() {
    this->~_OGScriptEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801BB790, size 0x8, line 34
void World::_OGScriptSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801BB7A0, size 0x4C, line 34
// TODO: World::EntityStub * World::_OGScriptSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801BB7F0, size 0x18, line 34
void World::_OGScriptSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801BB810, size 0x64, line 34
// TODO: World::Entity * World::_OGScriptSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801BB8C0, size 0x4, line 60
void zScriptInit(void *a0, void *a1) {
    zScriptInit((xBase *)a0, (Sext::Script *)a1);
}

// 0x801BB8D0, size 0x11C, line 65
// TODO: void zScriptInit(xBase *, Sext::Script *)
//   locals: zScript *t; float time; unsigned int i

// 0x801BB9F0, size 0x274, line 195
// TODO: void zScriptEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zScript *t; EventActionTimer *params; EventActionOneFloat *params

// 0x801BBC70, size 0x204, line 294
// TODO: bool zScriptExecuteEvents(zScript *, float, float)
//   locals: float lastAbsTime; unsigned long long widget
