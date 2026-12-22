// 0x800CCBB0, size 0x1E4, line 90
// TODO: void @unnamed@WAD01_cpp@::hkBombCdBodyPairCollector::addCdBodyPair(const hkpCdBody &, const hkpCdBody &)

// 0x80084A40, size 0x1E4, line 258
// TODO: void sphere_damage(xEnt *, const xVec3 &, float, float, float, float, float, float, zHitSource, zHitTarget, unsigned int, const xVec3 *)
//   locals: xBound bound

#ifdef NON_MATCHING
// 0x80084C70, size 0x40, line 293. Compiles, but does not match the original code.
zBombManager::~zBombManager() {
}
#endif

// 0x80084CB0, size 0x2C8, line 299
// TODO: void zBombManager::UpdateInUpdate()
//   locals: unsigned int pendingSize; unsigned int i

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
