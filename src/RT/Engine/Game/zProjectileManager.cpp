// 0x8018AAA0, size 0x28, line 48
void zProjectileManager_Startup() {
    zModuleMgr_RegisterModule(&gProjectileManager, 0x504a544d, "Projectile Manager", (enModulePriority)1, (enModulePriority)1);
}

// 0x8018AAD0, size 0x4, line 54
void zProjectileManager_Shutdown() {
}

// 0x8018AAE0, size 0x14, line 59
void zProjectileManager::ModulePrepUse() {
    *(int *)this = (*(unsigned int *)this | 0x8000000) & 0xfbffffff;
}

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

#ifdef NON_MATCHING
// 0x8018AFD0, size 0x100, line 139. Compiles, but does not match the original code.
unsigned int zProjectileManager::sEmit(zProjectileController *controller, zProjectileLaunchData *launchData, xBase *owner) {
    void *t1 = zProjectileManager::factory.AllocMem(232, (eFactoryMemType)13);
    void *v2;
    if (!t1) {
        v2 = 0;
    } else {
        void *v1;
        if (t1) {
            void *t2 = __ct__11zProjectileFv(t1);
            v1 = t2;
        } else {
            v1 = t1;
        }
        v2 = v1;
    }
    unsigned int v3;
    if (!v2) {
        v3 = 0;
    } else {
        unsigned int t3 = gProjectileManager.nextProjectileID;
        int t4 = controller->projectileType << 24;
        unsigned int t5 = t3 + 1;
        gProjectileManager.nextProjectileID = t5;
        unsigned int t6 = t4 + t3;
        if (t5 >= 0xffffff) {
            gProjectileManager.nextProjectileID = 1;
        }
        *(int *)((char *)v2 + 0x4) = t6;
        zProjectile *t7 = gProjectileManager.projectiles[controller->projectileType];
        gProjectileManager.projectiles[controller->projectileType] = (zProjectile *)v2;
        *(zProjectile **)v2 = t7;
        ((zProjectile *)v2)->SetupProjectile(controller, launchData, owner);
        int t8 = *(int *)((char *)v2 + 0x4);
        v3 = t8;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x8018B0D0, size 0x68, line 191. Compiles, but does not match the original code.
zProjectile *zProjectileManager::sFindProjectileFromID(unsigned int a0) {
    unsigned int t1;
    unsigned int v1;
    zProjectile *v3;
    zProjectile *t2;
    zProjectile *v2;
    t1 = a0 >> 24;
    if (t1 <= 22) {
        v1 = t1;
    } else {
        v1 = -1;
    }
    if (v1 == -1) {
        v3 = 0;
    } else {
        t2 = gProjectileManager.projectiles[v1];
        v2 = t2;
        while (v2) {
            if (v2->uniqueID == a0) {
                goto lab11_1;
            }
            v2 = v2->nextProjectile;
        }
        v2 = 0;
        lab11_1:;
        v3 = v2;
    }
    return v3;
}
#endif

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
    unsigned int i;
    unsigned int t2;
    zProjectile *t1;
    zProjectile *curProjectile;
    zProjectileManager *v1;
    if (!zGameIsPaused()) {
        v1 = this;
        i = 0;
        do {
            t1 = v1->projectiles[0];
            curProjectile = t1;
            while (curProjectile) {
                if (curProjectile->update) {
                    curProjectile->trajectory->PostPlayerUpdate(dt);
                }
                curProjectile = curProjectile->nextProjectile;
            }
            t2 = i + 1;
            v1 = (zProjectileManager *)&v1->tag_module;
            i = t2;
        } while (i < 23);
    }
}

// 0x8018B9A0, size 0x3C0, line 383
// TODO: void zProjectileManager::PostPhysicsTimestep(float)
//   locals: unsigned int i; zProjectile *curProjectile
