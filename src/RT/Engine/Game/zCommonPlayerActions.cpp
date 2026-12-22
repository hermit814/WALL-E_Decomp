// 0x800B6330, size 0xDC, line 75
// TODO: void zCommonPlayerActionsNormalTransitions(zPlayerActionManager *, xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int)

// 0x800B6410, size 0xC4, line 85
// TODO: void zCommonPlayerActionsAirTransitions(zPlayerActionManager *, xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))

#ifdef NON_MATCHING
// 0x800B64E0, size 0x50, line 118. Compiles, but does not match the original code.
unsigned int zCommonPlayerAction::LandCheck(xAnimTransition *a0, xAnimSingle *a1) {
    zPlayer *t1 = this->player;
    int v1;
    if (t1->zPlayerFlags & 2 && !(t1->zPlayerFlags & 8192)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        return 0;
    }
    if (t1->frame->vel.y > 0.01f) {
        return 0;
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x800B6530, size 0x44, line 134. Compiles, but does not match the original code.
unsigned int zCommonPlayerAction::FallCheck(xAnimTransition *a0, xAnimSingle *a1) {
    if (this->player->eName == 1) {
        return 0;
    } else {
        if (this->player->zPlayerFlags & 2) {
            return 0;
        }
        if (!(this->player->fallingTime > 0.15f)) {
            return 0;
        }
        return 1;
    }
}
#endif

// 0x800B6580, size 0x58, line 144
// TODO: unsigned int zCommonPlayerAction::WalkCheck(xAnimTransition *, xAnimSingle *)

// 0x800B65E0, size 0x58, line 151
// TODO: unsigned int zCommonPlayerAction::RunCheck(xAnimTransition *, xAnimSingle *)

// 0x800B6640, size 0x4, line 178
void zCommonPlayerAction::ApplyGust(xVec3 &a0) {
}

// 0x800B6650, size 0x50, line 184
void zCommonPlayerAction::ApplyBasicPhysics(const xVec3 &a0) {
    this->player->frame->mode = this->player->frame->mode | 2;
    xEntFrame *t1 = this->player->frame;
    t1->dpos.x = t1->dpos.x + a0.x;
    t1->dpos.y = t1->dpos.y + a0.y;
    t1->dpos.z = t1->dpos.z + a0.z;
}

// 0x800B66A0, size 0x4, line 196
void zPlayerIdle::AddTweaks() {
}

#ifdef NON_MATCHING
// 0x800B66B0, size 0xA8, line 203. Compiles, but does not match the original code.
void zPlayerIdle::Reset() {
    xAnimTable *t1 = this->player->model->Anim->Table;
    xAnimPlaySetState(this->player->model->Anim->Single, xAnimTableGetState(t1, "Achievements Manager" + 1369), 0.0f);
    this->manager->SetCurrentAction(this);
    this->nextExtraIdle = (int)(4.0f * xrand_GenRandFloatLessThanOne()) + 2;
}
#endif

// 0x800B6760, size 0x68, line 214
// TODO: void zPlayerIdle::AddStates(xAnimTable *)

// 0x800B67D0, size 0x4, line 285
void zPlayerIdle::Move(xScene *a0, float a1, xEntFrame *a2) {
    this->zPlayerAction::Move(a0, a1, a2);
}

// 0x800B67E0, size 0x38, line 304
// TODO: void zPlayerIdle::Begin()

// 0x800B6820, size 0x38, line 311
// TODO: void zPlayerIdle::End()
//   locals: zPlayerFall *fall

// 0x800B6860, size 0x80, line 319
// TODO: void zPlayerIdle::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800B6960, size 0x278, line 339
// TODO: void zPlayerIdle::AddInternalTransitions(xAnimTable *)

// 0x800B7170, size 0x168, line 378
// TODO: void zPlayerIdle::AddActionTransitions(xAnimTable *)

// 0x800B72E0, size 0x34, line 396
// TODO: unsigned int zPlayerIdle::IdleCB(xAnimTransition *, xAnimSingle *)

// 0x800B7320, size 0x18, line 420
// TODO: unsigned int zPlayerIdle::IdleAnyCheck(xAnimTransition *, xAnimSingle *)

#ifdef NON_MATCHING
// 0x800B7340, size 0x6C, line 520. Compiles, but does not match the original code.
void zPlayerIdle::ApplyGust(xVec3 &a0) {
    xVec3 gustXZ;
    zPlayer *t1 = this->player;
    if (t1->zPlayerFlags & 2 && t1->pSurface) {
        xEntFrame *t2 = t1->frame;
        float t3 = a0.x;
        float t4 = t2->dpos.x;
        float t5 = a0.z;
        float t6 = t4 + t3;
        gustXZ.x = t3;
        t2->dpos.x = t6;
        float t7 = t2->dpos.y;
        gustXZ.z = t5;
        float t8 = t7 + 0.0f;
        gustXZ.y = 0.0f;
        t2->dpos.y = t8;
        t2->dpos.z = t2->dpos.z + t5;
    }
}
#endif

// 0x800B73B0, size 0x70, line 538
// TODO: void zPlayerSkidStop::AddStates(xAnimTable *)

// 0x800B7420, size 0x154, line 545
// TODO: void zPlayerSkidStop::AddActionTransitions(xAnimTable *)

// 0x800B7580, size 0x4, line 567
// TODO: void zPlayerSkidStop::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800B7590, size 0x4, line 575
void zPlayerSkidStop::Begin() {
}

// 0x800B75A0, size 0x6C, line 596
// TODO: void zPlayerWalkStart::AddStates(xAnimTable *)

// 0x800B7610, size 0x260, line 600
// TODO: void zPlayerWalkStart::AddActionTransitions(xAnimTable *)

// 0x800B78C0, size 0x80, line 644
// TODO: void zPlayerWalkStart::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800B79D0, size 0x4, line 655
void zPlayerWalkStart::Begin() {
}

// 0x800B79E0, size 0x4, line 659
void zPlayerWalkStart::End() {
}

// 0x800B79F0, size 0x48, line 663
void zPlayerWalkStart::Update(float a0) {
    this->zPlayerAction::Update(a0);
    this->player->model->Anim->Single->CurrentSpeed = 1.0f;
}

// 0x800B7A40, size 0x6C, line 681
// TODO: void zPlayerWalk::AddStates(xAnimTable *)

// 0x800B7AB0, size 0x1D8, line 685
// TODO: void zPlayerWalk::AddActionTransitions(xAnimTable *)

// 0x800B7C90, size 0x70, line 719
// TODO: void zPlayerWalk::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800B7DA0, size 0x14, line 738
// TODO: void zPlayerWalk::Update(float)

// 0x800B7DC0, size 0x4, line 743
void zPlayerWalk::Begin() {
}

// 0x800B7DD0, size 0x4, line 747
void zPlayerWalk::End() {
}

// 0x800B7DE0, size 0x138, line 775
// TODO: void zPlayerRun::AddStates(xAnimTable *)

// 0x800B7F20, size 0x140, line 783
// TODO: void zPlayerRun::AddInternalTransitions(xAnimTable *)

// 0x800B80A0, size 0x1F8, line 791
// TODO: void zPlayerRun::AddActionTransitions(xAnimTable *)

// 0x800B82A0, size 0x70, line 828
// TODO: void zPlayerRun::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800B83B0, size 0x10, line 843
void zPlayerRun::Begin() {
    this->runTimer = 0.0f;
}

// 0x800B83C0, size 0x4, line 848
void zPlayerRun::End() {
}

// 0x800B83D0, size 0x140, line 852
// TODO: void zPlayerRun::Update(float)
//   locals: float mag

// 0x800B8510, size 0x6C, line 970
// TODO: void zPlayerSlip::AddStates(xAnimTable *)

// 0x800B8580, size 0x168, line 974
// TODO: void zPlayerSlip::AddActionTransitions(xAnimTable *)

// 0x800B86F0, size 0x50, line 998
// TODO: void zPlayerSlip::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x800B8740, size 0x70, line 1003
// TODO: void zPlayerSlip::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800B8840, size 0xC, line 1013
void zPlayerSlip::Reset() {
    this->slipping = 0;
}

// 0x800B8850, size 0x4, line 1018
void zPlayerSlip::Begin() {
}

// 0x800B8860, size 0x4, line 1022
void zPlayerSlip::Timestep(float a0) {
}

#ifdef NON_MATCHING
// 0x800B8870, size 0x54, line 1124. Compiles, but does not match the original code.
void zPlayerSlip::ApplyGust(xVec3 &a0) {
    xVec3 gustXZ;
    zPlayer *t1 = this->player;
    float t2 = a0.x;
    xEntFrame *t3 = t1->frame;
    float t4 = a0.z;
    float t5 = t3->dpos.x;
    gustXZ.x = t2;
    float t6 = t5 + t2;
    gustXZ.z = t4;
    t3->dpos.x = t6;
    float t7 = t3->dpos.y;
    gustXZ.y = 0.0f;
    t3->dpos.y = t7 + 0.0f;
    t3->dpos.z = t3->dpos.z + t4;
}
#endif

// 0x800B88D0, size 0xF4, line 1214
// TODO: void zPlayerJump::AddStates(xAnimTable *)

// 0x800B89D0, size 0x4C, line 1226
// TODO: void zPlayerJump::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800B8B00, size 0xCC, line 1231
void zPlayerJump::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(6, table, "Jump*");
    this->manager->AddStandardTransitionsTo(8, table, "Jump*");
    this->manager->AddStandardTransitionsTo(9, table, "Jump*");
    this->manager->AddStandardTransitionsTo(12, table, "Jump*");
    this->manager->AddStandardTransitionsTo(18, table, "Jump*");
    this->manager->AddStandardTransitionsTo(19, table, "Jump*");
    this->manager->AddStandardTransitionsTo(16, table, "Jump*");
}

// 0x800B8BD0, size 0x28, line 1309
void zPlayerJump::Begin() {
    this->jumped = true;
    zPlayer *t1 = this->player;
    this->time = 0.0f;
    this->y = t1->frame->mat.pos.y;
}

// 0x800B8C00, size 0xC, line 1320
void zPlayerJump::End() {
    this->jumped = false;
}

// 0x800B8C10, size 0x14, line 1326
// TODO: void zPlayerJump::Update(float)

// 0x800B8C30, size 0x13C, line 1346
// TODO: void zPlayerJump::Move(xScene *, float, xEntFrame *)

#ifdef NON_MATCHING
// 0x800B8D70, size 0x60, line 1400. Compiles, but does not match the original code.
void zPlayerJump::ApplyGust(xVec3 &a0) {
    xVec3 gustXZ;
    if (this->gustTime > 0.0f) {
        zPlayer *t1 = this->player;
        float t2 = a0.x;
        xEntFrame *t3 = t1->frame;
        float t4 = a0.z;
        float t5 = t3->dpos.x;
        gustXZ.x = t2;
        float t6 = t5 + t2;
        gustXZ.z = t4;
        t3->dpos.x = t6;
        float t7 = t3->dpos.y;
        gustXZ.y = 0.0f;
        t3->dpos.y = t7 + 0.0f;
        t3->dpos.z = t3->dpos.z + t4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800B8DD0, size 0x2C, line 1414. Compiles, but does not match the original code.
void zPlayerJump::Timestep(float a0) {
    if (!(this->gustTime > 0.0f)) {
        return;
    }
    float t1 = this->gustTime - a0;
    this->gustTime = t1;
    if (!(t1 < 0.0f)) {
        return;
    }
    this->gustTime = 0.0f;
}
#endif

// 0x800B8E00, size 0x130, line 1444
// TODO: void zPlayerFall::AddStates(xAnimTable *)

// 0x800B8F30, size 0xC8, line 1465
// TODO: void zPlayerFall::AddInternalTransitions(xAnimTable *)

// 0x800B9050, size 0x124, line 1476
// TODO: void zPlayerFall::AddActionTransitions(xAnimTable *)

// 0x800B9180, size 0x50, line 1491
// TODO: void zPlayerFall::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x800B91D0, size 0xB4, line 1496
// TODO: void zPlayerFall::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800B9330, size 0x24, line 1525
void zPlayerFall::Begin() {
    if (this->manager->prevActionID == 16) {
        return;
    }
    this->fallYPos = this->player->frame->mat.pos.y;
}

// 0x800B9360, size 0x84, line 1544
// TODO: void zPlayerFall::Move(xScene *, float, xEntFrame *)
//   locals: zPlayerBoardLaunch *boardLaunch

// 0x800B93F0, size 0x4, line 1557
void zPlayerFall::End() {
}

// 0x800B9400, size 0x138, line 1582
// TODO: void zPlayerLand::AddStates(xAnimTable *)

// 0x800B95C0, size 0x70, line 1599
// TODO: void zPlayerLand::AddInternalTransitions(xAnimTable *)

// 0x800B9630, size 0x240, line 1604
// TODO: void zPlayerLand::AddActionTransitions(xAnimTable *)

// 0x800B9870, size 0x124, line 1648
// TODO: void zPlayerLand::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800B9B60, size 0x50, line 1664
// TODO: void zPlayerLand::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x800B9BB0, size 0x4, line 1673
void zPlayerLand::Begin() {
}

// 0x800B9BC0, size 0x70, line 1679
// TODO: unsigned int zPlayerLand::LandWalkCheck(xAnimTransition *, xAnimSingle *)

// 0x800B9C30, size 0x70, line 1684
// TODO: unsigned int zPlayerLand::LandRunCheck(xAnimTransition *, xAnimSingle *)

// 0x800B9CA0, size 0xC, line 1713
void zPlayerLand::Reset() {
    this->landHint = 0;
}

// 0x800B9CB0, size 0x140, line 1723
// TODO: void zPlayerTriggered::AddStates(xAnimTable *)

// 0x800B9DF0, size 0x5C, line 1732
// TODO: void zPlayerTriggered::AddActionTransitions(xAnimTable *)

// 0x800B9E50, size 0x104, line 1737
// TODO: void zPlayerTriggered::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BA000, size 0x50, line 1745
// TODO: void zPlayerTriggered::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x800BA050, size 0x58, line 1755
void zPlayerTriggered::End() {
    EventNotifyTriggeredAnimDone params;
    params.param0 = this->triggeredAnimIndex;
    zEntEvent(this->triggeredAnimSender, 0, this->player, 0x7543e2e6, &params, (ForceEvent)1);
    this->triggeredAnimIndex = 4;
}

// 0x800BA0B0, size 0xC, line 1763
void zPlayerTriggered::Reset() {
    this->triggeredAnimIndex = 4;
}

// 0x800BA0C0, size 0x130, line 1809
// TODO: void zPlayerDodge::AddStates(xAnimTable *)

// 0x800BA1F0, size 0x1C4, line 1816
// TODO: void zPlayerDodge::AddActionTransitions(xAnimTable *)

// 0x800BA580, size 0x50, line 1836
// TODO: void zPlayerDodge::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x800BA5D0, size 0x110, line 1841
// TODO: void zPlayerDodge::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BA920, size 0x3C, line 1859
// TODO: void zPlayerDodge::Move(xScene *, float, xEntFrame *)

// 0x800BA970, size 0xC0, line 1891
// TODO: void zPlayerDodge::Begin()

// 0x800BAA30, size 0x84, line 1903
void zPlayerDodge::End() {
    if (this->dodgeBlurring) {
        zPlayer *t1 = this->player;
        if (t1->mblur_active()) {
            this->player->mblur_set_lifetime(0.0f, 0.1f);
            this->player->mblur_set_alpha(0.0f, 0.1f);
        }
    }
    this->dodgeBlurring = false;
}

// 0x800BAAC0, size 0x4, line 1911
void zPlayerDodge::Timestep(float a0) {
}

// 0x800BAAD0, size 0xC, line 1977
void zPlayerDodge::Reset() {
    this->dodgeBlurring = false;
}

// 0x800BAAE0, size 0xF4, line 2083
// TODO: void zPlayerLedge::AddStates(xAnimTable *)

// 0x800BABE0, size 0xC4, line 2091
// TODO: void zPlayerLedge::AddInternalTransitions(xAnimTable *)

// 0x800BACE0, size 0x154, line 2114
// TODO: void zPlayerLedge::AddActionTransitions(xAnimTable *)

// 0x800BAE40, size 0x50, line 2134
// TODO: void zPlayerLedge::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x800BAE90, size 0x70, line 2139
// TODO: void zPlayerLedge::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BAF80, size 0x6C, line 2149
// TODO: void zPlayerLedge::Begin()

// 0x800BAFF0, size 0x40, line 2171
// TODO: void zPlayerLedge::End()

// 0x800BB030, size 0x90, line 2202
void zPlayerLedge::Update(float a0) {
    this->zPlayerAction::Update(a0);
    zPlayer *t1 = this->player;
    if (xEntGetAnimFlags(t1) & 16384 && this->player->model->Anim->Single->Time / this->player->model->Anim->Single->State->Data->Duration >= 0.85f) {
        this->player->zPlayerFlags = this->player->zPlayerFlags | 8;
        this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
    }
}

// 0x800BB0C0, size 0x14, line 2219
void zPlayerLedge::UpdateFall(float a0) {
    this->player->fallingTime = 0.0f;
}

// 0x800BB0E0, size 0x29C, line 2293
// TODO: void zPlayerHitLaunch::AddStates(xAnimTable *)

// 0x800BB380, size 0x334, line 2307
// TODO: void zPlayerHitLaunch::AddInternalTransitions(xAnimTable *)

// 0x800BB910, size 0x1A8, line 2329
// TODO: void zPlayerHitLaunch::AddActionTransitions(xAnimTable *)

// 0x800BBAC0, size 0x14, line 2356
void zPlayerHitLaunch::Begin() {
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
}

// 0x800BBAE0, size 0x4, line 2361
void zPlayerHitLaunch::Move(xScene *a0, float a1, xEntFrame *a2) {
    this->zPlayerAction::Move(a0, a1, a2);
}

// 0x800BBAF0, size 0x50, line 2366
// TODO: void zPlayerHitLaunch::End()

// 0x800BBB40, size 0x50, line 2383
// TODO: void zPlayerHitLaunch::AddStandardTransitionsFrom(xAnimTable *, const char *)

// 0x800BBB90, size 0xB0, line 2389
// TODO: void zPlayerHitLaunch::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BBC40, size 0x18, line 2395
// TODO: unsigned int zPlayerHitLaunch::LaunchFrontCheck(xAnimTransition *, xAnimSingle *)

// 0x800BBC60, size 0x18, line 2400
// TODO: unsigned int zPlayerHitLaunch::LaunchBackCheck(xAnimTransition *, xAnimSingle *)

#ifdef NON_MATCHING
// 0x800BBC90, size 0x74, line 2438. Compiles, but does not match the original code.
void zPlayerDefeated::Begin() {
    zOneLinerSystemPlay(this->player, (zOneLinerTypes)6);
    zSoundModule::SoundCategoryStopAllEvents("Achievements Manager" + 2144);
    zSoundModule::SoundCategoryStopAllEvents("Achievements Manager" + 2151);
    this->player->playStats.timesDefeated = this->player->playStats.timesDefeated + 1;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 32768;
}
#endif

// 0x800BBD10, size 0x16C, line 2451
// TODO: void zPlayerDefeated::AddStates(xAnimTable *)

// 0x800BBE80, size 0x6C, line 2477
// TODO: void zPlayerDefeated::Update(float)
//   locals: xAnimSingle *single

// 0x800BBEF0, size 0x4, line 2488
void zPlayerDefeated::AddInternalTransitions(xAnimTable *a0) {
}

// 0x800BBF00, size 0x10, line 2492
// TODO: void zPlayerDefeated::End()

// 0x800BBF10, size 0x4, line 2498
void zPlayerDefeated::AddActionTransitions(xAnimTable *a0) {
}

// 0x800BBF20, size 0xB0, line 2503
// TODO: void zPlayerDefeated::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BC130, size 0x60, line 2509
// TODO: void zPlayerDefeated::AddMovingTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))

// 0x800BC190, size 0x60, line 2515
// TODO: void zPlayerDefeated::AddLandFrontTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))

// 0x800BC2D0, size 0x60, line 2520
// TODO: void zPlayerDefeated::AddLandBackTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))

// 0x800BC330, size 0x8, line 2549
void zPlayerFallToDeath::Begin() {
    zPlayer::KillAllPlayers((zHitSource)1);
}

// 0x800BC340, size 0xB8, line 2565
// TODO: void zPlayerFallToDeath::AddStates(xAnimTable *)

// 0x800BC400, size 0x70, line 2571
// TODO: void zPlayerFallToDeath::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BC540, size 0x74, line 2576
// TODO: void zPlayerFallToDeath::AddInternalTransitions(xAnimTable *)

// 0x800BC5C0, size 0x20, line 2587
// TODO: void zPlayerFallToDeath::Update(float)

// 0x800BC5E0, size 0x6C, line 2610
// TODO: void zPlayerCheat::AddStates(xAnimTable *)

// 0x800BC650, size 0x114, line 2615
// TODO: void zPlayerCheat::AddActionTransitions(xAnimTable *)

// 0x800BC870, size 0x64, line 2644
// TODO: void zPlayerCheat::Begin()
//   locals: zCarryableObject *cobj

// 0x800BC8E0, size 0x6C, line 2685
// TODO: void zPlayerCheat::End()

// 0x800BC950, size 0x38, line 2733
void zPlayerInteraction::Begin() {
    zPlayer *t1 = this->player;
    unsigned int t2 = t1->controlOff & -9;
    t1->controlOff = t2;
    if (t2) {
        return;
    }
    if (!t1->playerInput) {
        return;
    }
    if (!t1->playerInput->curPad) {
        return;
    }
    t1->playerInput->disabledTypes[2] = false;
}

// 0x800BC990, size 0x60, line 2739
// TODO: void zPlayerInteraction::End()

// 0x800BCA10, size 0xF4, line 2777
// TODO: void zPlayerSwitchLever::AddStates(xAnimTable *)

// 0x800BCB10, size 0xB0, line 2784
// TODO: void zPlayerSwitchLever::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BCD60, size 0x70, line 2790
// TODO: void zPlayerSwitchLever::AddInternalTransitions(xAnimTable *)

// 0x800BCDF0, size 0x1AC, line 2795
// TODO: void zPlayerSwitchLever::AddActionTransitions(xAnimTable *)

// 0x800BD030, size 0xA4, line 2844
// TODO: void zPlayerSwitchLever::Update(float)

// 0x800BD0F0, size 0x104, line 2855
// TODO: void zPlayerSwitchLever::Begin()

// 0x800BD200, size 0x70, line 2863
// TODO: void zPlayerSwitchLever::End()

// 0x800BD270, size 0xFC, line 2897
// TODO: void zCommonPlayerDash::AddStates(xAnimTable *)

// 0x800BD370, size 0x10, line 2905
void zCommonPlayerDash::Reset() {
    this->dashAmount = 1.0f;
}

// 0x800BD380, size 0x4, line 2910
void zCommonPlayerDash::Update(float a0) {
    this->zPlayerAction::Update(a0);
}

// 0x800BD390, size 0xC4, line 2922
// TODO: void zCommonPlayerDash::Timestep(float)

// 0x800BD470, size 0xC4, line 2935
// TODO: void zCommonPlayerDash::AddInternalTransitions(xAnimTable *)

// 0x800BD570, size 0x11C, line 2941
// TODO: void zCommonPlayerDash::AddActionTransitions(xAnimTable *)

// 0x800BD690, size 0x70, line 2951
// TODO: void zCommonPlayerDash::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BD7A0, size 0x68, line 2957
// TODO: unsigned int zCommonPlayerDash::StartCheck(xAnimTransition *, xAnimSingle *)

// 0x800BD810, size 0x4, line 3007
void zCommonPlayerDash::Move(xScene *a0, float a1, xEntFrame *a2) {
    this->zPlayerAction::Move(a0, a1, a2);
}

// 0x800BD820, size 0x4, line 3030
void zCommonPlayerDash::Begin() {
}

// 0x800BD830, size 0x10, line 3034
// TODO: void zCommonPlayerDash::End()

// 0x800BD840, size 0xB8, line 3051
// TODO: void zPlayerMGWin::AddStates(xAnimTable *)

// 0x800BD900, size 0x70, line 3057
// TODO: void zPlayerMGWin::AddInternalTransitions(xAnimTable *)

// 0x800BD970, size 0x80, line 3062
// TODO: void zPlayerMGWin::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BDA70, size 0x14, line 3072
void zPlayerMGWin::Begin() {
    this->player->zPlayerFlags = this->player->zPlayerFlags | 16;
}

// 0x800BDA90, size 0x4, line 3077
void zPlayerMGWin::Update(float a0) {
    this->zPlayerAction::Update(a0);
}

// 0x800BDAA0, size 0xB8, line 3087
// TODO: void zPlayerMGLose::AddStates(xAnimTable *)

// 0x800BDB60, size 0x70, line 3093
// TODO: void zPlayerMGLose::AddInternalTransitions(xAnimTable *)

// 0x800BDBD0, size 0x80, line 3098
// TODO: void zPlayerMGLose::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BDCD0, size 0x14, line 3108
void zPlayerMGLose::Begin() {
    this->player->zPlayerFlags = this->player->zPlayerFlags | 16;
}

// 0x800BDCF0, size 0x4, line 3113
void zPlayerMGLose::Update(float a0) {
    this->zPlayerAction::Update(a0);
}

// 0x800BDD00, size 0x4, line 3148
void zPlayerDoubleJump::AddStates(xAnimTable *a0) {
}

// 0x800BDD10, size 0xB8, line 3153
void zPlayerDoubleJump::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(6, table, "DoubleJump*");
    this->manager->AddStandardTransitionsTo(8, table, "DoubleJump*");
    this->manager->AddStandardTransitionsTo(9, table, "DoubleJump*");
    this->manager->AddStandardTransitionsTo(12, table, "DoubleJump*");
    this->manager->AddStandardTransitionsTo(18, table, "DoubleJump*");
    this->manager->AddStandardTransitionsTo(19, table, "DoubleJump*");
}

// 0x800BDDD0, size 0xDC, line 3177
// TODO: void zPlayerDoubleJump::Begin()
//   locals: zPlayerFall *fall

// 0x800BDEB0, size 0x14, line 3209
// TODO: void zPlayerDoubleJump::Update(float)

// 0x800BDED0, size 0x14, line 3229
void zPlayerDoubleJump::End() {
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
}

// 0x800BDEF0, size 0x4, line 3246
// TODO: void zPlayerDoubleJump::AddTransitionsFrom(xAnimTable *, const char *, unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*)(xAnimTransition *, xAnimSingle *, void *), unsigned short, float, unsigned int, unsigned int, zPlayerAction::SpecialActions)

// 0x800BDF00, size 0xC, line 3268
void zPlayerDoubleJump::Reset() {
    this->doubleJumped = false;
}

#ifdef NON_MATCHING
// 0x800BDF10, size 0x88, line 3273. Compiles, but does not match the original code.
void zPlayerDoubleJump::Timestep(float dt) {
    if (this->doubleJumped) {
        zPlayerActionManager *t1 = this->manager;
        if (t1->GetCurrentActionID() != 5) {
            this->doubleJumped = false;
        }
    }
    if (this->timer > 0.0f) {
        float t2 = this->timer - dt;
        this->timer = t2;
        if (t2 < 0.0f) {
            this->timer = 0.0f;
        }
    }
}
#endif

// 0x800BDFA0, size 0x1D8, line 3290
// TODO: void zPlayerDoubleJump::Move(xScene *, float, xEntFrame *)
//   locals: float initVelocity; float newGravity; float velocityAccelerationFactor

// 0x800BE180, size 0x4, line 3315
void zPlayerDoubleJump::ApplyGust(xVec3 &a0) {
}
