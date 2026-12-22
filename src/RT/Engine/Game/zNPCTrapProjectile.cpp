// 0x801433D0, size 0x220, line 81
// TODO: void zNPCTrapProjectile::Type::CreateAnimTable(xAnimTable *)

// 0x801435F0, size 0x18C, line 95
// TODO: void zNPCTrapProjectile::Type::InitTypeParameters()

// 0x80143780, size 0x60, line 142
ZeroPointState zNPCTrapProjectile::GetZeroPointState() {
    int t1 = *(int *)((char *)this + 0x54);
    int t2 = ((VObj_4_14_005A *)t1)->f14();
    int t3 = ((VObj_10_17_005A *)t2)->f17();
    if ((unsigned int)(t3 - 6) > 1) {
        return (ZeroPointState)(t3 == 5);
    }
    return (ZeroPointState)2;
}

// 0x801437E0, size 0x84, line 165
ZeroPointFacing zNPCTrapProjectile::GetZeroPointFacing() {
    int t1 = *(int *)((char *)this + 0x54);
    int t2 = ((VObj_4_14_005A *)t1)->f14();
    if (((VObj_10_17_005A *)t2)->f17() == 5) {
        if (!*(unsigned char *)((char *)((VObj_10_16_005A *)t2)->f16() + 0x11c)) {
            return (ZeroPointFacing)2;
        }
        return (ZeroPointFacing)1;
    }
    return (ZeroPointFacing)0;
}

// 0x80143870, size 0x5C, line 187
void zNPCTrapProjectile::Initialize(const zNPCStatus *a0) {
    ((VObj_1C_19_6EA4 *)*(int *)((char *)this + 0x58))->f19(&zNPCTrapProjectile::sEntParams);
    this->laserCI.SetAssetFromUIDRef("Laser_New_Turret_Ref");
    *(zNPCTrapProjectile **)((char *)this + 0x80) = this;
}

// 0x801438D0, size 0x280, line 198
// TODO: bool zNPCTrapProjectile::Activate(const zNPCStatus *)
//   locals: zCharacterAsset *charAsset; Sext::TrapProjectile *asset; int i; zNPCEve *eveRef

// 0x80143B50, size 0x44, line 259
bool zNPCTrapProjectile::CheckSceneSetupValidity() {
    zCharacterAsset *t1 = this->characterAsset;
    bool v1;
    if (t1->ExtraModels.count < 1) {
        v1 = false;
    } else {
        bool t2 = t1->GetAnimationSetBrainType() == 15;
        v1 = t2;
    }
    return v1;
}

// 0x80143BA0, size 0x140, line 284
void zNPCTrapProjectile::Update(float dt) {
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

#ifdef NON_MATCHING
// 0x80143CE0, size 0x64, line 298. Compiles, but does not match the original code.
void zNPCTrapProjectile::Render() {
    if (this->npcEntity) {
        ((VObj_BC_6_663C *)&this->npcEntity->owner)->f6();
    }
    if (this->npcExtraModels[0]) {
        this->npcExtraModels[0]->Render();
    }
}
#endif

// 0x80143D50, size 0x48, line 310
bool zNPCTrapProjectile::PlayerTargetable(int a0) {
    if (!xglobals->players.playerArray[a0]->eName) {
        return *(bool *)((char *)this->npcAsset + 0x1ac);
    } else {
        if (xglobals->players.playerArray[a0]->eName == 1) {
            return *(bool *)((char *)this->npcAsset + 0x1ad);
        } else {
            return false;
        }
    }
}

// 0x80143DA0, size 0x100, line 346
// TODO: void zNPCTrapProjectileMainState::objectInteractionCallback(hkpCharacterProxy *, const hkpCharacterObjectInteractionEvent &, hkpCharacterObjectInteractionResult &)
//   locals: hkpRigidBody *rb; xBase *base; zProjectile *projectile; float speed; Sext::EventActionHit params

// 0x80143EA0, size 0xC, line 375
zNPCStateResult zNPCTrapProjectileMainState::ControlUpdate(float a0) {
    return zNPCStateResult::NotDone;
}

#ifdef NON_MATCHING
// 0x80143EB0, size 0x98, line 384. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::Enter() {
    Sext::NPCAsset *t1 = this->npcBase->npcAsset;
    this->shotsPerSalvo = 1;
    this->waitBetweenShots = *(float *)((char *)t1 + 0x188);
    this->waitBetweenSalvos = *(float *)((char *)t1 + 0x1b4);
    this->chargeUpTime = *(float *)((char *)t1 + 0x1b0);
    this->damage = (float)*(int *)((char *)t1 + 0x18c);
    if (this) {
    }
    this->npcBase->npcEntity->RegisterCollisionListener(static_cast<zNPCCollisionListener *>(this));
    return this->PushOffPercState();
}
#endif

#ifdef NON_MATCHING
// 0x80143F50, size 0x260, line 403. Compiles, but does not match the original code.
void zNPCTrapProjectileMainState::Exit() {
    zNPCBase *t2;
    zNPCState *t12;
    zNPCState *t15;
    zNPCState *t18;
    int v3;
    int v2;
    int v1;
    int t3;
    int t4;
    int t5;
    int t1;
    zNPCEntity *t6;
    hkpCharacterProxy *t7;
    int t9;
    int v5;
    int v6;
    zNPCState *t11;
    int t13;
    zNPCState *t14;
    int t16;
    zNPCState *t17;
    int t19;
    t1 = this->GetCurChildID();
    if ((unsigned int)(t1 - 5) <= 2) {
        t2 = this->npcBase;
        if (t1 != 5) {
            if (t1 != 6) {
                if (t1 != 7) {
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
    if (this) {
    }
    t6 = this->npcBase->npcEntity;
    if (t6->collisionListeners[0] == static_cast<zNPCCollisionListener *>(this)) {
        t6->collisionListeners[0] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t6->collisionListeners[1] == static_cast<zNPCCollisionListener *>(this)) {
        t6->collisionListeners[1] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t6->collisionListeners[2] == static_cast<zNPCCollisionListener *>(this)) {
        t6->collisionListeners[2] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    if (t6->collisionListeners[3] == static_cast<zNPCCollisionListener *>(this)) {
        t6->collisionListeners[3] = 0;
        static_cast<zNPCCollisionListener *>(this)->npc = 0;
    }
    t7 = t6->pCharacterProxy;
    if (t7) {
        t9 = *(int *)((char *)t7 + 0x84);
        if (t9 > 0) {
            v5 = 0;
            v6 = 0;
            for (int i10 = 0; i10 < t9; i10++) {
                if ((unsigned int)*(int *)((char *)*(int *)((char *)t7 + 0x80) + v6) == (unsigned int)static_cast<zNPCCollisionListener *>(this)) {
                    goto lab28_1;
                }
                v5++;
                v6 += 4;
            }
            v5 = -1;
            lab28_1:;
            if (v5 >= 0) {
                removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t7);
            }
            if (this->child) {
                this->child->Exit();
                t11 = this->child;
                t11->npcBase = 0;
                t11->parent = 0;
                t12 = this->child;
                t13 = t12->refCount - 1;
                t12->refCount = t13;
                if (t13 <= 0) {
                    t12->Deinitialize();
                    zNPCManager::factory.DeallocMem(t12);
                }
                this->child = 0;
            }
            return;
        } else {
            if (-1 >= 0) {
                removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t7);
            }
            if (this->child) {
                this->child->Exit();
                t14 = this->child;
                t14->npcBase = 0;
                t14->parent = 0;
                t15 = this->child;
                t16 = t15->refCount - 1;
                t15->refCount = t16;
                if (t16 <= 0) {
                    t15->Deinitialize();
                    zNPCManager::factory.DeallocMem(t15);
                }
                this->child = 0;
            }
            return;
        }
    } else {
        if (this->child) {
            this->child->Exit();
            t17 = this->child;
            t17->npcBase = 0;
            t17->parent = 0;
            t18 = this->child;
            t19 = t18->refCount - 1;
            t18->refCount = t19;
            if (t19 <= 0) {
                t18->Deinitialize();
                zNPCManager::factory.DeallocMem(t18);
            }
            this->child = 0;
        }
        return;
    }
}
#endif

// 0x801441B0, size 0x2EC, line 447
// TODO: zNPCStateResult zNPCTrapProjectileMainState::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: bool shootZeroPoint; Sext::TrapProjectile *turretAsset; zNPCTrapProjectile *turret; float distance; xVec3 disp
//           lacement; xEnt *target

// 0x801444A0, size 0x53C, line 574
// TODO: zNPCStateResult zNPCTrapProjectileMainState::EventProc(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zNPCBase *npcBase; zCombatDamageInfo combatDamageInfo

// 0x801449E0, size 0x5C4, line 614
// TODO: zNPCStateResult zNPCTrapProjectileMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)
//   locals: int stateID; ZeroPointState zeroPointState; zCommonPlayer *zeroPointTarget; zNPCTrapProjectile *turret

// 0x80144FB0, size 0xA0, line 671
// TODO: float zNPCTrapProjectileMainState::GetHitDamage(const xBase *)
//   locals: float damage; zPlayer *player

// 0x80145050, size 0x3A8, line 716
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushOffPercState()
//   locals: unsigned int targetBitMask; unsigned int zeroed

// 0x80145400, size 0x42C, line 746
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushOnPercState()
//   locals: unsigned int targetBitMask; unsigned int zeroed

// 0x80145830, size 0x27C, line 778
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushChargeUpPercState()

// 0x80145AB0, size 0x4C0, line 795
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushShootPercState()
//   locals: ShootInfo info; int i

#ifdef NON_MATCHING
// 0x80145F70, size 0x2CC, line 835. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointShootState() {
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
    info.sourcePos.y = info.sourcePos.y + 0.5f;
    int t5 = t4->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    zNPCTrapProjectile *turret;
    if (t5 < 0) {
        turret = 0;
    } else {
        turret = (zNPCTrapProjectile *)t4->targets[t5].targetEnt;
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
    Sext::TrapProjectile *turretAsset;
    if (!t7) {
        turretAsset = 0;
    } else {
        if (t7) {
            ((zNPCTrapProjectile *)t7)->baseType = 0;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t7 + 0x14) = 0;
            ((zNPCTrapProjectile *)t7)->worldEntity = (World::xOGEntity *)__vt__16zNPCNoMoveAction;
            ((zNPCTrapProjectile *)t7)->npcAsset = (Sext::NPCAsset *)__vt__19zNPCSteeringControl;
            ((zNPCTrapProjectile *)t7)->npcStatus.lastOrientation.y = 0.0f;
            ((zNPCTrapProjectile *)t7)->eventFunc = 0;
            *(int *)((char *)t7 + 0x1c) = 0;
            *(int *)((char *)(zNPCTrapProjectile *)t7 + 0x20) = 1;
            ((zNPCTrapProjectile *)t7)->npcStatus.lastOrientation.z = 8.0f;
            int t8 = *(unsigned char *)((char *)(zNPCTrapProjectile *)t7 + 0x38) | 224;
            ((zNPCTrapProjectile *)t7)->npcAsset = (Sext::NPCAsset *)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t7 + 0x38) = t8 & -129;
            *(float *)((char *)t7 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCTrapProjectile *)t7 + 0x54) = 0.0f;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t7 + 0x60) = 0;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t7 + 0x61) = 1;
            *(float *)((char *)(zNPCTrapProjectile *)t7 + 0x64) = -1.0f;
            ((zNPCTrapProjectile *)t7)->modelAsset = (xModelAssetInfo *)zNPCNoMoveAction___ct();
            ((zNPCTrapProjectile *)t7)->characterAsset = (zCharacterAsset *)xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t7 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCTrapProjectile *)t7 + 0x54) = 0.0f;
            ((zNPCTrapProjectile *)t7)->parentGroup = 0;
            ((zNPCTrapProjectile *)t7)->npcStatus.lastPos.x = 0.0f;
            ((zNPCTrapProjectile *)t7)->worldEntity = (World::xOGEntity *)__vt__20zZeroPointFireAction;
            unsigned int t9 = xStrHash(zZeroPointFireAction___ct());
            unsigned long long t10 = xUIDMgrFindUID(t9);
            *(xBase **)((char *)(zNPCTrapProjectile *)t7 + 0xac) = zSceneFindObject(t10);
            *(int *)((char *)(zNPCTrapProjectile *)t7 + 0xa8) = 0;
            *(float *)((char *)(zNPCTrapProjectile *)t7 + 0xc8) = 0.0f;
            *(float *)((char *)(zNPCTrapProjectile *)t7 + 0xcc) = 0.0f;
            *(float *)((char *)(zNPCTrapProjectile *)t7 + 0xd0) = 0.0f;
        }
        turretAsset = (Sext::TrapProjectile *)t7;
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
    *(int *)((char *)turretAsset + 0x44) = (int)"TRAP_PROJECTILE_SHOOT";
    *(int *)((char *)turretAsset + 0x48) = xStrHash("TRAP_PROJECTILE_SHOOT");
    turretAsset->EntAsset.Pos.y = 0.2f;
    turretAsset->EntAsset.Pos.z = 0.0f;
    turretAsset->EntAsset.Pos.x = 0.0f;
    return this->PushChild((zNPCState *)turretAsset, 4);
}
#endif

#ifdef NON_MATCHING
// 0x80146240, size 0x3AC, line 859. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointPullState() {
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
    t19 = targetOffset.y * 3.0f;
    t20 = targetOffset.x * 3.0f;
    t21 = targetOffset.z * 3.0f;
    t22 = myPos.y + t19;
    t23 = myPos.x + t20;
    t24 = myPos.z;
    targetOffset.x = t20;
    t25 = t24 + t21;
    t26 = *(float *)((char *)t3 + 0x18c);
    t27 = t22 + 0.5f;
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
            ((zNPCTrapProjectile *)t28)->baseType = 0;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t28 + 0x14) = 0;
            ((zNPCTrapProjectile *)t28)->worldEntity = (World::xOGEntity *)__vt__16zNPCNoMoveAction;
            ((zNPCTrapProjectile *)t28)->npcAsset = (Sext::NPCAsset *)__vt__19zNPCSteeringControl;
            ((zNPCTrapProjectile *)t28)->npcStatus.lastOrientation.y = 0.0f;
            ((zNPCTrapProjectile *)t28)->eventFunc = 0;
            *(int *)((char *)t28 + 0x1c) = 0;
            *(int *)((char *)(zNPCTrapProjectile *)t28 + 0x20) = 1;
            ((zNPCTrapProjectile *)t28)->npcStatus.lastOrientation.z = 8.0f;
            t29 = *(unsigned char *)((char *)(zNPCTrapProjectile *)t28 + 0x38) | 224;
            ((zNPCTrapProjectile *)t28)->npcAsset = (Sext::NPCAsset *)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t28 + 0x38) = t29 & -129;
            *(float *)((char *)t28 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCTrapProjectile *)t28 + 0x54) = 0.0f;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t28 + 0x60) = 0;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t28 + 0x61) = 1;
            *(float *)((char *)(zNPCTrapProjectile *)t28 + 0x64) = -1.0f;
            ((zNPCTrapProjectile *)t28)->modelAsset = (xModelAssetInfo *)zNPCNoMoveAction___ct();
            ((zNPCTrapProjectile *)t28)->characterAsset = (zCharacterAsset *)xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t28 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCTrapProjectile *)t28 + 0x54) = 0.0f;
            ((zNPCTrapProjectile *)t28)->parentGroup = 0;
            ((zNPCTrapProjectile *)t28)->npcStatus.lastPos.x = 0.0f;
            ((zNPCTrapProjectile *)t28)->worldEntity = (World::xOGEntity *)__vt__20zZeroPointPullAction;
            t30 = xStrHash(zZeroPointPullAction___ct());
            t31 = xUIDMgrFindUID(t30);
            *(xBase **)((char *)(zNPCTrapProjectile *)t28 + 0xac) = zSceneFindObject(t31);
            *(int *)((char *)(zNPCTrapProjectile *)t28 + 0xa8) = 0;
            *(float *)((char *)(zNPCTrapProjectile *)t28 + 0xc8) = 0.0f;
            *(float *)((char *)(zNPCTrapProjectile *)t28 + 0xcc) = 0.0f;
            *(float *)((char *)(zNPCTrapProjectile *)t28 + 0xd0) = 0.0f;
        }
        v2 = t28;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(int *)((char *)(zNPCTrapProjectile *)v2 + 0xd4) = *((int *)&info);
    *(int *)((char *)(zNPCTrapProjectile *)v2 + 0xd8) = *(int *)((char *)&info + 0x4);
    *(int *)((char *)(zNPCTrapProjectile *)v2 + 0xdc) = *(int *)((char *)&info + 0x8);
    *(float *)((char *)(zNPCTrapProjectile *)v2 + 0xe0) = info.velocity;
    *(zCommonPlayer **)((char *)(zNPCTrapProjectile *)v2 + 0xe4) = info.target;
    ((zNPCTrapProjectile *)v2)->modelAsset = (xModelAssetInfo *)"TRAP_PROJECTILE_ON";
    ((zNPCTrapProjectile *)v2)->characterAsset = (zCharacterAsset *)xStrHash("TRAP_PROJECTILE_ON");
    *(float *)((char *)v2 + 0x50) = 0.2f;
    *(float *)((char *)(zNPCTrapProjectile *)v2 + 0x54) = 0.0f;
    ((zNPCTrapProjectile *)v2)->parentGroup = 0;
    return this->PushChild((zNPCState *)v2, 5);
}
#endif

#ifdef NON_MATCHING
// 0x801465F0, size 0x3A8, line 890. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointHoldState() {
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
    float t10 = targetOffset.x * 3.0f;
    float t11 = targetOffset.y * 3.0f;
    float t12 = targetOffset.z * 3.0f;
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
            ((zNPCTrapProjectile *)t13)->baseType = 0;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t13 + 0x14) = 0;
            ((zNPCTrapProjectile *)t13)->worldEntity = (World::xOGEntity *)__vt__16zNPCNoMoveAction;
            ((zNPCTrapProjectile *)t13)->npcAsset = (Sext::NPCAsset *)__vt__19zNPCSteeringControl;
            ((zNPCTrapProjectile *)t13)->npcStatus.lastOrientation.y = 0.0f;
            ((zNPCTrapProjectile *)t13)->eventFunc = 0;
            *(int *)((char *)t13 + 0x1c) = 0;
            *(int *)((char *)(zNPCTrapProjectile *)t13 + 0x20) = 1;
            ((zNPCTrapProjectile *)t13)->npcStatus.lastOrientation.z = 8.0f;
            int t14 = *(unsigned char *)((char *)(zNPCTrapProjectile *)t13 + 0x38) | 224;
            ((zNPCTrapProjectile *)t13)->npcAsset = (Sext::NPCAsset *)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t13 + 0x38) = t14 & -129;
            *(float *)((char *)t13 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCTrapProjectile *)t13 + 0x54) = 0.0f;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t13 + 0x60) = 0;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t13 + 0x61) = 1;
            *(float *)((char *)(zNPCTrapProjectile *)t13 + 0x64) = -1.0f;
            ((zNPCTrapProjectile *)t13)->modelAsset = (xModelAssetInfo *)zNPCNoMoveAction___ct();
            ((zNPCTrapProjectile *)t13)->characterAsset = (zCharacterAsset *)xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t13 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCTrapProjectile *)t13 + 0x54) = 0.0f;
            ((zNPCTrapProjectile *)t13)->parentGroup = 0;
            ((zNPCTrapProjectile *)t13)->npcStatus.lastPos.x = 0.0f;
            ((zNPCTrapProjectile *)t13)->worldEntity = (World::xOGEntity *)__vt__20zZeroPointHoldAction;
            unsigned int t15 = xStrHash(zZeroPointHoldAction___ct());
            unsigned long long t16 = xUIDMgrFindUID(t15);
            *(xBase **)((char *)(zNPCTrapProjectile *)t13 + 0xac) = zSceneFindObject(t16);
            *(int *)((char *)(zNPCTrapProjectile *)t13 + 0xa8) = 0;
            *(float *)((char *)(zNPCTrapProjectile *)t13 + 0xc8) = 0.0f;
            *(float *)((char *)(zNPCTrapProjectile *)t13 + 0xcc) = 0.0f;
            *(float *)((char *)(zNPCTrapProjectile *)t13 + 0xd0) = 0.0f;
        }
        v2 = t13;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(int *)((char *)(zNPCTrapProjectile *)v2 + 0xd4) = *((int *)&info);
    *(int *)((char *)(zNPCTrapProjectile *)v2 + 0xd8) = *(int *)((char *)&info + 0x4);
    *(int *)((char *)(zNPCTrapProjectile *)v2 + 0xdc) = *(int *)((char *)&info + 0x8);
    *(zCommonPlayer **)((char *)(zNPCTrapProjectile *)v2 + 0xe0) = info.target;
    *(float *)((char *)(zNPCTrapProjectile *)v2 + 0x64) = 0.0f;
    ((zNPCTrapProjectile *)v2)->modelAsset = (xModelAssetInfo *)"TRAP_PROJECTILE_ON";
    ((zNPCTrapProjectile *)v2)->characterAsset = (zCharacterAsset *)xStrHash("TRAP_PROJECTILE_ON");
    *(float *)((char *)v2 + 0x50) = 0.2f;
    *(float *)((char *)(zNPCTrapProjectile *)v2 + 0x54) = 0.0f;
    ((zNPCTrapProjectile *)v2)->parentGroup = 0;
    return this->PushChild((zNPCState *)v2, 6);
}
#endif

#ifdef NON_MATCHING
// 0x801469A0, size 0x4B8, line 922. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointThrowState() {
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
            ((zNPCTrapProjectile *)t47)->baseType = 0;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t47 + 0x14) = 0;
            ((zNPCTrapProjectile *)t47)->worldEntity = (World::xOGEntity *)__vt__16zNPCNoMoveAction;
            ((zNPCTrapProjectile *)t47)->npcAsset = (Sext::NPCAsset *)__vt__19zNPCSteeringControl;
            ((zNPCTrapProjectile *)t47)->npcStatus.lastOrientation.y = 0.0f;
            ((zNPCTrapProjectile *)t47)->eventFunc = 0;
            *(int *)((char *)t47 + 0x1c) = 0;
            *(int *)((char *)(zNPCTrapProjectile *)t47 + 0x20) = 1;
            ((zNPCTrapProjectile *)t47)->npcStatus.lastOrientation.z = 8.0f;
            int t48 = *(unsigned char *)((char *)(zNPCTrapProjectile *)t47 + 0x38) | 224;
            ((zNPCTrapProjectile *)t47)->npcAsset = (Sext::NPCAsset *)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t47 + 0x38) = t48 & -129;
            *(float *)((char *)t47 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCTrapProjectile *)t47 + 0x54) = 0.0f;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t47 + 0x60) = 0;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t47 + 0x61) = 1;
            *(float *)((char *)(zNPCTrapProjectile *)t47 + 0x64) = -1.0f;
            ((zNPCTrapProjectile *)t47)->modelAsset = (xModelAssetInfo *)zNPCNoMoveAction___ct();
            ((zNPCTrapProjectile *)t47)->characterAsset = (zCharacterAsset *)xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t47 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCTrapProjectile *)t47 + 0x54) = 0.0f;
            ((zNPCTrapProjectile *)t47)->parentGroup = 0;
            ((zNPCTrapProjectile *)t47)->npcStatus.lastPos.x = 0.0f;
            ((zNPCTrapProjectile *)t47)->worldEntity = (World::xOGEntity *)__vt__21zZeroPointThrowAction;
            unsigned int t49 = xStrHash(zZeroPointThrowAction___ct());
            unsigned long long t50 = xUIDMgrFindUID(t49);
            *(xBase **)((char *)(zNPCTrapProjectile *)t47 + 0xac) = zSceneFindObject(t50);
            *(int *)((char *)(zNPCTrapProjectile *)t47 + 0xa8) = 0;
            *(float *)((char *)(zNPCTrapProjectile *)t47 + 0xc8) = 0.0f;
            *(float *)((char *)(zNPCTrapProjectile *)t47 + 0xcc) = 0.0f;
            *(float *)((char *)(zNPCTrapProjectile *)t47 + 0xd0) = 0.0f;
        }
        v2 = t47;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(int *)((char *)(zNPCTrapProjectile *)v2 + 0xd4) = *((int *)&info);
    *(int *)((char *)(zNPCTrapProjectile *)v2 + 0xd8) = *(int *)((char *)&info + 0x4);
    *(int *)((char *)(zNPCTrapProjectile *)v2 + 0xdc) = *(int *)((char *)&info + 0x8);
    *(float *)((char *)(zNPCTrapProjectile *)v2 + 0xe0) = info.throwDistance;
    *(zCommonPlayer **)((char *)(zNPCTrapProjectile *)v2 + 0xe4) = info.target;
    ((zNPCTrapProjectile *)v2)->modelAsset = (xModelAssetInfo *)"TRAP_PROJECTILE_SHOOT";
    ((zNPCTrapProjectile *)v2)->characterAsset = (zCharacterAsset *)xStrHash("TRAP_PROJECTILE_SHOOT");
    *(float *)((char *)v2 + 0x50) = 0.2f;
    *(float *)((char *)(zNPCTrapProjectile *)v2 + 0x54) = 0.0f;
    ((zNPCTrapProjectile *)v2)->parentGroup = 0;
    return this->PushChild((zNPCState *)v2, 7);
}
#endif

// 0x80146E60, size 0x27C, line 1007
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushCooldownPercState()
