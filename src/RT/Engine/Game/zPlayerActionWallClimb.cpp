// zPlayerActionWallClimb.cpp: written by hand, 18 of 23 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Game/zPlayerActionWallClimb.cpp):
//   zPlayerActionWallClimbJump::AddActionTransitions
// Not matching yet:
//   zPlayerActionWallClimb::ValidDeltaPos, zPlayerActionWallClimb::ValidLimbPos, zPlayerActionWallClimb::UpdateDrive,
//   zPlayerActionWallClimb::Move

// inlined everywhere (text of rat xDraw.h:80)
inline void xDrawArrow(const xVec3* from, const xVec3* dir, bool asRay, F32 length)
{}



// 0x80229120, size 0xBC, line 203
void zPlayerActionWallClimb::AddStates(xAnimTable *table)
{
    this->NewState(table, "WallGrab01", 32, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "WallClimbing01", 16, 32768, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x802291E0, size 0x74, line 212
void zPlayerActionWallClimb::AddInternalTransitions(xAnimTable *table)
{
    xAnimTableNewTransition(table, "WallGrab01", "WallClimbing01", 0, 0, zPlayerActionWallClimb::anStartClimbingCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x802292C0, size 0x80, line 219
void zPlayerActionWallClimb::AddActionTransitions(xAnimTable *table)
{
    this->manager->AddStandardTransitionsTo(8, table, "WallClimbing#");
    this->manager->AddStandardTransitionsTo(18, table, "WallGrab01 WallClimb*");
    this->manager->AddStandardTransitionsTo(19, table, "WallGrab01 WallClimb*");
}

// 0x80229340, size 0x70, line 242
void zPlayerActionWallClimb::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "WallGrab01", zPlayerActionWallClimb::anStartCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x80229420, size 0x1C, line 247
void zPlayerActionWallClimb::TryClimbUp(const xVec3 &dpos)
{
    if (!((*(unsigned char *)((char *)this->player + 0xf94) >> 5) & 1)) {
        return;
    }
    this->climbUp = true;
}

// 0x80229450, size 0x204, line 320
#if 0 // TODO void zPlayerActionWallClimb::UpdateDrive(xVec3 &)
//   locals: xVec3 refWorld; xVec3 offset
#endif

// inlined everywhere (text of rat xDraw.h:84)
inline void xDrawSphere(const xSphere* sph, U32 flags = 0xC0006)
{}


// 0x8022A100, size 0xC, line 494
void zPlayerActionWallClimb::Reset()
{
    mount = false;
}

// 0x8022A110, size 0xA4, line 499
void zPlayerActionWallClimb::Begin()
{
    this->climbUp = false;
    zPlayer *player2 = this->player;
    this->setDrive = true;
    xEntFrame *frame2 = player2->frame;
    frame2->vel.x = 0.0f;
    frame2->vel.y = 0.0f;
    frame2->vel.z = 0.0f;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 16;
    this->player->zPlayerFlags = this->player->zPlayerFlags & 0xff7fffff;
    zEntEvent(0, 0, this->object, 0x13935c11, 0, (ForceEvent)1);
    this->effectTimer = 0.0f;
}

// 0x8022A1C0, size 0x70, line 515
void zPlayerActionWallClimb::End()
{
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 0x800000;
    zEntEvent(0, 0, this->object, 0xeb6d8781, 0, (ForceEvent)1);
    this->mount = false;
}

// 0x8022A230, size 0x4, line 548
void zPlayerActionWallClimb::NotifyCollision(const xVec3 &currentDir, const SphereCollisionResults &sceneCollide)
{

}

// 0x8022A240, size 0x64, line 644
void zPlayerActionWallClimbJump::AddStates(xAnimTable *table)
{
    this->NewState(table, "WallClimbJump01", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}


// 0x8022A330, size 0x70, line 656
void zPlayerActionWallClimbJump::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "WallClimbJump01", zPlayerActionWallClimbJump::anStartCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x8022A430, size 0xDC, line 661
void zPlayerActionWallClimbJump::Begin()
{
    xMat3x3 playerMat = player->frame->mat;
    xMat3x3RMulVec(&player->frame->vel, &playerMat, &JUMP_VEL);
}

OG_ASSET_TYPE(SurfaceGamePlay, eBaseTypeSurfaceGamePlay)
