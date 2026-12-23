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

#ifdef NON_MATCHING
// 0x8018ABC0, size 0x20C, line 85. Compiles, but does not match the original code.
void zProjectileManager::SceneExit() {
    unsigned int i = 0;
    zProjectile *curProjectile;
    zProjectile *toDelete;
    zProjectileManager *v2 = this;
    int v3;
    unsigned int v4;
    unsigned int v5;
    unsigned int v6;
    unsigned int v7;
    unsigned int v8;
    unsigned int v9;
    unsigned int v10;
    unsigned int v11;
    xFXRibbon *tmp1;
    for (v3 = 0; i < 23; v3 += 4) {
        curProjectile = v2->projectiles[0];
        while (curProjectile) {
            toDelete = curProjectile;
            curProjectile = curProjectile->nextProjectile;
            zProjectileEntity *t1 = toDelete->entity;
            if (t1) {
                ((VObj_24_1_663C *)t1->modelRenderInfo)->f1();
                t1->modelRenderInfo = (xOGRenderHelper::ModelHelperInfo *)i;
                t1->modelInstanceAsset = (World::ModelInstanceAsset *)i;
            }
            ((VObj_94_1_663C *)toDelete->trajectory)->f1();
            if (toDelete->ribbonEffect && toDelete->ribbon) {
                tmp1 = toDelete->ribbon;
                toDelete->ribbon->clear();
                zFXRibbonPoolDelete(tmp1);
                toDelete->ribbon = (xFXRibbon *)i;
            }
            zSoundSourcesPhysics *t2 = toDelete->soundSourcesPhysics;
            if (t2) {
                if (t2->m_soundScrape.event && !System::gSysForceExit && t2->m_soundScrape.event) {
                    t2->m_soundScrape.event->stop(false);
                }
                if (t2->m_soundRoll.event && !System::gSysForceExit && t2->m_soundRoll.event) {
                    t2->m_soundRoll.event->stop(false);
                }
                t2->m_bScheduledForDelete = true;
                toDelete->soundSourcesPhysics = (zSoundSourcesPhysics *)i;
            }
            if (toDelete->trajectory) {
                zProjectileManager::factory.DeallocMem(toDelete->trajectory);
                toDelete->trajectory = (zProjectileTrajectory *)i;
            }
            if (toDelete->collDetect) {
                zProjectileManager::factory.DeallocMem(toDelete->collDetect);
                toDelete->collDetect = (zProjectileCollDetect *)i;
            }
            if (toDelete->collHandler) {
                zProjectileManager::factory.DeallocMem(toDelete->collHandler);
                toDelete->collHandler = (zProjectileCollHandler *)i;
            }
            if (toDelete->entity) {
                zProjectileManager::factory.DeallocMem(toDelete->entity);
                toDelete->entity = (zProjectileEntity *)i;
            }
            v4 = *(int *)((char *)this + v3 + 0x3c);
            if ((unsigned int)v4 == (unsigned int)toDelete) {
                *(int *)((char *)this + v3 + 0x3c) = *(int *)v4;
            } else {
                while (v4) {
                    int t3 = *(int *)v4;
                    if ((unsigned int)t3 == (unsigned int)toDelete) {
                        *(zProjectile **)v4 = toDelete->nextProjectile;
                        break;
                    }
                    v4 = t3;
                }
            }
            zProjectileManager::factory.DeallocMem(toDelete);
        }
        v5 = i;
        v6 = i;
        v7 = i;
        v8 = i;
        v9 = i;
        v10 = i;
        v11 = i;
        i++;
        v2 = (zProjectileManager *)&v2->tag_module;
    }
    zProjectileManager::factory.Deinitialize();
}
#endif

#ifdef NON_MATCHING
// 0x8018ADD0, size 0x200, line 113. Compiles, but does not match the original code.
void zProjectileManager::SceneReset() {
    unsigned int i = 0;
    zProjectile *curProjectile;
    zProjectile *toDelete;
    zProjectileManager *v2 = this;
    int v3;
    unsigned int v4;
    unsigned int v5;
    unsigned int v6;
    unsigned int v7;
    unsigned int v8;
    unsigned int v9;
    unsigned int v10;
    unsigned int v11;
    xFXRibbon *tmp1;
    for (v3 = 0; i < 23; v3 += 4) {
        curProjectile = v2->projectiles[0];
        while (curProjectile) {
            toDelete = curProjectile;
            curProjectile = curProjectile->nextProjectile;
            zProjectileEntity *t1 = toDelete->entity;
            if (t1) {
                ((VObj_24_1_663C *)t1->modelRenderInfo)->f1();
                t1->modelRenderInfo = (xOGRenderHelper::ModelHelperInfo *)i;
                t1->modelInstanceAsset = (World::ModelInstanceAsset *)i;
            }
            ((VObj_94_1_663C *)toDelete->trajectory)->f1();
            if (toDelete->ribbonEffect && toDelete->ribbon) {
                tmp1 = toDelete->ribbon;
                toDelete->ribbon->clear();
                zFXRibbonPoolDelete(tmp1);
                toDelete->ribbon = (xFXRibbon *)i;
            }
            zSoundSourcesPhysics *t2 = toDelete->soundSourcesPhysics;
            if (t2) {
                if (t2->m_soundScrape.event && !System::gSysForceExit && t2->m_soundScrape.event) {
                    t2->m_soundScrape.event->stop(false);
                }
                if (t2->m_soundRoll.event && !System::gSysForceExit && t2->m_soundRoll.event) {
                    t2->m_soundRoll.event->stop(false);
                }
                t2->m_bScheduledForDelete = true;
                toDelete->soundSourcesPhysics = (zSoundSourcesPhysics *)i;
            }
            if (toDelete->trajectory) {
                zProjectileManager::factory.DeallocMem(toDelete->trajectory);
                toDelete->trajectory = (zProjectileTrajectory *)i;
            }
            if (toDelete->collDetect) {
                zProjectileManager::factory.DeallocMem(toDelete->collDetect);
                toDelete->collDetect = (zProjectileCollDetect *)i;
            }
            if (toDelete->collHandler) {
                zProjectileManager::factory.DeallocMem(toDelete->collHandler);
                toDelete->collHandler = (zProjectileCollHandler *)i;
            }
            if (toDelete->entity) {
                zProjectileManager::factory.DeallocMem(toDelete->entity);
                toDelete->entity = (zProjectileEntity *)i;
            }
            v4 = *(int *)((char *)this + v3 + 0x3c);
            if ((unsigned int)v4 == (unsigned int)toDelete) {
                *(int *)((char *)this + v3 + 0x3c) = *(int *)v4;
            } else {
                while (v4) {
                    int t3 = *(int *)v4;
                    if ((unsigned int)t3 == (unsigned int)toDelete) {
                        *(zProjectile **)v4 = toDelete->nextProjectile;
                        break;
                    }
                    v4 = t3;
                }
            }
            zProjectileManager::factory.DeallocMem(toDelete);
        }
        v5 = i;
        v6 = i;
        v7 = i;
        v8 = i;
        v9 = i;
        v10 = i;
        v11 = i;
        i++;
        v2 = (zProjectileManager *)&v2->tag_module;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8018AFD0, size 0x100, line 139. Compiles, but does not match the original code.
unsigned int zProjectileManager::sEmit(zProjectileController *controller, zProjectileLaunchData *launchData, xBase *owner) {
    void *t1 = zProjectileManager::factory.AllocMem(232, (eFactoryMemType)13);
    void *v1;
    if (!t1) {
        v1 = 0;
    } else {
        v1 = t1;
        if (t1) {
            v1 = __ct__11zProjectileFv(t1);
        }
    }
    if (!v1) {
        return 0;
    }
    unsigned int t3 = (controller->projectileType << 24) + gProjectileManager.nextProjectileID++;
    if (gProjectileManager.nextProjectileID >= 0xffffff) {
        gProjectileManager.nextProjectileID = 1;
    }
    *(int *)((char *)v1 + 0x4) = t3;
    zProjectile *t4 = gProjectileManager.projectiles[controller->projectileType];
    gProjectileManager.projectiles[controller->projectileType] = (zProjectile *)v1;
    *(zProjectile **)v1 = t4;
    ((zProjectile *)v1)->SetupProjectile(controller, launchData, owner);
    return *(int *)((char *)v1 + 0x4);
}
#endif

#ifdef NON_MATCHING
// 0x8018B0D0, size 0x68, line 191. Compiles, but does not match the original code.
zProjectile *zProjectileManager::sFindProjectileFromID(unsigned int a0) {
    unsigned int v1;
    zProjectile *v2;
    zProjectile *v3;
    v1 = -1;
    if (a0 >> 24 <= 22) {
        v1 = a0 >> 24;
    }
    if (v1 == -1) {
        v2 = 0;
    } else {
        for (v3 = gProjectileManager.projectiles[v1]; v3; v3 = v3->nextProjectile) {
            if (v3->uniqueID == a0) {
                v2 = v3;
                goto lab10_1;
            }
        }
        v2 = 0;
        lab10_1:;
    }
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x8018B140, size 0x3B8, line 223. Compiles, but does not match the original code.
unsigned int zProjectileManager::FindClosestProjectileToPoint(const xVec3 &referencePoint, const xVec3 &referenceDirection, float a2, eProjectileType *projectileTypesAcceptList, unsigned int acceptListSize, zProjectile **projectileFilterList, unsigned int filterListSize) {
    xVec3 distanceVector;
    float closestDistance2 = 1e+38f;
    unsigned int closestID = 0;
    float coneThreshold;
    int v1 = 0;
    if (referenceDirection.x == xVec3::m_Null.x && referenceDirection.y == xVec3::m_Null.y && referenceDirection.z == xVec3::m_Null.z) {
        v1 = 1;
    }
    if (!v1 && a2 >= 0.0f && a2 < 3.1415927f) {
        coneThreshold = xcos(a2);
    } else {
        coneThreshold = -1.0f;
    }
    unsigned int i = 0;
    bool foundAccepted;
    unsigned int j;
    zProjectile *curProjectile;
    bool filtered;
    unsigned int j_2;
    float tempDistance2;
    float tempDistanceInv;
    int v2;
    bool v4;
    bool v3;
    float v5;
    float v6;
    bool v8;
    bool v7;
    int i1;
    float v9;
    float v10;
    for (; i < 23; i++) {
        if (acceptListSize) {
            v2 = 0;
            foundAccepted = v2;
            for (j = 0; j < acceptListSize + 1; j++) {
                if (i == projectileTypesAcceptList[j]) {
                    v2 = 1;
                    foundAccepted = v2;
                    break;
                }
            }
            if (foundAccepted) {
                curProjectile = this->projectiles[i];
                while (curProjectile) {
                    filtered = false;
                    if (filterListSize && filterListSize > 0) {
                        v3 = filtered;
                        for (j_2 = 0; j_2 < filterListSize; j_2++) {
                            if (curProjectile == projectileFilterList[j_2]) {
                                filtered = true;
                                v3 = filtered;
                                break;
                            }
                        }
                        v4 = v3;
                    } else {
                        v4 = filtered;
                    }
                    if (!v4) {
                        xVec3Copy(&distanceVector, &curProjectile->trajectory->matrix.pos);
                        tempDistance2 = referencePoint.Distance2(curProjectile->trajectory->matrix.pos);
                        distanceVector.Sub(curProjectile->trajectory->matrix.pos, referencePoint);
                        if (tempDistance2 < closestDistance2) {
                            tempDistanceInv = (float)xinvsqrt(tempDistance2);
                            v5 = distanceVector.y * tempDistanceInv;
                            v6 = distanceVector.x * tempDistanceInv;
                            tempDistanceInv = distanceVector.z * tempDistanceInv;
                            distanceVector.assign(v6, v5, tempDistanceInv);
                            if (-1.0f == coneThreshold || referenceDirection.z * tempDistanceInv + (referenceDirection.x * v6 + referenceDirection.y * v5) >= coneThreshold) {
                                closestDistance2 = tempDistance2;
                                closestID = curProjectile->uniqueID;
                            }
                        }
                    }
                    curProjectile = curProjectile->nextProjectile;
                }
            }
        } else {
            curProjectile = this->projectiles[i];
            while (curProjectile) {
                filtered = false;
                if (filterListSize && filterListSize > 0) {
                    v7 = filtered;
                    for (i1 = 0; i1 < filterListSize; i1++) {
                        if (curProjectile == projectileFilterList[i1]) {
                            filtered = true;
                            v7 = filtered;
                            break;
                        }
                    }
                    v8 = v7;
                } else {
                    v8 = filtered;
                }
                if (!v8) {
                    xVec3Copy(&distanceVector, &curProjectile->trajectory->matrix.pos);
                    tempDistance2 = referencePoint.Distance2(curProjectile->trajectory->matrix.pos);
                    distanceVector.Sub(curProjectile->trajectory->matrix.pos, referencePoint);
                    if (tempDistance2 < closestDistance2) {
                        tempDistanceInv = (float)xinvsqrt(tempDistance2);
                        v9 = distanceVector.y * tempDistanceInv;
                        v10 = distanceVector.x * tempDistanceInv;
                        tempDistanceInv = distanceVector.z * tempDistanceInv;
                        distanceVector.assign(v10, v9, tempDistanceInv);
                        if (-1.0f == coneThreshold || referenceDirection.z * tempDistanceInv + (referenceDirection.x * v10 + referenceDirection.y * v9) >= coneThreshold) {
                            closestDistance2 = tempDistance2;
                            closestID = curProjectile->uniqueID;
                        }
                    }
                }
                curProjectile = curProjectile->nextProjectile;
            }
        }
    }
    return closestID;
}
#endif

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
