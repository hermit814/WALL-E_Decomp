// 0x8018EAD0, size 0x10, line 15
void World::_OGProjectileSpawnerEntity::Deactivate() {
    this->Destroy();
}

// 0x8018EAE0, size 0x50, line 15
void World::_OGProjectileSpawnerEntity::Destroy() {
    this->~_OGProjectileSpawnerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8018EB90, size 0x8, line 15
void World::_OGProjectileSpawnerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8018EBA0, size 0x4C, line 15
World::EntityStub *World::_OGProjectileSpawnerSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8018EBF0, size 0x18, line 15
void World::_OGProjectileSpawnerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8018EC10, size 0x64, line 15
World::Entity *World::_OGProjectileSpawnerSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World26_OGProjectileSpawnerEntity;
        *(int *)t1 = 0x49d10000;
    }
    return (World::Entity *)t1;
}

// 0x8018ECC0, size 0x114, line 30
static inline void Init_inl1(void *t5, float *t7, char *t8, float t9, float t10, float t11) {
    char *t12 = (char *)t5;
    float t13 = t9 * *(float *)t8;
    float *t14 = (float *)((char *)*(int *)(t12 + 0x20) + 0x28);
    float t15 = t10 * *t14;
    float t6 = t11 * *t14;
    *t7 = t13;
    *(float *)(t12 + 0x40) = t15;
    *(float *)(t12 + 0x44) = t6;
    ((zProjectileSpawner *)t5)->Reset();
}
void zProjectileSpawner::Init(void *base, void *asset) {
    if (base) {
        *(int *)((char *)base + 0x1c) = (int)__vt__18zProjectileSpawner;
    }
    xMat3x3 tmp1;
    xBaseInit((xBase *)base, (const xBaseAsset *)asset);
    *(void **)((char *)base + 0x20) = asset;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)base + 24) = zProjectileSpawner::StaticHandleEvent;
    float *t16 = (float *)((char *)base + 0x3c);
    *t16 = 0.0f;
    float *const t17 = (float *const)(float *)((char *)base + 0x40);
    *t17 = 0.0f;
    *(float *)((char *)base + 0x44) = 1.0f;
    xMat3x3Euler(&tmp1, (const xVec3 *)((char *)asset + 0x1c));
    float *t18 = (float *)((char *)base + 0x44);
    float t1 = tmp1.right.x * *t16 + tmp1.up.x * *(float *)((char *)base - -64) + tmp1.at.x * *t18;
    float t2 = tmp1.at.y * *t18 + (tmp1.right.y * *t16 + tmp1.up.y * *t17);
    float t4 = tmp1.at.z * *t18 + (tmp1.right.z * *t16 + tmp1.up.z * *(float *)((char *)base + 0x40));
    *t16 = tmp1.at.x * *t18 + (tmp1.right.x * *t16 + tmp1.up.x * *(float *)((char *)base - -64));
    *t17 = t2;
    *t18 = t4;
    Init_inl1(base, t16, (char *)*(int *)((char *)base + 0x20) + 0x28, t1, t2, t4);
}

#ifdef NON_MATCHING
// 0x8018EDE0, size 0x24C, line 52. Compiles, but does not match the original code.
void zProjectileSpawner::Reset() {
    this->isOn = this->asset->DefaultOn;
    this->elapsedTime = 0.0f;
    this->numSpawnedActive = 0;
    this->numQueued = 0;
    if (!this->spawnPhantom) {
        hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
        int t2 = t1->allocateChunk(32, (HK_MEMORY_CLASS)39);
        *(unsigned short *)((char *)t2 + 0x4) = 32;
        int v5 = t2;
        if (t2) {
            v5 = (int)__ct__14hkpSphereShapeFf((void *)t2, zProjectileSpawner::projectileSpawnRadius);
        }
        hkVector4 tmp2;
        tmp2.m_quad.m_a = ps_merge00(0.0f, 1.0f);
        tmp2.m_quad.m_b = (__vec2x32float__)0.0f;
        hkRotation tmp3;
        tmp3.setAxisAngle(tmp2, 0.0f);
        float t3 = this->asset->SpawnPosition.z;
        tmp2.m_quad.m_a = ps_merge00(this->asset->SpawnPosition.x, this->asset->SpawnPosition.y);
        tmp2.m_quad.m_b = ps_merge00(t3, 0.0f);
        hkTransform tmp4;
        tmp4.m_rotation.setCols(tmp3.m_col0, tmp3.m_col1, tmp3.m_col2);
        tmp4.setTranslation(tmp2);
        hkThreadMemory *t4 = hkThreadMemory__s_threadMemoryInstance;
        int t5 = t4->allocateChunk(352, (HK_MEMORY_CLASS)49);
        *(unsigned short *)((char *)t5 + 0x4) = 352;
        void *v6;
        if (t5) {
            void *t6 = __ct__21hkpSimpleShapePhantomFPC8hkpShapeRC11hkTransformUi((void *)t5, (void *)v5, &tmp4, 13);
            v6 = t6;
        } else {
            v6 = (void *)t5;
        }
        this->spawnPhantom = (hkpSimpleShapePhantom *)v6;
        hkpPropertyValue tmp1;
        ((hkpWorldObject *)v6)->addProperty(7777, tmp1);
        xHavok_ImmediateAddToSimWorldPhantom(this->spawnPhantom);
    }
    switch (this->asset->ProjectileType) {
    case (ProjectileType)1:
        this->projectileController = &zProjectileSpawner::magneticAttractProjectileController;
        return;
    case (ProjectileType)2:
        this->projectileController = &zProjectileSpawner::magneticRepelProjectileController;
        return;
    case (ProjectileType)3:
        this->projectileController = &zProjectileSpawner::heavyProjectileController;
        return;
    case (ProjectileType)7:
        this->projectileController = &zProjectileSpawner::superHeavyProjectileController;
        return;
    case (ProjectileType)4:
        this->projectileController = &zProjectileSpawner::heavyFlagRedProjectileController;
        return;
    case (ProjectileType)5:
        this->projectileController = &zProjectileSpawner::heavyFlagBlueProjectileController;
        return;
    case (ProjectileType)6:
        this->projectileController = &zProjectileSpawner::heavyMultiplayerProjectileController;
        return;
    case (ProjectileType)8:
        this->projectileController = &zProjectileSpawner::energyProjectileController;
        return;
    case (ProjectileType)9:
        this->projectileController = &zProjectileSpawner::superEnergyProjectileController;
        return;
    }
    this->projectileController = &zProjectileSpawner::basicProjectileController;
}
#endif

#ifdef NON_MATCHING
// 0x8018F030, size 0x3CC, line 96. Compiles, but does not match the original code.
void zProjectileSpawner::Update(float dt) {
    zFXScriptSpawnPt *t1;
    zFXScriptSpawnPt *fxSpawn;
    zProjectileController *t3;
    xBase *v3;
    float invSpawnRate;
    int v2;
    int i;
    int v4;
    Sext::ProjectileSpawner *t2;
    void *t4;
    void *v5;
    void *t5;
    unsigned int t6;
    int t7;
    unsigned int t8;
    zProjectile *t9;
    if ((!this->isOn || 0.0f == this->asset->SpawnRate) || this->numSpawnedActive >= this->asset->MaxNumActiveProjectiles) {
        return;
    }
    int tmp1[2];
    tmp1[0] = (int)__vt__28hkSpawnerCdBodyPairCollector;
    *(unsigned char *)((char *)tmp1 + 0x4) = 0;
    this->spawnPhantom->getPenetrations(*(hkpCdBodyPairCollector *)tmp1, 0);
    if ((signed char)*(unsigned char *)((char *)tmp1 + 0x4)) {
        return;
    }
    this->elapsedTime += dt;
    invSpawnRate = 1.0f / this->asset->SpawnRate;
    while (this->elapsedTime > invSpawnRate) {
        this->numQueued++;
        this->elapsedTime -= invSpawnRate;
    }
    if ((int)this->numQueued) {
        if (this->asset->VFX.internalUid != 0) {
            v2 = (unsigned int)this->asset->VFX.internalUid & (scobj_size - 1);
            for (i = 0; i < scobj_size; i++) {
                v3 = scobj_idbps[v2].base;
                if (!v3) {
                    v3 = 0;
                    goto lab19_2;
                }
                if (!(v3->id != this->asset->VFX.internalUid)) {
                    goto lab19_2;
                }
                if (v2 + 1 == scobj_size) {
                    v4 = 0;
                } else {
                    v4 = v2 + 1;
                }
                v2 = v4;
            }
            v3 = 0;
            lab19_2:;
            t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("ProjectileSpawner");
            fxSpawn = t1;
            if (t1) {
                t1->PoolInit((zFXScript *)((zProjectileSpawner *)v3)->numQueued, true);
                t2 = this->asset;
                fxSpawn->baseTransform.transform.pos.x = t2->SpawnPosition.x;
                fxSpawn->baseTransform.transform.pos.y = t2->SpawnPosition.y;
                fxSpawn->baseTransform.transform.pos.z = t2->SpawnPosition.z;
                fxSpawn->baseTransform.transform.right = g_I3.right;
                fxSpawn->baseTransform.transform.flags = g_I3.flags;
                fxSpawn->baseTransform.transform.up = g_I3.up;
                fxSpawn->baseTransform.transform.pad1 = g_I3.pad1;
                fxSpawn->baseTransform.transform.at = g_I3.at;
                fxSpawn->baseTransform.transform.pad2 = g_I3.pad2;
                fxSpawn->useInitialRotationPointDrive = true;
                fxSpawn->Setup();
                fxSpawn->Run();
            }
        }
        zProjectileLaunchData launchData;
        launchData.launchPos.x = xVec3::m_Null.x;
        launchData.launchPos = xVec3::m_Null;
        launchData.parabolaDuration = 0.0f;
        launchData.parabolaSpeed = 0.0f;
        launchData.target = 0;
        launchData.model = 0;
        launchData.driver = 0;
        launchData.attachedEnt = 0;
        launchData.attachedEntBone = -1;
        launchData.mat = 0;
        launchData.havokMotion = (zProjectileHavok::eHavok_Mode)1;
        launchData.launchPos.x = this->asset->SpawnPosition.x;
        launchData.launchPos.y = this->asset->SpawnPosition.y;
        launchData.launchPos.z = this->asset->SpawnPosition.z;
        launchData.launchDir = this->launchVector;
        launchData.havokMotion = (zProjectileHavok::eHavok_Mode)1;
        t3 = this->projectileController;
        t4 = zProjectileManager::factory.AllocMem(232, (eFactoryMemType)13);
        if (!t4) {
            v5 = 0;
        } else if (t4) {
            t5 = __ct__11zProjectileFv(t4);
            v5 = t5;
        } else {
            v5 = t4;
        }
        if (v5) {
            t6 = gProjectileManager.nextProjectileID;
            t7 = t3->projectileType << 24;
            gProjectileManager.nextProjectileID++;
            t8 = t7 + t6;
            if (gProjectileManager.nextProjectileID >= 0xffffff) {
                gProjectileManager.nextProjectileID = 1;
            }
            *(int *)((char *)v5 + 0x4) = t8;
            t9 = gProjectileManager.projectiles[t3->projectileType];
            gProjectileManager.projectiles[t3->projectileType] = (zProjectile *)v5;
            *(zProjectile **)v5 = t9;
            ((zProjectile *)v5)->SetupProjectile(t3, &launchData, this);
        }
        zEntEvent(this, 0, this, 0x2d44415d, 0, (ForceEvent)1);
        this->numSpawnedActive++;
        this->numQueued--;
    }
}
#endif

// 0x8018F720, size 0x8, line 166
void zProjectileSpawner::StaticHandleEvent(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((zProjectileSpawner *)a1)->HandleEvent(a1, a2, a3);
}

// 0x8018F730, size 0xB4, line 173
void zProjectileSpawner::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0xf0e19003:
        this->elapsedTime = 0.0f;
        this->isOn = false;
        break;
    case 0xceb27fb4:
        this->isOn = true;
        break;
    case 0xa8b93047:
        this->Reset();
        break;
    case 0x2de3146b:
        xHavok_RemoveFromSimWorldPhantom(this->spawnPhantom);
        this->spawnPhantom = 0;
        break;
    case 0xc8a50e:
        this->numSpawnedActive = this->numSpawnedActive - 1;
        break;
    }
}

#ifdef NON_MATCHING
// 0x8018F7F0, size 0x140, line 201. Compiles, but does not match the original code.
void hkSpawnerCdBodyPairCollector::addCdBodyPair(const hkpCdBody &a0, const hkpCdBody &a1) {
    hkpPhantom *phantom1;
    const hkpCdBody *v1;
    char *v2;
    hkpPhantom *phantom2;
    const hkpCdBody *v3;
    char *v4;
    int v5;
    int v6;
    v1 = &a0;
    while ((phantom1 = (hkpPhantom *)v1->m_parent) != 0) {
        v1 = (const hkpCdBody *)phantom1;
    }
    phantom1 = (hkpPhantom *)((hkpCollidable *)v1)->m_broadPhaseHandle.m_type;
    if (phantom1 == (hkpPhantom *)2) {
        phantom1 = (hkpPhantom *)((hkpCollidable *)v1)->m_ownerOffset;
        v2 = ((char *)v1 + (int)phantom1);
    } else {
        v2 = 0;
    }
    v3 = &a1;
    while ((phantom2 = (hkpPhantom *)v3->m_parent) != 0) {
        v3 = (const hkpCdBody *)phantom2;
    }
    phantom2 = (hkpPhantom *)((hkpCollidable *)v3)->m_broadPhaseHandle.m_type;
    if (phantom2 == (hkpPhantom *)2) {
        phantom2 = (hkpPhantom *)((hkpCollidable *)v3)->m_ownerOffset;
        v4 = ((char *)v3 + (int)phantom2);
    } else {
        v4 = 0;
    }
    phantom2 = (hkpPhantom *)(v2 != 0);
    if (v2 != 0) {
        phantom2 = (hkpPhantom *)(v4 != 0);
    }
    if (phantom2) {
        v5 = 0;
        for (int i1 = 0; i1 < *(int *)((char *)v2 + 0x78); i1++) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)v2 + 0x74) + v5) == 7777) {
                phantom2 = (hkpPhantom *)0x1;
                goto lab19_3;
            }
            v5 += 16;
        }
        phantom2 = 0;
        lab19_3:;
        phantom2 = (hkpPhantom *)((signed char)phantom2 != 0);
    }
    if (phantom2) {
        v6 = 0;
        for (int i2 = 0; i2 < *(int *)((char *)v4 + 0x78); i2++) {
            if ((unsigned int)*(int *)((char *)*(int *)((char *)v4 + 0x74) + v6) == 7777) {
                phantom2 = (hkpPhantom *)0x1;
                goto lab26_4;
            }
            v6 += 16;
        }
        phantom2 = 0;
        lab26_4:;
        phantom2 = (hkpPhantom *)((signed char)phantom2 != 0);
    }
    if (phantom2) {
        return;
    }
    *(unsigned char *)((char *)this + 0x4) = 1;
}
#endif
