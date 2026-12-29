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

// 0x8018AB00, size 0xC0, line 67
void zProjectileManager::ScenePrepare() {
 zProjectileManager::factory.Initialize(xMemAlloc((Memory::GlobalHeapEnum)0, 0x20000, 0, (eMemMgrTag)48), 0x20000, 0);
 zProjectileTypes_Prepare();
 for (int i = 0; i < 23; i++) this->projectiles[i] = 0;
 this->nextProjectileID = 1;
}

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

// 0x8018AFD0, size 0x100, line 139
static inline zProjectile *New__() {
 void *m = zProjectileManager::factory.AllocMem(232, (eFactoryMemType)13);
 if (!m) return 0;
 zProjectile *p = (zProjectile *)m;
 if (m) p = (zProjectile *)__ct__11zProjectileFv(m);
 return p;
}
static inline unsigned int NextId__(zProjectileManager *m, int type) {
 unsigned int id = type << 24; id += m->nextProjectileID++;
 if (m->nextProjectileID >= 0xffffff) m->nextProjectileID = 1;
 return id;
}
unsigned int zProjectileManager::sEmit(zProjectileController *controller, zProjectileLaunchData *launchData, xBase *owner) {
 zProjectile *p = New__();
 if (!p) {
  return 0;
 }
 *(int *)((char *)p + 0x4) = NextId__(&gProjectileManager, controller->projectileType);
 zProjectile *t4 = gProjectileManager.projectiles[controller->projectileType];
 gProjectileManager.projectiles[controller->projectileType] = p;
 *(zProjectile **)p = t4;
 p->SetupProjectile(controller, launchData, owner);
 return *(int *)((char *)p + 0x4);
}

// 0x8018B0D0, size 0x68, line 191
static inline int ProjectileTypeOfID__(unsigned int id) {
    unsigned int type = id >> 24;
    if (type <= 22) return type;
    return -1;
}
static inline zProjectile *FindProjectileFromID__(unsigned int id) {
    int type = ProjectileTypeOfID__(id);
    if (type == -1) return 0;
    for (zProjectile *p = gProjectileManager.projectiles[type]; p; p = p->nextProjectile) {
        if (p->uniqueID == id) return p;
    }
    return 0;
}
zProjectile *zProjectileManager::sFindProjectileFromID(unsigned int id) {
    return FindProjectileFromID__(id);
}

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

#ifdef NON_MATCHING
// 0x8018B9A0, size 0x3C0, line 383. Compiles, but does not match the original code.
void zProjectileManager::PostPhysicsTimestep(float dt) {
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 tmp1;
    xVec3 tmp2;
    unsigned int i = 0;
    zProjectileManager *v3 = this;
    do {
        int t1 = *(int *)((char *)v3 + 0x3c);
        int v4 = t1;
        while (v4) {
            if ((*(unsigned char *)((char *)v4 + 0xdc) >> 2) & 1) {
                int v5 = 0;
                if (*(int *)((char *)v4 + 0x10) && *(float *)((char *)v4 + 0x4c) < 0.0f) {
                    v5 = 1;
                }
                if (!v5) {
                    float t2 = *(float *)((char *)v4 + 0x64) - *(float *)((char *)*(int *)((char *)v4 + 0x6c) + 0x40);
                    float t3 = *(float *)((char *)v4 + 0x60) - *(float *)((char *)*(int *)((char *)v4 + 0x6c) + 0x3c);
                    float t4 = *(float *)((char *)v4 + 0x68) - *(float *)((char *)*(int *)((char *)v4 + 0x6c) + 0x44);
                    float t5 = t4 * t4 + (t3 * t3 + t2 * t2);
                    if (t5 * xrsqrt(t5) < tweak::distanceThreshold && *(int *)((char *)v4 + 0x5c) > tweak::hitsPerFrame) {
                        *(float *)((char *)v4 + 0x58) = *(float *)((char *)v4 + 0x58) + dt;
                    } else {
                        *(float *)((char *)v4 + 0x58) = 0.0f;
                    }
                    if (*(float *)((char *)v4 + 0x58) > tweak::timeoutThreshold) {
                        *(unsigned char *)((char *)v4 + 0xdc) = *(unsigned char *)((char *)v4 + 0xdc) | 8;
                    }
                }
                int t6 = *(int *)((char *)v4 + 0x70);
                *(unsigned char *)((char *)v4 + 0xdc) = (*(unsigned char *)((char *)v4 + 0xdc) & 0xffffffdf) | ((((VObj_94_23_005A *)t6)->f23() & 0x1) << 5);
                int t7 = *(int *)((char *)v4 + 0x70);
                if (t7 && !((*(unsigned char *)((char *)v4 + 0xdc) >> 5) & 1)) {
                    int v6 = 0;
                    if ((((((*(unsigned char *)((char *)v4 + 0xc) >> 6) & 1 || (*(unsigned char *)((char *)v4 + 0xdc) >> 7) & 1) || (*(unsigned char *)((char *)v4 + 0xdc) >> 6) & 1) || (*(unsigned char *)((char *)v4 + 0xdc) >> 4) & 1) || (*(unsigned char *)((char *)v4 + 0xdc) >> 5) & 1) || (*(unsigned char *)((char *)v4 + 0xdc) >> 3) & 1) {
                        v6 = 1;
                    }
                    if (!v6) {
                        ((VObj_94_10_4D16 *)t7)->f10(v6, dt);
                        int t8 = *(int *)((char *)v4 + 0x70);
                        int t9 = *(int *)((char *)t8 + 0x18);
                        *(int *)((char *)&tmp1 + 0x4) = *(int *)((char *)t8 + 0x1c);
                        *((int *)&tmp1) = t9;
                        *(int *)((char *)&tmp1 + 0x8) = *(int *)((char *)t8 + 0x20);
                        int t10 = *(int *)((char *)t8 + 0x38);
                        *(int *)((char *)&tmp2 + 0x4) = *(int *)((char *)t8 + 0x3c);
                        *((int *)&tmp2) = t10;
                        *(int *)((char *)&tmp2 + 0x8) = *(int *)((char *)t8 + 0x40);
                        if (*(int *)((char *)v4 + 0xa4) && *(int *)((char *)v4 + 0xa8)) {
                            int t11 = *(int *)((char *)*(int *)((char *)v4 + 0xa4) + 0x20);
                            if (*(unsigned char *)((char *)t11 + 0x54)) {
                                ((xFXRibbon *)*(int *)((char *)v4 + 0xa8))->insert(tmp2, 0.0f, *(float *)((char *)t11 + 0x50), 1.0f, 0);
                            } else {
                                ((xFXRibbon *)*(int *)((char *)v4 + 0xa8))->insert(tmp2, tmp1, *(float *)((char *)t11 + 0x50), 1.0f, 0);
                            }
                        }
                    }
                }
            }
            if ((*(unsigned char *)((char *)v4 + 0xdc) >> 1) & 1 && *(int *)((char *)v4 + 0x6c)) {
                int v7 = 0;
                if (*(int *)((char *)v4 + 0x10) && *(float *)((char *)v4 + 0x4c) < 0.0f) {
                    v7 = 1;
                }
                ((xOGRenderHelper::HelperInfo *)*(int *)((char *)*(int *)((char *)v4 + 0x6c) + 0x4))->SetPos((World::ModelInstanceArticle *)*(int *)((char *)*(int *)((char *)*(int *)((char *)v4 + 0x6c) + 0x4) + 0x28), *(const xMat4x3 *)(*(int *)((char *)v4 + 0x6c) + 12));
                if (v7) {
                    ((xOGRenderHelper::HelperInfo *)*(int *)((char *)*(int *)((char *)v4 + 0x6c) + 0x4))->SetLightKit((World::ModelInstanceArticle *)*(int *)((char *)*(int *)((char *)*(int *)((char *)v4 + 0x6c) + 0x4) + 0x28), &World::WorldPrivate::primaryScene->kitArray[2]);
                } else {
                    ((xOGRenderHelper::HelperInfo *)*(int *)((char *)*(int *)((char *)v4 + 0x6c) + 0x4))->SetLightKit((World::ModelInstanceArticle *)*(int *)((char *)*(int *)((char *)*(int *)((char *)v4 + 0x6c) + 0x4) + 0x28), &World::WorldPrivate::primaryScene->kitArray[3]);
                }
            }
            v4 = *(int *)v4;
        }
        unsigned int t12 = i + 1;
        i = t12;
        v3 = (zProjectileManager *)&v3->tag_module;
    } while (i < 23);
}
#endif
