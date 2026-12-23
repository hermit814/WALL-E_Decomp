// 0x800B6330, size 0xDC, line 75
void zCommonPlayerActionsNormalTransitions(zPlayerActionManager *manager, xAnimTable *table, const char *fromState, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int a7, unsigned int userFlags) {
    manager->AddTransitionsTo(0, table, fromState, exitCondition, exitCallback, priority, blend, a7 | 16, userFlags, (zPlayerAction::SpecialActions)0);
    manager->AddTransitionsTo(2, table, fromState, exitCondition, exitCallback, priority, blend, a7 | 16, userFlags, (zPlayerAction::SpecialActions)0);
    manager->AddTransitionsTo(3, table, fromState, exitCondition, exitCallback, priority, blend, a7 | 16, userFlags, (zPlayerAction::SpecialActions)0);
}

// 0x800B6410, size 0xC4, line 85
void zCommonPlayerActionsAirTransitions(zPlayerActionManager *manager, xAnimTable *table, const char *transitionString, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *)) {
    manager->AddStandardTransitionsTo(6, table, transitionString);
    manager->AddStandardTransitionsTo(8, table, transitionString);
    manager->AddStandardTransitionsTo(9, table, transitionString);
    manager->AddStandardTransitionsTo(12, table, transitionString);
    manager->AddTransitionsTo(5, table, transitionString, exitCondition, exitCallback, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800B64E0, size 0x50, line 118
inline bool inl9B35D6_0(zCommonPlayerAction *self) { return self->player->zPlayerFlags & 2 && !(self->player->zPlayerFlags & 8192); }
unsigned int zCommonPlayerAction::LandCheck(xAnimTransition *a0, xAnimSingle *a1) {
    return inl9B35D6_0(this) && this->player->frame->vel.y <= 0.01f;
}

#ifdef NON_MATCHING
// 0x800B6530, size 0x44, line 134. Compiles, but does not match the original code.
unsigned int zCommonPlayerAction::FallCheck(xAnimTransition *a0, xAnimSingle *a1) {
    if (this->player->eName == 1) {
        return 0;
    }
    if (this->player->zPlayerFlags & 2) {
        return 0;
    }
    if (!(this->player->fallingTime > 0.15f)) {
        return 0;
    }
    return 1;
}
#endif

// 0x800B6580, size 0x58, line 144
unsigned int zCommonPlayerAction::WalkCheck(xAnimTransition *a0, xAnimSingle *a1) {
    zPlayer *t1 = this->player;
    int v2 = 0;
    if ((int)*(unsigned char *)((char *)t1 + 0x1154) == 1 && !*(int *)((char *)t1->actionManager.GetAction(4) + 0xc)) {
        v2 = 1;
    }
    return v2;
}

// 0x800B65E0, size 0x58, line 151
unsigned int zCommonPlayerAction::RunCheck(xAnimTransition *a0, xAnimSingle *a1) {
    zPlayer *t1 = this->player;
    int v2 = 0;
    if ((int)*(unsigned char *)((char *)t1 + 0x1154) == 2 && !*(int *)((char *)t1->actionManager.GetAction(4) + 0xc)) {
        v2 = 1;
    }
    return v2;
}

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
    xAnimPlaySetState(this->player->model->Anim->Single, xAnimTableGetState(this->player->model->Anim->Table, "Idle01"), 0.0f);
    this->manager->SetCurrentAction(this);
    this->nextExtraIdle = (int)(4.0f * xrand_GenRandFloatLessThanOne()) + 2;
}
#endif

// 0x800B6760, size 0x68, line 214
void zPlayerIdle::AddStates(xAnimTable *a0) {
    this->NewStateMany(a0, "Idle01", 5, 64, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800B67D0, size 0x4, line 285
void zPlayerIdle::Move(xScene *a0, float a1, xEntFrame *a2) {
    this->zPlayerAction::Move(a0, a1, a2);
}

// 0x800B67E0, size 0x38, line 304
void zPlayerIdle::Begin() {
    zCommonPlayer::HitType t1 = ((zCommonPlayer *)this->player)->currentHitType;
    if ((unsigned int)(t1 - 1) <= 1) {
        ((zCommonPlayer *)this->player)->currentHitType = (zCommonPlayer::HitType)-1;
    }
    ((zCommonPlayer *)this->player)->extraIdleTimer = 0.0f;
    this->slipSpawnPt = 0;
}

// 0x800B6820, size 0x38, line 311
void zPlayerIdle::End() {
    zPlayerActionManager *t1 = this->manager;
    zPlayerAction *t2 = t1->GetAction(5);
    *(float *)((char *)t2 + 0xc) = t2->player->frame->mat.pos.y;
}

// 0x800B6860, size 0x80, line 319
void zPlayerIdle::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "Idle01", zPlayerIdle::anIdleNormalCheck, a2, a3, a4, 0.0f, a6, a7);
}

// 0x800B6960, size 0x278, line 339
void zPlayerIdle::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "Idle01", "Idle01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "Idle01", "Idle02", 0, zPlayerIdle::anInactive2Check, zPlayerIdle::anInactiveIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "Idle01", "Idle03", 0, zPlayerIdle::anInactive3Check, zPlayerIdle::anInactiveIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "Idle01", "Idle04", 0, zPlayerIdle::anInactive4Check, zPlayerIdle::anInactiveIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "Idle01", "Idle05", 0, zPlayerIdle::anInactive5Check, zPlayerIdle::anInactiveIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "Idle02", "Idle01", 0, 0, zPlayerIdle::anIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "Idle03", "Idle01", 0, 0, zPlayerIdle::anIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "Idle04", "Idle01", 0, 0, zPlayerIdle::anIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "Idle05", "Idle01", 0, 0, zPlayerIdle::anIdleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
}

// 0x800B7170, size 0x168, line 378
void zPlayerIdle::AddActionTransitions(xAnimTable *table) {
    zPlayerActionManager *t1 = this->manager;
    t1->AddTransitionsTo(2, table, zPlayerIdle_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    t1->AddStandardTransitionsTo(3, table, zPlayerIdle_GetTransitionString());
    t1->AddStandardTransitionsTo(4, table, zPlayerIdle_GetTransitionString());
    t1->AddStandardTransitionsTo(7, table, zPlayerIdle_GetTransitionString());
    t1->AddStandardTransitionsTo(8, table, zPlayerIdle_GetTransitionString());
    t1->AddStandardTransitionsTo(9, table, zPlayerIdle_GetTransitionString());
    t1->AddStandardTransitionsTo(11, table, zPlayerIdle_GetTransitionString());
    t1->AddStandardTransitionsTo(5, table, zPlayerIdle_GetTransitionString());
    t1->AddStandardTransitionsTo(14, table, zPlayerIdle_GetTransitionString());
    t1->AddStandardTransitionsTo(13, table, zPlayerIdle_GetTransitionString());
    t1->AddStandardTransitionsTo(18, table, zPlayerIdle_GetTransitionString());
    t1->AddStandardTransitionsTo(19, table, zPlayerIdle_GetTransitionString());
    t1->AddStandardTransitionsTo(16, table, zPlayerIdle_GetTransitionString());
}

// 0x800B72E0, size 0x34, line 396
unsigned int zPlayerIdle::IdleCB(xAnimTransition *a0, xAnimSingle *a1) {
    zCommonPlayer::HitType t1 = ((zCommonPlayer *)this->player)->currentHitType;
    if ((unsigned int)(t1 - 1) <= 1) {
        ((zCommonPlayer *)this->player)->currentHitType = (zCommonPlayer::HitType)-1;
    }
    ((zCommonPlayer *)this->player)->extraIdleTimer = 0.0f;
    return 0;
}

// 0x800B7320, size 0x18, line 420
unsigned int zPlayerIdle::IdleAnyCheck(xAnimTransition *a0, xAnimSingle *a1) {
    return (signed char)*(unsigned char *)((char *)this->player + 0x1154) == 0;
}

#ifdef NON_MATCHING
// 0x800B7340, size 0x6C, line 520. Compiles, but does not match the original code.
void zPlayerIdle::ApplyGust(xVec3 &a0) {
    if (this->player->zPlayerFlags & 2 && this->player->pSurface) {
        xEntFrame *t1 = this->player->frame;
        float t2 = a0.z;
        xVec3 gustXZ;
        gustXZ.x = a0.x;
        gustXZ.z = t2;
        gustXZ.y = 0.0f;
        float t3 = t1->dpos.x + a0.x;
        t1->dpos.x = t3;
        float t4 = t1->dpos.y;
        t1->dpos.y += 0.0f;
        t1->dpos.z += gustXZ.z;
    }
}
#endif

// 0x800B73B0, size 0x70, line 538
void zPlayerSkidStop::AddStates(xAnimTable *a0) {
    this->NewStateMany(a0, "SkidStop01", 2, 32, 9, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x800B7420, size 0x154, line 545
void zPlayerSkidStop::AddActionTransitions(xAnimTable *table) {
    this->manager->AddTransitionsTo(0, table, zPlayerSkidStop_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(2, table, zPlayerSkidStop_GetTransitionString());
    this->manager->AddStandardTransitionsTo(3, table, zPlayerSkidStop_GetTransitionString());
    this->manager->AddStandardTransitionsTo(4, table, zPlayerSkidStop_GetTransitionString());
    this->manager->AddStandardTransitionsTo(7, table, zPlayerSkidStop_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, zPlayerSkidStop_GetTransitionString());
    this->manager->AddStandardTransitionsTo(9, table, zPlayerSkidStop_GetTransitionString());
    this->manager->AddStandardTransitionsTo(11, table, zPlayerSkidStop_GetTransitionString());
    this->manager->AddStandardTransitionsTo(14, table, zPlayerSkidStop_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerSkidStop_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerSkidStop_GetTransitionString());
    this->manager->AddStandardTransitionsTo(16, table, zPlayerSkidStop_GetTransitionString());
}

// 0x800B7580, size 0x4, line 567
void zPlayerSkidStop::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
}

// 0x800B7590, size 0x4, line 575
void zPlayerSkidStop::Begin() {
}

// 0x800B75A0, size 0x6C, line 596
void zPlayerWalkStart::AddStates(xAnimTable *a0) {
    this->NewState(a0, "StartWalk01", 32, 13, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x800B7610, size 0x260, line 600
void zPlayerWalkStart::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(1, table, zPlayerWalkStart_GetTransitionString());
    this->manager->AddTransitionsTo(0, table, zPlayerWalkStart_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(2, table, zPlayerWalkStart_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(3, table, zPlayerWalkStart_GetTransitionString(), 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(4, table, zPlayerWalkStart_GetTransitionString());
    this->manager->AddStandardTransitionsTo(5, table, zPlayerWalkStart_GetTransitionString());
    this->manager->AddStandardTransitionsTo(7, table, zPlayerWalkStart_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, zPlayerWalkStart_GetTransitionString());
    this->manager->AddStandardTransitionsTo(11, table, zPlayerWalkStart_GetTransitionString());
    this->manager->AddStandardTransitionsTo(14, table, zPlayerWalkStart_GetTransitionString());
    this->manager->AddStandardTransitionsTo(13, table, zPlayerWalkStart_GetTransitionString());
    this->manager->AddStandardTransitionsTo(15, table, zPlayerWalkStart_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerWalkStart_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerWalkStart_GetTransitionString());
    this->manager->AddStandardTransitionsTo(16, table, zPlayerWalkStart_GetTransitionString());
    this->manager->GetAction(9);
    zPlayerAction::AddActionTransition(table, zPlayerWalkStart_GetTransitionString(), "DefeatedBeginMove01", zPlayerDefeated::anDeathCheck, 0, 0, 1000, 0.0f, 0, 0);
    this->manager->GetAction(3);
    zPlayerAction::AddActionTransition(table, "Walk01", "Run01", zCommonPlayerAction::anRunCheck, 0, 0, 1100, 0.0f, 32, 0);
    this->AddStandardTransitionsFrom(table, zPlayerWalkStart_GetTransitionString());
}

// 0x800B78C0, size 0x80, line 644
void zPlayerWalkStart::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "StartWalk01", zPlayerWalkStart::anStartWalkCheck, a2, a3, a4, 0.05f, a6, a7);
}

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
void zPlayerWalk::AddStates(xAnimTable *a0) {
    this->NewState(a0, "Walk01", 16, 18, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x800B7AB0, size 0x1D8, line 685
void zPlayerWalk::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(0, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(1, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(3, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(4, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(5, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(7, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(11, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(14, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(13, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(15, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerWalk_GetTransitionString());
    this->manager->AddStandardTransitionsTo(16, table, zPlayerWalk_GetTransitionString());
    this->manager->GetAction(9);
    zPlayerAction::AddActionTransition(table, zPlayerWalk_GetTransitionString(), "DefeatedBeginMove01", zPlayerDefeated::anDeathCheck, 0, 0, 1000, 0.0f, 0, 0);
    this->manager->GetAction(3);
    zPlayerAction::AddActionTransition(table, "Walk01", "Run01", zCommonPlayerAction::anRunCheck, 0, 0, 1100, 0.0f, 32, 0);
}

// 0x800B7C90, size 0x70, line 719
void zPlayerWalk::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "Walk01", zCommonPlayerAction::anWalkCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800B7DA0, size 0x14, line 738
void zPlayerWalk::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x800B7DC0, size 0x4, line 743
void zPlayerWalk::Begin() {
}

// 0x800B7DD0, size 0x4, line 747
void zPlayerWalk::End() {
}

// 0x800B7DE0, size 0x138, line 775
void zPlayerRun::AddStates(xAnimTable *table) {
    this->NewState(table, "Run01", 16, 19, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "RunFastStart01", 32, 19, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "RunFastCycle01", 16, 21, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "RunFastEnd01", 32, 21, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x800B7F20, size 0x140, line 783
void zPlayerRun::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "Run#", "RunFastStart01", 0, zPlayerRun::anFastRunCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "RunFastStart01", "RunFastCycle01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "RunFastCycle01", "RunFastEnd01", 0, zPlayerRun::anSlowRunCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "RunFastEnd01", "Run01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x800B80A0, size 0x1F8, line 791
void zPlayerRun::AddActionTransitions(xAnimTable *table) {
    this->manager->AddTransitionsTo(0, table, zPlayerRun_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)1);
    this->manager->AddStandardTransitionsTo(1, table, zPlayerRun_GetTransitionString());
    this->manager->AddTransitionsTo(2, table, zPlayerRun_GetTransitionString(), 0, 0, 1000, 0.4f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(4, table, zPlayerRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(7, table, zPlayerRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, zPlayerRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(11, table, zPlayerRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(14, table, zPlayerRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(13, table, zPlayerRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(15, table, zPlayerRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(16, table, zPlayerRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerRun_GetTransitionString());
    this->manager->AddTransitionsTo(5, table, zPlayerRun_GetTransitionString(), 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)1);
    this->manager->GetAction(9);
    zPlayerAction::AddActionTransition(table, zPlayerRun_GetTransitionString(), "DefeatedBeginMove01", zPlayerDefeated::anDeathCheck, 0, 0, 1000, 0.0f, 0, 0);
}

// 0x800B82A0, size 0x70, line 828
void zPlayerRun::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "Run01", zCommonPlayerAction::anRunCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800B83B0, size 0x10, line 843
void zPlayerRun::Begin() {
    this->runTimer = 0.0f;
}

// 0x800B83C0, size 0x4, line 848
void zPlayerRun::End() {
}

#ifdef NON_MATCHING
// 0x800B83D0, size 0x140, line 852. Compiles, but does not match the original code.
void zPlayerRun::Update(float dt) {
    xVec2 tmp3;
    tmp3 = this->player->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    xVec2 tmp4;
    tmp4 = this->player->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    float mag = fabsf(tmp4.x);
    float v5;
    if (mag > fabsf(tmp3.y)) {
        xVec2 tmp2;
        tmp2 = this->player->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
        mag = __fabs(tmp2.x);
        v5 = (float)(double)mag;
    } else {
        xVec2 tmp1;
        tmp1 = this->player->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
        mag = __fabs(tmp1.y);
        v5 = (float)(double)mag;
    }
    if (v5 >= 0.95f) {
        this->runTimer += dt;
    } else {
        this->runTimer = 0.0f;
    }
    this->player->DefaultUpdate(dt);
}
#endif

// 0x800B8510, size 0x6C, line 970
void zPlayerSlip::AddStates(xAnimTable *a0) {
    this->NewState(a0, "Slip01", 16, 18, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x800B8580, size 0x168, line 974
void zPlayerSlip::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(0, table, zPlayerSlip_GetTransitionString());
    this->manager->AddStandardTransitionsTo(2, table, zPlayerSlip_GetTransitionString());
    this->manager->AddStandardTransitionsTo(3, table, zPlayerSlip_GetTransitionString());
    this->manager->AddStandardTransitionsTo(5, table, zPlayerSlip_GetTransitionString());
    this->manager->AddStandardTransitionsTo(7, table, zPlayerSlip_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, zPlayerSlip_GetTransitionString());
    this->manager->AddStandardTransitionsTo(11, table, zPlayerSlip_GetTransitionString());
    this->manager->AddStandardTransitionsTo(14, table, zPlayerSlip_GetTransitionString());
    this->manager->AddStandardTransitionsTo(13, table, zPlayerSlip_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerSlip_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerSlip_GetTransitionString());
    this->manager->GetAction(9);
    zPlayerAction::AddActionTransition(table, zPlayerSlip_GetTransitionString(), "DefeatedBeginMove01", zPlayerDefeated::anDeathCheck, 0, 0, 1000, 0.0f, 0, 0);
}

// 0x800B86F0, size 0x50, line 998
void zPlayerSlip::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1100, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800B8740, size 0x70, line 1003
void zPlayerSlip::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "Slip01", zPlayerSlip::anSlipCheck, a2, a3, a4, a5, a6, a7);
}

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
    xEntFrame *t1 = this->player->frame;
    float t2 = a0.z;
    xVec3 gustXZ;
    gustXZ.x = a0.x;
    gustXZ.z = t2;
    gustXZ.y = 0.0f;
    float t3 = t1->dpos.x;
    t1->dpos.x += gustXZ.x;
    float t4 = t1->dpos.y;
    t1->dpos.y += 0.0f;
    t1->dpos.z += gustXZ.z;
}
#endif

// 0x800B88D0, size 0xF4, line 1214
void zPlayerJump::AddStates(xAnimTable *table) {
    this->NewState(table, "JumpStart01", 32, 20, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "JumpStart02", 32, 20, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "JumpStart03", 32, 20, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800B89D0, size 0x4C, line 1226
void zPlayerJump::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, JUMP_START_DEFAULT_STATE, zPlayerJump::anJumpCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800B8B00, size 0xCC, line 1231
void zPlayerJump::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(6, table, zPlayerJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, zPlayerJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(9, table, zPlayerJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(12, table, zPlayerJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(16, table, zPlayerJump_GetTransitionString());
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
void zPlayerJump::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

#ifdef NON_MATCHING
// 0x800B8C30, size 0x13C, line 1346. Compiles, but does not match the original code.
void zPlayerJump::Move(xScene *s, float dt, xEntFrame *frame) {
    zPlayer *t1 = this->player;
    xVec2 tmp2;
    tmp2 = t1->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    float t2 = tmp2.y;
    xVec2 tmp1;
    tmp1 = t1->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    float t3 = tmp1.x;
    if (!t1->IsDead() && !((zCommonPlayer *)t1)->ledge.state) {
        if (!(xEntGetAnimFlags(t1) & 128)) {
            ((VObj_1C_99_DA87 *)t1)->f99(t3, t2, dt);
        } else {
            ((zCommonPlayer *)t1)->speed = 0;
        }
    } else {
        ((zCommonPlayer *)t1)->speed = 0;
    }
    this->time += dt;
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
}
#endif

#ifdef NON_MATCHING
// 0x800B8D70, size 0x60, line 1400. Compiles, but does not match the original code.
void zPlayerJump::ApplyGust(xVec3 &a0) {
    if (this->gustTime > 0.0f) {
        xEntFrame *t1 = this->player->frame;
        float t2 = a0.z;
        xVec3 gustXZ;
        gustXZ.x = a0.x;
        gustXZ.z = t2;
        gustXZ.y = 0.0f;
        float t3 = t1->dpos.x;
        t1->dpos.x += gustXZ.x;
        float t4 = t1->dpos.y;
        t1->dpos.y += 0.0f;
        t1->dpos.z += gustXZ.z;
    }
}
#endif

// 0x800B8DD0, size 0x2C, line 1414
void zPlayerJump::Timestep(float a0) {
    if (!(this->gustTime > 0.0f)) {
        return;
    }
    float t1 = this->gustTime -= a0;
    if (!(t1 < 0.0f)) {
        return;
    }
    this->gustTime = 0.0f;
}

// 0x800B8E00, size 0x130, line 1444
void zPlayerFall::AddStates(xAnimTable *table) {
    this->NewState(table, "FallIdle01", 16, 16, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "FallMoving01", 16, 20, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "FallHighIdle01", 16, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "FallHighMoving01", 16, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800B8F30, size 0xC8, line 1465
void zPlayerFall::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "FallIdle01", "FallHighIdle01", 0, zPlayerFall::anFallHighCheck, zPlayerFall::anFallHighCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.2f, 0);
    xAnimTableNewTransition(table, "FallMoving01", "FallHighMoving01", 0, zPlayerFall::anFallHighCheck, zPlayerFall::anFallHighCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.2f, 0);
}

// 0x800B9050, size 0x124, line 1476
void zPlayerFall::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(8, table, zPlayerFall_GetTransitionString());
    this->manager->AddStandardTransitionsTo(12, table, zPlayerFall_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerFall_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerFall_GetTransitionString());
    this->manager->AddStandardTransitionsTo(16, table, zPlayerFall_GetTransitionString());
    this->manager->AddStandardTransitionsTo(9, table, zPlayerFall_GetTransitionString());
    this->manager->AddTransitionsTo(6, table, "FallIdle01 FallMoving01", 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(6, table, "FallHigh*", 0, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)1);
}

// 0x800B9180, size 0x50, line 1491
void zPlayerFall::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1000, 0.1f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800B91D0, size 0xB4, line 1496
void zPlayerFall::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    if (a8 == 1) {
        zPlayerAction::AddActionTransition(a0, a1, "FallMoving01", zCommonPlayerAction::anFallCheck, a2, a3, a4, a5, a6, a7);
    } else {
        zPlayerAction::AddActionTransition(a0, a1, "FallIdle01", zCommonPlayerAction::anFallCheck, a2, a3, a4, a5, a6, a7);
    }
}

// 0x800B9330, size 0x24, line 1525
void zPlayerFall::Begin() {
    if (this->manager->prevActionID == 16) {
        return;
    }
    this->fallYPos = this->player->frame->mat.pos.y;
}

// 0x800B9360, size 0x84, line 1544
void zPlayerFall::Move(xScene *s, float dt, xEntFrame *frame) {
    zPlayerActionManager *t1 = this->manager;
    zPlayerAction *t2 = t1->GetAction(12);
    frame->vel.x = *(float *)((char *)t2 + 0x1c);
    frame->vel.z = *(float *)((char *)t2 + 0x24);
    this->zPlayerAction::Move(s, dt, frame);
}

// 0x800B93F0, size 0x4, line 1557
void zPlayerFall::End() {
}

// 0x800B9400, size 0x138, line 1582
void zPlayerLand::AddStates(xAnimTable *table) {
    this->NewState(table, "LandIdle01", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, zPlayerLand::anLandBeforeEnter, 0, 0, 0);
    this->NewState(table, "LandMoving01", 32, 11, 1.0f, 0, 0, 0.0f, 0, zPlayerLand::anLandBeforeEnter, 0, 0, 0);
    this->NewState(table, "LandHighIdle01", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LandHighOut01", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800B95C0, size 0x70, line 1599
void zPlayerLand::AddInternalTransitions(xAnimTable *a0) {
    xAnimTableNewTransition(a0, "LandHighIdle01", "LandHighOut01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

#ifdef NON_MATCHING
// 0x800B9630, size 0x240, line 1604. Compiles, but does not match the original code.
void zPlayerLand::AddActionTransitions(xAnimTable *table) {
    zPlayerActionManager *t1 = this->manager;
    t1->AddTransitionsTo(0, table, "LandIdle01 LandMoving01 LandHighOut01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(2, table, "LandIdle01 LandMoving01 LandHighOut01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(3, table, "LandIdle01 LandMoving01 LandHighOut01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(3, table, "LandHighIdle01", 0, 0, 1001, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(2, table, "LandHighIdle01", 0, 0, 1001, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(3, table, "LandHighOut01", 0, 0, 1001, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(2, table, "LandHighOut01", 0, 0, 1001, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(8, table, zPlayerLand_GetTransitionString());
    this->manager->AddStandardTransitionsTo(9, table, zPlayerLand_GetTransitionString());
    this->manager->AddStandardTransitionsTo(11, table, zPlayerLand_GetTransitionString());
    this->manager->AddStandardTransitionsTo(14, table, zPlayerLand_GetTransitionString());
    this->manager->AddStandardTransitionsTo(13, table, zPlayerLand_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerLand_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerLand_GetTransitionString());
    this->manager->AddStandardTransitionsTo(16, table, zPlayerLand_GetTransitionString());
}
#endif

// 0x800B9870, size 0x124, line 1648
void zPlayerLand::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions specialAction) {
    if (specialAction == 1) {
        zPlayerAction::AddActionTransition(table, fromStates, "LandHighIdle01", zPlayerLand::anLandWalkCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
        zPlayerAction::AddActionTransition(table, fromStates, "LandHighIdle01", zPlayerLand::anLandRunCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
    } else {
        zPlayerAction::AddActionTransition(table, fromStates, "LandIdle01", zPlayerLand::anLandWalkCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
        zPlayerAction::AddActionTransition(table, fromStates, "LandMoving01", zPlayerLand::anLandRunCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
    }
}

// 0x800B9B60, size 0x50, line 1664
void zPlayerLand::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1000, 0.05f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800B9BB0, size 0x4, line 1673
void zPlayerLand::Begin() {
}

// 0x800B9BC0, size 0x70, line 1679
inline bool inl418681_0(zPlayer *t1) { return t1->zPlayerFlags & 2 && !(t1->zPlayerFlags & 8192); }
inline bool inl418681_1(zPlayer *t1) { return inl418681_0(t1) && t1->frame->vel.y <= 0.01f; }
unsigned int zPlayerLand::LandWalkCheck(xAnimTransition *a0, xAnimSingle *a1) {
    zPlayer *t1 = this->player;
    return inl418681_1(t1) && (signed char)*(unsigned char *)((char *)t1 + 0x1154) < 2;
}

// 0x800B9C30, size 0x70, line 1684
inline bool inl015C09_0(zPlayer *t1) { return t1->zPlayerFlags & 2 && !(t1->zPlayerFlags & 8192); }
inline bool inl015C09_1(zPlayer *t1) { return inl015C09_0(t1) && t1->frame->vel.y <= 0.01f; }
unsigned int zPlayerLand::LandRunCheck(xAnimTransition *a0, xAnimSingle *a1) {
    zPlayer *t1 = this->player;
    return inl015C09_1(t1) && (signed char)*(unsigned char *)((char *)t1 + 0x1154) >= 2;
}

// 0x800B9CA0, size 0xC, line 1713
void zPlayerLand::Reset() {
    this->landHint = 0;
}

// 0x800B9CB0, size 0x140, line 1723
void zPlayerTriggered::AddStates(xAnimTable *table) {
    this->triggeredAnims[0] = this->NewState(table, "Triggered01", 32, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->triggeredAnims[1] = this->NewState(table, "Triggered02", 32, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->triggeredAnims[2] = this->NewState(table, "Triggered03", 32, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->triggeredAnims[3] = this->NewState(table, "Triggered04", 32, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800B9DF0, size 0x5C, line 1732
void zPlayerTriggered::AddActionTransitions(xAnimTable *a0) {
    this->manager->AddTransitionsTo(0, a0, "Triggered#", 0, 0, 2000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800B9E50, size 0x104, line 1737
void zPlayerTriggered::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "Triggered01", zPlayerTriggered::anTriggeredAnimCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "Triggered02", zPlayerTriggered::anTriggeredAnimCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "Triggered03", zPlayerTriggered::anTriggeredAnimCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "Triggered04", zPlayerTriggered::anTriggeredAnimCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800BA000, size 0x50, line 1745
void zPlayerTriggered::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 200, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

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
void zPlayerDodge::AddStates(xAnimTable *table) {
    this->NewState(table, "DodgeLeft01", 32, 38, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "DodgeRight01", 32, 38, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "DodgeBack01", 32, 38, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "DodgeFront01", 32, 38, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

#ifdef NON_MATCHING
// 0x800BA1F0, size 0x1C4, line 1816. Compiles, but does not match the original code.
void zPlayerDodge::AddActionTransitions(xAnimTable *table) {
    zPlayerActionManager *t1 = this->manager;
    t1->AddTransitionsTo(0, table, "Dodge*", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(2, table, "Dodge*", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(3, table, "Dodge*", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    zPlayerAction::AddActionTransition(table, "Dodge*", JUMP_START_DEFAULT_STATE, 0, zPlayerDodge::anDodgeJumpCheck, 0, 1000, 0.1f, 0, 0);
    zPlayerAction::AddActionTransition(table, "Dodge*", "Walk01", 0, zPlayerDodge::anDodgeWalkCheck, 0, 1000, 0.2f, 0, 0);
    zPlayerAction::AddActionTransition(table, "Dodge*", "Run01", 0, zPlayerDodge::anDodgeRunCheck, 0, 1000, 0.2f, 0, 0);
    this->manager->AddStandardTransitionsTo(8, table, "Dodge*");
    this->manager->AddStandardTransitionsTo(9, table, "Dodge*");
    this->manager->AddStandardTransitionsTo(18, table, "Dodge*");
    this->manager->AddStandardTransitionsTo(19, table, "Dodge*");
}
#endif

// 0x800BA580, size 0x50, line 1836
void zPlayerDodge::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1100, 0.0f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800BA5D0, size 0x110, line 1841
void zPlayerDodge::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "DodgeFront01", zPlayerDodge::anDodgeFrontCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "DodgeBack01", zPlayerDodge::anDodgeBackCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "DodgeRight01", zPlayerDodge::anDodgeRightCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "DodgeLeft01", zPlayerDodge::anDodgeLeftCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800BA920, size 0x3C, line 1859
void zPlayerDodge::Move(xScene *a0, float a1, xEntFrame *a2) {
    if (this->dodgeState == 2) {
        float n1 = this->dodgeDRot;
        unsigned int n2 = a2->mode | 32;
        a2->drot.angle = n1;
        a2->mode = n2;
        this->dodgeState = (DodgeState)0;
    }
    this->player->DefaultMove(a0, a1, a2);
}

// 0x800BA970, size 0xC0, line 1891
void zPlayerDodge::Begin() {
    this->dodgeState = (DodgeState)2;
    if (this->player->mblur_active() || this->player->mblur_activate(0.0f, 0.0f)) {
        this->dodgeBlurring = true;
        this->player->mblur_set_lifetime(0.07f, 0.1f);
        this->player->mblur_set_alpha(0.2f, 0.1f);
    }
    this->dodgeTimer = this->player->model->Anim->Single->State->Data->Duration * this->player->model->Anim->Single->CurrentSpeed;
    zOneLinerSystemPlay(this->player, (zOneLinerTypes)4);
}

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
void zPlayerLedge::AddStates(xAnimTable *table) {
    this->NewState(table, "LedgeGrab01", 32, 128, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LedgeUp01", 32, 16544, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LedgeLand01", 32, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800BABE0, size 0xC4, line 2091
void zPlayerLedge::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "LedgeGrab01", "LedgeUp01", 0, 0, zPlayerLedge::anLedgeGrabUpCB, 16, 0, 0.0f, 0.0f, 1001, 0, 0.1f, 0);
    xAnimTableNewTransition(table, "LedgeUp01", "LedgeLand01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1001, 0, 0.15f, 0);
}

// 0x800BACE0, size 0x154, line 2114
void zPlayerLedge::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(8, table, "Ledge*");
    this->manager->AddStandardTransitionsTo(2, table, zPlayerLedge_GetTransitionString());
    this->manager->AddStandardTransitionsTo(3, table, zPlayerLedge_GetTransitionString());
    this->manager->AddStandardTransitionsTo(9, table, zPlayerLedge_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerLedge_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerLedge_GetTransitionString());
    zPlayerActionManager *t1 = this->manager;
    t1->AddTransitionsTo(0, table, zPlayerLedge_GetTransitionString(), 0, 0, 1000, 0.1f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(2, table, zPlayerLedge_GetTransitionString(), 0, 0, 1000, 0.1f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(3, table, zPlayerLedge_GetTransitionString(), 0, 0, 1000, 0.1f, 16, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800BAE40, size 0x50, line 2134
void zPlayerLedge::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1000, 0.1f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800BAE90, size 0x70, line 2139
void zPlayerLedge::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "LedgeGrab01", zPlayerLedge::anLedgeGrabCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800BAF80, size 0x6C, line 2149
void zPlayerLedge::Begin() {
    this->player->zPlayerFlags = this->player->zPlayerFlags & -9;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 16;
    xEntFrame *t1 = this->player->frame;
    t1->vel.x = 0.0f;
    t1->vel.y = 0.0f;
    t1->vel.z = 0.0f;
    if ((*(unsigned char *)((char *)this->player + 0xf94) >> 7) & 1) {
        return;
    }
    zEntEvent(0, 0, this->player, 0xce238d9d, 0, (ForceEvent)1);
}

// 0x800BAFF0, size 0x40, line 2171
void zPlayerLedge::End() {
    *(float *)((char *)this->player + 0x110c) = 0.0f;
    *(int *)((char *)this->player + 0xf90) = 0;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 8;
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
}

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
void zPlayerHitLaunch::AddStates(xAnimTable *table) {
    this->NewState(table, "LaunchFront01", 16, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchBack01", 16, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchLandFront01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchLandBack01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchFrontIn01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchBackIn01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchLandFrontLoop01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchLandBackLoop01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchFrontGetUp01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LaunchBackGetUp01", 32, 0x2001020, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800BB380, size 0x334, line 2307
void zPlayerHitLaunch::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "LaunchBack01", "LaunchFront01", 0, zPlayerHitLaunch::anLaunchFrontCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchFront01", "LaunchBack01", 0, zPlayerHitLaunch::anLaunchBackCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchFrontIn01", "LaunchFront01", 0, 0, zPlayerHitLaunch::anFlyCycleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchBackIn01", "LaunchBack01", 0, 0, zPlayerHitLaunch::anFlyCycleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchFrontIn01", "LaunchLandFront01", 0, zCommonPlayerAction::anLandCheck, zPlayerHitLaunch::anHitLandCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.05f, 0);
    xAnimTableNewTransition(table, "LaunchBackIn01", "LaunchLandBack01", 0, zCommonPlayerAction::anLandCheck, zPlayerHitLaunch::anHitLandCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.05f, 0);
    xAnimTableNewTransition(table, "LaunchFront01", "LaunchLandFront01", 0, zCommonPlayerAction::anLandCheck, zPlayerHitLaunch::anHitLandCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.05f, 0);
    xAnimTableNewTransition(table, "LaunchBack01", "LaunchLandBack01", 0, zCommonPlayerAction::anLandCheck, zPlayerHitLaunch::anHitLandCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.05f, 0);
    xAnimTableNewTransition(table, "LaunchLandFront01", "LaunchLandFrontLoop01", 0, 0, zPlayerHitLaunch::anOnGroundCycleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchLandFrontLoop01", "LaunchFrontGetUp01", 0, 0, zPlayerHitLaunch::anOnGroundCycleCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchLandBack01", "LaunchLandBackLoop01", 0, 0, zPlayerHitLaunch::anGetUpCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "LaunchLandBackLoop01", "LaunchBackGetUp01", 0, 0, zPlayerHitLaunch::anGetUpCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

#ifdef NON_MATCHING
// 0x800BB910, size 0x1A8, line 2329. Compiles, but does not match the original code.
void zPlayerHitLaunch::AddActionTransitions(xAnimTable *table) {
    zPlayerActionManager *t1 = this->manager;
    t1->AddTransitionsTo(0, table, "LaunchFrontGetUp01 LaunchBackGetUp01", 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(2, table, "LaunchFrontGetUp01 LaunchBackGetUp01", 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(3, table, "LaunchFrontGetUp01 LaunchBackGetUp01", 0, 0, 1000, 0.0f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->GetAction(9);
    zPlayerAction::AddActionTransition(table, "LaunchFront01", "DefeatedBeginLandFront01", zPlayerDefeated::anLandDeadCheck, 0, 0, 1001, 0.0f, 0, 0);
    zPlayerAction::AddActionTransition(table, "LaunchBack01", "DefeatedBeginLandBack01", zPlayerDefeated::anLandDeadCheck, 0, 0, 1001, 0.0f, 0, 0);
    this->manager->AddStandardTransitionsTo(10, table, "Launch*");
    this->manager->AddStandardTransitionsTo(18, table, "Launch*");
    this->manager->AddStandardTransitionsTo(19, table, "Launch*");
    this->manager->AddStandardTransitionsTo(9, table, "Launch*");
    this->manager->AddStandardTransitionsTo(12, table, "Launch*");
}
#endif

// 0x800BBAC0, size 0x14, line 2356
void zPlayerHitLaunch::Begin() {
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
}

// 0x800BBAE0, size 0x4, line 2361
void zPlayerHitLaunch::Move(xScene *a0, float a1, xEntFrame *a2) {
    this->zPlayerAction::Move(a0, a1, a2);
}

// 0x800BBAF0, size 0x50, line 2366
void zPlayerHitLaunch::End() {
    if (this->manager->nextActionID != 5) {
        xEntFrame *t1 = this->player->frame;
        t1->vel.x = 0.0f;
        t1->vel.y = 0.0f;
        t1->vel.z = 0.0f;
    }
    *(int *)((char *)this->player + 0x10ac) = -1;
    *(float *)((char *)this->player + 0x10bc) = globals.settings.DamageInvincibility;
}

// 0x800BBB40, size 0x50, line 2383
void zPlayerHitLaunch::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1100, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800BBB90, size 0xB0, line 2389
void zPlayerHitLaunch::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "LaunchFrontIn01", zPlayerHitLaunch::anLaunchFrontCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "LaunchBackIn01", zPlayerHitLaunch::anLaunchBackCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800BBC40, size 0x18, line 2395
unsigned int zPlayerHitLaunch::LaunchFrontCheck(xAnimTransition *a0, xAnimSingle *a1) {
    return *(int *)((char *)this->player + 0x10ac) == 2;
}

// 0x800BBC60, size 0x18, line 2400
unsigned int zPlayerHitLaunch::LaunchBackCheck(xAnimTransition *a0, xAnimSingle *a1) {
    return *(int *)((char *)this->player + 0x10ac) == 1;
}

// 0x800BBC90, size 0x74, line 2438
void zPlayerDefeated::Begin() {
    zOneLinerSystemPlay(this->player, (zOneLinerTypes)6);
    zSoundModule::SoundCategoryStopAllEvents("dialog");
    zSoundModule::SoundCategoryStopAllEvents("oneliner");
    this->player->playStats.timesDefeated = this->player->playStats.timesDefeated + 1;
    this->player->zPlayerFlags = this->player->zPlayerFlags | 32768;
}

// 0x800BBD10, size 0x16C, line 2451
void zPlayerDefeated::AddStates(xAnimTable *table) {
    this->NewState(table, "DefeatedBeginStand01", 0, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "DefeatedBeginMove01", 0, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "DefeatedBeginLandBack01", 0, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "DefeatedBeginLandFront01", 0, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "DefeatedBeginLiquid01", 0, 32, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800BBE80, size 0x6C, line 2477
void zPlayerDefeated::Update(float a0) {
    this->player->DefaultUpdate(a0);
    if (this->player->model->Anim->Single->Time >= this->player->model->Anim->Single->State->Data->Duration) {
        zSceneReset();
    }
}

// 0x800BBEF0, size 0x4, line 2488
void zPlayerDefeated::AddInternalTransitions(xAnimTable *a0) {
}

// 0x800BBF00, size 0x10, line 2492
void zPlayerDefeated::End() {
    *(int *)((char *)this->player + 0x10ac) = -1;
}

// 0x800BBF10, size 0x4, line 2498
void zPlayerDefeated::AddActionTransitions(xAnimTable *a0) {
}

// 0x800BBF20, size 0xB0, line 2503
void zPlayerDefeated::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "DefeatedBeginStand01", zPlayerDefeated::anDeathCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "DefeatedBeginLiquid01", zPlayerDefeated::anDrownCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800BC130, size 0x60, line 2509
void zPlayerDefeated::AddMovingTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *)) {
    zPlayerAction::AddActionTransition(a0, a1, "DefeatedBeginMove01", zPlayerDefeated::anDeathCheck, a2, a3, 1000, 0.0f, 0, 0);
}

// 0x800BC190, size 0x60, line 2515
void zPlayerDefeated::AddLandFrontTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *)) {
    zPlayerAction::AddActionTransition(a0, a1, "DefeatedBeginLandFront01", zPlayerDefeated::anLandDeadCheck, a2, a3, 1001, 0.0f, 0, 0);
}

// 0x800BC2D0, size 0x60, line 2520
void zPlayerDefeated::AddLandBackTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *)) {
    zPlayerAction::AddActionTransition(a0, a1, "DefeatedBeginLandBack01", zPlayerDefeated::anLandDeadCheck, a2, a3, 1001, 0.0f, 0, 0);
}

// 0x800BC330, size 0x8, line 2549
void zPlayerFallToDeath::Begin() {
    zPlayer::KillAllPlayers((zHitSource)1);
}

// 0x800BC340, size 0xB8, line 2565
void zPlayerFallToDeath::AddStates(xAnimTable *table) {
    this->NewState(table, "FallToDeathFall01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "FallToDeathImpact01", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800BC400, size 0x70, line 2571
void zPlayerFallToDeath::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "FallToDeathFall01", zPlayerFallToDeath::anStartCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800BC540, size 0x74, line 2576
void zPlayerFallToDeath::AddInternalTransitions(xAnimTable *a0) {
    xAnimTableNewTransition(a0, "FallToDeathFall01", "FallToDeathImpact01", 0, zCommonPlayerAction::anLandCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x800BC5C0, size 0x20, line 2587
void zPlayerFallToDeath::Update(float a0) {
    this->timer = this->timer + a0;
    this->player->DefaultUpdate(a0);
}

// 0x800BC5E0, size 0x6C, line 2610
void zPlayerCheat::AddStates(xAnimTable *a0) {
    this->NewState(a0, "Cheat01", 16, 2, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x800BC650, size 0x114, line 2615
void zPlayerCheat::AddActionTransitions(xAnimTable *table) {
    zPlayerAction::AddActionTransition(table, "*", "Cheat01", zPlayerCheat::anCheatBeginCheck, 0, 0, (unsigned short)64000, 0.0f, 0, 0);
    this->manager->AddTransitionsTo(0, table, "Cheat01", zPlayerCheat::anCheatEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(2, table, "Cheat01", zPlayerCheat::anCheatEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(3, table, "Cheat01", zPlayerCheat::anCheatEndCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800BC870, size 0x64, line 2644
void zPlayerCheat::Begin() {
    int t1 = *(int *)((char *)this->player + 0x1380);
    if (t1) {
        ((VObj_1C_26_005A *)t1)->f26();
        this->carryableToDrop = (zCarryableObject *)t1;
    } else {
        this->carryableToDrop = 0;
    }
}

// 0x800BC8E0, size 0x6C, line 2685
void zPlayerCheat::End() {
    if (this->carryableToDrop) {
        this->carryableToDrop->Drop();
        this->carryableToDrop = 0;
    }
    this->player->ClearAllBasicPhysics();
    unsigned int t1 = *(unsigned char *)((char *)(zCommonPlayer *)this->player + 0x1450) & -17;
    *(unsigned char *)((char *)this->player + 0x1450) = t1 & -65;
}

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
void zPlayerInteraction::End() {
    if (*(int *)((char *)this->player + 0x10f0)) {
        zEntEvent(0, 0, (xBase *)*(int *)((char *)this->player + 0x10f0), 0xb3550f2, 0, (ForceEvent)1);
        *(int *)((char *)this->player + 0x10f0) = 0;
    }
}

// 0x800BCA10, size 0xF4, line 2777
void zPlayerSwitchLever::AddStates(xAnimTable *table) {
    this->NewState(table, "SwitchLeverOff01", 32, 8224, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "SwitchLeverOn01", 32, 8224, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "SwitchLeverOnLand01", 32, 8224, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800BCB10, size 0xB0, line 2784
void zPlayerSwitchLever::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "SwitchLeverOff01", zPlayerSwitchLever::anTurnOffCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "SwitchLeverOn01", zPlayerSwitchLever::anTurnOnCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800BCD60, size 0x70, line 2790
void zPlayerSwitchLever::AddInternalTransitions(xAnimTable *a0) {
    xAnimTableNewTransition(a0, "SwitchLeverOn01", "SwitchLeverOnLand01", 0, 0, zPlayerSwitchLever::anLandCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
}

#ifdef NON_MATCHING
// 0x800BCDF0, size 0x1AC, line 2795. Compiles, but does not match the original code.
void zPlayerSwitchLever::AddActionTransitions(xAnimTable *table) {
    zPlayerActionManager *t1 = this->manager;
    t1->AddTransitionsTo(0, table, "SwitchLeverOff01 SwitchLeverOnLand01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(2, table, "SwitchLeverOff01 SwitchLeverOnLand01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(3, table, "SwitchLeverOff01 SwitchLeverOnLand01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(8, table, "SwitchLever*");
    this->manager->AddStandardTransitionsTo(18, table, "SwitchLever*");
    this->manager->AddStandardTransitionsTo(19, table, "SwitchLever*");
    this->manager->AddTransitionsTo(0, table, "SwitchLever*", zPlayerInteraction::anNotInteractingCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(2, table, "SwitchLever*", zPlayerInteraction::anNotInteractingCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(3, table, "SwitchLever*", zPlayerInteraction::anNotInteractingCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}
#endif

// 0x800BD030, size 0xA4, line 2844
void zPlayerSwitchLever::Update(float a0) {
    this->player->DefaultUpdate(a0);
    zPlayer *t1 = this->player;
    if (*(int *)((char *)t1 + 0x10f0) && !this->started && t1->model->Anim->Single->Time >= this->switchTime) {
        this->started = true;
        *(int *)((char *)t1 + 0x1164) = *(int *)((char *)t1 + 0x1164) | 8192;
        ((VObj_1C_4_663C *)*(int *)((char *)this->player + 0x10f0))->f4();
    }
}

// 0x800BD0F0, size 0x104, line 2855
void zPlayerSwitchLever::Begin() {
    zOneLinerSystemPlay(this->player, (zOneLinerTypes)10);
    zPlayer *t1 = this->player;
    t1->controlOff &= -9;
    if (!t1->controlOff && t1->playerInput && t1->playerInput->curPad) {
        t1->playerInput->disabledTypes[2] = false;
    }
    this->started = false;
    this->player->model->Mat = ((zCommonPlayer *)this->player)->currAction->object->model->Mat;
}

// 0x800BD200, size 0x70, line 2863
void zPlayerSwitchLever::End() {
    if (*(int *)((char *)this->player + 0x10f0)) {
        zEntEvent(0, 0, (xBase *)*(int *)((char *)this->player + 0x10f0), 0xb3550f2, 0, (ForceEvent)1);
        *(int *)((char *)this->player + 0x10f0) = 0;
    }
    *(int *)((char *)this->player + 0x1164) = *(int *)((char *)this->player + 0x1164) & 0xffffdfff;
}

// 0x800BD270, size 0xFC, line 2897
void zCommonPlayerDash::AddStates(xAnimTable *table) {
    this->NewState(table, "DashStart01", 32, 5, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "DashCycle01", 16, 21, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
    this->NewState(table, "DashEnd01", 32, 5, 1.0f, 0, 0, 0.0f, 0, xAnimDefaultBeforeEnter, 0, 0, 0);
}

// 0x800BD370, size 0x10, line 2905
void zCommonPlayerDash::Reset() {
    this->dashAmount = 1.0f;
}

// 0x800BD380, size 0x4, line 2910
void zCommonPlayerDash::Update(float a0) {
    this->zPlayerAction::Update(a0);
}

// 0x800BD390, size 0xC4, line 2922
void zCommonPlayerDash::Timestep(float dt) {
    unsigned int t1 = this->GetID();
    zPlayerActionManager *t2 = this->manager;
    unsigned int t3 = t2->GetCurrentActionID();
    if (t3 == t1) {
        float t4 = this->dashAmount - dt / 3.0f;
        float v1;
        if (t4 > 0.0f) {
            v1 = t4;
        } else {
            v1 = 0.0f;
        }
        this->dashAmount = v1;
    } else {
        float t5 = this->dashAmount + dt;
        float v2;
        if (t5 < 1.0f) {
            v2 = t5;
        } else {
            v2 = 1.0f;
        }
        this->dashAmount = v2;
    }
}

// 0x800BD470, size 0xC4, line 2935
void zCommonPlayerDash::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "DashStart01", "DashCycle01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "DashCycle01", "DashEnd01", 0, zCommonPlayerDash::anEndCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

#ifdef NON_MATCHING
// 0x800BD570, size 0x11C, line 2941. Compiles, but does not match the original code.
void zCommonPlayerDash::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(7, table, zCommonPlayerDash_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zCommonPlayerDash_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zCommonPlayerDash_GetTransitionString());
    zPlayerActionManager *t1 = this->manager;
    t1->AddTransitionsTo(0, table, "DashEnd01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(2, table, "DashEnd01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(3, table, "DashEnd01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
}
#endif

// 0x800BD690, size 0x70, line 2951
void zCommonPlayerDash::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "DashStart01", zCommonPlayerDash::anStartCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800BD7A0, size 0x68, line 2957
unsigned int zCommonPlayerDash::StartCheck(xAnimTransition *a0, xAnimSingle *a1) {
    if (*(unsigned char *)((char *)this->player + 0xfcc)) {
        zPlayerActionManager *t1 = this->manager;
        if (t1->GetCurrentActionID() == 23) {
            *(unsigned char *)((char *)this->player + 0xfcc) = 0;
            return 0;
        }
        return 1;
    }
    return 0;
}

// 0x800BD810, size 0x4, line 3007
void zCommonPlayerDash::Move(xScene *a0, float a1, xEntFrame *a2) {
    this->zPlayerAction::Move(a0, a1, a2);
}

// 0x800BD820, size 0x4, line 3030
void zCommonPlayerDash::Begin() {
}

// 0x800BD830, size 0x10, line 3034
void zCommonPlayerDash::End() {
    *(unsigned char *)((char *)this->player + 0xfcc) = 0;
}

// 0x800BD840, size 0xB8, line 3051
void zPlayerMGWin::AddStates(xAnimTable *table) {
    this->NewState(table, "Victory", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "VictoryIdle", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800BD900, size 0x70, line 3057
void zPlayerMGWin::AddInternalTransitions(xAnimTable *a0) {
    xAnimTableNewTransition(a0, "Victory", "VictoryIdle", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x800BD970, size 0x80, line 3062
void zPlayerMGWin::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "Victory", zPlayerMGWin::anStartWinCheck, a2, a3, a4, 0.0f, a6, a7);
}

// 0x800BDA70, size 0x14, line 3072
void zPlayerMGWin::Begin() {
    this->player->zPlayerFlags = this->player->zPlayerFlags | 16;
}

// 0x800BDA90, size 0x4, line 3077
void zPlayerMGWin::Update(float a0) {
    this->zPlayerAction::Update(a0);
}

// 0x800BDAA0, size 0xB8, line 3087
void zPlayerMGLose::AddStates(xAnimTable *table) {
    this->NewState(table, "Lose", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "LoseIdle", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800BDB60, size 0x70, line 3093
void zPlayerMGLose::AddInternalTransitions(xAnimTable *a0) {
    xAnimTableNewTransition(a0, "Lose", "LoseIdle", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

// 0x800BDBD0, size 0x80, line 3098
void zPlayerMGLose::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "Lose", zPlayerMGLose::anStartLoseCheck, a2, a3, a4, 0.0f, a6, a7);
}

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
    this->manager->AddStandardTransitionsTo(6, table, zPlayerDoubleJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, zPlayerDoubleJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(9, table, zPlayerDoubleJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(12, table, zPlayerDoubleJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerDoubleJump_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerDoubleJump_GetTransitionString());
}

#ifdef NON_MATCHING
// 0x800BDDD0, size 0xDC, line 3177. Compiles, but does not match the original code.
void zPlayerDoubleJump::Begin() {
    this->doubleJumped = true;
    this->timer = 0.62f;
    this->player->frame->vel.y = Math::sqrt(228.8f);
    ((zPlayerDoubleJump *)this->manager->GetAction(5))->timer = 0.0f;
}
#endif

// 0x800BDEB0, size 0x14, line 3209
void zPlayerDoubleJump::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x800BDED0, size 0x14, line 3229
void zPlayerDoubleJump::End() {
    this->player->zPlayerFlags = this->player->zPlayerFlags & -17;
}

// 0x800BDEF0, size 0x4, line 3246
void zPlayerDoubleJump::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
}

// 0x800BDF00, size 0xC, line 3268
void zPlayerDoubleJump::Reset() {
    this->doubleJumped = false;
}

// 0x800BDF10, size 0x88, line 3273
void zPlayerDoubleJump::Timestep(float dt) {
    if (this->doubleJumped) {
        zPlayerActionManager *t1 = this->manager;
        if (t1->GetCurrentActionID() != 5) {
            this->doubleJumped = false;
        }
    }
    if (this->timer > 0.0f) {
        float t2 = this->timer -= dt;
        if (t2 < 0.0f) {
            this->timer = 0.0f;
        }
    }
}

#ifdef NON_MATCHING
// 0x800BDFA0, size 0x1D8, line 3290. Compiles, but does not match the original code.
void zPlayerDoubleJump::Move(xScene *s, float dt, xEntFrame *frame) {
    zPlayer *t1 = this->player;
    xVec2 tmp2;
    tmp2 = t1->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    float t2 = tmp2.y;
    xVec2 tmp1;
    tmp1 = t1->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    float t3 = tmp1.x;
    if (!t1->IsDead() && !((zCommonPlayer *)t1)->ledge.state) {
        if (!(xEntGetAnimFlags(t1) & 128)) {
            ((VObj_1C_99_DA87 *)t1)->f99(t3, t2, dt);
        } else {
            ((zCommonPlayer *)t1)->speed = 0;
        }
    } else {
        ((zCommonPlayer *)t1)->speed = 0;
    }
    float velocityAccelerationFactor = ((const xEntFrame *)this->player->frame)->vel.y / Math::sqrt(228.8f);
    float newGravity = -(fabsf(-130.0f * velocityAccelerationFactor));
    newGravity = newGravity < -25.0f ? newGravity : -25.0f;
    this->player->frame->vel.y = newGravity * dt + this->player->frame->vel.y;
    this->player->zPlayerFlags |= 16;
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
}
#endif

// 0x800BE180, size 0x4, line 3315
void zPlayerDoubleJump::ApplyGust(xVec3 &a0) {
}
