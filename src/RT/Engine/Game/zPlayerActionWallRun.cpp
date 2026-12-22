// 0x8020B950, size 0x134, line 49
// TODO: void zPlayerActionWallRun::AddStates(xAnimTable *)

#ifdef NON_MATCHING
// 0x8020BA90, size 0x1C, line 58. Compiles, but does not match the original code.
void zPlayerActionWallRun::AddActionTransitions(xAnimTable *a0) {
    this->manager->AddStandardTransitionsTo(6, a0, "DebugFont" + 875);
}
#endif

// 0x8020BAB0, size 0x4, line 69
void zPlayerActionWallRun::AddInternalTransitions(xAnimTable *a0) {
}

// 0x8020BAC0, size 0xB0, line 75
// TODO: void zPlayerActionWallRun::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8020BC90, size 0x14C, line 82
// TODO: void zPlayerActionWallRun::Move(xScene *, float, xEntFrame *)
//   locals: bool nextFacingCorrectDir; unsigned int animFlags

// 0x8020BDF0, size 0xC, line 102
void zPlayerActionWallRun::Reset() {
    this->mountState = 0;
}

// 0x8020BE00, size 0x24, line 107
void zPlayerActionWallRun::Begin() {
    this->mountState = 0;
    zPlayer *t1 = this->player;
    this->fall = false;
    this->facingCorrectDir = false;
    t1->zPlayerFlags = t1->zPlayerFlags | 16;
}

// 0x8020BE30, size 0x14, line 115
void zPlayerActionWallRun::End() {
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
}

// 0x8020BE50, size 0x1C, line 137
bool zPlayerActionWallRun::CollisionResponse(const xVec3 &a0, const SphereCollisionResults &a1, xVec3 &a2) {
    if (this->facingCorrectDir) {
        this->fall = true;
    }
    return false;
}

// 0x8020BE70, size 0x314, line 146
// TODO: void zPlayerActionWallRun::NotifyCollision(const xVec3 &, const SphereCollisionResults &)
//   locals: xVec3 dir; float dot; xVec3 facingDir; xVec3 wallRight

// 0x8020C1A0, size 0xBC, line 238
// TODO: void zPlayerActionWallRunJump::AddStates(xAnimTable *)

// 0x8020C260, size 0x7C, line 244
void zPlayerActionWallRunJump::AddActionTransitions(xAnimTable *table) {
    zCommonPlayerActionsAirTransitions(this->manager, table, "WallRunJump*", 0, 0);
    this->manager->AddStandardTransitionsTo(18, table, "WallRunJump*");
    this->manager->AddStandardTransitionsTo(19, table, "WallRunJump*");
}

// 0x8020C2E0, size 0xB0, line 251
// TODO: void zPlayerActionWallRunJump::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x8020C4F0, size 0x14C, line 257
// TODO: void zPlayerActionWallRunJump::Begin()
//   locals: xMat3x3 playerMat
