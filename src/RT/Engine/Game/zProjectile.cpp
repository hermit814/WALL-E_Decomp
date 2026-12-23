// 0x80182520, size 0xAC, line 76
zProjectile::zProjectile() {
    memset(&this->m_dynamicData, 0, 44);
    this->entity = 0;
    this->trajectory = 0;
    this->collDetect = 0;
    this->collHandler = 0;
    this->driver = 0;
    this->ribbonEffect = 0;
    this->ribbon = 0;
    this->timeUntilPingSpawnable = 0.0f;
    this->timeAlive = 0.0f;
    this->timeSinceThrow = -1.0f;
    this->timeSinceDrop = -1.0f;
    this->timeSinceMovedDuringCollision = 0.0f;
    this->auraFXScriptSpawnPoint = 0;
    this->timeoutFXScriptSpawnPoint = 0;
    this->explosionFXScriptSpawnPoint = 0;
    this->pingFXScriptSpawnPoint = 0;
    this->muzzleFXScriptSpawnPoint = 0;
    this->inAirAuraFXScriptSpawnPoint = 0;
    *(unsigned char *)((char *)this + 0xdc) = (*(unsigned char *)((char *)this + 0xdc) & -249) | 6;
    this->soundSourcesPhysics = 0;
}

#ifdef NON_MATCHING
// 0x801825D0, size 0xC34, line 116. Compiles, but does not match the original code.
void zProjectile::SetupProjectile(zProjectileController *controller, zProjectileLaunchData *launchData, xBase *a2) {
    static const xVec3 hintUp = { 0.0f, 1.0f };
    Sext::ProjectileAsset *projectileAsset;
    zSoundSourcesPhysics *t22;
    float t1;
    float t2;
    zProjectileEntity *t3;
    zProjectileTrajectory *t4;
    xEnt *t5;
    xEntFrame *t6;
    float t7;
    float t8;
    int v1;
    int i;
    xBase *v2;
    int v3;
    IDBasePair *t9;
    int v4;
    int i1;
    xBase *v5;
    int v6;
    int v7;
    int i2;
    xBase *v8;
    int v9;
    AssetType__v2 *t10;
    IDBasePair *t11;
    int v10;
    int i3;
    xBase *v11;
    int v12;
    int v13;
    int i4;
    xBase *v14;
    int v15;
    IDBasePair *t12;
    int v16;
    int i5;
    xBase *v17;
    int v18;
    int v19;
    int i6;
    xBase *v20;
    int v21;
    IDBasePair *t13;
    int v22;
    int i7;
    xBase *v23;
    int v24;
    int v25;
    int i8;
    xBase *v26;
    int v27;
    IDBasePair *t14;
    int v28;
    int i9;
    xBase *v29;
    int v30;
    int v31;
    int i10;
    xBase *v32;
    int v33;
    IDBasePair *t15;
    int v34;
    int i11;
    xBase *v35;
    int v36;
    int v37;
    int i12;
    xBase *v38;
    int v39;
    int v40;
    unsigned int t16;
    int v41;
    int v42;
    int v43;
    unsigned int t17;
    int v44;
    unsigned int t18;
    int t19;
    int t20;
    int t21;
    float t23;
    float t24;
    this->timeAlive = 0.0f;
    this->owner = a2;
    this->controller = controller;
    if (gProjectileTypesTable[controller->projectileType].collDetectCompCreator) {
        this->collDetect = gProjectileTypesTable[controller->projectileType].collDetectCompCreator(&zProjectileManager::factory);
    }
    if (gProjectileTypesTable[controller->projectileType].collHandlerCompCreator) {
        this->collHandler = gProjectileTypesTable[controller->projectileType].collHandlerCompCreator(&zProjectileManager::factory);
    }
    if (gProjectileTypesTable[controller->projectileType].entityCompCreator) {
        this->entity = gProjectileTypesTable[controller->projectileType].entityCompCreator(&zProjectileManager::factory);
    }
    projectileAsset = gProjectileTypesTable[controller->projectileType].asset;
    this->cachedID = gProjectileTypesTable[controller->projectileType].modelInstanceUID;
    this->oldPos.assign(launchData->launchPos.x, launchData->launchPos.y, launchData->launchPos.z);
    t1 = launchData->launchPos.y;
    t2 = launchData->launchPos.z;
    this->dPos.assign(0.0f);
    if (this->entity) {
        if (gProjectileTypesTable[controller->projectileType].modelInstanceAsset) {
            launchData->model = gProjectileTypesTable[controller->projectileType].modelInstanceAsset;
        }
        if (launchData->model && launchData->model->modelPrototypeID != 0) {
            this->entity->LoadModel(launchData->model);
        }
        t3 = this->entity;
        xVec3Copy(&t3->matrix.pos, &launchData->launchPos);
        xMat3x3LookVec5(t3->matrix, launchData->launchDir, hintUp);
    }
    if (this->collDetect && this->entity) {
        this->collDetect->Setup(this->controller, this->entity);
    }
    if ((unsigned int)controller->initialTrajectoryType <= 8) {
        t4 = trajectoryBuilders[controller->initialTrajectoryType](&zProjectileManager::factory);
        this->trajectory = t4;
        t4->Setup(this, launchData, this->cachedID);
    }
    t5 = launchData->driver;
    if (t5) {
        this->driver = t5;
        t6 = t5->frame;
        this->lastDriverPos.assign(t6->mat.pos.x, t6->mat.pos.y, t6->mat.pos.z);
        t7 = t6->mat.pos.y;
        t8 = t6->mat.pos.z;
    }
    if (projectileAsset && projectileAsset->RibbonEffectID.internalUid != 0) {
        v1 = (unsigned int)projectileAsset->RibbonEffectID.internalUid & (scobj_size - 1);
        for (i = 0; i < scobj_size; i++) {
            if (!scobj_idbps[v1].base) {
                v2 = 0;
                goto lab31_1;
            }
            if (!(scobj_idbps[v1].base->id != projectileAsset->RibbonEffectID.internalUid)) {
                v2 = scobj_idbps[v1].base;
                goto lab31_1;
            }
            if (v1 + 1 == scobj_size) {
                v3 = 0;
            } else {
                v3 = v1 + 1;
            }
            v1 = v3;
        }
        v2 = 0;
        lab31_1:;
        this->ribbonEffect = (zRibbon *)v2;
    }
    if (projectileAsset && projectileAsset->AuraFXScriptID.internalUid != 0) {
        t9 = scobj_idbps;
        v4 = (unsigned int)projectileAsset->AuraFXScriptID.internalUid & (scobj_size - 1);
        for (i1 = 0; i1 < scobj_size; i1++) {
            if (!t9[v4].base) {
                v5 = 0;
                goto lab43_2;
            }
            if (!(t9[v4].base->id != projectileAsset->AuraFXScriptID.internalUid)) {
                v5 = t9[v4].base;
                goto lab43_2;
            }
            if (v4 + 1 == scobj_size) {
                v6 = 0;
            } else {
                v6 = v4 + 1;
            }
            v4 = v6;
        }
        v5 = 0;
        lab43_2:;
        if (v5->baseType == 0x49b20000) {
            v7 = (unsigned int)projectileAsset->AuraFXScriptID.internalUid & (scobj_size - 1);
            for (i2 = 0; i2 < scobj_size; i2++) {
                if (!t9[v7].base) {
                    v8 = 0;
                    goto lab53_3;
                }
                if (!(t9[v7].base->id != projectileAsset->AuraFXScriptID.internalUid)) {
                    v8 = t9[v7].base;
                    goto lab53_3;
                }
                if (v7 + 1 == scobj_size) {
                    v9 = 0;
                } else {
                    v9 = v7 + 1;
                }
                v7 = v9;
            }
            v8 = 0;
            lab53_3:;
            this->auraFXAsset = (zFXScriptSpawnPt *)v8;
        }
    }
    if (this->trajectory) {
        xMat4x3 matrixCopy;
        matrixCopy = this->trajectory->matrix;
        if (this->auraFXAsset && !this->auraFXScriptSpawnPoint) {
            this->auraFXScriptSpawnPoint = this->EmitEffect(this->auraFXAsset, &matrixCopy, true);
        }
        matrixCopy.pos.Add(controller->ribbonOffset);
        if (this->ribbonEffect && this->ribbon) {
            t10 = this->ribbonEffect->asset;
            if (t10->autoCalcNorm) {
                this->ribbon->insert(matrixCopy.pos, 0.0f, t10->size, 1.0f, 0);
            } else {
                this->ribbon->insert(matrixCopy.pos, matrixCopy.up, t10->size, 1.0f, 0);
            }
        }
    }
    if (gProjectileTypesTable[controller->projectileType].asset && gProjectileTypesTable[controller->projectileType].asset->TimeoutFXScriptID.internalUid != 0) {
        t11 = scobj_idbps;
        v10 = (unsigned int)gProjectileTypesTable[controller->projectileType].asset->TimeoutFXScriptID.internalUid & (scobj_size - 1);
        for (i3 = 0; i3 < scobj_size; i3++) {
            if (!t11[v10].base) {
                v11 = 0;
                goto lab74_4;
            }
            if (!(t11[v10].base->id != gProjectileTypesTable[controller->projectileType].asset->TimeoutFXScriptID.internalUid)) {
                v11 = t11[v10].base;
                goto lab74_4;
            }
            if (v10 + 1 == scobj_size) {
                v12 = 0;
            } else {
                v12 = v10 + 1;
            }
            v10 = v12;
        }
        v11 = 0;
        lab74_4:;
        if (v11->baseType == 0x49b20000) {
            v13 = (unsigned int)gProjectileTypesTable[controller->projectileType].asset->TimeoutFXScriptID.internalUid & (scobj_size - 1);
            for (i4 = 0; i4 < scobj_size; i4++) {
                if (!t11[v13].base) {
                    v14 = 0;
                    goto lab84_5;
                }
                if (!(t11[v13].base->id != gProjectileTypesTable[controller->projectileType].asset->TimeoutFXScriptID.internalUid)) {
                    v14 = t11[v13].base;
                    goto lab84_5;
                }
                if (v13 + 1 == scobj_size) {
                    v15 = 0;
                } else {
                    v15 = v13 + 1;
                }
                v13 = v15;
            }
            v14 = 0;
            lab84_5:;
            this->timeoutFXAsset = (zFXScriptSpawnPt *)v14;
        }
    }
    if (gProjectileTypesTable[controller->projectileType].asset && gProjectileTypesTable[controller->projectileType].asset->ExplosionFXScriptID.internalUid != 0) {
        t12 = scobj_idbps;
        v16 = (unsigned int)gProjectileTypesTable[controller->projectileType].asset->ExplosionFXScriptID.internalUid & (scobj_size - 1);
        for (i5 = 0; i5 < scobj_size; i5++) {
            if (!t12[v16].base) {
                v17 = 0;
                goto lab96_6;
            }
            if (!(t12[v16].base->id != gProjectileTypesTable[controller->projectileType].asset->ExplosionFXScriptID.internalUid)) {
                v17 = t12[v16].base;
                goto lab96_6;
            }
            if (v16 + 1 == scobj_size) {
                v18 = 0;
            } else {
                v18 = v16 + 1;
            }
            v16 = v18;
        }
        v17 = 0;
        lab96_6:;
        if (v17->baseType == 0x49b20000) {
            v19 = (unsigned int)gProjectileTypesTable[controller->projectileType].asset->ExplosionFXScriptID.internalUid & (scobj_size - 1);
            for (i6 = 0; i6 < scobj_size; i6++) {
                if (!t12[v19].base) {
                    v20 = 0;
                    goto lab106_7;
                }
                if (!(t12[v19].base->id != gProjectileTypesTable[controller->projectileType].asset->ExplosionFXScriptID.internalUid)) {
                    v20 = t12[v19].base;
                    goto lab106_7;
                }
                if (v19 + 1 == scobj_size) {
                    v21 = 0;
                } else {
                    v21 = v19 + 1;
                }
                v19 = v21;
            }
            v20 = 0;
            lab106_7:;
            this->explosionFXAsset = (zFXScriptSpawnPt *)v20;
        }
    }
    if (gProjectileTypesTable[controller->projectileType].asset && gProjectileTypesTable[controller->projectileType].asset->PingFXScriptID.internalUid != 0) {
        t13 = scobj_idbps;
        v22 = (unsigned int)gProjectileTypesTable[controller->projectileType].asset->PingFXScriptID.internalUid & (scobj_size - 1);
        for (i7 = 0; i7 < scobj_size; i7++) {
            if (!t13[v22].base) {
                v23 = 0;
                goto lab118_8;
            }
            if (!(t13[v22].base->id != gProjectileTypesTable[controller->projectileType].asset->PingFXScriptID.internalUid)) {
                v23 = t13[v22].base;
                goto lab118_8;
            }
            if (v22 + 1 == scobj_size) {
                v24 = 0;
            } else {
                v24 = v22 + 1;
            }
            v22 = v24;
        }
        v23 = 0;
        lab118_8:;
        if (v23->baseType == 0x49b20000) {
            v25 = (unsigned int)gProjectileTypesTable[controller->projectileType].asset->PingFXScriptID.internalUid & (scobj_size - 1);
            for (i8 = 0; i8 < scobj_size; i8++) {
                if (!t13[v25].base) {
                    v26 = 0;
                    goto lab128_9;
                }
                if (!(t13[v25].base->id != gProjectileTypesTable[controller->projectileType].asset->PingFXScriptID.internalUid)) {
                    v26 = t13[v25].base;
                    goto lab128_9;
                }
                if (v25 + 1 == scobj_size) {
                    v27 = 0;
                } else {
                    v27 = v25 + 1;
                }
                v25 = v27;
            }
            v26 = 0;
            lab128_9:;
            this->pingFXAsset = (zFXScriptSpawnPt *)v26;
        }
    }
    if (gProjectileTypesTable[controller->projectileType].asset && gProjectileTypesTable[controller->projectileType].asset->MuzzleFlashFXScriptID.internalUid != 0) {
        t14 = scobj_idbps;
        v28 = (unsigned int)gProjectileTypesTable[controller->projectileType].asset->MuzzleFlashFXScriptID.internalUid & (scobj_size - 1);
        for (i9 = 0; i9 < scobj_size; i9++) {
            if (!t14[v28].base) {
                v29 = 0;
                goto lab140_10;
            }
            if (!(t14[v28].base->id != gProjectileTypesTable[controller->projectileType].asset->MuzzleFlashFXScriptID.internalUid)) {
                v29 = t14[v28].base;
                goto lab140_10;
            }
            if (v28 + 1 == scobj_size) {
                v30 = 0;
            } else {
                v30 = v28 + 1;
            }
            v28 = v30;
        }
        v29 = 0;
        lab140_10:;
        if (v29->baseType == 0x49b20000) {
            v31 = (unsigned int)gProjectileTypesTable[controller->projectileType].asset->MuzzleFlashFXScriptID.internalUid & (scobj_size - 1);
            for (i10 = 0; i10 < scobj_size; i10++) {
                if (!t14[v31].base) {
                    v32 = 0;
                    goto lab150_11;
                }
                if (!(t14[v31].base->id != gProjectileTypesTable[controller->projectileType].asset->MuzzleFlashFXScriptID.internalUid)) {
                    v32 = t14[v31].base;
                    goto lab150_11;
                }
                if (v31 + 1 == scobj_size) {
                    v33 = 0;
                } else {
                    v33 = v31 + 1;
                }
                v31 = v33;
            }
            v32 = 0;
            lab150_11:;
            this->muzzleFXAsset = (zFXScriptSpawnPt *)v32;
        }
    }
    if (gProjectileTypesTable[controller->projectileType].asset && gProjectileTypesTable[controller->projectileType].asset->InAirAuraFXScriptID.internalUid != 0) {
        t15 = scobj_idbps;
        v34 = (unsigned int)gProjectileTypesTable[controller->projectileType].asset->InAirAuraFXScriptID.internalUid & (scobj_size - 1);
        for (i11 = 0; i11 < scobj_size; i11++) {
            if (!t15[v34].base) {
                v35 = 0;
                goto lab162_12;
            }
            if (!(t15[v34].base->id != gProjectileTypesTable[controller->projectileType].asset->InAirAuraFXScriptID.internalUid)) {
                v35 = t15[v34].base;
                goto lab162_12;
            }
            if (v34 + 1 == scobj_size) {
                v36 = 0;
            } else {
                v36 = v34 + 1;
            }
            v34 = v36;
        }
        v35 = 0;
        lab162_12:;
        if (v35->baseType == 0x49b20000) {
            v37 = (unsigned int)gProjectileTypesTable[controller->projectileType].asset->InAirAuraFXScriptID.internalUid & (scobj_size - 1);
            for (i12 = 0; i12 < scobj_size; i12++) {
                if (!t15[v37].base) {
                    v38 = 0;
                    goto lab172_13;
                }
                if (!(t15[v37].base->id != gProjectileTypesTable[controller->projectileType].asset->InAirAuraFXScriptID.internalUid)) {
                    v38 = t15[v37].base;
                    goto lab172_13;
                }
                if (v37 + 1 == scobj_size) {
                    v39 = 0;
                } else {
                    v39 = v37 + 1;
                }
                v37 = v39;
            }
            v38 = 0;
            lab172_13:;
            this->inAirAuraFXAsset = (zFXScriptSpawnPt *)v38;
        }
    }
    this->Update(0.0f);
    this->controller->ProjectileWasSpawned(this, launchData);
    switch (launchData->havokMotion) {
    case (zProjectileHavok::eHavok_Mode)1:
        this->SwitchProjectileToHavok(launchData, 0);
        break;
    case (zProjectileHavok::eHavok_Mode)0:
        this->trajectory->SwitchHavokMode((zProjectileHavok::eHavok_Mode)0, launchData, this->controller);
        break;
    }
    v40 = 1;
    t16 = projectileAsset->SoundsPhysics.SoundHit.indices._p;
    v41 = 1;
    v42 = 0;
    if ((int)projectileAsset->SoundsPhysics.SoundHit.sourceString._p && (signed char)*(unsigned char *)projectileAsset->SoundsPhysics.SoundHit.sourceString._p && (int)t16 && *(int *)t16) {
        v42 = 1;
    }
    if (!v42) {
        v43 = 0;
        t17 = projectileAsset->SoundsPhysics.SoundScrape.indices._p;
        if ((int)projectileAsset->SoundsPhysics.SoundScrape.sourceString._p && (signed char)*(unsigned char *)projectileAsset->SoundsPhysics.SoundScrape.sourceString._p && (int)t17 && *(int *)t17) {
            v43 = 1;
        }
        if (!v43) {
            v41 = 0;
        }
    }
    if (!v41) {
        v44 = 0;
        t18 = projectileAsset->SoundsPhysics.SoundRoll.indices._p;
        if ((int)projectileAsset->SoundsPhysics.SoundRoll.sourceString._p && (signed char)*(unsigned char *)projectileAsset->SoundsPhysics.SoundRoll.sourceString._p && (int)t18 && *(int *)t18) {
            v44 = 1;
        }
        if (!v44) {
            v40 = 0;
        }
    }
    if (v40) {
        t19 = sPhysQueue.first;
        t20 = sPhysQueue.size;
        t21 = (t19 + t20) % 512;
        if (t20 >= 512) {
            sPhysQueue.first = (t19 + 1) % 512;
        } else {
            sPhysQueue.size++;
        }
        t22 = sPhysQueue.data[t21];
        this->soundSourcesPhysics = t22;
        t22->m_bScheduledForDelete = false;
        ((xVec3 *)&t22->m_soundPhysicsData)->assign(projectileAsset->SoundsPhysics.PhysicsData.MinVelocity, projectileAsset->SoundsPhysics.PhysicsData.MaxVelocity, projectileAsset->SoundsPhysics.PhysicsData.MinRun);
        t23 = projectileAsset->SoundsPhysics.PhysicsData.MaxVelocity;
        t24 = projectileAsset->SoundsPhysics.PhysicsData.MinRun;
        t22->m_soundPhysicsData.MaxRun = projectileAsset->SoundsPhysics.PhysicsData.MaxRun;
        t22->m_soundPhysicsData.MaxRise = projectileAsset->SoundsPhysics.PhysicsData.MaxRise;
        ((zSoundAsset *)t22)->Init((const char *)projectileAsset->SoundsPhysics.SoundHit.sourceString._p, (int *)projectileAsset->SoundsPhysics.SoundHit.indices._p, projectileAsset->SoundsPhysics.SoundHit.streamed);
        t22->m_soundScrape.Init((const char *)projectileAsset->SoundsPhysics.SoundScrape.sourceString._p, (int *)projectileAsset->SoundsPhysics.SoundScrape.indices._p, projectileAsset->SoundsPhysics.SoundScrape.streamed);
        t22->m_soundRoll.Init((const char *)projectileAsset->SoundsPhysics.SoundRoll.sourceString._p, (int *)projectileAsset->SoundsPhysics.SoundRoll.indices._p, projectileAsset->SoundsPhysics.SoundRoll.streamed);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80183210, size 0x41C, line 284. Compiles, but does not match the original code.
void zProjectile::Update(float dt) {
    float prevTime;
    if (this->update) {
        this->timeAlive += dt;
        if (this->timeSinceDrop >= 0.0f) {
            this->timeSinceDrop += dt;
        }
        if (this->timeSinceThrow >= 0.0f) {
            this->timeSinceThrow += dt;
        }
        this->timeSinceMovedDuringCollision += dt;
        this->numHitsPerFrame = 0;
        this->trappedOldPos = this->entity->matrix.pos;
        if (this->timeUntilPingSpawnable > 0.0f) {
            this->timeUntilPingSpawnable -= dt;
        }
        if (this->entity) {
            this->killedByTrajectory = this->trajectory->IsKilled();
            if (this->trajectory && !this->killedByTrajectory) {
                this->trajectory->Update(dt);
                this->killedByTrajectory = this->trajectory->IsKilled();
                xVec3 curPos;
                xVec3 newDrivPos;
                if (this->driver) {
                    xVec3 delta;
                    curPos = this->trajectory->matrix.pos;
                    xEntFrame *t1 = this->driver->frame;
                    float t2 = t1->mat.pos.x;
                    float t3 = t1->mat.pos.y;
                    float t4 = t1->mat.pos.z;
                    newDrivPos = t1->mat.pos;
                    delta.x = t2 - this->lastDriverPos.x;
                    delta.y = t3 - this->lastDriverPos.y;
                    delta.z = t4 - this->lastDriverPos.z;
                    this->trajectory->Shift(delta);
                }
                float t5 = this->trajectory->matrix.pos.y;
                prevTime = this->trajectory->matrix.pos.z;
                float t6 = this->trajectory->matrix.pos.x;
                curPos.x = t6;
                curPos.y = t5;
                curPos.z = prevTime;
                zProjectileEntity *t7 = this->entity;
                t7->matrix.pos.x = t6;
                t7->matrix.pos.y = t5;
                t7->matrix.pos.z = prevTime;
                if (this->driver) {
                    this->lastDriverPos = newDrivPos;
                } else {
                    prevTime = this->m_dynamicData.rotationSpeeds.x;
                    if (0.0f != prevTime) {
                        zProjectileEntity *t8 = this->entity;
                        xMat3x3 tmp3;
                        xMat3x3RotC(&tmp3, t8->matrix.right.x, t8->matrix.right.y, t8->matrix.right.z, prevTime * dt);
                        xMat3x3Mul(&t8->matrix, &t8->matrix, &tmp3);
                    } else {
                        prevTime = this->m_dynamicData.rotationSpeeds.y;
                        if (prevTime != 0.0f) {
                            zProjectileEntity *t9 = this->entity;
                            xMat3x3 tmp2;
                            xMat3x3RotC(&tmp2, t9->matrix.up.x, t9->matrix.up.y, t9->matrix.up.z, prevTime * dt);
                            xMat3x3Mul(&t9->matrix, &t9->matrix, &tmp2);
                        } else {
                            prevTime = this->m_dynamicData.rotationSpeeds.z;
                            if (prevTime != 0.0f) {
                                zProjectileEntity *t10 = this->entity;
                                xMat3x3 tmp1;
                                xMat3x3RotC(&tmp1, t10->matrix.at.x, t10->matrix.at.y, t10->matrix.at.z, prevTime * dt);
                                xMat3x3Mul(&t10->matrix, &t10->matrix, &tmp1);
                            }
                        }
                    }
                }
                zProjectileTrajectory *t11 = this->trajectory;
                xMat4x3 curMatrix;
                curMatrix = t11->matrix;
                zProjectileEntity *t12 = this->entity;
                t12->matrix = t11->matrix;
                float t13 = curMatrix.pos.z;
                float t14 = curMatrix.pos.y - this->oldPos.y;
                this->dPos.x = curMatrix.pos.x - this->oldPos.x;
                this->dPos.y = t14;
                this->dPos.z = t13 - this->oldPos.z;
                this->oldPos = this->trajectory->matrix.pos;
            }
            this->controller->ProjectileWasUpdated(this);
            this->ProcessTimeout();
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80183650, size 0x24C, line 433. Compiles, but does not match the original code.
void zProjectile::TriggerMuzzleFlash(xEnt *driver, int bone, xMat4x3 collmat) {
    if (this->muzzleFXAsset) {
        zFXScriptSpawnPt *t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zProjectile");
        zFXScriptSpawnPt *fxSpawn = t1;
        if (t1) {
            t1->PoolInit(this->muzzleFXAsset->fxScript, true);
            if (driver) {
                fxSpawn->driver = driver;
                if (bone == -1) {
                    fxSpawn->attachBone = fxSpawn->asset->Entity.bone;
                } else {
                    fxSpawn->attachBone = bone;
                }
                fxSpawn->model = driver->model;
            } else {
                fxSpawn->baseTransform.transform.pos = collmat.pos;
            }
            fxSpawn->baseTransform.transform.right = collmat.right;
            fxSpawn->baseTransform.transform.flags = collmat.flags;
            fxSpawn->baseTransform.transform.up = collmat.up;
            fxSpawn->baseTransform.transform.pad1 = collmat.pad1;
            fxSpawn->baseTransform.transform.at = collmat.at;
            fxSpawn->baseTransform.transform.pad2 = collmat.pad2;
            fxSpawn->useInitialRotationPointDrive = true;
            fxSpawn->Setup();
            fxSpawn->Run();
        }
    }
    zRibbon *t2 = this->ribbonEffect;
    if (t2) {
        xFXRibbon *t3 = zFXRibbonPoolNew();
        if (t3) {
            t3->set_config(&t2->config);
        }
        this->ribbon = t3;
    }
    if (this->inAirAuraFXAsset && !this->inAirAuraFXScriptSpawnPoint) {
        xMat4x3 matrixCopy;
        matrixCopy = this->trajectory->matrix;
        this->inAirAuraFXScriptSpawnPoint = this->EmitEffect(this->inAirAuraFXAsset, &matrixCopy, true);
    }
    if (this->auraFXAsset) {
        this->auraFXScriptSpawnPoint->RemoveParticles(0.0f);
        this->auraFXScriptSpawnPoint->RemoveObjects();
        this->auraFXScriptSpawnPoint->Stop();
        this->auraFXScriptSpawnPoint->Cleanup();
        this->auraFXScriptSpawnPoint = 0;
    }
}
#endif

// 0x801838A0, size 0x48, line 504
bool zProjectile::CheckProjectileDeath() {
    bool v1 = false;
    if (((((this->m_dynamicData.killedByController || this->killedByCollision) || this->killedByManager) || this->killedBySuperProjectile) || this->killedByTrajectory) || this->killedByTimer) {
        v1 = true;
    }
    return v1;
}

// 0x801838F0, size 0x188, line 541
void zProjectile::SwitchTrajectory(eProjectileTrajectoryType type, zProjectileController *a1, zProjectileLaunchData *launchData, xBase *a3) {
    static const xVec3 hintUp = { 0.0f, 1.0f };
    if (a3) {
        this->owner = a3;
    }
    if (a1) {
        this->controller = a1;
    }
    if (this->trajectory) {
        this->trajectory->Cleanup();
        zProjectileManager::factory.DeallocMem(this->trajectory);
    }
    zProjectileTrajectory *t1 = trajectoryBuilders[type](&zProjectileManager::factory);
    this->trajectory = t1;
    t1->owner = this;
    World::ModelInstanceAsset *tab = gProjectileTypesTable[zProjectileTypes_GetTypeFromTrajectory(type)].modelInstanceAsset;
    if (tab) {
        launchData->model = tab;
    }
    launchData->launchPos = this->entity->matrix.pos;
    if (this->trajectory) {
        this->trajectory->Setup(this, launchData, this->cachedID);
    }
    zProjectileEntity *t2 = this->entity;
    if (t2) {
        xVec3Copy(&t2->matrix.pos, (const xVec3 *)launchData);
        xMat3x3LookVec5(t2->matrix, launchData->launchDir.x, launchData->launchDir.y, launchData->launchDir.z, hintUp);
    }
    if (this->collDetect && this->entity) {
        this->collDetect->Setup(this->controller, this->entity);
    }
}

#ifdef NON_MATCHING
// 0x80183A80, size 0x4A8, line 598. Compiles, but does not match the original code.
void zProjectile::SwitchProjectileToHavok(zProjectileLaunchData *launchData, zProjectileController *controller) {
    if (controller) {
        this->controller = controller;
    }
    float t1 = launchData->launchDir.length();
    xVec3 targetDirection;
    xVec3 startPosition;
    float toHitDistance;
    targetDirection.assign(launchData->launchDir.x, launchData->launchDir.y, launchData->launchDir.z);
    float t2 = launchData->launchDir.dot(launchData->launchDir);
    if (t2 > 0.0f) {
        targetDirection.Scale(xinvsqrt(t2));
    }
    startPosition.assign(launchData->launchPos.x, launchData->launchPos.y, launchData->launchPos.z);
    float t3 = launchData->launchPos.y;
    float t4 = launchData->launchPos.z;
    xVec3 targetPosition;
    xVec3 targetVector;
    if (0.0f == t1) {
        targetPosition.Scale(targetDirection, 200.0f);
    } else {
        targetPosition.Scale(targetDirection, t1);
    }
    targetPosition.Add(startPosition);
    this->trajectory->ComputeTrajectory(startPosition, targetPosition, targetVector, this->m_dynamicData.maxParabTrajLaunchAngle, this->m_dynamicData.trajLaunchSpeed, this->m_dynamicData.antiGravity);
    float t5 = targetVector.length();
    float v1;
    if (t5 > ((const zProjectile *)this)->m_dynamicData.trajLaunchSpeed) {
        float t6 = xinvsqrt(targetVector.dot(targetVector));
        float t7 = targetVector.x * t6;
        float t8 = targetVector.y * t6;
        toHitDistance = targetVector.z * t6;
        targetVector.assign(t7, t8, toHitDistance);
        targetVector.assign(t7 * this->m_dynamicData.trajLaunchSpeed, t8 * this->m_dynamicData.trajLaunchSpeed, toHitDistance * this->m_dynamicData.trajLaunchSpeed);
        v1 = t8 * this->m_dynamicData.trajLaunchSpeed;
    } else {
        v1 = t5;
    }
    if (launchData) {
        launchData->launchDir.assign(targetVector.x, targetVector.y, targetVector.z);
        float t9 = targetVector.y;
        float t10 = targetVector.z;
        launchData->launchPos.assign(startPosition.x, startPosition.y, startPosition.z);
        float t11 = startPosition.y;
        float t12 = startPosition.z;
        this->trajectory->SwitchHavokMode((zProjectileHavok::eHavok_Mode)1, launchData, controller);
        return;
    }
    zProjectileLaunchData newLaunchData;
    newLaunchData.launchPos.x = xVec3::m_Null.x;
    newLaunchData.launchPos.y = xVec3::m_Null.y;
    newLaunchData.parabolaDuration = 0.0f;
    newLaunchData.parabolaSpeed = 0.0f;
    newLaunchData.target = 0;
    newLaunchData.model = 0;
    newLaunchData.driver = 0;
    newLaunchData.attachedEnt = 0;
    newLaunchData.attachedEntBone = -1;
    newLaunchData.mat = 0;
    newLaunchData.havokMotion = (zProjectileHavok::eHavok_Mode)1;
    newLaunchData.launchDir.assign(targetVector.x, targetVector.y, targetVector.z);
    newLaunchData.launchPos.assign(startPosition.x, startPosition.y, startPosition.z);
    this->trajectory->SwitchHavokMode((zProjectileHavok::eHavok_Mode)1, &newLaunchData, controller);
}
#endif

// 0x80183F40, size 0x220, line 672
// TODO: void zProjectile::ProcessTimeout()
//   locals: bool shouldEmitEffect; bool shouldDie; float timeToKillInAir; float timeToKillAfterDrop; float timeToKillAlive
//           ; xMat4x3 projectileLocation

// 0x80184170, size 0x2A8, line 748
void zProjectile::ProcessCollision(xMat4x3 *collisionLocation, xBase *collidedBody) {
    xMat4x3 projectileLocation;
    projectileLocation = this->trajectory->matrix;
    this->numHitsPerFrame++;
    if (this->ribbonEffect && this->ribbon) {
        xFXRibbon *tmp1;
        tmp1 = this->ribbon;
        this->ribbon->clear();
        zFXRibbonPoolDelete(tmp1);
        this->ribbon = 0;
    }
    zFXScriptSpawnPt *t1 = this->auraFXAsset;
    if (t1 && !this->auraFXScriptSpawnPoint) {
        this->auraFXScriptSpawnPoint = this->EmitEffect(t1, &projectileLocation, true);
    }
    int v2 = 0;
    if (((((this->m_dynamicData.killedByController || this->killedByCollision) || this->killedByManager) || this->killedBySuperProjectile) || this->killedByTrajectory) || this->killedByTimer) {
        v2 = 1;
    }
    if (!v2) {
        this->controller->ProjectileCollided(this, (zProjectileController::CollisionDataType)0, collidedBody);
        collidedBody = 0;
        if (((((this->m_dynamicData.killedByController || this->killedByCollision) || this->killedByManager) || this->killedBySuperProjectile) || this->killedByTrajectory) || this->killedByTimer) {
            collidedBody = (xBase *)0x1;
        }
        if (collidedBody && this->explosionFXAsset && !this->explosionFXScriptSpawnPoint) {
            this->explosionFXScriptSpawnPoint = this->EmitEffect(this->explosionFXAsset, &projectileLocation, false);
        }
        if (!collidedBody && this->pingFXAsset) {
            if (!this->pingFXScriptSpawnPoint || this->pingFXScriptSpawnPoint->state) {
                if (this->timeUntilPingSpawnable <= 0.0f) {
                    this->timeUntilPingSpawnable = 1.5f;
                    zFXScriptSpawnPt *t2 = this->pingFXAsset;
                    this->pingFXScriptSpawnPoint = this->EmitEffect(t2, collisionLocation, false);
                }
            }
        }
    }
    if (this->inAirAuraFXScriptSpawnPoint) {
        this->inAirAuraFXScriptSpawnPoint->RemoveParticles(0.0f);
        this->inAirAuraFXScriptSpawnPoint->RemoveObjects();
        this->inAirAuraFXScriptSpawnPoint->Stop();
        this->inAirAuraFXScriptSpawnPoint->Cleanup();
        this->inAirAuraFXScriptSpawnPoint = 0;
    }
}

// 0x80184420, size 0x274, line 798
void zProjectile::ProcessProjectileCollision(zProjectile *otherProjectile) {
    eProjectileType otherType = otherProjectile->controller->projectileType;
    if (this->ribbonEffect && this->ribbon) {
        xFXRibbon *tmp1;
        tmp1 = this->ribbon;
        this->ribbon->clear();
        zFXRibbonPoolDelete(tmp1);
        this->ribbon = 0;
    }
    zFXScriptSpawnPt *t1 = this->auraFXAsset;
    if (t1 && !this->auraFXScriptSpawnPoint) {
        xMat4x3 projectileLocation;
        projectileLocation = this->trajectory->matrix;
        this->auraFXScriptSpawnPoint = this->EmitEffect(t1, &projectileLocation, true);
    }
    if ((unsigned int)(otherType - 20) <= 2 && (unsigned int)(this->controller->projectileType - 20) > 2) {
        xMat4x3 projectileLocation_2;
        projectileLocation_2 = this->trajectory->matrix;
        zFXScriptSpawnPt *t2 = this->explosionFXAsset;
        if (t2 && !this->explosionFXScriptSpawnPoint) {
            this->explosionFXScriptSpawnPoint = this->EmitEffect(t2, &projectileLocation_2, false);
        }
        this->killedBySuperProjectile = true;
    }
    if ((unsigned int)(this->controller->projectileType - 20) <= 2 && (unsigned int)(otherType - 20) > 2) {
        this->controller->ProjectileCollided(this, (zProjectileController::CollisionDataType)1, otherProjectile);
    }
    if (this->inAirAuraFXScriptSpawnPoint) {
        this->inAirAuraFXScriptSpawnPoint->RemoveParticles(0.0f);
        this->inAirAuraFXScriptSpawnPoint->RemoveObjects();
        this->inAirAuraFXScriptSpawnPoint->Stop();
        this->inAirAuraFXScriptSpawnPoint->Cleanup();
        this->inAirAuraFXScriptSpawnPoint = 0;
    }
}

// 0x801846A0, size 0x234, line 857
void zProjectile::ProcessLaserCollision(zRunEntLaser *laser) {
    eLaserType laserType = laser->type;
    if (this->ribbonEffect && this->ribbon) {
        xFXRibbon *tmp1;
        tmp1 = this->ribbon;
        this->ribbon->clear();
        zFXRibbonPoolDelete(tmp1);
        this->ribbon = 0;
    }
    zFXScriptSpawnPt *t1 = this->auraFXAsset;
    if (t1 && !this->auraFXScriptSpawnPoint) {
        xMat4x3 projectileLocation;
        projectileLocation = this->trajectory->matrix;
        this->auraFXScriptSpawnPoint = this->EmitEffect(t1, &projectileLocation, true);
    }
    if ((unsigned int)(laserType - 1) <= 1) {
        xMat4x3 projectileLocation_2;
        projectileLocation_2 = this->trajectory->matrix;
        zFXScriptSpawnPt *t2 = this->explosionFXAsset;
        if (t2 && !this->explosionFXScriptSpawnPoint) {
            this->explosionFXScriptSpawnPoint = this->EmitEffect(t2, &projectileLocation_2, false);
        }
        this->controller->ProjectileCollided(this, (zProjectileController::CollisionDataType)2, laser);
    }
    if (this->inAirAuraFXScriptSpawnPoint) {
        this->inAirAuraFXScriptSpawnPoint->RemoveParticles(0.0f);
        this->inAirAuraFXScriptSpawnPoint->RemoveObjects();
        this->inAirAuraFXScriptSpawnPoint->Stop();
        this->inAirAuraFXScriptSpawnPoint->Cleanup();
        this->inAirAuraFXScriptSpawnPoint = 0;
    }
}

#ifdef NON_MATCHING
// 0x801848E0, size 0xA4, line 906. Compiles, but does not match the original code.
xVec3 zProjectile::GetPosition() {
    xMat4x3 tempMatrix;
    xMat4x3Copy(&tempMatrix, &this->trajectory->matrix);
    xVec3 ret_;
    xVec3Copy(&ret_, &this->trajectory->matrix.pos);
    return ret_;
}
#endif

#ifdef NON_MATCHING
// 0x80184990, size 0x124, line 940. Compiles, but does not match the original code.
zFXScriptSpawnPt *zProjectile::EmitEffect(zFXScriptSpawnPt *fx, xMat4x3 *location, bool enableFXVelocityScaling) {
    zFXScriptSpawnPt *t1 = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("zProjectile");
    zFXScriptSpawnPt *fxSpawn = t1;
    if (t1) {
        t1->PoolInit(fx->fxScript, true);
        fxSpawn->baseTransform.transform.pos = location->pos;
        fxSpawn->baseTransform.transform.right = location->right;
        fxSpawn->baseTransform.transform.flags = location->flags;
        fxSpawn->baseTransform.transform.up = location->up;
        fxSpawn->baseTransform.transform.pad1 = location->pad1;
        fxSpawn->baseTransform.transform.at = location->at;
        fxSpawn->baseTransform.transform.pad2 = location->pad2;
        fxSpawn->useInitialRotationPointDrive = true;
        if (enableFXVelocityScaling) {
            fxSpawn->asset = fx->asset;
            fxSpawn->driverPos = &this->trajectory->matrix.pos;
            fxSpawn->driverDPos = &this->dPos;
        }
        fxSpawn->Setup();
        fxSpawn->Run();
        return fxSpawn;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x80184AC0, size 0x60, line 1010. Compiles, but does not match the original code.
zProjectileLaunchData::zProjectileLaunchData() {
    this->launchPos.x = xVec3::m_Null.x;
    this->launchPos = xVec3::m_Null;
    this->parabolaDuration = 0.0f;
    this->parabolaSpeed = 0.0f;
    this->target = 0;
    this->model = 0;
    this->driver = 0;
    this->attachedEnt = 0;
    this->attachedEntBone = -1;
    this->mat = 0;
    this->havokMotion = (zProjectileHavok::eHavok_Mode)1;
}
#endif

// 0x80184B20, size 0x1C, line 1274
xVec3 *zProjectile::GetPos() {
    if (this->entity) {
        return &this->entity->matrix.pos;
    } else {
        return 0;
    }
}

// 0x80184B40, size 0x38, line 1279
zPlayer *zProjectile::GetPlayerOwner() {
    if (this->owner && this->owner->baseType == 0x49840000) {
        return (zPlayer *)this->owner;
    } else {
        if (this->m_dynamicData.playerOwner) {
            return this->m_dynamicData.playerOwner;
        }
        return 0;
    }
}
