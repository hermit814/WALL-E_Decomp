// 0x800F66F0, size 0xCC, line 48
void zNPCCharger::Type::CreateAnimTable(xAnimTable *table) {
    xAnimTableNewState(table, "MOVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DEATH", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
}

// 0x800F67C0, size 0x13C, line 57
// TODO: void zNPCCharger::Type::InitTypeParameters()

// 0x800F6900, size 0x1C, line 76
void zNPCCharger::Initialize(const zNPCStatus *a0) {
    ((VObj_1C_19_6EA4 *)*(int *)((char *)this + 0x58))->f19(&zNPCCharger::sEntParams);
}

// 0x800F6920, size 0x1C0, line 81
// TODO: bool zNPCCharger::Activate(const zNPCStatus *)
//   locals: unsigned int numTargets; int i; zNPCEve *eveRef

// 0x800F6AE0, size 0x40, line 112
bool zNPCCharger::CheckSceneSetupValidity() {
    zCharacterAsset *t1 = this->characterAsset;
    Sext::AnimationSet::eAnimSetType t2 = t1->GetAnimationSetBrainType();
    bool v1;
    if (t2 != 14 && t2) {
        v1 = false;
    } else {
        v1 = true;
    }
    return v1;
}

// 0x800F6B20, size 0x140, line 127
void zNPCCharger::Update(float dt) {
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

// 0x800F6C60, size 0x24, line 142
void zNPCCharger::Render() {
    if (!*(int *)((char *)this + 0x58)) {
        return;
    }
    ((VObj_4_6_663C *)(*(int *)((char *)this + 0x58) + 184))->f6();
}

#ifdef NON_MATCHING
// 0x800F6C90, size 0x138, line 151. Compiles, but does not match the original code.
void zNPCCharger::ProcessIgnoredContacts(const hkArray<hkpWorldObject *> &objectsWeHit) {
    int i = 0;
    xBase *hitBase;
    zNPCEntity *npcEnt;
    for (; i < objectsWeHit.m_size; i++) {
        hitBase = (xBase *)objectsWeHit.m_data[i]->m_userData;
        if (hitBase) {
            npcEnt = 0;
            if (hitBase->baseType == 0x49810300) {
                npcEnt = ((zNPCCharger *)hitBase)->npcEntity;
            } else if (hitBase->baseType == 0x49810280) {
                npcEnt = (zNPCEntity *)hitBase;
            }
            if (npcEnt && npcEnt->type->npcTypeEnum == 2) {
                zCombatDamageInfo tmp1;
                tmp1.flags = 4;
                tmp1.from = this->npcEntity;
                tmp1.damage = 2.0f;
                tmp1.source = (zHitSource)1;
                tmp1.target = (zHitTarget)0;
                tmp1.knockback = xVec3::m_Null;
                tmp1.hitLocation = xVec3::m_Null;
                tmp1.direction = xVec3::m_Null;
                zCombatDamage(npcEnt, tmp1);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800F6DD0, size 0x450, line 186. Compiles, but does not match the original code.
zNPCStateResult zNPCChargerMainState::ControlUpdate(float dt) {
    Sext::Charger *npcassCharger = (Sext::Charger *)this->npcBase->npcAsset;
    bool killedByTimer = false;
    if (this->killTimerEnabled) {
        this->killTimer -= dt;
        killedByTimer = this->killTimer < 0.0f;
    }
    if (this->checkCollisionSeverity) {
        if (this->npcBase->npcEntity->frame->vel.dot(this->npcBase->npcEntity->frame->oldvel) < 0.0f) {
            this->killedByCollision = true;
        }
        this->checkCollisionSeverity = false;
    }
    if (this->killedByCollision || killedByTimer) {
        if (this->GetCurChildID() != 2) {
            int t1 = zNPCStateResult::Killed.data;
            zNPCState *t2 = this->GetCurChildState();
            return this->PopChild(t2, zNPCStateResult::Killed);
        }
    }
    if (!(int)npcassCharger->ChargerType) {
        float t3 = ((const zNPCChargerMainState *)this)->npcBase->npcEntity->frame->vel.dot(((const zNPCChargerMainState *)this)->npcBase->npcEntity->frame->vel);
        float speed = xrsqrt(t3);
        float angularSpeed = t3 * speed / ((const zNPCChargerMainState *)this)->npcBase->npcEntity->npcBound.extent.y;
        zNPCEntity *t4 = this->npcBase->npcEntity;
        t4->modelOnlyMat.right.normalize();
        xMat3x3 tmp2;
        xMat3x3RotC(&tmp2, (float)t4->modelOnlyMat.right.x, (float)t4->modelOnlyMat.right.y, (float)t4->modelOnlyMat.right.z, angularSpeed * dt);
        xMat3x3Mul(&t4->modelOnlyMat, &t4->modelOnlyMat, &tmp2);
        t4->modelOnlyMat.at.normalize();
        t4->modelOnlyMat.up.normalize();
        t4->modelOnlyMatSet = true;
    }
    zNPCSteering *t5 = this->npcBase->npcSteering;
    xVec3 bounceVel;
    bounceVel.Scale(t5->supportVel, npcassCharger->BounceAmt);
    t5->ApplyExternalVelocity(&bounceVel);
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x800F7230, size 0xBC, line 238. Compiles, but does not match the original code.
zNPCStateResult zNPCChargerMainState::Enter() {
    Sext::NPCAsset *t1 = this->npcBase->npcAsset;
    hkpCharacterProxy *t2 = this->npcBase->npcEntity->pCharacterProxy;
    hkpShapePhantom *t3 = t2->getShapePhantom();
    hkpPropertyValue tmp1;
    t3->addProperty(666, tmp1);
    float t4 = ((Sext::Charger *)t1)->KillTimer;
    this->killTimer = t4;
    this->killTimerEnabled = t4 > 0.0f;
    this->killedByCollision = false;
    this->checkCollisionSeverity = false;
    zNPCChargerMainState *v2 = this;
    if (this) {
        v2 = (zNPCChargerMainState *)((char *)this + 0x6c);
    }
    this->npcBase->npcEntity->RegisterCollisionListener(v2);
    zNPCStateResult t5 = this->PushFollowMPState();
    return t5;
}
#endif

// 0x800F72F0, size 0x184, line 257
// TODO: void zNPCChargerMainState::Exit()

#ifdef NON_MATCHING
// 0x800F7480, size 0x384, line 263. Compiles, but does not match the original code.
zNPCStateResult zNPCChargerMainState::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    OneLiner *t2;
    OneLiner *v2;
    zNPCNoMoveAction *v1;
    zNPCBase *t1;
    bool v3;
    if (zNPCStateResult::Killed.data == a2.data && a1 != 2) {
        v1 = zNPCCreate<zNPCNoMoveAction>();
        v1->actionAnim.Init("DEATH", 0.2f, 0.0f);
        t1 = this->npcBase;
        if (t1->alive) {
            t1->alive = false;
            *(unsigned char *)((char *)t1 + 0x51) = (*(unsigned char *)((char *)t1 + 0x51) & 128) | (*(unsigned char *)((char *)t1 + 0x51) & 0xffffff7f);
            if (!((((*(unsigned char *)((char *)t1 + 0x51) & 128) | (*(unsigned char *)((char *)t1 + 0x51) & 0xffffff7f)) >> 6) & 1) && !((((*(unsigned char *)((char *)t1 + 0x51) & 128) | (*(unsigned char *)((char *)t1 + 0x51) & 0xffffff7f)) >> 7) & 1)) {
                t2 = gOneLinerSystem.pEventOneLinerList;
                for (v2 = t2; v2; v2 = v2->pNext) {
                    if (!strcmp(v2->eventName, "killed_enemy")) {
                        v2->pSfx = zOneLinerSystem::pEventSfx;
                        goto lab15_1;
                    }
                }
                v2 = 0;
                lab15_1:;
                if (!globals.EnableOneLiner) {
                    v3 = false;
                } else if (v2 && v2->pSfx) {
                    if (gOneLinerSystem.pCurLine) {
                        v3 = false;
                        if (v2->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v2) {
                            v3 = v2->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                        }
                    } else {
                        v3 = v2->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                    }
                } else {
                    v3 = false;
                }
                if (v3) {
                    if (gOneLinerSystem.pCurLine) {
                        if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                            gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                        }
                    }
                    gOneLinerSystem.pCurLine = v2;
                    v2->pSfx->zsa.Play(0, -1, v2->eventName);
                }
                zEntEvent(t1->npcEntity, 0xbb6e2c0d);
            }
        } else {
            *(unsigned char *)((char *)t1 + 0x51) = (*(unsigned char *)((char *)t1 + 0x51) & 128) | (*(unsigned char *)((char *)t1 + 0x51) & 0xffffff7f);
        }
        return this->PushChild(v1, 2);
    }
    switch (a1) {
    case 0:
        return this->PushChargePlayerState();
    case 2:
        this->killedByCollision = false;
        *(unsigned char *)((char *)this->npc + 0x50) = (((*(unsigned char *)((char *)this->npc + 0x50) & -65) << 1) & 128) | ((*(unsigned char *)((char *)this->npc + 0x50) & -65) & 0xffffff7f);
        return zNPCStateResult::NotDone;
    default:
        return zNPCStateResult::NotDone;
    }
}
#endif

// 0x800F7830, size 0x14, line 288
zNPCStateResult zNPCChargerMainState::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    this->killedByCollision = true;
    return zNPCStateResult::NotDone;
}

#ifdef NON_MATCHING
// 0x800F7850, size 0x4CC, line 294. Compiles, but does not match the original code.
zNPCStateResult zNPCChargerMainState::PushFollowMPState() {
    Sext::Charger *npcassCharger = (Sext::Charger *)this->npcBase->npcAsset;
    zNPCFollowMPPathControl *v1 = zNPCCreate<zNPCFollowMPPathControl>();
    unsigned long long t1 = npcassCharger->PatrolNetworkMovepoint.internalUid;
    if (!(t1 != 0)) {
        v1->curMovePoint = 0;
    } else {
        xBase *t2 = zSceneFindObject(t1);
        v1->curMovePoint = (xMovePoint *)t2;
        if (t2 && t2->baseType != 0x49950000) {
            v1->curMovePoint = 0;
        }
    }
    v1->useMovePointInfoNode = true;
    v1->popWhenArrived = true;
    v1->arriveLastMP = false;
    zNPCMoveToAction *t3 = v1->moveToAction;
    *(const char **)((char *)t3 + 0x1f4) = "MOVE";
    *(int *)((char *)t3 + 0x1f8) = xStrHash("MOVE");
    *(float *)((char *)t3 + 0x200) = 0.2f;
    *(float *)((char *)t3 + 0x204) = 0.0f;
    *(int *)((char *)t3 + 0x1fc) = 0;
    float t4 = npcassCharger->Speed;
    *(float *)((char *)((VObj_10_13_005A *)t3)->f13() + 0x1c) = t4;
    *(int *)((char *)((VObj_10_13_005A *)t3)->f13() + 0x8) = 2;
    void *t5 = zNPCManager::factory.AllocMem(168, (eFactoryMemType)1);
    void *v2 = t5;
    if (!t5) {
        v2 = 0;
    } else if (t5) {
        *(int *)((char *)t5 + 0x8) = 0;
        *(unsigned char *)((char *)t5 + 0x14) = 0;
        *(int *)((char *)t5 + 0x10) = (int)__vt__16zNPCWanderAction;
        *(int *)((char *)t5 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t5 + 0x30) = 0;
        *(int *)((char *)t5 + 0x18) = 0;
        *(int *)((char *)t5 + 0x1c) = 0;
        *(int *)((char *)t5 + 0x20) = 1;
        *(float *)((char *)t5 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t5 + 0x38) |= 224;
        *(int *)((char *)t5 + 0x40) = (int)__vt__25zNPCSteeringWanderControl;
        *(float *)((char *)t5 + 0x44) = xVec3::m_UnitAxisZ.x;
        *(float *)((char *)t5 + 0x48) = xVec3::m_UnitAxisZ.y;
        *(float *)((char *)t5 + 0x4c) = xVec3::m_UnitAxisZ.z;
        *(float *)((char *)t5 + 0x50) = 5.0f;
        *(float *)((char *)t5 + 0x54) = 0.5f;
        *(float *)((char *)t5 + 0x58) = 10.0f;
        *(unsigned char *)((char *)t5 + 0x5c) = 1;
        *(float *)((char *)t5 + 0x60) = 24.0f;
        *(float *)((char *)t5 + 0x64) = 1.0f;
        *(float *)((char *)t5 + 0x68) = 0.0f;
        *(unsigned char *)((char *)t5 + 0x6c) = 1;
        *(float *)((char *)t5 + 0x70) = 16.0f;
        *(float *)((char *)t5 + 0x90) = 0.2f;
        *(float *)((char *)t5 + 0x94) = 0.0f;
        *(unsigned char *)((char *)t5 + 0xa0) = 0;
        *(unsigned char *)((char *)t5 + 0xa1) = 1;
        *(float *)((char *)t5 + 0xa4) = -1.0f;
        *(const char **)((char *)t5 + 0x84) = zNPCWanderAction___ct();
        *(int *)((char *)v2 + 0x88) = xStrHash(zNPCWanderAction___ct());
        *(float *)((char *)v2 + 0x90) = 0.2f;
        *(float *)((char *)v2 + 0x94) = 0.0f;
        *(int *)((char *)v2 + 0x8c) = 0;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(const char **)((char *)v2 + 0x84) = "MOVE";
    *(int *)((char *)v2 + 0x88) = xStrHash("MOVE");
    *(float *)((char *)v2 + 0x90) = 0.2f;
    *(float *)((char *)v2 + 0x94) = 0.0f;
    *(int *)((char *)v2 + 0x8c) = 0;
    *(float *)((char *)v2 + 0x34) = npcassCharger->Speed;
    *(float *)((char *)v2 + 0x54) = 0.1f;
    *(float *)((char *)v2 + 0x58) = 40.0f;
    *(int *)((char *)v2 + 0x20) = 2;
    zNPCSequencerControl *v3 = zNPCCreate<zNPCSequencerControl>();
    *(void **)((char *)v3 + v3->sequencerStackSize * 4 + 0x1c) = v1;
    v3->sequencerStackSize++;
    v1->refCount++;
    *(void **)((char *)v3 + v3->sequencerStackSize * 4 + 0x1c) = v2;
    v3->sequencerStackSize++;
    (*(int *)((char *)v2 + 0x8))++;
    zNPCActivePerceptionControl *v4 = zNPCCreate<zNPCActivePerceptionControl>();
    v4->initialState = v3;
    v3->refCount++;
    unsigned int targetBitMask = this->npcBase->npcPerception->targetBitMask;
    unsigned int v5 = targetBitMask;
    while (v5) {
        unsigned int zeroed = v5 & (v5 - 1);
        *(int *)((char *)v4 + v4->numberOfChecks * 20 + 0x1c) = 0;
        *(int *)((char *)v4 + v4->numberOfChecks * 20 + 0x20) = zNPCStateResult::Chargable.data;
        *(int *)((char *)v4 + v4->numberOfChecks * 20 + 0x24) = v5 ^ zeroed;
        *(int *)((char *)v4 + v4->numberOfChecks * 20 + 0x28) = 1;
        *(unsigned char *)((char *)v4 + v4->numberOfChecks * 20 + 0x2c) = 1;
        v4->numberOfChecks++;
        if (0) {
            (*(int *)((char *)0 + 0x8))++;
        }
        targetBitMask = zeroed;
        v5 = targetBitMask;
    }
    return this->PushChild(v4, 0);
}
#endif

#ifdef NON_MATCHING
// 0x800F7D20, size 0x60C, line 343. Compiles, but does not match the original code.
zNPCStateResult zNPCChargerMainState::PushChargePlayerState() {
    Sext::Charger *npcassCharger = (Sext::Charger *)this->npcBase->npcAsset;
    void *t1 = zNPCManager::factory.AllocMem(168, (eFactoryMemType)1);
    void *v1 = t1;
    if (!t1) {
        v1 = 0;
    } else if (t1) {
        *(int *)((char *)t1 + 0x8) = 0;
        *(unsigned char *)((char *)t1 + 0x14) = 0;
        *(int *)((char *)t1 + 0x10) = (int)__vt__16zNPCWanderAction;
        *(int *)((char *)t1 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t1 + 0x30) = 0;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)((char *)t1 + 0x1c) = 0;
        *(int *)((char *)t1 + 0x20) = 1;
        *(float *)((char *)t1 + 0x34) = 8.0f;
        *(unsigned char *)((char *)t1 + 0x38) |= 224;
        *(int *)((char *)t1 + 0x40) = (int)__vt__25zNPCSteeringWanderControl;
        *(float *)((char *)t1 + 0x44) = xVec3::m_UnitAxisZ.x;
        *(float *)((char *)t1 + 0x48) = xVec3::m_UnitAxisZ.y;
        *(float *)((char *)t1 + 0x4c) = xVec3::m_UnitAxisZ.z;
        *(float *)((char *)t1 + 0x50) = 5.0f;
        *(float *)((char *)t1 + 0x54) = 0.5f;
        *(float *)((char *)t1 + 0x58) = 10.0f;
        *(unsigned char *)((char *)t1 + 0x5c) = 1;
        *(float *)((char *)t1 + 0x60) = 24.0f;
        *(float *)((char *)t1 + 0x64) = 1.0f;
        *(float *)((char *)t1 + 0x68) = 0.0f;
        *(unsigned char *)((char *)t1 + 0x6c) = 1;
        *(float *)((char *)t1 + 0x70) = 16.0f;
        *(float *)((char *)t1 + 0x90) = 0.2f;
        *(float *)((char *)t1 + 0x94) = 0.0f;
        *(unsigned char *)((char *)t1 + 0xa0) = 0;
        *(unsigned char *)((char *)t1 + 0xa1) = 1;
        *(float *)((char *)t1 + 0xa4) = -1.0f;
        *(const char **)((char *)t1 + 0x84) = zNPCWanderAction___ct();
        *(int *)((char *)v1 + 0x88) = xStrHash(zNPCWanderAction___ct());
        *(float *)((char *)v1 + 0x90) = 0.2f;
        *(float *)((char *)v1 + 0x94) = 0.0f;
        *(int *)((char *)v1 + 0x8c) = 0;
    }
    ((VObj_10_3_663C *)v1)->f3();
    *(const char **)((char *)v1 + 0x84) = "MOVE";
    *(int *)((char *)v1 + 0x88) = xStrHash("MOVE");
    *(float *)((char *)v1 + 0x90) = 0.2f;
    *(float *)((char *)v1 + 0x94) = 0.0f;
    *(int *)((char *)v1 + 0x8c) = 0;
    *(float *)((char *)v1 + 0x34) = npcassCharger->Speed;
    *(float *)((char *)v1 + 0x54) = 0.1f;
    *(float *)((char *)v1 + 0x58) = 40.0f;
    *(int *)((char *)v1 + 0x20) = 2;
    zNPCSeekAction *v2 = zNPCCreate<zNPCSeekAction>();
    v2->actionAnim.animationName = (char *)"MOVE";
    v2->actionAnim.animStateID = xStrHash("MOVE");
    v2->actionAnim.blendTime = 0.2f;
    v2->actionAnim.animStartTime = 0.0f;
    v2->actionAnim.backupAnimStateID = 0;
    zNPCPerception *t2 = this->npcBase->npcPerception;
    int t3 = t2->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v3;
    if (t3 < 0) {
        v3 = 0;
    } else {
        v3 = t2->targets[t3].targetEnt;
    }
    v2->moveToControl.destination.pDest = &v3->frame->mat.pos;
    v2->moveToControl.speedLimitXZ = npcassCharger->Speed;
    v2->moveToControl.moveToAccLimiter.limitV.x = npcassCharger->TurnAcc;
    v2->moveToControl.moveToAccLimiter.limitV.y = npcassCharger->TurnAcc;
    v2->moveToControl.moveToAccLimiter.limitV.z = npcassCharger->ForwardAcc;
    v2->moveToControl.moveToAccLimiter.isSphere = 0;
    float v4;
    if (npcassCharger->ForwardAcc > npcassCharger->TurnAcc) {
        v4 = npcassCharger->ForwardAcc;
    } else {
        v4 = npcassCharger->TurnAcc;
    }
    v2->moveToControl.maxAcc = v4;
    npcassCharger = 0;
    v2->moveToControl.wanderData.enabled = (bool)npcassCharger;
    v2->moveToControl.headingCalcType = (eHeadingCalcType)2;
    zNPCActivePerceptionControl *v5 = zNPCCreate<zNPCActivePerceptionControl>();
    v5->initialState = v2;
    v2->refCount++;
    int loc_8[8];
    loc_8[4] = (int)v1;
    loc_8[6] = (int)v1;
    loc_8[7] = loc_8[5];
    *(void **)((char *)v5 + v5->numberOfChecks * 20 + 0x1c) = v1;
    *(int *)((char *)v5 + v5->numberOfChecks * 20 + 0x20) = loc_8[5];
    *(int *)((char *)v5 + v5->numberOfChecks * 20 + 0x24) = this->npcBase->npcPerception->targetBitMask;
    *(int *)((char *)v5 + v5->numberOfChecks * 20 + 0x28) = 1;
    *(unsigned char *)((char *)v5 + v5->numberOfChecks * 20 + 0x2c) = 0;
    v5->numberOfChecks++;
    if (v1) {
        (*(int *)((char *)v1 + 0x8))++;
    }
    unsigned int targetBitMask = this->npcBase->npcPerception->targetBitMask;
    if (targetBitMask) {
        loc_8[0] = (int)v2;
        if (targetBitMask) {
            loc_8[2] = (int)v2;
            loc_8[3] = loc_8[1];
            unsigned int v6 = targetBitMask;
            while (v6) {
                *(void **)((char *)v5 + v5->numberOfChecks * 20 + 0x1c) = v2;
                *(int *)((char *)v5 + v5->numberOfChecks * 20 + 0x20) = loc_8[1];
                *(int *)((char *)v5 + v5->numberOfChecks * 20 + 0x24) = v6 ^ (v6 & (v6 - 1));
                *(int *)((char *)v5 + v5->numberOfChecks * 20 + 0x28) = 1;
                *(unsigned char *)((char *)v5 + v5->numberOfChecks * 20 + 0x2c) = 1;
                v5->numberOfChecks++;
                if (v2) {
                    v2->refCount++;
                }
                targetBitMask = v6 & (v6 - 1);
                v6 = targetBitMask;
            }
        }
    }
    return this->PushChild(v5, 1);
}
#endif

#ifdef NON_MATCHING
// 0x800F85A0, size 0x414, line 397. Compiles, but does not match the original code.
void zNPCChargerMainState::processConstraintsCallback(const hkArray<hkpRootCdPoint> &a0, hkpSimplexSolverInput &a1) {
    int numContacts;
    if (!this->killedByCollision) {
        numContacts = a0.m_size;
        int i;
        i = 1;
        int i1;
        int v3;
        zPlayer *v4;
        for (i1 = 0; i1 < numContacts; i1++) {
            if (fabsf(*(float *)((char *)&a0.m_data[i1] + 0x14)) < 0.5f) {
                int t1 = *(int *)((char *)a0.m_data[i1].m_rootCollidableB + a0.m_data[i1].m_rootCollidableB->m_ownerOffset + 0xc);
                if ((unsigned int)*(int *)((char *)a0.m_data[i1].m_rootCollidableA + a0.m_data[i1].m_rootCollidableA->m_ownerOffset + 0xc) == (unsigned int)((const zNPCChargerMainState *)this)->npcBase->npcEntity) {
                    v3 = t1;
                } else if ((unsigned int)t1 == (unsigned int)((const zNPCChargerMainState *)this)->npcBase->npcEntity) {
                    v3 = *(int *)((char *)a0.m_data[i1].m_rootCollidableA + a0.m_data[i1].m_rootCollidableA->m_ownerOffset + 0xc);
                } else {
                    v3 = 0;
                }
                int t2 = *(int *)((char *)v3 + 0x8);
                switch (t2) {
                default: {
                    xVec3 targetDir;
                    if (*(unsigned short *)((char *)v3 + 0xe) & 32) {
                        if (*(int *)((char *)v3 + 0x58)) {
                            float t3 = *(float *)((char *)*(int *)((char *)v3 + 0x58) + 0x38) - ((const zNPCChargerMainState *)this)->npcBase->npcEntity->frame->mat.pos.z;
                            targetDir.x = *(float *)((char *)*(int *)((char *)v3 + 0x58) + 0x30) - ((const zNPCChargerMainState *)this)->npcBase->npcEntity->frame->mat.pos.x;
                            targetDir.z = t3;
                            targetDir.y = 0.0f;
                            float t4 = (targetDir.z * targetDir.z + (targetDir.x * targetDir.x + 0.0f * 0.0f)) * xrsqrt(targetDir.z * targetDir.z + (targetDir.x * targetDir.x + 0.0f * 0.0f));
                            if (t4 < 1e-05f) {
                                targetDir = xVec3::m_UnitAxisZ;
                            } else {
                                targetDir.x *= 1.0f / t4;
                                targetDir.y *= 1.0f / t4;
                                targetDir.z *= 1.0f / t4;
                            }
                        } else {
                            targetDir = xVec3::m_Null;
                        }
                        zNPCEntity *t5 = this->npcBase->npcEntity;
                        zCombatDamageInfo tmp2;
                        tmp2.flags = 1;
                        tmp2.from = t5;
                        tmp2.damage = 2.0f;
                        tmp2.source = (zHitSource)1;
                        tmp2.target = (zHitTarget)0;
                        *(int *)((char *)&tmp2 + 0x14) = tmp2.target;
                        *(int *)((char *)&tmp2 + 0x18) = tmp2.target;
                        *(int *)((char *)&tmp2 + 0x1c) = tmp2.target;
                        tmp2.hitLocation = xVec3::m_Null;
                        *(int *)((char *)&tmp2 + 0x2c) = tmp2.target;
                        *(int *)((char *)&tmp2 + 0x30) = tmp2.target;
                        *(int *)((char *)&tmp2 + 0x34) = tmp2.target;
                        zCombatDamage((xEnt *)v3, tmp2);
                        this->killedByCollision = true;
                    } else if (v3 && (unsigned int)t2 == 0x49bd0000) {
                        targetDir = xVec3::m_Null;
                        zProjectile *t6 = ((zProjectileHavok *)v3)->GetOwnerProjectile();
                        v4 = 0;
                        if (t6) {
                            v4 = t6->GetPlayerOwner();
                        }
                        if (v4 && t6->timeSinceThrow < 0.0f) {
                            zNPCEntity *t7 = this->npcBase->npcEntity;
                            zCombatDamageInfo tmp1;
                            tmp1.flags = 0;
                            tmp1.from = t7;
                            tmp1.damage = 2.0f;
                            tmp1.source = (zHitSource)1;
                            tmp1.target = (zHitTarget)0;
                            *(int *)((char *)&tmp1 + 0x14) = tmp1.target;
                            *(int *)((char *)&tmp1 + 0x18) = tmp1.target;
                            *(int *)((char *)&tmp1 + 0x1c) = tmp1.target;
                            tmp1.hitLocation = xVec3::m_Null;
                            *(int *)((char *)&tmp1 + 0x2c) = tmp1.target;
                            *(int *)((char *)&tmp1 + 0x30) = tmp1.target;
                            *(int *)((char *)&tmp1 + 0x34) = tmp1.target;
                            zCombatDamage(v4, tmp1);
                        }
                        this->killedByCollision = true;
                    }
                    this->checkCollisionSeverity = true;
                    break;
                }
                }
            } else if (this->npc->npcEntity->frame->vel.z * this->npc->npcEntity->frame->vel.z + (this->npc->npcEntity->frame->vel.x * this->npc->npcEntity->frame->vel.x + this->npc->npcEntity->frame->vel.y * this->npc->npcEntity->frame->vel.y) < 0.040000003f) {
                this->checkCollisionSeverity = i;
                this->killedByCollision = i;
            }
        }
    }
}
#endif
