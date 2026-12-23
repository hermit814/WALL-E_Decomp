#ifdef NON_MATCHING
// 0x800CCBB0, size 0x1E4, line 90. Compiles, but does not match the original code.
namespace {
void hkBombCdBodyPairCollector::addCdBodyPair(const hkpCdBody &a0, const hkpCdBody &a1) {
    const hkpCdBody *v1;
    for (v1 = &a0; v1->m_parent; v1 = v1->m_parent) {
    }
    const hkpCdBody *v2;
    for (v2 = &a1; v2->m_parent; v2 = v2->m_parent) {
    }
    if (v1 != (const hkpCdBody *)this->ignored && *(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0xc) && *(unsigned short *)((char *)*(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0xc) + 0xe) & 32) {
        unsigned int v3 = this->collidingEntitiesCount;
        int i;
        for (i = 0; i < (int)this->collidingEntitiesCount; i++) {
            if ((unsigned int)*(int *)((char *)this + v3 * 16 - 0x4) == (unsigned int)*(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0xc)) {
                break;
            }
            v3--;
        }
        if (!v3) {
            if (this->collidingEntitiesCount < 64) {
                this->collidingEntities[this->collidingEntitiesCount].ent = (xEnt *)*(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0xc);
                int v4;
                if (*(int *)((char *)*(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0xc) + 0x58)) {
                    v4 = *(int *)((char *)*(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0xc) + 0x58) + 48;
                } else {
                    v4 = *(int *)((char *)*(int *)((char *)v1 + ((hkpCollidable *)v1)->m_ownerOffset + 0xc) + 0x3c) + 80;
                }
                unsigned int t1 = this->collidingEntitiesCount;
                this->collidingEntities[t1].pos.x = *(float *)v4;
                this->collidingEntities[t1].pos.y = *(float *)((char *)v4 + 0x4);
                this->collidingEntities[t1].pos.z = *(float *)((char *)v4 + 0x8);
                this->collidingEntitiesCount++;
            } else {
                this->m_earlyOut.m_bool = 1;
            }
        }
    }
    if (v2 == (const hkpCdBody *)this->ignored) {
        return;
    }
    int t2 = *(int *)((char *)v2 + ((hkpCollidable *)v2)->m_ownerOffset + 0xc);
    if (!t2) {
        return;
    }
    if (!(*(unsigned short *)((char *)t2 + 0xe) & 32)) {
        return;
    }
    unsigned int v5 = this->collidingEntitiesCount;
    int i1;
    for (i1 = 0; i1 < (int)this->collidingEntitiesCount; i1++) {
        if ((unsigned int)*(int *)((char *)this + v5 * 16 - 0x4) == (unsigned int)t2) {
            break;
        }
        v5--;
    }
    if (v5) {
        return;
    }
    if (this->collidingEntitiesCount < 64) {
        this->collidingEntities[this->collidingEntitiesCount].ent = (xEnt *)t2;
        int v6;
        if (*(int *)((char *)t2 + 0x58)) {
            v6 = *(int *)((char *)t2 + 0x58) + 48;
        } else {
            v6 = *(int *)((char *)t2 + 0x3c) + 80;
        }
        unsigned int t3 = this->collidingEntitiesCount;
        this->collidingEntities[t3].pos.x = *(float *)v6;
        this->collidingEntities[t3].pos.y = *(float *)((char *)v6 + 0x4);
        this->collidingEntities[t3].pos.z = *(float *)((char *)v6 + 0x8);
        this->collidingEntitiesCount++;
        return;
    }
    this->m_earlyOut.m_bool = 1;
}
}
#endif

// 0x80084A40, size 0x1E4, line 258
void sphere_damage(xEnt *fromEnt, const xVec3 &a1, float a2, float player_damage, float obj_damage, float npc_damage, float awayKnockback, float upKnockback, zHitSource hitSource, zHitTarget hitTarget, unsigned int hitFlags, const xVec3 *optNormalToChk) {
    xBound bound;
    bound.type = 1;
    bound.sph.center = a1;
    bound.sph.r = a2;
    if (gBombManager.inUpdateInUpdate == 0) {
        OSLockMutex((int)&gBombManager.bombManagerCS);
    }
    int t1 = gBombManager.pendingBombs.size;
    gBombManager.pendingBombs.size++;
    zBombInfo *t2 = &gBombManager.pendingBombs.pool[t1];
    t2->bound.type = bound.type;
    t2->bound.pad[0] = bound.pad[0];
    t2->bound.pad[1] = bound.pad[1];
    t2->bound.pad[2] = bound.pad[2];
    *(int *)((char *)t2 + 0x4) = *(int *)((char *)&bound + 0x4);
    *(int *)((char *)t2 + 0x8) = *(int *)((char *)&bound + 0x8);
    *(int *)((char *)t2 + 0xc) = *(int *)((char *)&bound + 0xc);
    int *t3 = (int *)((char *)&bound + 0x10);
    *(int *)((char *)t2 + 0x10) = *t3;
    *(int *)((char *)t2 + 0x14) = *(int *)((char *)&bound + 0x14);
    *(int *)((char *)t2 + 0x18) = *(int *)((char *)&bound + 0x18);
    *(int *)((char *)t2 + 0x1c) = *(int *)((char *)&bound + 0x1c);
    *(int *)((char *)t2 + 0x20) = *(int *)((char *)&bound + 0x20);
    *(int *)((char *)t2 + 0x24) = *(int *)((char *)&bound + 0x24);
    t2->bound.mat = bound.mat;
    t2->fromEnt = fromEnt;
    t2->player_damage = player_damage;
    t2->obj_damage = obj_damage;
    t2->npc_damage = npc_damage;
    t2->awayKnockback = awayKnockback;
    t2->upKnockback = upKnockback;
    t2->hitSource = hitSource;
    t2->hitTarget = hitTarget;
    t2->hitFlags = hitFlags;
    if (optNormalToChk) {
        t2->optNormalToChkStorage.x = optNormalToChk->x;
        t2->optNormalToChkStorage.y = optNormalToChk->y;
        t2->optNormalToChkStorage.z = optNormalToChk->z;
        t2->optNormalToChk = &t2->optNormalToChkStorage;
    } else {
        t2->optNormalToChk = 0;
    }
    if (!(char)gBombManager.inUpdateInUpdate) {
        OSUnlockMutex((int)&gBombManager.bombManagerCS);
    }
}

// 0x80084C70, size 0x40, line 293
zBombManager::~zBombManager() {
}

#ifdef NON_MATCHING
// 0x80084CB0, size 0x2C8, line 299. Compiles, but does not match the original code.
void zBombManager::UpdateInUpdate() {
    zCombatDamageInfo tmp3;
    zCombatDamageInfo tmp2;
    zCombatDamageInfo tmp1;
    OSLockMutex((int)&this->bombManagerCS);
    this->inUpdateInUpdate = true;
    unsigned int pendingSize = this->pendingDamages.size;
    if (pendingSize) {
        unsigned int i = 0;
        int v4;
        for (v4 = 0; i < pendingSize; i++, v4 += 56) {
            int t1 = *(int *)((char *)this + v4 + 0x608);
            if ((unsigned int)*(int *)((char *)t1 + 0x8) == 0x49840000 && *(float *)((char *)this + v4 + 0x614) > 0.0f) {
                tmp3.flags = *(int *)((char *)this + v4 + 0x60c);
                tmp3.from = (xBase *)*(int *)((char *)this + v4 + 0x610);
                tmp3.damage = *(float *)((char *)this + v4 + 0x614);
                tmp3.source = (zHitSource)*(int *)((char *)this + v4 + 0x620);
                tmp3.target = (zHitTarget)*(int *)((char *)this + v4 + 0x624);
                *(int *)((char *)&tmp3 + 0x18) = *(int *)((char *)this + v4 + 0x62c);
                *(int *)((char *)&tmp3 + 0x14) = *(int *)((char *)this + v4 + 0x628);
                *(int *)((char *)&tmp3 + 0x1c) = *(int *)((char *)this + v4 + 0x630);
                *(int *)((char *)&tmp3 + 0x24) = *(int *)((char *)this + v4 + 0x638);
                *(int *)((char *)&tmp3 + 0x20) = *(int *)((char *)this + v4 + 0x634);
                *(int *)((char *)&tmp3 + 0x28) = *(int *)((char *)this + v4 + 0x63c);
                tmp3.direction = xVec3::m_Null;
                zCombatDamage((xEnt *)t1, tmp3);
            } else if (*(unsigned short *)((char *)t1 + 0xe) & 256 && *(float *)((char *)this + v4 + 0x61c) > 0.0f) {
                tmp2.flags = *(int *)((char *)this + v4 + 0x60c);
                tmp2.from = (xBase *)*(int *)((char *)this + v4 + 0x610);
                tmp2.damage = *(float *)((char *)this + v4 + 0x61c);
                tmp2.source = (zHitSource)*(int *)((char *)this + v4 + 0x620);
                tmp2.target = (zHitTarget)*(int *)((char *)this + v4 + 0x624);
                *(int *)((char *)&tmp2 + 0x18) = *(int *)((char *)this + v4 + 0x62c);
                *(int *)((char *)&tmp2 + 0x14) = *(int *)((char *)this + v4 + 0x628);
                *(int *)((char *)&tmp2 + 0x1c) = *(int *)((char *)this + v4 + 0x630);
                *(int *)((char *)&tmp2 + 0x24) = *(int *)((char *)this + v4 + 0x638);
                *(int *)((char *)&tmp2 + 0x20) = *(int *)((char *)this + v4 + 0x634);
                *(int *)((char *)&tmp2 + 0x28) = *(int *)((char *)this + v4 + 0x63c);
                tmp2.direction = xVec3::m_Null;
                zCombatDamage((xEnt *)*(int *)((char *)this + v4 + 0x608), tmp2);
            } else if (*(float *)((char *)this + v4 + 0x618) > 0.0f) {
                if (zSceneInMultiplayerShootingGallery() && (unsigned int)*(int *)((char *)*(int *)((char *)this + v4 + 0x610) + 0x8) == 0x49840000 && *(int *)((char *)this + v4 + 0x608)) {
                    switch (*(int *)((char *)*(int *)((char *)this + v4 + 0x608) + 0x8)) {
                    case 1233453056:
                    case 1233649664:
                        zEntEvent((xBase *)*(int *)((char *)this + v4 + 0x610), 0, (xBase *)*(int *)((char *)this + v4 + 0x608), 0x19a40215, 0, (ForceEvent)1);
                        break;
                    }
                }
                tmp1.flags = *(int *)((char *)this + v4 + 0x60c);
                tmp1.from = (xBase *)*(int *)((char *)this + v4 + 0x610);
                tmp1.damage = *(float *)((char *)this + v4 + 0x618);
                tmp1.source = (zHitSource)*(int *)((char *)this + v4 + 0x620);
                tmp1.target = (zHitTarget)*(int *)((char *)this + v4 + 0x624);
                *(int *)((char *)&tmp1 + 0x18) = *(int *)((char *)this + v4 + 0x62c);
                *(int *)((char *)&tmp1 + 0x14) = *(int *)((char *)this + v4 + 0x628);
                *(int *)((char *)&tmp1 + 0x1c) = *(int *)((char *)this + v4 + 0x630);
                *(int *)((char *)&tmp1 + 0x24) = *(int *)((char *)this + v4 + 0x638);
                *(int *)((char *)&tmp1 + 0x20) = *(int *)((char *)this + v4 + 0x634);
                *(int *)((char *)&tmp1 + 0x28) = *(int *)((char *)this + v4 + 0x63c);
                tmp1.direction = xVec3::m_Null;
                zCombatDamage((xEnt *)*(int *)((char *)this + v4 + 0x608), tmp1);
            }
        }
    }
    this->pendingDamages.size = 0;
    this->inUpdateInUpdate = false;
    OSUnlockMutex((int)&this->bombManagerCS);
}
#endif

// 0x80084F80, size 0x5F4, line 365
// TODO: void zBombManager::UpdateInHavok()
//   locals: unsigned int pendingSize; unsigned int i; xEntAndPos *entAndPos; hkpCollisionInput *collInput; hkBombCdBodyPai
//           rCollector bodyPairs; hkpShapePhantom *phantom; zBombInfo *bombInfo; unsigned int damageIndex; xVec3 hit; zBom
//           bDamageInfo *damageInfo

// 0x80085A40, size 0x5C, line 452
void zBombManager::SceneInit() {
    if (!this->inUpdateInUpdate) {
        OSLockMutex((int)&this->bombManagerCS);
    }
    this->pendingBombs.size = 0;
    this->pendingDamages.size = 0;
    if (!this->inUpdateInUpdate) {
        OSUnlockMutex((int)&this->bombManagerCS);
    }
}

// 0x80085AA0, size 0x5C, line 458
void zBombManager::SceneReset() {
    if (!this->inUpdateInUpdate) {
        OSLockMutex((int)&this->bombManagerCS);
    }
    this->pendingBombs.size = 0;
    this->pendingDamages.size = 0;
    if (!this->inUpdateInUpdate) {
        OSUnlockMutex((int)&this->bombManagerCS);
    }
}
