// 0x80025480, size 0x10, line 36
void World::_OGCounterEntity::Deactivate() {
    this->Destroy();
}

// 0x80025490, size 0x50, line 36
void World::_OGCounterEntity::Destroy() {
    this->~_OGCounterEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80025540, size 0x8, line 36
void World::_OGCounterSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80025550, size 0x4C, line 36
// TODO: World::EntityStub * World::_OGCounterSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800255A0, size 0x18, line 36
void World::_OGCounterSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800255C0, size 0x64, line 36
// TODO: World::Entity * World::_OGCounterSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80025670, size 0x4, line 90
void xCounterInit() {
}

// 0x80025680, size 0x50, line 105
// TODO: void xCounterInit(void *, void *)

// 0x800256D0, size 0x6C, line 143
// TODO: void xCounterReset(xBase *)
//   locals: xCounter *t; short oldCount

// 0x80025740, size 0xB4, line 180
// TODO: void xCounterSave(xCounter *, xSerial *)

// 0x80025800, size 0xDC, line 202
// TODO: void xCounterLoad(xCounter *, xSerial *)
//   locals: unsigned char tempState; short tempCount

// 0x800258E0, size 0x2F4, line 235
// TODO: void xCounterEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xCounter *t; short oldCount; EventNotifyCountIs params; xBase *toParamWidgetPtr; EventActionSetCount *params

// 0x80025BE0, size 0x1BC, line 384
// TODO: void xCounterParseTag(xtextbox::jot &, const xtextbox &, const xtextbox &, const xtextbox::split_tag &)
//   locals: char buffer[64]; char *c; unsigned int size; xCounter *counter
