// 0x8002E460, size 0x10, line 163
void xEntSceneInit() {
    all_ents_box_init = 1;
}

// 0x8002E470, size 0x4, line 171
void xEntSceneExit() {
}

// 0x8002E480, size 0xAC, line 222
void xEntAddHittableFlag(xEnt *a0) {
    if ((a0->baseType == 0x49810280 || a0->baseType == 0x49810300) || a0->baseType == 0x499a0000) {
        a0->moreFlags |= 16;
        return;
    }
    unsigned int i;
    for (i = 0; i < a0->linkArray->EventLinksArray.count; i++) {
        if (!*(unsigned char *)((char *)(a0->linkArray->EventLinksArray.data._p + i * 40) + 0x21)) {
            if ((unsigned int)*(int *)(a0->linkArray->EventLinksArray.data._p + i * 40) == 0x130037 || (unsigned int)*(int *)(a0->linkArray->EventLinksArray.data._p + i * 40) == 0xa8546b0) {
                a0->moreFlags |= 16;
                return;
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x8002E530, size 0x14C, line 249. Compiles, but does not match the original code.
void xEntInit(xEnt *a0, xEntAsset *a1) {
    a0->id = a1->id;
    a0->baseType = a1->baseType;
    unsigned int t1 = *(unsigned int *)((char *)a0 + 0x2c);
    int t2 = a1->baseFlags | 4;
    a0->linkArray = 0;
    a0->baseFlags = t2;
    a0->asset = a1;
    a0->update = xEntUpdate;
    a0->bupdate = xEntDefaultBoundUpdate;
    a0->render = xEntRender;
    a0->move = 0;
    a0->transl = xEntDefaultTranslate;
    a0->visUpdate = 0;
    a0->endUpdate = 0;
    unsigned int t3 = ((t1 & 0xffffff) | ((a1->flags & 0xff) << 24)) & 0xff00ffff;
    *(int *)((char *)a0 + 0x2c) = t3;
    a0->moreFlags = a1->moreFlags;
    a0->ffx = 0;
    *(int *)((char *)a0 + 0x2c) = ((t3 & 0xffff00ff) | ((a1->subtype & 0xff) << 8)) & 0xffffff00;
    a0->num_ffx = 0;
    a0->driven = 0;
    a0->model = 0;
    a0->storageModel = 0;
    a0->hasModelStored = 0;
    a0->frame = 0;
    int t4 = a0->baseFlags | 32;
    a0->driver = 0;
    a0->entShadow = 0;
    a0->baseFlags = t4;
    a0->pRigidBody = 0;
    a0->pRigidBodyPostScale.x = 1.0f;
    a0->pRigidBodyPostScale.y = 1.0f;
    a0->pRigidBodyPostScale.z = 1.0f;
    a0->collisionOn = 1;
}
#endif

// 0x8002E680, size 0x128, line 299
void xEntGrowGlobalBoundingBox(const xVec3 *a0) {
    float t1;
    float t5;
    float t3;
    float v1;
    float v5;
    float t2;
    float v2;
    float v6;
    float v3;
    float t4;
    float v4;
    if (all_ents_box_init) {
        t1 = a0->x;
        t2 = a0->z;
        t3 = a0->y;
        all_ents_box.lower.x = t1;
        all_ents_box.lower.y = t3;
        all_ents_box.lower.z = t2;
        all_ents_box.upper.x = t1;
        all_ents_box.upper.y = t3;
        all_ents_box.upper.z = t2;
        all_ents_box_init = 0;
        return;
    } else {
        if (a0->z < all_ents_box.lower.z) {
            v1 = a0->z;
        } else {
            v1 = all_ents_box.lower.z;
        }
        if (a0->y < all_ents_box.lower.y) {
            v2 = a0->y;
        } else {
            v2 = all_ents_box.lower.y;
        }
        if (a0->x < all_ents_box.lower.x) {
            v3 = a0->x;
        } else {
            v3 = all_ents_box.lower.x;
        }
        t4 = a0->z;
        t5 = all_ents_box.upper.z;
        all_ents_box.lower.x = v3;
        all_ents_box.lower.y = v2;
        all_ents_box.lower.z = v1;
        if (t4 > t5) {
            v4 = t4;
        } else {
            v4 = t5;
        }
        if (a0->y > all_ents_box.upper.y) {
            v5 = a0->y;
        } else {
            v5 = all_ents_box.upper.y;
        }
        if (a0->x > all_ents_box.upper.x) {
            v6 = a0->x;
        } else {
            v6 = all_ents_box.upper.x;
        }
        all_ents_box.upper.x = v6;
        all_ents_box.upper.y = v5;
        all_ents_box.upper.z = v4;
        return;
    }
}

// 0x8002E7B0, size 0x48C, line 309
void xEntInitForType(xEnt *ent) {
    ent->update = xEntUpdate;
    ent->render = xEntRender;
    switch (ent->collType) {
    case 1:
        ent->pflags = *(unsigned int *)((char *)ent + 0x2c) & 252;
        ent->chkby = 24;
        ent->penby = 0;
        break;
    case 2:
        ent->pflags = *(unsigned int *)((char *)ent + 0x2c) & 252;
        ent->chkby = 24;
        ent->penby = 24;
        break;
    case 4: {
        ent->pflags |= 1;
        ent->move = 0;
        void *t1 = Memory::AllocGlobalHeap(292, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                Memory::GlobalHeapEnum t2 = memWatermark.allocList.heap;
                eMemMgrTag t3 = memWatermark.allocList.memTag;
                void *t4 = Memory::AllocGlobalHeap(16, t2, t3, false);
                if (t4) {
                    *(int *)((char *)t4 + 0x4) = 0;
                    *(int *)((char *)t4 + 0x8) = 0;
                    *(int *)((char *)t4 + 0xc) = -1;
                }
                memWatermark.allocList.backBlock->next = (Block *)t4;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                int t5 = memWatermark.allocList.blockSize << 2;
                Memory::GlobalHeapEnum t6 = memWatermark.allocList.heap;
                eMemMgrTag t7 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t5, t6, t7, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                Memory::GlobalHeapEnum t8 = memWatermark.allocList.heap;
                eMemMgrTag t9 = memWatermark.allocList.memTag;
                void *t10 = Memory::AllocGlobalHeap(16, t8, t9, false);
                if (t10) {
                    *(int *)((char *)t10 + 0x4) = 0;
                    *(int *)((char *)t10 + 0x8) = 0;
                    *(int *)((char *)t10 + 0xc) = -1;
                }
                memWatermark.allocList.blockPool = (Block *)t10;
                Memory::GlobalHeapEnum t11 = memWatermark.allocList.heap;
                int t12 = memWatermark.allocList.blockSize << 2;
                eMemMgrTag t13 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t12, t11, t13, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount++;
        }
        memWatermark.allocList.size++;
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t1;
        memset(t1, 0, 292);
        ent->frame = (xEntFrame *)t1;
        memset(t1, 0, 292);
        ent->pflags &= 253;
        ent->chkby = 24;
        ent->penby = 24;
        break;
    }
    case 16: {
        ent->pflags |= 1;
        ent->move = 0;
        void *t14 = Memory::AllocGlobalHeap(292, (Memory::GlobalHeapEnum)0, (eMemMgrTag)47, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                Memory::GlobalHeapEnum t15 = memWatermark.allocList.heap;
                eMemMgrTag t16 = memWatermark.allocList.memTag;
                void *t17 = Memory::AllocGlobalHeap(16, t15, t16, false);
                if (t17) {
                    *(int *)((char *)t17 + 0x4) = 0;
                    *(int *)((char *)t17 + 0x8) = 0;
                    *(int *)((char *)t17 + 0xc) = -1;
                }
                memWatermark.allocList.backBlock->next = (Block *)t17;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                int t18 = memWatermark.allocList.blockSize << 2;
                Memory::GlobalHeapEnum t19 = memWatermark.allocList.heap;
                eMemMgrTag t20 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t18, t19, t20, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                Memory::GlobalHeapEnum t21 = memWatermark.allocList.heap;
                eMemMgrTag t22 = memWatermark.allocList.memTag;
                void *t23 = Memory::AllocGlobalHeap(16, t21, t22, false);
                if (t23) {
                    *(int *)((char *)t23 + 0x4) = 0;
                    *(int *)((char *)t23 + 0x8) = 0;
                    *(int *)((char *)t23 + 0xc) = -1;
                }
                memWatermark.allocList.blockPool = (Block *)t23;
                Memory::GlobalHeapEnum t24 = memWatermark.allocList.heap;
                int t25 = memWatermark.allocList.blockSize << 2;
                eMemMgrTag t26 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t25, t24, t26, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount++;
        }
        memWatermark.allocList.size++;
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t14;
        memset(t14, 0, 292);
        ent->frame = (xEntFrame *)t14;
        memset(t14, 0, 292);
        ent->pflags |= 2;
        ent->chkby = 0;
        ent->penby = 0;
        break;
    }
    }
    ent->baseFlags |= 32;
}

// 0x8002EC40, size 0x50, line 425
void xEntExit(xEnt *ent) {
    xHavok_RemoveFromSimWorld(ent->pRigidBody);
    if (!ent->pRigidBody || !ent->pRigidBody->m_referenceCount) {
        ent->pRigidBody = 0;
    }
}

#ifdef NON_MATCHING
// 0x8002EC90, size 0x19C, line 442. Compiles, but does not match the original code.
void xEntSetup(xEnt *ent) {
    ent->baseFlags |= 32;
    unsigned long long t1 = ent->asset->surfaceID;
    if (t1 != 0) {
        World::Asset *v2;
        if (!(t1 != 0)) {
            v2 = 0;
        } else {
            Overseer::ScadMgr *t2 = Overseer::GetScadManager();
            Overseer::Goodie *t3 = t2->FindGoodie(t1, true);
            World::Asset *v1;
            if (t3) {
                World::Asset *t4 = t3->GetAsset();
                v1 = t4;
            } else {
                v1 = 0;
            }
            v2 = v1;
        }
        ent->pSurface = (Sext::SurfaceGamePlay *)v2;
    } else {
        ent->pSurface = 0;
    }
    unsigned long long t5 = ent->asset->modelInstance.modelPrototypeID;
    World::Asset *v3;
    if (!(t5 != 0)) {
        v3 = 0;
    } else {
        Overseer::ScadMgr *t6 = Overseer::GetScadManager();
        Overseer::Goodie *t7 = t6->FindGoodie(t5, true);
        if (t7) {
            World::Asset *t8 = t7->GetAsset();
            v3 = t8;
        } else {
            v3 = 0;
        }
    }
    ent->asset->modelInstance.modelSwapInfo = v3;
    xEntDrivenBySetup(ent);
    if (ent->model) {
        ent->model->RedMultiplier = ent->asset->redMult;
        ent->model->GreenMultiplier = ent->asset->greenMult;
        ent->model->BlueMultiplier = ent->asset->blueMult;
        ent->model->Alpha = ent->asset->seeThru;
    }
    xEntAddHittableFlag(ent);
    if (ent->collType && (ent->flags & 5) == 1) {
        AddToHavokSimWorld(ent);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8002EE30, size 0x71C, line 491. Compiles, but does not match the original code.
void xEntDrivenBySetup(xEnt *ent) {
    if (ent->linkArray && (int)ent->linkArray->EventLinksArray.count) {
        unsigned int i = 0;
        xBase *v1;
        int v2;
        float v3;
        for (; i < ent->linkArray->EventLinksArray.count; i++) {
            unsigned int t1 = ent->linkArray->EventLinksArray.data._p + i * 40;
            if ((unsigned int)*(int *)((char *)t1 + 0x8) == 0x3fe52b13 && !*(unsigned char *)((char *)t1 + 0x21)) {
                if (globals.sceneCur->resolvID) {
                    v1 = globals.sceneCur->resolvID(*(unsigned long long *)((char *)t1 + 0x10));
                } else {
                    v1 = 0;
                }
                if (v1) {
                    ent->driver = (xEnt *)v1;
                    ((xEnt *)v1)->driving_count++;
                    ent->frame->accumRelMat = g_I3;
                    if (ent->collType == 2) {
                        ent->collType = 4;
                    }
                    if (*(unsigned char *)*(int *)((char *)t1 + 0xc)) {
                        void *t2 = Memory::AllocGlobalHeap(80, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
                        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
                            if (memWatermark.allocList.blockPool) {
                                Memory::GlobalHeapEnum t3 = memWatermark.allocList.heap;
                                eMemMgrTag t4 = memWatermark.allocList.memTag;
                                void *t5 = Memory::AllocGlobalHeap(16, t3, t4, false);
                                if (t5) {
                                    *(int *)((char *)t5 + 0x4) = 0;
                                    ((xEnt *)t5)->baseType = 0;
                                    *(int *)((char *)(xEnt *)t5 + 0xc) = -1;
                                }
                                memWatermark.allocList.backBlock->next = (Block *)t5;
                                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                                memWatermark.allocList.backBlock->idx = 1;
                            } else {
                                Memory::GlobalHeapEnum t6 = memWatermark.allocList.heap;
                                eMemMgrTag t7 = memWatermark.allocList.memTag;
                                void *t8 = Memory::AllocGlobalHeap(16, t6, t7, false);
                                if (t8) {
                                    *(int *)((char *)t8 + 0x4) = 0;
                                    ((xEnt *)t8)->baseType = 0;
                                    *(int *)((char *)(xEnt *)t8 + 0xc) = -1;
                                }
                                memWatermark.allocList.blockPool = (Block *)t8;
                                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(memWatermark.allocList.blockSize << 2, memWatermark.allocList.heap, memWatermark.allocList.memTag, false);
                                memWatermark.allocList.blockPool->idx = 0;
                                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
                            }
                            memWatermark.allocList.blockCount++;
                        }
                        memWatermark.allocList.size++;
                        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = t2;
                        memset(t2, 0, 80);
                        ent->driveInfo = (xEntDriveInfo *)t2;
                        xMat4x3 invMat;
                        v2 = 0;
                        xEntFrame *t9 = ((xEnt *)v1)->frame;
                        invMat.right.x = t9->mat.up.y * t9->mat.at.z - t9->mat.up.z * t9->mat.at.y;
                        invMat.right.y = t9->mat.right.z * t9->mat.at.y - t9->mat.right.y * t9->mat.at.z;
                        invMat.right.z = t9->mat.right.y * t9->mat.up.z - t9->mat.right.z * t9->mat.up.y;
                        if (invMat.right.z * t9->mat.at.x + (invMat.right.x * t9->mat.right.x + invMat.right.y * t9->mat.up.x) >= -1e-15f && invMat.right.z * t9->mat.at.x + (invMat.right.x * t9->mat.right.x + invMat.right.y * t9->mat.up.x) <= 1e-15f) {
                            v2 = 1;
                        }
                        if (!v2) {
                            v3 = 1.0f / (invMat.right.z * t9->mat.at.x + (invMat.right.x * t9->mat.right.x + invMat.right.y * t9->mat.up.x));
                        } else {
                            v3 = 1.0f;
                        }
                        invMat.right.x *= v3;
                        invMat.right.y *= v3;
                        invMat.right.z *= v3;
                        invMat.up.x = v3 * (t9->mat.up.z * t9->mat.at.x - t9->mat.up.x * t9->mat.at.z);
                        invMat.up.y = v3 * (t9->mat.right.x * t9->mat.at.z - t9->mat.right.z * t9->mat.at.x);
                        invMat.up.z = v3 * (t9->mat.right.z * t9->mat.up.x - t9->mat.right.x * t9->mat.up.z);
                        invMat.at.x = v3 * (t9->mat.up.x * t9->mat.at.y - t9->mat.up.y * t9->mat.at.x);
                        invMat.at.y = v3 * (t9->mat.right.y * t9->mat.at.x - t9->mat.right.x * t9->mat.at.y);
                        invMat.at.z = v3 * (t9->mat.right.x * t9->mat.up.y - t9->mat.right.y * t9->mat.up.x);
                        invMat.pos.x = -(t9->mat.pos.z * invMat.at.x + (t9->mat.pos.x * invMat.right.x + t9->mat.pos.y * invMat.up.x));
                        invMat.pos.y = -(t9->mat.pos.z * invMat.at.y + (t9->mat.pos.x * invMat.right.y + t9->mat.pos.y * invMat.up.y));
                        invMat.pos.z = -(t9->mat.pos.z * invMat.at.z + (t9->mat.pos.x * invMat.right.z + t9->mat.pos.y * invMat.up.z));
                        xModelInstance *t10 = ent->model;
                        if (t10) {
                            xEntDriveInfo *t11 = ent->driveInfo;
                            xMat3x3Mul((xMat3x3 *)t11, &t10->Mat, &invMat);
                            float t12 = t10->Mat.pos.z;
                            float t13 = invMat.at.z;
                            float t14 = invMat.right.z * t10->Mat.pos.x + invMat.up.z * t10->Mat.pos.y;
                            float t15 = invMat.at.y * t12 + (invMat.right.y * t10->Mat.pos.x + invMat.up.y * t10->Mat.pos.y);
                            t11->driveMat.pos.x = invMat.at.x * t12 + (invMat.right.x * t10->Mat.pos.x + invMat.up.x * t10->Mat.pos.y);
                            t11->driveMat.pos.y = t15;
                            t11->driveMat.pos.z = t13 * t12 + t14;
                            t11->driveMat.pos.x += invMat.pos.x;
                            t11->driveMat.pos.y += invMat.pos.y;
                            t11->driveMat.pos.z += invMat.pos.z;
                        } else {
                            xEntFrame *t16 = ent->frame;
                            if (t16) {
                                xEntDriveInfo *t17 = ent->driveInfo;
                                xMat3x3Mul((xMat3x3 *)t17, (const xMat3x3 *)t16, &invMat);
                                float t18 = t16->mat.pos.z;
                                float t19 = invMat.at.z;
                                float t20 = invMat.right.z * t16->mat.pos.x + invMat.up.z * t16->mat.pos.y;
                                float t21 = invMat.at.y * t18 + (invMat.right.y * t16->mat.pos.x + invMat.up.y * t16->mat.pos.y);
                                t17->driveMat.pos.x = invMat.at.x * t18 + (invMat.right.x * t16->mat.pos.x + invMat.up.x * t16->mat.pos.y);
                                t17->driveMat.pos.y = t21;
                                t17->driveMat.pos.z = t19 * t18 + t20;
                                t17->driveMat.pos.x += invMat.pos.x;
                                t17->driveMat.pos.y += invMat.pos.y;
                                t17->driveMat.pos.z += invMat.pos.z;
                            }
                        }
                        float t22 = invMat.at.y * ent->bound.sph.center.z + (invMat.right.y * ent->bound.sph.center.x + invMat.up.y * ent->bound.sph.center.y);
                        xEntDriveInfo *t23 = ent->driveInfo;
                        float t24 = invMat.at.z * ent->bound.sph.center.z + (invMat.right.z * ent->bound.sph.center.x + invMat.up.z * ent->bound.sph.center.y);
                        t23->centerOffset.x = invMat.at.x * ent->bound.sph.center.z + (invMat.right.x * ent->bound.sph.center.x + invMat.up.x * ent->bound.sph.center.y);
                        t23->centerOffset.y = t22;
                        t23->centerOffset.z = t24;
                        xEntDriveInfo *t25 = ent->driveInfo;
                        t25->centerOffset.x += invMat.pos.x;
                        t25->centerOffset.y += invMat.pos.y;
                        t25->centerOffset.z += invMat.pos.z;
                        ent->driveInfo->flags = 1;
                    } else {
                        ent->driveInfo = 0;
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8002F5A0, size 0x178, line 546. Compiles, but does not match the original code.
void xEntDrivenByReset(xEnt *ent) {
    if (ent->linkArray && (int)ent->linkArray->EventLinksArray.count) {
        unsigned int i = 0;
        xBase *v1;
        for (; i < ent->linkArray->EventLinksArray.count; i++) {
            if ((unsigned int)*(int *)((char *)(ent->linkArray->EventLinksArray.data._p + i * 40) + 0x8) == 0x3fe52b13 && !*(unsigned char *)((char *)(ent->linkArray->EventLinksArray.data._p + i * 40) + 0x21)) {
                if (globals.sceneCur->resolvID) {
                    xBase *t1 = globals.sceneCur->resolvID(*(unsigned long long *)((char *)(ent->linkArray->EventLinksArray.data._p + i * 40) + 0x10));
                    v1 = t1;
                } else {
                    v1 = 0;
                }
                if (v1) {
                    ent->driver = (xEnt *)v1;
                    ((xEnt *)v1)->driving_count++;
                    xMat4x3Copy(&ent->frame->accumRelMat, &g_I3);
                    if (ent->driveInfo) {
                        ent->driveInfo->flags = 1;
                    }
                }
            }
        }
    }
}
#endif

// 0x8002F720, size 0xC4, line 578
void xEntSave(xEnt *ent, xSerial *s) {
    xBaseSave(ent, s);
    if ((*(unsigned int *)((char *)ent + 0x2c) >> 24) & 1) {
        s->Write_b1(1);
        return;
    }
    s->Write_b1(0);
}

#ifdef NON_MATCHING
// 0x8002F7F0, size 0x22C, line 592. Compiles, but does not match the original code.
static inline void xEntLoad_l1(xSerial *s, xEnt *ent) {
    int tmp1;
    tmp1 = 0;
    s->Read((char *)&tmp1, 4, -1);
    if (ent) {
        if (tmp1) {
            ent->baseFlags |= 1;
        } else {
            ent->baseFlags &= 65534;
        }
    }
}
static inline void xEntLoad_l2(xEnt *ent) {
    ent->flags |= 1;
    if (!(ent->baseFlags & 512)) {
        if (ent->model) {
            World::ModelInstanceArticle *t1 = ent->model->ngModelArt;
            if (t1) {
                Graphics::Scene *t2 = World::WorldPrivate::primaryScene;
                int v2;
                for (v2 = 0; v2 < t1->model.renderableCount; v2++) {
                    if (t1->model.renderables[v2]->showScene != t2) {
                        t1->model.renderables[v2]->showScene = t2;
                        void (Graphics::Scene::*fn3)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                        (t2->*fn3)(t1->model.renderables[v2]);
                    }
                }
            }
        }
        if (ent->visUpdate) {
            ent->visUpdate(ent);
        }
    }
}
static inline void xEntLoad_l3(xEnt *ent) {
    ent->flags = (*(unsigned int *)((char *)ent + 0x2c) >> 24) & 254;
    if (ent->model) {
        World::ModelInstanceArticle *t3 = ent->model->ngModelArt;
        if (t3) {
            Graphics::Scene *t4 = World::WorldPrivate::primaryScene;
            int v4;
            for (v4 = 0; v4 < t3->model.renderableCount; v4++) {
                if (t3->model.renderables[v4]->showScene) {
                    t3->model.renderables[v4]->showScene = 0;
                    void (Graphics::Scene::*fn5)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                    (t4->*fn5)(t3->model.renderables[v4]);
                }
            }
        }
    }
    if (ent->visUpdate) {
        ent->visUpdate(ent);
    }
}
void xEntLoad(xEnt *ent, xSerial *s) {
    xEntLoad_l1(s, ent);
    int b;
    b = 0;
    s->Read((char *)&b, 4, -1);
    if (ent) {
        if (b) {
            xEntLoad_l2(ent);
        } else {
            xEntLoad_l3(ent);
        }
    }
}
#endif

// 0x8002FA20, size 0x10, line 614
void xEntReset(xEnt *a0) {
    xEntReset(a0, a0->asset->pos, a0->asset->ang);
}

// 0x8002FA30, size 0x6CC, line 619
// TODO: void xEntReset(xEnt *, const xVec3 &, const xVec3 &)
//   locals: xMat4x3 frame; unsigned short old_flags; xModelInstance *minst

// 0x80030150, size 0x18, line 777
unsigned int xEntGetAnimFlags(const xEnt *a0) {
    return a0->model->Anim->Single->State->UserFlags;
}

// 0x80030170, size 0x48, line 788
xModelInstance *xEntLoadModel(xEnt *ent) {
    xModelInstance *t1 = xModelInstanceAllocReuse(ent, 0, 0, 0, 0);
    if (ent) {
        ent->model = t1;
    }
    return t1;
}

#ifdef NON_MATCHING
// 0x800301C0, size 0xBC, line 1157. Compiles, but does not match the original code.
void xEntRender(xEnt *a0) {
    if (a0->model && xEntIsVisible(a0) && !(a0->model->Flags & 1024)) {
        a0->isCulled = 0;
        switch (a0->baseType) {
        case 1233191552:
            if ((*(unsigned int *)((char *)a0 + 0x2c) >> 24) & 32) {
            }
            break;
        case 1233387520: {
            xVec3 shadVec;
            shadVec.x = a0->model->Mat.pos.x;
            break;
        }
        }
        xModelInstance *t1 = a0->model;
        if (!xModelBucketEnabled) {
            xModelRenderSingle(t1);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80030280, size 0x6A4, line 1288. Compiles, but does not match the original code.
static inline xEnt *xEntUpdate_l1(xEnt *ent, xModelInstance *t1, float dt) {
    if (t1) {
        if (t1->Anim && t1->Flags & 4) {
            if (t1->Flags & 256) {
                xAnimPlayChooseTransition(t1->Anim);
            }
            xAnimPlay *t2 = t1->Anim;
            unsigned int v1;
            for (v1 = 0; v1 < t2->NumSingle; v1++) {
                SingleUpdate(&t2->Single[v1], dt);
                if (t2->Single[v1].State && t2->Single[v1].State->StateCallback) {
                    t2->Single[v1].State->StateCallback(t2->Single[v1].State, &t2->Single[v1], t2->Object);
                }
            }
        }
        if (ent->frame) {
            xVec3Copy(&ent->frame->oldvel, &ent->frame->vel);
            xMat4x3Copy(&ent->frame->oldmat, &ent->frame->mat);
            xEntFrame *t3 = ent->frame;
            ent->drivingReset = 0;
            t3->oldrot.axis.assign(t3->rot.axis.x, t3->rot.axis.y, t3->rot.axis.z);
            float t4 = t3->rot.axis.y;
            float t5 = t3->rot.axis.z;
            t3->oldrot.angle = t3->rot.angle;
            if (!(ent->frame->mode & 0x30000)) {
                xMat4x3Copy(&ent->frame->mat, &ent->model->Mat);
            }
            ent->frame->mode = 0;
        }
    }
    return ent;
}
static inline void xEntUpdate_l2(xModelInstance *t13, xEnt *ent, xScene *sc, float dt) {
    if (t13) {
        xEntFrame *t14 = ent->frame;
        if (t14) {
            if (!(t14->mode & 0x20000)) {
                t13->Mat.right.assign(*(int *)t14, *(int *)((char *)t14 + 0x4), *(int *)((char *)t14 + 0x8));
                float t15 = *(int *)((char *)t14 + 0x8);
                t13->Mat.flags = t14->mat.flags;
                t13->Mat.up.assign(*(int *)((char *)t14 + 0x10), *(int *)((char *)t14 + 0x14), *(int *)((char *)t14 + 0x18));
                float t16 = *(int *)((char *)t14 + 0x18);
                t13->Mat.pad1 = t14->mat.pad1;
                t13->Mat.at.assign(*(int *)((char *)t14 + 0x20), *(int *)((char *)t14 + 0x24), *(int *)((char *)t14 + 0x28));
                float t17 = *(int *)((char *)t14 + 0x28);
                t13->Mat.pad2 = t14->mat.pad2;
            }
            if (!(ent->frame->mode & 0x10000)) {
                xVec3Copy(&ent->model->Mat.pos, &ent->frame->mat.pos);
            }
        }
        xModelInstance *t18 = ent->model;
        if (t18->Flags & 2) {
            t18->Flags &= 61439;
            if (t18->Anim) {
                xAnimPlayEval(t18->Anim);
            }
        }
        if (ent->bupdate) {
            ent->bupdate(ent, &ent->model->Mat.pos);
        }
        if (ent->endUpdate) {
            ent->endUpdate(ent, sc, dt);
        }
    }
}
void xEntUpdate(xEnt *ent, xScene *sc, float dt) {
    xModelInstance *t1 = ent->model;
    ent = xEntUpdate_l1(ent, t1, dt);
    hkpMotion::MotionType motionType = (hkpMotion::MotionType)7;
    if (ent->pRigidBody && ent->collisionOn) {
        motionType = (hkpMotion::MotionType)ent->pRigidBody->m_motion.m_type.m_storage;
    }
    int v2 = 0;
    int v3 = 0;
    switch (motionType) {
    default: {
        v3 = 1;
        break;
    }
    }
    if (v3) {
        if ((signed char)((unsigned int)ent->pRigidBody->isActive() >> 24)) {
            v2 = 1;
        }
    }
    if (v2) {
        hkTransform tempXform;
        if (xHavok_GetRigidBodyDynamicData(ent->pRigidBody, &tempXform, 0, 0)) {
            xEntFrame *t6 = ent->frame;
            xVec3Copy(&t6->mat.right, (const xVec3 *)&tempXform);
            xVec3Copy(&t6->mat.up, (const xVec3 *)&tempXform.m_rotation.m_col1);
            xVec3Copy(&t6->mat.at, (const xVec3 *)&tempXform.m_rotation.m_col2);
            t6->mat.flags = 0;
            xVec3Copy(&t6->mat.pos, (const xVec3 *)&tempXform.m_translation);
        }
        ent->frame->mat.right.Scale(ent->pRigidBodyPostScale.x);
        ent->frame->mat.up.Scale(ent->pRigidBodyPostScale.y);
        ent->frame->mat.at.Scale(ent->pRigidBodyPostScale.z);
        ent->pflags |= 1;
        ent->frame->mode = 64;
    }
    if (*(unsigned int *)((char *)ent + 0x2c) & 2) {
        motionType = (hkpMotion::MotionType)ent->frame;
        ((xVec3 *)(motionType + 216))->assign(*(float *)((char *)motionType + 0xd8) + (*(float *)((char *)motionType + 0xc8) + *(float *)((char *)motionType + 0x80)) * (0.5f * dt), *(float *)((char *)motionType + 0xdc) + (*(float *)((char *)motionType + 0xcc) + *(float *)((char *)motionType + 0x84)) * (0.5f * dt), *(float *)((char *)motionType + 0xe0) + (*(float *)((char *)motionType + 0xd0) + *(float *)((char *)motionType + 0x88)) * (0.5f * dt));
        float t7 = *(float *)((char *)motionType + 0xdc) + (*(float *)((char *)motionType + 0xcc) + *(float *)((char *)motionType + 0x84)) * (0.5f * dt);
        float t8 = *(float *)((char *)motionType + 0xe0) + (*(float *)((char *)motionType + 0xd0) + *(float *)((char *)motionType + 0x88)) * (0.5f * dt);
        ent->frame->mode |= 2;
    }
    if (*(unsigned int *)((char *)ent + 0x2c) & 1) {
        xEntMove(ent, sc, dt);
    }
    xFFX *t9 = ent->ffx;
    if (t9) {
        xFFX *t10 = t9->next;
        if (t10) {
            xFFX *t11 = t10->next;
            if (t11) {
                xFFX *t12 = t11->next;
                if (t12) {
                    if (t12->next) {
                        xFFXApplyOne(t12->next, ent, sc, dt);
                    }
                    if (t12->flags & 1) {
                        t12->doEffect(ent, sc, dt, t12->fdata);
                    }
                }
                if (t11->flags & 1) {
                    t11->doEffect(ent, sc, dt, t11->fdata);
                }
            }
            if (t10->flags & 1) {
                t10->doEffect(ent, sc, dt, t10->fdata);
            }
        }
        if (t9->flags & 1) {
            t9->doEffect(ent, sc, dt, t9->fdata);
        }
    }
    xModelInstance *t13 = ent->model;
    xEntUpdate_l2(t13, ent, sc, dt);
}
#endif

#ifdef NON_MATCHING
// 0x80030930, size 0x24C, line 1401. Compiles, but does not match the original code.
void xEntBeginUpdate(xEnt *ent, xScene *a1, float dt) {
    xModelInstance *t1 = ent->model;
    if (t1) {
        if (t1->Anim && t1->Flags & 4) {
            if (t1->Flags & 256) {
                xAnimPlayChooseTransition(t1->Anim);
            }
            xAnimPlay *t2 = t1->Anim;
            unsigned int v1;
            for (v1 = 0; v1 < t2->NumSingle; v1++) {
                xAnimSingle *t3 = t2->Single;
                SingleUpdate(&t3[v1], dt);
                if (t3[v1].State && t3[v1].State->StateCallback) {
                    t3[v1].State->StateCallback(t3[v1].State, &t3[v1], t2->Object);
                }
            }
        }
        if (ent->frame) {
            xVec3Copy(&ent->frame->oldvel, &ent->frame->vel);
            xMat4x3Copy(&ent->frame->oldmat, (const xMat4x3 *)ent->frame);
            xEntFrame *t4 = ent->frame;
            ent->drivingReset = 0;
            xVec3Copy((xVec3 *)&t4->oldrot, (const xVec3 *)&t4->rot);
            t4->oldrot.angle = t4->rot.angle;
            if (!(ent->frame->mode & 0x30000)) {
                xMat4x3Copy((xMat4x3 *)ent->frame, &ent->model->Mat);
            }
            ent->frame->mode = 0;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80030B80, size 0x160, line 1422. Compiles, but does not match the original code.
void xEntEndUpdate(xEnt *ent, xScene *sc, float dt) {
    xModelInstance *t1 = ent->model;
    if (t1) {
        xEntFrame *t2 = ent->frame;
        if (t2) {
            if (!(t2->mode & 0x20000)) {
                t1->Mat.right = t2->mat.right;
                t1->Mat.flags = t2->mat.flags;
                t1->Mat.up = t2->mat.up;
                t1->Mat.pad1 = t2->mat.pad1;
                t1->Mat.at = t2->mat.at;
                t1->Mat.pad2 = t2->mat.pad2;
            }
            if (!(ent->frame->mode & 0x10000)) {
                ent->model->Mat.pos = ent->frame->mat.pos;
            }
        }
        xModelInstance *t3 = ent->model;
        if (t3->Flags & 2) {
            t3->Flags &= 61439;
            if (t3->Anim) {
                xAnimPlayEval(t3->Anim);
            }
        }
        if (ent->bupdate) {
            ent->bupdate(ent, &ent->model->Mat.pos);
        }
        if (ent->endUpdate) {
            ent->endUpdate(ent, sc, dt);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80030D70, size 0x15C, line 1499. Compiles, but does not match the original code.
void xEntDefaultBoundUpdate(xEnt *a0, xVec3 *a1) {
    xBound *bound;
    if (a0->bound.type == 1) {
        float t1 = a1->y;
        a0->bound.sph.center = *a1;
        a0->bound.sph.center.y = t1 + TERMINAL_VELOCITY_FACTOR;
        a0->bound.sph.r = TERMINAL_VELOCITY_FACTOR;
    }
    bound = (xBound *)a0->bound.type;
    if (bound == (xBound *)2) {
        a0->bound.sph.center.x = (a0->bound.box.box.lower.x + a0->bound.sph.r) * 0.5f;
        a0->bound.sph.center.y = (a0->bound.box.box.lower.y + a0->bound.box.box.upper.y) * 0.5f;
        a0->bound.sph.center.z = (a0->bound.box.box.lower.z + a0->bound.box.box.upper.z) * 0.5f;
        return;
    }
    if (bound != (xBound *)4) {
        return;
    }
    a0->bound.sph.center.x = (a0->bound.box.box.lower.x + a0->bound.sph.r) * 0.5f;
    a0->bound.sph.center.y = (a0->bound.box.box.lower.y + a0->bound.box.box.upper.y) * 0.5f;
    a0->bound.sph.center.z = (a0->bound.box.box.lower.z + a0->bound.box.box.upper.z) * 0.5f;
    float t2 = a0->bound.mat->at.x * ((a0->bound.box.box.lower.z + a0->bound.box.box.upper.z) * 0.5f) + (a0->bound.mat->right.x * ((a0->bound.box.box.lower.x + a0->bound.sph.r) * 0.5f) + a0->bound.mat->up.x * ((a0->bound.box.box.lower.y + a0->bound.box.box.upper.y) * 0.5f));
    float t3 = a0->bound.mat->at.y * ((a0->bound.box.box.lower.z + a0->bound.box.box.upper.z) * 0.5f) + (a0->bound.mat->right.y * ((a0->bound.box.box.lower.x + a0->bound.sph.r) * 0.5f) + a0->bound.mat->up.y * ((a0->bound.box.box.lower.y + a0->bound.box.box.upper.y) * 0.5f));
    float t4 = a0->bound.mat->at.z * ((a0->bound.box.box.lower.z + a0->bound.box.box.upper.z) * 0.5f) + (a0->bound.mat->right.z * ((a0->bound.box.box.lower.x + a0->bound.sph.r) * 0.5f) + a0->bound.mat->up.z * ((a0->bound.box.box.lower.y + a0->bound.box.box.upper.y) * 0.5f));
    a0->bound.sph.center.x = t2;
    a0->bound.sph.center.y = t3;
    a0->bound.sph.center.z = t4;
    a0->bound.sph.center.x = t2 + a0->bound.mat->pos.x;
    a0->bound.sph.center.y = t3 + a0->bound.mat->pos.y;
    a0->bound.sph.center.z = t4 + a0->bound.mat->pos.z;
}
#endif

#ifdef NON_MATCHING
// 0x80030ED0, size 0x2B8, line 1532. Compiles, but does not match the original code.
void xEntDefaultTranslate(xEnt *ent, xVec3 *a1, xMat4x3 *dmat) {
    if (dmat) {
        xModelInstance *t1 = ent->model;
        if (t1) {
            xMat3x3Mul(&t1->Mat, &t1->Mat, dmat);
            xMat3x3RMulVec(&t1->Mat.pos, dmat, &t1->Mat.pos);
            t1->Mat.pos.Add(dmat->pos);
        }
        xEntFrame *t2 = ent->frame;
        if (t2) {
            xMat3x3Mul((xMat3x3 *)t2, (const xMat3x3 *)t2, dmat);
            xMat3x3RMulVec(&t2->mat.pos, dmat, &t2->mat.pos);
            t2->mat.pos.Add(dmat->pos);
        }
        xMat3x3RMulVec(&ent->bound.sph.center, dmat, &ent->bound.sph.center);
        ent->bound.sph.center.Add(dmat->pos);
        return;
    }
    if (((const xEnt *)ent)->model) {
        xModelInstance *t3 = ent->model;
        t3->Mat.pos.Add(*a1);
    }
    xEntFrame *t4 = ent->frame;
    if (t4) {
        t4->mat.pos.Add(*a1);
    }
    ent->bound.sph.center.Add(*a1);
}
#endif

#ifdef NON_MATCHING
// 0x80031190, size 0x308, line 1587. Compiles, but does not match the original code.
void xEntMotionToMatrix(xEnt *ent, xEntFrame *frame) {
    if (frame->mode & 4096 && frame->mode & 32) {
        if (frame->mode & 1024) {
            frame->rot.axis.Add(frame->drot.axis);
            xMat3x3Euler((xMat3x3 *)frame, frame->rot.axis.x + frame->drot.axis.x, frame->rot.axis.y + frame->drot.axis.y, frame->rot.axis.z + frame->drot.axis.z);
        } else {
            float t1 = frame->rot.angle + frame->drot.angle;
            float v1 = (float)fmod(t1, 6.2831854820251465);
            if (v1 < 0.0f) {
                v1 += 6.2831855f;
            }
            frame->rot.angle = v1;
            xMat3x3Rot(&frame->mat, &frame->rot.axis, (float)(double)v1);
        }
        frame->drot.angle = 0.0f;
    }
    if (frame->mode & 2) {
        if (frame->mode & 2048) {
            xMat3x3RMulVec(&frame->dpos, &frame->mat, &frame->dpos);
        }
        ent->frame->mat.pos.Add(frame->dpos);
        ent->frame->dpos.assign(0.0f);
    }
    if (frame->mode & 8) {
        if (frame->mode & 2048) {
            xMat3x3RMulVec(&frame->dvel, &frame->mat, &frame->dvel);
        }
        frame->vel.Add(frame->dvel);
        ent->frame->dvel.assign(0.0f);
    }
    if (!(frame->mode & 4096) && frame->mode & 32) {
        if (frame->mode & 1024) {
            frame->rot.axis.Add(frame->drot.axis);
            xMat3x3Euler((xMat3x3 *)frame, frame->rot.axis.x + frame->drot.axis.x, frame->rot.axis.y + frame->drot.axis.y, frame->rot.axis.z + frame->drot.axis.z);
        } else {
            float t2 = frame->rot.angle + frame->drot.angle;
            float v2 = (float)fmod(t2, 6.2831854820251465);
            if (v2 < 0.0f) {
                v2 += 6.2831855f;
            }
            frame->rot.angle = v2;
            xMat3x3Rot(&frame->mat, &frame->rot.axis, (float)(double)v2);
        }
        frame->drot.angle = 0.0f;
    }
}
#endif

// 0x800314B0, size 0x4C8, line 1638
// TODO: void xEntMove(xEnt *, xScene *, float)
//   locals: hkpRigidBody *entHKBody; xEntFrame *dframe; xVec3 dpos; xMat4x3 newMat; xVec3 scale; xMat4x3 deltaMat; xMat4x3
//            invOldmat; xMat4x3 expectedMat; xMat4x3 baseMat; xQuat quat; xMat3x3 tempMat; xMat4x3 *pMat; hkpPropertyValue
//            val

// 0x80031A10, size 0xA8, line 1781
void xEnt::AddDriver(xEnt *a0) {
    this->driver = a0;
    a0->driving_count = a0->driving_count + 1;
    this->frame->accumRelMat = g_I3;
}

// 0x80031AC0, size 0xC0, line 1795
void xEnt::RemoveDriver() {
    if (this->driver) {
        this->driver->driving_count = this->driver->driving_count + 255;
    }
    if (this->frame) {
        this->frame->accumRelMat = g_I3;
    }
    this->driver = 0;
}

#ifdef NON_MATCHING
// 0x80031B80, size 0x94, line 1808. Compiles, but does not match the original code.
void xEntApplyPhysics(xEnt *a0, xScene *a1, float a2) {
    float t1 = a0->frame->vel.y + a0->frame->oldvel.y;
    float t2 = a0->frame->vel.z;
    float t3 = a0->frame->oldvel.z;
    xEntFrame *t4 = a0->frame;
    xVec3 dposvel;
    dposvel.x = t4->vel.x + t4->oldvel.x;
    dposvel.y = t1;
    float t5 = (t4->vel.x + t4->oldvel.x) * (0.5f * a2);
    dposvel.x = t5;
    dposvel.y = t1 * (0.5f * a2);
    dposvel.z = (t2 + t3) * (0.5f * a2);
    float t6 = t4->dpos.x;
    t4->dpos.x += t5;
    float t7 = t4->dpos.y;
    t4->dpos.y += t1 * (0.5f * a2);
    float t8 = t4->dpos.z;
    t4->dpos.z += dposvel.z;
    a0->frame->mode |= 2;
}
#endif

#ifdef NON_MATCHING
// 0x80031C20, size 0x380, line 2366. Compiles, but does not match the original code.
bool xEntTurnToFace(xEnt *ent, const xVec3 *target, float speedLimit, float dt) {
    float dot;
    float t13;
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float v1;
    float angle;
    float maxAngle;
    xEntFrame *t14;
    xVec3 currentFacing = ent->frame->mat.at;
    t1 = currentFacing.y;
    t2 = currentFacing.x;
    t3 = currentFacing.z;
    if (fabsf(currentFacing.dot(currentFacing) - 1.0f) <= 1e-05f) {
        currentFacing.assign(t2, t1, t3);
    } else if (fabsf(currentFacing.dot(currentFacing)) <= 1e-05f) {
        currentFacing.assign(0.0f, 1.0f, 0.0f);
    } else {
        currentFacing.normalize();
    }
    t4 = currentFacing.y;
    t5 = target->y;
    t6 = currentFacing.x;
    t7 = target->x;
    t8 = currentFacing.z;
    t9 = target->z;
    dot = currentFacing.dot(*target);
    if (dot < 0.9999f) {
        t10 = t8 * t7 - t9 * t6;
        t11 = t4 * t9 - t5 * t8;
        t12 = t6 * t5 - t7 * t4;
        xVec3 axis;
        axis.y = t10;
        axis.x = t11;
        axis.z = t12;
        t13 = t12 * t12 + (t11 * t11 + t10 * t10);
        if (fabsf(t13 - 1.0f) <= 1e-05f) {
            axis.assign(t11, t10, t12);
        } else if (fabsf(t13) <= 1e-05f) {
            axis.assign(0.0f, 1.0f, 0.0f);
        } else {
            axis.operator/=(Math::sqrt(t13));
        }
        v1 = dot;
        if (dot > 1.0f) {
            v1 = 1.0f;
        }
        if (v1 < -1.0f) {
            v1 = -1.0f;
        }
        angle = (float)acos(v1);
        maxAngle = speedLimit * dt;
        if (angle > maxAngle) {
            angle = maxAngle;
        }
        t14 = ent->frame;
        if (t14->rot.axis.dot(axis) < 0.0f) {
            angle = -angle;
        }
        t14->drot.axis.assign(0.0f);
        ent->frame->drot.angle = angle;
        ent->frame->mode |= 32;
        return false;
    }
    return true;
}
#endif

// 0x80031FA0, size 0x4, line 2444
void xEntLoadCheckPoint() {
}

// 0x80031FB0, size 0x4, line 2496
void xEntStoreCheckPoint() {
}

#ifdef NON_MATCHING
// 0x80031FC0, size 0x48C, line 2521. Compiles, but does not match the original code.
xCollisionEnt *xCollisionEnt::Create(const xMat4x3 &a0, World::CollisionMeshBlobEntity *pBlob, int a2) {
    if (!pBlob) {
        return 0;
    }
    void *t1 = Memory::AllocGlobalHeap(184, (Memory::GlobalHeapEnum)0, (eMemMgrTag)35, false);
    if (t1) {
        *(int *)((char *)t1 + 0x1c) = (int)__vt__13xCollisionEnt;
    }
    xBase *base;
    *(int *)((char *)t1 + 0x4) = 0;
    *(int *)t1 = 0;
    ((xBase *)t1)->linkArray = 0;
    ((xBase *)t1)->baseFlags = 0;
    ((xBase *)t1)->baseFlags |= 4;
    ((xCollisionEnt *)(xBase *)t1)->asset = 0;
    ((xBase *)t1)->baseType = 0x49998000;
    ((xCollisionEnt *)(xBase *)t1)->flags = 0;
    ((xCollisionEnt *)(xBase *)t1)->miscflags = 0;
    ((xCollisionEnt *)(xBase *)t1)->subType = 0;
    ((xCollisionEnt *)(xBase *)t1)->pflags = 0;
    *(int *)((char *)t1 + 0x28) = ((xCollisionEnt *)(xBase *)t1)->moreFlags & 0xffff0000;
    ((xCollisionEnt *)(xBase *)t1)->isCulled = 0;
    ((xCollisionEnt *)(xBase *)t1)->collisionEventReceived = 0;
    ((xCollisionEnt *)(xBase *)t1)->driving_count = 0;
    ((xCollisionEnt *)(xBase *)t1)->drivingReset = 0;
    ((xCollisionEnt *)(xBase *)t1)->num_ffx = 0;
    ((xCollisionEnt *)(xBase *)t1)->collType = 0;
    ((xCollisionEnt *)(xBase *)t1)->chkby = 0;
    ((xCollisionEnt *)(xBase *)t1)->penby = 0;
    ((xCollisionEnt *)(xBase *)t1)->visUpdate = 0;
    ((xCollisionEnt *)(xBase *)t1)->model = 0;
    ((xCollisionEnt *)(xBase *)t1)->storageModel = 0;
    ((xCollisionEnt *)(xBase *)t1)->hasModelStored = 0;
    ((xCollisionEnt *)(xBase *)t1)->update = 0;
    ((xCollisionEnt *)(xBase *)t1)->endUpdate = 0;
    ((xCollisionEnt *)(xBase *)t1)->bupdate = 0;
    ((xCollisionEnt *)(xBase *)t1)->move = 0;
    ((xCollisionEnt *)(xBase *)t1)->render = 0;
    ((xCollisionEnt *)(xBase *)t1)->frame = 0;
    memset((void *)((char *)t1 + 0x5c), 0, 44);
    ((xCollisionEnt *)(xBase *)t1)->transl = 0;
    ((xCollisionEnt *)(xBase *)t1)->ffx = 0;
    if (((xCollisionEnt *)(xBase *)t1)->frame) {
        ((xCollisionEnt *)(xBase *)t1)->frame->accumRelMat = g_I3;
    }
    base = 0;
    ((xCollisionEnt *)(xBase *)t1)->driver = (xEnt *)base;
    ((xCollisionEnt *)(xBase *)t1)->driven = (xEnt *)base;
    ((xCollisionEnt *)(xBase *)t1)->driveInfo = (xEntDriveInfo *)base;
    ((xCollisionEnt *)(xBase *)t1)->entShadow = (xEntShadow *)base;
    ((xCollisionEnt *)(xBase *)t1)->pSurface = (Sext::SurfaceGamePlay *)base;
    ((xCollisionEnt *)(xBase *)t1)->pRigidBody = (hkpRigidBody *)base;
    ((xCollisionEnt *)(xBase *)t1)->pRigidBodyPostScale.x = 1.0f;
    ((xCollisionEnt *)(xBase *)t1)->pRigidBodyPostScale.y = 1.0f;
    ((xCollisionEnt *)(xBase *)t1)->pRigidBodyPostScale.z = 1.0f;
    ((xCollisionEnt *)(xBase *)t1)->user_data = base;
    ((xBase *)t1)->baseFlags |= 32;
    void *t2 = Memory::AllocGlobalHeap(792, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)35, false);
    memset(t2, 0, 792);
    ((xCollisionEnt *)(xBase *)t1)->frame = (xEntFrame *)t2;
    ((xCollisionEnt *)(xBase *)t1)->model = (xModelInstance *)((char *)t2 + 0x124);
    *(int *)((char *)(zCinematic *)(xBase *)t2 + 0x1a0) = (int)((char *)t2 + 0x1c4);
    ((xCollisionEnt *)(xBase *)t1)->model->ngModelArt->protoEnt = (World::ModelPrototypeEntity *)((char *)t2 + 0x254);
    ((xCollisionEnt *)(xBase *)t1)->model->ngModelArt->protoEnt->collmeshBlob = (World::CollisionMeshBlobEntity *)((char *)t2 + 0x2d4);
    memcpy(((xCollisionEnt *)(xBase *)t1)->model->ngModelArt->protoEnt->collmeshBlob, pBlob, 68);
    ((xCollisionEnt *)(xBase *)t1)->pflags = *(unsigned int *)((char *)(xCollisionEnt *)(xBase *)t1 + 0x2c) & 252;
    ((xCollisionEnt *)(xBase *)t1)->penby = 24;
    ((xCollisionEnt *)(xBase *)t1)->bound.type = 4;
    ((xCollisionEnt *)(xBase *)t1)->chkby = 25;
    ((xCollisionEnt *)(xBase *)t1)->model->ngModelArt->protoEnt->collmeshBlob->pBodyShape = pBlob->pBodyShape;
    ((xCollisionEnt *)(xBase *)t1)->bound.mat = (xMat4x3 *)((xCollisionEnt *)(xBase *)t1)->frame;
    ((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.x = pBlob->triMesh.AABBCenter[0] - pBlob->triMesh.AABBExtents[0];
    ((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.y = pBlob->triMesh.AABBCenter[1] - pBlob->triMesh.AABBExtents[1];
    ((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.z = pBlob->triMesh.AABBCenter[2] - pBlob->triMesh.AABBExtents[2];
    ((xCollisionEnt *)(xBase *)t1)->bound.sph.r = pBlob->triMesh.AABBCenter[0] + pBlob->triMesh.AABBExtents[0];
    ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.y = pBlob->triMesh.AABBCenter[1] + pBlob->triMesh.AABBExtents[1];
    ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.z = pBlob->triMesh.AABBCenter[2] + pBlob->triMesh.AABBExtents[2];
    ((xCollisionEnt *)(xBase *)t1)->bupdate = xEntDefaultBoundUpdate;
    if (((xCollisionEnt *)(xBase *)t1)->bound.type == 1) {
        float t3 = ((xCollisionEnt *)(xBase *)t1)->frame->mat.pos.z;
        float t4 = ((xCollisionEnt *)(xBase *)t1)->frame->mat.pos.y;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.x = ((xCollisionEnt *)(xBase *)t1)->frame->mat.pos.x;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.y = t4;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.z = t3;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.y = t4 + TERMINAL_VELOCITY_FACTOR;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.r = TERMINAL_VELOCITY_FACTOR;
    }
    if (((xCollisionEnt *)(xBase *)t1)->bound.type == 2) {
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.x = (((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.x + ((xCollisionEnt *)(xBase *)t1)->bound.sph.r) / 2.0f;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.y = (((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.y + ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.y) / 2.0f;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.z = (((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.z + ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.z) / 2.0f;
    } else if (((xCollisionEnt *)(xBase *)t1)->bound.type == 4) {
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.x = (((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.x + ((xCollisionEnt *)(xBase *)t1)->bound.sph.r) / 2.0f;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.y = (((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.y + ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.y) / 2.0f;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.z = (((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.z + ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.z) / 2.0f;
        float t5 = ((xCollisionEnt *)(xBase *)t1)->bound.mat->right.z * ((((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.x + ((xCollisionEnt *)(xBase *)t1)->bound.sph.r) / 2.0f) + ((xCollisionEnt *)(xBase *)t1)->bound.mat->up.z * ((((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.y + ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.y) / 2.0f);
        float t6 = ((xCollisionEnt *)(xBase *)t1)->bound.mat->at.z;
        float t7 = ((xCollisionEnt *)(xBase *)t1)->bound.mat->at.x * ((((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.z + ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.z) / 2.0f) + (((xCollisionEnt *)(xBase *)t1)->bound.mat->right.x * ((((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.x + ((xCollisionEnt *)(xBase *)t1)->bound.sph.r) / 2.0f) + ((xCollisionEnt *)(xBase *)t1)->bound.mat->up.x * ((((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.y + ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.y) / 2.0f));
        float t8 = ((xCollisionEnt *)(xBase *)t1)->bound.mat->at.y * ((((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.z + ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.z) / 2.0f) + (((xCollisionEnt *)(xBase *)t1)->bound.mat->right.y * ((((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.x + ((xCollisionEnt *)(xBase *)t1)->bound.sph.r) / 2.0f) + ((xCollisionEnt *)(xBase *)t1)->bound.mat->up.y * ((((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.y + ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.y) / 2.0f));
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.x = t7;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.y = t8;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.z = t6 * ((((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.z + ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.z) / 2.0f) + t5;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.x = t7 + ((xCollisionEnt *)(xBase *)t1)->bound.mat->pos.x;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.y = t8 + ((xCollisionEnt *)(xBase *)t1)->bound.mat->pos.y;
        ((xCollisionEnt *)(xBase *)t1)->bound.sph.center.z = t6 * ((((xCollisionEnt *)(xBase *)t1)->bound.box.box.lower.z + ((xCollisionEnt *)(xBase *)t1)->bound.box.box.upper.z) / 2.0f) + t5 + ((xCollisionEnt *)(xBase *)t1)->bound.mat->pos.z;
    }
    return (xCollisionEnt *)t1;
}
#endif

// 0x800324D0, size 0x78, line 2627
xCollisionEnt::~xCollisionEnt() {
    DeleteArray((Memory::GlobalHeapEnum)0, this->frame, 1);
}

// 0x80032550, size 0xC4, line 2642
Sext::SurfaceGamePlay *xGetSurface(xEnt *a0, unsigned int a1, bool *usingSurfaceFromTriangles) {
    Sext::SurfaceGamePlay *surface = a0->pSurface;
    if (usingSurfaceFromTriangles) {
        *usingSurfaceFromTriangles = false;
    }
    if (!surface) {
        TriangleInfo *pTriInfo = 0;
        Overseer::Goodie **pSurfaceTable = 0;
        if (a0->model->ngModelArt->protoEnt && a0->model->ngModelArt->protoEnt->collmeshBlob) {
            pTriInfo = a0->model->ngModelArt->protoEnt->collmeshBlob->triMesh.triInfo;
            pSurfaceTable = a0->model->ngModelArt->protoEnt->collmeshBlob->surfaceTable;
        }
        if (pSurfaceTable && a1 != 0xffffffff && pTriInfo[a1].surfaceID >= 0 && pSurfaceTable[pTriInfo[a1].surfaceID]) {
            surface = (Sext::SurfaceGamePlay *)pSurfaceTable[pTriInfo[a1].surfaceID]->GetAsset();
            if (usingSurfaceFromTriangles) {
                *usingSurfaceFromTriangles = true;
            }
        }
    }
    return surface;
}
