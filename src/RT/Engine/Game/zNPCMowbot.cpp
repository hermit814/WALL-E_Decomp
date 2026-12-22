// 0x8011FF10, size 0x550, line 71
// TODO: void zNPCMowbot::Type::CreateAnimTable(xAnimTable *)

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

// 0x80120960, size 0x15C, line 235
// TODO: void zNPCMowbot::CubeDropped(zProjectile *)
//   locals: int curState; zNPCMowbotMainState *mainState; zWallNetDestination dest

// 0x80120AC0, size 0xC, line 284
zNPCStateResult zNPCMowbotMainState::ControlUpdate(float a0) {
    return zNPCStateResult::NotDone;
}

// 0x80120AD0, size 0x180, line 289
// TODO: zNPCStateResult zNPCMowbotMainState::Enter()

// 0x80120C50, size 0x1B8, line 298
// TODO: zNPCStateResult zNPCMowbotMainState::ChildDone(zNPCState *, int, zNPCStateResult)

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
    void *t1 = zNPCManager::factory.AllocMem(32, (eFactoryMemType)1);
    void *v1;
    if (!t1) {
        v1 = 0;
    } else {
        if (t1) {
            *(int *)((char *)t1 + 0x8) = 0;
            *(int *)((char *)t1 + 0x10) = (int)__vt__25zNPCMowbotEngageMainState;
        }
        v1 = t1;
    }
    ((VObj_10_3_663C *)v1)->f3();
    void *t2 = zNPCManager::factory.AllocMem(196, (eFactoryMemType)1);
    void *v2;
    if (!t2) {
        v2 = 0;
    } else {
        if (t2) {
            *(int *)((char *)t2 + 0x8) = 0;
            *(int *)((char *)t2 + 0x10) = (int)__vt__27zNPCActivePerceptionControl;
            *(int *)((char *)t2 + 0xbc) = 0;
            *(int *)((char *)t2 + 0xc0) = 0;
        }
        v2 = t2;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(void **)((char *)v2 + 0xc0) = v1;
    *(int *)((char *)v1 + 0x8) = *(int *)((char *)v1 + 0x8) + 1;
    int t3 = *(int *)((char *)v2 + 0xbc);
    zNPCPerception *t4 = this->npcBase->npcPerception;
    int t5 = zNPCStateResult::NotReachable.data;
    unsigned int t6 = t4->targetBitMask;
    *(int *)((char *)v2 + t3 * 20 + 0x1c) = 0;
    *(int *)((char *)v2 + t3 * 20 + 0x20) = t5;
    *(int *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x24) = t6;
    *(int *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x28) = 0;
    *(unsigned char *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x2c) = 0;
    *(int *)((char *)v2 + 0xbc) = *(int *)((char *)v2 + 0xbc) + 1;
    int t7 = *(int *)((char *)v2 + 0xbc);
    unsigned int t8 = t4->targetBitMask;
    int t9 = zNPCStateResult::NotChargable.data;
    *(int *)((char *)v2 + t7 * 20 + 0x1c) = 0;
    *(int *)((char *)v2 + t7 * 20 + 0x20) = t9;
    *(int *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x24) = t8;
    *(int *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x28) = 1;
    *(unsigned char *)((char *)v2 + *(int *)((char *)v2 + 0xbc) * 20 + 0x2c) = 0;
    *(int *)((char *)v2 + 0xbc) = *(int *)((char *)v2 + 0xbc) + 1;
    return this->PushChild((zNPCState *)v2, 1);
}
#endif

// 0x801210A0, size 0x4A8, line 394
// TODO: zNPCStateResult zNPCMowbotMainState::PushSearchState()
//   locals: unsigned int targetBitMask; unsigned int zeroed

// 0x80121550, size 0x304, line 426
// TODO: zNPCStateResult zNPCMowbotMainState::PushGoToCubeState()

// 0x80121860, size 0x344, line 444
// TODO: zNPCStateResult zNPCMowbotMainState::PushCleanCubeState()
//   locals: xVec3 nullVec; zNPCSteeringDest cubeDestination

// 0x80121BC0, size 0x5F4, line 466
// TODO: zNPCStateResult zNPCMowbotMainState::PushCantReachState()
//   locals: zNPCMoveToAction *cantRachMoveState; unsigned int targetBitMask; unsigned int zeroed

// 0x801221C0, size 0x184, line 506
// TODO: zNPCStateResult zNPCMowbotMainState::PushHitState()

// 0x80122350, size 0x18C, line 515
// TODO: zNPCStateResult zNPCMowbotMainState::PushStunnedState()

// 0x801224E0, size 0x330, line 525
// TODO: zNPCStateResult zNPCMowbotMainState::PushKilledState()

// 0x80122810, size 0xFC, line 537
// TODO: zNPCStateResult zNPCMowbotMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)

// 0x80122910, size 0x190, line 554
// TODO: zNPCStateResult zNPCMowbotEngageMainState::Enter()

// 0x80122AA0, size 0x560, line 565
// TODO: zNPCStateResult zNPCMowbotEngageMainState::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: zNPCSeekAction *normalWindupEnd; zNPCOneShotAnimAction *heavyWindupState; zNPCPerception *perception; zNPCOneS
//           hotAnimAction *failState; zNPCSeekAction *heavyWindupEnd; zNPCOneShotAnimAction *heavyFailState; zNPCMowbotCle
//           anState *cleanState; zNPCOneShotAnimAction *windupState

// 0x80123260, size 0xB0, line 709
// TODO: zNPCStateResult zNPCMowbotEngageMainState::ControlUpdate(float)

// 0x80123310, size 0x2E8, line 726
// TODO: zNPCStateResult zNPCMowbotEngageMainState::PushNormalChargeState()

// 0x80123600, size 0x2DC, line 738
// TODO: zNPCStateResult zNPCMowbotEngageMainState::PushNormalAttackState()

// 0x801238E0, size 0x2D4, line 749
// TODO: zNPCStateResult zNPCMowbotEngageMainState::PushHeavyChargeState()

// 0x80123BC0, size 0x2D0, line 761
// TODO: zNPCStateResult zNPCMowbotEngageMainState::PushHeavyAttackState()

// 0x80123E90, size 0x1C4, line 773
// TODO: zNPCStateResult zNPCMowbotEngageMainState::PushGloatState()

#ifdef NON_MATCHING
// 0x80124060, size 0x270, line 795. Compiles, but does not match the original code.
zNPCStateResult zNPCMowbotAttackState::ActionUpdate(float a0) {
    float t1 = spawnFXWaitTimer;
    if (t1 > 0.0f) {
        spawnFXWaitTimer = t1 - a0;
    } else {
        spawnFXWaitTimer = 0.0f;
    }
    this->npcBase->npcSteering->ApplySteering(a0);
    zNPCBase *t2 = this->npcBase;
    zNPCEntity *t3 = t2->npcEntity;
    float t4 = t2->npcSteering->curTurnRate;
    if (this->actionAnim.enabled && this->actionAnim.usingLean) {
        float t5 = this->actionAnim.leanMaxAngle - this->actionAnim.leanMinAngle;
        float v1;
        if (t5 < 1e-05f) {
            v1 = 1e-05f;
        } else {
            v1 = t5;
        }
        float v8;
        if (t4 > 0.0f) {
            float t6 = (t4 - this->actionAnim.leanMinAngle) / v1;
            float v2;
            if (t6 < 1.0f) {
                v2 = t6;
            } else {
                v2 = 1.0f;
            }
            float v4;
            if (0.0f > v2) {
                v4 = 0.0f;
            } else {
                float v3;
                if (t6 < 1.0f) {
                    v3 = t6;
                } else {
                    v3 = 1.0f;
                }
                v4 = v3;
            }
            v8 = v4;
        } else {
            float t7 = (t4 + this->actionAnim.leanMinAngle) / v1;
            float v5;
            if (t7 < 0.0f) {
                v5 = t7;
            } else {
                v5 = 0.0f;
            }
            float v7;
            if (-1.0f > v5) {
                v7 = -1.0f;
            } else {
                float v6;
                if (t7 < 0.0f) {
                    v6 = t7;
                } else {
                    v6 = 0.0f;
                }
                v7 = v6;
            }
            v8 = v7;
        }
        xModelInstance *t8 = t3->model;
        if (t8 && t8->Anim && t8->Anim->Single) {
            t8->Anim->Single->BilinearLerp[0] = 1.0f + v8;
        }
    }
    unsigned int t9 = this->actionAnim.animStateID;
    xModelInstance *t10 = this->npcBase->npcEntity->model;
    int v12;
    if (t10 && t10->Anim && t10->Anim->Single && t10->Anim->Single->State && t10->Anim->Single->State->Data) {
        int v11;
        if (t9 && t9 != t10->Anim->Single->State->ID) {
            v11 = 0;
        } else {
            int v10;
            if (t10->Anim->Single->State->Flags & 112) {
                v10 = 0;
            } else {
                int v9;
                if (t10->Anim->Single->Time >= t10->Anim->Single->State->Data->Duration && 0.0f == t10->Anim->Single->CurrentSpeed) {
                    v9 = 1;
                } else {
                    v9 = 0;
                }
                v10 = v9;
            }
            v11 = v10;
        }
        v12 = v11;
    } else {
        v12 = 0;
    }
    if (v12) {
        if (this->attackSuccesful) {
        } else {
            if (this->pushSuccesful) {
                return zNPCStateResult::Done;
            } else {
                return zNPCStateResult::Fail;
            }
        }
        return zNPCStateResult::Success;
    } else {
        return zNPCStateResult::NotDone;
    }
}
#endif

#ifdef NON_MATCHING
// 0x801242D0, size 0x240, line 821. Compiles, but does not match the original code.
void zNPCMowbotAttackState::Activate() {
    zNPCSteering *t8;
    zNPCSteeringMoveToControl *t7;
    bool t1;
    zNPCPerception *t2;
    int t3;
    zNPCPerception *t4;
    eTargetBearing t5;
    zNPCActionAnim *t6;
    zNPCSteeringControl *t9;
    t1 = this->isHeavy;
    this->attackSuccesful = false;
    this->pushSuccesful = false;
    if (t1) {
        this->actionAnim.animationName = "HEAVY_ATTACK";
        this->actionAnim.animStateID = xStrHash("HEAVY_ATTACK");
        this->actionAnim.blendTime = 0.2f;
        this->actionAnim.animStartTime = 0.0f;
        this->actionAnim.backupAnimStateID = 0;
    } else {
        t2 = this->npcBase->npcPerception;
        t3 = t2->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
        t4 = this->npcBase->npcPerception;
        t5 = t4->GetTargetBearing(t3, 0.707f, -1.1f);
        if (t5) {
            if (t5 != 1) {
                if (t5 != 2) {
                    if (t5 == 3) {
                        this->actionAnim.animationName = "NORMAL_ATTACK_C";
                        this->actionAnim.animStateID = xStrHash("NORMAL_ATTACK_C");
                        this->actionAnim.blendTime = 0.2f;
                        this->actionAnim.animStartTime = 0.0f;
                        this->actionAnim.backupAnimStateID = 0;
                    }
                } else {
                    this->actionAnim.animationName = "NORMAL_ATTACK_R";
                    this->actionAnim.animStateID = xStrHash("NORMAL_ATTACK_R");
                    this->actionAnim.blendTime = 0.2f;
                    this->actionAnim.animStartTime = 0.0f;
                    this->actionAnim.backupAnimStateID = 0;
                }
            } else {
                this->actionAnim.animationName = "NORMAL_ATTACK_L";
                this->actionAnim.animStateID = xStrHash("NORMAL_ATTACK_L");
                this->actionAnim.blendTime = 0.2f;
                this->actionAnim.animStartTime = 0.0f;
                this->actionAnim.backupAnimStateID = 0;
            }
        } else {
            this->actionAnim.animationName = "NORMAL_ATTACK_C";
            this->actionAnim.animStateID = xStrHash("NORMAL_ATTACK_C");
            this->actionAnim.blendTime = 0.2f;
            this->actionAnim.animStartTime = 0.0f;
            this->actionAnim.backupAnimStateID = 0;
        }
    }
    if (this) {
    }
    this->npcBase->npcEntity->RegisterCollisionListener(static_cast<zNPCCollisionListener *>(this));
    t6 = &this->actionAnim;
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    t7 = &this->moveToControl;
    t8 = this->npcBase->npcSteering;
    if (!t7 || t7 != t8->curControl) {
        if (t8->curControl) {
            t8->curControl->Exit();
            t8->curControl->steering = 0;
            t8->curControl->npcBase = 0;
        }
        t9 = t8->curControl;
        t8->curControl = t7;
        this->moveToControl.steering = t8;
        t8->curControl->npcBase = t8->owner;
        t8->curControl->Enter(t9);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80124510, size 0xCC, line 855. Compiles, but does not match the original code.
void zNPCMowbotAttackState::Deactivate() {
    zNPCEntity *t1;
    hkpCharacterProxy *t2;
    int t3;
    int v2;
    if (this) {
    }
    t1 = this->npcBase->npcEntity;
    if (t1->collisionListeners[0] == static_cast<zNPCCollisionListener *>(this)) {
        t1->collisionListeners[0] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t1->collisionListeners[1] == static_cast<zNPCCollisionListener *>(this)) {
        t1->collisionListeners[1] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t1->collisionListeners[2] == static_cast<zNPCCollisionListener *>(this)) {
        t1->collisionListeners[2] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t1->collisionListeners[3] == static_cast<zNPCCollisionListener *>(this)) {
        t1->collisionListeners[3] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    t2 = t1->pCharacterProxy;
    if (!t2) {
        return;
    }
    t3 = *(int *)((char *)t2 + 0x84);
    if (t3 > 0) {
        v2 = 0;
        for (int i4 = 0; i4 < t3; i4++) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)t2 + 0x80) + v2 * 4) == (unsigned int)static_cast<zNPCCollisionListener *>(this)) {
                goto lab17_1;
            }
            v2++;
        }
        v2 = -1;
        lab17_1:;
        if (v2 < 0) {
            return;
        }
        removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t2);
        return;
    } else {
        if (-1 < 0) {
            return;
        }
        removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t2);
        return;
    }
}
#endif

// 0x801245F0, size 0x3A4, line 861
// TODO: void zNPCMowbotAttackState::characterInteractionCallback(hkpCharacterProxy *, hkpCharacterProxy *, const hkContactPoint &)
//   locals: hkpShapePhantom *shapePhantom; xBase *base; zPlayer *player; xEnt *ent

// 0x801249A0, size 0x390, line 895
// TODO: void zNPCMowbotAttackState::objectInteractionCallback(hkpCharacterProxy *, const hkpCharacterObjectInteractionEvent &, hkpCharacterObjectInteractionResult &)
//   locals: hkpRigidBody *rb; xBase *base; zPlayer *player; xEnt *ent

// 0x80124D30, size 0x7CC, line 929
// TODO: void zNPCMowbotAttackState::HandlePlayerHit(zPlayer *, hkpRigidBody *)
//   locals: float animTime; xVec3 targetDir; zCombatDamageInfo combatDamageInfo; float velMag

#ifdef NON_MATCHING
// 0x80125500, size 0xD8, line 1054. Compiles, but does not match the original code.
void zNPCMowbotCleanState::Activate() {
    if (this) {
    }
    this->npcBase->npcEntity->RegisterCollisionListener(static_cast<zNPCCollisionListener *>(this));
    this->actionAnim.StartOnNPC(this->npcBase->npcEntity, false);
    zNPCSteering *t1 = this->npcBase->npcSteering;
    if (!&this->moveToControl || &this->moveToControl != t1->curControl) {
        if (t1->curControl) {
            t1->curControl->Exit();
            t1->curControl->steering = 0;
            t1->curControl->npcBase = 0;
        }
        zNPCSteeringControl *t2 = t1->curControl;
        t1->curControl = &this->moveToControl;
        this->moveToControl.steering = t1;
        t1->curControl->npcBase = t1->owner;
        t1->curControl->Enter(t2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x801255E0, size 0xCC, line 1060. Compiles, but does not match the original code.
void zNPCMowbotCleanState::Deactivate() {
    zNPCEntity *t1;
    hkpCharacterProxy *t2;
    int t3;
    int v2;
    if (this) {
    }
    t1 = this->npcBase->npcEntity;
    if (t1->collisionListeners[0] == static_cast<zNPCCollisionListener *>(this)) {
        t1->collisionListeners[0] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t1->collisionListeners[1] == static_cast<zNPCCollisionListener *>(this)) {
        t1->collisionListeners[1] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t1->collisionListeners[2] == static_cast<zNPCCollisionListener *>(this)) {
        t1->collisionListeners[2] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t1->collisionListeners[3] == static_cast<zNPCCollisionListener *>(this)) {
        t1->collisionListeners[3] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    t2 = t1->pCharacterProxy;
    if (!t2) {
        return;
    }
    t3 = *(int *)((char *)t2 + 0x84);
    if (t3 > 0) {
        v2 = 0;
        for (int i4 = 0; i4 < t3; i4++) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)t2 + 0x80) + v2 * 4) == (unsigned int)static_cast<zNPCCollisionListener *>(this)) {
                goto lab17_1;
            }
            v2++;
        }
        v2 = -1;
        lab17_1:;
        if (v2 < 0) {
            return;
        }
        removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t2);
        return;
    } else {
        if (-1 < 0) {
            return;
        }
        removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t2);
        return;
    }
}
#endif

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
