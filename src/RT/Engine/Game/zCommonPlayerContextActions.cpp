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
// TODO: void zPlayerActionBeamRun::AddInternalTransitions(xAnimTable *)

#ifdef NON_MATCHING
// 0x800BEA00, size 0x11C, line 175. Compiles, but does not match the original code.
void zPlayerActionBeamRun::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(8, table, zPlayerActionBeamRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerActionBeamRun_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerActionBeamRun_GetTransitionString());
    zPlayerActionManager *t1 = this->manager;
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, 0, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"BeamRunDismount01", 0, 0, 0.15f, 1000, 16, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, (xAnimTable *)0x2, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"BeamRunDismount01", 0, 0, 0.15f, 1000, 16, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, (xAnimTable *)0x3, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"BeamRunDismount01", 0, 0, 0.15f, 1000, 16, (zPlayerAction::SpecialActions)0);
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

// 0x800BED30, size 0x41C, line 335
// TODO: void zPlayerActionBeamRun::TightropeMove(float, xEntFrame *, const zContextObjectBeam *)
//   locals: float x; float z; float stickAngle; float orientationLookAheadU; float lookAheadDist; xVec3 lookAheadSplineDir
//           ; float lookAheadSplineAngle; float cosDiff; float controllerSpeed; xVec3 splineDir

#ifdef NON_MATCHING
// 0x800BF150, size 0x120, line 485. Compiles, but does not match the original code.
void zPlayerActionBeamRun::Move(xScene *s, float dt, xEntFrame *frame) {
    int t1 = *(int *)((char *)*(int *)((char *)this + 0x4) + 0xf68);
    if (*(float *)((char *)this + 0x20) <= 1.0f) {
        *(float *)((char *)this + 0x20) = *(float *)((char *)this + 0x20) + dt;
    }
    int t2 = *(int *)((char *)this + 0x4);
    int t3 = t2 + 3928;
    int v1 = 0;
    if (*(unsigned char *)((char *)t2 + 0xf6c) && *(int *)((char *)t3 + 0x10)) {
        v1 = 1;
    }
    if (v1) {
        this->TightropeMove(dt, frame, (const zContextObjectBeam *)t1);
        ((zCommonPlayer *)*(int *)((char *)this + 0x4))->HandleMovement(s, dt, frame);
    } else {
        ((zContextObjectManager *)t3)->Update((zCommonPlayer *)t2, dt);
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
// TODO: void zPlayerPoleSwing::AddInternalTransitions(xAnimTable *)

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

// 0x800BFD50, size 0x1FC, line 681
// TODO: void zPlayerPoleSwing::Move(xScene *, float, xEntFrame *)
//   locals: unsigned int animFlags; zContextObjectPoleSwing *poleSwing; unsigned char prevChkby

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
// TODO: void zPlayerTrampoline::AddInternalTransitions(xAnimTable *)

// 0x800C04E0, size 0x5C, line 890
void zPlayerTrampoline::AddActionTransitions(xAnimTable *a0) {
    zPlayerAction::AddActionTransition(a0, "SpringboardLaunch01", "SpringboardFly01", zPlayerTrampoline::anSuccessCheck, 0, 0, 1001, 0.0f, 16, 0);
}

// 0x800C05B0, size 0x3C, line 899
void zPlayerTrampoline::Begin() {
    ((zSpringboard *)*(int *)((char *)this->player + 0x1110))->Compress();
    *(int *)((char *)this + 0xc) = 0;
}

// 0x800C05F0, size 0x354, line 905
// TODO: void zPlayerTrampoline::Move(xScene *, float, xEntFrame *)
//   locals: xAnimSingle *single; unsigned int animFlags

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

#ifdef NON_MATCHING
// 0x800C0AA0, size 0xEC, line 960. Compiles, but does not match the original code.
void zPlayerBoardLaunch::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "SpringboardFly01", zPlayerBoardLaunch::anStartBounceCheck, a2, a3, a4, a5, a6, a7);
    zPlayerAction::AddActionTransition(a0, a1, "SpringboardApex01", zPlayerBoardLaunch::anStartApexCheck, a2, a3, (unsigned short)(a4 + 1), a5, a6, a7);
    zPlayerActionManager::AddTransitionsTo((unsigned int)this->manager, (xAnimTable *)0xd, (const char *)a0, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))a1, a2, (unsigned short)a3, a5, a4, a6, (zPlayerAction::SpecialActions)a7);
}
#endif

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
// TODO: void zPlayerBoardLaunch::AddInternalTransitions(xAnimTable *)

#ifdef NON_MATCHING
// 0x800C0F30, size 0x164, line 1030. Compiles, but does not match the original code.
void zPlayerBoardLaunch::Begin() {
    *(unsigned char *)((char *)this + 0xc) = 0;
    ((zSpringboard *)*(int *)((char *)*(int *)((char *)this + 0x4) + 0x1110))->GetLaunchVelocity(this->launchVelocity);
    int t1 = *(int *)((char *)*(int *)((char *)this + 0x4) + 0x58);
    *(float *)((char *)t1 + 0xc8) = *(float *)((char *)this + 0x10);
    *(float *)((char *)t1 + 0xcc) = *(float *)((char *)this + 0x14);
    *(float *)((char *)t1 + 0xd0) = *(float *)((char *)this + 0x18);
    if (!*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)*(int *)((char *)this + 0x4) + 0x1110) + 0xb8) + 0x45)) {
        int t2 = *(int *)((char *)*(int *)((char *)this + 0x4) + 0x58);
        int v1 = 0;
        if (*(float *)((char *)t2 + 0xc8) >= -1e-05f && *(float *)((char *)t2 + 0xc8) <= 1e-05f) {
            v1 = 1;
        }
        int v4 = 0;
        if (v1) {
            int v2 = 0;
            if (*(float *)((char *)t2 + 0xc8) >= -1e-05f && *(float *)((char *)t2 + 0xc8) <= 1e-05f) {
                v2 = 1;
            }
            if (!v2) {
                v4 = 1;
            }
        } else {
            v4 = 1;
        }
        *(unsigned char *)((char *)this + 0xc) = v4;
        ((zSpringboard *)*(int *)((char *)*(int *)((char *)this + 0x4) + 0x1110))->Launch();
    }
    *(int *)((char *)*(int *)((char *)this + 0x4) + 0x1114) = *(int *)((char *)*(int *)((char *)this + 0x4) + 0x1110);
    *(int *)((char *)*(int *)((char *)this + 0x4) + 0x1110) = 0;
    ((zCommonPlayer *)*(int *)((char *)this + 0x4))->SetAsSafePos();
    ((VObj_1C_100_E8EA *)*(int *)((char *)this + 0x4))->f100(0);
    zEntEvent((xBase *)*(int *)((char *)this + 0x4), 0, (xBase *)*(int *)((char *)*(int *)((char *)this + 0x4) + 0x1114), 0x2a09bbb3, 0, (ForceEvent)1);
}
#endif

// 0x800C10A0, size 0x14, line 1053
void zPlayerBoardLaunch::End() {
    this->fadeOutTime = 1.5f;
    this->fadeOutTimer = 1.5f;
}

// 0x800C10C0, size 0x218, line 1059
// TODO: void zPlayerBoardLaunch::Move(xScene *, float, xEntFrame *)

// 0x800C12E0, size 0x64, line 1075
void zPlayerBoardLaunch::Update(float a0) {
    this->zPlayerAction::Update(a0);
    zPlayerActionManager *t1 = this->manager;
    zPlayerAction *t2 = t1->GetAction(5);
    if (this->player->frame->vel.y > 0.0f) {
        *(float *)((char *)t2 + 0xc) = t2->player->frame->mat.pos.y;
    }
}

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
        float n1 = this->launchVelocity.x * t3;
        float n2 = this->launchVelocity.y * t3;
        float n3 = this->launchVelocity.z * t3;
        this->launchVelocityApplied.x = n1;
        this->launchVelocityApplied.y = n2;
        this->launchVelocityApplied.z = n3;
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
// TODO: void zPlayerChargeboard::AddInternalTransitions(xAnimTable *)

#ifdef NON_MATCHING
// 0x800C1840, size 0x194, line 1170. Compiles, but does not match the original code.
unsigned int zPlayerChargeboard::StartCheck(xAnimTransition *a0, xAnimSingle *a1) {
    xVec3 playerPos;
    zPlayerInput *t1 = this->player->playerInput;
    if (t1->Pressed((zPlayerInputNS::Action)10, false, true) && this->player->floor_entity && this->player->floor_entity->baseType == 0x49815200) {
        if (*(unsigned char *)((char *)*(int *)((char *)this->player->floor_entity + 0xb8) + 0x45) == 1) {
            xModelInstance *t2 = this->player->floor_entity->model;
            World::ModelInstanceArticle *t4 = t2->ngModelArt;
            if (t4 && t4->protoEnt && t4->protoEnt->collmeshBlob && &t4->protoEnt->collmeshBlob->triMesh) {
                xEntFrame *t5 = this->player->frame;
                float t6 = t2->Mat.up.y;
                float t7 = t2->Mat.right.y;
                float t8 = t5->mat.pos.y - t2->Mat.pos.y;
                float t10 = t2->Mat.right.x;
                float t12 = t5->mat.pos.x - t2->Mat.pos.x;
                float t13 = t2->Mat.at.y;
                float t14 = t2->Mat.up.x;
                float t15 = t2->Mat.at.x;
                float t16 = t2->Mat.right.z;
                float t17 = t5->mat.pos.z - t2->Mat.pos.z;
                float t18 = t2->Mat.up.z;
                float t19 = t2->Mat.at.z;
                float t20 = t4->protoEnt->collmeshBlob->triMesh.AABBCenter[1];
                float t21 = t4->protoEnt->collmeshBlob->triMesh.AABBExtents[1];
                float n1 = (t16 * t17 + (t10 * t12 + t7 * t8)) / (t16 * t16 + (t10 * t10 + t7 * t7));
                float n2 = (t19 * t17 + (t15 * t12 + t13 * t8)) / (t19 * t19 + (t15 * t15 + t13 * t13));
                float n3 = (t18 * t17 + (t14 * t12 + t6 * t8)) / (t18 * t18 + (t14 * t14 + t6 * t6));
                playerPos.x = n1;
                playerPos.z = n2;
                float t22 = (t18 * t17 + (t14 * t12 + t6 * t8)) / (t18 * t18 + (t14 * t14 + t6 * t6));
                playerPos.y = n3;
                if (!(t22 < t20 + t21 - 0.2f)) {
                    this->springboard = (zSpringboard *)this->player->floor_entity;
                    return 1;
                }
                return 0;
            } else {
                this->springboard = (zSpringboard *)this->player->floor_entity;
            }
            return 1;
        }
        return 0;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x800C19E0, size 0x11C, line 1229. Compiles, but does not match the original code.
void zPlayerChargeboard::AddActionTransitions(xAnimTable *table) {
    zPlayerAction::AddActionTransition(table, "ChargeboardLaunch01", "SpringboardFly01", 0, 0, 0, 1001, 0.0f, 16, 0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)this->manager, 0, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"ChargeboardCompress*", zPlayerChargeboard::anFailCheck, 0, 0.15f, 1001, 0, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)this->manager, (xAnimTable *)0x2, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"ChargeboardCompress*", zPlayerChargeboard::anFailCheck, 0, 0.15f, 1001, 0, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)this->manager, (xAnimTable *)0x3, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"ChargeboardCompress*", zPlayerChargeboard::anFailCheck, 0, 0.15f, 1001, 0, (zPlayerAction::SpecialActions)0);
    this->manager->AddStandardTransitionsTo(8, table, "Chargeboard*");
}
#endif

// 0x800C1BB0, size 0x44, line 1259
void zPlayerChargeboard::Begin() {
    this->scale = 1.0f;
    this->springboard->Compress();
    this->failed = false;
}

// 0x800C1C00, size 0x2B0, line 1266
// TODO: void zPlayerChargeboard::Move(xScene *, float, xEntFrame *)

#ifdef NON_MATCHING
// 0x800C1EB0, size 0x13C, line 1273. Compiles, but does not match the original code.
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
#endif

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
// TODO: void zPlayerActionLaunch::AddInternalTransitions(xAnimTable *)

#ifdef NON_MATCHING
// 0x800C2760, size 0x1DC, line 1332. Compiles, but does not match the original code.
void zPlayerActionLaunch::AddActionTransitions(xAnimTable *table) {
    zPlayerActionManager::AddTransitionsTo((unsigned int)this->manager, 0, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"ActionLaunchGrab01 ActionLaunchIdle01 ActionLaunchLand01", zPlayerActionLaunch::anQuitCheck, 0, 0.15f, 1000, 0, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)this->manager, (xAnimTable *)0x2, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"ActionLaunchGrab01 ActionLaunchIdle01 ActionLaunchLand01", zPlayerActionLaunch::anQuitCheck, 0, 0.15f, 1000, 0, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)this->manager, (xAnimTable *)0x3, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"ActionLaunchGrab01 ActionLaunchIdle01 ActionLaunchLand01", zPlayerActionLaunch::anQuitCheck, 0, 0.15f, 1000, 0, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)this->manager, (xAnimTable *)0x5, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"ActionLaunchFling01 ActionLaunchLift01 ActionLaunchApex01 ActionLaunchFall01", 0, (unsigned short)zPlayerActionLaunch::anQuitCheck, 0.15f, 1000, 0, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager *t1 = this->manager;
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, 0, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"ActionLaunchLand01", 0, 0, 0.15f, 900, 16, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, (xAnimTable *)0x2, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"ActionLaunchLand01", 0, 0, 0.15f, 900, 16, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, (xAnimTable *)0x3, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"ActionLaunchLand01", 0, 0, 0.15f, 900, 16, (zPlayerAction::SpecialActions)0);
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
    xVec3 dpos;
    zPlayer *t1 = this->player;
    int t2 = *(int *)((char *)t1 + 0x10f0);
    dpos.x = *(float *)((char *)t2 + 0xf4) - frame->mat.pos.x;
    dpos.y = *(float *)((char *)t2 + 0xf8) - frame->mat.pos.y;
    dpos.z = *(float *)((char *)t2 + 0xfc) - frame->mat.pos.z;
    unsigned int t3 = PLAYERANIM_LAUNCH_FLYING & xEntGetAnimFlags(t1);
    if (!((-t3 | t3) >> 31)) {
        dpos.y = 0.0f;
    }
    frame->dpos.x = dpos.x;
    frame->dpos.y = dpos.y;
    frame->dpos.z = dpos.z;
    frame->mode = frame->mode | 2;
    *(int *)((char *)frame + 0x4) = *(int *)((char *)t2 + 0xc8);
    *(int *)frame = *(int *)((char *)t2 + 0xc4);
    *(int *)((char *)frame + 0x8) = *(int *)((char *)t2 + 0xcc);
    frame->mat.flags = *(int *)((char *)t2 + 0xd0);
    *(int *)((char *)frame + 0x14) = *(int *)((char *)t2 + 0xd8);
    *(int *)((char *)frame + 0x10) = *(int *)((char *)t2 + 0xd4);
    *(int *)((char *)frame + 0x18) = *(int *)((char *)t2 + 0xdc);
    frame->mat.pad1 = *(int *)((char *)t2 + 0xe0);
    *(int *)((char *)frame + 0x24) = *(int *)((char *)t2 + 0xe8);
    *(int *)((char *)frame + 0x20) = *(int *)((char *)t2 + 0xe4);
    *(int *)((char *)frame + 0x28) = *(int *)((char *)t2 + 0xec);
    frame->mat.pad2 = *(int *)((char *)t2 + 0xf0);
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
// TODO: void zPlayerActionPipeClimb::AddInternalTransitions(xAnimTable *)

#ifdef NON_MATCHING
// 0x800C31C0, size 0x11C, line 1627. Compiles, but does not match the original code.
void zPlayerActionPipeClimb::AddActionTransitions(xAnimTable *table) {
    this->manager->AddStandardTransitionsTo(8, table, zPlayerActionPipeClimb_GetTransitionString());
    this->manager->AddStandardTransitionsTo(18, table, zPlayerActionPipeClimb_GetTransitionString());
    this->manager->AddStandardTransitionsTo(19, table, zPlayerActionPipeClimb_GetTransitionString());
    zPlayerActionManager *t1 = this->manager;
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, 0, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"PipeClimbDismount01", 0, 0, 0.15f, 1000, 16, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, (xAnimTable *)0x2, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"PipeClimbDismount01", 0, 0, 0.15f, 1000, 16, (zPlayerAction::SpecialActions)0);
    zPlayerActionManager::AddTransitionsTo((unsigned int)t1, (xAnimTable *)0x3, (const char *)table, (unsigned int (*)(xAnimTransition *, xAnimSingle *, void *))"PipeClimbDismount01", 0, 0, 0.15f, 1000, 16, (zPlayerAction::SpecialActions)0);
}
#endif

// 0x800C32E0, size 0x70, line 1639
void zPlayerActionPipeClimb::AddTransitionsFrom(xAnimTable *a0, const char *a1, unsigned int (*a2)(xAnimTransition *, xAnimSingle *, void *), unsigned int (*a3)(xAnimTransition *, xAnimSingle *, void *), unsigned short a4, float a5, unsigned int a6, unsigned int a7, zPlayerAction::SpecialActions a8) {
    zPlayerAction::AddActionTransition(a0, a1, "PipeClimbMount01", zPlayerActionPipeClimb::anStartCheck, a2, a3, a4, a5, a6, a7);
}

#ifdef NON_MATCHING
// 0x800C33D0, size 0x190, line 1698. Compiles, but does not match the original code.
void zPlayerActionPipeClimb::Begin() {
    xVec3 splineDir;
    float t6;
    float t3;
    float t5;
    float t10;
    float t2;
    float t4;
    float t7;
    float t9;
    float t8;
    zPlayer *t1;
    this->hitEnd = false;
    t1 = this->player;
    this->speed = 0.0f;
    t2 = *(float *)((char *)t1 + 0xf58);
    this->u = t2;
    this->beginControl = 0;
    xVec3 tmp1 = ((xNurbs *)(*(int *)((char *)t1 + 0xf68) + 60))->evaluate(t2, 1);
    *(int *)((char *)&splineDir + 0x4) = *(int *)((char *)&tmp1 + 0x4);
    t3 = splineDir.y;
    *((int *)&splineDir) = *((int *)&tmp1);
    t4 = t3 * t3;
    t5 = splineDir.x;
    *(int *)((char *)&splineDir + 0x8) = *(int *)((char *)&tmp1 + 0x8);
    t6 = splineDir.z * splineDir.z + (t5 * t5 + t4);
    t7 = t6 * xrsqrt(t6);
    if (!(t7 < 1e-05f)) {
        t8 = 1.0f / t7;
        t9 = splineDir.y * t8;
        t10 = splineDir.z * t8;
        splineDir.x = splineDir.x * t8;
        splineDir.y = t9;
        splineDir.z = t10;
    }
    this->upright = this->player->frame->mat.up.z * splineDir.z + (this->player->frame->mat.up.x * splineDir.x + this->player->frame->mat.up.y * splineDir.y) > 0.0f;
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

#ifdef NON_MATCHING
// 0x800C35A0, size 0xBC, line 1729. Compiles, but does not match the original code.
void zPlayerActionPipeClimb::End() {
    xVec3 YPRvector;
    float t3;
    float t5;
    float t7;
    float t6;
    float t4;
    zPlayer *t1;
    int t2;
    ((zContextObjectManager *)((char *)this->player + 0xf58))->Dismount((zCommonPlayer *)this->player);
    t1 = this->player;
    this->dismountPosition = t1->frame->mat.pos;
    t2 = *(int *)((char *)t1 + 0xf68);
    t3 = *(float *)((char *)t2 + 0x8c);
    this->dismountDirection.x = t3;
    t4 = -t3;
    t5 = *(float *)((char *)t2 + 0x90);
    this->dismountDirection.y = t5;
    t6 = -t5;
    t7 = -(*(float *)((char *)t2 + 0x94));
    this->dismountDirection.x = t4;
    this->dismountDirection.y = t6;
    this->dismountDirection.z = t7;
    ((zContextObjectManager *)((char *)t1 + 0xf58))->Dismount((zCommonPlayer *)t1);
    this->player->zPlayerFlags = this->player->zPlayerFlags | 8;
    xMat3x3GetEuler((const xMat3x3 *)this->player->frame, &YPRvector);
    this->player->frame->rot.angle = YPRvector.x;
}
#endif

// 0x800C3660, size 0x80C, line 1771
// TODO: void zPlayerActionPipeClimb::PipeClimbMove(float, xEntFrame *, zContextObjectPipe *)
//   locals: xVec3 stickVec; xVec3 worldStickVec; xVec3 worldStickVecN; xVec3 splineDir; float cosDiff; xVec3 splineDirN; x
//           Mat3x3 lookMat

// 0x800C3E70, size 0x188, line 1840
// TODO: void zPlayerActionPipeClimb::Move(xScene *, float, xEntFrame *)
//   locals: zContextObjectPipe *pipe; unsigned char prevChkby
