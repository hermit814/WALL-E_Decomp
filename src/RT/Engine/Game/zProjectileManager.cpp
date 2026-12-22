#ifdef NON_MATCHING
// 0x8018AAA0, size 0x28, line 48. Compiles, but does not match the original code.
void zProjectileManager_Startup() {
    zModuleMgr_RegisterModule(&gProjectileManager, 0x504a544d, "IdleGunOut" + 1133, (enModulePriority)1, (enModulePriority)1);
}
#endif

// 0x8018AAD0, size 0x4, line 54
void zProjectileManager_Shutdown() {
}

// 0x8018AAE0, size 0x14, line 59
// TODO: void zProjectileManager::ModulePrepUse()

#ifdef NON_MATCHING
// 0x8018AB00, size 0xC0, line 67. Compiles, but does not match the original code.
void zProjectileManager::ScenePrepare() {
    zProjectileManager::factory.Initialize(xMemAlloc((Memory::GlobalHeapEnum)0, 0x20000, 0, (eMemMgrTag)48), 0x20000, 0);
    zProjectileTypes_Prepare();
    this->projectiles[0] = 0;
    this->projectiles[1] = 0;
    this->projectiles[2] = 0;
    this->projectiles[3] = 0;
    this->projectiles[4] = 0;
    this->projectiles[5] = 0;
    this->projectiles[6] = 0;
    this->projectiles[7] = 0;
    this->projectiles[8] = 0;
    this->projectiles[9] = 0;
    this->projectiles[10] = 0;
    this->projectiles[11] = 0;
    this->projectiles[12] = 0;
    this->projectiles[13] = 0;
    this->projectiles[14] = 0;
    this->projectiles[15] = 0;
    this->projectiles[16] = 0;
    this->projectiles[17] = 0;
    this->projectiles[18] = 0;
    this->projectiles[19] = 0;
    this->projectiles[20] = 0;
    this->projectiles[21] = 0;
    this->projectiles[22] = 0;
    this->nextProjectileID = 1;
}
#endif

// 0x8018ABC0, size 0x20C, line 85
// TODO: void zProjectileManager::SceneExit()
//   locals: unsigned int i; zProjectile *curProjectile; zProjectile *toDelete

// 0x8018ADD0, size 0x200, line 113
// TODO: void zProjectileManager::SceneReset()
//   locals: unsigned int i; zProjectile *curProjectile; zProjectile *toDelete

// 0x8018AFD0, size 0x100, line 139
// TODO: unsigned int zProjectileManager::sEmit(zProjectileController *, zProjectileLaunchData *, xBase *)

// 0x8018B0D0, size 0x68, line 191
// TODO: zProjectile * zProjectileManager::sFindProjectileFromID(unsigned int)

// 0x8018B140, size 0x3B8, line 223
// TODO: unsigned int zProjectileManager::FindClosestProjectileToPoint(const xVec3 &, const xVec3 &, float, eProjectileType *, unsigned int, zProjectile **, unsigned int)
//   locals: xVec3 distanceVector; float closestDistance2; unsigned int closestID; float coneThreshold; unsigned int i; zPr
//           ojectile *curProjectile; bool foundAccepted; unsigned int j; bool filtered; float tempDistance2; float tempDis
//           tanceInv

// 0x8018B540, size 0x3B8, line 309
// TODO: void zProjectileManager::Timestep(float)
//   locals: bool isPaused; unsigned int i; zProjectile *curProjectile; zProjectile *toDelete

// 0x8018B900, size 0x9C, line 366
void zProjectileManager::PostPlayerTimestep(float dt) {
    if (!zGameIsPaused()) {
        zProjectileManager *v1 = this;
        unsigned int i = 0;
        do {
            zProjectile *t1 = v1->projectiles[0];
            zProjectile *curProjectile = t1;
            while (curProjectile) {
                if (curProjectile->update) {
                    curProjectile->trajectory->PostPlayerUpdate(dt);
                }
                curProjectile = curProjectile->nextProjectile;
            }
            v1 = (zProjectileManager *)&v1->tag_module;
            i = i + 1;
        } while (i < 23);
    }
}

// 0x8018B9A0, size 0x3C0, line 383
// TODO: void zProjectileManager::PostPhysicsTimestep(float)
//   locals: unsigned int i; zProjectile *curProjectile
