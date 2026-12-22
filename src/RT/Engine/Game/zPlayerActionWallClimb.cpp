// 0x80228B90, size 0x10, line 36
void World::_OGSurfaceGamePlayEntity::Deactivate() {
    this->Destroy();
}

// 0x80228BA0, size 0x50, line 36
void World::_OGSurfaceGamePlayEntity::Destroy() {
    this->~_OGSurfaceGamePlayEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80228C50, size 0x8, line 36
void World::_OGSurfaceGamePlaySchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80228C60, size 0x4C, line 36
// TODO: World::EntityStub * World::_OGSurfaceGamePlaySchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80228CB0, size 0x18, line 36
void World::_OGSurfaceGamePlaySchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80228CD0, size 0x64, line 36
// TODO: World::Entity * World::_OGSurfaceGamePlaySchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80228D80, size 0x2D0, line 129
// TODO: unsigned int zPlayerActionWallClimb::ValidDeltaPos(const xVec3 &, xVec3 *, float)
//   locals: xVec3 limbWorldPos

// 0x80229050, size 0xC4, line 163
// TODO: bool zPlayerActionWallClimb::ValidLimbPos(const xVec3 &, xVec3 &, float)
//   locals: xRay3 ray; xSweptSphere sws

// 0x80229120, size 0xBC, line 203
// TODO: void zPlayerActionWallClimb::AddStates(xAnimTable *)

// 0x802291E0, size 0x74, line 212
// TODO: void zPlayerActionWallClimb::AddInternalTransitions(xAnimTable *)

#ifdef NON_MATCHING
// 0x802292C0, size 0x80, line 219. Compiles, but does not match the original code.
void zPlayerActionWallClimb::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(8, table, "DebugFont" + 8006);
    this->manager->AddStandardTransitionsTo(18, table, "DebugFont" + 8020);
    this->manager->AddStandardTransitionsTo(19, table, "DebugFont" + 8020);
}
#endif

// 0x80229340, size 0x70, line 242
// TODO: void zPlayerActionWallClimb::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x80229420, size 0x1C, line 247
// TODO: void zPlayerActionWallClimb::TryClimbUp(const xVec3 &)

// 0x80229450, size 0x204, line 320
// TODO: void zPlayerActionWallClimb::UpdateDrive(xVec3 &)
//   locals: xVec3 refWorld; xVec3 offset

// 0x80229660, size 0x470, line 338
// TODO: void zPlayerActionWallClimb::Move(xScene *, float, xEntFrame *)
//   locals: unsigned int animFlags; xVec3 projected; unsigned int failedLimb; xVec3 points[4]; xVec3 dpos; float translati
//           on; float y; float x; xVec2 stick1; xMat3x3 orientationMatrix; float maxTranslation; float length2; float dist
//           ance; xVec3 destPos; xPlane targetPlane

// 0x8022A100, size 0xC, line 494
void zPlayerActionWallClimb::Reset() {
    this->mount = false;
}

// 0x8022A110, size 0xA4, line 499
void zPlayerActionWallClimb::Begin() {
    this->climbUp = false;
    zPlayer *t1 = this->player;
    this->setDrive = true;
    xEntFrame *t2 = t1->frame;
    t2->vel.x = 0.0f;
    t2->vel.y = 0.0f;
    t2->vel.z = 0.0f;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 16;
    this->player->zPlayerFlags = this->player->zPlayerFlags & 0xff7fffff;
    zEntEvent(0, 0, this->object, 0x13935c11, 0, (ForceEvent)1);
    this->effectTimer = 0.0f;
}

// 0x8022A1C0, size 0x70, line 515
void zPlayerActionWallClimb::End() {
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 0x800000;
    zEntEvent(0, 0, this->object, 0xeb6d8781, 0, (ForceEvent)1);
    this->mount = false;
}

// 0x8022A230, size 0x4, line 548
void zPlayerActionWallClimb::NotifyCollision(const xVec3 &a0, const SphereCollisionResults &a1) {
}

// 0x8022A240, size 0x64, line 644
// TODO: void zPlayerActionWallClimbJump::AddStates(xAnimTable *)

// 0x8022A2B0, size 0x7C, line 649
void zPlayerActionWallClimbJump::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsAirTransitions(this->manager, table, "WallClimbJump*", 0, 0);
    this->manager->AddStandardTransitionsTo(18, table, "WallClimbJump*");
    this->manager->AddStandardTransitionsTo(19, table, "WallClimbJump*");
}

// 0x8022A330, size 0x70, line 656
// TODO: void zPlayerActionWallClimbJump::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8022A430, size 0xDC, line 661
// TODO: void zPlayerActionWallClimbJump::Begin()
//   locals: xMat3x3 playerMat
