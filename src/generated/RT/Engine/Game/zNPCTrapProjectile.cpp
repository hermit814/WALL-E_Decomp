// 0x801433D0, size 0x220, line 81
void zNPCTrapProjectile::Type::CreateAnimTable(xAnimTable *table) {
    xAnimTableNewState(table, "TRAP_PROJECTILE_OFF", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "TRAP_PROJECTILE_TURN_ON", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "TRAP_PROJECTILE_ON", 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "TRAP_PROJECTILE_TURN_OFF", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "TRAP_PROJECTILE_SHOOT", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "TRAP_PROJECTILE_DAMAGE", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
    xAnimTableNewState(table, "TRAP_PROJECTILE_DEATH", 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, 0, 0, 0, 0x0ULL, 0);
}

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

// 0x80143CE0, size 0x64, line 298
void zNPCTrapProjectile::Render() {
    if (this->npcEntity) {
        ((VObj_4_6_663C *)&this->npcEntity->owner)->f6();
    }
    if (this->npcExtraModels[0]) {
        this->npcExtraModels[0]->Render();
    }
}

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

#ifdef NON_MATCHING
// 0x80143DA0, size 0x100, line 346. Compiles, but does not match the original code.
void zNPCTrapProjectileMainState::objectInteractionCallback(hkpCharacterProxy *a0, const hkpCharacterObjectInteractionEvent &a1, hkpCharacterObjectInteractionResult &a2) {
    hkpRigidBody *rb = a1.m_body;
    xBase *base = (xBase *)rb->m_userData;
    float speed;
    if (base && base->baseType == 0x49bd0000 && (unsigned int)((zNPCTrapProjectile *)base)->npcStatus.lastStatus != (unsigned int)this->npcBase->npcEntity && (float)__fsel(ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a)), ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a)) * (float)__fsel((1.0f - ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a))), (1.0f - ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(rb->m_motion.m_linearVelocity.m_quad.m_b * rb->m_motion.m_linearVelocity.m_quad.m_b + rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a, rb->m_motion.m_linearVelocity.m_quad.m_a * rb->m_motion.m_linearVelocity.m_quad.m_a))), 0.0), *(int *)&hkInfinity) > 2.0f) {
        Sext::EventActionHit params;
        params.param0 = 1.0f;
        speed = 0.0f;
        params.param1 = speed;
        params.param2 = speed;
        params.param3 = speed;
        params.SentByDestructable = false;
        zEntEvent((xBase *)((zNPCTrapProjectile *)base)->npcStatus.lastStatus, 0, this->npcBase->npcEntity, 0x130037, &params, (ForceEvent)1);
    }
}
#endif

// 0x80143EA0, size 0xC, line 375
zNPCStateResult zNPCTrapProjectileMainState::ControlUpdate(float a0) {
    return zNPCStateResult::NotDone;
}

// 0x80143EB0, size 0x98, line 384
zNPCStateResult zNPCTrapProjectileMainState::Enter() {
    Sext::TrapProjectile *asset = (Sext::TrapProjectile *)this->npcBase->npcAsset;
    this->shotsPerSalvo = 1;
    this->waitBetweenShots = asset->DamageData.WaitBetweenShots;
    this->waitBetweenSalvos = asset->WaitBetweenSalvos;
    this->chargeUpTime = asset->ChargeUpTime;
    this->damage = (float)asset->DamageData.Damage;
    if (this) {
    }
    this->npcBase->npcEntity->RegisterCollisionListener(static_cast<zNPCCollisionListener *>(this));
    return this->PushOffPercState();
}

// 0x80143F50, size 0x260, line 403
// TODO: void zNPCTrapProjectileMainState::Exit()
//   locals: int stateID; ZeroPointState zeroPointState; zCommonPlayer *zeroPointTarget; zNPCTrapProjectile *turret

// 0x801441B0, size 0x2EC, line 447
// TODO: zNPCStateResult zNPCTrapProjectileMainState::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: bool shootZeroPoint; Sext::TrapProjectile *turretAsset; zNPCTrapProjectile *turret; float distance; xVec3 disp
//           lacement; xEnt *target

#ifdef NON_MATCHING
// 0x801444A0, size 0x53C, line 574. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::EventProc(xBase *from, xBase *to, unsigned int to_event, Sext::EventAny *genericParams) {
    OneLiner *t9;
    OneLiner *v9;
    zNPCBase *npcBase;
    float t1;
    zNPCCombat *t2;
    zNPCEntity *t3;
    float v6;
    int v5;
    eNPCHitReaction v3;
    unsigned int t4;
    int v4;
    xBase *t5;
    float v8;
    float t6;
    float v7;
    float t7;
    float t8;
    bool v10;
    zNPCState *t10;
    zNPCStateResult t11;
    if (to->baseType == 0x49810300) {
        npcBase = (zNPCBase *)to;
    } else {
        npcBase = ((zNPCEntity *)to)->owner;
    }
    if (npcBase->paused && to_event != 0x6a29eb24) {
        return zNPCStateResult::NotDone;
    }
    if (to_event == 0x130037) {
        if (this->npcBase->npcCombat->currentHP <= 0.0f || this->GetCurChildID() == 9) {
            return zNPCStateResult::NotDone;
        }
        zCombatDamageInfo combatDamageInfo;
        combatDamageInfo.flags = 0;
        t1 = this->GetHitDamage(from);
        combatDamageInfo.damage = t1;
        combatDamageInfo.direction = xVec3::m_UnitAxisZ;
        combatDamageInfo.flags = 0;
        combatDamageInfo.from = from;
        combatDamageInfo.hitLocation = xVec3::m_Null;
        combatDamageInfo.knockback = xVec3::m_Null;
        combatDamageInfo.source = (zHitSource)1;
        combatDamageInfo.target = (zHitTarget)0;
        t2 = npcBase->npcCombat;
        t3 = this->npcBase->npcEntity;
        int tmp2[7];
        if (t2) {
            if (!t2->parameters) {
                v3 = (eNPCHitReaction)0;
            } else {
                t4 = t2->parameters->hitReactionTableCount;
                if (!t2->parameters->hitReactionTable) {
                    v3 = (eNPCHitReaction)0;
                } else {
                    for (v4 = 0; v4 < (int)t4; v4++) {
                        if (1 == t2->parameters->hitReactionTable[v4].hitSource) {
                            v3 = t2->parameters->hitReactionTable[v4].hitReaction;
                            goto lab20_1;
                        }
                    }
                    v3 = (eNPCHitReaction)0;
                    lab20_1:;
                }
            }
            if (v3 != 1) {
                if (v3 && v3 != 2) {
                    if (v3 != 3) {
                        v5 = 0;
                        v6 = t1;
                    } else {
                        t5 = combatDamageInfo.from;
                        v5 = 1;
                        t2->currentHP = 0.0f;
                        tmp2[0] = (int)t5;
                        tmp2[1] = (int)t3;
                        *(float *)((char *)tmp2 + 0x8) = combatDamageInfo.damage;
                        *(float *)((char *)tmp2 + 0xc) = 0.0f;
                        tmp2[4] = 1;
                        tmp2[5] = combatDamageInfo.target;
                        tmp2[6] = v3;
                        v6 = 0.0f;
                    }
                } else {
                    if (t2->damageDisabled) {
                        v5 = 0;
                        v8 = t1;
                    } else {
                        t6 = t2->currentHP;
                        v7 = 0.0f;
                        t7 = t6 - combatDamageInfo.damage;
                        t2->currentHP = t7;
                        if (t7 > v7) {
                            t8 = t2->currentHP;
                            v7 = t8;
                        }
                        t2->currentHP = v7;
                        v5 = 1;
                        tmp2[0] = (int)combatDamageInfo.from;
                        tmp2[1] = (int)t3;
                        *(float *)((char *)tmp2 + 0x8) = combatDamageInfo.damage;
                        *(float *)((char *)tmp2 + 0xc) = (float)(double)v7;
                        tmp2[4] = 1;
                        tmp2[5] = combatDamageInfo.target;
                        tmp2[6] = v3;
                        v8 = (float)(double)v7;
                    }
                    v6 = v8;
                }
            } else {
                v5 = 0;
                v6 = t1;
            }
        } else {
            tmp2[0] = (int)from;
            v5 = 1;
            tmp2[1] = (int)t3;
            *(float *)((char *)tmp2 + 0x8) = (float)t1;
            *(float *)((char *)tmp2 + 0xc) = 0.0f;
            tmp2[4] = 1;
            tmp2[5] = 0;
            tmp2[6] = 0;
            v6 = (float)t1;
        }
        if (v5) {
            npcBase->NPCGetsDamage(*(const zNPCGetsDamageInfo *)tmp2);
            if (npcBase->npcCombat && npcBase->npcCombat->currentHP <= 0.0f) {
                if (npcBase->alive) {
                    npcBase->alive = false;
                    *(unsigned char *)((char *)npcBase + 0x51) = (*(unsigned char *)((char *)npcBase + 0x51) & 128) | (*(unsigned char *)((char *)npcBase + 0x51) & 0xffffff7f);
                    if (!((((*(unsigned char *)((char *)npcBase + 0x51) & 128) | (*(unsigned char *)((char *)npcBase + 0x51) & 0xffffff7f)) >> 6) & 1) && !((((*(unsigned char *)((char *)npcBase + 0x51) & 128) | (*(unsigned char *)((char *)npcBase + 0x51) & 0xffffff7f)) >> 7) & 1)) {
                        t9 = gOneLinerSystem.pEventOneLinerList;
                        for (v9 = t9; v9; v9 = v9->pNext) {
                            if (!strcmp(v9->eventName, "killed_enemy")) {
                                v9->pSfx = zOneLinerSystem::pEventSfx;
                                goto lab46_2;
                            }
                        }
                        v9 = 0;
                        lab46_2:;
                        if (!globals.EnableOneLiner) {
                            v10 = false;
                        } else if (v9 && v9->pSfx) {
                            if (gOneLinerSystem.pCurLine) {
                                if (v9->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v9) {
                                    v10 = v9->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                                } else {
                                    v10 = false;
                                }
                            } else {
                                v10 = v9->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                            }
                        } else {
                            v10 = false;
                        }
                        if (v10) {
                            if (gOneLinerSystem.pCurLine) {
                                if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                                    gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                                }
                            }
                            gOneLinerSystem.pCurLine = v9;
                            v9->pSfx->zsa.Play(0, -1, v9->eventName);
                        }
                        zEntEvent(0, 0, npcBase->npcEntity, 0xbb6e2c0d, 0, (ForceEvent)1);
                    }
                } else {
                    *(unsigned char *)((char *)npcBase + 0x51) = (*(unsigned char *)((char *)npcBase + 0x51) & 128) | (*(unsigned char *)((char *)npcBase + 0x51) & 0xffffff7f);
                }
            }
        }
    }
    t10 = this->child;
    if (!t10) {
        return zNPCStateResult::NotDone;
    }
    t11 = t10->EventProc(from, to, to_event, genericParams);
    if (t11.data < 0) {
        return this->PopChild(this->child, t11);
    }
    return zNPCStateResult::NotDone;
}
#endif

#ifdef NON_MATCHING
// 0x801449E0, size 0x5C4, line 614. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::NPCGetsDamage(const zNPCGetsDamageInfo &npcDamageInfo) {
    OneLiner *t4;
    OneLiner *v4;
    zCommonPlayer *zeroPointTarget;
    zNPCNoMoveAction *v3;
    zNPCTrapProjectile *turret;
    zNPCNoMoveAction *v2;
    zNPCBase *t3;
    int t1;
    int stateID;
    int t2;
    if (npcDamageInfo.damageHP <= 0.0f) {
        return zNPCStateResult::NotDone;
    }
    t1 = this->GetCurChildID();
    if ((unsigned int)(t1 - 5) <= 2) {
        turret = (zNPCTrapProjectile *)this->npcBase;
        zeroPointTarget = 0;
        switch (t1) {
        case 5: {
            zeroPointTarget = (zCommonPlayer *)*(int *)((char *)(zNPCMowbotAttackState *)this->GetCurChildState() + 0xe4);
            break;
        }
        case 6: {
            zeroPointTarget = (zCommonPlayer *)*(int *)((char *)(zNPCMowbotAttackState *)this->GetCurChildState() + 0xe0);
            break;
        }
        case 7: {
            zeroPointTarget = (zCommonPlayer *)*(int *)((char *)(zNPCMowbotAttackState *)this->GetCurChildState() + 0xe4);
            break;
        }
        }
        if ((unsigned int)(zeroPointTarget->GetZeroPointState() - 1) <= 1) {
            zeroPointTarget->ZeroPointRelease(turret);
            if (!zeroPointTarget->eName && zeroPointTarget->zPlayerFlags & 0x2000000) {
                ((zWallePlayer *)zeroPointTarget)->SetBoxBouncesRequired(1, false);
                zeroPointTarget->ZeroPointResetState();
            }
        }
    }
    t2 = zNPCStateResult::ControlForced.data;
    this->PopChild(this->GetCurChildState(), zNPCStateResult::ControlForced);
    if (npcDamageInfo.remainingHP > 0.0f) {
        v2 = zNPCCreate<zNPCNoMoveAction>();
        v2->actionAnim.Init("TRAP_PROJECTILE_DAMAGE", 0.2f, 0.0f);
        return this->PushChild(v2, 9);
    }
    if (t1 != 10) {
        v3 = zNPCCreate<zNPCNoMoveAction>();
        v3->actionAnim.Init("TRAP_PROJECTILE_DEATH", 0.2f, 0.0f);
        t3 = this->npcBase;
        if (t3->alive) {
            t3->alive = false;
            *(unsigned char *)((char *)t3 + 0x51) = (*(unsigned char *)((char *)t3 + 0x51) & 128) | (*(unsigned char *)((char *)t3 + 0x51) & 0xffffff7f);
            if (!((((*(unsigned char *)((char *)t3 + 0x51) & 128) | (*(unsigned char *)((char *)t3 + 0x51) & 0xffffff7f)) >> 6) & 1) && !((((*(unsigned char *)((char *)t3 + 0x51) & 128) | (*(unsigned char *)((char *)t3 + 0x51) & 0xffffff7f)) >> 7) & 1)) {
                t4 = gOneLinerSystem.pEventOneLinerList;
                for (v4 = t4; v4; v4 = v4->pNext) {
                    if (!strcmp(v4->eventName, "killed_enemy")) {
                        v4->pSfx = zOneLinerSystem::pEventSfx;
                        goto lab34_1;
                    }
                }
                v4 = 0;
                lab34_1:;
                if (!globals.EnableOneLiner) {
                    stateID = 0;
                } else if (v4 && v4->pSfx) {
                    if (gOneLinerSystem.pCurLine) {
                        if (v4->priority >= gOneLinerSystem.pCurLine->priority && gOneLinerSystem.pCurLine != v4) {
                            stateID = v4->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                        } else {
                            stateID = 0;
                        }
                    } else {
                        stateID = v4->nextAllowPlayTime > gOneLinerSystem.gameTime == 0;
                    }
                } else {
                    stateID = 0;
                }
                if (stateID) {
                    if (gOneLinerSystem.pCurLine) {
                        if (gOneLinerSystem.pCurLine->pSfx->zsa.IsPlaying()) {
                            gOneLinerSystem.pCurLine->pSfx->zsa.Stop(false);
                        }
                    }
                    gOneLinerSystem.pCurLine = v4;
                    v4->pSfx->zsa.Play(0, -1, v4->eventName);
                }
                zEntEvent(t3->npcEntity, 0xbb6e2c0d);
            }
        } else {
            *(unsigned char *)((char *)t3 + 0x51) = (*(unsigned char *)((char *)t3 + 0x51) & 128) | (*(unsigned char *)((char *)t3 + 0x51) & 0xffffff7f);
        }
        return this->PushChild(v3, 10);
    }
    return zNPCStateResult::NotDone;
}
#endif

// 0x80144FB0, size 0xA0, line 671
float zNPCTrapProjectileMainState::GetHitDamage(const xBase *a0) {
    float damage = 0.0f;
    if (a0->baseType == 0x49840000) {
        if (((zPlayer *)a0)->eName) {
            return damage;
        }
        if (!(((zPlayer *)a0)->zPlayerFlags & 0x2000000)) {
            return damage;
        }
        damage = 3.0f;
        return damage;
    }
    if (a0->baseType != 0x49bd0000) {
        return damage;
    }
    switch (*(int *)a0->baseType) {
    case 12: {
        damage = 1.0f;
        return damage;
    }
    case 9:
    case 13:
    case 14:
    case 15:
    case 16: {
        damage = 2.0f;
        return damage;
    }
    case 10:
    case 17: {
        damage = 2.0f;
        return damage;
    }
    case 11:
    case 18: {
        damage = 3.0f;
        return damage;
    }
    case 20:
    case 22: {
        damage = 2.0f;
        return damage;
    }
    case 21: {
        damage = 5.0f;
    }
    case 19:
        return damage;
    default:
        return damage;
    }
}

#ifdef NON_MATCHING
// 0x80145050, size 0x3A8, line 716. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::PushOffPercState() {
    zNPCNoMoveAction *v1 = zNPCCreate<zNPCNoMoveAction>();
    v1->actionAnim.Init("TRAP_PROJECTILE_OFF", 0.2f, 0.0f);
    zNPCNoMoveAction *v2 = zNPCCreate<zNPCNoMoveAction>();
    v2->actionAnim.Init("TRAP_PROJECTILE_TURN_ON", 0.2f, 0.0f);
    v2->noMoveControl.headingCalcType = (eHeadingCalcType)6;
    zNPCActivePerceptionControl *v3 = zNPCCreate<zNPCActivePerceptionControl>();
    v3->initialState = v1;
    v1->refCount++;
    unsigned int targetBitMask = this->npcBase->npcPerception->targetBitMask;
    unsigned int v4;
    if (targetBitMask) {
        int loc_8[4];
        loc_8[0] = (int)v2;
        if (targetBitMask) {
            int t1 = loc_8[1];
            loc_8[2] = (int)v2;
            loc_8[3] = t1;
            v4 = targetBitMask;
            while (v4) {
                unsigned int t2 = v3->numberOfChecks;
                *(void **)((char *)v3 + t2 * 20 + 0x1c) = v2;
                *(int *)((char *)v3 + t2 * 20 + 0x20) = t1;
                *(int *)((char *)v3 + v3->numberOfChecks * 20 + 0x24) = v4 ^ (v4 & (v4 - 1));
                *(int *)((char *)v3 + v3->numberOfChecks * 20 + 0x28) = 3;
                *(unsigned char *)((char *)v3 + v3->numberOfChecks * 20 + 0x2c) = 1;
                v3->numberOfChecks++;
                if (v2) {
                    v2->refCount++;
                }
                targetBitMask = v4 & (v4 - 1);
                v4 = targetBitMask;
            }
        } else {
            v4 = targetBitMask;
        }
    } else {
        v4 = targetBitMask;
    }
    return this->PushChild(v3, 0);
}
#endif

#ifdef NON_MATCHING
// 0x80145400, size 0x42C, line 746. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::PushOnPercState() {
    zNPCNoMoveAction *v1 = zNPCCreate<zNPCNoMoveAction>();
    v1->actionAnim.Init("TRAP_PROJECTILE_ON", 0.2f, 0.0f);
    v1->noMoveControl.headingCalcType = (eHeadingCalcType)6;
    zNPCNoMoveAction *v2 = zNPCCreate<zNPCNoMoveAction>();
    v2->actionAnim.Init("TRAP_PROJECTILE_TURN_OFF", 0.2f, 0.0f);
    zNPCActivePerceptionControl *v3 = zNPCCreate<zNPCActivePerceptionControl>();
    v3->initialState = v1;
    int t1 = v1->refCount;
    v1->refCount++;
    zNPCPerception *t2 = this->npcBase->npcPerception;
    int loc_8[8];
    int t3 = loc_8[5];
    loc_8[4] = (int)v2;
    unsigned int t4 = v3->numberOfChecks;
    loc_8[6] = (int)v2;
    unsigned int t5 = t2->targetBitMask;
    loc_8[7] = t3;
    *(void **)((char *)v3 + t4 * 20 + 0x1c) = v2;
    *(int *)((char *)v3 + t4 * 20 + 0x20) = t3;
    *(int *)((char *)v3 + v3->numberOfChecks * 20 + 0x24) = t5;
    *(int *)((char *)v3 + v3->numberOfChecks * 20 + 0x28) = 3;
    *(unsigned char *)((char *)v3 + v3->numberOfChecks * 20 + 0x2c) = 0;
    v3->numberOfChecks++;
    if (v2) {
        v2->refCount++;
    }
    unsigned int targetBitMask = t2->targetBitMask;
    unsigned int v4 = targetBitMask;
    while (v4) {
        unsigned int zeroed = v4 & (v4 - 1);
        unsigned int t6 = v3->numberOfChecks;
        int t7 = zNPCStateResult::Reachable.data;
        loc_8[1] = t7;
        loc_8[0] = 0;
        *(int *)((char *)v3 + t6 * 20 + 0x1c) = 0;
        *(int *)((char *)v3 + t6 * 20 + 0x20) = t7;
        unsigned int t8 = v3->numberOfChecks;
        loc_8[2] = 0;
        loc_8[3] = t7;
        *(int *)((char *)v3 + t8 * 20 + 0x24) = v4 ^ zeroed;
        *(int *)((char *)v3 + v3->numberOfChecks * 20 + 0x28) = 2;
        *(unsigned char *)((char *)v3 + v3->numberOfChecks * 20 + 0x2c) = 1;
        v3->numberOfChecks++;
        if (0) {
            (*(int *)((char *)0 + 0x8))++;
        }
        targetBitMask = zeroed;
        v4 = targetBitMask;
    }
    return this->PushChild(v3, 1);
}
#endif

#ifdef NON_MATCHING
// 0x80145830, size 0x27C, line 778. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::PushChargeUpPercState() {
    zNPCNoMoveAction *v1 = zNPCCreate<zNPCNoMoveAction>();
    v1->actionAnim.Init("TRAP_PROJECTILE_ON", 0.2f, 0.0f);
    v1->noMoveControl.headingCalcType = (eHeadingCalcType)6;
    v1->timer.curTime = this->chargeUpTime;
    zNPCActivePerceptionControl *v2 = zNPCCreate<zNPCActivePerceptionControl>();
    v2->initialState = v1;
    v1->refCount++;
    unsigned int t1 = v2->numberOfChecks;
    int t2 = zNPCStateResult::NotReachable.data;
    unsigned int t3 = this->npcBase->npcPerception->targetBitMask;
    *(int *)((char *)v2 + t1 * 20 + 0x1c) = 0;
    *(int *)((char *)v2 + t1 * 20 + 0x20) = t2;
    *(int *)((char *)v2 + v2->numberOfChecks * 20 + 0x24) = t3;
    *(int *)((char *)v2 + v2->numberOfChecks * 20 + 0x28) = 2;
    *(unsigned char *)((char *)v2 + v2->numberOfChecks * 20 + 0x2c) = 0;
    v2->numberOfChecks++;
    return this->PushChild(v2, 2);
}
#endif

// 0x80145AB0, size 0x4C0, line 795
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushShootPercState()
//   locals: ShootInfo info; int i

#ifdef NON_MATCHING
// 0x80145F70, size 0x2CC, line 835. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointShootState() {
    Sext::TrapProjectile *turretAsset = (Sext::TrapProjectile *)this->npcBase->npcAsset;
    zZeroPointFireActionInfo info;
    info.range = turretAsset->ZeroPointData.BeamRange;
    info.closeDistance = 0.5f;
    if (this->npcBase->npcEntity) {
        info.sourcePos = this->npcBase->npcEntity->frame->mat.pos;
    } else {
        info.sourcePos = this->npcBase->npcStatus.lastPos;
    }
    info.sourcePos.y += 0.5f;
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
    if (turretAsset->DamageData.WaitBetweenShots >= 100.0f) {
        v2 = 0.0f;
    } else {
        v2 = 2000.0f / (100.0f - turretAsset->DamageData.WaitBetweenShots);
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
    *(const char **)((char *)v3 + 0x44) = "TRAP_PROJECTILE_SHOOT";
    *(int *)((char *)v3 + 0x48) = xStrHash("TRAP_PROJECTILE_SHOOT");
    *(float *)((char *)v3 + 0x50) = 0.2f;
    *(float *)((char *)v3 + 0x54) = 0.0f;
    *(int *)((char *)v3 + 0x4c) = 0;
    return this->PushChild((zNPCState *)v3, 4);
}
#endif

#ifdef NON_MATCHING
// 0x80146240, size 0x3AC, line 859. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointPullState() {
int d__ __attribute__((aligned(16))); (void)d__;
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
            *(int *)((char *)t28 + 0x8) = 0;
            *(unsigned char *)((char *)t28 + 0x14) = 0;
            *(int *)((char *)t28 + 0x10) = (int)__vt__16zNPCNoMoveAction;
            *(int *)((char *)t28 + 0x40) = (int)__vt__19zNPCSteeringControl;
            *(int *)((char *)t28 + 0x30) = 0;
            *(int *)((char *)t28 + 0x18) = 0;
            *(int *)((char *)t28 + 0x1c) = 0;
            *(int *)((char *)t28 + 0x20) = 1;
            *(float *)((char *)t28 + 0x34) = 8.0f;
            t29 = *(unsigned char *)((char *)t28 + 0x38) | 224;
            *(int *)((char *)t28 + 0x40) = (int)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)t28 + 0x38) = t29 & -129;
            *(float *)((char *)t28 + 0x50) = 0.2f;
            *(float *)((char *)t28 + 0x54) = 0.0f;
            *(unsigned char *)((char *)t28 + 0x60) = 0;
            *(unsigned char *)((char *)t28 + 0x61) = 1;
            *(float *)((char *)t28 + 0x64) = -1.0f;
            *(char **)((char *)t28 + 0x44) = zNPCNoMoveAction___ct();
            *(int *)((char *)t28 + 0x48) = xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t28 + 0x50) = 0.2f;
            *(float *)((char *)t28 + 0x54) = 0.0f;
            *(int *)((char *)t28 + 0x4c) = 0;
            *(int *)((char *)t28 + 0x20) = 0;
            *(int *)((char *)t28 + 0x10) = (int)__vt__20zZeroPointPullAction;
            t30 = xStrHash(zZeroPointPullAction___ct());
            t31 = xUIDMgrFindUID(t30);
            *(xBase **)((char *)t28 + 0xac) = zSceneFindObject(t31);
            *(int *)((char *)t28 + 0xa8) = 0;
            *(float *)((char *)t28 + 0xc8) = 0.0f;
            *(float *)((char *)t28 + 0xcc) = 0.0f;
            *(float *)((char *)t28 + 0xd0) = 0.0f;
        }
        v2 = t28;
    }
    ((VObj_10_3_663C *)v2)->f3();
    *(int *)((char *)v2 + 0xd4) = *((int *)&info);
    *(int *)((char *)v2 + 0xd8) = *(int *)((char *)&info + 0x4);
    *(int *)((char *)v2 + 0xdc) = *(int *)((char *)&info + 0x8);
    *(float *)((char *)v2 + 0xe0) = info.velocity;
    *(zCommonPlayer **)((char *)v2 + 0xe4) = info.target;
    *(char **)((char *)v2 + 0x44) = "TRAP_PROJECTILE_ON";
    *(int *)((char *)v2 + 0x48) = xStrHash("TRAP_PROJECTILE_ON");
    *(float *)((char *)v2 + 0x50) = 0.2f;
    *(float *)((char *)v2 + 0x54) = 0.0f;
    *(int *)((char *)v2 + 0x4c) = 0;
    return this->PushChild((zNPCState *)v2, 5);
}
#endif

#ifdef NON_MATCHING
// 0x801465F0, size 0x3A8, line 890. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointHoldState() {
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
    targetOffset.x *= 3.0f;
    targetOffset.y *= 3.0f;
    targetOffset.z *= 3.0f;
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
    *(const char **)((char *)v2 + 0x44) = "TRAP_PROJECTILE_ON";
    *(int *)((char *)v2 + 0x48) = xStrHash("TRAP_PROJECTILE_ON");
    *(float *)((char *)v2 + 0x50) = 0.2f;
    *(float *)((char *)v2 + 0x54) = 0.0f;
    *(int *)((char *)v2 + 0x4c) = 0;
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
            ((zNPCTrapProjectile *)t39)->baseType = 0;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t39 + 0x14) = 0;
            ((zNPCTrapProjectile *)t39)->worldEntity = (World::xOGEntity *)__vt__16zNPCNoMoveAction;
            ((zNPCTrapProjectile *)t39)->npcAsset = (Sext::NPCAsset *)__vt__19zNPCSteeringControl;
            ((zNPCTrapProjectile *)t39)->npcStatus.lastOrientation.y = 0.0f;
            ((zNPCTrapProjectile *)t39)->eventFunc = 0;
            *(int *)((char *)t39 + 0x1c) = 0;
            *(int *)((char *)(zNPCTrapProjectile *)t39 + 0x20) = 1;
            ((zNPCTrapProjectile *)t39)->npcStatus.lastOrientation.z = 8.0f;
            t40 = *(unsigned char *)((char *)(zNPCTrapProjectile *)t39 + 0x38) | 224;
            ((zNPCTrapProjectile *)t39)->npcAsset = (Sext::NPCAsset *)__vt__25zNPCSteeringNoMoveControl;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t39 + 0x38) = t40 & -129;
            *(float *)((char *)t39 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCTrapProjectile *)t39 + 0x54) = 0.0f;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t39 + 0x60) = 0;
            *(unsigned char *)((char *)(zNPCTrapProjectile *)t39 + 0x61) = 1;
            *(float *)((char *)(zNPCTrapProjectile *)t39 + 0x64) = -1.0f;
            ((zNPCTrapProjectile *)t39)->modelAsset = (xModelAssetInfo *)zNPCNoMoveAction___ct();
            ((zNPCTrapProjectile *)t39)->characterAsset = (zCharacterAsset *)xStrHash(zNPCNoMoveAction___ct());
            *(float *)((char *)t39 + 0x50) = 0.2f;
            *(float *)((char *)(zNPCTrapProjectile *)t39 + 0x54) = 0.0f;
            ((zNPCTrapProjectile *)t39)->parentGroup = 0;
            ((zNPCTrapProjectile *)t39)->npcStatus.lastPos.x = 0.0f;
            ((zNPCTrapProjectile *)t39)->worldEntity = (World::xOGEntity *)__vt__21zZeroPointThrowAction;
            t41 = xStrHash(zZeroPointThrowAction___ct());
            t42 = xUIDMgrFindUID(t41);
            *(xBase **)((char *)(zNPCTrapProjectile *)t39 + 0xac) = zSceneFindObject(t42);
            *(int *)((char *)(zNPCTrapProjectile *)t39 + 0xa8) = 0;
            *(float *)((char *)(zNPCTrapProjectile *)t39 + 0xc8) = 0.0f;
            *(float *)((char *)(zNPCTrapProjectile *)t39 + 0xcc) = 0.0f;
            *(float *)((char *)(zNPCTrapProjectile *)t39 + 0xd0) = 0.0f;
        }
        v2 = t39;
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

#ifdef NON_MATCHING
// 0x80146E60, size 0x27C, line 1007. Compiles, but does not match the original code.
zNPCStateResult zNPCTrapProjectileMainState::PushCooldownPercState() {
    zNPCNoMoveAction *v1 = zNPCCreate<zNPCNoMoveAction>();
    v1->actionAnim.Init("TRAP_PROJECTILE_ON", 0.2f, 0.0f);
    v1->noMoveControl.headingCalcType = (eHeadingCalcType)6;
    v1->timer.curTime = this->waitBetweenSalvos;
    zNPCActivePerceptionControl *v2 = zNPCCreate<zNPCActivePerceptionControl>();
    v2->initialState = v1;
    v1->refCount++;
    unsigned int t1 = v2->numberOfChecks;
    int t2 = zNPCStateResult::NotReachable.data;
    unsigned int t3 = this->npcBase->npcPerception->targetBitMask;
    *(int *)((char *)v2 + t1 * 20 + 0x1c) = 0;
    *(int *)((char *)v2 + t1 * 20 + 0x20) = t2;
    *(int *)((char *)v2 + v2->numberOfChecks * 20 + 0x24) = t3;
    *(int *)((char *)v2 + v2->numberOfChecks * 20 + 0x28) = 2;
    *(unsigned char *)((char *)v2 + v2->numberOfChecks * 20 + 0x2c) = 0;
    v2->numberOfChecks++;
    return this->PushChild(v2, 8);
}
#endif
