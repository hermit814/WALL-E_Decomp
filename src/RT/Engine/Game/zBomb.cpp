// 0x800CCBB0, size 0x1E4, line 90
// TODO: void @unnamed@WAD01_cpp@::hkBombCdBodyPairCollector::addCdBodyPair(const hkpCdBody &, const hkpCdBody &)

// 0x80084A40, size 0x1E4, line 258
// TODO: void sphere_damage(xEnt *, const xVec3 &, float, float, float, float, float, float, zHitSource, zHitTarget, unsigned int, const xVec3 *)
//   locals: xBound bound

// 0x80084C70, size 0x40, line 293
zBombManager::~zBombManager() {
}

#ifdef NON_MATCHING
// 0x80084CB0, size 0x2C8, line 299. Compiles, but does not match the original code.
void zBombManager::UpdateInUpdate() {
    zCombatDamageInfo tmp1;
    zCombatDamageInfo tmp2;
    zCombatDamageInfo tmp3;
    OSLockMutex((int)&this->bombManagerCS);
    int t1 = this->pendingDamages.size;
    this->inUpdateInUpdate = true;
    if (t1) {
        float t2 = *(int *)&xVec3::m_Null;
        float t3 = *(int *)((char *)&xVec3::m_Null + 0x4);
        float t4 = *(int *)((char *)&xVec3::m_Null + 0x8);
        int v4 = 0;
        unsigned int i = 0;
        while (i < t1) {
            int t5 = *(int *)((char *)this + v4 + 0x608);
            if ((unsigned int)*(int *)((char *)t5 + 0x8) == 0x49840000 && *(float *)((char *)this + v4 + 0x614) > 0.0f) {
                int t6 = *(int *)((char *)this + v4 + 0x624);
                int t7 = *(int *)((char *)this + v4 + 0x620);
                int t8 = *(int *)((char *)this + v4 + 0x610);
                tmp3.flags = *(int *)((char *)this + v4 + 0x60c);
                tmp3.from = (xBase *)t8;
                tmp3.damage = *(float *)((char *)this + v4 + 0x614);
                tmp3.source = (zHitSource)t7;
                tmp3.target = (zHitTarget)t6;
                int t9 = *(int *)((char *)this + v4 + 0x628);
                *(int *)((char *)&tmp3 + 0x18) = *(int *)((char *)this + v4 + 0x62c);
                *(int *)((char *)&tmp3 + 0x14) = t9;
                *(int *)((char *)&tmp3 + 0x1c) = *(int *)((char *)this + v4 + 0x630);
                int t10 = *(int *)((char *)this + v4 + 0x634);
                *(int *)((char *)&tmp3 + 0x24) = *(int *)((char *)this + v4 + 0x638);
                *(int *)((char *)&tmp3 + 0x20) = t10;
                *(int *)((char *)&tmp3 + 0x28) = *(int *)((char *)this + v4 + 0x63c);
                *(int *)((char *)&tmp3 + 0x2c) = t2;
                *(int *)((char *)&tmp3 + 0x30) = t3;
                *(int *)((char *)&tmp3 + 0x34) = t4;
                zCombatDamage((xEnt *)t5, tmp3);
            } else {
                if (*(unsigned short *)((char *)t5 + 0xe) & 256 && *(float *)((char *)this + v4 + 0x61c) > 0.0f) {
                    int t11 = *(int *)((char *)this + v4 + 0x624);
                    int t12 = *(int *)((char *)this + v4 + 0x620);
                    int t13 = *(int *)((char *)this + v4 + 0x610);
                    tmp2.flags = *(int *)((char *)this + v4 + 0x60c);
                    tmp2.from = (xBase *)t13;
                    tmp2.damage = *(float *)((char *)this + v4 + 0x61c);
                    tmp2.source = (zHitSource)t12;
                    tmp2.target = (zHitTarget)t11;
                    int t14 = *(int *)((char *)this + v4 + 0x628);
                    *(int *)((char *)&tmp2 + 0x18) = *(int *)((char *)this + v4 + 0x62c);
                    *(int *)((char *)&tmp2 + 0x14) = t14;
                    *(int *)((char *)&tmp2 + 0x1c) = *(int *)((char *)this + v4 + 0x630);
                    int t15 = *(int *)((char *)this + v4 + 0x634);
                    *(int *)((char *)&tmp2 + 0x24) = *(int *)((char *)this + v4 + 0x638);
                    *(int *)((char *)&tmp2 + 0x20) = t15;
                    *(int *)((char *)&tmp2 + 0x28) = *(int *)((char *)this + v4 + 0x63c);
                    *(int *)((char *)&tmp2 + 0x2c) = t2;
                    *(int *)((char *)&tmp2 + 0x30) = t3;
                    *(int *)((char *)&tmp2 + 0x34) = t4;
                    zCombatDamage((xEnt *)*(int *)((char *)this + v4 + 0x608), tmp2);
                } else {
                    if (*(float *)((char *)this + v4 + 0x618) > 0.0f) {
                        if (zSceneInMultiplayerShootingGallery() && (unsigned int)*(int *)((char *)*(int *)((char *)this + v4 + 0x610) + 0x8) == 0x49840000 && *(int *)((char *)this + v4 + 0x608)) {
                            if ((unsigned int)*(int *)((char *)*(int *)((char *)this + v4 + 0x608) + 0x8) == 0x49880000 || (unsigned int)*(int *)((char *)*(int *)((char *)this + v4 + 0x608) + 0x8) == 0x49850000) {
                                zEntEvent((xBase *)*(int *)((char *)this + v4 + 0x610), 0, (xBase *)*(int *)((char *)this + v4 + 0x608), 0x19a40215, 0, (ForceEvent)1);
                            }
                        }
                        int t16 = *(int *)((char *)this + v4 + 0x624);
                        int t17 = *(int *)((char *)this + v4 + 0x620);
                        float t18 = *(float *)((char *)this + v4 + 0x618);
                        int t19 = *(int *)((char *)this + v4 + 0x610);
                        tmp1.flags = *(int *)((char *)this + v4 + 0x60c);
                        tmp1.from = (xBase *)t19;
                        tmp1.damage = t18;
                        tmp1.source = (zHitSource)t17;
                        tmp1.target = (zHitTarget)t16;
                        int t20 = *(int *)((char *)this + v4 + 0x628);
                        *(int *)((char *)&tmp1 + 0x18) = *(int *)((char *)this + v4 + 0x62c);
                        *(int *)((char *)&tmp1 + 0x14) = t20;
                        *(int *)((char *)&tmp1 + 0x1c) = *(int *)((char *)this + v4 + 0x630);
                        int t21 = *(int *)((char *)this + v4 + 0x634);
                        *(int *)((char *)&tmp1 + 0x24) = *(int *)((char *)this + v4 + 0x638);
                        *(int *)((char *)&tmp1 + 0x20) = t21;
                        *(int *)((char *)&tmp1 + 0x28) = *(int *)((char *)this + v4 + 0x63c);
                        *(int *)((char *)&tmp1 + 0x2c) = t2;
                        *(int *)((char *)&tmp1 + 0x30) = t3;
                        *(int *)((char *)&tmp1 + 0x34) = t4;
                        zCombatDamage((xEnt *)*(int *)((char *)this + v4 + 0x608), tmp1);
                    }
                }
            }
            v4 += 56;
            i++;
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
