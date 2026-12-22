// 0x80139010, size 0x18C, line 89
// TODO: void zNPCSteward::Type::InitTypeParameters()

// 0x801391A0, size 0x3FC, line 114
// TODO: void zNPCSteward::Type::CreateAnimTable(xAnimTable *)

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

// 0x80139A50, size 0x2D4, line 268
// TODO: zNPCStateResult zNPCStewardMainState::EventProc(xBase *, xBase *, unsigned int, Sext::EventAny *)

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

#ifdef NON_MATCHING
// 0x80139E30, size 0xBC, line 353. Compiles, but does not match the original code.
bool zNPCSteward::IsAutoTargetable() {
    if (*(int *)((char *)*(int *)((char *)this + 0x40) + 0x180) != 2) {
        int t1 = *(int *)((char *)this + 0x54);
        if (t1) {
            int t2 = ((VObj_4_14_005A *)t1)->f14();
            bool v1 = false;
            if (((VObj_10_18_005A *)t2)->f18() && (*(unsigned char *)((char *)this + 0x50) >> 5) & 1 && (*(unsigned char *)((char *)this + 0x50) >> 7) & 1) {
                v1 = true;
            }
            return v1;
        }
        return false;
    } else {
        if (!((*(unsigned char *)((char *)this + 0x50) >> 5) & 1) || !((*(unsigned char *)((char *)this + 0x50) >> 7) & 1)) {
            return false;
        }
        return true;
    }
}
#endif

// 0x80139EF0, size 0x36C, line 388
// TODO: zNPCStateResult zNPCStewardMainState::Enter()

#ifdef NON_MATCHING
// 0x8013A260, size 0x200, line 400. Compiles, but does not match the original code.
void zNPCStewardMainState::Exit() {
    int v3;
    int v2;
    int v1;
    int t3;
    int t4;
    int t5;
    zNPCBase *t2;
    zNPCState *t6;
    zNPCFollowNPCOnPathControl *t12;
    int t8;
    int t13;
    node_type *t10;
    unsigned long t11;
    node_type *t9;
    int t1;
    t1 = this->GetCurChildID();
    if ((unsigned int)(t1 - 7) <= 2) {
        t2 = this->npcBase;
        if (t1 != 7) {
            if (t1 != 8) {
                if (t1 != 9) {
                    v1 = 0;
                } else {
                    t3 = *(int *)((char *)this->GetCurChildState() + 0xe4);
                    v1 = t3;
                }
                v2 = v1;
            } else {
                t4 = *(int *)((char *)this->GetCurChildState() + 0xe0);
                v2 = t4;
            }
            v3 = v2;
        } else {
            t5 = *(int *)((char *)this->GetCurChildState() + 0xe4);
            v3 = t5;
        }
        if ((unsigned int)(((zCommonPlayer *)v3)->GetZeroPointState() - 1) <= 1) {
            ((VObj_1C_83_3E22 *)v3)->f83(t2);
            if (!*(int *)((char *)v3 + 0x7a8) && *(int *)((char *)v3 + 0x654) & 0x2000000) {
                ((zWallePlayer *)v3)->SetBoxBouncesRequired(1, false);
                ((VObj_1C_85_663C *)v3)->f85();
            }
        }
    }
    while (this->children._size) {
        t6 = this->children.head.next->value.state;
        t6->Exit();
        t6->npcBase = 0;
        t6->parent = 0;
        t8 = t6->refCount - 1;
        t6->refCount = t8;
        if (t8 <= 0) {
            t6->Deinitialize();
            zNPCManager::factory.DeallocMem(t6);
        }
        t9 = this->children.head.next;
        t10 = t9->next;
        this->children.head.next = t10;
        t10->prev = (node_type *)&this->children.head;
        t9->next = this->children.stack;
        t11 = this->children._size;
        this->children.stack = t9;
        this->children._size = t11 - 1;
    }
    t12 = this->moveControl;
    if (t12) {
        t13 = t12->refCount - 1;
        t12->refCount = t13;
        if (t13 <= 0) {
            t12->Deinitialize();
            zNPCManager::factory.DeallocMem(t12);
        }
        this->moveControl = 0;
    }
}
#endif

// 0x8013A460, size 0x864, line 536
// TODO: zNPCStateResult zNPCStewardMainState::ControlUpdate(float)
//   locals: int curState

// 0x8013ACD0, size 0x3DC, line 615
// TODO: zNPCStateResult zNPCStewardMainState::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: zNPCPerception *perception; Sext::Steward *stewardAsset; zNPCSteward *steward; bool shootZeroPoint; float dist
//           ance; xVec3 displacement; xEnt *target; zNPCGroupBase *npcGroup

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

// 0x8013B200, size 0x8CC, line 810
// TODO: zNPCStateResult zNPCStewardMainState::PushDamageState()
//   locals: xEnt *ent

#ifdef NON_MATCHING
// 0x8013BAD0, size 0x208, line 879. Compiles, but does not match the original code.
void zNPCStewardMainState::UpdateDisplayScreen(int a0) {
    int v11;
    int v4;
    int v3;
    int v2;
    int v1;
    int newScreen;
    int t5;
    int v10;
    int v7;
    int v5;
    int v6;
    int v9;
    int v8;
    bool t2;
    int t8;
    int i;
    int t9;
    int v12;
    int t10;
    int t1;
    int t3;
    int t4;
    int t6;
    int t7;
    t1 = *(int *)this;
    t2 = *(int *)((char *)*(int *)((char *)t1 + 0x40) + 0x180) == 1;
    if (a0 < 6) {
        if (a0) {
            if (a0 >= 0) {
                if (a0 < 4) {
                    if (t2) {
                        v1 = 2;
                    } else {
                        t3 = *(int *)((char *)t1 + 0x64);
                        t4 = *(int *)((char *)t3 + 0x190);
                        if (((zNPCPerception *)t3)->AreTargetsPerceived(t4, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)3, false)) {
                            newScreen = 5;
                        } else {
                            newScreen = 2;
                        }
                        v1 = newScreen;
                    }
                    v2 = v1;
                } else {
                    t5 = ((-t2 | t2) >> 31) + 3;
                    v2 = t5;
                }
                v3 = v2;
            } else {
                v3 = 1;
            }
            v4 = v3;
        } else {
            v4 = 1;
        }
        v11 = v4;
    } else {
        if (a0 != 10) {
            if (a0 >= 10) {
                if (a0 < 13) {
                    v5 = ((-t2 | t2) >> 31) + 4;
                } else {
                    v5 = 1;
                }
                v7 = v5;
            } else {
                if (t2) {
                    v6 = 2;
                } else {
                    v6 = 6;
                }
                v7 = v6;
            }
            v10 = v7;
        } else {
            if (t2) {
                v9 = 2;
            } else {
                t6 = *(int *)((char *)t1 + 0x64);
                t7 = *(int *)((char *)t6 + 0x190);
                if (((zNPCPerception *)t6)->AreTargetsPerceived(t7, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)3, false)) {
                    v8 = 5;
                } else {
                    v8 = 2;
                }
                v9 = v8;
            }
            v10 = v9;
        }
        v11 = v10;
    }
    if (v11 != *(int *)((char *)this + 0x70)) {
        t8 = *(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x10);
        if (t2) {
            if ((unsigned short)((VObj_4_15_005A *)t8)->f15() == 4) {
                i = 1;
                do {
                    if (i == v11) {
                        ((VObj_4_13_E8EA *)t8)->f13(i);
                    } else {
                        ((VObj_4_14_E8EA *)t8)->f14(i);
                    }
                    t9 = i + 1;
                    i = t9;
                } while (i < 4);
            }
        } else {
            if ((unsigned short)((VObj_4_15_005A *)t8)->f15() == 7) {
                v12 = 1;
                do {
                    if (v12 == v11) {
                        ((VObj_4_13_E8EA *)t8)->f13(v12);
                    } else {
                        ((VObj_4_14_E8EA *)t8)->f14(v12);
                    }
                    t10 = v12 + 1;
                    v12 = t10;
                } while (v12 < 7);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8013BCE0, size 0x2CC, line 982. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::PushZeroPointShootState() {
    zZeroPointFireActionInfo info;
    zNPCBase *t1 = this->npcBase;
    float n2 = *(float *)((char *)t1->npcAsset + 0x184);
    info.closeDistance = 0.5f;
    Sext::NPCAsset *t2 = t1->npcAsset;
    zNPCEntity *t3 = t1->npcEntity;
    info.range = n2;
    if (t3) {
        float n3 = t3->frame->mat.pos.x;
        float n4 = t3->frame->mat.pos.y;
        float n5 = t3->frame->mat.pos.z;
        info.sourcePos.x = n3;
        info.sourcePos.y = n4;
        info.sourcePos.z = n5;
    } else {
        float n6 = t1->npcStatus.lastPos.x;
        float n7 = t1->npcStatus.lastPos.y;
        float n8 = t1->npcStatus.lastPos.z;
        info.sourcePos.x = n6;
        info.sourcePos.y = n7;
        info.sourcePos.z = n8;
    }
    zNPCPerception *t4 = t1->npcPerception;
    info.sourcePos.y = info.sourcePos.y + 1.0f;
    int t5 = t4->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    zNPCSteward *turret;
    if (t5 < 0) {
        turret = 0;
    } else {
        turret = (zNPCSteward *)t4->targets[t5].targetEnt;
    }
    float t6 = *(float *)((char *)t2 + 0x188);
    info.target = (xEnt *)turret;
    float v1;
    if (t6 >= 100.0f) {
        v1 = 0.0f;
    } else {
        v1 = 2000.0f / (100.0f - t6);
    }
    info.velocity = v1;
    info.damage = 2.0f;
    void *t7 = zNPCManager::factory.AllocMem(260, (eFactoryMemType)1);
    Sext::Steward *turretAsset;
    if (!t7) {
        turretAsset = 0;
    } else {
        if (t7) {
            ((zNPCSteward *)t7)->baseType = 0;
            *(unsigned char *)((char *)(zNPCSteward *)t7 + 0x14) = 0;
            ((zNPCSteward *)t7)->worldEntity = (World::xOGEntity *)__vt__16zNPCNoMoveAction;
            ((zNPCSteward *)t7)->npcAsset = (Sext::NPCAsset *)__vt__19zNPCSteeringControl;
            ((zNPCSteward *)t7)->npcStatus.lastOrientation.y = 0.0f;
            ((zNPCSteward *)t7)->eventFunc = 0;
            *(int *)((char *)t7 + 0x1c) = 0;
            *(int *)((char *)(zNPCSteward *)t7 + 0x20) = 1;
            ((zNPCSteward *)t7)->npcStatus.lastOrientation.z = 8.0f;
            int t8 = *(unsigned char *)((char *)(zNPCSteward *)t7 + 0x38) | 224;
            ((zNPCSteward *)t7)->npcAsset = (Sext::NPCAsset *)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)(zNPCSteward *)t7 + 0x38) = t8 & -129;
            *(float *)((char *)t7 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCSteward *)t7 + 0x54) = 0.0f;
            *(unsigned char *)((char *)(zNPCSteward *)t7 + 0x60) = 0;
            *(unsigned char *)((char *)(zNPCSteward *)t7 + 0x61) = 1;
            *(float *)((char *)(zNPCSteward *)t7 + 0x64) = -1.0f;
            ((zNPCSteward *)t7)->modelAsset = (xModelAssetInfo *)zNPCNoMoveAction___ct();
            ((zNPCSteward *)t7)->characterAsset = (zCharacterAsset *)xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t7 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCSteward *)t7 + 0x54) = 0.0f;
            ((zNPCSteward *)t7)->parentGroup = 0;
            ((zNPCSteward *)t7)->npcStatus.lastPos.x = 0.0f;
            ((zNPCSteward *)t7)->worldEntity = (World::xOGEntity *)__vt__20zZeroPointFireAction;
            unsigned int t9 = xStrHash(zZeroPointFireAction___ct());
            unsigned long long t10 = xUIDMgrFindUID(t9);
            *(xBase **)((char *)(zNPCSteward *)t7 + 0xac) = zSceneFindObject(t10);
            *(int *)((char *)(zNPCSteward *)t7 + 0xa8) = 0;
            *(float *)((char *)(zNPCSteward *)t7 + 0xc8) = 0.0f;
            *(float *)((char *)(zNPCSteward *)t7 + 0xcc) = 0.0f;
            *(float *)((char *)(zNPCSteward *)t7 + 0xd0) = 0.0f;
        }
        turretAsset = (Sext::Steward *)t7;
    }
    ((VObj_10_3_663C *)turretAsset)->f3();
    *(int *)((char *)turretAsset + 0xd4) = *((int *)&info);
    *(int *)((char *)turretAsset + 0xd8) = *(int *)((char *)&info + 0x4);
    turretAsset->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p = *(int *)((char *)&info + 0x8);
    *(float *)((char *)turretAsset + 0xe0) = info.velocity;
    *(float *)((char *)turretAsset + 0xe4) = info.range;
    *(float *)((char *)turretAsset + 0xe8) = info.closeDistance;
    *(float *)((char *)turretAsset + 0xec) = info.damage;
    *(xEnt **)((char *)turretAsset + 0xf0) = info.target;
    *(int *)((char *)turretAsset + 0x44) = (int)"ZP_SHOOT";
    *(int *)((char *)turretAsset + 0x48) = xStrHash("ZP_SHOOT");
    turretAsset->EntAsset.Pos.y = 0.2f;
    turretAsset->EntAsset.Pos.z = 0.0f;
    turretAsset->EntAsset.Pos.x = 0.0f;
    return this->PushChild((zNPCState *)turretAsset, 6);
}
#endif

#ifdef NON_MATCHING
// 0x8013BFB0, size 0x3AC, line 1007. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::PushZeroPointPullState() {
    xVec3 myPos;
    xVec3 targetOffset;
    xVec3 targetPos;
    zZeroPointPullActionInfo info;
    zNPCBase *t1;
    void *t28;
    void *v2;
    float t15;
    zNPCPerception *t2;
    Sext::NPCAsset *t3;
    float t8;
    float t11;
    float t18;
    float t24;
    float t26;
    int t29;
    float t13;
    float t14;
    float t17;
    float t27;
    float t25;
    float t16;
    float t22;
    float t23;
    xEnt *v1;
    float t12;
    float t21;
    float t6;
    float t19;
    float t9;
    float t20;
    float t10;
    float t5;
    float t7;
    int t4;
    unsigned int t30;
    unsigned long long t31;
    t1 = this->npcBase;
    t2 = t1->npcPerception;
    t3 = t1->npcAsset;
    t4 = t2->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    if (t4 < 0) {
        v1 = 0;
    } else {
        v1 = t2->targets[t4].targetEnt;
    }
    t5 = v1->model->Mat.pos.y;
    t6 = t1->npcEntity->model->Mat.pos.y;
    t7 = v1->model->Mat.pos.x;
    t8 = t5 - t6;
    t9 = t1->npcEntity->model->Mat.pos.x;
    t10 = v1->model->Mat.pos.z;
    t11 = t7 - t9;
    t12 = t1->npcEntity->model->Mat.pos.z;
    t13 = t10 - t12;
    t14 = t11 * t11 + t8 * t8;
    info.target = (zCommonPlayer *)v1;
    t15 = t13 * t13 + t14;
    targetPos.x = t7;
    targetPos.y = t5;
    targetPos.z = t10;
    myPos.x = t9;
    myPos.y = t6;
    myPos.z = t12;
    targetOffset.x = t11;
    targetOffset.y = t8;
    targetOffset.z = t13;
    if (!(t15 < 9.9999994e-11f)) {
        t16 = 1.0f / (t15 * xrsqrt(t15));
        t17 = targetOffset.y * t16;
        t18 = targetOffset.z * t16;
        targetOffset.x = targetOffset.x * t16;
        targetOffset.y = t17;
        targetOffset.z = t18;
    }
    t19 = targetOffset.y * 1.5f;
    t20 = targetOffset.x * 1.5f;
    t21 = targetOffset.z * 1.5f;
    t22 = myPos.y + t19;
    t23 = myPos.x + t20;
    t24 = myPos.z;
    targetOffset.x = t20;
    t25 = t24 + t21;
    t26 = *(float *)((char *)t3 + 0x18c);
    t27 = t22 + 1.0f;
    targetOffset.y = t19;
    targetOffset.z = t21;
    info.pullPoint.x = t23;
    info.pullPoint.z = t25;
    info.pullPoint.y = t27;
    info.velocity = t26;
    t28 = zNPCManager::factory.AllocMem(288, (eFactoryMemType)1);
    if (!t28) {
        v2 = 0;
    } else {
        if (t28) {
            ((zNPCSteward *)t28)->baseType = 0;
            *(unsigned char *)((char *)(zNPCSteward *)t28 + 0x14) = 0;
            ((zNPCSteward *)t28)->worldEntity = (World::xOGEntity *)__vt__16zNPCNoMoveAction;
            ((zNPCSteward *)t28)->npcAsset = (Sext::NPCAsset *)__vt__19zNPCSteeringControl;
            ((zNPCSteward *)t28)->npcStatus.lastOrientation.y = 0.0f;
            ((zNPCSteward *)t28)->eventFunc = 0;
            *(int *)((char *)t28 + 0x1c) = 0;
            *(int *)((char *)(zNPCSteward *)t28 + 0x20) = 1;
            ((zNPCSteward *)t28)->npcStatus.lastOrientation.z = 8.0f;
            t29 = *(unsigned char *)((char *)(zNPCSteward *)t28 + 0x38) | 224;
            ((zNPCSteward *)t28)->npcAsset = (Sext::NPCAsset *)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)(zNPCSteward *)t28 + 0x38) = t29 & -129;
            *(float *)((char *)t28 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCSteward *)t28 + 0x54) = 0.0f;
            *(unsigned char *)((char *)(zNPCSteward *)t28 + 0x60) = 0;
            *(unsigned char *)((char *)(zNPCSteward *)t28 + 0x61) = 1;
            *(float *)((char *)(zNPCSteward *)t28 + 0x64) = -1.0f;
            ((zNPCSteward *)t28)->modelAsset = (xModelAssetInfo *)zNPCNoMoveAction___ct();
            ((zNPCSteward *)t28)->characterAsset = (zCharacterAsset *)xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t28 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCSteward *)t28 + 0x54) = 0.0f;
            ((zNPCSteward *)t28)->parentGroup = 0;
            ((zNPCSteward *)t28)->npcStatus.lastPos.x = 0.0f;
            ((zNPCSteward *)t28)->worldEntity = (World::xOGEntity *)__vt__20zZeroPointPullAction;
            t30 = xStrHash(zZeroPointPullAction___ct());
            t31 = xUIDMgrFindUID(t30);
            *(xBase **)((char *)(zNPCSteward *)t28 + 0xac) = zSceneFindObject(t31);
            *(int *)((char *)(zNPCSteward *)t28 + 0xa8) = 0;
            *(float *)((char *)(zNPCSteward *)t28 + 0xc8) = 0.0f;
            *(float *)((char *)(zNPCSteward *)t28 + 0xcc) = 0.0f;
            *(float *)((char *)(zNPCSteward *)t28 + 0xd0) = 0.0f;
        }
        v2 = t28;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(int *)((char *)(zNPCSteward *)v2 + 0xd4) = *((int *)&info);
    *(int *)((char *)(zNPCSteward *)v2 + 0xd8) = *(int *)((char *)&info + 0x4);
    *(int *)((char *)(zNPCSteward *)v2 + 0xdc) = *(int *)((char *)&info + 0x8);
    *(float *)((char *)(zNPCSteward *)v2 + 0xe0) = info.velocity;
    *(zCommonPlayer **)((char *)(zNPCSteward *)v2 + 0xe4) = info.target;
    ((zNPCSteward *)v2)->modelAsset = (xModelAssetInfo *)"ZP_PULL";
    ((zNPCSteward *)v2)->characterAsset = (zCharacterAsset *)xStrHash("ZP_PULL");
    *(float *)((char *)v2 + 0x50) = 0.2f;
    *(float *)((char *)(zNPCSteward *)v2 + 0x54) = 0.0f;
    ((zNPCSteward *)v2)->parentGroup = 0;
    return this->PushChild((zNPCState *)v2, 7);
}
#endif

#ifdef NON_MATCHING
// 0x8013C360, size 0x3A8, line 1037. Compiles, but does not match the original code.
zNPCStateResult zNPCStewardMainState::PushZeroPointHoldState() {
    xVec3 myPos;
    xVec3 targetOffset;
    xVec3 targetPos;
    zZeroPointHoldActionInfo info;
    zNPCBase *t1 = this->npcBase;
    zNPCPerception *t2 = t1->npcPerception;
    int t3 = t2->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v1;
    if (t3 < 0) {
        v1 = 0;
    } else {
        v1 = t2->targets[t3].targetEnt;
    }
    float t4 = v1->model->Mat.pos.y - t1->npcEntity->model->Mat.pos.y;
    float t5 = v1->model->Mat.pos.x - t1->npcEntity->model->Mat.pos.x;
    float t6 = v1->model->Mat.pos.z - t1->npcEntity->model->Mat.pos.z;
    float t7 = t5 * t5 + t4 * t4;
    float n4 = v1->model->Mat.pos.y;
    float n7 = t1->npcEntity->model->Mat.pos.y;
    float n3 = v1->model->Mat.pos.x;
    float n10 = t4;
    float n6 = t1->npcEntity->model->Mat.pos.x;
    float n5 = v1->model->Mat.pos.z;
    float n9 = t5;
    float n8 = t1->npcEntity->model->Mat.pos.z;
    float n11 = t6;
    info.target = (zCommonPlayer *)v1;
    float t8 = t6 * t6 + t7;
    targetPos.x = n3;
    targetPos.y = n4;
    targetPos.z = n5;
    myPos.x = n6;
    myPos.y = n7;
    myPos.z = n8;
    targetOffset.x = n9;
    targetOffset.y = n10;
    targetOffset.z = n11;
    if (!(t8 < 9.9999994e-11f)) {
        float t9 = 1.0f / (t8 * xrsqrt(t8));
        float n12 = targetOffset.x * t9;
        float n13 = targetOffset.y * t9;
        float n14 = targetOffset.z * t9;
        targetOffset.x = n12;
        targetOffset.y = n13;
        targetOffset.z = n14;
    }
    float t10 = targetOffset.x * 1.5f;
    float t11 = targetOffset.y * 1.5f;
    float t12 = targetOffset.z * 1.5f;
    float n15 = t10;
    float n16 = t11;
    float n17 = t12;
    float n18 = myPos.x + t10;
    float n19 = myPos.y + t11;
    float n20 = myPos.z + t12;
    targetOffset.x = n15;
    targetOffset.y = n16;
    targetOffset.z = n17;
    info.pos.x = n18;
    info.pos.y = n19;
    info.pos.z = n20;
    void *t13 = zNPCManager::factory.AllocMem(228, (eFactoryMemType)1);
    void *v2;
    if (!t13) {
        v2 = 0;
    } else {
        if (t13) {
            ((zNPCSteward *)t13)->baseType = 0;
            *(unsigned char *)((char *)(zNPCSteward *)t13 + 0x14) = 0;
            ((zNPCSteward *)t13)->worldEntity = (World::xOGEntity *)__vt__16zNPCNoMoveAction;
            ((zNPCSteward *)t13)->npcAsset = (Sext::NPCAsset *)__vt__19zNPCSteeringControl;
            ((zNPCSteward *)t13)->npcStatus.lastOrientation.y = 0.0f;
            ((zNPCSteward *)t13)->eventFunc = 0;
            *(int *)((char *)t13 + 0x1c) = 0;
            *(int *)((char *)(zNPCSteward *)t13 + 0x20) = 1;
            ((zNPCSteward *)t13)->npcStatus.lastOrientation.z = 8.0f;
            int t14 = *(unsigned char *)((char *)(zNPCSteward *)t13 + 0x38) | 224;
            ((zNPCSteward *)t13)->npcAsset = (Sext::NPCAsset *)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)(zNPCSteward *)t13 + 0x38) = t14 & -129;
            *(float *)((char *)t13 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCSteward *)t13 + 0x54) = 0.0f;
            *(unsigned char *)((char *)(zNPCSteward *)t13 + 0x60) = 0;
            *(unsigned char *)((char *)(zNPCSteward *)t13 + 0x61) = 1;
            *(float *)((char *)(zNPCSteward *)t13 + 0x64) = -1.0f;
            ((zNPCSteward *)t13)->modelAsset = (xModelAssetInfo *)zNPCNoMoveAction___ct();
            ((zNPCSteward *)t13)->characterAsset = (zCharacterAsset *)xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t13 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCSteward *)t13 + 0x54) = 0.0f;
            ((zNPCSteward *)t13)->parentGroup = 0;
            ((zNPCSteward *)t13)->npcStatus.lastPos.x = 0.0f;
            ((zNPCSteward *)t13)->worldEntity = (World::xOGEntity *)__vt__20zZeroPointHoldAction;
            unsigned int t15 = xStrHash(zZeroPointHoldAction___ct());
            unsigned long long t16 = xUIDMgrFindUID(t15);
            *(xBase **)((char *)(zNPCSteward *)t13 + 0xac) = zSceneFindObject(t16);
            *(int *)((char *)(zNPCSteward *)t13 + 0xa8) = 0;
            *(float *)((char *)(zNPCSteward *)t13 + 0xc8) = 0.0f;
            *(float *)((char *)(zNPCSteward *)t13 + 0xcc) = 0.0f;
            *(float *)((char *)(zNPCSteward *)t13 + 0xd0) = 0.0f;
        }
        v2 = t13;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(int *)((char *)(zNPCSteward *)v2 + 0xd4) = *((int *)&info);
    *(int *)((char *)(zNPCSteward *)v2 + 0xd8) = *(int *)((char *)&info + 0x4);
    *(int *)((char *)(zNPCSteward *)v2 + 0xdc) = *(int *)((char *)&info + 0x8);
    *(zCommonPlayer **)((char *)(zNPCSteward *)v2 + 0xe0) = info.target;
    *(float *)((char *)(zNPCSteward *)v2 + 0x64) = 0.0f;
    ((zNPCSteward *)v2)->modelAsset = (xModelAssetInfo *)"ZP_HOLD";
    ((zNPCSteward *)v2)->characterAsset = (zCharacterAsset *)xStrHash("ZP_HOLD");
    *(float *)((char *)v2 + 0x50) = 0.2f;
    *(float *)((char *)(zNPCSteward *)v2 + 0x54) = 0.0f;
    ((zNPCSteward *)v2)->parentGroup = 0;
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
    zNPCBase *t1 = this->npcBase;
    zNPCPerception *t2 = t1->npcPerception;
    Sext::NPCAsset *t3 = t1->npcAsset;
    int t4 = t2->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v1;
    if (t4 < 0) {
        v1 = 0;
    } else {
        v1 = t2->targets[t4].targetEnt;
    }
    int t5 = *(int *)((char *)t3 + 0x198);
    float t9 = *(float *)((char *)t3 + 0x194);
    info.target = (zCommonPlayer *)v1;
    info.throwDistance = t9;
    switch (t5) {
    case 0: {
        int t10 = *(int *)((char *)t3 + 0x1a8);
        float t11 = *(float *)((char *)t3 + 0x1a4);
        float t12 = *(float *)((char *)t3 + 0x1a0);
        float t13 = *(float *)((char *)t3 + 0x19c);
        throwDirection.x = t13;
        throwDirection.y = t12;
        throwDirection.z = t11;
        if (!t10) {
            float t14 = this->npcBase->npcEntity->frame->mat.at.y * t11 + (this->npcBase->npcEntity->frame->mat.right.y * t13 + this->npcBase->npcEntity->frame->mat.up.y * t12);
            float t15 = this->npcBase->npcEntity->frame->mat.at.z * t11 + (this->npcBase->npcEntity->frame->mat.right.z * t13 + this->npcBase->npcEntity->frame->mat.up.z * t12);
            throwDirection.x = this->npcBase->npcEntity->frame->mat.at.x * t11 + (this->npcBase->npcEntity->frame->mat.right.x * t13 + this->npcBase->npcEntity->frame->mat.up.x * t12);
            throwDirection.y = t14;
            throwDirection.z = t15;
        }
        float t16 = throwDirection.y;
        float t17 = throwDirection.z;
        info.throwDirection.x = throwDirection.x;
        info.throwDirection.y = t16;
        info.throwDirection.z = t17;
        break;
    }
    case 1: {
        float t18 = t1->npcEntity->model->Mat.pos.x;
        float t19 = v1->model->Mat.pos.z;
        float t20 = v1->model->Mat.pos.x - t18;
        float t21 = t1->npcEntity->model->Mat.pos.z;
        float t22 = v1->model->Mat.pos.y;
        float t23 = t19 - t21;
        float t24 = t1->npcEntity->model->Mat.pos.y;
        float t25 = t23 * t23 + (t20 * t20 + 0.0f * 0.0f);
        targetPos.x = v1->model->Mat.pos.x;
        targetPos.y = t22;
        targetPos.z = t19;
        myPos.x = t18;
        myPos.y = t24;
        myPos.z = t21;
        targetOffset.x = t20;
        targetOffset.z = t23;
        targetOffset.y = 0.0f;
        if (!(t25 < 9.9999994e-11f)) {
            float t26 = 1.0f / (t25 * xrsqrt(t25));
            float t27 = targetOffset.y * t26;
            float t28 = targetOffset.z * t26;
            targetOffset.x = targetOffset.x * t26;
            targetOffset.y = t27;
            targetOffset.z = t28;
        }
        float t29 = xrand_GenRandFloat();
        float t30 = t29 * 1.0f + (1.0f - t29) * 0.0f;
        float t31 = xrand_GenRandFloat();
        float t33 = targetOffset.x;
        float t35 = targetOffset.z;
        float t37 = t31 * 1.5707964f + (1.0f - t31) * -1.5707964f;
        float t38 = (float)sin(t37);
        float t39 = (float)cos(t37);
        float t40 = t35 * t38;
        targetOffset.y = t30;
        float t41 = t33 * t38;
        float t43 = 1.0f - t30 * t30;
        float t44 = t33 * t39 + t40;
        info.throwDirection.y = t30;
        float t45 = t44 * t43;
        float t46 = (t35 * t39 - t41) * t43;
        targetOffset.x = t45;
        targetOffset.z = t46;
        info.throwDirection.x = t45;
        info.throwDirection.z = t46;
        break;
    }
    }
    void *t47 = zNPCManager::factory.AllocMem(244, (eFactoryMemType)1);
    void *v2;
    if (!t47) {
        v2 = 0;
    } else {
        if (t47) {
            ((zNPCSteward *)t47)->baseType = 0;
            *(unsigned char *)((char *)(zNPCSteward *)t47 + 0x14) = 0;
            ((zNPCSteward *)t47)->worldEntity = (World::xOGEntity *)__vt__16zNPCNoMoveAction;
            ((zNPCSteward *)t47)->npcAsset = (Sext::NPCAsset *)__vt__19zNPCSteeringControl;
            ((zNPCSteward *)t47)->npcStatus.lastOrientation.y = 0.0f;
            ((zNPCSteward *)t47)->eventFunc = 0;
            *(int *)((char *)t47 + 0x1c) = 0;
            *(int *)((char *)(zNPCSteward *)t47 + 0x20) = 1;
            ((zNPCSteward *)t47)->npcStatus.lastOrientation.z = 8.0f;
            int t48 = *(unsigned char *)((char *)(zNPCSteward *)t47 + 0x38) | 224;
            ((zNPCSteward *)t47)->npcAsset = (Sext::NPCAsset *)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)(zNPCSteward *)t47 + 0x38) = t48 & -129;
            *(float *)((char *)t47 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCSteward *)t47 + 0x54) = 0.0f;
            *(unsigned char *)((char *)(zNPCSteward *)t47 + 0x60) = 0;
            *(unsigned char *)((char *)(zNPCSteward *)t47 + 0x61) = 1;
            *(float *)((char *)(zNPCSteward *)t47 + 0x64) = -1.0f;
            ((zNPCSteward *)t47)->modelAsset = (xModelAssetInfo *)zNPCNoMoveAction___ct();
            ((zNPCSteward *)t47)->characterAsset = (zCharacterAsset *)xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t47 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCSteward *)t47 + 0x54) = 0.0f;
            ((zNPCSteward *)t47)->parentGroup = 0;
            ((zNPCSteward *)t47)->npcStatus.lastPos.x = 0.0f;
            ((zNPCSteward *)t47)->worldEntity = (World::xOGEntity *)__vt__21zZeroPointThrowAction;
            unsigned int t49 = xStrHash(zZeroPointThrowAction___ct());
            unsigned long long t50 = xUIDMgrFindUID(t49);
            *(xBase **)((char *)(zNPCSteward *)t47 + 0xac) = zSceneFindObject(t50);
            *(int *)((char *)(zNPCSteward *)t47 + 0xa8) = 0;
            *(float *)((char *)(zNPCSteward *)t47 + 0xc8) = 0.0f;
            *(float *)((char *)(zNPCSteward *)t47 + 0xcc) = 0.0f;
            *(float *)((char *)(zNPCSteward *)t47 + 0xd0) = 0.0f;
        }
        v2 = t47;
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

// 0x8013D0F0, size 0x598, line 1215
// TODO: zNPCStateResult zNPCStewardMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)
//   locals: int curChildID

// 0x8013D690, size 0x48, line 1272
bool zNPCStewardMainState::IsAutoTargetable() {
    int t1 = this->GetCurChildID();
    bool curChildID = false;
    if (t1 != 12 && t1) {
        curChildID = true;
    }
    return curChildID;
}

// 0x8013D6E0, size 0x2A0, line 1283
// TODO: zNPCStateResult zNPCStewardBombMainState::Enter()
//   locals: unsigned int targetBitMask; unsigned int zeroed

// 0x8013D980, size 0x4C, line 1306
zNPCStateResult zNPCStewardBombMainState::ControlUpdate(float a0) {
    this->UpdateDisplayScreen(this->GetCurChildID());
    return zNPCStateResult::NotDone;
}

// 0x8013D9D0, size 0xC78, line 1315
// TODO: zNPCStateResult zNPCStewardBombMainState::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x8013E650, size 0x2C4, line 1373
// TODO: zNPCStateResult zNPCStewardBombMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)
//   locals: int curChildID

// 0x8013E920, size 0x424, line 1431
// TODO: zNPCStateResult zNPCStewardBombMainState::PushChargeState()
//   locals: float speed; zNPCSeekAction *chargePlayer; unsigned int targetBitMask; unsigned int zeroed

#ifdef NON_MATCHING
// 0x8013ED50, size 0x104, line 1478. Compiles, but does not match the original code.
void zNPCStewardBombMainState::UpdateDisplayScreen(int a0) {
    int t1;
    int v3;
    int v2;
    int v1;
    int newScreen;
    int i;
    int t2;
    if ((unsigned int)(a0 - 2) > 1) {
        if (a0) {
            if (a0 != 4 && a0 != 1) {
                if (a0 != 5) {
                    newScreen = 1;
                } else {
                    newScreen = 3;
                }
                v1 = newScreen;
            } else {
                v1 = 5;
            }
            v2 = v1;
        } else {
            v2 = 1;
        }
        v3 = v2;
    } else {
        v3 = 3;
    }
    if (v3 != *(int *)((char *)this + 0x6c)) {
        t1 = *(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x10);
        if ((unsigned short)((VObj_4_15_005A *)t1)->f15() == 6) {
            i = 1;
            do {
                if (i == v3) {
                    ((VObj_4_13_E8EA *)t1)->f13(i);
                } else {
                    ((VObj_4_14_E8EA *)t1)->f14(i);
                }
                t2 = i + 1;
                i = t2;
            } while (i < 6);
        }
    }
}
#endif

// 0x8013EE60, size 0x188, line 1530
// TODO: zNPCStateResult zNPCStewardBombChargeState::Update(float)
//   locals: xVec3 offset
