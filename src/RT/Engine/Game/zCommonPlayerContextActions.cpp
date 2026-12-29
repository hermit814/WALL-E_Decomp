// zCommonPlayerContextActions.cpp: written by hand, 41 of 59 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Game/zCommonPlayerContextActions.cpp):
//   zPlayerActionBeamRun::AddActionTransitions, zPlayerPoleSwing::AddActionTransitions,
//   zPlayerBoardLaunch::AddActionTransitions, zPlayerBoardLaunch::Begin, zPlayerChargeboard::End,
//   zPlayerActionPipeClimb::AddActionTransitions
// Not matching yet:
//   zPlayerActionBeamRun::Begin, zPlayerActionBeamRun::TightropeMove, zPlayerActionBeamRun::Move,
//   zPlayerPoleSwing::Move, zPlayerTrampoline::Move, zPlayerBoardLaunch::Move, zPlayerChargeboard::StartCheck,
//   zPlayerChargeboard::Move, zPlayerActionLaunch::Move, zPlayerActionPipeClimb::Begin,
//   zPlayerActionPipeClimb::PipeClimbMove, zPlayerActionPipeClimb::Move

// 0x800BE190, size 0x440, line 131
void zPlayerActionBeamRun::AddStates(xAnimTable *table)
{
    this->NewState(table, "BeamRunMount01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunIdle01", 16, 49152, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunWalk01", 16, 49152, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunTurn01", 32, 0x10000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunStartFallR01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunStartFallL01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunCaughtR01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunCaughtL01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunFallLeft01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunFallRight01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunDismount01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunFallBelowR01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunFallBelowL01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunHang01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunGetUp01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunDrop01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "BeamRunLand01", 32, 32768, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800BE5D0, size 0x248, line 161
void zPlayerActionBeamRun::AddInternalTransitions(xAnimTable *table)
{
    xAnimTableNewTransition(table, "BeamRunMount01", "BeamRunIdle01", 0, zPlayerActionBeamRun::anIdleMountCheck, zPlayerActionBeamRun::anMountedCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunMount01", "BeamRunWalk01", 0, zPlayerActionBeamRun::anWalkMountCheck, zPlayerActionBeamRun::anMountedCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunWalk01", "BeamRunIdle01", 0, zPlayerActionBeamRun::anIdleCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunIdle01", "BeamRunWalk01", 0, zPlayerActionBeamRun::anWalkCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunWalk01 BeamRunIdle01", "BeamRunTurn01", 0, zPlayerActionBeamRun::anTurnAroundCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunTurn01", "BeamRunIdle01", 0, zPlayerActionBeamRun::anIdleCheck, zPlayerActionBeamRun::anTurnAroundCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunTurn01", "BeamRunWalk01", 0, zPlayerActionBeamRun::anWalkCheck, zPlayerActionBeamRun::anTurnAroundCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunWalk01", "BeamRunDismount01", 0, zPlayerActionBeamRun::anDismountCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x800BEA00, size 0x11C, line 175
static inline void IdleTr__(zPlayerActionManager *m, xAnimTable *table, const char *name) {
 m->AddTransitionsTo(0, table, name, 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
 m->AddTransitionsTo(2, table, name, 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
 m->AddTransitionsTo(3, table, name, 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800BEB20, size 0x70, line 193
void zPlayerActionBeamRun::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "BeamRunMount01", zPlayerActionBeamRun::anStartCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x800BEC10, size 0x104, line 262
#if 0 // TODO void zPlayerActionBeamRun::Begin()
//   locals: xVec3 splineDir
#endif

// 0x800BED20, size 0xC, line 288
void zPlayerActionBeamRun::End()
{
    ((zContextObjectManager *)((char *)this->player + 0xf58))->Dismount((zCommonPlayer *)this->player);
}

// 0x800BED30, size 0x41C, line 335
#if 0 // TODO void zPlayerActionBeamRun::TightropeMove(float, xEntFrame *, const zContextObjectBeam *)
//   locals: float x; float z; float stickAngle; float orientationLookAheadU; float lookAheadDist; xVec3 lookAheadSplineDir; float lookAheadSplineAngle; float cosDiff; float controllerSpeed; xVec3 splineDir
#endif

// 0x800BF150, size 0x120, line 485
#if 0 // TODO void zPlayerActionBeamRun::Move(xScene *, float, xEntFrame *)
//   locals: zContextObjectBeam * tightrope
#endif

// 0x800BF270, size 0x134, line 551
void zPlayerPoleSwing::AddStates(xAnimTable *table)
{
    this->NewState(table, "PoleSwingReverse01", 32, 32768, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PoleSwingGrab01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PoleSwingSpin01", 64, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PoleSwingFling01", 32, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800BF3B0, size 0x60, line 559
void zPlayerPoleSwing::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "PoleSwingGrab01", zPlayerPoleSwing::anStartCheck, exitCondition, exitCallback, 1000, 0.15f, 0, 0);
}

// 0x800BF490, size 0x214, line 564
void zPlayerPoleSwing::AddInternalTransitions(xAnimTable *table)
{
    xAnimTableNewTransition(table, "PoleSwingGrab01", "PoleSwingSpin01", 0, zPlayerContextAction::anMountedCheck, zPlayerPoleSwing::anGrabbedCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PoleSwingSpin01", "PoleSwingSpin01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "PoleSwingSpin01", "PoleSwingFling01", 0, zPlayerPoleSwing::anFlingDefCheck, zPlayerPoleSwing::anFlingCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "PoleSwingSpin01", "PoleSwingFling01", 0, zPlayerPoleSwing::anFlingTranCheck, zPlayerPoleSwing::anFlingCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PoleSwingSpin01", "PoleSwingReverse01", 0, zPlayerPoleSwing::anReverseDefCheck, 0, 16, 0, 0.0f, 0.0f, 1001, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "PoleSwingSpin01", "PoleSwingReverse01", 0, zPlayerPoleSwing::anReverseTranCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "PoleSwingReverse01", "PoleSwingSpin01", 0, 0, zPlayerPoleSwing::anReverseCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
}


// 0x800BFCF0, size 0x30, line 667
void zPlayerPoleSwing::Begin()
{
    this->rotate = false;
    zPlayer *player2 = this->player;
    this->pressed = false;
    player2->zPlayerFlags = player2->zPlayerFlags & 0xffbfffff;
    this->player->zPlayerFlags = this->player->zPlayerFlags & -9;
}

// 0x800BFD20, size 0x24, line 675
void zPlayerPoleSwing::End()
{
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 8;
}


// 0x800BFF50, size 0x4, line 724
void zPlayerPoleSwing::Update(float dt)
{
    zPlayerAction::Update(dt);
}

// 0x800BFF60, size 0x100, line 831
void zPlayerTrampoline::AddStates(xAnimTable *table)
{
    this->NewState(table, "SpringboardCompress01", 32, 0, 1.0f, 0, 0, 0.0f, 0, zPlayerTrampoline::anSpringboardBeforeEnter, 0, 0, 0);
    this->NewState(table, "SpringboardLaunch01", 32, PLAYERANIM_SPRINGBOARD_LAUNCH, 1.0f, 0, 0, 0.0f, 0, zPlayerTrampoline::anSpringboardBeforeEnter, 0, 0, 0);
    this->NewState(table, "SpringboardFailed01", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800C00C0, size 0x70, line 838
void zPlayerTrampoline::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "SpringboardCompress01", zPlayerTrampoline::anStartCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x800C01B0, size 0x108, line 843
void zPlayerTrampoline::AddInternalTransitions(xAnimTable *table)
{
    xAnimTableNewTransition(table, "SpringboardCompress01", "SpringboardLaunch01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "SpringboardCompress01", "SpringboardLaunch01", 0, zPlayerTrampoline::anLaunchEarlyCheck, zPlayerTrampoline::anLaunchEarlyCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "SpringboardLaunch01", "SpringboardFailed01", 0, 0, zPlayerTrampoline::anFailureCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
}

// 0x800C04E0, size 0x5C, line 890
void zPlayerTrampoline::AddActionTransitions(xAnimTable *table)
{
    zPlayerAction::AddActionTransition(table, "SpringboardLaunch01", "SpringboardFly01", zPlayerTrampoline::anSuccessCheck, 0, 0, 1001, 0.0f, 16, 0);
}

// 0x800C05B0, size 0x3C, line 899
void zPlayerTrampoline::Begin()
{
    ((zSpringboard *)*(int *)((char *)this->player + 0x1110))->Compress();
    *(int *)((char *)this + 0xc) = 0;
}


// 0x800C2CB0, size 0x16C, line 1604
void zPlayerActionPipeClimb::AddStates(xAnimTable *table)
{
    this->NewState(table, "PipeClimbMount01", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PipeClimbIdle01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PipeClimbMoveUp01", 16, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PipeClimbMoveDown01", 16, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PipeClimbDismount01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800C2E20, size 0x1CC, line 1614
void zPlayerActionPipeClimb::AddInternalTransitions(xAnimTable *table)
{
    xAnimTableNewTransition(table, "PipeClimbMount01", "PipeClimbIdle01", 0, zPlayerActionPipeClimb::anIdleMountCheck, zPlayerActionPipeClimb::anMountedCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PipeClimbMove*", "PipeClimbIdle01", 0, zPlayerActionPipeClimb::anIdleCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PipeClimbIdle01 PipeClimbMoveDown01", "PipeClimbMoveUp01", 0, zPlayerActionPipeClimb::anWalkForwardCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PipeClimbIdle01 PipeClimbMoveUp01", "PipeClimbMoveDown01", 0, zPlayerActionPipeClimb::anWalkBackwardCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PipeClimbMount01", "PipeClimbMoveUp01", 0, zPlayerActionPipeClimb::anWalkFMountCheck, zPlayerActionPipeClimb::anMountedCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PipeClimbMount01", "PipeClimbMoveDown01", 0, zPlayerActionPipeClimb::anWalkBMountCheck, zPlayerActionPipeClimb::anMountedCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}


// 0x800C32E0, size 0x70, line 1639
void zPlayerActionPipeClimb::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "PipeClimbMount01", zPlayerActionPipeClimb::anStartCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x800C33D0, size 0x190, line 1698
#if 0 // TODO void zPlayerActionPipeClimb::Begin()
//   locals: xVec3 splineDir
#endif

// 0x800C3560, size 0x40, line 1717
void zPlayerActionPipeClimb::MountEnd()
{
    this->player->zPlayerFlags = this->player->zPlayerFlags | 16;
    xEntFrame *frame2 = this->player->frame;
    frame2->vel.x = 0.0f;
    frame2->vel.y = 0.0f;
    frame2->vel.z = 0.0f;
    this->player->zPlayerFlags = this->player->zPlayerFlags & -9;
}

// 0x800C35A0, size 0xBC, line 1729
void zPlayerActionPipeClimb::End()
{
    ((zContextObjectManager *)((char *)this->player + 0xf58))->Dismount((zCommonPlayer *)this->player);
    xVec3Copy(&this->dismountPosition, &this->player->frame->mat.pos);
    zContextObject *currentObject2 = ((zCommonPlayer *)this->player)->contextManager.currentObject;
    float facingVecX = ((zContextObjectPipe *)currentObject2)->facingVec.x;
    this->dismountDirection.x = facingVecX;
    float y2 = ((zContextObjectPipe *)currentObject2)->facingVec.y;
    this->dismountDirection.y = y2;
    float z2 = ((zContextObjectPipe *)currentObject2)->facingVec.z;
    float t5 = -facingVecX;
    xVec3Init(&this->dismountDirection, t5, -y2, -z2);
    ((zContextObjectManager *)((char *)this->player + 0xf58))->Dismount((zCommonPlayer *)this->player);
    this->player->zPlayerFlags |= 8;
    xVec3 YPRvector;
    xMat3x3GetEuler((const xMat3x3 *)this->player->frame, &YPRvector);
    this->player->frame->rot.angle = YPRvector.x;
}

// 0x800C3660, size 0x80C, line 1771
#if 0 // TODO void zPlayerActionPipeClimb::PipeClimbMove(float, xEntFrame *, zContextObjectPipe *)
//   locals: xVec3 stickVec; xVec3 worldStickVec; xVec3 worldStickVecN; xVec3 splineDir; float cosDiff; xVec3 splineDirN; xMat3x3 lookMat
#endif

// 0x800C3E70, size 0x188, line 1840
#if 0 // TODO void zPlayerActionPipeClimb::Move(xScene *, float, xEntFrame *)
//   locals: zContextObjectPipe * pipe; unsigned char prevChkby
#endif

// 0x800C0950, size 0xF4, line 946
void zPlayerBoardLaunch::AddStates(xAnimTable *table)
{
    this->NewState(table, "SpringboardFly01", 16, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "SpringboardApex01", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "SpringboardFall01", 16, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800C0A50, size 0x50, line 953
void zPlayerBoardLaunch::AddStandardTransitionsFrom(xAnimTable *table, const char *fromStates)
{
    this->AddTransitionsFrom(table, fromStates, 0, 0, 1010, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800C0AA0, size 0xEC, line 960
void zPlayerBoardLaunch::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "SpringboardFly01", zPlayerBoardLaunch::anStartBounceCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "SpringboardApex01", zPlayerBoardLaunch::anStartApexCheck, exitCondition, exitCallback, (unsigned short)(priority + 1), blend, flags, userFlags);
    this->manager->AddTransitionsTo(13, table, fromStates, exitCondition, exitCallback, priority, blend, flags, userFlags, (zPlayerAction::SpecialActions)0);
}


// 0x800C0DF0, size 0xC4, line 991
void zPlayerBoardLaunch::AddInternalTransitions(xAnimTable *table)
{
    xAnimTableNewTransition(table, "SpringboardFly01", "SpringboardApex01", 0, zPlayerBoardLaunch::anApexCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "SpringboardApex01", "SpringboardFall01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
}



// inlined everywhere, debug size 0x64
U32 zPlayerBoardLaunch::ApexCheck(xAnimTransition *tran, xAnimSingle *a1)
{
    F32 time = 0.5f * tran->Dest->Data->Duration / tran->Dest->Speed;
    return player->frame->vel.y + globals.sceneCur->gravity * time <= 0.0f;
}


// 0x800C10A0, size 0x14, line 1053
void zPlayerBoardLaunch::End()
{
    this->fadeOutTime = 1.5f;
    this->fadeOutTimer = 1.5f;
}



// 0x800C12E0, size 0x64, line 1075
void zPlayerBoardLaunch::Update(float dt)
{
    this->zPlayerAction::Update(dt);
    zPlayerActionManager *manager2 = this->manager;
    zPlayerAction *action = manager2->GetAction(5);
    if (this->player->frame->vel.y > 0.0f) {
        *(float *)((char *)action + 0xc) = action->player->frame->mat.pos.y;
    }
}

// 0x800C1350, size 0x7C, line 1086
void zPlayerBoardLaunch::Timestep(float dt)
{
    if (this->fadeOutTimer > 0.0f) {
        this->fadeOutTimer -= dt;
        if (this->fadeOutTimer < 0.0f) {
            this->fadeOutTimer = 0.0f;
        }
    }
    if (this->fadeOutTimer > 0.0f) {
        float percent = this->fadeOutTimer / this->fadeOutTime;
        this->launchVelocityApplied.x = this->launchVelocity.x * percent;
        this->launchVelocityApplied.y = this->launchVelocity.y * percent;
        this->launchVelocityApplied.z = this->launchVelocity.z * percent;
        return;
    }
    this->launchVelocityApplied.x = 0.0f;
    this->launchVelocityApplied.y = 0.0f;
    this->launchVelocityApplied.z = 0.0f;
}

// inlined everywhere, debug size 0x9c
void zPlayerChargeboard::SpringboardBeforeEnter(xAnimPlay *play, xAnimState *state)
{
    xAnimSetMultifileFromCode(play, state, springboard->GetAngle());
}

// 0x800C13D0, size 0x104, line 1152
void zPlayerChargeboard::AddStates(xAnimTable *table)
{
    this->NewState(table, "ChargeboardCompress01", 32, PLAYERANIM_CHARGEBOARD_COMPRESSING, 1.0f, 0, 0, 0.0f, 0, zPlayerChargeboard::anSpringboardBeforeEnter, 0, 0, 0);
    this->NewState(table, "ChargeboardCompressed01", 16, PLAYERANIM_CHARGEBOARD_COMPRESSED, 1.0f, 0, 0, 0.0f, 0, zPlayerChargeboard::anSpringboardBeforeEnter, 0, 0, 0);
    this->NewState(table, "ChargeboardLaunch01", 32, 0, 1.0f, 0, 0, 0.0f, 0, zPlayerChargeboard::anSpringboardBeforeEnter, 0, 0, 0);
}

// 0x800C1530, size 0x70, line 1159
void zPlayerChargeboard::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "ChargeboardCompress01", zPlayerChargeboard::anStartCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x800C1630, size 0xC8, line 1164
void zPlayerChargeboard::AddInternalTransitions(xAnimTable *table)
{
    xAnimTableNewTransition(table, "ChargeboardCompress01", "ChargeboardCompressed01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ChargeboardCompressed01", "ChargeboardLaunch01", 0, zPlayerChargeboard::anLaunchCheck, zPlayerChargeboard::anLaunchCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}




// 0x800C19E0, size 0x11C, line 1229
void zPlayerChargeboard::AddActionTransitions(xAnimTable *table)
{
    zPlayerAction::AddActionTransition(table, "ChargeboardLaunch01", "SpringboardFly01", 0, 0, 0, 1001, 0.0f, 16, 0);
    this->manager->AddTransitionsTo(0, table, "ChargeboardCompress*", zPlayerChargeboard::anFailCheck, 0, 1001, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(2, table, "ChargeboardCompress*", zPlayerChargeboard::anFailCheck, 0, 1001, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(3, table, "ChargeboardCompress*", zPlayerChargeboard::anFailCheck, 0, 1001, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(8, table, "Chargeboard*");
}

// 0x800C1BB0, size 0x44, line 1259
void zPlayerChargeboard::Begin()
{
    this->scale = 1.0f;
    this->springboard->Compress();
    this->failed = false;
}



// inlined everywhere, debug size 0x4
void zPlayerActionLaunch::AddTweaks()
{
}

// 0x800C1FF0, size 0x22C, line 1301
void zPlayerActionLaunch::AddStates(xAnimTable *table)
{
    this->NewState(table, "ActionLaunchIntro01", 32, 0, 1.0f, 0, 0, 0.0f, 0, zPlayerActionLaunch::anLaunchBeforeEnter, 0, 0, 0);
    this->NewState(table, "ActionLaunchGrab01", 32, 0, 1.0f, 0, 0, 0.0f, 0, zPlayerActionLaunch::anLaunchBeforeEnter, 0, 0, 0);
    this->NewState(table, "ActionLaunchIdle01", 16, 0, 1.0f, 0, 0, 0.0f, 0, zPlayerActionLaunch::anLaunchBeforeEnter, 0, 0, 0);
    this->NewState(table, "ActionLaunchFling01", 32, 0, 1.0f, 0, 0, 0.0f, 0, zPlayerActionLaunch::anLaunchBeforeEnter, 0, 0, 0);
    this->NewState(table, "ActionLaunchLift01", 16, PLAYERANIM_LAUNCH_FLYING, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionLaunchApex01", 32, PLAYERANIM_LAUNCH_FLYING, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionLaunchFall01", 16, PLAYERANIM_LAUNCH_FLYING, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "ActionLaunchLand01", 32, PLAYERANIM_LAUNCH_FLYING, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800C22B0, size 0x70, line 1313
void zPlayerActionLaunch::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction)
{
    zPlayerAction::AddActionTransition(table, fromStates, "ActionLaunchIntro01", zPlayerActionLaunch::anStartCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
}

// 0x800C23D0, size 0x204, line 1318
void zPlayerActionLaunch::AddInternalTransitions(xAnimTable *table)
{
    xAnimTableNewTransition(table, "ActionLaunchIntro01", "ActionLaunchGrab01", 0, 0, zPlayerActionLaunch::anGrabCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionLaunchGrab01", "ActionLaunchIdle01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionLaunchIdle01", "ActionLaunchFling01", 0, zPlayerActionLaunch::anFlingCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionLaunchFling01", "ActionLaunchLift01", 0, 0, zPlayerActionLaunch::anLiftCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "ActionLaunchLift01", "ActionLaunchApex01", 0, zPlayerActionLaunch::anApexCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.1f, 0);
    xAnimTableNewTransition(table, "ActionLaunchLift01 ActionLaunchApex01", "ActionLaunchFall01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionLaunchLift01 ActionLaunchApex01 ActionLaunchFall01", "ActionLaunchLand01", 0, zPlayerActionLaunch::anLandCheck, zPlayerActionLaunch::anLandCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.1f, 0);
}

// 0x800C2760, size 0x1DC, line 1332
static inline void IdleTr__(zPlayerActionManager *m, xAnimTable *table, const char *name, unsigned short pr) {
 m->AddTransitionsTo(0, table, name, 0, 0, pr, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
 m->AddTransitionsTo(2, table, name, 0, 0, pr, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
 m->AddTransitionsTo(3, table, name, 0, 0, pr, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
}
// 0x800C2760, size 0x1DC, line 1332
void zPlayerActionLaunch::AddActionTransitions(xAnimTable *table)
{
 this->manager->AddTransitionsTo(0, table, "ActionLaunchGrab01 ActionLaunchIdle01 ActionLaunchLand01", zPlayerActionLaunch::anQuitCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
 this->manager->AddTransitionsTo(2, table, "ActionLaunchGrab01 ActionLaunchIdle01 ActionLaunchLand01", zPlayerActionLaunch::anQuitCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
 this->manager->AddTransitionsTo(3, table, "ActionLaunchGrab01 ActionLaunchIdle01 ActionLaunchLand01", zPlayerActionLaunch::anQuitCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
 this->manager->AddTransitionsTo(5, table, "ActionLaunchFling01 ActionLaunchLift01 ActionLaunchApex01 ActionLaunchFall01", 0, zPlayerActionLaunch::anQuitCheck, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
 IdleTr__(this->manager, table, "ActionLaunchLand01", 900);
 this->manager->AddStandardTransitionsTo(8, table, "ActionLaunch*");
 this->manager->AddStandardTransitionsTo(9, table, "ActionLaunch*");
 this->manager->AddStandardTransitionsTo(12, table, "ActionLaunchLand01 ActionLaunchLift01 ActionLaunchApex01 ActionLaunchFall01");
}

// 0x800C29D0, size 0x4, line 1361
void zPlayerActionLaunch::Begin()
{

}

// 0x800C29E0, size 0x14, line 1366
void zPlayerActionLaunch::Update(float dt)
{
    this->player->DefaultUpdate(dt);
}

// 0x800C2A00, size 0xE4, line 1371
void zPlayerActionLaunch::End()
{
    xVec3 YPRvector;
    int t1 = *(int *)((char *)this->player + 0x10f0);
    if (t1) {
        if (!*(int *)((char *)t1 + 0xbc)) {
            zEntEvent(0, 0, (xBase *)t1, 0x511c38de, 0, (ForceEvent)1);
        } else {
            *(int *)((char *)t1 + 0xbc) = 0;
        }
    }
    xMat3x3GetEuler((const xMat3x3 *)this->player->frame, &YPRvector);
    this->player->frame->rot.angle = YPRvector.x;
    *(float *)((char *)this->player + 0x12ac) = 0.0f;
    if (*(int *)((char *)this->player + 0x10f0)) {
        zEntEvent(0, 0, (xBase *)*(int *)((char *)this->player + 0x10f0), 0xb3550f2, 0, (ForceEvent)1);
        *(int *)((char *)this->player + 0x10f0) = 0;
    }
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
}

// inlined everywhere, debug size 0x258
void zPlayerActionLaunch::LaunchBeforeEnter(xAnimPlay *a0, xAnimState *state)
{
    xASSERT_FMT_L(1305, GetCommonPlayer()->currAction, "Entering interaction with NULL currAction");
    xASSERT_L(1306, state->MultiFile != NULL && state->MultiFile->Count > 0);

    zLaunch* launch = (zLaunch*)GetCommonPlayer()->currAction;
    if (!launch)
        return;

    U32 animCode = launch->GetAsset()->launchType;
    xASSERT_L(1315, animCode != 0);

    for (U32 i = 0; i < state->MultiFile->Count; i++)
        if (state->MultiFile->Files[i].ID == animCode) {
            state->Data = state->MultiFile->Files[i].File;
            return;
        }
    xFAIL_MSG_L(1325, "Launch animation is not present");
}

// inlined everywhere, debug size 0x94
U32 zPlayerActionLaunch::StartCheck(xAnimTransition *a0, xAnimSingle *a1)
{
    if (!GetCommonPlayer()->currAction)
        return 0;
    if (GetCommonPlayer()->currAction->GetType() != eInteractionTypeLaunch)
        return 0;
    zLaunch* launch = (zLaunch*)GetCommonPlayer()->currAction;
    if (!launch)
        return 0;
    if (launch->GetState() == eLaunchStateIntro)
        return 1;
    return 0;
}


// inlined everywhere, debug size 0x48
U32 zPlayerActionLaunch::FlingCheck(xAnimTransition *a0, xAnimSingle *a1)
{
    zLaunch* launch = (zLaunch*)GetCommonPlayer()->currAction;
    if (launch == NULL)
        return 0;
    return launch->GetState() == eLaunchStateFlingBegin;
}

// inlined everywhere, debug size 0x4c
U32 zPlayerActionLaunch::QuitCheck(xAnimTransition *a0, xAnimSingle *a1)
{
    zLaunch* launch = (zLaunch*)GetCommonPlayer()->currAction;
    return !launch || launch->GetState() == eLaunchStateReleased;
}

// inlined everywhere, debug size 0x60
U32 zPlayerActionLaunch::LiftCB(xAnimTransition *a0, xAnimSingle *a1)
{
    zLaunch* launch = (zLaunch*)GetCommonPlayer()->currAction;
    launch->GotoLiftState();

    return 0;
}

// inlined everywhere, debug size 0x48
U32 zPlayerActionLaunch::ApexCheck(xAnimTransition *a0, xAnimSingle *a1)
{
    zLaunch* launch = (zLaunch*)GetCommonPlayer()->currAction;
    if (launch == NULL)
        return 0;
    return launch->GetState() == eLaunchStateFlungFall;
}

// inlined everywhere, debug size 0x48
U32 zPlayerActionLaunch::LandCheck(xAnimTransition *a0, xAnimSingle *a1)
{
    zLaunch* launch = (zLaunch*)GetCommonPlayer()->currAction;
    if (launch == NULL)
        return 0;
    return launch->GetState() == eLaunchStateFlungLand;
}



// 0x800C2C50, size 0x3C, line 1521
bool zPlayerActionLaunch::IsFlying()
{
    zPlayer *player2 = this->player;
    unsigned int t2 = PLAYERANIM_LAUNCH_FLYING & xEntGetAnimFlags(player2);
    return (-t2 | t2) >> 31;
}

// 0x800C2C90, size 0x14, line 1526
void zPlayerActionLaunch::UpdateFall(float a0)
{
    this->player->fallingTime = 0.0f;
}
