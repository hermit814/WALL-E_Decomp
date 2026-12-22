// 0x8009B6C0, size 0x10, line 29
void World::_OGCamera_TweakEntity::Deactivate() {
    this->Destroy();
}

// 0x8009B6D0, size 0x50, line 29
void World::_OGCamera_TweakEntity::Destroy() {
    this->~_OGCamera_TweakEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8009B780, size 0x8, line 29
void World::_OGCamera_TweakSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8009B790, size 0x4C, line 29
// TODO: World::EntityStub * World::_OGCamera_TweakSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8009B7E0, size 0x18, line 29
void World::_OGCamera_TweakSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8009B800, size 0x68, line 29
// TODO: World::Entity * World::_OGCamera_TweakSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8009B8B0, size 0x4, line 112
void zCameraTweakGlobal_Init() {
    zCameraTweakGlobal_Reset();
}

// 0x8009B8C0, size 0x288, line 127
// TODO: void zCameraTweakGlobal_Add(unsigned long long, float, float, float, float, float, float)
//   locals: int i; int j

// 0x8009BB50, size 0x228, line 189
// TODO: void zCameraTweakGlobal_Remove(unsigned long long)
//   locals: int i; int j

// 0x8009BD80, size 0x6C, line 236
// TODO: void zCameraTweakGlobal_Reset()

// 0x8009BDF0, size 0xC, line 321
float zCameraTweakGlobal_GetPivotHeight() {
    return sCamTweakPivotHeightCur;
}

// 0x8009BE00, size 0x50, line 333
// TODO: void zCameraTweak_Init(xBase &, xDynAsset &, unsigned long)

// 0x8009BE50, size 0x4, line 363
void zCameraTweak_Save(zCameraTweak *a0, xSerial *a1) {
    xBaseSave(a0, a1);
}

// 0x8009BE60, size 0x4, line 367
void zCameraTweak_Load(zCameraTweak *a0, xSerial *a1) {
    xBaseLoad(a0, a1);
}

// 0x8009BE70, size 0xE0, line 372
// TODO: void zCameraTweak_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zCameraTweak *tweak
