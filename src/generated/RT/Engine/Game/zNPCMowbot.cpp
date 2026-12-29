// 0x8011FF10, size 0x550, line 71
void zNPCMowbot::Type::CreateAnimTable(xAnimTable *table) {
    xAnimTableNewState(table, "CHARGE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "SPAWN_LEFT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "SPAWN_RIGHT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CANT_REACH_ANIM", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "MOVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "NORMAL_ATTACK_C", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "NORMAL_ATTACK_L", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "NORMAL_ATTACK_R", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "LIGHT_WINDUP_S", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "LIGHT_WINDUP_E", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "HEAVY_WINDUP_S", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "HEAVY_WINDUP_E", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "FAIL", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "HEAVY_ATTACK", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "CLEAN", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "GLOAT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "HIT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "STUNNED", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DEATH", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
}

// 0x80120460, size 0x128, line 97
// TODO: void zNPCMowbot::Type::InitTypeParameters()

// 0x80120590, size 0x10, line 111
void zNPCMowbot::Type::ScenePrepare() {
    zNPCMowbot::hitPlayer = false;
}

// 0x801205A0, size 0x1C, line 154
void zNPCMowbot::Initialize(const zNPCStatus *a0) {
    ((VObj_1C_19_6EA4 *)*(int *)((char *)this + 0x58))->f19(&zNPCMowbot::sEntParams);
}

// 0x801205C0, size 0x1CC, line 159
// TODO: bool zNPCMowbot::Activate(const zNPCStatus *)
//   locals: unsigned int numTargets; int i; zNPCEve *eveRef

// 0x80120790, size 0x54, line 192
bool zNPCMowbot::CheckSceneSetupValidity() {
    bool v1;
    if (!this->CheckWallNetValidity(true)) {
        v1 = false;
    } else {
        zCharacterAsset *t1 = this->characterAsset;
        bool t2 = t1->GetAnimationSetBrainType() == 22;
        v1 = t2;
    }
    return v1;
}

// 0x801207F0, size 0x140, line 211
void zNPCMowbot::Update(float dt) {
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_4_663C *)*(int *)((char *)this + 0x54))->f4();
    }
    if (*(int *)((char *)this + 0x58)) {
        ((VObj_1C_24_6488 *)*(int *)((char *)this + 0x58))->f24(dt);
    }
    if (*(int *)((char *)this + 0x5c)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x5c))->f4(dt);
    }
    if (*(int *)((char *)this + 0x60)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x60))->f4(dt);
    }
    if (*(int *)((char *)this + 0x64)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x64))->f4(dt);
    }
    if (*(int *)((char *)this + 0x68)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x68))->f4(dt);
    }
    if (*(int *)((char *)this + 0x6c)) {
        ((VObj_4_4_6488 *)*(int *)((char *)this + 0x6c))->f4(dt);
    }
    if (*(int *)((char *)this + 0x54)) {
        ((VObj_4_10_6488 *)*(int *)((char *)this + 0x54))->f10(dt);
    }
    this->PostUpdateAllComponents(dt);
}

// 0x80120930, size 0x24, line 226
void zNPCMowbot::Render() {
    if (!*(int *)((char *)this + 0x58)) {
        return;
    }
    ((VObj_4_6_663C *)(*(int *)((char *)this + 0x58) + 184))->f6();
}

#ifdef NON_MATCHING
// 0x80120960, size 0x15C, line 235. Compiles, but does not match the original code.
void zNPCMowbot::CubeDropped(zProjectile *cube) {
    zWallNet *t3;
    float v3;
    int t2;
    zNPCMowbotMainState *mainState;
    zNPCLogic *t1;
    t1 = this->npcLogic;
    if (t1) {
        t2 = ((VObj_4_14_005A *)t1)->f14();
        mainState = (zNPCMowbotMainState *)t2;
        switch (((VObj_10_17_005A *)t2)->f17()) {
        default: {
            t3 = this->npcSteering->wallNetPosition.curWallNet;
            zWallNetDestination dest;
            __ct__16zWallNetPositionFv(&dest);
            __ct__16zWallNetPositionFv(&dest.modifiedDestination);
            dest.isValid = false;
            v3 = this->npcEntity->npcBound.extent.x;
            v3 = v3 > this->npcEntity->npcBound.extent.z ? v3 : this->npcEntity->npcBound.extent.z;
            dest.SetupPosition(cube->GetPosition(), t3, v3);
            if (dest.isWantedReachable) {
                mainState->targetCube = cube;
                int tmp1;
                tmp1 = zNPCStateResult::ControlForced.data;
                ((VObj_10_12_5C6A *)mainState)->f12(((VObj_10_16_005A *)mainState)->f16(), &tmp1);
            }
            __dt__16zWallNetPositionFv(&dest.modifiedDestination, -1);
            __dt__16zWallNetPositionFv(&dest, -1);
            break;
        }
        }
    }
}
#endif

// 0x80120AC0, size 0xC, line 284
zNPCStateResult zNPCMowbotMainState::ControlUpdate(float a0) {
    return zNPCStateResult::NotDone;
}

// 0x80120AD0, size 0x180, line 289
zNPCStateResult zNPCMowbotMainState::Enter() {
    void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(const char **)((char *)v1 + 0x48) = "SPAWN_LEFT";
    *(int *)((char *)v1 + 0x4c) = xStrHash("SPAWN_LEFT");
    *(float *)((char *)v1 + 0x54) = 0.2f;
    *(float *)((char *)v1 + 0x58) = 0.0f;
    *(int *)((char *)v1 + 0x50) = 0;
    this->targetCube = 0;
    return this->PushChild((zNPCState *)v1, 0);
}

#ifdef NON_MATCHING
// 0x80120C50, size 0x1B8, line 298. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotMainState::ChildDone(zNPCState *a0, int childStateID, zNPCStateResult childStateResult) {
    if (__eq__15zNPCStateResultCFRC15zNPCStateResult(&childStateResult, &zNPCStateResult::Damaged) && childStateID != 8) {
        zNPCBase *t1 = this->GetNPCBase();
        zNPCCombat *t2 = t1->GetCombat();
        if (t2->GetCurHitPoints() > 0.0f) {
            return this->PushHitState();
        }
        return this->PushKilledState();
    }
    if (__eq__15zNPCStateResultCFRC15zNPCStateResult(&childStateResult, &zNPCStateResult::ControlForced) && this->targetCube) {
        return this->PushGoToCubeState();
    }
    switch (childStateID) {
    case 0:
    case 1:
    case 2:
    case 5:
    case 7:
        switch (this->CheckPerception()) {
        case 1:
            return this->PushEngageState();
        case 2:
            return this->PushSearchState();
        case 5:
            return this->PushCantReachState();
        default:
            return zNPCStateResult::NotDone;
        }
        break;
    case 3:
        return this->PushCleanCubeState();
    case 4:
        this->targetCube = 0;
        switch (this->CheckPerception()) {
        case 1:
            return this->PushEngageState();
        case 2:
            return this->PushSearchState();
        case 5:
            return this->PushCantReachState();
        default:
            return zNPCStateResult::NotDone;
        }
        break;
    case 6:
        return this->PushStunnedState();
    case 8:
        this->GetNPCBase()->Remove();
        return zNPCStateResult::Killed;
    }
    return zNPCStateResult::NotDone;
}
#endif

// 0x80120E10, size 0x74, line 361
int zNPCMowbotMainState::CheckPerception() {
    zNPCPerception *t1 = this->npcBase->npcPerception;
    unsigned int t2 = t1->targetBitMask;
    int v1;
    if (!t1->AreTargetsPerceived(t2, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)0, false)) {
        v1 = 5;
    } else {
        unsigned int t3 = t1->targetBitMask;
        bool t4 = t1->AreTargetsPerceived(t3, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)1, false);
        int t5 = ((-t4 | t4) >> 31) + 2;
        v1 = t5;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x80120E90, size 0x210, line 376. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotMainState::PushEngageState() {
    zNPCMowbotEngageMainState *v1 = zNPCCreate<zNPCMowbotEngageMainState>();
    zNPCActivePerceptionControl *v2 = zNPCCreate<zNPCActivePerceptionControl>();
    v2->initialState = v1;
    v1->refCount++;
    zNPCPerception *t1 = this->npcBase->npcPerception;
    unsigned int t2 = v2->numberOfChecks;
    int t3 = zNPCStateResult::NotReachable.data;
    unsigned int t4 = t1->targetBitMask;
    *(int *)((char *)v2 + t2 * 20 + 0x1c) = 0;
    *(int *)((char *)v2 + t2 * 20 + 0x20) = t3;
    *(int *)((char *)v2 + v2->numberOfChecks * 20 + 0x24) = t4;
    *(int *)((char *)v2 + v2->numberOfChecks * 20 + 0x28) = 0;
    *(unsigned char *)((char *)v2 + v2->numberOfChecks * 20 + 0x2c) = 0;
    v2->numberOfChecks++;
    unsigned int t5 = v2->numberOfChecks;
    unsigned int t6 = t1->targetBitMask;
    int t7 = zNPCStateResult::NotChargable.data;
    *(int *)((char *)v2 + t5 * 20 + 0x1c) = 0;
    *(int *)((char *)v2 + t5 * 20 + 0x20) = t7;
    *(int *)((char *)v2 + v2->numberOfChecks * 20 + 0x24) = t6;
    *(int *)((char *)v2 + v2->numberOfChecks * 20 + 0x28) = 1;
    *(unsigned char *)((char *)v2 + v2->numberOfChecks * 20 + 0x2c) = 0;
    v2->numberOfChecks++;
    return this->PushChild(v2, 1);
}
#endif

#ifdef NON_MATCHING
// 0x801210A0, size 0x4A8, line 394. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotMainState::PushSearchState() {
    zNPCMoveToAction *v1 = zNPCCreate<zNPCMoveToAction>();
    v1->actionAnim.Init("MOVE", 0.2f, 0.0f);
    v1->actionAnim.leanMaxAngle = 3.1415927f;
    v1->actionAnim.leanMinAngle = 0.62831855f;
    v1->actionAnim.usingLean = true;
    v1->popWhenArrived = false;
    zNPCPerception *t1 = this->npcBase->npcPerception;
    int t2 = t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)0, true);
    t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)0, true);
    xEnt *v2;
    if (t2 < 0) {
        v2 = 0;
    } else {
        v2 = t1->targets[t2].targetEnt;
    }
    v1->SteeringControl()->destination.pDest = &v2->frame->mat.pos;
    v1->SteeringControl()->speedLimitXZ = 14.0f;
    v1->SteeringControl()->headingCalcType = (eHeadingCalcType)2;
    zNPCActivePerceptionControl *v3 = zNPCCreate<zNPCActivePerceptionControl>();
    v3->initialState = v1;
    v1->refCount++;
    zNPCPerception *t3 = this->npcBase->npcPerception;
    unsigned int t4 = v3->numberOfChecks;
    int t5 = zNPCStateResult::NotReachable.data;
    unsigned int t6 = t3->targetBitMask;
    *(int *)((char *)v3 + t4 * 20 + 0x1c) = 0;
    *(int *)((char *)v3 + t4 * 20 + 0x20) = t5;
    *(int *)((char *)v3 + v3->numberOfChecks * 20 + 0x24) = t6;
    *(int *)((char *)v3 + v3->numberOfChecks * 20 + 0x28) = 0;
    *(unsigned char *)((char *)v3 + v3->numberOfChecks * 20 + 0x2c) = 0;
    v3->numberOfChecks++;
    unsigned int targetBitMask = t3->targetBitMask;
    unsigned int v4 = targetBitMask;
    while (v4) {
        unsigned int zeroed = v4 & (v4 - 1);
        unsigned int t7 = v3->numberOfChecks;
        int t8 = zNPCStateResult::Chargable.data;
        *(int *)((char *)v3 + t7 * 20 + 0x1c) = 0;
        *(int *)((char *)v3 + t7 * 20 + 0x20) = t8;
        *(int *)((char *)v3 + v3->numberOfChecks * 20 + 0x24) = v4 ^ zeroed;
        *(int *)((char *)v3 + v3->numberOfChecks * 20 + 0x28) = 1;
        *(unsigned char *)((char *)v3 + v3->numberOfChecks * 20 + 0x2c) = 1;
        v3->numberOfChecks++;
        if (0) {
            (*(int *)((char *)0 + 0x8))++;
        }
        targetBitMask = zeroed;
        v4 = targetBitMask;
    }
    return this->PushChild(v3, 2);
}
#endif

// 0x80121550, size 0x304, line 426
zNPCStateResult zNPCMowbotMainState::PushGoToCubeState() {
    zNPCSteeringMoveToControl *p62;
    zNPCMowbotGoToCubeState *p366;
    zNPCActionAnim *p171;
    zNPCMowbotGoToCubeState *v1;
    zNPCMowbotGoToCubeState *p548 = zNPCCreate<zNPCMowbotGoToCubeState>();
    p548->actionAnim.Init("MOVE", 0.2f, 0.0f);
    p171 = &p548->actionAnim;
    (&p548->actionAnim)->leanMaxAngle = 3.1415927f;
    p171->leanMinAngle = 0.62831855f;
    p171->usingLean = true;
    p548->popWhenArrived = (bool)p171->usingLean;
    p548->SteeringControl()->destination.pDest = ((const zNPCMowbotMainState *)this)->targetCube->GetPos();
    zProjectile *t1 = this->targetCube;
    p548->targetCube = this->targetCube;
    zNPCSteeringMoveToControl *const  p31 = p548->SteeringControl();
    p31->speedLimitXZ = 14.0f;
    p62 = p548->SteeringControl();
    p62->headingCalcType = (eHeadingCalcType)2;
    zEntEvent(this->npcBase, this->npcBase, 2518702911);
    zNPCStateResult p717 = this->PushChild(p548, 3);
    return p717;
}

#ifdef NON_MATCHING
// 0x80121860, size 0x344, line 444. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotMainState::PushCleanCubeState() {
    zNPCMowbotCleanCubeState *v1 = zNPCCreate<zNPCMowbotCleanCubeState>();
    xVec3 nullVec = xVec3::m_Null;
    int v2 = 0;
    if (!this->targetCube->CheckProjectileDeath()) {
        if (this->targetCube->GetPos()) {
            v2 = 1;
        }
    }
    xVec3 *v3;
    if (v2) {
        v3 = this->targetCube->GetPos();
    } else {
        v3 = &nullVec;
    }
    zNPCSteeringDest cubeDestination;
    cubeDestination.pDest = (xVec3 *)&cubeDestination;
    cubeDestination.dest = *v3;
    v1->actionAnim.animationName = (char *)"CLEAN";
    v1->actionAnim.animStateID = xStrHash("CLEAN");
    v1->actionAnim.blendTime = 0.2f;
    v1->actionAnim.animStartTime = 0.0f;
    v1->actionAnim.backupAnimStateID = 0;
    v1->timer.curTime = 7.0f;
    v1->moveToControl.headingCalcType = (eHeadingCalcType)8;
    v1->moveToControl.customHeading.dest = cubeDestination.dest;
    v1->moveToControl.customHeading.pDest = cubeDestination.pDest;
    v1->moveToControl.destination.pDest = v3;
    v1->targetCube = this->targetCube;
    v1->moveToControl.speedLimitXZ = 10.0f;
    v1->moveToControl.moveToAccLimiter.limitV.x = 25.0f;
    v1->moveToControl.moveToAccLimiter.limitV.y = 25.0f;
    v1->moveToControl.moveToAccLimiter.limitV.z = 30.0f;
    v1->moveToControl.moveToAccLimiter.isSphere = 0;
    v1->moveToControl.maxAcc = 30.0f;
    return this->PushChild(v1, 4);
}
#endif

#ifdef NON_MATCHING
// 0x80121BC0, size 0x5F4, line 466. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotMainState::PushCantReachState() {
int d__ __attribute__((aligned(16))); (void)d__;
    void *t16;
    void *v4;
    void *t12;
    void *v2;
    void *t15;
    void *v3;
    void *t1;
    zNPCMoveToAction *cantRachMoveState;
    zNPCPerception *t8;
    xEnt *v1;
    float t2;
    float t3;
    float t4;
    unsigned int t5;
    unsigned int t6;
    zNPCSteeringMoveToControl *t7;
    int t9;
    zNPCSteeringMoveToControl *t10;
    zNPCSteeringMoveToControl *t11;
    unsigned int t13;
    unsigned int t14;
    unsigned int t17;
    unsigned int targetBitMask;
    int t18;
    int t19;
    unsigned int t21;
    zNPCStateResult t22;
    t1 = zNPCManager::factory.AllocMem(560, (eFactoryMemType)1);
    if (!t1) {
        cantRachMoveState = 0;
    } else {
        if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(unsigned char *)((char *)t1 + 0x14) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__16zNPCMoveToAction;
            *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t1 + 0x30) = 0;
            t2 = xVec3::m_UnitAxisZ.x;
            *(int *)((char *)t1 + 0x18) = 0;
            t3 = xVec3::m_UnitAxisZ.y;
            *(int *)((char *)t1 + 0x1c) = 0;
            t4 = xVec3::m_UnitAxisZ.z;
            *(int *)((char *)t1 + 0x20) = 1;
            *(float *)((char *)t1 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t1 + 0x38) = *(unsigned char *)((char *)t1 + 0x38) | 224;
            *(int *)((char *)t1 + 0x40) = (int)__vt__25zNPCSteeringMoveToControl;
            *(float *)((char *)t1 + 0x44) = t2;
            *(float *)((char *)t1 + 0x48) = t3;
            *(float *)((char *)t1 + 0x4c) = t4;
            *(float *)((char *)t1 + 0x50) = 5.0f;
            *(float *)((char *)t1 + 0x54) = 0.5f;
            *(float *)((char *)t1 + 0x58) = 10.0f;
            *(unsigned char *)((char *)t1 + 0x5c) = 1;
            *(float *)((char *)t1 + 0x60) = 24.0f;
            *(float *)((char *)t1 + 0x64) = 1.0f;
            *(float *)((char *)t1 + 0x68) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x6c) = 1;
            *(int *)((char *)t1 + 0x7c) = 0;
            *(float *)((char *)t1 + 0x19c) = 1.0f;
            *(float *)((char *)t1 + 0x1a0) = 1.0f;
            *(float *)((char *)t1 + 0x1a4) = 1.0f;
            *(int *)((char *)t1 + 0x1a8) = 1;
            __ct__16zWallNetPositionFv(((char *)t1 + 0x1c8));
            __ct__16zWallNetPositionFv(((char *)t1 + 0x1dc));
            *(unsigned char *)((char *)t1 + 0x1f2) = 0;
            *(int *)((char *)t1 + 0x1b4) = 0;
            *(float *)((char *)t1 + 0x1ac) = 16.0f;
            *(float *)((char *)t1 + 0x19c) = 16.0f;
            *(float *)((char *)t1 + 0x1a0) = 16.0f;
            *(float *)((char *)t1 + 0x1a4) = 16.0f;
            *(int *)((char *)t1 + 0x1a8) = 1;
            *(unsigned char *)((char *)t1 + 0x5c) = 0;
            *(float *)((char *)t1 + 0x1b0) = 0.010000001f;
            ((zPIDController3 *)((char *)t1 + 0x80))->Reset(2.5f, 2.0f, 1.0f);
            *(int *)((char *)t1 + 0x1f4) = 0;
            *(float *)((char *)t1 + 0x200) = 0.2f;
            *(float *)((char *)t1 + 0x204) = 0.0f;
            *(unsigned char *)((char *)t1 + 0x210) = 0;
            *(unsigned char *)((char *)t1 + 0x211) = 1;
            *(float *)((char *)t1 + 0x214) = -1.0f;
            *(float *)((char *)t1 + 0x218) = 0.1f;
            *(float *)((char *)t1 + 0x21c) = 2.0f;
            *(float *)((char *)t1 + 0x220) = 20.0f;
            *(float *)((char *)t1 + 0x224) = 1.0f;
            *(char **)((char *)t1 + 0x1f4) = zNPCMoveToAction___ct();
            t5 = xStrHash(zNPCMoveToAction___ct());
            *(int *)((char *)t1 + 0x1f8) = t5;
            *(float *)((char *)t1 + 0x200) = 0.2f;
            *(float *)((char *)t1 + 0x204) = 0.0f;
            *(int *)((char *)t1 + 0x1fc) = 0;
            *(unsigned char *)((char *)t1 + 0x22c) = 1;
            *(float *)((char *)t1 + 0x228) = 1.0f;
            *(int *)((char *)t1 + 0x1b4) = 1;
            *(int *)((char *)t1 + 0x10) = (int)__vt__24zNPCMowbotCantReachState;
        }
        cantRachMoveState = (zNPCMoveToAction *)t1;
    }
    cantRachMoveState->Initialize();
    cantRachMoveState->actionAnim.animationName = "MOVE";
    t6 = xStrHash("MOVE");
    cantRachMoveState->actionAnim.animStateID = t6;
    cantRachMoveState->actionAnim.blendTime = 0.2f;
    cantRachMoveState->actionAnim.animStartTime = 0.0f;
    cantRachMoveState->actionAnim.backupAnimStateID = 0;
    cantRachMoveState->actionAnim.leanMaxAngle = 3.1415927f;
    cantRachMoveState->actionAnim.leanMinAngle = 0.62831855f;
    cantRachMoveState->actionAnim.usingLean = true;
    t7 = cantRachMoveState->SteeringControl();
    t7->headingCalcType = (eHeadingCalcType)6;
    t8 = this->npcBase->npcPerception;
    t9 = t8->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    if (t9 < 0) {
        v1 = 0;
    } else {
        v1 = t8->targets[t9].targetEnt;
    }
    t10 = cantRachMoveState->SteeringControl();
    t10->destination.pDest = &v1->frame->mat.pos;
    t11 = cantRachMoveState->SteeringControl();
    t11->speedLimitXZ = 14.0f;
    t12 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
    if (!t12) {
        v2 = 0;
    } else {
        if (t12) {
            *(int *)((char *)t12 + 0x8) = 0;
            *(unsigned char *)((char *)t12 + 0x14) = 0;
            *(int *)((char *)t12 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
            *(int *)((char *)t12 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t12 + 0x30) = 0;
            *(int *)((char *)t12 + 0x18) = 0;
            *(int *)((char *)t12 + 0x1c) = 0;
            *(int *)((char *)t12 + 0x20) = 1;
            *(float *)((char *)t12 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t12 + 0x38) = *(unsigned char *)((char *)t12 + 0x38) | 224;
            *(int *)((char *)t12 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t12 + 0x44) = 10.0f;
            *(float *)((char *)t12 + 0x54) = 0.2f;
            *(float *)((char *)t12 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t12 + 0x64) = 0;
            *(unsigned char *)((char *)t12 + 0x65) = 1;
            *(char **)((char *)t12 + 0x48) = zNPCOneShotAnimAction___ct();
            t13 = xStrHash(zNPCOneShotAnimAction___ct());
            *(int *)((char *)t12 + 0x4c) = t13;
            *(float *)((char *)t12 + 0x54) = 0.2f;
            *(float *)((char *)t12 + 0x58) = 0.0f;
            *(int *)((char *)t12 + 0x50) = 0;
            *(int *)((char *)t12 + 0x20) = 0;
        }
        v2 = t12;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(int *)((char *)v2 + 0x20) = 6;
    *(char **)((char *)v2 + 0x48) = "CANT_REACH_ANIM";
    t14 = xStrHash("CANT_REACH_ANIM");
    *(int *)((char *)v2 + 0x4c) = t14;
    *(float *)((char *)v2 + 0x54) = 0.2f;
    *(float *)((char *)v2 + 0x58) = 0.0f;
    *(int *)((char *)v2 + 0x50) = 0;
    t15 = zNPCManager::factory.AllocMem(68, (eFactoryMemType)1);
    if (!t15) {
        v3 = 0;
    } else {
        if (t15) {
            *(int *)((char *)t15 + 0x8) = 0;
            *(int *)((char *)t15 + 0x10) = (int)__vt__20zNPCSequencerControl;
            *(int *)((char *)t15 + 0x3c) = 0;
            *(unsigned char *)((char *)t15 + 0x40) = 0;
        }
        v3 = t15;
    }
    ((VObj_10_3_663C *)v3)->f3();
    *(zNPCMoveToAction **)((char *)v3 + *(int *)((char *)v3 + 0x3c) * 4 + 0x1c) = cantRachMoveState;
    *(int *)((char *)v3 + 0x3c) = *(int *)((char *)v3 + 0x3c) + 1;
    cantRachMoveState->refCount = cantRachMoveState->refCount + 1;
    *(void **)((char *)v3 + *(int *)((char *)v3 + 0x3c) * 4 + 0x1c) = v2;
    *(int *)((char *)v3 + 0x3c) = *(int *)((char *)v3 + 0x3c) + 1;
    *(int *)((char *)v2 + 0x8) = *(int *)((char *)v2 + 0x8) + 1;
    *(unsigned char *)((char *)v3 + 0x40) = 1;
    t16 = zNPCManager::factory.AllocMem(196, (eFactoryMemType)1);
    if (!t16) {
        v4 = 0;
    } else {
        if (t16) {
            *(int *)((char *)t16 + 0x8) = 0;
            *(int *)((char *)t16 + 0x10) = (int)__vt__27zNPCActivePerceptionControl;
            *(int *)((char *)t16 + 0xbc) = 0;
            *(int *)((char *)t16 + 0xc0) = 0;
        }
        v4 = t16;
    }
    ((VObj_10_3_663C *)v4)->f3();
    *(void **)((char *)v4 + 0xc0) = v3;
    *(int *)((char *)v3 + 0x8) = *(int *)((char *)v3 + 0x8) + 1;
    t17 = this->npcBase->npcPerception->targetBitMask;
    targetBitMask = t17;
    while (targetBitMask) {
        t18 = *(int *)((char *)v4 + 0xbc);
        t19 = zNPCStateResult::Done.data;
        t21 = targetBitMask & (targetBitMask - 1);
        *(int *)((char *)v4 + t18 * 20 + 0x1c) = 0;
        *(int *)((char *)v4 + t18 * 20 + 0x20) = t19;
        *(int *)((char *)v4 + *(int *)((char *)v4 + 0xbc) * 20 + 0x24) = targetBitMask ^ t21;
        *(int *)((char *)v4 + *(int *)((char *)v4 + 0xbc) * 20 + 0x28) = 0;
        *(unsigned char *)((char *)v4 + *(int *)((char *)v4 + 0xbc) * 20 + 0x2c) = 1;
        *(int *)((char *)v4 + 0xbc) = *(int *)((char *)v4 + 0xbc) + 1;
        if (0) {
            *(int *)((char *)0 + 0x8) = *(int *)((char *)0 + 0x8) + 1;
        }
        targetBitMask = t21;
    }
    t22 = this->PushChild((zNPCState *)v4, 5);
    return t22;
}
#endif

// 0x801221C0, size 0x184, line 506
zNPCStateResult zNPCMowbotMainState::PushHitState() {
    zNPCNoMoveAction *v1 = zNPCCreate<zNPCNoMoveAction>();
    v1->actionAnim.animationName = (char *)"HIT";
    v1->actionAnim.animStateID = xStrHash("HIT");
    v1->actionAnim.blendTime = 0.2f;
    v1->actionAnim.animStartTime = 0.0f;
    v1->actionAnim.backupAnimStateID = 0;
    v1->noMoveControl.headingCalcType = (eHeadingCalcType)0;
    return this->PushChild(v1, 6);
}

// 0x80122350, size 0x18C, line 515
zNPCStateResult zNPCMowbotMainState::PushStunnedState() {
    zNPCNoMoveAction *v1 = zNPCCreate<zNPCNoMoveAction>();
    v1->actionAnim.animationName = (char *)"STUNNED";
    v1->actionAnim.animStateID = xStrHash("STUNNED");
    v1->actionAnim.blendTime = 0.2f;
    v1->actionAnim.animStartTime = 0.0f;
    v1->actionAnim.backupAnimStateID = 0;
    v1->noMoveControl.headingCalcType = (eHeadingCalcType)0;
    v1->timer.curTime = 8.0f;
    return this->PushChild(v1, 7);
}

#ifdef NON_MATCHING
// 0x801224E0, size 0x330, line 525. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotMainState::PushKilledState() {
int d__ __attribute__((aligned(16))); (void)d__;
    OneLiner *t2;
    OneLiner *v1;
    OneLiner *t3;
    zNPCBase *t1;
    void *t5;
    void *v6;
    bool v5;
    bool v4;
    bool v3;
    bool v2;
    bool t4;
    int t6;
    this->npcBase->npcCombat->damageDisabled = true;
    t1 = this->npcBase;
    if (t1->alive) {
        t1->alive = false;
        *(unsigned char *)((char *)t1 + 0x51) = (*(unsigned char *)((char *)t1 + 0x51) & 128) | (*(unsigned char *)((char *)t1 + 0x51) & 0xffffff7f);
        if (!((((*(unsigned char *)((char *)t1 + 0x51) & 128) | (*(unsigned char *)((char *)t1 + 0x51) & 0xffffff7f)) >> 6) & 1) && !((((*(unsigned char *)((char *)t1 + 0x51) & 128) | (*(unsigned char *)((char *)t1 + 0x51) & 0xffffff7f)) >> 7) & 1)) {
            t2 = gOneLinerSystem.pEventOneLinerList;
            v1 = t2;
            while (v1) {
                if (!strcmp(v1->eventName, "killed_enemy")) {
                    v1->pSfx = zOneLinerSystem::pEventSfx;
                    goto lab9_1;
                } else {
                    t3 = v1->pNext;
                }
                v1 = t3;
            }
            v1 = 0;
            lab9_1:;
            if (!globals.EnableOneLiner) {
                v5 = false;
            } else {
                if (v1 && v1->pSfx) {
                    if (gOneLinerSystem.pCurLine) {
                        v2 = v1->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                        if (v1->priority < gOneLinerSystem.pCurLine->priority || gOneLinerSystem.pCurLine == v1) {
                            v2 = false;
                        }
                        v3 = v2;
                    } else {
                        t4 = v1->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                        v3 = t4;
                    }
                    v4 = v3;
                } else {
                    v4 = false;
                }
                v5 = v4;
            }
            if (v5) {
                if (gOneLinerSystem.pCurLine) {
                    if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                        gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                    }
                }
                gOneLinerSystem.pCurLine = v1;
                v1->pSfx->zsa.Play(0, -1, v1->eventName);
            }
            zEntEvent(0, 0, t1->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
        }
    } else {
        *(unsigned char *)((char *)t1 + 0x51) = (*(unsigned char *)((char *)t1 + 0x51) & 128) | (*(unsigned char *)((char *)t1 + 0x51) & 0xffffff7f);
    }
    t5 = zNPCManager::factory.AllocMem(168, (eFactoryMemType)1);
    if (!t5) {
        v6 = 0;
    } else {
        if (t5) {
            *(int *)((char *)t5 + 0x8) = 0;
            *(unsigned char *)((char *)t5 + 0x14) = 0;
            *(int *)((char *)t5 + 0x10) = (int)__vt__16zNPCNoMoveAction;
            *(int *)((char *)t5 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t5 + 0x30) = 0;
            *(int *)((char *)t5 + 0x18) = 0;
            *(int *)((char *)t5 + 0x1c) = 0;
            *(int *)((char *)t5 + 0x20) = 1;
            *(float *)((char *)t5 + 0x34) = 8.0f;
            t6 = *(unsigned char *)((char *)t5 + 0x38) | 224;
            *(int *)((char *)t5 + 0x40) = (int)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)t5 + 0x38) = t6 & -129;
            *(float *)((char *)t5 + 0x50) = 0.2f;
            *(float *)((char *)t5 + 0x54) = 0.0f;
            *(unsigned char *)((char *)t5 + 0x60) = 0;
            *(unsigned char *)((char *)t5 + 0x61) = 1;
            *(float *)((char *)t5 + 0x64) = -1.0f;
            *(char **)((char *)t5 + 0x44) = zNPCNoMoveAction___ct();
            *(int *)((char *)t5 + 0x48) = xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t5 + 0x50) = 0.2f;
            *(float *)((char *)t5 + 0x54) = 0.0f;
            *(int *)((char *)t5 + 0x4c) = 0;
            *(int *)((char *)t5 + 0x20) = 0;
        }
        v6 = t5;
    }
    ((VObj_10_3_663C *)v6)->f3();
    *(char **)((char *)v6 + 0x44) = "DEATH";
    *(int *)((char *)v6 + 0x48) = xStrHash("DEATH");
    *(float *)((char *)v6 + 0x50) = 0.2f;
    *(float *)((char *)v6 + 0x54) = 0.0f;
    *(int *)((char *)v6 + 0x4c) = 0;
    *(int *)((char *)v6 + 0x20) = 0;
    return this->PushChild((zNPCState *)v6, 8);
}
#endif

// 0x80122810, size 0xFC, line 537
zNPCStateResult zNPCMowbotMainState::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo) {
    node_type *t1 = this->children.head.next;
    node_type *v3;
    int tmp2;
    empty_node_type *t5 = &this->children.tail;
    for (v3 = t1; v3 != (node_type *)t5; v3 = v3->next) {
        zNPCState *t2 = v3->value.state;
        int t3 = ((VObj_10_7_E2EA *)t2)->f7((int)&npcDamageInfo);
        if (t3 < 0) {
            tmp2 = t3;
            zNPCState *t4 = v3->value.state;
            if (((VObj_10_12_C2CA *)this)->f12(t4, &tmp2) < 0) {
                break;
            }
        }
    }
    ((VObj_10_17_663C *)this)->f17();
    int tmp1;
    tmp1 = zNPCStateResult::Damaged.data;
    ((VObj_10_12_5C6A *)this)->f12(((VObj_10_16_005A *)this)->f16(), &tmp1);
    return zNPCStateResult::NotDone;
}

// 0x80122910, size 0x190, line 554
zNPCStateResult zNPCMowbotEngageMainState::Enter() {
    this->numberOfSuccessfulAttacks = 0;
    void *t1 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
        *(float *)((char *)t1 + 0x44) = 10.0f;
        *(float *)((char *)t1 + 0x54) = 0.2f;
        *(float *)((char *)t1 + 0x58) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x64) = 0;
        *(unsigned char *)((char *)t1 + 0x65) = 1;
        *(const char **)((char *)t1 + 0x48) = zNPCOneShotAnimAction___ct();
        *(int *)((char *)v1 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
        *(float *)((char *)v1 + 0x54) = 0.2f;
        *(float *)((char *)v1 + 0x58) = 0.0f;
        *(int *)((char *)v1 + 0x50) = 0;
        *(int *)((char *)v1 + 0x20) = 0;
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(int *)((char *)v1 + 0x20) = 6;
    *(float *)((char *)v1 + 0x34) = 0.0f;
    *(const char **)((char *)v1 + 0x48) = "LIGHT_WINDUP_S";
    *(int *)((char *)v1 + 0x4c) = xStrHash("LIGHT_WINDUP_S");
    *(float *)((char *)v1 + 0x54) = 0.2f;
    *(float *)((char *)v1 + 0x58) = 0.0f;
    *(int *)((char *)v1 + 0x50) = 0;
    return this->PushChild((zNPCState *)v1, 0);
}

#ifdef NON_MATCHING
// 0x80122AA0, size 0x560, line 565. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotEngageMainState::ChildDone(zNPCState *a0, int childStateID, zNPCStateResult childStateResult) {
    if (__eq__15zNPCStateResultCFRC15zNPCStateResult(&childStateResult, &zNPCStateResult::Damaged)) {
        return zNPCStateResult::Done;
    }
    switch (childStateID) {
    case 0: {
        childStateID = (int)"%d";
        zNPCSeekAction *t1 = zNPCState::Create<zNPCSeekAction>((const char *)(childStateID + 3345));
        zNPCSeekAction *normalWindupEnd = t1;
        Init__14zNPCActionAnimFPCcff(t1->Anim(), (void *)(childStateID + 3258), 0.05f, 0.0f);
        void *t2 = GetNPCPerception__9zNPCStateFv(this);
        SetDestinationEnt__14zNPCSeekActionFPC4xEnt(normalWindupEnd, ((zNPCPerception *)t2)->GetTargetClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)1, true));
        normalWindupEnd->SetMaxSpeed(10.0f);
        zNPCSteeringMoveToControl *t3 = normalWindupEnd->SteeringControl();
        Set__22zNPCSteeringVecLimiterFfff(t3->MoveToAccLimiter(), 25.0f, 25.0f, 30.0f);
        normalWindupEnd->SteeringControl()->SetMaxAcc(30.0f);
        return this->PushChild(normalWindupEnd, 1);
    }
    case 1:
        return this->PushNormalChargeState();
    case 2:
        return this->PushNormalAttackState();
    case 3: {
        if (!__eq__15zNPCStateResultCFRC15zNPCStateResult(&childStateResult, &zNPCStateResult::Success) && !__eq__15zNPCStateResultCFRC15zNPCStateResult(&childStateResult, &zNPCStateResult::Done)) {
            this->numberOfSuccessfulAttacks = 0;
            childStateID = (int)"%d";
            zNPCOneShotAnimAction *t4 = zNPCState::Create<zNPCOneShotAnimAction>((const char *)(childStateID + 3378));
            zNPCOneShotAnimAction *failState = t4;
            t4->SteeringControl()->SetHeadingCalcType((eHeadingCalcType)6);
            Init__14zNPCActionAnimFPCcff(failState->Anim(), (void *)(childStateID + 3303), 0.2f, 0.0f);
            return this->PushChild(failState, 4);
        }
        if (__eq__15zNPCStateResultCFRC15zNPCStateResult(&childStateResult, &zNPCStateResult::Success)) {
            int t5 = this->numberOfSuccessfulAttacks;
            this->numberOfSuccessfulAttacks++;
        }
        int t6 = this->numberOfSuccessfulAttacks;
        if ((unsigned int)t6 == 5) {
            this->numberOfSuccessfulAttacks = 0;
            childStateID = (int)"%d";
            zNPCOneShotAnimAction *t7 = zNPCState::Create<zNPCOneShotAnimAction>((const char *)(childStateID + 3361));
            zNPCOneShotAnimAction *heavyWindupState = t7;
            t7->SteeringControl()->SetHeadingCalcType((eHeadingCalcType)6);
            Init__14zNPCActionAnimFPCcff(heavyWindupState->Anim(), (void *)(childStateID + 3273), 0.2f, 0.0f);
            return this->PushChild(heavyWindupState, 5);
        }
        zNPCBase *t8 = this->GetNPCBase();
        zNPCPerception *t9 = t8->GetPerception();
        if (t9->AreTargetsPerceived((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)0, false)) {
            return this->PushNormalAttackState();
        }
        return this->PushNormalChargeState();
    }
    case 4: {
        zNPCBase *t10 = this->GetNPCBase();
        zNPCPerception *t11 = t10->GetPerception();
        if (t11->AreTargetsPerceived((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)0, false)) {
            return this->PushNormalAttackState();
        }
        return this->PushNormalChargeState();
    }
    case 5: {
        childStateID = (int)"%d";
        zNPCSeekAction *t12 = zNPCState::Create<zNPCSeekAction>((const char *)(childStateID + 3388));
        zNPCSeekAction *heavyWindupEnd = t12;
        Init__14zNPCActionAnimFPCcff(t12->Anim(), (void *)(childStateID + 3288), 0.05f, 0.0f);
        void *t13 = GetNPCPerception__9zNPCStateFv(this);
        SetDestinationEnt__14zNPCSeekActionFPC4xEnt(heavyWindupEnd, ((zNPCPerception *)t13)->GetTargetClosest());
        heavyWindupEnd->SetMaxSpeed(10.0f);
        zNPCSteeringMoveToControl *t14 = heavyWindupEnd->SteeringControl();
        Set__22zNPCSteeringVecLimiterFfff(t14->MoveToAccLimiter(), 25.0f, 25.0f, 30.0f);
        heavyWindupEnd->SteeringControl()->SetMaxAcc(30.0f);
        return this->PushChild(heavyWindupEnd, 6);
    }
    case 6:
        return this->PushHeavyChargeState();
    case 7:
        return this->PushHeavyAttackState();
    case 8: {
        if (__eq__15zNPCStateResultCFRC15zNPCStateResult(&childStateResult, &zNPCStateResult::Fail)) {
            this->numberOfSuccessfulAttacks = 0;
            childStateID = (int)"%d";
            zNPCOneShotAnimAction *t15 = zNPCState::Create<zNPCOneShotAnimAction>((const char *)(childStateID + 3403));
            zNPCOneShotAnimAction *heavyFailState = t15;
            t15->SteeringControl()->SetHeadingCalcType((eHeadingCalcType)6);
            Init__14zNPCActionAnimFPCcff(heavyFailState->Anim(), (void *)(childStateID + 3303), 0.2f, 0.0f);
            return this->PushChild(heavyFailState, 9);
        }
        childStateID = (int)"%d";
        zNPCMowbotCleanState *t16 = zNPCState::Create<zNPCMowbotCleanState>((const char *)(childStateID + 3418));
        zNPCMowbotCleanState *cleanState = t16;
        Init__14zNPCActionAnimFPCcff(t16->Anim(), (void *)(childStateID + 3321), 0.2f, 0.0f);
        cleanState->Timer()->Enable(1.5f);
        cleanState->SteeringControl()->SetHeadingCalcType((eHeadingCalcType)6);
        void *t17 = GetNPCPerception__9zNPCStateFv(this);
        SetDestinationEnt__14zNPCSeekActionFPC4xEnt(cleanState, ((zNPCPerception *)t17)->GetTargetClosest());
        cleanState->SetMaxSpeed(10.0f);
        zNPCSteeringMoveToControl *t18 = cleanState->SteeringControl();
        Set__22zNPCSteeringVecLimiterFfff(t18->MoveToAccLimiter(), 25.0f, 25.0f, 30.0f);
        cleanState->SteeringControl()->SetMaxAcc(30.0f);
        return this->PushChild(cleanState, 11);
    }
    case 9: {
        zNPCBase *t19 = this->GetNPCBase();
        zNPCPerception *t20 = t19->GetPerception();
        if (t20->AreTargetsPerceived((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)0, false)) {
            return this->PushNormalAttackState();
        }
        return this->PushNormalChargeState();
    }
    case 11:
        return this->PushGloatState();
    case 10: {
        childStateID = (int)"%d";
        zNPCOneShotAnimAction *t21 = zNPCState::Create<zNPCOneShotAnimAction>((const char *)(childStateID + 3429));
        zNPCOneShotAnimAction *windupState = t21;
        t21->SteeringControl()->SetHeadingCalcType((eHeadingCalcType)6);
        Init__14zNPCActionAnimFPCcff(windupState->Anim(), (void *)(childStateID + 3243), 0.2f, 0.0f);
        return this->PushChild(windupState, 0);
    }
    }
    return zNPCStateResult::NotDone;
}
#endif

// 0x80123260, size 0xB0, line 709
static inline zNPCState *ControlUpdate_inl1(int t1_h1, zNPCState *q0__h1) {
    return q0__h1;
}
zNPCStateResult zNPCMowbotEngageMainState::ControlUpdate(float a0) {
    switch (this->GetCurChildID()) {
    case 2:
    case 7:
        {
            if (this->npcBase->npcPerception->AreTargetsPerceived(this->npcBase->npcPerception->targetBitMask, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)0, false)) {
                return this->PopChild(ControlUpdate_inl1(zNPCStateResult::ControlForced.data, this->GetCurChildState()), zNPCStateResult::ControlForced);
            }
            break;
        }
    }
    return zNPCStateResult::NotDone;
}

// 0x80123310, size 0x2E8, line 726
zNPCStateResult zNPCMowbotEngageMainState::PushNormalChargeState() {
    zNPCSeekAction *v1 = zNPCCreate<zNPCSeekAction>();
    v1->actionAnim.animationName = (char *)"CHARGE";
    v1->actionAnim.animStateID = xStrHash("CHARGE");
    v1->actionAnim.blendTime = 0.2f;
    v1->actionAnim.animStartTime = 0.0f;
    v1->actionAnim.backupAnimStateID = 0;
    v1->actionAnim.leanMaxAngle = 3.1415927f;
    v1->actionAnim.leanMinAngle = 0.62831855f;
    v1->actionAnim.usingLean = true;
    zNPCPerception *t1 = this->npcBase->npcPerception;
    int t2 = t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)1, true);
    t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)1, true);
    xEnt *v2;
    if (t2 < 0) {
        v2 = 0;
    } else {
        v2 = t1->targets[t2].targetEnt;
    }
    v1->moveToControl.destination.pDest = &v2->frame->mat.pos;
    v1->moveToControl.speedLimitXZ = 10.0f;
    v1->moveToControl.moveToAccLimiter.limitV.x = 25.0f;
    v1->moveToControl.moveToAccLimiter.limitV.y = 25.0f;
    v1->moveToControl.moveToAccLimiter.limitV.z = 30.0f;
    v1->moveToControl.moveToAccLimiter.isSphere = 0;
    v1->moveToControl.maxAcc = 30.0f;
    return this->PushChild(v1, 2);
}

// 0x80123600, size 0x2DC, line 738
zNPCStateResult zNPCMowbotEngageMainState::PushNormalAttackState() {
    zNPCMowbotAttackState *v1 = zNPCCreate<zNPCMowbotAttackState>();
    v1->moveToControl.headingCalcType = (eHeadingCalcType)6;
    zNPCPerception *t1 = this->npcBase->npcPerception;
    int t2 = t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)1, true);
    t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)1, true);
    xEnt *v2;
    if (t2 < 0) {
        v2 = 0;
    } else {
        v2 = t1->targets[t2].targetEnt;
    }
    v1->moveToControl.destination.pDest = &v2->frame->mat.pos;
    v1->moveToControl.speedLimitXZ = 10.0f;
    v1->moveToControl.moveToAccLimiter.limitV.x = 25.0f;
    v1->moveToControl.moveToAccLimiter.limitV.y = 25.0f;
    v1->moveToControl.moveToAccLimiter.limitV.z = 30.0f;
    v1->moveToControl.moveToAccLimiter.isSphere = 0;
    v1->moveToControl.maxAcc = 30.0f;
    return this->PushChild(v1, 3);
}

// 0x801238E0, size 0x2D4, line 749
zNPCStateResult zNPCMowbotEngageMainState::PushHeavyChargeState() {
    zNPCSeekAction *v1 = zNPCCreate<zNPCSeekAction>();
    v1->actionAnim.animationName = (char *)"CHARGE";
    v1->actionAnim.animStateID = xStrHash("CHARGE");
    v1->actionAnim.blendTime = 0.2f;
    v1->actionAnim.animStartTime = 0.0f;
    v1->actionAnim.backupAnimStateID = 0;
    v1->actionAnim.leanMaxAngle = 3.1415927f;
    v1->actionAnim.leanMinAngle = 0.62831855f;
    v1->actionAnim.usingLean = true;
    zNPCPerception *t1 = this->npcBase->npcPerception;
    int t2 = t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v2;
    if (t2 < 0) {
        v2 = 0;
    } else {
        v2 = t1->targets[t2].targetEnt;
    }
    v1->moveToControl.destination.pDest = &v2->frame->mat.pos;
    v1->moveToControl.speedLimitXZ = 10.0f;
    v1->moveToControl.moveToAccLimiter.limitV.x = 25.0f;
    v1->moveToControl.moveToAccLimiter.limitV.y = 25.0f;
    v1->moveToControl.moveToAccLimiter.limitV.z = 30.0f;
    v1->moveToControl.moveToAccLimiter.isSphere = 0;
    v1->moveToControl.maxAcc = 30.0f;
    return this->PushChild(v1, 7);
}

// 0x80123BC0, size 0x2D0, line 761
zNPCStateResult zNPCMowbotEngageMainState::PushHeavyAttackState() {
    zNPCMowbotAttackState *v1 = zNPCCreate<zNPCMowbotAttackState>();
    v1->isHeavy = true;
    v1->moveToControl.headingCalcType = (eHeadingCalcType)6;
    zNPCPerception *t1 = this->npcBase->npcPerception;
    int t2 = t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v2;
    if (t2 < 0) {
        v2 = 0;
    } else {
        v2 = t1->targets[t2].targetEnt;
    }
    v1->moveToControl.destination.pDest = &v2->frame->mat.pos;
    v1->moveToControl.speedLimitXZ = 10.0f;
    v1->moveToControl.moveToAccLimiter.limitV.x = 25.0f;
    v1->moveToControl.moveToAccLimiter.limitV.y = 25.0f;
    v1->moveToControl.moveToAccLimiter.limitV.z = 30.0f;
    v1->moveToControl.moveToAccLimiter.isSphere = 0;
    v1->moveToControl.maxAcc = 30.0f;
    return this->PushChild(v1, 8);
}

// 0x80123E90, size 0x1C4, line 773
zNPCStateResult zNPCMowbotEngageMainState::PushGloatState() {
    zNPCNoMoveLoop *v1 = zNPCCreate<zNPCNoMoveLoop>();
    v1->actionAnim.animationName = (char *)"GLOAT";
    v1->actionAnim.animStateID = xStrHash("GLOAT");
    v1->actionAnim.blendTime = 0.2f;
    v1->actionAnim.animStartTime = 0.0f;
    v1->actionAnim.backupAnimStateID = 0;
    v1->timer.curTime = 2.0f;
    v1->noMoveControl.headingCalcType = (eHeadingCalcType)0;
    return this->PushChild(v1, 10);
}

// 0x80124060, size 0x270, line 795
static inline unsigned int ActionUpdate_inl1_5(float p536, zNPCMowbotAttackState *p537) {
    p537->npcBase->npcSteering->ApplySteering(p536);
    zNPCEntity *t1 = p537->npcBase->npcEntity;
    const float t2 = p537->npcBase->npcSteering->curTurnRate;
    if (p537->actionAnim.enabled) {
        if (p537->actionAnim.usingLean) {
            p536 = p537->actionAnim.FindLeanAmt(t2);
            zNPCEntity *p1252 = p537->npcBase->npcEntity;
            if (p1252->model && p537->npcBase->npcEntity->model->Anim && t1->model->Anim->Single) {
                *(t1->model->Anim->Single->BilinearLerp + 0) = p536 + 1.0f;
            }
            float v1;
        }
    }
    unsigned int t3 = p537->actionAnim.animStateID;
    unsigned int p724 = t3;
    return t3;
}
static inline bool ActionUpdate_inl2_3(xModelInstance *p1018) {
    return !p1018;
}
zNPCStateResult zNPCMowbotAttackState::ActionUpdate(const float a0) {
    unsigned int p113;
    if (spawnFXWaitTimer > 0.0f) {
        spawnFXWaitTimer -= a0;
    } else {
        spawnFXWaitTimer = 0.0f;
    }
    unsigned int t3 = ActionUpdate_inl1_5(a0, this);
    int v7;
    xModelInstance *p417 = this->npcBase->npcEntity->model;
    if (ActionUpdate_inl2_3(p417) || !this->npcBase->npcEntity->model->Anim || this->npcBase->npcEntity->model->Anim->Single != 0 == 0 || !this->npcBase->npcEntity->model->Anim->Single->State || !p417->Anim->Single->State->Data) {
        v7 = 0;
    } else if ((int)(p113 = t3) && p113 != p417->Anim->Single->State->ID) {
        v7 = 0;
    } else if (112 & this->npcBase->npcEntity->model->Anim->Single->State->Flags) {
        v7 = 0;
    } else {
        xAnimSingle *p270;
        xAnimSingle *p37;
        p270 = p417->Anim->Single;
        v7 = 0;
        if (p417->Anim->Single->Time >= (float)p417->Anim->Single->State->Data->Duration && p417->Anim->Single->CurrentSpeed == 0.0f) {
            v7 = 1;
        }
    }
    if (v7) {
        if (this->attackSuccesful) {
            return zNPCStateResult::Success;
        } else if (this->pushSuccesful) {
            return zNPCStateResult::Done;
        } else {
            return zNPCStateResult::Fail;
        }
    } else {
        return zNPCStateResult::NotDone;
    }
}

zNPCStateResult zNPCStateResult::Done;
zNPCStateResult zNPCStateResult::Success;
zNPCStateResult zNPCStateResult::Fail;
zNPCStateResult zNPCStateResult::ControlForced;
zNPCStateResult zNPCStateResult::Perceived;
zNPCStateResult zNPCStateResult::Arrived;
zNPCStateResult zNPCStateResult::Reachable;
zNPCStateResult zNPCStateResult::NotReachable;
zNPCStateResult zNPCStateResult::Chargable;
zNPCStateResult zNPCStateResult::NotChargable;
zNPCStateResult zNPCStateResult::Visible;
zNPCStateResult zNPCStateResult::NotVisible;
zNPCStateResult zNPCStateResult::Attackable;
zNPCStateResult zNPCStateResult::NotAttackable;
zNPCStateResult zNPCStateResult::TimerDone;
zNPCStateResult zNPCStateResult::AnimDone;
zNPCStateResult zNPCStateResult::Damaged;
zNPCStateResult zNPCStateResult::Killed;
zNPCStateTransEvent notHandledEventsFifoPool[4];
zNPCStateTransEventFIFO notHandledEventsFifo;
char zz_bss_24cf4[4];
zNPCSteeringGenericParams gDefaultSteeringBasicParams;
bool tim_draw;
char zz_bss_24d51;
char zz_bss_24d52;
char zz_bss_24d53;
zNPCEntityParams zNPCSteward::sEntParams;
zNPCCombatParams zNPCSteward::sNormalCombatParams;
zNPCCombatParams zNPCSteward::sKeyCombatParams;
zNPCCombatParams zNPCSteward::sBombCombatParams;
zNPCSteeringFlockingParams zNPCSwarmMean::sGroundFlockingParams;
zNPCSteeringFlockingParams zNPCSwarmMean::sGroundFlockingParamsMiniGame;
zNPCSteeringFlockingParams zNPCSwarmMean::sFlyingFlockingParams;
zNPCEntityParams zNPCSwarmMean::sStinkBugEntParams;
zNPCEntityParams zNPCSwarmMean::sMothEntParams;
zNPCEntityParams zNPCSwarmMean::sAntEntParams;
zNPCCombatParams zNPCSwarmMean::sCombatParams;
zNPCEntityParams zNPCTrapProjectile::sEntParams;
zNPCCombatParams zNPCTrapProjectile::sCombatParams;
zOneLinerSystem gOneLinerSystem;
namespace _OGOneLinerNS { World::_OGOneLinerSchema _OGOneLinerschema; }
char zz_bss_250e8[8];
zSoundFX *zOneLinerSystem::pEventSfx;
char zz_bss_250f4[4];
OneLinerModule gOneLinerMod;
char zz_bss_25190[8];
namespace _OGOptionNS { World::_OGOptionSchema _OGOptionschema; }
char zz_bss_251b0[8];
namespace _OGPointerNS { World::_OGPointerSchema _OGPointerschema; }
char zz_bss_251d0[8];
namespace _OGRawAssetNS { World::_OGRawAssetSchema _OGRawAssetschema; }
char zz_bss_251f0[8];
namespace _OGMarkerNS { World::_OGMarkerSchema _OGMarkerschema; }
char zz_bss_25210[8];
namespace _OGparticle_generatorNS { World::_OGparticle_generatorSchema _OGparticle_generatorschema; }
char zz_bss_25230[8];
namespace zParticleGeneratorNS { zParticleSystem **systems; }
namespace  { zParticleSystem **system_handler_set[7]; }

// 0x801242D0, size 0x240, line 821
static inline void Activate_inl1(zNPCMowbotAttackState *p164) {
    p164->actionAnim.Init("HEAVY_ATTACK", 0.2f, 0.0f);
}
void zNPCMowbotAttackState::Activate() {
    this->pushSuccesful = this->attackSuccesful = false;
    if ((bool)this->isHeavy) {
        Activate_inl1(this);
    } else {
        zNPCPerception *const  t1 = this->npcBase->npcPerception;
        switch (this->npcBase->npcPerception->GetTargetBearing(((const zNPCMowbotAttackState *)this)->npcBase->npcPerception->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true), 0.707f, -1.0f * 1.1f)) {
        case (eTargetBearing)0:
            this->actionAnim.Init("NORMAL_ATTACK_C", 0.2f, 0.0f);
            break;
        case (eTargetBearing)1:
            this->actionAnim.Init("NORMAL_ATTACK_L", 0.2f, 0.0f);
            break;
        case (eTargetBearing)2:
            this->actionAnim.Init("NORMAL_ATTACK_R", 0.2f, 0.0f);
            break;
        case (eTargetBearing)3:
            this->actionAnim.Init("NORMAL_ATTACK_C", 0.2f, 0.0f);
            break;
        }
    }
    if (0 != this) {
        {
            zNPCMowbotAttackState *p301 = (zNPCMowbotAttackState *)((char *)(char *)this + 0x230);
        }
    }
    zNPCMowbotAttackState *v1 = this;
    this->npcBase->npcEntity->RegisterCollisionListener(v1);
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t3 = this->npcBase->npcSteering;
    t3->SetControl(&this->moveToControl);
}

// 0x80124510, size 0xCC, line 855
// TODO: void zNPCMowbotAttackState::Deactivate()

// 0x801245F0, size 0x3A4, line 861
// TODO: void zNPCMowbotAttackState::characterInteractionCallback(hkpCharacterProxy *, hkpCharacterProxy *, const hkContactPoint &)
//   locals: hkpShapePhantom *shapePhantom; xBase *base; zPlayer *player; xEnt *ent

#ifdef NON_MATCHING
// 0x801249A0, size 0x390, line 895. Compiles, but does not match the original code.
void zNPCMowbotAttackState::objectInteractionCallback(hkpCharacterProxy *a0, const hkpCharacterObjectInteractionEvent &input, hkpCharacterObjectInteractionResult &a2) {
    zFXScriptSpawnPt *t1 = this->spawnPt;
    if ((int)t1->state && spawnFXWaitTimer < 0.0001f) {
        xEnt *ent = this->npcBase->npcEntity;
        t1->driver = ent;
        t1->attachBone = t1->asset->Entity.bone;
        this->spawnPt->model = ent->model;
        xModelGetBoneMat(this->spawnPt->initDrvMat, *this->spawnPt->model, this->spawnPt->attachBone);
        zFXScriptSpawnPt *t2 = this->spawnPt;
        if (t2->asset) {
            int v2 = 0;
            t2->baseTransform.transform.right.x = ((const zFXScriptSpawnPt *)t2)->initDrvMat.up.y * ((const zFXScriptSpawnPt *)t2)->initDrvMat.at.z - ((const zFXScriptSpawnPt *)t2)->initDrvMat.up.z * ((const zFXScriptSpawnPt *)t2)->initDrvMat.at.y;
            t2->baseTransform.transform.right.y = ((const zFXScriptSpawnPt *)t2)->initDrvMat.right.z * t2->initDrvMat.at.y - ((const zFXScriptSpawnPt *)t2)->initDrvMat.right.y * t2->initDrvMat.at.z;
            t2->baseTransform.transform.right.z = t2->initDrvMat.right.y * t2->initDrvMat.up.z - t2->initDrvMat.right.z * t2->initDrvMat.up.y;
            if (t2->baseTransform.transform.right.z * ((const zFXScriptSpawnPt *)t2)->initDrvMat.at.x + (t2->baseTransform.transform.right.x * ((const zFXScriptSpawnPt *)t2)->initDrvMat.right.x + t2->baseTransform.transform.right.y * ((const zFXScriptSpawnPt *)t2)->initDrvMat.up.x) >= -1e-15f && t2->baseTransform.transform.right.z * ((const zFXScriptSpawnPt *)t2)->initDrvMat.at.x + (t2->baseTransform.transform.right.x * ((const zFXScriptSpawnPt *)t2)->initDrvMat.right.x + t2->baseTransform.transform.right.y * ((const zFXScriptSpawnPt *)t2)->initDrvMat.up.x) <= 1e-15f) {
                v2 = 1;
            }
            float v3;
            if (!v2) {
                v3 = 1.0f / (t2->baseTransform.transform.right.z * ((const zFXScriptSpawnPt *)t2)->initDrvMat.at.x + (t2->baseTransform.transform.right.x * ((const zFXScriptSpawnPt *)t2)->initDrvMat.right.x + t2->baseTransform.transform.right.y * ((const zFXScriptSpawnPt *)t2)->initDrvMat.up.x));
            } else {
                v3 = 1.0f;
            }
            t2->baseTransform.transform.right.x *= v3;
            t2->baseTransform.transform.right.y *= v3;
            t2->baseTransform.transform.right.z *= v3;
            t2->baseTransform.transform.up.x = v3 * (t2->initDrvMat.up.z * t2->initDrvMat.at.x - t2->initDrvMat.up.x * t2->initDrvMat.at.z);
            t2->baseTransform.transform.up.y = v3 * (t2->initDrvMat.right.x * t2->initDrvMat.at.z - t2->initDrvMat.right.z * t2->initDrvMat.at.x);
            t2->baseTransform.transform.up.z = v3 * (t2->initDrvMat.right.z * t2->initDrvMat.up.x - t2->initDrvMat.right.x * t2->initDrvMat.up.z);
            t2->baseTransform.transform.at.x = v3 * (t2->initDrvMat.up.x * t2->initDrvMat.at.y - t2->initDrvMat.up.y * t2->initDrvMat.at.x);
            t2->baseTransform.transform.at.y = v3 * (t2->initDrvMat.right.y * t2->initDrvMat.at.x - t2->initDrvMat.right.x * t2->initDrvMat.at.y);
            t2->baseTransform.transform.at.z = v3 * (t2->initDrvMat.right.x * t2->initDrvMat.up.y - t2->initDrvMat.right.y * t2->initDrvMat.up.x);
            t2->baseTransform.transform.pos.x = -(((const zFXScriptSpawnPt *)t2)->initDrvMat.pos.z * t2->baseTransform.transform.at.x + (((const zFXScriptSpawnPt *)t2)->initDrvMat.pos.x * t2->baseTransform.transform.right.x + ((const zFXScriptSpawnPt *)t2)->initDrvMat.pos.y * t2->baseTransform.transform.up.x));
            t2->baseTransform.transform.pos.y = -(t2->initDrvMat.pos.z * t2->baseTransform.transform.at.y + (t2->initDrvMat.pos.x * t2->baseTransform.transform.right.y + t2->initDrvMat.pos.y * t2->baseTransform.transform.up.y));
            t2->baseTransform.transform.pos.z = -(t2->initDrvMat.pos.z * t2->baseTransform.transform.at.z + (t2->initDrvMat.pos.x * t2->baseTransform.transform.right.z + t2->initDrvMat.pos.y * t2->baseTransform.transform.up.z));
            xMat3x3 tmp1;
            xMat3x3Euler(&tmp1, (const xVec3 *)&t2->asset->orientation);
            xMat4x3Mul((xMat4x3 *)&t2->baseTransform, (const xMat4x3 *)&tmp1, (const xMat4x3 *)&t2->baseTransform);
        }
        this->spawnPt->Setup();
        zFXScriptSpawnPt *t3 = this->spawnPt;
        if (t3->asset && !t3->setupRan) {
            t3->Setup();
        }
        t3->baseTransform.dPosScale = 0.0f;
        ent = 0;
        t3->iterations = 0;
        t3->baseTime = 0.0f;
        int v4;
        for (v4 = 0; (int)ent < (int)t3->numFXEvents; v4 += 4) {
            ent = (xEnt *)((char *)ent + 0x1);
            *(int *)((char *)t3->fxState + v4) = 0;
        }
        t3->state = 0;
        t3->baseTime = 0.0f;
        t3->hasRan = true;
    }
    hkpRigidBody *rb = input.m_body;
    xBase *base = (xBase *)rb->m_userData;
    if (base && base->baseType == 0x49840000 && !((zPlayer *)base)->eName) {
        this->HandlePlayerHit((zPlayer *)base, rb);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80124D30, size 0x7CC, line 929. Compiles, but does not match the original code.
void zNPCMowbotAttackState::HandlePlayerHit(zPlayer *player, hkpRigidBody *rigidBody) {
    xVec3 tmp1;
    xVec3 tmp2;
    xVec3 tmp3;
    int tmp4[3];
    int tmp5;
    int tmp6;
    float animTime;
    float v7;
    if (((!this->npcBase->npcEntity->model || !this->npcBase->npcEntity->model->Anim) || !this->npcBase->npcEntity->model->Anim->Single) || !this->npcBase->npcEntity->model->Anim->Single->State) {
        v7 = 0.0f;
    } else {
        v7 = this->npcBase->npcEntity->model->Anim->Single->Time;
    }
    if (!this->isHeavy) {
        if (v7 < 0.3f) {
            if (!this->attackSuccesful) {
                zNPCPerception *t1 = this->npcBase->npcPerception;
                xVec3 targetDir_2;
                int t2 = t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
                zNPCPerception *t3 = this->npcBase->npcPerception;
                if (t3->targets[t2].targetEnt->baseType != 0x49840000) {
                    tmp2.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
                } else {
                    xModelGetBoneLocation(tmp2, *t3->targets[t2].targetEnt->model, 17);
                }
                targetDir_2.x = tmp2.x - t3->owner->npcEntity->frame->mat.pos.x;
                targetDir_2.z = tmp2.z - t3->owner->npcEntity->frame->mat.pos.z;
                targetDir_2.y = 0.0f;
                if (!(Math::sqrt((tmp2.z - t3->owner->npcEntity->frame->mat.pos.z) * (tmp2.z - t3->owner->npcEntity->frame->mat.pos.z) + ((tmp2.x - t3->owner->npcEntity->frame->mat.pos.x) * (tmp2.x - t3->owner->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)) < 1e-05f)) {
                    targetDir_2.operator/=(Math::sqrt((tmp2.z - t3->owner->npcEntity->frame->mat.pos.z) * (tmp2.z - t3->owner->npcEntity->frame->mat.pos.z) + ((tmp2.x - t3->owner->npcEntity->frame->mat.pos.x) * (tmp2.x - t3->owner->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)));
                } else {
                    targetDir_2.assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
                }
                if (!rigidBody) {
                    zCombatDamageInfo combatDamageInfo_2;
                    combatDamageInfo_2.flags = 0;
                    combatDamageInfo_2.from = this->npcBase;
                    combatDamageInfo_2.damage = 0.0f;
                    combatDamageInfo_2.source = (zHitSource)11;
                    targetDir_2.Scale(1.0f);
                    zNPCPerception *t4 = this->npcBase->npcPerception;
                    int t5 = t4->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
                    combatDamageInfo_2.target = (zHitTarget)t5;
                    animTime = targetDir_2.z;
                    combatDamageInfo_2.knockback.assign(targetDir_2.x, targetDir_2.y, animTime);
                    combatDamageInfo_2.direction.assign(targetDir_2.x, targetDir_2.y, animTime);
                    ((VObj_1C_34_AAD3 *)player)->f34(&combatDamageInfo_2);
                    zNPCMowbot::hitPlayer = true;
                } else {
                    animTime = targetDir_2.z * 5000.0f;
                    player = (zPlayer *)&tmp5;
                    targetDir_2.assign(targetDir_2.x * 5000.0f, targetDir_2.y * 5000.0f, animTime);
                    *(__vec2x32float__ *)player = ps_merge00(targetDir_2.x * 5000.0f, targetDir_2.y * 5000.0f);
                    *(__vec2x32float__ *)((char *)player + 0x8) = ps_merge00(animTime, 0.0f);
                    rigidBody->activate();
                    ((VObj_0_18_CC4C *)&rigidBody->m_motion)->f18(player);
                    zNPCMowbot::hitPlayer = true;
                }
            }
            this->attackSuccesful = true;
            return;
        }
        if (!rigidBody && !this->attackSuccesful) {
            if (!this->pushSuccesful) {
                zNPCPerception *t6 = this->npcBase->npcPerception;
                xVec3 targetDir_3;
                int t7 = t6->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
                zNPCPerception *t8 = this->npcBase->npcPerception;
                if (t8->targets[t7].targetEnt->baseType != 0x49840000) {
                    tmp1.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
                } else {
                    xModelGetBoneLocation(tmp1, *t8->targets[t7].targetEnt->model, 17);
                }
                targetDir_3.x = tmp1.x - t8->owner->npcEntity->frame->mat.pos.x;
                targetDir_3.z = tmp1.z - t8->owner->npcEntity->frame->mat.pos.z;
                targetDir_3.y = 0.0f;
                if (!(Math::sqrt((tmp1.z - t8->owner->npcEntity->frame->mat.pos.z) * (tmp1.z - t8->owner->npcEntity->frame->mat.pos.z) + ((tmp1.x - t8->owner->npcEntity->frame->mat.pos.x) * (tmp1.x - t8->owner->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)) < 1e-05f)) {
                    targetDir_3.operator/=(Math::sqrt((tmp1.z - t8->owner->npcEntity->frame->mat.pos.z) * (tmp1.z - t8->owner->npcEntity->frame->mat.pos.z) + ((tmp1.x - t8->owner->npcEntity->frame->mat.pos.x) * (tmp1.x - t8->owner->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)));
                } else {
                    targetDir_3.assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
                }
                float velMag = 2.5f;
                targetDir_3.Scale(velMag);
                tmp4[0] = *((int *)&targetDir_3);
                tmp4[1] = *(int *)((char *)&targetDir_3 + 0x4);
                tmp4[2] = *(int *)((char *)&targetDir_3 + 0x8);
                ((VObj_1C_75_75F4 *)player)->f75(tmp4);
                zNPCMowbot::hitPlayer = true;
            }
            this->pushSuccesful = true;
        }
    } else if (v7 < 0.5f) {
        bool t9 = this->attackSuccesful;
        if (!t9) {
            zNPCPerception *t10 = this->npcBase->npcPerception;
            xVec3 targetDir;
            int t11 = t10->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
            zNPCPerception *t12 = this->npcBase->npcPerception;
            if (t12->targets[t11].targetEnt->baseType != 0x49840000) {
                tmp3.assign(xVec3::m_Null.x, xVec3::m_Null.y, xVec3::m_Null.z);
            } else {
                xModelGetBoneLocation(tmp3, *t12->targets[t11].targetEnt->model, 17);
            }
            targetDir.x = tmp3.x - t12->owner->npcEntity->frame->mat.pos.x;
            targetDir.z = tmp3.z - t12->owner->npcEntity->frame->mat.pos.z;
            targetDir.y = 0.0f;
            if (!(Math::sqrt((tmp3.z - t12->owner->npcEntity->frame->mat.pos.z) * (tmp3.z - t12->owner->npcEntity->frame->mat.pos.z) + ((tmp3.x - t12->owner->npcEntity->frame->mat.pos.x) * (tmp3.x - t12->owner->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)) < 1e-05f)) {
                targetDir.operator/=(Math::sqrt((tmp3.z - t12->owner->npcEntity->frame->mat.pos.z) * (tmp3.z - t12->owner->npcEntity->frame->mat.pos.z) + ((tmp3.x - t12->owner->npcEntity->frame->mat.pos.x) * (tmp3.x - t12->owner->npcEntity->frame->mat.pos.x) + 0.0f * 0.0f)));
            } else {
                targetDir.assign(xVec3::m_UnitAxisZ.x, xVec3::m_UnitAxisZ.y, xVec3::m_UnitAxisZ.z);
            }
            if (!rigidBody) {
                zCombatDamageInfo combatDamageInfo;
                combatDamageInfo.flags = 0;
                combatDamageInfo.from = this->npcBase;
                combatDamageInfo.damage = 4.0f;
                combatDamageInfo.source = (zHitSource)11;
                targetDir.Scale(1.0f);
                zNPCPerception *t13 = this->npcBase->npcPerception;
                int t14 = t13->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
                combatDamageInfo.target = (zHitTarget)t14;
                animTime = targetDir.z;
                combatDamageInfo.knockback.assign(targetDir.x, targetDir.y, animTime);
                combatDamageInfo.direction.assign(targetDir.x, targetDir.y, animTime);
                ((VObj_1C_34_6C9F *)player)->f34(&combatDamageInfo);
                zNPCMowbot::hitPlayer = true;
            } else {
                animTime = targetDir.z * 10000.0f;
                player = (zPlayer *)&tmp6;
                targetDir.assign(targetDir.x * 10000.0f, targetDir.y * 10000.0f, animTime);
                *(__vec2x32float__ *)player = ps_merge00(targetDir.x * 10000.0f, targetDir.y * 10000.0f);
                *(__vec2x32float__ *)((char *)player + 0x8) = ps_merge00(animTime, 0.0f);
                rigidBody->activate();
                ((VObj_0_18_CC4C *)&rigidBody->m_motion)->f18(player);
                zNPCMowbot::hitPlayer = true;
            }
        }
        this->attackSuccesful = true;
    }
}
#endif

// 0x80125500, size 0xD8, line 1054
static inline void Activate_inl1_2(zNPCSteering *t2, zNPCMowbotCleanState *t3, zNPCMowbotCleanState *t4) {
    if (t3) {
    }
    t3->npcBase->npcEntity->RegisterCollisionListener(t4);
    t3->actionAnim.StartOnNPC(t3->npcBase->npcEntity, false);
    t3->npcBase->npcSteering->SetControl(&t3->moveToControl);
}
void zNPCMowbotCleanState::Activate() {
    zNPCSteering *t1;
    Activate_inl1_2(t1, this, this);
}

// 0x801255E0, size 0xCC, line 1060
// TODO: void zNPCMowbotCleanState::Deactivate()

// 0x801256B0, size 0x250, line 1066
// TODO: void zNPCMowbotCleanState::characterInteractionCallback(hkpCharacterProxy *, hkpCharacterProxy *, const hkContactPoint &)
//   locals: hkpShapePhantom *shapePhantom; xBase *base; zPlayer *player; xVec3 targetDir

// 0x80125900, size 0x3C, line 1091
void zNPCMowbotCleanState::objectInteractionCallback(hkpCharacterProxy *a0, const hkpCharacterObjectInteractionEvent &a1, hkpCharacterObjectInteractionResult &a2) {
    if (!a1.m_body->m_userData) {
        return;
    }
    if ((unsigned int)*(int *)((char *)a1.m_body->m_userData + 0x8) != 0x49840000) {
        return;
    }
    if (*(int *)((char *)a1.m_body->m_userData + 0x7a8)) {
        return;
    }
    zNPCMowbot::hitPlayer = true;
}
