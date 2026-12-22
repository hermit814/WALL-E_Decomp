// 0x800F66F0, size 0xCC, line 48
// TODO: void zNPCCharger::Type::CreateAnimTable(xAnimTable *)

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
    zCombatDamageInfo tmp1;
    float t1 = *(int *)&xVec3::m_Null;
    float t2 = *(int *)((char *)&xVec3::m_Null + 0x4);
    float t3 = *(int *)((char *)&xVec3::m_Null + 0x8);
    int i = 0;
    while (i < objectsWeHit.m_size) {
        if (objectsWeHit.m_data[i]->m_userData) {
            int v3;
            if ((unsigned int)*(int *)((char *)objectsWeHit.m_data[i]->m_userData + 0x8) == 0x49810300) {
                int t4 = *(int *)((char *)objectsWeHit.m_data[i]->m_userData + 0x58);
                v3 = t4;
            } else {
                unsigned long v2 = 0;
                if ((unsigned int)*(int *)((char *)objectsWeHit.m_data[i]->m_userData + 0x8) == 0x49810280) {
                    v2 = objectsWeHit.m_data[i]->m_userData;
                }
                v3 = v2;
            }
            if (v3 && *(int *)*(int *)((char *)v3 + 0x130) == 2) {
                zNPCEntity *t5 = this->npcEntity;
                tmp1.flags = 4;
                tmp1.from = t5;
                tmp1.damage = 2.0f;
                tmp1.source = (zHitSource)1;
                tmp1.target = (zHitTarget)0;
                *(int *)((char *)&tmp1 + 0x14) = t1;
                *(int *)((char *)&tmp1 + 0x18) = t2;
                *(int *)((char *)&tmp1 + 0x1c) = t3;
                *(int *)((char *)&tmp1 + 0x20) = t1;
                *(int *)((char *)&tmp1 + 0x24) = t2;
                *(int *)((char *)&tmp1 + 0x28) = t3;
                *(int *)((char *)&tmp1 + 0x2c) = t1;
                *(int *)((char *)&tmp1 + 0x30) = t2;
                *(int *)((char *)&tmp1 + 0x34) = t3;
                zCombatDamage((xEnt *)v3, tmp1);
            }
        }
        i++;
    }
}
#endif

// 0x800F6DD0, size 0x450, line 186
// TODO: zNPCStateResult zNPCChargerMainState::ControlUpdate(float)
//   locals: Sext::Charger *npcassCharger; bool killedByTimer; xVec3 bounceVel; xVec3 *oldVel; xVec3 *vel; float angularSpe
//           ed; float speed; float r

// 0x800F7230, size 0xBC, line 238
// TODO: zNPCStateResult zNPCChargerMainState::Enter()
//   locals: hkpShapePhantom *shapePhantom; hkpPropertyValue prop

#ifdef NON_MATCHING
// 0x800F72F0, size 0x184, line 257. Compiles, but does not match the original code.
void zNPCChargerMainState::Exit() {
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

// 0x800F7480, size 0x384, line 263
// TODO: zNPCStateResult zNPCChargerMainState::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x800F7830, size 0x14, line 288
zNPCStateResult zNPCChargerMainState::NPCGetsDamage(const zNPCGetsDamageInfo &a0) {
    this->killedByCollision = true;
    return zNPCStateResult::NotDone;
}

// 0x800F7850, size 0x4CC, line 294
// TODO: zNPCStateResult zNPCChargerMainState::PushFollowMPState()
//   locals: Sext::Charger *npcassCharger; unsigned int targetBitMask; unsigned int zeroed

// 0x800F7D20, size 0x60C, line 343
// TODO: zNPCStateResult zNPCChargerMainState::PushChargePlayerState()
//   locals: Sext::Charger *npcassCharger; unsigned int targetBitMask; unsigned int zeroed

// 0x800F85A0, size 0x414, line 397
// TODO: void zNPCChargerMainState::processConstraintsCallback(const hkArray<hkpRootCdPoint> &, hkpSimplexSolverInput &)
//   locals: int numContacts; int i; float collNormalY; xVec3 targetDir; xEnt *ent; zPlayer *playerOwner; zProjectile *owne
//           rProjectile
