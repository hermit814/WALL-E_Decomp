// 0x800F0B20, size 0x660, line 54
// TODO: void zNPCAxiomHuman::Type::CreateAnimTable(xAnimTable *)

// 0x800F1180, size 0xFC, line 111
// TODO: void zNPCAxiomHuman::Type::InitTypeParameters()

// 0x800F1280, size 0x18, line 124
void zNPCAxiomHuman::Type::ScenePrepare() {
    zNPCAxiomHuman::hitPlayer = false;
    zNPCAxiomHuman::knockedOverCount = 0;
}

// 0x800F12B0, size 0x1C, line 139
void zNPCAxiomHuman::Initialize(const zNPCStatus *a0) {
    ((VObj_1C_19_6EA4 *)*(int *)((char *)this + 0x58))->f19(&zNPCAxiomHuman::sEntParams);
}

// 0x800F12D0, size 0x100, line 144
// TODO: bool zNPCAxiomHuman::Activate(const zNPCStatus *)

// 0x800F13D0, size 0x2D0, line 155
// TODO: bool zNPCAxiomHuman::CheckSceneSetupValidity()
//   locals: bool wallNetValid

// 0x800F16B0, size 0x140, line 182
void zNPCAxiomHuman::Update(float dt) {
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

// 0x800F17F0, size 0x24, line 195
void zNPCAxiomHuman::Render() {
    if (!*(int *)((char *)this + 0x58)) {
        return;
    }
    ((VObj_4_6_663C *)(*(int *)((char *)this + 0x58) + 184))->f6();
}

#ifdef NON_MATCHING
// 0x800F1820, size 0x34, line 203. Compiles, but does not match the original code.
unsigned int zNPCAxiomHuman::GetVariant() {
    switch (*(int *)((char *)this->npcAsset + 0x180)) {
    case 0:
        return 0;
    case 1:
        return 1;
    default: {
        return 0;
    }
    }
}
#endif

// 0x800F1860, size 0x174, line 225
// TODO: zNPCStateResult zNPCHumanMainState::ControlUpdate(float)
//   locals: zCommonPlayer::HitType__v2 hitType; bool countHit

#ifdef NON_MATCHING
// 0x800F1A60, size 0x13C, line 277. Compiles, but does not match the original code.
zNPCStateResult zNPCHumanMainState::Enter() {
    int t2;
    int t1;
    int i;
    int t4;
    zNPCStateResult t3;
    zNPCStateResult t5;
    if (this) {
    }
    ((zNPCEntity *)*(int *)((char *)*(int *)this + 0x58))->RegisterCollisionListener(static_cast<zNPCCollisionListener *>(this));
    *(int *)((char *)this + 0x74) = 0;
    *(float *)((char *)this + 0x78) = 0.0f;
    *(int *)((char *)this + 0x7c) = 0;
    *(unsigned char *)((char *)this + 0x80) = 0;
    t1 = *(int *)((char *)*(int *)((char *)*(int *)this + 0x58) + 0x10);
    t2 = (int)(8.0f * xrand_GenRandFloatLessThanOne()) + 1;
    if ((unsigned short)((VObj_4_15_005A *)t1)->f15() != 8) {
        t3 = this->PushMoveStateFirstTime(0);
        return t3;
    } else {
        i = 1;
        do {
            if (i == t2) {
                ((VObj_4_13_E8EA *)t1)->f13(i);
            } else {
                ((VObj_4_14_E8EA *)t1)->f14(i);
            }
            t4 = i + 1;
            i = t4;
        } while (i < 8);
        t5 = this->PushMoveStateFirstTime(0);
        return t5;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800F1BB0, size 0x184, line 304. Compiles, but does not match the original code.
void zNPCHumanMainState::Exit() {
    zNPCState *t5;
    zNPCState *t10;
    zNPCState *t15;
    int t3;
    int t6;
    int t11;
    int t16;
    hkpCharacterProxy *t2;
    node_type *t8;
    unsigned long t9;
    node_type *t13;
    unsigned long t14;
    node_type *t18;
    unsigned long t19;
    node_type *t7;
    node_type *t12;
    node_type *t17;
    zNPCEntity *t1;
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
    if (t2) {
        t3 = *(int *)((char *)t2 + 0x84);
        if (t3 > 0) {
            v2 = 0;
            for (int i4 = 0; i4 < t3; i4++) {
                if ((unsigned int)*(int *)((char *)*(int *)((char *)t2 + 0x80) + v2 * 4) == (unsigned int)static_cast<zNPCCollisionListener *>(this)) {
                    goto lab16_1;
                }
                v2++;
            }
            v2 = -1;
            lab16_1:;
            if (v2 >= 0) {
                removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t2);
            }
            while (this->children._size) {
                t5 = this->children.head.next->value.state;
                t5->Exit();
                t5->npcBase = 0;
                t5->parent = 0;
                t6 = t5->refCount - 1;
                t5->refCount = t6;
                if (t6 <= 0) {
                    t5->Deinitialize();
                    zNPCManager::factory.DeallocMem(t5);
                }
                t7 = this->children.head.next;
                t8 = t7->next;
                this->children.head.next = t8;
                t8->prev = (node_type *)&this->children.head;
                t7->next = this->children.stack;
                t9 = this->children._size;
                this->children.stack = t7;
                this->children._size = t9 - 1;
            }
            return;
        } else {
            if (-1 >= 0) {
                removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(t2);
            }
            while (this->children._size) {
                t10 = this->children.head.next->value.state;
                t10->Exit();
                t10->npcBase = 0;
                t10->parent = 0;
                t11 = t10->refCount - 1;
                t10->refCount = t11;
                if (t11 <= 0) {
                    t10->Deinitialize();
                    zNPCManager::factory.DeallocMem(t10);
                }
                t12 = this->children.head.next;
                t13 = t12->next;
                this->children.head.next = t13;
                t13->prev = (node_type *)&this->children.head;
                t12->next = this->children.stack;
                t14 = this->children._size;
                this->children.stack = t12;
                this->children._size = t14 - 1;
            }
            return;
        }
    } else {
        while (this->children._size) {
            t15 = this->children.head.next->value.state;
            t15->Exit();
            t15->npcBase = 0;
            t15->parent = 0;
            t16 = t15->refCount - 1;
            t15->refCount = t16;
            if (t16 <= 0) {
                t15->Deinitialize();
                zNPCManager::factory.DeallocMem(t15);
            }
            t17 = this->children.head.next;
            t18 = t17->next;
            this->children.head.next = t18;
            t18->prev = (node_type *)&this->children.head;
            t17->next = this->children.stack;
            t19 = this->children._size;
            this->children.stack = t17;
            this->children._size = t19 - 1;
        }
        return;
    }
}
#endif

// 0x800F1D40, size 0x208, line 310
// TODO: zNPCStateResult zNPCHumanMainState::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x800F1F90, size 0x2E8, line 388
// TODO: zNPCStateResult zNPCHumanMainState::PushMoveStateFirstTime(int)
//   locals: Sext::AxiomHuman *npcassAxiomHuman

// 0x800F2310, size 0x314, line 427
// TODO: zNPCStateResult zNPCHumanMainState::PushTeleportState(int)
//   locals: Sext::AxiomHuman *npcassAxiomHuman

// 0x800F2640, size 0x368, line 443
// TODO: zNPCStateResult zNPCHumanMainState::PushMoveState(int)
//   locals: Sext::AxiomHuman *npcassAxiomHuman

// 0x800F29B0, size 0x32C, line 487
// TODO: zNPCStateResult zNPCHumanMainState::PushFreakedOutMoveState(int)
//   locals: Sext::AxiomHuman *npcassAxiomHuman; zNPCSteeringMoveToControl *moveControl

// 0x800F2D00, size 0x210, line 532
// TODO: zNPCStateResult zNPCHumanMainState::PushBackupState()

// 0x800F2F50, size 0x274, line 541
// TODO: zNPCStateResult zNPCHumanMainState::PushSomeHitState()

// 0x800F31D0, size 0x354, line 552
// TODO: zNPCStateResult zNPCHumanMainState::PushDamagedHitState()

// 0x800F3670, size 0x338, line 652
// TODO: zNPCStateResult zNPCHumanMainState::PushGetUpState()

// 0x800F39B0, size 0x94, line 698
void zNPCHumanMainState::characterInteractionCallback(hkpCharacterProxy *a0, hkpCharacterProxy *a1, const hkContactPoint &a2) {
    int t1 = *(int *)((char *)getShapePhantom__17hkpCharacterProxyFv(a1) + 0xc);
    if (t1) {
        int t2 = *(int *)((char *)t1 + 0x8);
        if ((unsigned int)t2 == 0x49840000) {
            if (!*(int *)((char *)t1 + 0x7a8)) {
                this->CollideWithPlayer((zPlayer *)t1);
                this->lastFrameHit = (zCommonPlayer::HitType__v2)1;
            }
        } else {
            if ((unsigned int)t2 == 0x49810280 && *(int *)*(int *)((char *)*(int *)((char *)t1 + 0xb8) + 0x3c) == 3) {
                this->lastFrameHit = (zCommonPlayer::HitType__v2)2;
            }
        }
    }
}

// 0x800F3A60, size 0x194, line 728
// TODO: void zNPCHumanMainState::objectInteractionCallback(hkpCharacterProxy *, const hkpCharacterObjectInteractionEvent &, hkpCharacterObjectInteractionResult &)
//   locals: hkpRigidBody *rb; xBase *base; hkVector4 knockback; zPlayer *player; zNPCEntity *npc; zProjectile *projectile

#ifdef NON_MATCHING
// 0x800F3C00, size 0x124, line 782. Compiles, but does not match the original code.
void zNPCHumanMainState::contactPointAddedCallback(const hkpRootCdPoint &a0) {
    int v1;
    if ((int)*(unsigned char *)((char *)*(int *)((char *)&a0 + 0x20) + 0x18) == 1) {
        v1 = *(int *)((char *)&a0 + 0x20) + (signed char)*(unsigned char *)((char *)*(int *)((char *)&a0 + 0x20) + 0x10);
    } else {
        v1 = 0;
    }
    zProjectile *v3;
    if (v1 && *(int *)((char *)v1 + 0xc) && (unsigned int)*(int *)((char *)*(int *)((char *)v1 + 0xc) + 0x8) == 0x49bd0000) {
        zProjectile *t1 = ((zProjectileHavok *)*(int *)((char *)v1 + 0xc))->GetOwnerProjectile();
        v3 = t1;
    } else {
        int v2;
        if ((int)*(unsigned char *)((char *)*(int *)((char *)&a0 + 0x28) + 0x18) == 1) {
            v2 = *(int *)((char *)&a0 + 0x28) + (signed char)*(unsigned char *)((char *)*(int *)((char *)&a0 + 0x28) + 0x10);
        } else {
            v2 = 0;
        }
        zProjectile *projectile;
        if (v2 && *(int *)((char *)v2 + 0xc) && (unsigned int)*(int *)((char *)*(int *)((char *)v2 + 0xc) + 0x8) == 0x49bd0000) {
            zProjectile *t2 = ((zProjectileHavok *)*(int *)((char *)v2 + 0xc))->GetOwnerProjectile();
            projectile = t2;
        } else {
            projectile = 0;
        }
        v3 = projectile;
    }
    if (v3) {
        int v4;
        if (*(int *)((char *)v3 + 0x10) && *(float *)((char *)v3 + 0x4c) < 0.0f) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        if (v4) {
            this->CollideWithPlayer(v3->GetPlayerOwner());
            *(int *)((char *)this + 0x74) = 1;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x800F3D30, size 0x254, line 820. Compiles, but does not match the original code.
void zNPCHumanMainState::CollideWithPlayer(zPlayer *player) {
    xVec3 targetDir;
    zCombatDamageInfo combatDamageInfo;
    if (this->hitPlayerTimer <= 0.0f) {
        this->hitPlayerTimer = 0.25f;
        float t1 = player->frame->mat.pos.x - this->npcBase->npcEntity->frame->mat.pos.x;
        float t2 = player->frame->mat.pos.z - this->npcBase->npcEntity->frame->mat.pos.z;
        targetDir.x = t1;
        float t3 = t1 * t1 + 0.0f * 0.0f;
        targetDir.z = t2;
        float t4 = t2 * t2 + t3;
        targetDir.y = 0.0f;
        float t5 = t4 * xrsqrt(t4);
        if (t5 < 1e-05f) {
            float n1 = xVec3::m_UnitAxisZ.x;
            float n2 = xVec3::m_UnitAxisZ.y;
            float n3 = xVec3::m_UnitAxisZ.z;
            targetDir.x = n1;
            targetDir.y = n2;
            targetDir.z = n3;
        } else {
            float t6 = 1.0f / t5;
            float n4 = targetDir.x * t6;
            float n5 = targetDir.y * t6;
            float n6 = targetDir.z * t6;
            targetDir.x = n4;
            targetDir.y = n5;
            targetDir.z = n6;
        }
        combatDamageInfo.flags = 0;
        float t7 = targetDir.x;
        zNPCBase *t8 = this->npcBase;
        combatDamageInfo.from = t8;
        float t9 = targetDir.y * 0.1f;
        float t10 = targetDir.z * 0.1f;
        targetDir.x = t7 * 0.1f;
        targetDir.y = t9;
        targetDir.z = t10;
        if (!t8->GetVariant()) {
            combatDamageInfo.damage = 2.0f;
        } else {
            combatDamageInfo.damage = 4.0f;
        }
        float n7 = targetDir.x;
        float n10 = targetDir.x;
        float n8 = targetDir.y;
        float n11 = targetDir.y;
        float n9 = targetDir.z;
        float n12 = targetDir.z;
        combatDamageInfo.source = (zHitSource)10;
        combatDamageInfo.target = (zHitTarget)0;
        combatDamageInfo.knockback.x = n7;
        combatDamageInfo.knockback.y = n8;
        combatDamageInfo.knockback.z = n9;
        combatDamageInfo.direction.x = n10;
        combatDamageInfo.direction.y = n11;
        combatDamageInfo.direction.z = n12;
        player->Damage(combatDamageInfo);
        zNPCAxiomHuman::hitPlayer = true;
        zEntEvent(0, 0, player, 0x93548797, 0, (ForceEvent)1);
    }
}
#endif
