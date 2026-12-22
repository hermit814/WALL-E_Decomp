// 0x800BE190, size 0x440, line 131
// TODO: void zPlayerActionBeamRun::AddStates(xAnimTable *)

// 0x800BE5D0, size 0x248, line 161
// TODO: void zPlayerActionBeamRun::AddInternalTransitions(xAnimTable *)

// 0x800BEA00, size 0x11C, line 175
// TODO: void zPlayerActionBeamRun::AddActionTransitions(xAnimTable *)

// 0x800BEB20, size 0x70, line 193
// TODO: void zPlayerActionBeamRun::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BEC10, size 0x104, line 262
// TODO: void zPlayerActionBeamRun::Begin()
//   locals: xVec3 splineDir

// 0x800BED20, size 0xC, line 288
// TODO: void zPlayerActionBeamRun::End()

// 0x800BED30, size 0x41C, line 335
// TODO: void zPlayerActionBeamRun::TightropeMove(float, xEntFrame *, const zContextObjectBeam *)
//   locals: float x; float z; float stickAngle; float orientationLookAheadU; float lookAheadDist; xVec3 lookAheadSplineDir
//           ; float lookAheadSplineAngle; float cosDiff; float controllerSpeed; xVec3 splineDir

// 0x800BF150, size 0x120, line 485
// TODO: void zPlayerActionBeamRun::Move(xScene *, float, xEntFrame *)
//   locals: zContextObjectBeam *tightrope

// 0x800BF270, size 0x134, line 551
// TODO: void zPlayerPoleSwing::AddStates(xAnimTable *)

// 0x800BF3B0, size 0x60, line 559
// TODO: void zPlayerPoleSwing::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BF490, size 0x214, line 564
// TODO: void zPlayerPoleSwing::AddInternalTransitions(xAnimTable *)

#ifdef NON_MATCHING
// 0x800BFC50, size 0x98, line 577. Compiles, but does not match the original code.
void zPlayerPoleSwing::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(6, table, "PoleSwingFling*");
    this->manager->AddStandardTransitionsTo(8, table, "Achievements Manager" + 2801);
    this->manager->AddStandardTransitionsTo(18, table, "PoleSwingFling*");
    this->manager->AddStandardTransitionsTo(19, table, "PoleSwingFling*");
}
#endif

// 0x800BFCF0, size 0x30, line 667
void zPlayerPoleSwing::Begin() {
    this->rotate = false;
    zPlayer *t1 = this->player;
    this->pressed = false;
    t1->zPlayerFlags = t1->zPlayerFlags & 0xffbfffff;
    this->player->zPlayerFlags = this->player->zPlayerFlags & -9;
}

// 0x800BFD20, size 0x24, line 675
void zPlayerPoleSwing::End() {
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 8;
}

// 0x800BFD50, size 0x1FC, line 681
// TODO: void zPlayerPoleSwing::Move(xScene *, float, xEntFrame *)
//   locals: unsigned int animFlags; zContextObjectPoleSwing *poleSwing; unsigned char prevChkby

// 0x800BFF50, size 0x4, line 724
void zPlayerPoleSwing::Update(float a0) {
    this->zPlayerAction::Update(a0);
}

// 0x800BFF60, size 0x100, line 831
// TODO: void zPlayerTrampoline::AddStates(xAnimTable *)

// 0x800C00C0, size 0x70, line 838
// TODO: void zPlayerTrampoline::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800C01B0, size 0x108, line 843
// TODO: void zPlayerTrampoline::AddInternalTransitions(xAnimTable *)

// 0x800C04E0, size 0x5C, line 890
// TODO: void zPlayerTrampoline::AddActionTransitions(xAnimTable *)

// 0x800C05B0, size 0x3C, line 899
// TODO: void zPlayerTrampoline::Begin()

// 0x800C05F0, size 0x354, line 905
// TODO: void zPlayerTrampoline::Move(xScene *, float, xEntFrame *)
//   locals: xAnimSingle *single; unsigned int animFlags

// 0x800C0950, size 0xF4, line 946
// TODO: void zPlayerBoardLaunch::AddStates(xAnimTable *)

// 0x800C0A50, size 0x50, line 953
// TODO: void zPlayerBoardLaunch::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x800C0AA0, size 0xEC, line 960
// TODO: void zPlayerBoardLaunch::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800C0D20, size 0xCC, line 970
void zPlayerBoardLaunch::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(8, table, "SpringboardApex01 SpringboardFa*");
    this->manager->AddStandardTransitionsTo(10, table, "SpringboardApex01 SpringboardFa*");
    this->manager->AddStandardTransitionsTo(6, table, "SpringboardApex01 SpringboardFa*");
    this->manager->AddStandardTransitionsTo(12, table, "SpringboardApex01 SpringboardFa*");
    this->manager->AddStandardTransitionsTo(18, table, "SpringboardApex01 SpringboardFa*");
    this->manager->AddStandardTransitionsTo(19, table, "SpringboardApex01 SpringboardFa*");
    this->manager->AddStandardTransitionsTo(9, table, "SpringboardApex01 SpringboardFa*");
}

// 0x800C0DF0, size 0xC4, line 991
// TODO: void zPlayerBoardLaunch::AddInternalTransitions(xAnimTable *)

// 0x800C0F30, size 0x164, line 1030
// TODO: void zPlayerBoardLaunch::Begin()

// 0x800C10A0, size 0x14, line 1053
void zPlayerBoardLaunch::End() {
    this->fadeOutTime = 1.5f;
    this->fadeOutTimer = 1.5f;
}

// 0x800C10C0, size 0x218, line 1059
// TODO: void zPlayerBoardLaunch::Move(xScene *, float, xEntFrame *)

// 0x800C12E0, size 0x64, line 1075
// TODO: void zPlayerBoardLaunch::Update(float)
//   locals: zPlayerFall *fall

#ifdef NON_MATCHING
// 0x800C1350, size 0x7C, line 1086. Compiles, but does not match the original code.
void zPlayerBoardLaunch::Timestep(float a0) {
    if (this->fadeOutTimer > 0.0f) {
        float t1 = this->fadeOutTimer - a0;
        this->fadeOutTimer = t1;
        if (t1 < 0.0f) {
            this->fadeOutTimer = 0.0f;
        }
    }
    if (this->fadeOutTimer > 0.0f) {
        float t3 = this->fadeOutTimer / this->fadeOutTime;
        float t4 = this->launchVelocity.y;
        float t5 = this->launchVelocity.z;
        float t6 = t4 * t3;
        float t7 = t5 * t3;
        this->launchVelocityApplied.x = this->launchVelocity.x * t3;
        this->launchVelocityApplied.y = t6;
        this->launchVelocityApplied.z = t7;
        return;
    } else {
        this->launchVelocityApplied.x = 0.0f;
        this->launchVelocityApplied.y = 0.0f;
        this->launchVelocityApplied.z = 0.0f;
        return;
    }
}
#endif

// 0x800C13D0, size 0x104, line 1152
// TODO: void zPlayerChargeboard::AddStates(xAnimTable *)

// 0x800C1530, size 0x70, line 1159
// TODO: void zPlayerChargeboard::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800C1630, size 0xC8, line 1164
// TODO: void zPlayerChargeboard::AddInternalTransitions(xAnimTable *)

// 0x800C1840, size 0x194, line 1170
// TODO: unsigned int zPlayerChargeboard::StartCheck(xAnimTransition *, xAnimSingle *)
//   locals: zSpringboard *groundBoard; World::ModelInstanceArticle *modelArt; xVec3 playerPos; float yExtent; float yCente
//           r

// 0x800C19E0, size 0x11C, line 1229
// TODO: void zPlayerChargeboard::AddActionTransitions(xAnimTable *)

// 0x800C1BB0, size 0x44, line 1259
void zPlayerChargeboard::Begin() {
    this->scale = 1.0f;
    this->springboard->Compress();
    this->failed = false;
}

// 0x800C1C00, size 0x2B0, line 1266
// TODO: void zPlayerChargeboard::Move(xScene *, float, xEntFrame *)

// 0x800C1EB0, size 0x13C, line 1273
// TODO: void zPlayerChargeboard::End()
//   locals: float length

// 0x800C1FF0, size 0x22C, line 1301
// TODO: void zPlayerActionLaunch::AddStates(xAnimTable *)

// 0x800C22B0, size 0x70, line 1313
// TODO: void zPlayerActionLaunch::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800C23D0, size 0x204, line 1318
// TODO: void zPlayerActionLaunch::AddInternalTransitions(xAnimTable *)

// 0x800C2760, size 0x1DC, line 1332
// TODO: void zPlayerActionLaunch::AddActionTransitions(xAnimTable *)

// 0x800C29D0, size 0x4, line 1361
void zPlayerActionLaunch::Begin() {
}

// 0x800C29E0, size 0x14, line 1366
// TODO: void zPlayerActionLaunch::Update(float)

// 0x800C2A00, size 0xE4, line 1371
// TODO: void zPlayerActionLaunch::End()
//   locals: zLaunch *launch; xVec3 YPRvector

// 0x800C2AF0, size 0x15C, line 1506
// TODO: void zPlayerActionLaunch::Move(xScene *, float, xEntFrame *)
//   locals: zLaunch *launch; xVec3 dpos

// 0x800C2C50, size 0x3C, line 1521
bool zPlayerActionLaunch::IsFlying() {
    zPlayer *t1 = this->player;
    unsigned int t2 = PLAYERANIM_LAUNCH_FLYING & xEntGetAnimFlags(t1);
    return (-t2 | t2) >> 31;
}

// 0x800C2C90, size 0x14, line 1526
void zPlayerActionLaunch::UpdateFall(float a0) {
    this->player->fallingTime = 0.0f;
}

// 0x800C2CB0, size 0x16C, line 1604
// TODO: void zPlayerActionPipeClimb::AddStates(xAnimTable *)

// 0x800C2E20, size 0x1CC, line 1614
// TODO: void zPlayerActionPipeClimb::AddInternalTransitions(xAnimTable *)

// 0x800C31C0, size 0x11C, line 1627
// TODO: void zPlayerActionPipeClimb::AddActionTransitions(xAnimTable *)

// 0x800C32E0, size 0x70, line 1639
// TODO: void zPlayerActionPipeClimb::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800C33D0, size 0x190, line 1698
// TODO: void zPlayerActionPipeClimb::Begin()
//   locals: xVec3 splineDir

// 0x800C3560, size 0x40, line 1717
void zPlayerActionPipeClimb::MountEnd() {
    this->player->zPlayerFlags = this->player->zPlayerFlags | 16;
    xEntFrame *t1 = this->player->frame;
    t1->vel.x = 0.0f;
    t1->vel.y = 0.0f;
    t1->vel.z = 0.0f;
    this->player->zPlayerFlags = this->player->zPlayerFlags & -9;
}

// 0x800C35A0, size 0xBC, line 1729
// TODO: void zPlayerActionPipeClimb::End()
//   locals: xVec3 YPRvector

// 0x800C3660, size 0x80C, line 1771
// TODO: void zPlayerActionPipeClimb::PipeClimbMove(float, xEntFrame *, zContextObjectPipe *)
//   locals: xVec3 stickVec; xVec3 worldStickVec; xVec3 worldStickVecN; xVec3 splineDir; float cosDiff; xVec3 splineDirN; x
//           Mat3x3 lookMat

// 0x800C3E70, size 0x188, line 1840
// TODO: void zPlayerActionPipeClimb::Move(xScene *, float, xEntFrame *)
//   locals: zContextObjectPipe *pipe; unsigned char prevChkby
