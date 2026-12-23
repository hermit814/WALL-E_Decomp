// 0x80139010, size 0x18C, line 89
// TODO: void zNPCSteward::Type::InitTypeParameters()

// 0x801391A0, size 0x3FC, line 114
void zNPCSteward::Type::CreateAnimTable(xAnimTable *table) {
    xAnimTableNewState(table, "DORMANT", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "SPAWN", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "MOVE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "GOT_HIT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "SHOOT_BUILDUP", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "SHOOT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "ZP_SHOOT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "ZP_PULL", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "ZP_HOLD", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "ZP_THROW", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "SHOOT_RECHARGE", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "BOMB_CHARGE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "BOMB_IDLE", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "DEATH", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
}

// 0x801395A0, size 0x5C, line 164
void zNPCSteward::Initialize(const zNPCStatus *a0) {
    ((VObj_1C_19_6EA4 *)*(int *)((char *)this + 0x58))->f19(&zNPCSteward::sEntParams);
    this->laserCI.SetAssetFromUIDRef("StewardLaser_UIDRef");
    *(zNPCSteward **)((char *)this + 0x80) = this;
}

// 0x80139600, size 0x27C, line 172
// TODO: bool zNPCSteward::Activate(const zNPCStatus *)
//   locals: unsigned int numTargets; int i; zNPCEve *eveRef

// 0x80139880, size 0x54, line 219
bool zNPCSteward::CheckSceneSetupValidity() {
    bool v1;
    if (!this->CheckWallNetValidity(true)) {
        v1 = false;
    } else {
        zCharacterAsset *t1 = this->characterAsset;
        bool t2 = t1->GetAnimationSetBrainType() == 21;
        v1 = t2;
    }
    return v1;
}

// 0x801398E0, size 0x140, line 238
void zNPCSteward::Update(float dt) {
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

// 0x80139A20, size 0x24, line 253
void zNPCSteward::Render() {
    if (!*(int *)((char *)this + 0x58)) {
        return;
    }
    ((VObj_4_6_663C *)(*(int *)((char *)this + 0x58) + 184))->f6();
}

#ifdef NON_MATCHING
// 0x80139A50, size 0x2D4, line 268. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::EventProc(xBase *from, xBase *to, unsigned int to_event, Sext::EventAny *params) {
    OneLiner *t2;
    OneLiner *v2;
    zNPCBase *t1;
    node_type *t4;
    node_type *v4;
    zNPCBase *t3;
    bool v3;
    zNPCState *t5;
    zNPCStateResult t6;
    zNPCState *t7;
    zNPCStateResult t8;
    switch (to_event) {
    case 169869610: {
        t1 = this->npcBase;
        if (t1->parentGroup) {
            ((zNPCGroupCentipede *)t1->parentGroup)->NPCDied(t1);
        }
        if (t1->alive) {
            t1->alive = false;
            *(unsigned char *)((char *)t1 + 0x51) = (*(unsigned char *)((char *)t1 + 0x51) & 128) | (*(unsigned char *)((char *)t1 + 0x51) & 0xffffff7f);
            if (!((((*(unsigned char *)((char *)t1 + 0x51) & 128) | (*(unsigned char *)((char *)t1 + 0x51) & 0xffffff7f)) >> 6) & 1) && !((((*(unsigned char *)((char *)t1 + 0x51) & 128) | (*(unsigned char *)((char *)t1 + 0x51) & 0xffffff7f)) >> 7) & 1)) {
                t2 = gOneLinerSystem.pEventOneLinerList;
                for (v2 = t2; v2; v2 = v2->pNext) {
                    if (!strcmp(v2->eventName, "killed_enemy")) {
                        v2->pSfx = zOneLinerSystem::pEventSfx;
                        goto lab14_1;
                    }
                }
                v2 = 0;
                lab14_1:;
                if (!globals.EnableOneLiner) {
                    v3 = false;
                } else if (v2 && v2->pSfx) {
                    if (gOneLinerSystem.pCurLine) {
                        if (v2->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v2) {
                            v3 = v2->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                        } else {
                            v3 = false;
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
        *(unsigned char *)((char *)t1 + 0x50) = (((*(unsigned char *)((char *)t1 + 0x50) & -65) << 1) & 128) | ((*(unsigned char *)((char *)t1 + 0x50) & -65) & 0xffffff7f);
        break;
    }
    case 637532087: {
        t3 = this->npcBase;
        if (t3->parentGroup) {
            ((zNPCGroupCentipede *)t3->parentGroup)->NPCDied(t3);
        }
        *(unsigned char *)((char *)t3 + 0x50) = (((*(unsigned char *)((char *)t3 + 0x50) & -65) << 1) & 128) | ((*(unsigned char *)((char *)t3 + 0x50) & -65) & 0xffffff7f);
        break;
    }
    }
    t4 = this->children.head.next;
    for (v4 = t4; v4 != (node_type *)&this->children.tail; v4 = v4->next) {
        t5 = v4->value.state;
        t6 = t5->EventProc(from, to, to_event, params);
        if (t6.data < 0) {
            t7 = v4->value.state;
            t8 = this->PopChild(t7, t6);
            if (t8.data < 0) {
                return t8;
            }
        }
    }
    return zNPCStateResult::NotDone;
}
#endif

// 0x80139D40, size 0x60, line 311
ZeroPointState zNPCSteward::GetZeroPointState() {
    int t1 = *(int *)((char *)this + 0x54);
    int t2 = ((VObj_4_14_005A *)t1)->f14();
    int t3 = ((VObj_10_17_005A *)t2)->f17();
    if ((unsigned int)(t3 - 8) > 1) {
        return (ZeroPointState)(t3 == 7);
    }
    return (ZeroPointState)2;
}

// 0x80139DA0, size 0x84, line 334
ZeroPointFacing zNPCSteward::GetZeroPointFacing() {
    int t1 = *(int *)((char *)this + 0x54);
    int t2 = ((VObj_4_14_005A *)t1)->f14();
    if (((VObj_10_17_005A *)t2)->f17() == 7) {
        if (!*(unsigned char *)((char *)((VObj_10_16_005A *)t2)->f16() + 0x11c)) {
            return (ZeroPointFacing)2;
        }
        return (ZeroPointFacing)1;
    }
    return (ZeroPointFacing)0;
}

// 0x80139E30, size 0xBC, line 353
bool zNPCSteward::IsAutoTargetable() {
    if ((int)((Sext::Steward *)this->npcAsset)->StewardType != 2) {
        zNPCLogic *t1 = this->npcLogic;
        if (t1) {
            int t2 = ((VObj_4_14_005A *)t1)->f14();
            return (((VObj_10_18_005A *)t2)->f18() && this->activated && this->alive);
        }
        return false;
    }
    return this->activated && this->alive;
}

// 0x80139EF0, size 0x36C, line 388
zNPCStateResult zNPCStewardMainState::Enter() {
    this->activateCheckPerformed = false;
    zNPCFollowNPCOnPathControl *v1 = zNPCCreate<zNPCFollowNPCOnPathControl>();
    this->moveControl = v1;
    v1->refCount++;
    zNPCNoMoveAction *v2 = zNPCCreate<zNPCNoMoveAction>();
    v2->actionAnim.animationName = (char *)"DORMANT";
    v2->actionAnim.animStateID = xStrHash("DORMANT");
    v2->actionAnim.blendTime = 0.2f;
    v2->actionAnim.animStartTime = 0.0f;
    v2->actionAnim.backupAnimStateID = 0;
    return this->PushChild(v2, 0);
}

// 0x8013A260, size 0x200, line 400
void zNPCStewardMainState::Exit() {
    int t1;
    t1 = this->GetCurChildID();
    zCommonPlayer *zeroPointTarget;
    if ((unsigned int)(t1 - 7) <= 2) {
        zNPCSteward *steward = (zNPCSteward *)this->npcBase;
        zCommonPlayer *t6 = 0;
        switch (t1) {
        case 7:
            {
                t6 = (zCommonPlayer *)*(int *)((char *)(zNPCStewardBombChargeState *)this->GetCurChildState() + 0xe4);
                break;
            }
        case 8:
            {
                t6 = (zCommonPlayer *)*(int *)((char *)(zNPCStewardBombChargeState *)this->GetCurChildState() + 0xe0);
                break;
            }
        case 9:
            {
                t6 = (zCommonPlayer *)*(int *)((char *)(zNPCStewardBombChargeState *)this->GetCurChildState() + 0xe4);
                break;
            }
        }
        int t7 = 1;
        if ((unsigned int)(t6->GetZeroPointState() - t7) <= t7) {
            t6->ZeroPointRelease(steward);
            const int t8 = 0x2000000;
            if (!t6->eName && t6->zPlayerFlags & t8) {
                ((zWallePlayer *)t6)->SetBoxBouncesRequired(t7, false);
                t6->ZeroPointResetState();
            }
        }
    }
    while (this->children._size) {
        zNPCState *t2 = this->children.head.next->value.state;
        this->children.head.next->value.state->Exit();
        t2->npcBase = 0;
        t2->parent = 0;
        t2->refCount--;
        if (t2->refCount <= 0) {
            t2->Deinitialize();
            zNPCManager::factory.DeallocMem(t2);
        }
        node_type *t3 = this->children.head.next;
        node_type *t4 = t3->next;
        this->children.head.next = t4;
        this->children.head.next->prev = (node_type *)&this->children.head;
        t3->next = this->children.stack;
        this->children.stack = t3;
        this->children._size--;
    }
    zNPCFollowNPCOnPathControl *t5 = this->moveControl;
    if (t5) {
        t5->refCount--;
        if (t5->refCount <= 0) {
            t5->Deinitialize();
            zNPCManager::factory.DeallocMem(t5);
        }
        this->moveControl = 0;
    }
}

#ifdef NON_MATCHING
// 0x8013A460, size 0x864, line 536. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::ControlUpdate(float a0) {
    int curState = this->GetCurChildID();
    zNPCPerception *t1 = this->npcBase->npcPerception;
    if (!this->activateCheckPerformed) {
        if (this->npcBase->parentGroup) {
            ((zNPCGroupCentipede *)this->npcBase->parentGroup)->NPCSpawned(this->npcBase);
        }
        this->activateCheckPerformed = true;
    }
    if (this->npcBase->present && !this->npcBase->alive && curState != 12) {
        int t2 = zNPCStateResult::ControlForced.data;
        this->PopChild(this->GetCurChildState(), zNPCStateResult::ControlForced);
        zFXScriptSpawnPt *t3 = this->spawnPt;
        if (t3) {
            int v5;
            for (curState = 0, v5 = 0; v5 < t3->numFXEvents; curState += 4, v5++) {
                if (*(int *)((char *)t3->fxState + curState) == 1) {
                    t3->StopFX(v5);
                }
            }
            t3->setupRan = false;
            if (t3->fxScript) {
                int v6;
                for (curState = 0, v6 = 0; v6 < t3->fxScript->numPGSpawnPts; curState += 136, v6++) {
                    zParticleGeneratorSpawnPt *t4 = t3->pgSpawnPts;
                    if (*(int *)((char *)t4 + curState + 0x3c) >= 0) {
                        xBase *t5 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t4 + curState + 0x24) + 0x28));
                        *(xBase **)((char *)t4 + curState + 0x28) = t5;
                        int t6 = ((VObj_1C_10_005A *)t5)->f10();
                        *(int *)((char *)*(int *)((char *)t6 + 0x14) + *(int *)((char *)t4 + curState + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t6 + 0x14) + (*(int *)((char *)t6 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t6 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t6 + 0x14) + *(int *)((char *)t4 + curState + 0x3c) * 4) + 0x3c) = *(int *)((char *)t4 + curState + 0x3c);
                        *(int *)((char *)t4 + curState + 0x3c) = -1;
                    }
                }
                int v7;
                for (curState = 0, v7 = 0; v7 < t3->fxScript->numOGSpawnPts; curState += 144, v7++) {
                    zObjectGeneratorSpawnPt *t7 = t3->ogSpawnPts;
                    if (*(int *)((char *)t7 + curState + 0x8c) >= 0) {
                        xBase *t8 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t7 + curState + 0x30) + 0x28));
                        *(xBase **)((char *)t7 + curState + 0x34) = t8;
                        int t9 = ((VObj_1C_10_005A *)t8)->f10();
                        *(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + curState + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t9 + 0x14) + (*(int *)((char *)t9 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t9 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t9 + 0x14) + *(int *)((char *)t7 + curState + 0x8c) * 4) + 0x8c) = *(int *)((char *)t7 + curState + 0x8c);
                        *(int *)((char *)t7 + curState + 0x8c) = -1;
                        *(float *)((char *)t7 + curState + 0x28) = -1.0f;
                    }
                }
            }
            t3->state = 1;
            zFXScriptSpawnPt *t10 = this->spawnPt;
            t10->setupRan = false;
            if (t10->fxScript) {
                int v8;
                for (curState = 0, v8 = 0; v8 < t10->fxScript->numPGSpawnPts; curState += 136, v8++) {
                    zParticleGeneratorSpawnPt *t11 = t10->pgSpawnPts;
                    if (*(int *)((char *)t11 + curState + 0x3c) >= 0) {
                        xBase *t12 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t11 + curState + 0x24) + 0x28));
                        *(xBase **)((char *)t11 + curState + 0x28) = t12;
                        int t13 = ((VObj_1C_10_005A *)t12)->f10();
                        *(int *)((char *)*(int *)((char *)t13 + 0x14) + *(int *)((char *)t11 + curState + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t13 + 0x14) + (*(int *)((char *)t13 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t13 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t13 + 0x14) + *(int *)((char *)t11 + curState + 0x3c) * 4) + 0x3c) = *(int *)((char *)t11 + curState + 0x3c);
                        *(int *)((char *)t11 + curState + 0x3c) = -1;
                    }
                }
                int v9;
                for (curState = 0, v9 = 0; v9 < t10->fxScript->numOGSpawnPts; curState += 144, v9++) {
                    zObjectGeneratorSpawnPt *t14 = t10->ogSpawnPts;
                    if (*(int *)((char *)t14 + curState + 0x8c) >= 0) {
                        xBase *t15 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t14 + curState + 0x30) + 0x28));
                        *(xBase **)((char *)t14 + curState + 0x34) = t15;
                        int t16 = ((VObj_1C_10_005A *)t15)->f10();
                        *(int *)((char *)*(int *)((char *)t16 + 0x14) + *(int *)((char *)t14 + curState + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t16 + 0x14) + (*(int *)((char *)t16 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t16 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t16 + 0x14) + *(int *)((char *)t14 + curState + 0x8c) * 4) + 0x8c) = *(int *)((char *)t14 + curState + 0x8c);
                        *(int *)((char *)t14 + curState + 0x8c) = -1;
                        *(float *)((char *)t14 + curState + 0x28) = -1.0f;
                    }
                }
            }
            this->spawnPt = 0;
        }
        zNPCDamageAction *v10 = zNPCCreate<zNPCDamageAction>();
        v10->actionAnim.Init("DEATH", 0.2f, 0.0f);
        v10->stopControl.headingCalcType = (eHeadingCalcType)0;
        zNPCStateResult t17 = this->PushChild(v10, 12);
        return t17;
    }
    this->UpdateDisplayScreen(curState);
    switch (curState) {
    case 2: {
        unsigned int t18 = t1->targetBitMask;
        if (t1->AreTargetsPerceived(t18, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)3, false)) {
            int t19 = zNPCStateResult::ControlForced.data;
            this->PopChild(this->GetCurChildState(), zNPCStateResult::ControlForced);
            unsigned int t20 = t1->targetBitMask;
            if (t1->AreTargetsPerceived(t20, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)4, false)) {
                this->moveControl->actionAnim.Init("SHOOT_BUILDUP", 0.2f, 0.0f);
                this->moveControl->updateOrientation = false;
                zNPCFollowNPCOnPathControl *t21 = this->moveControl;
                t21->SteeringControl()->headingCalcType = (eHeadingCalcType)6;
                zNPCFollowNPCOnPathControl *t22 = this->moveControl;
                return this->PushChild(t22, 4);
            }
            this->moveControl->actionAnim.Init("MOVE", 0.2f, 0.0f);
            this->moveControl->updateOrientation = false;
            zNPCFollowNPCOnPathControl *t23 = this->moveControl;
            t23->SteeringControl()->headingCalcType = (eHeadingCalcType)6;
            zNPCFollowNPCOnPathControl *t24 = this->moveControl;
            return this->PushChild(t24, 3);
        }
    }
    case 3: {
        unsigned int t25 = t1->targetBitMask;
        if (t1->AreTargetsPerceived(t25, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)3, false)) {
            unsigned int t26 = t1->targetBitMask;
            if (t1->AreTargetsPerceived(t26, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)4, false)) {
                int t27 = zNPCStateResult::ControlForced.data;
                this->PopChild(this->GetCurChildState(), zNPCStateResult::ControlForced);
                this->moveControl->actionAnim.Init("SHOOT_BUILDUP", 0.2f, 0.0f);
                this->moveControl->updateOrientation = false;
                zNPCFollowNPCOnPathControl *t28 = this->moveControl;
                t28->SteeringControl()->headingCalcType = (eHeadingCalcType)6;
                zNPCFollowNPCOnPathControl *t29 = this->moveControl;
                return this->PushChild(t29, 4);
            }
        } else {
            int t30 = zNPCStateResult::ControlForced.data;
            this->PopChild(this->GetCurChildState(), zNPCStateResult::ControlForced);
            this->moveControl->actionAnim.Init("MOVE", 0.2f, 0.0f);
            this->moveControl->updateOrientation = true;
            zNPCFollowNPCOnPathControl *t31 = this->moveControl;
            return this->PushChild(t31, 2);
        }
    }
    default: {
        int t32 = zNPCStateResult::NotDone.data;
        break;
    }
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x8013ACD0, size 0x3DC, line 615. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::ChildDone(zNPCState *a0, int childStateID, zNPCStateResult childStateResult) {
    bool t1 = childStateResult.operator==(zNPCStateResult::ControlForced);
    zNPCPerception *perception;
    if (t1) {
        int t2 = zNPCStateResult::NotDone.data;
    } else {
        zNPCPerception *t3 = this->GetNPCPerception();
        perception = t3;
        switch (childStateID) {
        case 2:
        case 3: {
            zNPCStateResult t4 = this->PushDamageState();
            return t4;
        }
        case 4: {
            bool t5 = childStateResult.operator==(zNPCStateResult::Damaged);
            if (t5) {
                zNPCStateResult t6 = this->PushDamageState();
                return t6;
            }
            bool shootZeroPoint = false;
            zNPCBase *t7 = this->GetNPCBase();
            Sext::NPCAsset *t8 = t7->GetNPCAsset();
            if (((Sext::Steward *)t8)->UseZeroPoint && perception) {
                xEnt *t9 = perception->GetTargetClosest();
                xVec3 displacement;
                xVec3 *t10 = xEntGetPos(t9);
                zNPCEntity *t11 = this->GetNPCEntity();
                xVec3 *t12 = xEntGetPos(t11);
                xVec3Sub__FP5xVec3PC5xVec3PC5xVec3(&displacement, t12, t10);
                float t13 = xVec3Length__FPC5xVec3(&displacement);
                if (t13 < ((Sext::Steward *)t8)->ZeroPointData.BeamRange) {
                    shootZeroPoint = true;
                }
            }
            if (shootZeroPoint) {
                zNPCStateResult t14 = this->PushZeroPointShootState();
                return t14;
            }
            zNPCStateResult t15 = this->PushShootState();
            return t15;
        }
        case 6: {
            bool t16 = childStateResult.operator==(zNPCStateResult::Damaged);
            if (t16) {
                zNPCStateResult t17 = this->PushDamageState();
                return t17;
            }
            bool t18 = childStateResult.operator==(zNPCStateResult::Success);
            if (t18) {
                zNPCStateResult t19 = this->PushZeroPointPullState();
                return t19;
            }
            zNPCStateResult t20 = this->PushShootRechargeState();
            return t20;
        }
        case 7: {
            bool t21 = childStateResult.operator==(zNPCStateResult::Damaged);
            if (t21) {
                zNPCStateResult t22 = this->PushDamageState();
                return t22;
            }
            zNPCStateResult t23 = this->PushZeroPointHoldState();
            return t23;
        }
        case 8: {
            bool t24 = childStateResult.operator==(zNPCStateResult::Damaged);
            if (t24) {
                zNPCStateResult t25 = this->PushDamageState();
                return t25;
            }
            zNPCPerception *t26 = this->GetNPCPerception();
            xEnt *t27 = t26->GetTargetClosest();
            if (t27) {
                zNPCPerception *t28 = this->GetNPCPerception();
                xEnt *t29 = t28->GetTargetClosest();
                xEnt *target_2 = t29;
                if (t29->baseType == 0x49840000) {
                    bool t30 = ((zPlayer *)t29)->IsWallePlayer();
                    if (t30) {
                        zNPCStateResult t31 = this->PushZeroPointThrowState();
                        return t31;
                    }
                    zNPCEntity *t32 = this->GetNPCEntity();
                    zEntEvent(t32, target_2, 0xa20012a);
                    zNPCStateResult t33 = this->PushShootRechargeState();
                    return t33;
                }
                zNPCStateResult t34 = this->PushZeroPointThrowState();
                return t34;
            }
            zNPCStateResult t35 = this->PushZeroPointThrowState();
            return t35;
        }
        case 9: {
            bool t36 = childStateResult.operator==(zNPCStateResult::Damaged);
            if (t36) {
                zNPCStateResult t37 = this->PushDamageState();
                return t37;
            }
            zNPCStateResult t38 = this->PushShootRechargeState();
            return t38;
        }
        case 5: {
            bool t39 = childStateResult.operator==(zNPCStateResult::Damaged);
            if (t39) {
                zNPCStateResult t40 = this->PushDamageState();
                return t40;
            }
            zNPCStateResult t41 = this->PushShootRechargeState();
            return t41;
        }
        case 10: {
            bool t42 = childStateResult.operator==(zNPCStateResult::Damaged);
            if (t42) {
                zNPCStateResult t43 = this->PushDamageState();
                return t43;
            }
            bool t44 = perception->AreTargetsPerceived((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)3, false);
            if (t44) {
                zNPCStateResult t45 = this->PushTurnState();
                return t45;
            }
            zNPCStateResult t46 = this->PushMoveState();
            return t46;
        }
        case 1: {
            bool t47 = t3->AreTargetsPerceived((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)3, false);
            if (t47) {
                zNPCStateResult t48 = this->PushTurnState();
                return t48;
            }
            zNPCStateResult t49 = this->PushMoveState();
            return t49;
        }
        case 11: {
            zNPCCombat *t50 = this->GetNPCCombat();
            t50->EnableDamage();
            int t51 = ((VObj_10_17_005A *)this)->f17();
            if (t51 == -1) {
                bool t52 = perception->AreTargetsPerceived((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)3, false);
                if (t52) {
                    zNPCStateResult t53 = this->PushTurnState();
                    return t53;
                }
                zNPCStateResult t54 = this->PushMoveState();
                return t54;
            }
            return zNPCStateResult::NotDone;
        }
        case 12: {
            zNPCBase *t55 = this->GetNPCBase();
            zNPCGroupBase *t56 = t55->GetParentGroup();
            zNPCGroupBase *npcGroup = t56;
            if (t56) {
                zNPCBase *t57 = this->GetNPCBase();
                ((zNPCGroupCentipede *)npcGroup)->NPCDied(t57);
            }
            zNPCBase *t58 = this->GetNPCBase();
            t58->Remove();
            int t59 = zNPCStateResult::NotDone.data;
            return zNPCStateResult::NotDone;
        }
        case 0:
        default: {
            int t60 = zNPCStateResult::NotDone.data;
            return zNPCStateResult::NotDone;
        }
        }
    }
    return zNPCStateResult::NotDone;
}
#endif

// 0x8013B0B0, size 0xAC, line 781
zNPCStateResult zNPCStewardMainState::PushTurnState() {
    zNPCFollowNPCOnPathControl *t1 = this->moveControl;
    t1->actionAnim.animationName = "MOVE";
    unsigned int t2 = xStrHash("MOVE");
    t1->actionAnim.animStateID = t2;
    t1->actionAnim.blendTime = 0.2f;
    t1->actionAnim.animStartTime = 0.0f;
    t1->actionAnim.backupAnimStateID = 0;
    this->moveControl->updateOrientation = false;
    zNPCFollowNPCOnPathControl *t3 = this->moveControl;
    zNPCSteeringMoveToControl *t4 = t3->SteeringControl();
    t4->headingCalcType = (eHeadingCalcType)6;
    zNPCFollowNPCOnPathControl *t5 = this->moveControl;
    zNPCStateResult t6 = this->PushChild(t5, 3);
    return t6;
}

// 0x8013B160, size 0x94, line 793
zNPCStateResult zNPCStewardMainState::PushMoveState() {
    zNPCFollowNPCOnPathControl *t1 = this->moveControl;
    t1->actionAnim.animationName = "MOVE";
    t1->actionAnim.animStateID = xStrHash("MOVE");
    t1->actionAnim.blendTime = 0.2f;
    t1->actionAnim.animStartTime = 0.0f;
    t1->actionAnim.backupAnimStateID = 0;
    this->moveControl->updateOrientation = true;
    zNPCFollowNPCOnPathControl *t2 = this->moveControl;
    return this->PushChild(t2, 2);
}

#ifdef NON_MATCHING
// 0x8013B200, size 0x8CC, line 810. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::PushDamageState() {
    if (!this->spawnPt) {
        zFXScriptSpawnPtMgr *t1 = fxScriptSpawnPtMgr;
        int t2 = *(int *)((char *)t1 + 0x1180c);
        int t3 = *(int *)((char *)t1 + 0x11808);
        int t4 = (t3 + t2) % 256;
        if (t2 >= 256) {
            *(int *)((char *)t1 + 0x11808) = (t3 + 1) % 256;
        } else {
            (*(int *)((char *)t1 + 0x1180c))++;
        }
        *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x110) = 0;
        unsigned int t5 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
        xEnt *ent;
        if (!*(int *)((char *)t5 + 0x38)) {
            for (ent = 0; (int)ent < (int)*(int *)((char *)t5 + 0x44); ent = (xEnt *)((char *)ent + 0x1)) {
                if (*(int *)((char *)*(int *)((char *)t5 + 0x40) + (int)ent * 4) == 1) {
                    ((zFXScriptSpawnPt *)t5)->StopFX((int)ent);
                }
            }
            *(unsigned char *)((char *)t5 + 0x48) = 0;
            if (*(int *)((char *)t5 + 0x34)) {
                int v2;
                for (v2 = 0; v2 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x38); v2++) {
                    int t6 = *(int *)((char *)t5 + 0xb0) + v2 * 136;
                    if (*(int *)((char *)t6 + 0x3c) >= 0) {
                        xBase *t7 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t6 + 0x24) + 0x28));
                        *(xBase **)((char *)t6 + 0x28) = t7;
                        int t8 = ((VObj_1C_10_005A *)t7)->f10();
                        *(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t8 + 0x14) + (*(int *)((char *)t8 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t8 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t8 + 0x14) + *(int *)((char *)t6 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t6 + 0x3c);
                        *(int *)((char *)t6 + 0x3c) = -1;
                    }
                }
                int v3;
                for (v3 = 0; v3 < *(int *)((char *)*(int *)((char *)t5 + 0x34) + 0x3c); v3++) {
                    int t9 = *(int *)((char *)t5 + 0xb4) + v3 * 144;
                    if (*(int *)((char *)t9 + 0x8c) >= 0) {
                        xBase *t10 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t9 + 0x30) + 0x28));
                        *(xBase **)((char *)t9 + 0x34) = t10;
                        int t11 = ((VObj_1C_10_005A *)t10)->f10();
                        *(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t11 + 0x14) + (*(int *)((char *)t11 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t11 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t11 + 0x14) + *(int *)((char *)t9 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t9 + 0x8c);
                        *(int *)((char *)t9 + 0x8c) = -1;
                        *(float *)((char *)t9 + 0x28) = -1.0f;
                    }
                }
            }
            *(int *)((char *)t5 + 0x38) = 1;
            unsigned int t12 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
            *(unsigned char *)((char *)t12 + 0x48) = 0;
            if (*(int *)((char *)t12 + 0x34)) {
                int v4;
                for (v4 = 0; v4 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x38); v4++) {
                    int t13 = *(int *)((char *)t12 + 0xb0) + v4 * 136;
                    if (*(int *)((char *)t13 + 0x3c) >= 0) {
                        xBase *t14 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t13 + 0x24) + 0x28));
                        *(xBase **)((char *)t13 + 0x28) = t14;
                        int t15 = ((VObj_1C_10_005A *)t14)->f10();
                        *(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) = *(int *)((char *)(*(int *)((char *)t15 + 0x14) + (*(int *)((char *)t15 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t15 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t15 + 0x14) + *(int *)((char *)t13 + 0x3c) * 4) + 0x3c) = *(int *)((char *)t13 + 0x3c);
                        *(int *)((char *)t13 + 0x3c) = -1;
                    }
                }
                int v5;
                for (v5 = 0; v5 < *(int *)((char *)*(int *)((char *)t12 + 0x34) + 0x3c); v5++) {
                    int t16 = *(int *)((char *)t12 + 0xb4) + v5 * 144;
                    if (*(int *)((char *)t16 + 0x8c) >= 0) {
                        xBase *t17 = zSceneFindObject(*(unsigned long long *)((char *)*(int *)((char *)t16 + 0x30) + 0x28));
                        *(xBase **)((char *)t16 + 0x34) = t17;
                        int t18 = ((VObj_1C_10_005A *)t17)->f10();
                        *(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) = *(int *)((char *)(*(int *)((char *)t18 + 0x14) + (*(int *)((char *)t18 + 0x18) << 2)) - 0x4);
                        (*(int *)((char *)t18 + 0x18))--;
                        *(int *)((char *)*(int *)((char *)*(int *)((char *)t18 + 0x14) + *(int *)((char *)t16 + 0x8c) * 4) + 0x8c) = *(int *)((char *)t16 + 0x8c);
                        *(int *)((char *)t16 + 0x8c) = -1;
                        *(float *)((char *)t16 + 0x28) = -1.0f;
                    }
                }
            }
        }
        *(int *)((char *)(&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540] + 0x38) = 1;
        unsigned int t19 = (&(&t1->slotsStorage[234].spawnPt.baseType)[t4])[1540];
        this->spawnPt = (zFXScriptSpawnPt *)t19;
        ent = this->npcBase->npcEntity;
        this->spawnPt->PoolInit(this->spawnPt_Asset->fxScript, true);
        this->spawnPt->asset = this->spawnPt_Asset->asset;
        zFXScriptSpawnPt *t20 = this->spawnPt;
        t20->driver = ent;
        t20->attachBone = t20->asset->Entity.bone;
        this->spawnPt->model = ent->model;
        xModelGetBoneMat(this->spawnPt->initDrvMat, *this->spawnPt->model, this->spawnPt->attachBone);
        zFXScriptSpawnPt *t21 = this->spawnPt;
        if (t21->asset) {
            int v6 = 0;
            t21->baseTransform.transform.right.x = ((const zFXScriptSpawnPt *)t21)->initDrvMat.up.y * ((const zFXScriptSpawnPt *)t21)->initDrvMat.at.z - ((const zFXScriptSpawnPt *)t21)->initDrvMat.up.z * ((const zFXScriptSpawnPt *)t21)->initDrvMat.at.y;
            t21->baseTransform.transform.right.y = ((const zFXScriptSpawnPt *)t21)->initDrvMat.right.z * t21->initDrvMat.at.y - ((const zFXScriptSpawnPt *)t21)->initDrvMat.right.y * t21->initDrvMat.at.z;
            t21->baseTransform.transform.right.z = t21->initDrvMat.right.y * t21->initDrvMat.up.z - t21->initDrvMat.right.z * t21->initDrvMat.up.y;
            if (t21->baseTransform.transform.right.z * ((const zFXScriptSpawnPt *)t21)->initDrvMat.at.x + (t21->baseTransform.transform.right.x * ((const zFXScriptSpawnPt *)t21)->initDrvMat.right.x + t21->baseTransform.transform.right.y * ((const zFXScriptSpawnPt *)t21)->initDrvMat.up.x) >= -1e-15f && t21->baseTransform.transform.right.z * ((const zFXScriptSpawnPt *)t21)->initDrvMat.at.x + (t21->baseTransform.transform.right.x * ((const zFXScriptSpawnPt *)t21)->initDrvMat.right.x + t21->baseTransform.transform.right.y * ((const zFXScriptSpawnPt *)t21)->initDrvMat.up.x) <= 1e-15f) {
                v6 = 1;
            }
            float v7;
            if (!v6) {
                v7 = 1.0f / (t21->baseTransform.transform.right.z * ((const zFXScriptSpawnPt *)t21)->initDrvMat.at.x + (t21->baseTransform.transform.right.x * ((const zFXScriptSpawnPt *)t21)->initDrvMat.right.x + t21->baseTransform.transform.right.y * ((const zFXScriptSpawnPt *)t21)->initDrvMat.up.x));
            } else {
                v7 = 1.0f;
            }
            t21->baseTransform.transform.right.x *= v7;
            t21->baseTransform.transform.right.y *= v7;
            t21->baseTransform.transform.right.z *= v7;
            t21->baseTransform.transform.up.x = v7 * (t21->initDrvMat.up.z * t21->initDrvMat.at.x - t21->initDrvMat.up.x * t21->initDrvMat.at.z);
            t21->baseTransform.transform.up.y = v7 * (t21->initDrvMat.right.x * t21->initDrvMat.at.z - t21->initDrvMat.right.z * t21->initDrvMat.at.x);
            t21->baseTransform.transform.up.z = v7 * (t21->initDrvMat.right.z * t21->initDrvMat.up.x - t21->initDrvMat.right.x * t21->initDrvMat.up.z);
            t21->baseTransform.transform.at.x = v7 * (t21->initDrvMat.up.x * t21->initDrvMat.at.y - t21->initDrvMat.up.y * t21->initDrvMat.at.x);
            t21->baseTransform.transform.at.y = v7 * (t21->initDrvMat.right.y * t21->initDrvMat.at.x - t21->initDrvMat.right.x * t21->initDrvMat.at.y);
            t21->baseTransform.transform.at.z = v7 * (t21->initDrvMat.right.x * t21->initDrvMat.up.y - t21->initDrvMat.right.y * t21->initDrvMat.up.x);
            t21->baseTransform.transform.pos.x = -(((const zFXScriptSpawnPt *)t21)->initDrvMat.pos.z * t21->baseTransform.transform.at.x + (((const zFXScriptSpawnPt *)t21)->initDrvMat.pos.x * t21->baseTransform.transform.right.x + ((const zFXScriptSpawnPt *)t21)->initDrvMat.pos.y * t21->baseTransform.transform.up.x));
            t21->baseTransform.transform.pos.y = -(t21->initDrvMat.pos.z * t21->baseTransform.transform.at.y + (t21->initDrvMat.pos.x * t21->baseTransform.transform.right.y + t21->initDrvMat.pos.y * t21->baseTransform.transform.up.y));
            t21->baseTransform.transform.pos.z = -(t21->initDrvMat.pos.z * t21->baseTransform.transform.at.z + (t21->initDrvMat.pos.x * t21->baseTransform.transform.right.z + t21->initDrvMat.pos.y * t21->baseTransform.transform.up.z));
            xMat3x3 tmp1;
            xMat3x3Euler(&tmp1, (const xVec3 *)&t21->asset->orientation);
            xMat4x3Mul((xMat4x3 *)&t21->baseTransform, (const xMat4x3 *)&tmp1, (const xMat4x3 *)&t21->baseTransform);
        }
        this->spawnPt->Setup();
        zFXScriptSpawnPt *t22 = this->spawnPt;
        if (t22->asset && !t22->setupRan) {
            t22->Setup();
        }
        t22->baseTransform.dPosScale = 0.0f;
        t22->iterations = 0;
        t22->baseTime = 0.0f;
        int v8;
        for (v8 = 0; v8 < t22->numFXEvents; v8++) {
            t22->fxState[v8].state = 0;
        }
        t22->state = 0;
        t22->baseTime = 0.0f;
        t22->hasRan = true;
    }
    zFXScriptSpawnPt *t23 = this->spawnPt;
    if (t23 && t23->fxScript->numPGSpawnPts > 0) {
        int v9 = 0 * 136;
        int i;
        for (i = 0; i < t23->fxScript->numPGSpawnPts; i++) {
            *(float *)((char *)*(int *)((char *)t23->pgSpawnPts + v9 + 0x28) + 0x3c) = 1.0f - this->npcBase->npcCombat->currentHP / this->npcBase->npcCombat->parameters->hitPoints;
            v9 += 136;
        }
    }
    zNPCFollowNPCOnPathControl *t24 = this->moveControl;
    t24->actionAnim.animationName = (char *)"GOT_HIT";
    t24->actionAnim.animStateID = xStrHash("GOT_HIT");
    t24->actionAnim.blendTime = 0.2f;
    t24->actionAnim.animStartTime = 0.0f;
    t24->actionAnim.backupAnimStateID = 0;
    this->moveControl->updateOrientation = false;
    this->moveControl->SteeringControl()->headingCalcType = (eHeadingCalcType)0;
    this->npcBase->npcCombat->damageDisabled = true;
    return this->PushChild(this->moveControl, 11);
}
#endif

#ifdef NON_MATCHING
// 0x8013BAD0, size 0x208, line 879. Compiles, but does not match the original code.
void zNPCStewardMainState::UpdateDisplayScreen(int a0) {
    int newScreen;
    bool isKey = ((Sext::Steward *)this->npcBase->npcAsset)->StewardType == 1;
    switch (a0) {
    case 1:
    case 2:
    case 3:
    case 10: {
        if (isKey) {
            newScreen = 2;
        } else if (this->npcBase->npcPerception->AreTargetsPerceived(this->npcBase->npcPerception->targetBitMask, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)3, false)) {
            newScreen = 5;
        } else {
            newScreen = 2;
        }
        break;
    }
    case 4:
    case 5: {
        newScreen = ((-isKey | isKey) >> 31) + 3;
        break;
    }
    case 6:
    case 7:
    case 8:
    case 9: {
        newScreen = 6;
        if (isKey) {
            newScreen = 2;
        }
        break;
    }
    case 11:
    case 12: {
        newScreen = ((-isKey | isKey) >> 31) + 4;
        break;
    }
    default: {
        newScreen = 1;
        break;
    }
    }
    int v1;
    if (v1 != this->currentDisplayScreen) {
        World::xOGEntityWithModel *ngEntity = (World::xOGEntityWithModel *)this->npcBase->npcEntity->worldEntity;
        if (isKey) {
            if (ngEntity->GetPartCount() == 4) {
                int i = 1;
                for (; i < 4; i++) {
                    if (i == v1) {
                        ngEntity->ShowPart(i);
                    } else {
                        ngEntity->HidePart(i);
                    }
                }
            }
        } else if (ngEntity->GetPartCount() == 7) {
            int i_2 = 1;
            for (; i_2 < 7; i_2++) {
                if (i_2 == v1) {
                    ngEntity->ShowPart(i_2);
                } else {
                    ngEntity->HidePart(i_2);
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8013BCE0, size 0x2CC, line 982. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::PushZeroPointShootState() {
    Sext::Steward *turretAsset = (Sext::Steward *)this->npcBase->npcAsset;
    zZeroPointFireActionInfo info;
    info.range = turretAsset->ZeroPointData.BeamRange;
    info.closeDistance = 0.5f;
    if (this->npcBase->npcEntity) {
        info.sourcePos = this->npcBase->npcEntity->frame->mat.pos;
    } else {
        info.sourcePos = this->npcBase->npcStatus.lastPos;
    }
    info.sourcePos.y += 1.0f;
    zNPCPerception *t1 = this->npcBase->npcPerception;
    int t2 = t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v1;
    if (t2 < 0) {
        v1 = 0;
    } else {
        v1 = t1->targets[t2].targetEnt;
    }
    info.target = v1;
    float v2;
    if (turretAsset->ZeroPointData.FireTime >= 100.0f) {
        v2 = 0.0f;
    } else {
        v2 = 2000.0f / (100.0f - turretAsset->ZeroPointData.FireTime);
    }
    info.velocity = v2;
    info.damage = 2.0f;
    void *t3 = zNPCManager::factory.AllocMem(260, (eFactoryMemType)1);
    void *v3 = t3;
    if (!t3) {
        v3 = 0;
    } else if (t3) {
        *(int *)((char *)t3 + 0x8) = 0;
        *(unsigned char *)((char *)t3 + 0x14) = 0;
        *(int *)((char *)t3 + 0x10) = (int)__vt__16zNPCNoMoveAction;
        *(int *)((char *)t3 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t3 + 0x30) = 0;
        *(int *)((char *)t3 + 0x18) = 0;
        *(int *)((char *)t3 + 0x1c) = 0;
        *(int *)((char *)t3 + 0x20) = 1;
        *(float *)((char *)t3 + 0x34) = 8.0f;
        *(int *)((char *)t3 + 0x40) = (int)__vt__25zNPCSteeringNoMoveControl;
        *(unsigned char *)((char *)t3 + 0x38) = (*(unsigned char *)((char *)t3 + 0x38) | 224) & -129;
        *(float *)((char *)t3 + 0x50) = 0.2f;
        *(float *)((char *)t3 + 0x54) = 0.0f;
        *(unsigned char *)((char *)t3 + 0x60) = 0;
        *(unsigned char *)((char *)t3 + 0x61) = 1;
        *(float *)((char *)t3 + 0x64) = -1.0f;
        *(const char **)((char *)t3 + 0x44) = zNPCNoMoveAction___ct();
        *(int *)((char *)v3 + 0x48) = xStrHash(zNPCNoMoveAction___ct());
        *(float *)((char *)v3 + 0x50) = 0.2f;
        *(float *)((char *)v3 + 0x54) = 0.0f;
        *(int *)((char *)v3 + 0x4c) = 0;
        *(int *)((char *)v3 + 0x20) = 0;
        *(int *)((char *)v3 + 0x10) = (int)__vt__20zZeroPointFireAction;
        unsigned int t4 = xStrHash(zZeroPointFireAction___ct());
        unsigned long long t5 = xUIDMgrFindUID(t4);
        *(xBase **)((char *)v3 + 0xac) = zSceneFindObject(t5);
        *(int *)((char *)v3 + 0xa8) = 0;
        *(float *)((char *)v3 + 0xc8) = 0.0f;
        *(float *)((char *)v3 + 0xcc) = 0.0f;
        *(float *)((char *)v3 + 0xd0) = 0.0f;
    }
    ((VObj_10_3_663C *)v3)->f3();
    *(int *)((char *)v3 + 0xd4) = *((int *)&info);
    *(int *)((char *)v3 + 0xd8) = *(int *)((char *)&info + 0x4);
    *(int *)((char *)v3 + 0xdc) = *(int *)((char *)&info + 0x8);
    *(float *)((char *)v3 + 0xe0) = info.velocity;
    *(float *)((char *)v3 + 0xe4) = info.range;
    *(float *)((char *)v3 + 0xe8) = info.closeDistance;
    *(float *)((char *)v3 + 0xec) = info.damage;
    *(xEnt **)((char *)v3 + 0xf0) = info.target;
    *(const char **)((char *)v3 + 0x44) = "ZP_SHOOT";
    *(int *)((char *)v3 + 0x48) = xStrHash("ZP_SHOOT");
    *(float *)((char *)v3 + 0x50) = 0.2f;
    *(float *)((char *)v3 + 0x54) = 0.0f;
    *(int *)((char *)v3 + 0x4c) = 0;
    return this->PushChild((zNPCState *)v3, 6);
}
#endif

#ifdef NON_MATCHING
// 0x8013BFB0, size 0x3AC, line 1007. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::PushZeroPointPullState() {
    zNPCBase *t1 = this->npcBase;
    Sext::Steward *turretAsset = (Sext::Steward *)t1->npcAsset;
    zNPCPerception *t2 = t1->npcPerception;
    zZeroPointPullActionInfo info;
    int t3 = t2->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v1;
    if (t3 < 0) {
        v1 = 0;
    } else {
        v1 = t2->targets[t3].targetEnt;
    }
    info.target = (zCommonPlayer *)v1;
    xModelInstance *t4 = v1->model;
    xVec3 myPos;
    xVec3 targetOffset;
    xVec3 targetPos;
    targetPos = t4->Mat.pos;
    xModelInstance *t5 = t1->npcEntity->model;
    myPos = t5->Mat.pos;
    float t6 = t4->Mat.pos.y - t5->Mat.pos.y;
    float t7 = t4->Mat.pos.x - t5->Mat.pos.x;
    float t8 = t4->Mat.pos.z - t5->Mat.pos.z;
    targetOffset.x = t7;
    targetOffset.y = t6;
    targetOffset.z = t8;
    if (!(t8 * t8 + (t7 * t7 + t6 * t6) < 9.9999994e-11f)) {
        float t9 = 1.0f / ((t8 * t8 + (t7 * t7 + t6 * t6)) * xrsqrt(t8 * t8 + (t7 * t7 + t6 * t6)));
        targetOffset.x *= t9;
        targetOffset.y *= t9;
        targetOffset.z *= t9;
    }
    float t10 = targetOffset.y;
    float t11 = targetOffset.x;
    float t12 = targetOffset.z;
    targetOffset.x *= 1.5f;
    targetOffset.y *= 1.5f;
    targetOffset.z *= 1.5f;
    info.pullPoint.x = myPos.x + targetOffset.x;
    info.pullPoint.z = myPos.z + targetOffset.z;
    info.pullPoint.y = myPos.y + targetOffset.y + 1.0f;
    float t13 = turretAsset->ZeroPointData.PullSpeed;
    info.velocity = t13;
    void *t14 = zNPCManager::factory.AllocMem(288, (eFactoryMemType)1);
    void *v2 = t14;
    if (!t14) {
        v2 = 0;
    } else if (t14) {
        *(int *)((char *)t14 + 0x8) = 0;
        *(unsigned char *)((char *)t14 + 0x14) = 0;
        *(int *)((char *)t14 + 0x10) = (int)__vt__16zNPCNoMoveAction;
        *(int *)((char *)t14 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t14 + 0x30) = 0;
        *(int *)((char *)t14 + 0x18) = 0;
        *(int *)((char *)t14 + 0x1c) = 0;
        *(int *)((char *)t14 + 0x20) = 1;
        *(float *)((char *)t14 + 0x34) = 8.0f;
        *(int *)((char *)t14 + 0x40) = (int)__vt__25zNPCSteeringNoMoveControl;
        *(unsigned char *)((char *)t14 + 0x38) = (*(unsigned char *)((char *)t14 + 0x38) | 224) & -129;
        *(float *)((char *)t14 + 0x50) = 0.2f;
        *(float *)((char *)t14 + 0x54) = 0.0f;
        *(unsigned char *)((char *)t14 + 0x60) = 0;
        *(unsigned char *)((char *)t14 + 0x61) = 1;
        *(float *)((char *)t14 + 0x64) = -1.0f;
        *(const char **)((char *)t14 + 0x44) = zNPCNoMoveAction___ct();
        *(int *)((char *)v2 + 0x48) = xStrHash(zNPCNoMoveAction___ct());
        *(float *)((char *)v2 + 0x50) = 0.2f;
        *(float *)((char *)v2 + 0x54) = 0.0f;
        *(int *)((char *)v2 + 0x4c) = 0;
        *(int *)((char *)v2 + 0x20) = 0;
        *(int *)((char *)v2 + 0x10) = (int)__vt__20zZeroPointPullAction;
        unsigned int t15 = xStrHash(zZeroPointPullAction___ct());
        unsigned long long t16 = xUIDMgrFindUID(t15);
        *(xBase **)((char *)v2 + 0xac) = zSceneFindObject(t16);
        *(int *)((char *)v2 + 0xa8) = 0;
        *(float *)((char *)v2 + 0xc8) = 0.0f;
        *(float *)((char *)v2 + 0xcc) = 0.0f;
        *(float *)((char *)v2 + 0xd0) = 0.0f;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(int *)((char *)v2 + 0xd4) = *((int *)&info);
    *(int *)((char *)v2 + 0xd8) = *(int *)((char *)&info + 0x4);
    *(int *)((char *)v2 + 0xdc) = *(int *)((char *)&info + 0x8);
    *(float *)((char *)v2 + 0xe0) = info.velocity;
    *(zCommonPlayer **)((char *)v2 + 0xe4) = info.target;
    *(const char **)((char *)v2 + 0x44) = "ZP_PULL";
    *(int *)((char *)v2 + 0x48) = xStrHash("ZP_PULL");
    *(float *)((char *)v2 + 0x50) = 0.2f;
    *(float *)((char *)v2 + 0x54) = 0.0f;
    *(int *)((char *)v2 + 0x4c) = 0;
    return this->PushChild((zNPCState *)v2, 7);
}
#endif

#ifdef NON_MATCHING
// 0x8013C360, size 0x3A8, line 1037. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::PushZeroPointHoldState() {
    zNPCBase *t1 = this->npcBase;
    zNPCPerception *t2 = t1->npcPerception;
    zZeroPointHoldActionInfo info;
    int t3 = t2->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v1;
    if (t3 < 0) {
        v1 = 0;
    } else {
        v1 = t2->targets[t3].targetEnt;
    }
    info.target = (zCommonPlayer *)v1;
    xModelInstance *t4 = v1->model;
    xVec3 myPos;
    xVec3 targetOffset;
    xVec3 targetPos;
    targetPos = t4->Mat.pos;
    xModelInstance *t5 = t1->npcEntity->model;
    myPos = t5->Mat.pos;
    float t6 = t4->Mat.pos.y - t5->Mat.pos.y;
    float t7 = t4->Mat.pos.x - t5->Mat.pos.x;
    float t8 = t4->Mat.pos.z - t5->Mat.pos.z;
    targetOffset.x = t7;
    targetOffset.y = t6;
    targetOffset.z = t8;
    if (!(t8 * t8 + (t7 * t7 + t6 * t6) < 9.9999994e-11f)) {
        float t9 = 1.0f / ((t8 * t8 + (t7 * t7 + t6 * t6)) * xrsqrt(t8 * t8 + (t7 * t7 + t6 * t6)));
        targetOffset.x *= t9;
        targetOffset.y *= t9;
        targetOffset.z *= t9;
    }
    float t10 = targetOffset.x;
    float t11 = targetOffset.y;
    float t12 = targetOffset.z;
    targetOffset.x *= 1.5f;
    targetOffset.y *= 1.5f;
    targetOffset.z *= 1.5f;
    info.pos.x = myPos.x + targetOffset.x;
    info.pos.y = myPos.y + targetOffset.y;
    info.pos.z = myPos.z + targetOffset.z;
    void *t13 = zNPCManager::factory.AllocMem(228, (eFactoryMemType)1);
    void *v2 = t13;
    if (!t13) {
        v2 = 0;
    } else if (t13) {
        *(int *)((char *)t13 + 0x8) = 0;
        *(unsigned char *)((char *)t13 + 0x14) = 0;
        *(int *)((char *)t13 + 0x10) = (int)__vt__16zNPCNoMoveAction;
        *(int *)((char *)t13 + 0x40) = (int)__vt__19zNPCSteeringControl;
        *(int *)((char *)t13 + 0x30) = 0;
        *(int *)((char *)t13 + 0x18) = 0;
        *(int *)((char *)t13 + 0x1c) = 0;
        *(int *)((char *)t13 + 0x20) = 1;
        *(float *)((char *)t13 + 0x34) = 8.0f;
        *(int *)((char *)t13 + 0x40) = (int)__vt__25zNPCSteeringNoMoveControl;
        *(unsigned char *)((char *)t13 + 0x38) = (*(unsigned char *)((char *)t13 + 0x38) | 224) & -129;
        *(float *)((char *)t13 + 0x50) = 0.2f;
        *(float *)((char *)t13 + 0x54) = 0.0f;
        *(unsigned char *)((char *)t13 + 0x60) = 0;
        *(unsigned char *)((char *)t13 + 0x61) = 1;
        *(float *)((char *)t13 + 0x64) = -1.0f;
        *(const char **)((char *)t13 + 0x44) = zNPCNoMoveAction___ct();
        *(int *)((char *)v2 + 0x48) = xStrHash(zNPCNoMoveAction___ct());
        *(float *)((char *)v2 + 0x50) = 0.2f;
        *(float *)((char *)v2 + 0x54) = 0.0f;
        *(int *)((char *)v2 + 0x4c) = 0;
        *(int *)((char *)v2 + 0x20) = 0;
        *(int *)((char *)v2 + 0x10) = (int)__vt__20zZeroPointHoldAction;
        unsigned int t14 = xStrHash(zZeroPointHoldAction___ct());
        unsigned long long t15 = xUIDMgrFindUID(t14);
        *(xBase **)((char *)v2 + 0xac) = zSceneFindObject(t15);
        *(int *)((char *)v2 + 0xa8) = 0;
        *(float *)((char *)v2 + 0xc8) = 0.0f;
        *(float *)((char *)v2 + 0xcc) = 0.0f;
        *(float *)((char *)v2 + 0xd0) = 0.0f;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(int *)((char *)v2 + 0xd4) = *((int *)&info);
    *(int *)((char *)v2 + 0xd8) = *(int *)((char *)&info + 0x4);
    *(int *)((char *)v2 + 0xdc) = *(int *)((char *)&info + 0x8);
    *(zCommonPlayer **)((char *)v2 + 0xe0) = info.target;
    *(float *)((char *)v2 + 0x64) = 0.0f;
    *(const char **)((char *)v2 + 0x44) = "ZP_HOLD";
    *(int *)((char *)v2 + 0x48) = xStrHash("ZP_HOLD");
    *(float *)((char *)v2 + 0x50) = 0.2f;
    *(float *)((char *)v2 + 0x54) = 0.0f;
    *(int *)((char *)v2 + 0x4c) = 0;
    return this->PushChild((zNPCState *)v2, 8);
}
#endif

#ifdef NON_MATCHING
// 0x8013C710, size 0x4B8, line 1068. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::PushZeroPointThrowState() {
    xVec3 myPos;
    xVec3 targetOffset;
    xVec3 targetPos;
    xVec3 throwDirection;
    zZeroPointThrowActionInfo info;
    float t32;
    zNPCBase *t1;
    float t33;
    void *t39;
    void *v2;
    float t22;
    float t25;
    zNPCPerception *t2;
    float t28;
    Sext::NPCAsset *t3;
    float t30;
    int t5;
    int t6;
    float t19;
    float t21;
    float t38;
    int t40;
    float t37;
    xEntFrame *t10;
    xModelInstance *t12;
    float t23;
    float t34;
    xEnt *v1;
    xModelInstance *t11;
    float t36;
    float t20;
    float t9;
    float t8;
    float t14;
    float t7;
    float t15;
    float t13;
    int t4;
    float n3;
    float n6;
    float n5;
    float n4;
    float n7;
    float n8;
    float n9;
    float n10;
    float n11;
    float n12;
    float n13;
    float n16;
    float n15;
    float n19;
    float n18;
    float n14;
    float n20;
    float n17;
    float n21;
    float n22;
    float n23;
    float t24;
    float t26;
    float n24;
    float n25;
    float n26;
    float n28;
    float n27;
    float n29;
    unsigned int t41;
    unsigned long long t42;
    t1 = this->npcBase;
    t2 = t1->npcPerception;
    t3 = t1->npcAsset;
    t4 = t2->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    if (t4 < 0) {
        v1 = 0;
    } else {
        v1 = t2->targets[t4].targetEnt;
    }
    t5 = *(int *)((char *)t3 + 0x198);
    n3 = *(float *)((char *)t3 + 0x194);
    info.target = (zCommonPlayer *)v1;
    info.throwDistance = n3;
    switch (t5) {
    case 0: {
        t6 = *(int *)((char *)t3 + 0x1a8);
        t7 = *(float *)((char *)t3 + 0x1a4);
        t8 = *(float *)((char *)t3 + 0x1a0);
        t9 = *(float *)((char *)t3 + 0x19c);
        n6 = t7;
        n5 = t8;
        n4 = t9;
        throwDirection.x = n4;
        throwDirection.y = n5;
        throwDirection.z = n6;
        if (!t6) {
            t10 = this->npcBase->npcEntity->frame;
            n7 = t10->mat.at.x * t7 + (t10->mat.right.x * t9 + t10->mat.up.x * t8);
            n8 = t10->mat.at.y * t7 + (t10->mat.right.y * t9 + t10->mat.up.y * t8);
            n9 = t10->mat.at.z * t7 + (t10->mat.right.z * t9 + t10->mat.up.z * t8);
            throwDirection.x = n7;
            throwDirection.y = n8;
            throwDirection.z = n9;
        }
        n10 = throwDirection.x;
        n11 = throwDirection.y;
        n12 = throwDirection.z;
        info.throwDirection.x = n10;
        info.throwDirection.y = n11;
        info.throwDirection.z = n12;
        break;
    }
    case 1: {
        t11 = v1->model;
        t12 = t1->npcEntity->model;
        t13 = t11->Mat.pos.x;
        t14 = t12->Mat.pos.x;
        t15 = t11->Mat.pos.z;
        t19 = t13 - t14;
        t20 = t12->Mat.pos.z;
        t21 = t15 - t20;
        t22 = t21 * t21 + (t19 * t19 + 0.0f * 0.0f);
        n13 = t13;
        n16 = t14;
        n15 = t15;
        n19 = t19;
        n18 = t20;
        n14 = t11->Mat.pos.y;
        n20 = t21;
        n17 = t12->Mat.pos.y;
        targetPos.x = n13;
        targetPos.y = n14;
        targetPos.z = n15;
        myPos.x = n16;
        myPos.y = n17;
        myPos.z = n18;
        targetOffset.x = n19;
        targetOffset.z = n20;
        targetOffset.y = 0.0f;
        if (!(t22 < 9.9999994e-11f)) {
            t23 = 1.0f / (t22 * xrsqrt(t22));
            n21 = targetOffset.x * t23;
            n22 = targetOffset.y * t23;
            n23 = targetOffset.z * t23;
            targetOffset.x = n21;
            targetOffset.y = n22;
            targetOffset.z = n23;
        }
        t24 = xrand_GenRandFloat();
        t25 = t24 * 1.0f + (1.0f - t24) * 0.0f;
        t26 = xrand_GenRandFloat();
        t28 = targetOffset.x;
        t30 = targetOffset.z;
        t32 = t26 * 1.5707964f + (1.0f - t26) * -1.5707964f;
        t33 = (float)sin(t32);
        t34 = (float)cos(t32);
        n24 = t25;
        n25 = t25;
        n26 = (t28 * t34 + t30 * t33) * (1.0f - t25 * t25);
        n28 = (t28 * t34 + t30 * t33) * (1.0f - t25 * t25);
        n27 = (t30 * t34 - t28 * t33) * (1.0f - t25 * t25);
        n29 = (t30 * t34 - t28 * t33) * (1.0f - t25 * t25);
        targetOffset.y = n24;
        t36 = 1.0f - t25 * t25;
        info.throwDirection.y = n25;
        t37 = (t28 * t34 + t30 * t33) * t36;
        t38 = (t30 * t34 - t28 * t33) * t36;
        targetOffset.x = n26;
        targetOffset.z = n27;
        info.throwDirection.x = n28;
        info.throwDirection.z = n29;
        break;
    }
    }
    t39 = zNPCManager::factory.AllocMem(244, (eFactoryMemType)1);
    if (!t39) {
        v2 = 0;
    } else {
        if (t39) {
            ((zNPCSteward *)t39)->baseType = 0;
            *(unsigned char *)((char *)(zNPCSteward *)t39 + 0x14) = 0;
            ((zNPCSteward *)t39)->worldEntity = (World::xOGEntity *)__vt__16zNPCNoMoveAction;
            ((zNPCSteward *)t39)->npcAsset = (Sext::NPCAsset *)__vt__19zNPCSteeringControl;
            ((zNPCSteward *)t39)->npcStatus.lastOrientation.y = 0.0f;
            ((zNPCSteward *)t39)->eventFunc = 0;
            *(int *)((char *)t39 + 0x1c) = 0;
            *(int *)((char *)(zNPCSteward *)t39 + 0x20) = 1;
            ((zNPCSteward *)t39)->npcStatus.lastOrientation.z = 8.0f;
            t40 = *(unsigned char *)((char *)(zNPCSteward *)t39 + 0x38) | 224;
            ((zNPCSteward *)t39)->npcAsset = (Sext::NPCAsset *)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)(zNPCSteward *)t39 + 0x38) = t40 & -129;
            *(float *)((char *)t39 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCSteward *)t39 + 0x54) = 0.0f;
            *(unsigned char *)((char *)(zNPCSteward *)t39 + 0x60) = 0;
            *(unsigned char *)((char *)(zNPCSteward *)t39 + 0x61) = 1;
            *(float *)((char *)(zNPCSteward *)t39 + 0x64) = -1.0f;
            ((zNPCSteward *)t39)->modelAsset = (xModelAssetInfo *)zNPCNoMoveAction___ct();
            ((zNPCSteward *)t39)->characterAsset = (zCharacterAsset *)xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t39 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCSteward *)t39 + 0x54) = 0.0f;
            ((zNPCSteward *)t39)->parentGroup = 0;
            ((zNPCSteward *)t39)->npcStatus.lastPos.x = 0.0f;
            ((zNPCSteward *)t39)->worldEntity = (World::xOGEntity *)__vt__21zZeroPointThrowAction;
            t41 = xStrHash(zZeroPointThrowAction___ct());
            t42 = xUIDMgrFindUID(t41);
            *(xBase **)((char *)(zNPCSteward *)t39 + 0xac) = zSceneFindObject(t42);
            *(int *)((char *)(zNPCSteward *)t39 + 0xa8) = 0;
            *(float *)((char *)(zNPCSteward *)t39 + 0xc8) = 0.0f;
            *(float *)((char *)(zNPCSteward *)t39 + 0xcc) = 0.0f;
            *(float *)((char *)(zNPCSteward *)t39 + 0xd0) = 0.0f;
        }
        v2 = t39;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(int *)((char *)(zNPCSteward *)v2 + 0xd4) = *((int *)&info);
    *(int *)((char *)(zNPCSteward *)v2 + 0xd8) = *(int *)((char *)&info + 0x4);
    *(int *)((char *)(zNPCSteward *)v2 + 0xdc) = *(int *)((char *)&info + 0x8);
    *(float *)((char *)(zNPCSteward *)v2 + 0xe0) = info.throwDistance;
    *(zCommonPlayer **)((char *)(zNPCSteward *)v2 + 0xe4) = info.target;
    ((zNPCSteward *)v2)->modelAsset = (xModelAssetInfo *)"ZP_THROW";
    ((zNPCSteward *)v2)->characterAsset = (zCharacterAsset *)xStrHash("ZP_THROW");
    *(float *)((char *)v2 + 0x50) = 0.2f;
    *(float *)((char *)(zNPCSteward *)v2 + 0x54) = 0.0f;
    ((zNPCSteward *)v2)->parentGroup = 0;
    return this->PushChild((zNPCState *)v2, 9);
}
#endif

// 0x8013CBD0, size 0xAC, line 1152
zNPCStateResult zNPCStewardMainState::PushShootRechargeState() {
    zNPCFollowNPCOnPathControl *t1 = this->moveControl;
    t1->actionAnim.animationName = "SHOOT_RECHARGE";
    unsigned int t2 = xStrHash("SHOOT_RECHARGE");
    t1->actionAnim.animStateID = t2;
    t1->actionAnim.blendTime = 0.2f;
    t1->actionAnim.animStartTime = 0.0f;
    t1->actionAnim.backupAnimStateID = 0;
    this->moveControl->updateOrientation = false;
    zNPCFollowNPCOnPathControl *t3 = this->moveControl;
    zNPCSteeringMoveToControl *t4 = t3->SteeringControl();
    t4->headingCalcType = (eHeadingCalcType)6;
    zNPCFollowNPCOnPathControl *t5 = this->moveControl;
    zNPCStateResult t6 = this->PushChild(t5, 10);
    return t6;
}

// 0x8013CC80, size 0x470, line 1161
// TODO: zNPCStateResult zNPCStewardMainState::PushShootState()
//   locals: ShootInfo info

#ifdef NON_MATCHING
// 0x8013D0F0, size 0x598, line 1215. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo) {
    int t1 = this->GetCurChildID();
    if (npcDamageInfo.remainingHP > 0.0f) {
        switch ((unsigned int)t1) {
        case 0:
            return zNPCStateResult::NotDone;
        case 1:
            return zNPCStateResult::NotDone;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10: {
            int t2 = zNPCStateResult::Damaged.data;
            zNPCState *t3 = this->GetCurChildState();
            return this->PopChild(t3, zNPCStateResult::Damaged);
        }
        case 11:
        case 12:
            return zNPCStateResult::NotDone;
        default:
            return zNPCStateResult::NotDone;
        }
    } else {
        switch ((unsigned int)t1) {
        case 0:
        case 1:
        case 12:
            return zNPCStateResult::NotDone;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11: {
            zFXScriptSpawnPt *t4 = this->spawnPt;
            void *v7;
            if (t4) {
                int v2;
                for (v2 = 0; v2 < t4->numFXEvents; v2++) {
                    if (t4->fxState[v2].state == 1) {
                        t4->StopFX(v2);
                    }
                }
                t4->setupRan = false;
                if (t4->fxScript) {
                    int v3;
                    for (v3 = 0; v3 < t4->fxScript->numPGSpawnPts; v3++) {
                        if (t4->pgSpawnPts[v3].generatorSpawnPtIdx >= 0) {
                            unsigned long long t5 = t4->pgSpawnPts[v3].asset->particleGenerator.internalUid;
                            xBase *t6 = zSceneFindObject(t5);
                            t4->pgSpawnPts[v3].pgOwner = (zParticleGenerator *)t6;
                            int t7 = ((VObj_1C_10_005A *)t6)->f10();
                            *(int *)((char *)*(int *)((char *)t7 + 0x14) + t4->pgSpawnPts[v3].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t7 + 0x14) + (*(int *)((char *)t7 + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)t7 + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)t7 + 0x14) + t4->pgSpawnPts[v3].generatorSpawnPtIdx * 4) + 0x3c) = t4->pgSpawnPts[v3].generatorSpawnPtIdx;
                            t4->pgSpawnPts[v3].generatorSpawnPtIdx = -1;
                        }
                    }
                    int v4;
                    for (v4 = 0; v4 < t4->fxScript->numOGSpawnPts; v4++) {
                        if (t4->ogSpawnPts[v4].generatorSpawnPtIdx >= 0) {
                            unsigned long long t8 = t4->ogSpawnPts[v4].asset->objectGenerator.internalUid;
                            xBase *t9 = zSceneFindObject(t8);
                            t4->ogSpawnPts[v4].pgOwner = (zObjectGenerator *)t9;
                            int t10 = ((VObj_1C_10_005A *)t9)->f10();
                            *(int *)((char *)*(int *)((char *)t10 + 0x14) + t4->ogSpawnPts[v4].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t10 + 0x14) + (*(int *)((char *)t10 + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)t10 + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)t10 + 0x14) + t4->ogSpawnPts[v4].generatorSpawnPtIdx * 4) + 0x8c) = t4->ogSpawnPts[v4].generatorSpawnPtIdx;
                            t4->ogSpawnPts[v4].generatorSpawnPtIdx = -1;
                            t4->ogSpawnPts[v4].forcedAgeRate = -1.0f;
                        }
                    }
                    t4->state = 1;
                    zFXScriptSpawnPt *t11 = this->spawnPt;
                    t11->setupRan = false;
                    if (t11->fxScript) {
                        int v5;
                        for (v5 = 0; v5 < t11->fxScript->numPGSpawnPts; v5++) {
                            if (t11->pgSpawnPts[v5].generatorSpawnPtIdx >= 0) {
                                unsigned long long t12 = t11->pgSpawnPts[v5].asset->particleGenerator.internalUid;
                                xBase *t13 = zSceneFindObject(t12);
                                t11->pgSpawnPts[v5].pgOwner = (zParticleGenerator *)t13;
                                int t14 = ((VObj_1C_10_005A *)t13)->f10();
                                *(int *)((char *)*(int *)((char *)t14 + 0x14) + t11->pgSpawnPts[v5].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t14 + 0x14) + (*(int *)((char *)t14 + 0x18) << 2)) - 0x4);
                                (*(int *)((char *)t14 + 0x18))--;
                                *(int *)((char *)*(int *)((char *)*(int *)((char *)t14 + 0x14) + t11->pgSpawnPts[v5].generatorSpawnPtIdx * 4) + 0x3c) = t11->pgSpawnPts[v5].generatorSpawnPtIdx;
                                t11->pgSpawnPts[v5].generatorSpawnPtIdx = -1;
                            }
                        }
                        int v6;
                        for (v6 = 0; v6 < t11->fxScript->numOGSpawnPts; v6++) {
                            if (t11->ogSpawnPts[v6].generatorSpawnPtIdx >= 0) {
                                unsigned long long t15 = t11->ogSpawnPts[v6].asset->objectGenerator.internalUid;
                                xBase *t16 = zSceneFindObject(t15);
                                t11->ogSpawnPts[v6].pgOwner = (zObjectGenerator *)t16;
                                int t17 = ((VObj_1C_10_005A *)t16)->f10();
                                *(int *)((char *)*(int *)((char *)t17 + 0x14) + t11->ogSpawnPts[v6].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t17 + 0x14) + (*(int *)((char *)t17 + 0x18) << 2)) - 0x4);
                                (*(int *)((char *)t17 + 0x18))--;
                                *(int *)((char *)*(int *)((char *)*(int *)((char *)t17 + 0x14) + t11->ogSpawnPts[v6].generatorSpawnPtIdx * 4) + 0x8c) = t11->ogSpawnPts[v6].generatorSpawnPtIdx;
                                t11->ogSpawnPts[v6].generatorSpawnPtIdx = -1;
                                t11->ogSpawnPts[v6].forcedAgeRate = -1.0f;
                            }
                        }
                        this->spawnPt = 0;
                        void *t18 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
                        v7 = t18;
                        if (!t18) {
                            v7 = 0;
                            ((VObj_10_3_663C *)v7)->f3();
                            ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                            *(int *)((char *)v7 + 0x20) = 0;
                            return this->PushChild((zNPCState *)v7, 12);
                        }
                        if (t18) {
                            *(int *)((char *)t18 + 0x8) = 0;
                            *(unsigned char *)((char *)t18 + 0x14) = 0;
                            *(int *)((char *)t18 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
                            *(int *)((char *)t18 + 0x40) = (int)__vt__19zNPCSteeringControl;
                            *(int *)((char *)t18 + 0x30) = 0;
                            *(int *)((char *)t18 + 0x18) = 0;
                            *(int *)((char *)t18 + 0x1c) = 0;
                            *(int *)((char *)t18 + 0x20) = 1;
                            *(float *)((char *)t18 + 0x34) = 8.0f;
                            *(unsigned char *)((char *)t18 + 0x38) |= 224;
                            *(int *)((char *)t18 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
                            *(float *)((char *)t18 + 0x44) = 10.0f;
                            *(float *)((char *)t18 + 0x54) = 0.2f;
                            *(float *)((char *)t18 + 0x58) = 0.0f;
                            *(unsigned char *)((char *)t18 + 0x64) = 0;
                            *(unsigned char *)((char *)t18 + 0x65) = 1;
                            *(const char **)((char *)t18 + 0x48) = zNPCOneShotAnimAction___ct();
                            *(int *)((char *)v7 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
                            *(float *)((char *)v7 + 0x54) = 0.2f;
                            *(float *)((char *)v7 + 0x58) = 0.0f;
                            *(int *)((char *)v7 + 0x50) = 0;
                            *(int *)((char *)v7 + 0x20) = 0;
                            *(int *)((char *)v7 + 0x10) = (int)__vt__16zNPCDamageAction;
                            ((VObj_10_3_663C *)v7)->f3();
                            ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                            *(int *)((char *)v7 + 0x20) = 0;
                            return this->PushChild((zNPCState *)v7, 12);
                        }
                        ((VObj_10_3_663C *)v7)->f3();
                        ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                        *(int *)((char *)v7 + 0x20) = 0;
                        return this->PushChild((zNPCState *)v7, 12);
                    }
                    this->spawnPt = 0;
                    void *t19 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
                    v7 = t19;
                    if (!t19) {
                        v7 = 0;
                        ((VObj_10_3_663C *)v7)->f3();
                        ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                        *(int *)((char *)v7 + 0x20) = 0;
                        return this->PushChild((zNPCState *)v7, 12);
                    }
                    if (t19) {
                        *(int *)((char *)t19 + 0x8) = 0;
                        *(unsigned char *)((char *)t19 + 0x14) = 0;
                        *(int *)((char *)t19 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
                        *(int *)((char *)t19 + 0x40) = (int)__vt__19zNPCSteeringControl;
                        *(int *)((char *)t19 + 0x30) = 0;
                        *(int *)((char *)t19 + 0x18) = 0;
                        *(int *)((char *)t19 + 0x1c) = 0;
                        *(int *)((char *)t19 + 0x20) = 1;
                        *(float *)((char *)t19 + 0x34) = 8.0f;
                        *(unsigned char *)((char *)t19 + 0x38) |= 224;
                        *(int *)((char *)t19 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
                        *(float *)((char *)t19 + 0x44) = 10.0f;
                        *(float *)((char *)t19 + 0x54) = 0.2f;
                        *(float *)((char *)t19 + 0x58) = 0.0f;
                        *(unsigned char *)((char *)t19 + 0x64) = 0;
                        *(unsigned char *)((char *)t19 + 0x65) = 1;
                        *(const char **)((char *)t19 + 0x48) = zNPCOneShotAnimAction___ct();
                        *(int *)((char *)v7 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
                        *(float *)((char *)v7 + 0x54) = 0.2f;
                        *(float *)((char *)v7 + 0x58) = 0.0f;
                        *(int *)((char *)v7 + 0x50) = 0;
                        *(int *)((char *)v7 + 0x20) = 0;
                        *(int *)((char *)v7 + 0x10) = (int)__vt__16zNPCDamageAction;
                        ((VObj_10_3_663C *)v7)->f3();
                        ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                        *(int *)((char *)v7 + 0x20) = 0;
                        return this->PushChild((zNPCState *)v7, 12);
                    }
                    ((VObj_10_3_663C *)v7)->f3();
                    ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                    *(int *)((char *)v7 + 0x20) = 0;
                    return this->PushChild((zNPCState *)v7, 12);
                }
                t4->state = 1;
                zFXScriptSpawnPt *t20 = this->spawnPt;
                t20->setupRan = false;
                if (t20->fxScript) {
                    int v8;
                    for (v8 = 0; v8 < t20->fxScript->numPGSpawnPts; v8++) {
                        if (t20->pgSpawnPts[v8].generatorSpawnPtIdx >= 0) {
                            unsigned long long t21 = t20->pgSpawnPts[v8].asset->particleGenerator.internalUid;
                            xBase *t22 = zSceneFindObject(t21);
                            t20->pgSpawnPts[v8].pgOwner = (zParticleGenerator *)t22;
                            int t23 = ((VObj_1C_10_005A *)t22)->f10();
                            *(int *)((char *)*(int *)((char *)t23 + 0x14) + t20->pgSpawnPts[v8].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t23 + 0x14) + (*(int *)((char *)t23 + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)t23 + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)t23 + 0x14) + t20->pgSpawnPts[v8].generatorSpawnPtIdx * 4) + 0x3c) = t20->pgSpawnPts[v8].generatorSpawnPtIdx;
                            t20->pgSpawnPts[v8].generatorSpawnPtIdx = -1;
                        }
                    }
                    int v9;
                    for (v9 = 0; v9 < t20->fxScript->numOGSpawnPts; v9++) {
                        if (t20->ogSpawnPts[v9].generatorSpawnPtIdx >= 0) {
                            unsigned long long t24 = t20->ogSpawnPts[v9].asset->objectGenerator.internalUid;
                            xBase *t25 = zSceneFindObject(t24);
                            t20->ogSpawnPts[v9].pgOwner = (zObjectGenerator *)t25;
                            int t26 = ((VObj_1C_10_005A *)t25)->f10();
                            *(int *)((char *)*(int *)((char *)t26 + 0x14) + t20->ogSpawnPts[v9].generatorSpawnPtIdx * 4) = *(int *)((char *)(*(int *)((char *)t26 + 0x14) + (*(int *)((char *)t26 + 0x18) << 2)) - 0x4);
                            (*(int *)((char *)t26 + 0x18))--;
                            *(int *)((char *)*(int *)((char *)*(int *)((char *)t26 + 0x14) + t20->ogSpawnPts[v9].generatorSpawnPtIdx * 4) + 0x8c) = t20->ogSpawnPts[v9].generatorSpawnPtIdx;
                            t20->ogSpawnPts[v9].generatorSpawnPtIdx = -1;
                            t20->ogSpawnPts[v9].forcedAgeRate = -1.0f;
                        }
                    }
                    this->spawnPt = 0;
                    void *t27 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
                    v7 = t27;
                    if (!t27) {
                        v7 = 0;
                        ((VObj_10_3_663C *)v7)->f3();
                        ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                        *(int *)((char *)v7 + 0x20) = 0;
                        return this->PushChild((zNPCState *)v7, 12);
                    }
                    if (t27) {
                        *(int *)((char *)t27 + 0x8) = 0;
                        *(unsigned char *)((char *)t27 + 0x14) = 0;
                        *(int *)((char *)t27 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
                        *(int *)((char *)t27 + 0x40) = (int)__vt__19zNPCSteeringControl;
                        *(int *)((char *)t27 + 0x30) = 0;
                        *(int *)((char *)t27 + 0x18) = 0;
                        *(int *)((char *)t27 + 0x1c) = 0;
                        *(int *)((char *)t27 + 0x20) = 1;
                        *(float *)((char *)t27 + 0x34) = 8.0f;
                        *(unsigned char *)((char *)t27 + 0x38) |= 224;
                        *(int *)((char *)t27 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
                        *(float *)((char *)t27 + 0x44) = 10.0f;
                        *(float *)((char *)t27 + 0x54) = 0.2f;
                        *(float *)((char *)t27 + 0x58) = 0.0f;
                        *(unsigned char *)((char *)t27 + 0x64) = 0;
                        *(unsigned char *)((char *)t27 + 0x65) = 1;
                        *(const char **)((char *)t27 + 0x48) = zNPCOneShotAnimAction___ct();
                        *(int *)((char *)v7 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
                        *(float *)((char *)v7 + 0x54) = 0.2f;
                        *(float *)((char *)v7 + 0x58) = 0.0f;
                        *(int *)((char *)v7 + 0x50) = 0;
                        *(int *)((char *)v7 + 0x20) = 0;
                        *(int *)((char *)v7 + 0x10) = (int)__vt__16zNPCDamageAction;
                        ((VObj_10_3_663C *)v7)->f3();
                        ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                        *(int *)((char *)v7 + 0x20) = 0;
                        return this->PushChild((zNPCState *)v7, 12);
                    }
                    ((VObj_10_3_663C *)v7)->f3();
                    ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                    *(int *)((char *)v7 + 0x20) = 0;
                    return this->PushChild((zNPCState *)v7, 12);
                }
                this->spawnPt = 0;
                void *t28 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
                v7 = t28;
                if (!t28) {
                    v7 = 0;
                    ((VObj_10_3_663C *)v7)->f3();
                    ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                    *(int *)((char *)v7 + 0x20) = 0;
                    return this->PushChild((zNPCState *)v7, 12);
                }
                if (t28) {
                    *(int *)((char *)t28 + 0x8) = 0;
                    *(unsigned char *)((char *)t28 + 0x14) = 0;
                    *(int *)((char *)t28 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
                    *(int *)((char *)t28 + 0x40) = (int)__vt__19zNPCSteeringControl;
                    *(int *)((char *)t28 + 0x30) = 0;
                    *(int *)((char *)t28 + 0x18) = 0;
                    *(int *)((char *)t28 + 0x1c) = 0;
                    *(int *)((char *)t28 + 0x20) = 1;
                    *(float *)((char *)t28 + 0x34) = 8.0f;
                    *(unsigned char *)((char *)t28 + 0x38) |= 224;
                    *(int *)((char *)t28 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
                    *(float *)((char *)t28 + 0x44) = 10.0f;
                    *(float *)((char *)t28 + 0x54) = 0.2f;
                    *(float *)((char *)t28 + 0x58) = 0.0f;
                    *(unsigned char *)((char *)t28 + 0x64) = 0;
                    *(unsigned char *)((char *)t28 + 0x65) = 1;
                    *(const char **)((char *)t28 + 0x48) = zNPCOneShotAnimAction___ct();
                    *(int *)((char *)v7 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
                    *(float *)((char *)v7 + 0x54) = 0.2f;
                    *(float *)((char *)v7 + 0x58) = 0.0f;
                    *(int *)((char *)v7 + 0x50) = 0;
                    *(int *)((char *)v7 + 0x20) = 0;
                    *(int *)((char *)v7 + 0x10) = (int)__vt__16zNPCDamageAction;
                    ((VObj_10_3_663C *)v7)->f3();
                    ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                    *(int *)((char *)v7 + 0x20) = 0;
                    return this->PushChild((zNPCState *)v7, 12);
                }
                ((VObj_10_3_663C *)v7)->f3();
                ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                *(int *)((char *)v7 + 0x20) = 0;
                return this->PushChild((zNPCState *)v7, 12);
            }
            void *t29 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
            v7 = t29;
            if (!t29) {
                v7 = 0;
                ((VObj_10_3_663C *)v7)->f3();
                ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                *(int *)((char *)v7 + 0x20) = 0;
                return this->PushChild((zNPCState *)v7, 12);
            }
            if (t29) {
                *(int *)((char *)t29 + 0x8) = 0;
                *(unsigned char *)((char *)t29 + 0x14) = 0;
                *(int *)((char *)t29 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
                *(int *)((char *)t29 + 0x40) = (int)__vt__19zNPCSteeringControl;
                *(int *)((char *)t29 + 0x30) = 0;
                *(int *)((char *)t29 + 0x18) = 0;
                *(int *)((char *)t29 + 0x1c) = 0;
                *(int *)((char *)t29 + 0x20) = 1;
                *(float *)((char *)t29 + 0x34) = 8.0f;
                *(unsigned char *)((char *)t29 + 0x38) |= 224;
                *(int *)((char *)t29 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
                *(float *)((char *)t29 + 0x44) = 10.0f;
                *(float *)((char *)t29 + 0x54) = 0.2f;
                *(float *)((char *)t29 + 0x58) = 0.0f;
                *(unsigned char *)((char *)t29 + 0x64) = 0;
                *(unsigned char *)((char *)t29 + 0x65) = 1;
                *(const char **)((char *)t29 + 0x48) = zNPCOneShotAnimAction___ct();
                *(int *)((char *)v7 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
                *(float *)((char *)v7 + 0x54) = 0.2f;
                *(float *)((char *)v7 + 0x58) = 0.0f;
                *(int *)((char *)v7 + 0x50) = 0;
                *(int *)((char *)v7 + 0x20) = 0;
                *(int *)((char *)v7 + 0x10) = (int)__vt__16zNPCDamageAction;
                ((VObj_10_3_663C *)v7)->f3();
                ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
                *(int *)((char *)v7 + 0x20) = 0;
                return this->PushChild((zNPCState *)v7, 12);
            }
            ((VObj_10_3_663C *)v7)->f3();
            ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("DEATH", 0.2f, 0.0f);
            *(int *)((char *)v7 + 0x20) = 0;
            return this->PushChild((zNPCState *)v7, 12);
        }
        default:
            return zNPCStateResult::NotDone;
        }
    }
}
#endif

// 0x8013D690, size 0x48, line 1272
bool zNPCStewardMainState::IsAutoTargetable() {
    int t1 = this->GetCurChildID();
    bool curChildID = false;
    if (t1 != 12 && t1) {
        curChildID = true;
    }
    return curChildID;
}

#ifdef NON_MATCHING
// 0x8013D6E0, size 0x2A0, line 1283. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardBombMainState::Enter() {
    zNPCIdleAction *v1 = zNPCCreate<zNPCIdleAction>();
    v1->actionAnim.Init("BOMB_IDLE", 0.2f, 0.0f);
    zNPCActivePerceptionControl *v2 = zNPCCreate<zNPCActivePerceptionControl>();
    v2->initialState = v1;
    v1->refCount++;
    unsigned int targetBitMask = this->npcBase->npcPerception->targetBitMask;
    unsigned int v3 = targetBitMask;
    while (v3) {
        unsigned int zeroed = v3 & (v3 - 1);
        unsigned int t1 = v2->numberOfChecks;
        int t2 = zNPCStateResult::Visible.data;
        *(int *)((char *)v2 + t1 * 20 + 0x1c) = 0;
        *(int *)((char *)v2 + t1 * 20 + 0x20) = t2;
        *(int *)((char *)v2 + v2->numberOfChecks * 20 + 0x24) = v3 ^ zeroed;
        *(int *)((char *)v2 + v2->numberOfChecks * 20 + 0x28) = 3;
        *(unsigned char *)((char *)v2 + v2->numberOfChecks * 20 + 0x2c) = 1;
        v2->numberOfChecks++;
        if (0) {
            (*(int *)((char *)0 + 0x8))++;
        }
        targetBitMask = zeroed;
        v3 = targetBitMask;
    }
    return this->PushChild(v2, 0);
}
#endif

// 0x8013D980, size 0x4C, line 1306
zNPCStateResult zNPCStewardBombMainState::ControlUpdate(float a0) {
    this->UpdateDisplayScreen(this->GetCurChildID());
    return zNPCStateResult::NotDone;
}

#ifdef NON_MATCHING
// 0x8013D9D0, size 0xC78, line 1315. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardBombMainState::ChildDone(zNPCState *a0, int a1, zNPCStateResult a2) {
    OneLiner *t3;
    OneLiner *v1;
    OneLiner *t14;
    OneLiner *v10;
    OneLiner *t18;
    OneLiner *v16;
    void *v6;
    zNPCBase *t2;
    void *t4;
    void *t6;
    void *v7;
    void *t8;
    void *v8;
    void *t12;
    void *v9;
    zNPCBase *t13;
    zNPCBase *t17;
    void *t15;
    void *v15;
    int t1;
    bool v5;
    bool v4;
    bool v3;
    bool v2;
    zNPCStateResult t5;
    zNPCStateResult t7;
    zNPCStateResult t9;
    int t10;
    zNPCStateResult t11;
    bool v14;
    bool v13;
    bool v12;
    bool v11;
    zNPCStateResult t16;
    bool v20;
    bool v19;
    bool v18;
    bool v17;
    int t19;
    int t20;
    int t21;
    t1 = a2.data;
    if (zNPCStateResult::Killed.data == t1 && a1 != 5) {
        t2 = this->npcBase;
        if (t2->alive) {
            t2->alive = false;
            *(unsigned char *)((char *)t2 + 0x51) = (*(unsigned char *)((char *)t2 + 0x51) & 128) | (*(unsigned char *)((char *)t2 + 0x51) & 0xffffff7f);
            if (!((((*(unsigned char *)((char *)t2 + 0x51) & 128) | (*(unsigned char *)((char *)t2 + 0x51) & 0xffffff7f)) >> 6) & 1) && !((((*(unsigned char *)((char *)t2 + 0x51) & 128) | (*(unsigned char *)((char *)t2 + 0x51) & 0xffffff7f)) >> 7) & 1)) {
                t3 = gOneLinerSystem.pEventOneLinerList;
                for (v1 = t3; v1; v1 = v1->pNext) {
                    if (!strcmp(v1->eventName, "killed_enemy")) {
                        v1->pSfx = zOneLinerSystem::pEventSfx;
                        goto lab11_1;
                    }
                }
                v1 = 0;
                lab11_1:;
                if (!globals.EnableOneLiner) {
                    v5 = false;
                } else {
                    if (v1 && v1->pSfx) {
                        if (gOneLinerSystem.pCurLine) {
                            if (v1->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v1) {
                                v2 = v1->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                            } else {
                                v2 = false;
                            }
                            v3 = v2;
                        } else {
                            v3 = v1->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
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
                zEntEvent(0, 0, t2->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
            }
        } else {
            *(unsigned char *)((char *)t2 + 0x51) = (*(unsigned char *)((char *)t2 + 0x51) & 128) | (*(unsigned char *)((char *)t2 + 0x51) & 0xffffff7f);
        }
        t4 = zNPCManager::factory.AllocMem(168, (eFactoryMemType)1);
        v6 = t4;
        if (!t4) {
            v6 = 0;
        } else if (t4) {
            *(int *)((char *)t4 + 0x8) = 0;
            *(unsigned char *)((char *)t4 + 0x14) = 0;
            *(int *)((char *)t4 + 0x10) = (int)__vt__16zNPCNoMoveAction;
            *(int *)((char *)t4 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t4 + 0x30) = 0;
            *(int *)((char *)t4 + 0x18) = 0;
            *(int *)((char *)t4 + 0x1c) = 0;
            *(int *)((char *)t4 + 0x20) = 1;
            *(float *)((char *)t4 + 0x34) = 8.0f;
            *(int *)((char *)t4 + 0x40) = (int)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)t4 + 0x38) = (*(unsigned char *)((char *)t4 + 0x38) | 224) & -129;
            *(float *)((char *)t4 + 0x50) = 0.2f;
            *(float *)((char *)t4 + 0x54) = 0.0f;
            *(unsigned char *)((char *)t4 + 0x60) = 0;
            *(unsigned char *)((char *)t4 + 0x61) = 1;
            *(float *)((char *)t4 + 0x64) = -1.0f;
            *(const char **)((char *)t4 + 0x44) = zNPCNoMoveAction___ct();
            *(int *)((char *)v6 + 0x48) = xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)v6 + 0x50) = 0.2f;
            *(float *)((char *)v6 + 0x54) = 0.0f;
            *(int *)((char *)v6 + 0x4c) = 0;
            *(int *)((char *)v6 + 0x20) = 0;
        }
        ((VObj_10_3_663C *)v6)->f3();
        ((zNPCActionAnim *)((char *)v6 + 0x44))->Init("DEATH", 0.2f, 0.0f);
        *(float *)((char *)v6 + 0x64) = 0.008333334f;
        t5 = this->PushChild((zNPCState *)v6, 5);
    } else {
        switch (a1) {
        case 0: {
            switch ((unsigned short)a2.data) {
            case 10: {
                t6 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
                v7 = t6;
                if (!t6) {
                    v7 = 0;
                } else if (t6) {
                    *(int *)((char *)t6 + 0x8) = 0;
                    *(unsigned char *)((char *)t6 + 0x14) = 0;
                    *(int *)((char *)t6 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
                    *(int *)((char *)t6 + 0x40) = (int)__vt__19zNPCSteeringControl;
                    *(int *)((char *)t6 + 0x30) = 0;
                    *(int *)((char *)t6 + 0x18) = 0;
                    *(int *)((char *)t6 + 0x1c) = 0;
                    *(int *)((char *)t6 + 0x20) = 1;
                    *(float *)((char *)t6 + 0x34) = 8.0f;
                    *(unsigned char *)((char *)t6 + 0x38) |= 224;
                    *(int *)((char *)t6 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
                    *(float *)((char *)t6 + 0x44) = 10.0f;
                    *(float *)((char *)t6 + 0x54) = 0.2f;
                    *(float *)((char *)t6 + 0x58) = 0.0f;
                    *(unsigned char *)((char *)t6 + 0x64) = 0;
                    *(unsigned char *)((char *)t6 + 0x65) = 1;
                    *(const char **)((char *)t6 + 0x48) = zNPCOneShotAnimAction___ct();
                    *(int *)((char *)v7 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
                    *(float *)((char *)v7 + 0x54) = 0.2f;
                    *(float *)((char *)v7 + 0x58) = 0.0f;
                    *(int *)((char *)v7 + 0x50) = 0;
                    *(int *)((char *)v7 + 0x20) = 0;
                }
                ((VObj_10_3_663C *)v7)->f3();
                ((zNPCActionAnim *)((char *)v7 + 0x48))->Init("SPAWN", 0.2f, 0.0f);
                *(int *)((char *)v7 + 0x20) = 6;
                t7 = this->PushChild((zNPCState *)v7, 2);
                return t7;
            }
            case 16: {
                t8 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
                v8 = t8;
                if (!t8) {
                    v8 = 0;
                } else if (t8) {
                    *(int *)((char *)t8 + 0x8) = 0;
                    *(unsigned char *)((char *)t8 + 0x14) = 0;
                    *(int *)((char *)t8 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
                    *(int *)((char *)t8 + 0x40) = (int)__vt__19zNPCSteeringControl;
                    *(int *)((char *)t8 + 0x30) = 0;
                    *(int *)((char *)t8 + 0x18) = 0;
                    *(int *)((char *)t8 + 0x1c) = 0;
                    *(int *)((char *)t8 + 0x20) = 1;
                    *(float *)((char *)t8 + 0x34) = 8.0f;
                    *(unsigned char *)((char *)t8 + 0x38) |= 224;
                    *(int *)((char *)t8 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
                    *(float *)((char *)t8 + 0x44) = 10.0f;
                    *(float *)((char *)t8 + 0x54) = 0.2f;
                    *(float *)((char *)t8 + 0x58) = 0.0f;
                    *(unsigned char *)((char *)t8 + 0x64) = 0;
                    *(unsigned char *)((char *)t8 + 0x65) = 1;
                    *(const char **)((char *)t8 + 0x48) = zNPCOneShotAnimAction___ct();
                    *(int *)((char *)v8 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
                    *(float *)((char *)v8 + 0x54) = 0.2f;
                    *(float *)((char *)v8 + 0x58) = 0.0f;
                    *(int *)((char *)v8 + 0x50) = 0;
                    *(int *)((char *)v8 + 0x20) = 0;
                    *(int *)((char *)v8 + 0x10) = (int)__vt__16zNPCDamageAction;
                }
                ((VObj_10_3_663C *)v8)->f3();
                ((zNPCActionAnim *)((char *)v8 + 0x48))->Init("GOT_HIT", 0.2f, 0.0f);
                *(int *)((char *)v8 + 0x20) = 6;
                t9 = this->PushChild((zNPCState *)v8, 1);
                return t9;
            }
            default: {
                t10 = zNPCStateResult::NotDone.data;
                return zNPCStateResult::NotDone;
            }
            }
            break;
        }
        case 1: {
            t11 = this->PushChargeState();
            return t11;
        }
        case 2: {
            if (zNPCStateResult::Damaged.data == t1) {
                t12 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
                v9 = t12;
                if (!t12) {
                    v9 = 0;
                } else if (t12) {
                    *(int *)((char *)t12 + 0x8) = 0;
                    *(unsigned char *)((char *)t12 + 0x14) = 0;
                    *(int *)((char *)t12 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
                    *(int *)((char *)t12 + 0x40) = (int)__vt__19zNPCSteeringControl;
                    *(int *)((char *)t12 + 0x30) = 0;
                    *(int *)((char *)t12 + 0x18) = 0;
                    *(int *)((char *)t12 + 0x1c) = 0;
                    *(int *)((char *)t12 + 0x20) = 1;
                    *(float *)((char *)t12 + 0x34) = 8.0f;
                    *(unsigned char *)((char *)t12 + 0x38) |= 224;
                    *(int *)((char *)t12 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
                    *(float *)((char *)t12 + 0x44) = 10.0f;
                    *(float *)((char *)t12 + 0x54) = 0.2f;
                    *(float *)((char *)t12 + 0x58) = 0.0f;
                    *(unsigned char *)((char *)t12 + 0x64) = 0;
                    *(unsigned char *)((char *)t12 + 0x65) = 1;
                    *(const char **)((char *)t12 + 0x48) = zNPCOneShotAnimAction___ct();
                    *(int *)((char *)v9 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
                    *(float *)((char *)v9 + 0x54) = 0.2f;
                    *(float *)((char *)v9 + 0x58) = 0.0f;
                    *(int *)((char *)v9 + 0x50) = 0;
                    *(int *)((char *)v9 + 0x20) = 0;
                    *(int *)((char *)v9 + 0x10) = (int)__vt__16zNPCDamageAction;
                }
                ((VObj_10_3_663C *)v9)->f3();
                ((zNPCActionAnim *)((char *)v9 + 0x48))->Init("GOT_HIT", 0.2f, 0.0f);
                *(int *)((char *)v9 + 0x20) = 6;
                return this->PushChild((zNPCState *)v9, 1);
            }
            return this->PushChargeState();
        }
        case 3: {
            t13 = this->npcBase;
            if (t13->alive) {
                t13->alive = false;
                *(unsigned char *)((char *)t13 + 0x51) = (*(unsigned char *)((char *)t13 + 0x51) & 128) | (*(unsigned char *)((char *)t13 + 0x51) & 0xffffff7f);
                if (!((((*(unsigned char *)((char *)t13 + 0x51) & 128) | (*(unsigned char *)((char *)t13 + 0x51) & 0xffffff7f)) >> 6) & 1) && !((((*(unsigned char *)((char *)t13 + 0x51) & 128) | (*(unsigned char *)((char *)t13 + 0x51) & 0xffffff7f)) >> 7) & 1)) {
                    t14 = gOneLinerSystem.pEventOneLinerList;
                    for (v10 = t14; v10; v10 = v10->pNext) {
                        if (!strcmp(v10->eventName, "killed_enemy")) {
                            v10->pSfx = zOneLinerSystem::pEventSfx;
                            goto lab70_2;
                        }
                    }
                    v10 = 0;
                    lab70_2:;
                    if (!globals.EnableOneLiner) {
                        v14 = false;
                    } else {
                        if (v10 && v10->pSfx) {
                            if (gOneLinerSystem.pCurLine) {
                                if (v10->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v10) {
                                    v11 = v10->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                } else {
                                    v11 = false;
                                }
                                v12 = v11;
                            } else {
                                v12 = v10->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                            }
                            v13 = v12;
                        } else {
                            v13 = false;
                        }
                        v14 = v13;
                    }
                    if (v14) {
                        if (gOneLinerSystem.pCurLine) {
                            if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                                gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                            }
                        }
                        gOneLinerSystem.pCurLine = v10;
                        v10->pSfx->zsa.Play(0, -1, v10->eventName);
                    }
                    zEntEvent(0, 0, t13->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
                }
            } else {
                *(unsigned char *)((char *)t13 + 0x51) = (*(unsigned char *)((char *)t13 + 0x51) & 128) | (*(unsigned char *)((char *)t13 + 0x51) & 0xffffff7f);
            }
            t15 = zNPCManager::factory.AllocMem(168, (eFactoryMemType)1);
            v15 = t15;
            if (!t15) {
                v15 = 0;
            } else if (t15) {
                *(int *)((char *)t15 + 0x8) = 0;
                *(unsigned char *)((char *)t15 + 0x14) = 0;
                *(int *)((char *)t15 + 0x10) = (int)__vt__16zNPCNoMoveAction;
                *(int *)((char *)t15 + 0x40) = (int)__vt__19zNPCSteeringControl;
                *(int *)((char *)t15 + 0x30) = 0;
                *(int *)((char *)t15 + 0x18) = 0;
                *(int *)((char *)t15 + 0x1c) = 0;
                *(int *)((char *)t15 + 0x20) = 1;
                *(float *)((char *)t15 + 0x34) = 8.0f;
                *(int *)((char *)t15 + 0x40) = (int)__vt__25zNPCSteeringNoMoveControl;
                *(unsigned char *)((char *)t15 + 0x38) = (*(unsigned char *)((char *)t15 + 0x38) | 224) & -129;
                *(float *)((char *)t15 + 0x50) = 0.2f;
                *(float *)((char *)t15 + 0x54) = 0.0f;
                *(unsigned char *)((char *)t15 + 0x60) = 0;
                *(unsigned char *)((char *)t15 + 0x61) = 1;
                *(float *)((char *)t15 + 0x64) = -1.0f;
                *(const char **)((char *)t15 + 0x44) = zNPCNoMoveAction___ct();
                *(int *)((char *)v15 + 0x48) = xStrHash(zNPCNoMoveAction___ct());
                *(float *)((char *)v15 + 0x50) = 0.2f;
                *(float *)((char *)v15 + 0x54) = 0.0f;
                *(int *)((char *)v15 + 0x4c) = 0;
                *(int *)((char *)v15 + 0x20) = 0;
            }
            ((VObj_10_3_663C *)v15)->f3();
            ((zNPCActionAnim *)((char *)v15 + 0x44))->Init("DEATH", 0.2f, 0.0f);
            *(float *)((char *)v15 + 0x64) = 0.008333334f;
            t16 = this->PushChild((zNPCState *)v15, 5);
            return t16;
        }
        case 5: {
            sphere_damage(this->npcBase->npcEntity, this->npcBase->npcEntity->frame->mat.pos, 1.75f, 4.0f, 4.0f, 4.0f, 0.0f, 0.0f, (zHitSource)1, (zHitTarget)0, 0, 0);
            t17 = this->npcBase;
            if (t17->alive) {
                t17->alive = false;
                *(unsigned char *)((char *)t17 + 0x51) = (*(unsigned char *)((char *)t17 + 0x51) & 128) | (*(unsigned char *)((char *)t17 + 0x51) & 0xffffff7f);
                if (!((((*(unsigned char *)((char *)t17 + 0x51) & 128) | (*(unsigned char *)((char *)t17 + 0x51) & 0xffffff7f)) >> 6) & 1) && !((((*(unsigned char *)((char *)t17 + 0x51) & 128) | (*(unsigned char *)((char *)t17 + 0x51) & 0xffffff7f)) >> 7) & 1)) {
                    t18 = gOneLinerSystem.pEventOneLinerList;
                    for (v16 = t18; v16; v16 = v16->pNext) {
                        if (!strcmp(v16->eventName, "killed_enemy")) {
                            v16->pSfx = zOneLinerSystem::pEventSfx;
                            goto lab101_3;
                        }
                    }
                    v16 = 0;
                    lab101_3:;
                    if (!globals.EnableOneLiner) {
                        v20 = false;
                    } else {
                        if (v16 && v16->pSfx) {
                            if (gOneLinerSystem.pCurLine) {
                                if (v16->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v16) {
                                    v17 = v16->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                } else {
                                    v17 = false;
                                }
                                v18 = v17;
                            } else {
                                v18 = v16->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                            }
                            v19 = v18;
                        } else {
                            v19 = false;
                        }
                        v20 = v19;
                    }
                    if (v20) {
                        if (gOneLinerSystem.pCurLine) {
                            if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                                gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                            }
                        }
                        gOneLinerSystem.pCurLine = v16;
                        v16->pSfx->zsa.Play(0, -1, v16->eventName);
                    }
                    zEntEvent(0, 0, t17->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
                }
            } else {
                *(unsigned char *)((char *)t17 + 0x51) = (*(unsigned char *)((char *)t17 + 0x51) & 128) | (*(unsigned char *)((char *)t17 + 0x51) & 0xffffff7f);
            }
            *(unsigned char *)((char *)this->npcBase + 0x50) = (((*(unsigned char *)((char *)this->npcBase + 0x50) & -65) << 1) & 128) | ((*(unsigned char *)((char *)this->npcBase + 0x50) & -65) & 0xffffff7f);
            t19 = zNPCStateResult::NotDone.data;
            return zNPCStateResult::NotDone;
        }
        case 4: {
            t20 = zNPCStateResult::NotDone.data;
            return zNPCStateResult::NotDone;
        }
        default: {
            t21 = zNPCStateResult::NotDone.data;
            return zNPCStateResult::NotDone;
        }
        }
    }
    return t5;
}
#endif

#ifdef NON_MATCHING
// 0x8013E650, size 0x2C4, line 1373. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardBombMainState::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo) {
    int t1 = this->GetCurChildID();
    if (!(npcDamageInfo.remainingHP > 0.0f)) {
        int t2 = zNPCStateResult::Killed.data;
        zNPCState *t3 = this->GetCurChildState();
        return this->PopChild(t3, zNPCStateResult::Killed);
    }
    switch (t1) {
    case 0: {
        int t4 = zNPCStateResult::Damaged.data;
        zNPCState *t5 = this->GetCurChildState();
        return this->PopChild(t5, zNPCStateResult::Damaged);
    }
    case 1:
        return zNPCStateResult::NotDone;
    case 2: {
        int t6 = zNPCStateResult::Damaged.data;
        zNPCState *t7 = this->GetCurChildState();
        return this->PopChild(t7, zNPCStateResult::Damaged);
    }
    case 3: {
        void *t8 = zNPCManager::factory.AllocMem(104, (eFactoryMemType)1);
        void *v4 = t8;
        if (!t8) {
            v4 = 0;
            ((VObj_10_3_663C *)v4)->f3();
            ((zNPCActionAnim *)((char *)v4 + 0x48))->Init("GOT_HIT", 0.2f, 0.0f);
            *(int *)((char *)v4 + 0x20) = 6;
            return this->PushChild((zNPCState *)v4, 4);
        }
        if (t8) {
            *(int *)((char *)t8 + 0x8) = 0;
            *(unsigned char *)((char *)t8 + 0x14) = 0;
            *(int *)((char *)t8 + 0x10) = (int)__vt__21zNPCOneShotAnimAction;
            *(int *)((char *)t8 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t8 + 0x30) = 0;
            *(int *)((char *)t8 + 0x18) = 0;
            *(int *)((char *)t8 + 0x1c) = 0;
            *(int *)((char *)t8 + 0x20) = 1;
            *(float *)((char *)t8 + 0x34) = 8.0f;
            *(unsigned char *)((char *)t8 + 0x38) |= 224;
            *(int *)((char *)t8 + 0x40) = (int)__vt__23zNPCSteeringStopControl;
            *(float *)((char *)t8 + 0x44) = 10.0f;
            *(float *)((char *)t8 + 0x54) = 0.2f;
            *(float *)((char *)t8 + 0x58) = 0.0f;
            *(unsigned char *)((char *)t8 + 0x64) = 0;
            *(unsigned char *)((char *)t8 + 0x65) = 1;
            *(const char **)((char *)t8 + 0x48) = zNPCOneShotAnimAction___ct();
            *(int *)((char *)v4 + 0x4c) = xStrHash(zNPCOneShotAnimAction___ct());
            *(float *)((char *)v4 + 0x54) = 0.2f;
            *(float *)((char *)v4 + 0x58) = 0.0f;
            *(int *)((char *)v4 + 0x50) = 0;
            *(int *)((char *)v4 + 0x20) = 0;
            *(int *)((char *)v4 + 0x10) = (int)__vt__16zNPCDamageAction;
            ((VObj_10_3_663C *)v4)->f3();
            ((zNPCActionAnim *)((char *)v4 + 0x48))->Init("GOT_HIT", 0.2f, 0.0f);
            *(int *)((char *)v4 + 0x20) = 6;
            return this->PushChild((zNPCState *)v4, 4);
        }
        ((VObj_10_3_663C *)v4)->f3();
        ((zNPCActionAnim *)((char *)v4 + 0x48))->Init("GOT_HIT", 0.2f, 0.0f);
        *(int *)((char *)v4 + 0x20) = 6;
        return this->PushChild((zNPCState *)v4, 4);
    }
    case 4:
        return zNPCStateResult::NotDone;
    case -1:
        return zNPCStateResult::NotDone;
    default:
        return zNPCStateResult::NotDone;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8013E920, size 0x424, line 1431. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardBombMainState::PushChargeState() {
    float speed = 6.0f;
    speed += ((Sext::Steward *)this->npcBase->npcAsset)->SpeedAdjustment;
    speed = speed > 1.0f ? speed : 1.0f;
    zNPCStewardBombChargeState *v1 = zNPCCreate<zNPCStewardBombChargeState>();
    v1->actionAnim.Init("BOMB_CHARGE", 0.2f, 0.0f);
    zNPCPerception *t1 = this->npcBase->npcPerception;
    int t2 = t1->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v2;
    if (t2 < 0) {
        v2 = 0;
    } else {
        v2 = t1->targets[t2].targetEnt;
    }
    v1->moveToControl.destination.pDest = &v2->frame->mat.pos;
    v1->moveToControl.headingCalcType = (eHeadingCalcType)6;
    v1->moveToControl.wanderData.enabled = false;
    v1->moveToControl.speedLimitXZ = speed;
    v1->moveToControl.maxAcc = 16.0f;
    v1->moveToControl.moveToAccLimiter.limitV.assign(16.0f);
    v1->moveToControl.moveToAccLimiter.isSphere = 1;
    zNPCActivePerceptionControl *v3 = zNPCCreate<zNPCActivePerceptionControl>();
    v3->initialState = v1;
    v1->refCount++;
    unsigned int targetBitMask = this->npcBase->npcPerception->targetBitMask;
    unsigned int v4 = targetBitMask;
    while (v4) {
        unsigned int zeroed = v4 & (v4 - 1);
        unsigned int t3 = v3->numberOfChecks;
        int t4 = zNPCStateResult::Attackable.data;
        *(int *)((char *)v3 + t3 * 20 + 0x1c) = 0;
        *(int *)((char *)v3 + t3 * 20 + 0x20) = t4;
        *(int *)((char *)v3 + v3->numberOfChecks * 20 + 0x24) = v4 ^ zeroed;
        *(int *)((char *)v3 + v3->numberOfChecks * 20 + 0x28) = 2;
        *(unsigned char *)((char *)v3 + v3->numberOfChecks * 20 + 0x2c) = 1;
        v3->numberOfChecks++;
        if (0) {
            (*(int *)((char *)0 + 0x8))++;
        }
        targetBitMask = zeroed;
        v4 = targetBitMask;
    }
    return this->PushChild(v3, 3);
}
#endif

#ifdef NON_MATCHING
// 0x8013ED50, size 0x104, line 1478. Compiles, but does not match the original code.
void zNPCStewardBombMainState::UpdateDisplayScreen(int a0) {
    int newScreen;
    switch ((unsigned int)a0) {
    default: {
        newScreen = 1;
        break;
    }
    }
    int v1;
    if (v1 != this->currentDisplayScreen) {
        World::xOGEntity *t1 = this->npcBase->npcEntity->worldEntity;
        if ((unsigned short)((VObj_4_15_005A *)t1)->f15() == 6) {
            int i = 1;
            for (; i < 6; i++) {
                if (i == v1) {
                    ((VObj_4_13_E8EA *)t1)->f13(i);
                } else {
                    ((VObj_4_14_E8EA *)t1)->f14(i);
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8013EE60, size 0x188, line 1530. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardBombChargeState::Update(float dt) {
    xVec3 offset;
    *(float *)((char *)&offset + 0x4) = this->moveToControl.destination.pDest->y - this->npcBase->npcEntity->frame->mat.pos.y;
    *((float *)&offset) = this->moveToControl.destination.pDest->x - this->npcBase->npcEntity->frame->mat.pos.x;
    *(float *)((char *)&offset + 0x8) = this->moveToControl.destination.pDest->z - this->npcBase->npcEntity->frame->mat.pos.z;
    if (offset.z * offset.z + (offset.x * offset.x + offset.y * offset.y) <= 6.25f && offset.z * this->npcBase->npcEntity->frame->vel.z + (offset.x * this->npcBase->npcEntity->frame->vel.x + offset.y * this->npcBase->npcEntity->frame->vel.y) <= 0.0f) {
        if (!this->isActivated) {
            this->Activate();
            this->isActivated = true;
        }
        zNPCStateResult t1 = this->ActionUpdate(dt);
        if (zNPCStateResult::NotDone.data == t1.data) {
            return zNPCStateResult::Attackable;
        }
        return t1;
    }
    if (!this->isActivated) {
        this->Activate();
        this->isActivated = true;
    }
    zNPCStateResult t2 = this->ActionUpdate(dt);
    return t2;
}
#endif
