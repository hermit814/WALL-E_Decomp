// 0x80066DA0, size 0x10, line 33
void World::_OGTimerEntity::Deactivate() {
    this->Destroy();
}

// 0x80066DB0, size 0x50, line 33
void World::_OGTimerEntity::Destroy() {
    this->~_OGTimerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80066E60, size 0x8, line 33
void World::_OGTimerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80066E70, size 0x4C, line 33
// TODO: World::EntityStub * World::_OGTimerSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80066EC0, size 0x18, line 33
void World::_OGTimerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80066EE0, size 0x64, line 33
// TODO: World::Entity * World::_OGTimerSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80066F90, size 0x23C, line 63
// TODO: void xTimerInit(void *, void *)

// 0x800671D0, size 0xB4, line 203
// TODO: void xTimerSave(xTimer *, xSerial *)

// 0x80067290, size 0xDC, line 224
// TODO: void xTimerLoad(xTimer *, xSerial *)
//   locals: float tempSecondsLeft; unsigned char tempState

// 0x80067370, size 0x2B8, line 257
// TODO: void xTimerEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xTimer *t

// 0x80067630, size 0x4C, line 318
// TODO: void xTimerUpdate(xBase *, xScene *, float)
//   locals: xTimer *t
