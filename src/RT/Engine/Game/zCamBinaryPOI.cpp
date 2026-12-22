// 0x80094660, size 0x10, line 25
void World::_OGbinary_poiEntity::Deactivate() {
    this->Destroy();
}

// 0x80094670, size 0x50, line 25
void World::_OGbinary_poiEntity::Destroy() {
    this->~_OGbinary_poiEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80094720, size 0x8, line 25
void World::_OGbinary_poiSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80094730, size 0x4C, line 25
// TODO: World::EntityStub * World::_OGbinary_poiSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80094780, size 0x18, line 25
void World::_OGbinary_poiSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800947A0, size 0x68, line 25
// TODO: World::Entity * World::_OGbinary_poiSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800CC650, size 0x228, line 38
// TODO: void zCamPlayerPOI::reset()

// 0x800CC610, size 0x34, line 50
void zCamPlayerPOI::update(xScene &a0, float a1) {
    this->zCam2Player::update(a0, a1);
    this->refresh_mat();
}

// 0x800CC320, size 0x2E4, line 73
// TODO: void zCamPlayerPOI::start()

// 0x80094850, size 0x50, line 169
// TODO: void zCamBinaryPOI::Init(const xCamBinaryAsset &)

// 0x800948A0, size 0x70, line 179
// TODO: void zCamBinaryPOI::Init(xBase &, xDynAsset &, unsigned long)

// 0x80094C30, size 0x198, line 195
// TODO: bool zCamBinaryPOI::Activate(int, const xCamTransitionParams *, bool)
//   locals: xBase *target

// 0x80094DD0, size 0x50, line 217
// TODO: void zCamBinaryPOI::EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: int viewportIndex; EventActionSwitch *params
