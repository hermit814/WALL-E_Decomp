// 0x80056360, size 0x10, line 35
void World::_OGRumbleEntity::Deactivate() {
    this->Destroy();
}

// 0x80056370, size 0x50, line 35
void World::_OGRumbleEntity::Destroy() {
    this->~_OGRumbleEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80056420, size 0x8, line 35
void World::_OGRumbleSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80056430, size 0x4C, line 35
// TODO: World::EntityStub * World::_OGRumbleSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80056480, size 0x18, line 35
void World::_OGRumbleSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800564A0, size 0x68, line 35
// TODO: World::Entity * World::_OGRumbleSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80056550, size 0x10, line 36
void World::_OGRumble_Box_EmitterEntity::Deactivate() {
    this->Destroy();
}

// 0x80056560, size 0x50, line 36
void World::_OGRumble_Box_EmitterEntity::Destroy() {
    this->~_OGRumble_Box_EmitterEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80056610, size 0x8, line 36
void World::_OGRumble_Box_EmitterSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80056620, size 0x4C, line 36
// TODO: World::EntityStub * World::_OGRumble_Box_EmitterSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80056670, size 0x18, line 36
void World::_OGRumble_Box_EmitterSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80056690, size 0x68, line 36
// TODO: World::Entity * World::_OGRumble_Box_EmitterSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80056740, size 0x10, line 37
void World::_OGRumble_Spherical_EmitterEntity::Deactivate() {
    this->Destroy();
}

// 0x80056750, size 0x50, line 37
void World::_OGRumble_Spherical_EmitterEntity::Destroy() {
    this->~_OGRumble_Spherical_EmitterEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80056800, size 0x8, line 37
void World::_OGRumble_Spherical_EmitterSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80056810, size 0x4C, line 37
// TODO: World::EntityStub * World::_OGRumble_Spherical_EmitterSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80056860, size 0x18, line 37
void World::_OGRumble_Spherical_EmitterSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80056880, size 0x68, line 37
// TODO: World::Entity * World::_OGRumble_Spherical_EmitterSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80056930, size 0x4B8, line 43
// TODO: void @unnamed@WAD00_cpp@::emitter_EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xRumble::emitterBase *pEffect; unsigned int whichViewport; int startidx; int playerIndex; int i

// 0x80056DF0, size 0x150, line 211
// TODO: float xRumble::effectAsset::GetIntensity(float, float) const
//   locals: float pulsePeriod

// 0x80056F40, size 0x54, line 263
// TODO: void xRumble::effect::Init(xBase &, xDynAsset &, unsigned long)

// 0x80056FE0, size 0xEC, line 295
// TODO: void xRumble::boxEmitter::Init(xBase &, xDynAsset &, unsigned long)

// 0x800570D0, size 0x120, line 320
// TODO: bool xRumble::boxEmitter::GetIntensity(const xVec3 &, float &) const

// 0x800571F0, size 0xF8, line 345
// TODO: void xRumble::sphericalEmitter::Init(xBase &, xDynAsset &, unsigned long)

// 0x800572F0, size 0x224, line 367
// TODO: bool xRumble::sphericalEmitter::GetIntensity(const xVec3 &, float &) const
//   locals: float distSqrd; int charIndex

// 0x80057540, size 0x20, line 398
void xRumble::sphericalEmitter::UpdatePosition(const xVec3 &a0) const {
    sphericalEmitterAsset *t1 = this->pAsset;
    t1->position.x = a0.x;
    t1->position.y = a0.y;
    t1->position.z = a0.z;
}

// 0x80057560, size 0x1A8, line 456
// TODO: bool xRumble::FreezableObjectEffect::GetIntensity(const xVec3 &, float &) const
//   locals: float distSqrd

// 0x80057710, size 0x1C, line 493
void xRumble::FreezableObjectEffect::UpdatePosition(xVec3 &a0) {
    this->mModifiableAsset.position.x = a0.x;
    this->mModifiableAsset.position.y = a0.y;
    this->mModifiableAsset.position.z = a0.z;
}
