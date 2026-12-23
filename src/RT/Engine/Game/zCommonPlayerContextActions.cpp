// 0x800BE190, size 0x440, line 131
void zPlayerActionBeamRun::AddStates(xAnimTable *table) {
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
void zPlayerActionBeamRun::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "BeamRunMount01", "BeamRunIdle01", 0, zPlayerActionBeamRun::anIdleMountCheck, zPlayerActionBeamRun::anMountedCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunMount01", "BeamRunWalk01", 0, zPlayerActionBeamRun::anWalkMountCheck, zPlayerActionBeamRun::anMountedCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunWalk01", "BeamRunIdle01", 0, zPlayerActionBeamRun::anIdleCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunIdle01", "BeamRunWalk01", 0, zPlayerActionBeamRun::anWalkCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunWalk01 BeamRunIdle01", "BeamRunTurn01", 0, zPlayerActionBeamRun::anTurnAroundCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunTurn01", "BeamRunIdle01", 0, zPlayerActionBeamRun::anIdleCheck, zPlayerActionBeamRun::anTurnAroundCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunTurn01", "BeamRunWalk01", 0, zPlayerActionBeamRun::anWalkCheck, zPlayerActionBeamRun::anTurnAroundCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "BeamRunWalk01", "BeamRunDismount01", 0, zPlayerActionBeamRun::anDismountCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

#ifdef NON_MATCHING
// 0x800BEA00, size 0x11C, line 175. Compiles, but does not match the original code.
void zPlayerActionBeamRun::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(8, table, zPlayerActionBeamRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerActionBeamRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerActionBeamRun_GetTransitionString());
    zPlayerActionManager *t1 = this->manager;
    t1->AddTransitionsTo(0, table, "BeamRunDismount01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(2, table, "BeamRunDismount01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(3, table, "BeamRunDismount01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
}
#endif

// 0x800BEB20, size 0x70, line 193
void zPlayerActionBeamRun::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "BeamRunMount01", zPlayerActionBeamRun::anStartCheck, a2, a3, a4, a5, a6, a7);
}

#ifdef NON_MATCHING
// 0x800BEC10, size 0x104, line 262. Compiles, but does not match the original code.
void zPlayerActionBeamRun::Begin() {
    xVec3 splineDir;
    float t7;
    float t8;
    float t2;
    float t6;
    float t5;
    xEntFrame *t4;
    zPlayer *t1;
    int t3;
    this->hitEnd = false;
    t1 = this->player;
    this->speed = 0.0f;
    this->leanSpeed = 0.0f;
    this->camBlendTimer = 0.0f;
    t2 = *(float *)((char *)t1 + 0xf58);
    t3 = *(int *)((char *)t1 + 0xf68);
    this->u = t2;
    xVec3 tmp1 = ((xNurbs *)(t3 + 60))->evaluate(t2, 1);
    t4 = this->player->frame;
    *((int *)&splineDir) = *((int *)&tmp1);
    t5 = t4->mat.at.y * 0.0f;
    t6 = t4->mat.at.x;
    t7 = splineDir.x;
    *(int *)((char *)&splineDir + 0x8) = *(int *)((char *)&tmp1 + 0x8);
    t8 = t4->mat.at.z * splineDir.z + (t6 * t7 + t5);
    *(int *)((char *)&splineDir + 0x4) = *(int *)((char *)&tmp1 + 0x4);
    splineDir.y = 0.0f;
    this->forward = t8 >= 0.0f;
}
#endif

// 0x800BED20, size 0xC, line 288
void zPlayerActionBeamRun::End() {
    ((zContextObjectManager *)((char *)this->player + 0xf58))->Dismount((zCommonPlayer *)this->player);
}

#ifdef NON_MATCHING
// 0x800BED30, size 0x41C, line 335. Compiles, but does not match the original code.
void zPlayerActionBeamRun::TightropeMove(float dt, xEntFrame *frame, const zContextObjectBeam *tightrope) {
    xVec2 tmp3;
    tmp3 = this->player->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    float x = tmp3.x;
    xVec2 tmp2;
    float z = tmp2.y;
    tmp2 = this->player->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    float v8 = fabsf(x);
    if (!(v8 > fabsf(z))) {
        v8 = fabsf(z);
    }
    this->magnitude = v8;
    float stickAngle;
    float t1 = (float)atan2(x, z);
    float t2 = xAngleClampFast(t1);
    int t3 = this->player->viewportIndex;
    float t4 = zViewportGetCamera(t3)->camGroup.mat.right.x;
    int t5 = this->player->viewportIndex;
    float t6 = zViewportGetCamera(t5)->camGroup.mat.right.z;
    float t7 = (float)atan2(t6, t4);
    stickAngle = t2 - xAngleClampFast(t7);
    float orientationLookAheadU;
    orientationLookAheadU = this->u;
    float lookAheadDist = this->magnitude * (20.0f * dt);
    tightrope->curve.advance_u(this->u, lookAheadDist, this->forward, orientationLookAheadU, -1.0f, -1.0f);
    float t8 = orientationLookAheadU;
    xVec3 lookAheadSplineDir;
    lookAheadSplineDir = tightrope->curve.evaluate(t8, 1);
    float t9 = lookAheadSplineDir.z;
    float t10 = lookAheadSplineDir.x;
    float t11 = (float)atan2(t10, t9);
    float lookAheadSplineAngle = xAngleClampFast(t11);
    if (!this->forward) {
        lookAheadSplineAngle -= 3.1415927f;
    }
    lookAheadSplineAngle = xDangleClamp(stickAngle - lookAheadSplineAngle);
    this->angleDiff = lookAheadSplineAngle;
    float cosDiff = (float)(double)lookAheadSplineAngle;
    float t12 = xcos(cosDiff);
    float controllerSpeed = 14.0f * (this->magnitude * t12);
    lookAheadDist = 4.8f;
    if (controllerSpeed < lookAheadDist) {
        if (this->magnitude != 0.0f && t12 > 0.0f) {
            lookAheadSplineAngle = this->speed;
            if (lookAheadSplineAngle < lookAheadDist) {
                controllerSpeed = 30.0f * dt + lookAheadSplineAngle;
                this->speed = controllerSpeed;
                if (controllerSpeed > lookAheadDist) {
                    this->speed = lookAheadDist;
                }
            }
        } else {
            lookAheadDist = this->speed;
            lookAheadSplineAngle = 0.0f;
            if (lookAheadDist > lookAheadSplineAngle) {
                controllerSpeed = lookAheadDist - 30.0f * dt;
                this->speed = controllerSpeed;
                if (controllerSpeed < lookAheadSplineAngle) {
                    this->speed = lookAheadSplineAngle;
                }
            }
        }
    } else {
        this->speed = controllerSpeed;
    }
    zPlayer *t13 = this->player;
    if (xEntGetAnimFlags(t13) & 16384 && this->speed > 0.0f) {
        this->player->model->Anim->Single->CurrentSpeed = this->speed / 14.0f;
        float t14 = this->u;
        float t15 = this->speed * dt;
        bool t16 = this->forward;
        if (tightrope->curve.advance_u(t14, t15, t16, this->u, -1.0f, -1.0f) == 0) {
            this->hitEnd = true;
        }
        xVec3 tmp5;
        tightrope->curve.evaluate(this->u, tmp5);
        this->player->frame->dpos.Sub(tmp5, this->player->frame->mat.pos);
    }
    zPlayer *t17 = this->player;
    if (xEntGetAnimFlags(t17) & 32768) {
        float tmp1;
        tmp1 = this->u;
        tightrope->curve.advance_u(this->u, this->magnitude * (20.0f * dt), this->forward, tmp1, -1.0f, -1.0f);
        xVec3 tmp4 = tightrope->curve.evaluate(tmp1, 1);
        float t18 = *(int *)((char *)&tmp4 + 0x8);
        float t19 = *((int *)&tmp4);
        xAngleClampFast((float)atan2(t19, t18));
        this->leanAngle = 0.0f;
        this->player->model->Anim->Single->BilinearLerp[0] = 1.0f + 0.0f / 0.7853982f;
    }
    zPlayer *t20 = this->player;
    if (!(xEntGetAnimFlags(t20) & 0x10000)) {
        xVec3 splineDir;
        xVec3 tmp6 = tightrope->curve.evaluate(this->u, 1);
        xVec3Copy(&splineDir, &tmp6);
        zContextObject::MatchOrientation(frame, splineDir, dt, this->forward);
    }
}
#endif

#ifdef NON_MATCHING
// 0x800BF150, size 0x120, line 485. Compiles, but does not match the original code.
void zPlayerActionBeamRun::Move(xScene *s, float dt, xEntFrame *frame) {
    zContextObjectBeam *tightrope = (zContextObjectBeam *)((zCommonPlayer *)this->player)->contextManager.currentObject;
    if (this->camBlendTimer <= 1.0f) {
        this->camBlendTimer += dt;
    }
    zPlayer *t1 = this->player;
    int v1 = 0;
    void *t2 = ((char *)t1 + 0xf58);
    if (((zCommonPlayer *)t1)->contextManager.mounted && ((zCommonPlayer *)t1)->contextManager.currentObject) {
        v1 = 1;
    }
    if (v1) {
        this->TightropeMove(dt, frame, tightrope);
        ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
    } else {
        ((zContextObjectManager *)t2)->Update((zCommonPlayer *)t1, dt);
    }
}
#endif

// 0x800BF270, size 0x134, line 551
void zPlayerPoleSwing::AddStates(xAnimTable *table) {
    this->NewState(table, "PoleSwingReverse01", 32, 32768, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PoleSwingGrab01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PoleSwingSpin01", 64, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PoleSwingFling01", 32, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800BF3B0, size 0x60, line 559
void zPlayerPoleSwing::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "PoleSwingGrab01", zPlayerPoleSwing::anStartCheck, a2, a3, 1000, 0.15f, 0, 0);
}

// 0x800BF490, size 0x214, line 564
void zPlayerPoleSwing::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "PoleSwingGrab01", "PoleSwingSpin01", 0, zPlayerContextAction::anMountedCheck, zPlayerPoleSwing::anGrabbedCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PoleSwingSpin01", "PoleSwingSpin01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "PoleSwingSpin01", "PoleSwingFling01", 0, zPlayerPoleSwing::anFlingDefCheck, zPlayerPoleSwing::anFlingCB, 16, 0, 0.0f, 0.0f, 1002, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "PoleSwingSpin01", "PoleSwingFling01", 0, zPlayerPoleSwing::anFlingTranCheck, zPlayerPoleSwing::anFlingCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PoleSwingSpin01", "PoleSwingReverse01", 0, zPlayerPoleSwing::anReverseDefCheck, 0, 16, 0, 0.0f, 0.0f, 1001, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "PoleSwingSpin01", "PoleSwingReverse01", 0, zPlayerPoleSwing::anReverseTranCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "PoleSwingReverse01", "PoleSwingSpin01", 0, 0, zPlayerPoleSwing::anReverseCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
}

// 0x800BFC50, size 0x98, line 577
void zPlayerPoleSwing::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(6, table, zPlayerPoleSwing_GetTransitionString());
    this->manager->AddStandardTransitionsTo(8, table, "PoleSwing*");
    this->manager->AddStandardTransitionsTo(18, table, zPlayerPoleSwing_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerPoleSwing_GetTransitionString());
}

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

#ifdef NON_MATCHING
// 0x800BFD50, size 0x1FC, line 681. Compiles, but does not match the original code.
void zPlayerPoleSwing::Move(xScene *s, float dt, xEntFrame *frame) {
    zPlayerPoleSwing *v3 = this;
    if (this->rotate) {
        this->player->frame->drot.angle = 3.1415927f;
        this->player->frame->mode |= 32;
        this->rotate = false;
    }
    zPlayer *t1 = this->player;
    unsigned int t2 = xEntGetAnimFlags(t1);
    zPlayer *t3 = v3->player;
    int v4 = 0;
    if (!((zCommonPlayer *)t3)->contextManager.mounted && ((zCommonPlayer *)t3)->contextManager.currentObject) {
        v4 = 1;
    }
    if (v4) {
        xVec2 tmp2;
        tmp2 = t3->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
        float t4 = tmp2.y;
        xVec2 tmp1;
        tmp1 = t3->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
        float t5 = tmp1.x;
        if (!t3->IsDead() && !((zCommonPlayer *)t3)->ledge.state) {
            if (!(xEntGetAnimFlags(t3) & 128)) {
                ((VObj_1C_99_DA87 *)t3)->f99(t5, t4, dt);
            } else {
                ((zCommonPlayer *)t3)->speed = 0;
            }
        } else {
            ((zCommonPlayer *)t3)->speed = 0;
        }
    } else if (!(t2 & 16384)) {
        if (t3->playerInput->Pressed((zPlayerInputNS::Action)10, false, true)) {
            v3->pressed = true;
        }
    }
    ((zCommonPlayer *)v3->player)->HandleMovement(s, dt, frame);
    zContextObjectPoleSwing *poleSwing = (zContextObjectPoleSwing *)((zCommonPlayer *)v3->player)->contextManager.currentObject;
    if (poleSwing) {
        v3 = (zPlayerPoleSwing *)poleSwing->pole->chkby;
        poleSwing->pole->chkby = 0;
    }
    if (poleSwing) {
        poleSwing->pole->chkby = (unsigned char)v3;
    }
}
#endif

// 0x800BFF50, size 0x4, line 724
void zPlayerPoleSwing::Update(float a0) {
    this->zPlayerAction::Update(a0);
}

// 0x800BFF60, size 0x100, line 831
void zPlayerTrampoline::AddStates(xAnimTable *table) {
    this->NewState(table, "SpringboardCompress01", 32, 0, 1.0f, 0, 0, 0.0f, 0, zPlayerTrampoline::anSpringboardBeforeEnter, 0, 0, 0);
    this->NewState(table, "SpringboardLaunch01", 32, PLAYERANIM_SPRINGBOARD_LAUNCH, 1.0f, 0, 0, 0.0f, 0, zPlayerTrampoline::anSpringboardBeforeEnter, 0, 0, 0);
    this->NewState(table, "SpringboardFailed01", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800C00C0, size 0x70, line 838
void zPlayerTrampoline::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "SpringboardCompress01", zPlayerTrampoline::anStartCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800C01B0, size 0x108, line 843
void zPlayerTrampoline::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "SpringboardCompress01", "SpringboardLaunch01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "SpringboardCompress01", "SpringboardLaunch01", 0, zPlayerTrampoline::anLaunchEarlyCheck, zPlayerTrampoline::anLaunchEarlyCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "SpringboardLaunch01", "SpringboardFailed01", 0, 0, zPlayerTrampoline::anFailureCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
}

// 0x800C04E0, size 0x5C, line 890
void zPlayerTrampoline::AddActionTransitions(xAnimTable *a0) {
    zPlayerAction::AddActionTransition(a0, "SpringboardLaunch01", "SpringboardFly01", zPlayerTrampoline::anSuccessCheck, 0, 0, 1001, 0.0f, 16, 0);
}

// 0x800C05B0, size 0x3C, line 899
void zPlayerTrampoline::Begin() {
    ((zSpringboard *)*(int *)((char *)this->player + 0x1110))->Compress();
    *(int *)((char *)this + 0xc) = 0;
}

#ifdef NON_MATCHING
// 0x800C05F0, size 0x354, line 905. Compiles, but does not match the original code.
void zPlayerTrampoline::Move(xScene *s, float dt, xEntFrame *frame) {
    xVec3 tmp1;
    xAnimSingle *t2;
    int t6;
    float t11;
    xEntFrame *t19;
    unsigned int t4;
    zPlayerInput *t5;
    int v2;
    xEntFrame *t7;
    float t8;
    float n7;
    float n8;
    float t9;
    float t10;
    float t12;
    xEntFrame *t13;
    float t14;
    float v3;
    float t15;
    float v4;
    float t16;
    float v5;
    float t17;
    float t18;
    float t20;
    float t21;
    float t22;
    float v6;
    t2 = this->player->model->Anim->Single;
    t4 = t2->State->UserFlags;
    if (t4 & PLAYERANIM_SPRINGBOARD_LAUNCH && !*(int *)((char *)this + 0xc)) {
        t5 = this->player->playerInput;
        if (t5->Pressed((zPlayerInputNS::Action)10, false, true)) {
            if (t2->Time / t2->CurrentSpeed < 0.25f) {
                v2 = 1;
            } else {
                v2 = 2;
            }
            *(int *)((char *)this + 0xc) = v2;
        }
    }
    if (t4 & 4) {
        this->player->DefaultMove(s, dt, frame);
    } else {
        t6 = *(int *)((char *)this->player + 0x1110);
        if (*(unsigned char *)((char *)*(int *)((char *)t6 + 0xb8) + 0x45) == 1) {
            t7 = this->player->frame;
            t8 = *(float *)((char *)*(int *)((char *)t6 + 0x3c) + 0x50) - t7->mat.pos.x;
            n7 = t8;
            n8 = *(float *)((char *)*(int *)((char *)t6 + 0x3c) + 0x58) - t7->mat.pos.z;
            tmp1.y = 0.0f;
            t9 = *(float *)((char *)*(int *)((char *)t6 + 0x3c) + 0x58) - t7->mat.pos.z;
            t10 = t8 * t8 + 0.0f * 0.0f;
            tmp1.x = n7;
            t11 = t9 * t9 + t10;
            tmp1.z = n8;
            if (!(t11 >= -1e-05f) || t11 > 1e-05f) {
                t7->mode = t7->mode | 2;
                t12 = t11 * xrsqrt(t11);
                t13 = this->player->frame;
                t14 = 4.0f * dt / t12;
                if (1.0f < t14) {
                    v3 = 1.0f;
                } else {
                    v3 = t14;
                }
                t15 = 4.0f * dt / t12;
                t13->dpos.x = tmp1.x * v3 + t13->dpos.x;
                if (1.0f < t15) {
                    v4 = 1.0f;
                } else {
                    v4 = t15;
                }
                t16 = 4.0f * dt / t12;
                t13->dpos.y = tmp1.y * v4 + t13->dpos.y;
                if (1.0f < t16) {
                    v5 = 1.0f;
                } else {
                    v5 = t16;
                }
                t13->dpos.z = tmp1.z * v5 + t13->dpos.z;
            }
            t17 = *(float *)((char *)*(int *)((char *)t6 + 0x3c) + 0x48);
            t18 = *(float *)((char *)*(int *)((char *)t6 + 0x3c) + 0x40);
            t19 = this->player->frame;
            t20 = (float)atan2(t18, t17);
            t21 = xAngleClampFast(t20) - t19->rot.angle;
            if (!(t21 >= -1e-05f) || t21 > 1e-05f) {
                t22 = 12.566371f * dt;
                t19->mode = t19->mode | 32;
                if (180.0f < 57.295776f * fabsf(t21)) {
                    v6 = t21 * -1.0f;
                } else {
                    v6 = t21;
                }
                if (t22 >= fabsf(v6)) {
                    t19->drot.angle = v6;
                } else {
                    t19->drot.angle = t22 * (v6 / fabsf(v6));
                }
            }
        }
        ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
    }
}
#endif

// 0x800C0950, size 0xF4, line 946
void zPlayerBoardLaunch::AddStates(xAnimTable *table) {
    this->NewState(table, "SpringboardFly01", 16, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "SpringboardApex01", 32, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "SpringboardFall01", 16, 4, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800C0A50, size 0x50, line 953
void zPlayerBoardLaunch::AddStandardTransitionsFrom(xAnimTable *a0, const char *a1) {
    this->AddTransitionsFrom(a0, a1, 0, 0, 1010, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
}

// 0x800C0AA0, size 0xEC, line 960
void zPlayerBoardLaunch::AddTransitionsFrom(xAnimTable *table, const char *fromStates, unsigned int (*exitCondition)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*exitCallback)(xAnimTransition *, xAnimSingle *, void *), unsigned short priority, float blend, unsigned int flags, unsigned int userFlags, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(table, fromStates, "SpringboardFly01", zPlayerBoardLaunch::anStartBounceCheck, exitCondition, exitCallback, priority, blend, flags, userFlags);
    zPlayerAction::AddActionTransition(table, fromStates, "SpringboardApex01", zPlayerBoardLaunch::anStartApexCheck, exitCondition, exitCallback, (unsigned short)(priority + 1), blend, flags, userFlags);
    this->manager->AddTransitionsTo(13, table, fromStates, exitCondition, exitCallback, priority, blend, flags, userFlags, (zPlayerAction::SpecialActions)0);
}

// 0x800C0D20, size 0xCC, line 970
void zPlayerBoardLaunch::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(8, table, zPlayerBoardLaunch_GetTransitionString());
    this->manager->AddStandardTransitionsTo(10, table, zPlayerBoardLaunch_GetTransitionString());
    this->manager->AddStandardTransitionsTo(6, table, zPlayerBoardLaunch_GetTransitionString());
    this->manager->AddStandardTransitionsTo(12, table, zPlayerBoardLaunch_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerBoardLaunch_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerBoardLaunch_GetTransitionString());
    this->manager->AddStandardTransitionsTo(9, table, zPlayerBoardLaunch_GetTransitionString());
}

// 0x800C0DF0, size 0xC4, line 991
void zPlayerBoardLaunch::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "SpringboardFly01", "SpringboardApex01", 0, zPlayerBoardLaunch::anApexCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "SpringboardApex01", "SpringboardFall01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
}

// 0x800C0F30, size 0x164, line 1030
void zPlayerBoardLaunch::Begin() {
    this->faceVel = false;
    ((zCommonPlayer *)this->player)->springboard->GetLaunchVelocity(this->launchVelocity);
    this->player->frame->vel = this->launchVelocity;
    if (!((zCommonPlayer *)this->player)->springboard->asset->Type) {
        bool v1;
        v1 = 1;
        int v2 = 0;
        if (this->player->frame->vel.x >= -1e-05f && this->player->frame->vel.x <= 1e-05f) {
            v2 = 1;
        }
        if (v2) {
            int v3 = 0;
            if (this->player->frame->vel.x >= -1e-05f && this->player->frame->vel.x <= 1e-05f) {
                v3 = 1;
            }
            if (v3) {
                v1 = 0;
            }
        }
        this->faceVel = v1;
        ((zCommonPlayer *)this->player)->springboard->Launch();
    }
    ((zCommonPlayer *)this->player)->lastSpringboard = ((zCommonPlayer *)this->player)->springboard;
    ((zCommonPlayer *)this->player)->springboard = 0;
    ((zCommonPlayer *)this->player)->SetAsSafePos();
    ((VObj_1C_100_E8EA *)this->player)->f100(0);
    zEntEvent(this->player, 0, ((zCommonPlayer *)this->player)->lastSpringboard, 0x2a09bbb3, 0, (ForceEvent)1);
}

// 0x800C10A0, size 0x14, line 1053
void zPlayerBoardLaunch::End() {
    this->fadeOutTime = 1.5f;
    this->fadeOutTimer = 1.5f;
}

#ifdef NON_MATCHING
// 0x800C10C0, size 0x218, line 1059. Compiles, but does not match the original code.
void zPlayerBoardLaunch::Move(xScene *s, float dt, xEntFrame *frame) {
    float t7;
    float t8;
    zPlayer *t6;
    xEntFrame *t1;
    float t2;
    float t3;
    float t4;
    float v3;
    int v4;
    float t5;
    if (this->faceVel) {
        t1 = this->player->frame;
        t2 = t1->vel.z;
        t3 = t1->vel.x;
        t4 = (float)atan2(t3, t2);
        v3 = xAngleClampFast(t4) - t1->rot.angle;
        if (v3 >= -1e-05f && v3 <= 1e-05f) {
            v4 = 1;
        } else {
            t5 = 12.566371f * dt;
            t1->mode |= 32;
            if (180.0f < 57.295776f * fabsf(v3)) {
                v3 *= -1.0f;
            }
            if (t5 >= fabsf(v3)) {
                t1->drot.angle = v3;
                v4 = 1;
            } else {
                v4 = 0;
                t1->drot.angle = t5 * (v3 / fabsf(v3));
            }
        }
        this->faceVel = v4 == 0;
    } else {
        this->player->frame->vel.x = this->launchVelocity.x;
        this->player->frame->vel.z = this->launchVelocity.z;
        t6 = this->player;
        xVec2 tmp2;
        tmp2 = t6->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
        t7 = tmp2.y;
        xVec2 tmp1;
        tmp1 = t6->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
        t8 = tmp1.x;
        if (!((VObj_1C_26_005A *)t6)->f26() && !((zCommonPlayer *)t6)->ledge.state) {
            if (!(xEntGetAnimFlags(t6) & 128)) {
                ((VObj_1C_99_DA87 *)t6)->f99(t8, t7, dt);
            } else {
                ((zCommonPlayer *)t6)->speed = 0;
            }
        } else {
            ((zCommonPlayer *)t6)->speed = 0;
        }
    }
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
}
#endif

// 0x800C12E0, size 0x64, line 1075
void zPlayerBoardLaunch::Update(float a0) {
    this->zPlayerAction::Update(a0);
    zPlayerActionManager *t1 = this->manager;
    zPlayerAction *t2 = t1->GetAction(5);
    if (this->player->frame->vel.y > 0.0f) {
        *(float *)((char *)t2 + 0xc) = t2->player->frame->mat.pos.y;
    }
}

// 0x800C1350, size 0x7C, line 1086
void zPlayerBoardLaunch::Timestep(float a0) {
    if (this->fadeOutTimer > 0.0f) {
        this->fadeOutTimer -= a0;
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

// 0x800C13D0, size 0x104, line 1152
void zPlayerChargeboard::AddStates(xAnimTable *table) {
    this->NewState(table, "ChargeboardCompress01", 32, PLAYERANIM_CHARGEBOARD_COMPRESSING, 1.0f, 0, 0, 0.0f, 0, zPlayerChargeboard::anSpringboardBeforeEnter, 0, 0, 0);
    this->NewState(table, "ChargeboardCompressed01", 16, PLAYERANIM_CHARGEBOARD_COMPRESSED, 1.0f, 0, 0, 0.0f, 0, zPlayerChargeboard::anSpringboardBeforeEnter, 0, 0, 0);
    this->NewState(table, "ChargeboardLaunch01", 32, 0, 1.0f, 0, 0, 0.0f, 0, zPlayerChargeboard::anSpringboardBeforeEnter, 0, 0, 0);
}

// 0x800C1530, size 0x70, line 1159
void zPlayerChargeboard::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ChargeboardCompress01", zPlayerChargeboard::anStartCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800C1630, size 0xC8, line 1164
void zPlayerChargeboard::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "ChargeboardCompress01", "ChargeboardCompressed01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ChargeboardCompressed01", "ChargeboardLaunch01", 0, zPlayerChargeboard::anLaunchCheck, zPlayerChargeboard::anLaunchCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

#ifdef NON_MATCHING
// 0x800C1840, size 0x194, line 1170. Compiles, but does not match the original code.
unsigned int zPlayerChargeboard::StartCheck(xAnimTransition *a0, xAnimSingle *a1) {
    if ((!this->player->playerInput->Pressed((zPlayerInputNS::Action)10, false, true) || !this->player->floor_entity) || this->player->floor_entity->baseType != 0x49815200) {
        return 0;
    }
    if (((zSpringboard *)this->player->floor_entity)->asset->Type == 1) {
        World::ModelInstanceArticle *modelArt = this->player->floor_entity->model->ngModelArt;
        if (modelArt && modelArt->protoEnt && modelArt->protoEnt->collmeshBlob && &modelArt->protoEnt->collmeshBlob->triMesh) {
            float yCenter = modelArt->protoEnt->collmeshBlob->triMesh.AABBCenter[1];
            float yExtent = modelArt->protoEnt->collmeshBlob->triMesh.AABBExtents[1];
            float t1 = this->player->floor_entity->model->Mat.up.z * (this->player->frame->mat.pos.z - this->player->floor_entity->model->Mat.pos.z) + (this->player->floor_entity->model->Mat.up.x * (this->player->frame->mat.pos.x - this->player->floor_entity->model->Mat.pos.x) + this->player->floor_entity->model->Mat.up.y * (this->player->frame->mat.pos.y - this->player->floor_entity->model->Mat.pos.y));
            float t2 = this->player->floor_entity->model->Mat.at.z * (this->player->frame->mat.pos.z - this->player->floor_entity->model->Mat.pos.z) + (this->player->floor_entity->model->Mat.at.x * (this->player->frame->mat.pos.x - this->player->floor_entity->model->Mat.pos.x) + this->player->floor_entity->model->Mat.at.y * (this->player->frame->mat.pos.y - this->player->floor_entity->model->Mat.pos.y));
            xVec3 playerPos;
            playerPos.x = (this->player->floor_entity->model->Mat.right.z * (this->player->frame->mat.pos.z - this->player->floor_entity->model->Mat.pos.z) + (this->player->floor_entity->model->Mat.right.x * (this->player->frame->mat.pos.x - this->player->floor_entity->model->Mat.pos.x) + this->player->floor_entity->model->Mat.right.y * (this->player->frame->mat.pos.y - this->player->floor_entity->model->Mat.pos.y))) / this->player->floor_entity->model->Mat.right.dot(this->player->floor_entity->model->Mat.right);
            playerPos.z = t2 / this->player->floor_entity->model->Mat.at.dot(this->player->floor_entity->model->Mat.at);
            playerPos.y = t1 / this->player->floor_entity->model->Mat.up.dot(this->player->floor_entity->model->Mat.up);
            if (playerPos.y < yCenter + yExtent - 0.2f) {
                return 0;
            }
            this->springboard = (zSpringboard *)this->player->floor_entity;
            return 1;
        }
        this->springboard = (zSpringboard *)this->player->floor_entity;
        return 1;
    }
    return 0;
}
#endif

// 0x800C19E0, size 0x11C, line 1229
void zPlayerChargeboard::AddActionTransitions(xAnimTable *table) {
    zPlayerAction::AddActionTransition(table, "ChargeboardLaunch01", "SpringboardFly01", 0, 0, 0, 1001, 0.0f, 16, 0);
    this->manager->AddTransitionsTo(0, table, "ChargeboardCompress*", zPlayerChargeboard::anFailCheck, 0, 1001, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(2, table, "ChargeboardCompress*", zPlayerChargeboard::anFailCheck, 0, 1001, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(3, table, "ChargeboardCompress*", zPlayerChargeboard::anFailCheck, 0, 1001, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(8, table, "Chargeboard*");
}

// 0x800C1BB0, size 0x44, line 1259
void zPlayerChargeboard::Begin() {
    this->scale = 1.0f;
    this->springboard->Compress();
    this->failed = false;
}

#ifdef NON_MATCHING
// 0x800C1C00, size 0x2B0, line 1266. Compiles, but does not match the original code.
void zPlayerChargeboard::Move(xScene *s, float dt, xEntFrame *frame) {
    xVec3 tmp1;
    zSpringboard *t1 = this->springboard;
    if (t1->asset->Type == 1) {
        xEntFrame *t2 = this->player->frame;
        float t3 = t1->model->Mat.pos.z;
        float t4 = t1->model->Mat.pos.x - t2->mat.pos.x;
        float t5 = t2->mat.pos.z;
        tmp1.y = 0.0f;
        float t6 = t3 - t5;
        float t7 = t4 * t4 + 0.0f * 0.0f;
        tmp1.x = t4;
        float t8 = t6 * t6 + t7;
        tmp1.z = t6;
        if (!(t8 >= -1e-05f) || t8 > 1e-05f) {
            t2->mode = t2->mode | 2;
            float t9 = t8 * xrsqrt(t8);
            xEntFrame *t10 = this->player->frame;
            float t11 = 4.0f * dt / t9;
            float v2;
            if (1.0f < t11) {
                v2 = 1.0f;
            } else {
                v2 = t11;
            }
            float t12 = 4.0f * dt / t9;
            t10->dpos.x = tmp1.x * v2 + t10->dpos.x;
            float v3;
            if (1.0f < t12) {
                v3 = 1.0f;
            } else {
                v3 = t12;
            }
            float t13 = 4.0f * dt / t9;
            t10->dpos.y = tmp1.y * v3 + t10->dpos.y;
            float v4;
            if (1.0f < t13) {
                v4 = 1.0f;
            } else {
                v4 = t13;
            }
            t10->dpos.z = tmp1.z * v4 + t10->dpos.z;
        }
        float t14 = t1->model->Mat.at.z;
        float t15 = t1->model->Mat.at.x;
        xEntFrame *t16 = this->player->frame;
        float t17 = (float)atan2(t15, t14);
        float t18 = xAngleClampFast(t17) - t16->rot.angle;
        if (!(t18 >= -1e-05f) || t18 > 1e-05f) {
            float t19 = 12.566371f * dt;
            t16->mode = t16->mode | 32;
            float v5;
            if (180.0f < 57.295776f * fabsf(t18)) {
                v5 = t18 * -1.0f;
            } else {
                v5 = t18;
            }
            if (t19 >= fabsf(v5)) {
                t16->drot.angle = v5;
            } else {
                t16->drot.angle = t19 * (v5 / fabsf(v5));
            }
        }
    }
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
}
#endif

// 0x800C1EB0, size 0x13C, line 1273
void zPlayerChargeboard::End() {
    if (!this->failed) {
        this->springboard->GetLaunchVelocity(this->player->frame->vel);
        float t1 = this->player->frame->vel.z * this->player->frame->vel.z + (this->player->frame->vel.x * this->player->frame->vel.x + this->player->frame->vel.y * this->player->frame->vel.y);
        float t2 = t1 * xrsqrt(t1);
        xEntFrame *t3 = this->player->frame;
        float t4 = (this->scale * (t2 - 15.0f) + 15.0f) / t2;
        t3->vel.x = t3->vel.x * t4;
        t3->vel.y = t3->vel.y * t4;
        t3->vel.z = t3->vel.z * t4;
        *(zSpringboard **)((char *)this->player + 0x1110) = this->springboard;
    }
}

// 0x800C1FF0, size 0x22C, line 1301
void zPlayerActionLaunch::AddStates(xAnimTable *table) {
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
void zPlayerActionLaunch::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "ActionLaunchIntro01", zPlayerActionLaunch::anStartCheck, a2, a3, a4, a5, a6, a7);
}

// 0x800C23D0, size 0x204, line 1318
void zPlayerActionLaunch::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "ActionLaunchIntro01", "ActionLaunchGrab01", 0, 0, zPlayerActionLaunch::anGrabCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionLaunchGrab01", "ActionLaunchIdle01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionLaunchIdle01", "ActionLaunchFling01", 0, zPlayerActionLaunch::anFlingCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionLaunchFling01", "ActionLaunchLift01", 0, 0, zPlayerActionLaunch::anLiftCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "ActionLaunchLift01", "ActionLaunchApex01", 0, zPlayerActionLaunch::anApexCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.1f, 0);
    xAnimTableNewTransition(table, "ActionLaunchLift01 ActionLaunchApex01", "ActionLaunchFall01", 0, 0, 0, 16, 0, 0.0f, 0.0f, 1000, 0, 0.0f, 0);
    xAnimTableNewTransition(table, "ActionLaunchLift01 ActionLaunchApex01 ActionLaunchFall01", "ActionLaunchLand01", 0, zPlayerActionLaunch::anLandCheck, zPlayerActionLaunch::anLandCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.1f, 0);
}

#ifdef NON_MATCHING
// 0x800C2760, size 0x1DC, line 1332. Compiles, but does not match the original code.
void zPlayerActionLaunch::AddActionTransitions(xAnimTable *table) {
    this->manager->AddTransitionsTo(0, table, "ActionLaunchGrab01 ActionLaunchIdle01 ActionLaunchLand01", zPlayerActionLaunch::anQuitCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(2, table, "ActionLaunchGrab01 ActionLaunchIdle01 ActionLaunchLand01", zPlayerActionLaunch::anQuitCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(3, table, "ActionLaunchGrab01 ActionLaunchIdle01 ActionLaunchLand01", zPlayerActionLaunch::anQuitCheck, 0, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddTransitionsTo(5, table, "ActionLaunchFling01 ActionLaunchLift01 ActionLaunchApex01 ActionLaunchFall01", 0, zPlayerActionLaunch::anQuitCheck, 1000, 0.15f, 0, 0, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager *t1 = this->manager;
    t1->AddTransitionsTo(0, table, "ActionLaunchLand01", 0, 0, 900, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(2, table, "ActionLaunchLand01", 0, 0, 900, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(3, table, "ActionLaunchLand01", 0, 0, 900, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(8, table, "ActionLaunch*");
    this->manager->AddStandardTransitionsTo(9, table, "ActionLaunch*");
    this->manager->AddStandardTransitionsTo(12, table, "ActionLaunchLand01 ActionLaunchLift01 ActionLaunchApex01 ActionLaunchFall01");
}
#endif

// 0x800C29D0, size 0x4, line 1361
void zPlayerActionLaunch::Begin() {
}

// 0x800C29E0, size 0x14, line 1366
void zPlayerActionLaunch::Update(float a0) {
    this->player->DefaultUpdate(a0);
}

// 0x800C2A00, size 0xE4, line 1371
void zPlayerActionLaunch::End() {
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

#ifdef NON_MATCHING
// 0x800C2AF0, size 0x15C, line 1506. Compiles, but does not match the original code.
void zPlayerActionLaunch::Move(xScene *s, float dt, xEntFrame *frame) {
    zPlayer *t1 = this->player;
    zLaunch *launch = (zLaunch *)((zCommonPlayer *)t1)->currAction;
    xVec3 dpos;
    dpos.x = launch->playerMat.pos.x - frame->mat.pos.x;
    dpos.y = launch->playerMat.pos.y - frame->mat.pos.y;
    dpos.z = launch->playerMat.pos.z - frame->mat.pos.z;
    if (!((PLAYERANIM_LAUNCH_FLYING & xEntGetAnimFlags(t1)) != 0)) {
        dpos.y = 0.0f;
    }
    frame->dpos = dpos;
    frame->mode |= 2;
    frame->mat.right = launch->playerMat.right;
    frame->mat.flags = launch->playerMat.flags;
    frame->mat.up = launch->playerMat.up;
    frame->mat.pad1 = launch->playerMat.pad1;
    frame->mat.at = launch->playerMat.at;
    frame->mat.pad2 = launch->playerMat.pad2;
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
}
#endif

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
void zPlayerActionPipeClimb::AddStates(xAnimTable *table) {
    this->NewState(table, "PipeClimbMount01", 32, 0x2000000, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PipeClimbIdle01", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PipeClimbMoveUp01", 16, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PipeClimbMoveDown01", 16, 16384, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
    this->NewState(table, "PipeClimbDismount01", 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0);
}

// 0x800C2E20, size 0x1CC, line 1614
void zPlayerActionPipeClimb::AddInternalTransitions(xAnimTable *table) {
    xAnimTableNewTransition(table, "PipeClimbMount01", "PipeClimbIdle01", 0, zPlayerActionPipeClimb::anIdleMountCheck, zPlayerActionPipeClimb::anMountedCB, 16, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PipeClimbMove*", "PipeClimbIdle01", 0, zPlayerActionPipeClimb::anIdleCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PipeClimbIdle01 PipeClimbMoveDown01", "PipeClimbMoveUp01", 0, zPlayerActionPipeClimb::anWalkForwardCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PipeClimbIdle01 PipeClimbMoveUp01", "PipeClimbMoveDown01", 0, zPlayerActionPipeClimb::anWalkBackwardCheck, 0, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PipeClimbMount01", "PipeClimbMoveUp01", 0, zPlayerActionPipeClimb::anWalkFMountCheck, zPlayerActionPipeClimb::anMountedCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
    xAnimTableNewTransition(table, "PipeClimbMount01", "PipeClimbMoveDown01", 0, zPlayerActionPipeClimb::anWalkBMountCheck, zPlayerActionPipeClimb::anMountedCB, 0, 0, 0.0f, 0.0f, 1000, 0, 0.15f, 0);
}

#ifdef NON_MATCHING
// 0x800C31C0, size 0x11C, line 1627. Compiles, but does not match the original code.
void zPlayerActionPipeClimb::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(8, table, zPlayerActionPipeClimb_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerActionPipeClimb_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerActionPipeClimb_GetTransitionString());
    zPlayerActionManager *t1 = this->manager;
    t1->AddTransitionsTo(0, table, "PipeClimbDismount01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(2, table, "PipeClimbDismount01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
    t1->AddTransitionsTo(3, table, "PipeClimbDismount01", 0, 0, 1000, 0.15f, 16, 0, (zPlayerAction::SpecialActions)0);
}
#endif

// 0x800C32E0, size 0x70, line 1639
void zPlayerActionPipeClimb::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "PipeClimbMount01", zPlayerActionPipeClimb::anStartCheck, a2, a3, a4, a5, a6, a7);
}

#ifdef NON_MATCHING
// 0x800C33D0, size 0x190, line 1698. Compiles, but does not match the original code.
void zPlayerActionPipeClimb::Begin() {
    this->hitEnd = false;
    this->speed = 0.0f;
    float t1 = ((zCommonPlayer *)this->player)->contextManager.mountData.tightrope.u;
    this->u = t1;
    this->beginControl = 0;
    zContextObject *t2 = ((zCommonPlayer *)this->player)->contextManager.currentObject;
    xVec3 splineDir;
    splineDir = ((xNurbs *)((char *)t2 + 0x3c))->evaluate(t1, 1);
    if (!(splineDir.normalize() < 1e-05f)) {
    }
    this->upright = this->player->frame->mat.up.dot(splineDir) > 0.0f;
}
#endif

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
void zPlayerActionPipeClimb::End() {
    ((zContextObjectManager *)((char *)this->player + 0xf58))->Dismount((zCommonPlayer *)this->player);
    xVec3Copy(&this->dismountPosition, &this->player->frame->mat.pos);
    zContextObject *t1 = ((zCommonPlayer *)this->player)->contextManager.currentObject;
    float t2 = ((zContextObjectPipe *)t1)->facingVec.x;
    this->dismountDirection.x = t2;
    float t3 = ((zContextObjectPipe *)t1)->facingVec.y;
    this->dismountDirection.y = t3;
    float t4 = ((zContextObjectPipe *)t1)->facingVec.z;
    float t5 = -t2;
    xVec3Init(&this->dismountDirection, t5, -t3, -t4);
    ((zContextObjectManager *)((char *)this->player + 0xf58))->Dismount((zCommonPlayer *)this->player);
    this->player->zPlayerFlags |= 8;
    xVec3 YPRvector;
    xMat3x3GetEuler((const xMat3x3 *)this->player->frame, &YPRvector);
    this->player->frame->rot.angle = YPRvector.x;
}

#ifdef NON_MATCHING
// 0x800C3660, size 0x80C, line 1771. Compiles, but does not match the original code.
void zPlayerActionPipeClimb::PipeClimbMove(float dt, xEntFrame *frame, zContextObjectPipe *tightrope) {
    xVec3 worldStickVec;
    xVec3 stickVec;
    xVec2 tmp2;
    tmp2 = this->player->playerInput->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    stickVec.x = tmp2.x;
    zPlayerInput *t1 = this->player->playerInput;
    xVec2 tmp1;
    tmp1 = t1->GetStickOffset(0, (zPlayerInputNS::PadType)2);
    stickVec.y = tmp1.y;
    stickVec.z = 0.0f;
    int t2 = this->player->viewportIndex;
    xMat3x3RMulVec(&worldStickVec, &zViewportGetCamera(t2)->camGroup.mat, &stickVec);
    float v5 = xmax(fabsf(stickVec.x), fabsf(stickVec.y));
    this->magnitude = v5;
    xVec3 worldStickVecN = worldStickVec;
    float v6;
    if (worldStickVecN.dot(worldStickVecN) < 9.9999994e-11f) {
        v6 = 0.0f;
    } else {
        v6 = worldStickVecN.length();
        worldStickVecN.operator/=(v6);
    }
    if (v6 == 0.0f) {
        worldStickVecN.assign(0.0f);
    }
    float t3 = this->u;
    xVec3 splineDir;
    splineDir = tightrope->curve.evaluate(t3, 1);
    if (!(splineDir.normalize() < 1e-05f)) {
    }
    float cosDiff = splineDir.x;
    float t4 = 10.0f * (this->magnitude * (worldStickVecN.z * splineDir.z + (worldStickVecN.x * cosDiff + worldStickVecN.y * splineDir.y)));
    this->speed = t4;
    if (t4 < 0.0f) {
        xminfast(this->speed, t4, -5.0f);
    } else if (t4 > 0.0f) {
        cosDiff = xmax(5.0f, t4);
        this->speed = cosDiff;
    }
    if (xEntGetAnimFlags(this->player) & 16384 && 0.0f != this->speed) {
        this->hitEnd = tightrope->Advance(this->speed * dt, this->u, true, this->upright);
        this->player->model->Anim->Single->CurrentSpeed = fabsf(this->speed) / 10.0f;
        if (this->hitEnd) {
            this->player->model->Anim->Single->CurrentSpeed *= 0.25f;
        }
        xVec3 tmp3;
        tightrope->curve.evaluate(this->u, tmp3);
        xEntFrame *t5 = this->player->frame;
        t5->dpos.Sub(tmp3, t5->mat.pos);
    }
    xVec3 splineDirN = splineDir;
    if (!(splineDirN.normalize() < 1e-05f)) {
    }
    xMat3x3 lookMat;
    lookMat.up.assign(*(int *)((char *)&g_I3 + 0x10), *(int *)((char *)&g_I3 + 0x14), *(int *)((char *)&g_I3 + 0x18));
    float t6 = *(int *)((char *)&g_I3 + 0x14);
    float t7 = *(int *)((char *)&g_I3 + 0x18);
    lookMat.right.assign(*(int *)&g_I3, *(int *)((char *)&g_I3 + 0x4), *(int *)((char *)&g_I3 + 0x8));
    lookMat.flags = g_I3.flags;
    lookMat.pad1 = g_I3.pad1;
    lookMat.at.assign(*(int *)((char *)&g_I3 + 0x20), *(int *)((char *)&g_I3 + 0x24), *(int *)((char *)&g_I3 + 0x28));
    lookMat.pad2 = g_I3.pad2;
    lookMat.up.assign(splineDirN.x, splineDirN.y, splineDirN.z);
    float t8 = xinvsqrt(splineDirN.dot(splineDirN));
    float t9 = lookMat.up.x * t8;
    float t10 = lookMat.up.z * t8;
    float t11 = lookMat.up.y * t8;
    float t12 = ((zContextObjectPipe *)((zCommonPlayer *)((const zPlayerActionPipeClimb *)this)->player)->contextManager.currentObject)->facingVec.z;
    float t13 = ((zContextObjectPipe *)((zCommonPlayer *)((const zPlayerActionPipeClimb *)this)->player)->contextManager.currentObject)->facingVec.y;
    float t14 = ((zContextObjectPipe *)((zCommonPlayer *)((const zPlayerActionPipeClimb *)this)->player)->contextManager.currentObject)->facingVec.x;
    lookMat.up.Scale(t8);
    lookMat.right.y = t10 * t14 - t12 * t9;
    lookMat.right.x = t11 * t12 - t13 * t10;
    lookMat.right.z = t9 * t13 - t14 * t11;
    float t15 = lookMat.right.z;
    float t16 = lookMat.right.x;
    float t17 = xinvsqrt((t9 * t13 - t14 * t11) * (t9 * t13 - t14 * t11) + ((t11 * t12 - t13 * t10) * (t11 * t12 - t13 * t10) + (t10 * t14 - t12 * t9) * (t10 * t14 - t12 * t9)));
    float t18 = lookMat.right.y;
    lookMat.right.z *= t17;
    lookMat.right.x *= t17;
    lookMat.right.y *= t17;
    lookMat.at.y = -(lookMat.up.z * lookMat.right.x - lookMat.right.z * lookMat.up.x);
    lookMat.at.x = -(lookMat.up.y * lookMat.right.z - lookMat.right.y * lookMat.up.z);
    lookMat.at.z = -(lookMat.up.x * lookMat.right.y - lookMat.right.x * lookMat.up.y);
    float t19 = xinvsqrt((float)-(lookMat.up.x * lookMat.right.y - lookMat.right.x * lookMat.up.y) * (float)-(lookMat.up.x * lookMat.right.y - lookMat.right.x * lookMat.up.y) + ((float)-(lookMat.up.y * lookMat.right.z - lookMat.right.y * lookMat.up.z) * (float)-(lookMat.up.y * lookMat.right.z - lookMat.right.y * lookMat.up.z) + (float)-(lookMat.up.z * lookMat.right.x - lookMat.right.z * lookMat.up.x) * (float)-(lookMat.up.z * lookMat.right.x - lookMat.right.z * lookMat.up.x)));
    xEntFrame *t20 = this->player->frame;
    t20->mat.right.assign(*((int *)&lookMat), *(int *)((char *)&lookMat + 0x4), *(int *)((char *)&lookMat + 0x8));
    float t21 = *(int *)((char *)&lookMat + 0x4);
    float t22 = *(int *)((char *)&lookMat + 0x8);
    t20->mat.flags = lookMat.flags;
    t20->mat.up.assign(*(int *)((char *)&lookMat + 0x10), *(int *)((char *)&lookMat + 0x14), *(int *)((char *)&lookMat + 0x18));
    float t23 = *(int *)((char *)&lookMat + 0x14);
    float t24 = *(int *)((char *)&lookMat + 0x18);
    lookMat.at.Scale(t19);
    t20->mat.pad1 = lookMat.pad1;
    unsigned int t25 = lookMat.pad2;
    t20->mat.at.assign(*(int *)((char *)&lookMat + 0x20), *(int *)((char *)&lookMat + 0x24), *(int *)((char *)&lookMat + 0x28));
    float t26 = *(int *)((char *)&lookMat + 0x24);
    float t27 = *(int *)((char *)&lookMat + 0x28);
    t20->mat.pad2 = t25;
    frame->mode = 16;
}
#endif

#ifdef NON_MATCHING
// 0x800C3E70, size 0x188, line 1840. Compiles, but does not match the original code.
void zPlayerActionPipeClimb::Move(xScene *s, float dt, xEntFrame *frame) {
    zPlayer *t1 = this->player;
    zContextObjectPipe *pipe = (zContextObjectPipe *)((const zCommonPlayer *)((zCommonPlayer *)t1))->contextManager.currentObject;
    int v3 = 0;
    if (((zCommonPlayer *)t1)->contextManager.mounted && ((zCommonPlayer *)t1)->contextManager.currentObject) {
        v3 = 1;
    }
    if (v3) {
        if (this->beginControl) {
            this->PipeClimbMove(dt, frame, pipe);
        }
    } else {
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
    }
    ((zCommonPlayer *)this->player)->HandleMovement(s, dt, frame);
    unsigned char prevChkby = pipe->ClearChkby();
    pipe->RestoreChkby(prevChkby);
}
#endif
