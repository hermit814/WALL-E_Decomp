// xEnt.cpp: written by hand, 33 of 33 functions match the original (REV0).

// 0x8002E460, size 0x10, line 163
void xEntSceneInit()
{
    all_ents_box_init = TRUE;
}

// 0x8002E470, size 0x4, line 171
void xEntSceneExit()
{

}

// 0x8002E480, size 0xAC, line 222
void xEntAddHittableFlag(xEnt *ent)
{
    if (ent->baseType == eBaseTypeNPCEntity || ent->baseType == 0x49810300 || ent->baseType == eBaseTypeBoulder) {
        ent->moreFlags |= 0x10;
        return;
    }
    for (U32 i = 0; i < ent->linkArray->EventLinksArray.size(); i++) {
        if (ent->linkArray->EventLinksArray[i].disabled) continue;
            if (ent->linkArray->EventLinksArray[i].srcEvent.type == 0x130037 || ent->linkArray->EventLinksArray[i].srcEvent.type == 0xA8546B0) {
                ent->moreFlags |= 0x10;
                return;
            }
    }
}

// 0x8002E530, size 0x14C, line 249
void xEntInit(xEnt *ent, xEntAsset *asset)
{
    xASSERT_L(659, ent);
    xASSERT_L(660, asset);

    xBaseInit(ent, asset);

    ent->asset = asset;
    ent->update = xEntUpdate;
    ent->bupdate = xEntDefaultBoundUpdate;
    ent->render = xEntRender;
    ent->move = NULL;
    ent->transl = xEntDefaultTranslate;
    ent->visUpdate = NULL;
    ent->endUpdate = NULL;
    ent->flags = asset->flags;
    ent->miscflags = 0;
    ent->moreFlags = asset->moreFlags;
    ent->subType = asset->subtype;
    ent->pflags = 0;
    ent->ffx = NULL;
    ent->num_ffx = 0;
    ent->driven = NULL;
    ent->model = NULL;
    ent->storageModel = NULL;
    ent->hasModelStored = 0;
    ent->frame = NULL;
    if (ent->frame) {
        ent->frame->accumRelMat = g_I3;
    }
    ent->driver = NULL;
    ent->entShadow = NULL;
    ent->baseFlags |= k_XBASE_IS_ENTITY;
    ent->pRigidBody = NULL;
    ent->pRigidBodyPostScale.assign(1.0f, 1.0f, 1.0f);
    ent->collisionOn = 1;
}

// 0x8002E680, size 0x128, line 299
void xEntGrowGlobalBoundingBox(const xVec3 *pos)
{
    float t1;
    float z2;
    float y2;
    float v1;
    float v5;
    float t2;
    float v2;
    float v6;
    float v3;
    float t4;
    float v4;
    if (all_ents_box_init) {
        t1 = pos->x;
        t2 = pos->z;
        y2 = pos->y;
        all_ents_box.lower.x = t1;
        all_ents_box.lower.y = y2;
        all_ents_box.lower.z = t2;
        all_ents_box.upper.x = t1;
        all_ents_box.upper.y = y2;
        all_ents_box.upper.z = t2;
        all_ents_box_init = 0;
        return;
    } else {
        if (pos->z < all_ents_box.lower.z) {
            v1 = pos->z;
        } else {
            v1 = all_ents_box.lower.z;
        }
        if (pos->y < all_ents_box.lower.y) {
            v2 = pos->y;
        } else {
            v2 = all_ents_box.lower.y;
        }
        if (pos->x < all_ents_box.lower.x) {
            v3 = pos->x;
        } else {
            v3 = all_ents_box.lower.x;
        }
        t4 = pos->z;
        z2 = all_ents_box.upper.z;
        all_ents_box.lower.x = v3;
        all_ents_box.lower.y = v2;
        all_ents_box.lower.z = v1;
        if (t4 > z2) {
            v4 = t4;
        } else {
            v4 = z2;
        }
        if (pos->y > all_ents_box.upper.y) {
            v5 = pos->y;
        } else {
            v5 = all_ents_box.upper.y;
        }
        if (pos->x > all_ents_box.upper.x) {
            v6 = pos->x;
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
void xEntInitForType(xEnt *ent)
{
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
        void *mem = Memory::AllocGlobalHeap(292, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                Memory::GlobalHeapEnum heap2 = memWatermark.allocList.heap;
                eMemMgrTag memTag2 = memWatermark.allocList.memTag;
                void *mem2 = Memory::AllocGlobalHeap(16, heap2, memTag2, false);
                if (mem2) {
                    *(int *)((char *)mem2 + 0x4) = 0;
                    *(int *)((char *)mem2 + 0x8) = 0;
                    *(int *)((char *)mem2 + 0xc) = -1;
                }
                memWatermark.allocList.backBlock->next = (Util::BlockAllocatorArray<void *>::Block *)mem2;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                int t5 = memWatermark.allocList.blockSize << 2;
                Memory::GlobalHeapEnum globalHeapEnum = memWatermark.allocList.heap;
                eMemMgrTag memMgrTag = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t5, globalHeapEnum, memMgrTag, false);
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
                memWatermark.allocList.blockPool = (Util::BlockAllocatorArray<void *>::Block *)t10;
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
        memWatermark.allocList.backBlock->pool[(memWatermark.allocList.size - 1) % memWatermark.allocList.blockSize] = mem;
        memset(mem, 0, 292);
        ent->frame = (xEntFrame *)mem;
        memset(mem, 0, 292);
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
                memWatermark.allocList.backBlock->next = (Util::BlockAllocatorArray<void *>::Block *)t17;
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
                memWatermark.allocList.blockPool = (Util::BlockAllocatorArray<void *>::Block *)t23;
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
void xEntExit(xEnt *ent)
{
    xHavok_RemoveFromSimWorld(ent->pRigidBody);
    if (!ent->pRigidBody || !ent->pRigidBody->m_referenceCount) {
        ent->pRigidBody = 0;
    }
}


// 0x8002EC90, size 0x19C, line 442
#pragma global_optimizer off
void xEntSetup(xEnt *ent)
{
    ent->baseFlags |= k_XBASE_IS_ENTITY;

    if (ent->asset->surfaceID)
        ent->pSurface = (Sext::SurfaceGamePlay *)xSTFindAsset(ent->asset->surfaceID, NULL);
    else
        ent->pSurface = NULL;

    ent->asset->modelInstance.modelSwapInfo = xSTFindAsset(ent->asset->modelInstance.modelPrototypeID, NULL);

    xEntDrivenBySetup(ent);

    if (ent->model) {
        ent->model->RedMultiplier = ent->asset->redMult;
        ent->model->GreenMultiplier = ent->asset->greenMult;
        ent->model->BlueMultiplier = ent->asset->blueMult;
        ent->model->Alpha = ent->asset->seeThru;
    }

    xEntAddHittableFlag(ent);
    if (ent->collType && xEntIsVisible(ent))
        AddToHavokSimWorld(ent);
}

// 0x8002EE30, size 0x71C, line 491
#pragma global_optimizer reset
void xEntDrivenBySetup(xEnt *ent)
{
    if (ent->linkArray && ent->linkArray->EventLinksArray.size()) {
        for (U32 i = 0; i < ent->linkArray->EventLinksArray.size(); i++) {
            Sext::LinkAssetBaseNew *la = &ent->linkArray->EventLinksArray[i];
            if (la->dstEvent.type == eEventDrivenby && !la->disabled) {
                xEnt *dent = (xEnt *)xSceneResolvID(globals.sceneCur, la->dstAssetID.Get());
                if (dent) {
                    ent->driver = dent;
                    dent->driving_count++;
                    ent->frame->accumRelMat = g_I3;
                    if (ent->collType == k_XENT_COLLTYPE_STAT)
                        ent->collType = k_XENT_COLLTYPE_DYN;

                    if (*(bool *)la->dstEvent.v._p) {
                        ent->driveInfo = (xEntDriveInfo *)xMEMALLOC_L(sizeof(xEntDriveInfo), 0, eMemMgrTag_Anim, 0, 1315);
                        xMat4x3 invMat;
                        xMat4x3Invert(&invMat, &dent->frame->mat);
                        if (ent->model)
                            xMat4x3Mul(&ent->driveInfo->driveMat, &ent->model->Mat, &invMat);
                        else if (ent->frame)
                            xMat4x3Mul(&ent->driveInfo->driveMat, &((const xEnt *)ent)->frame->mat, &invMat);
                        xMat3x3RMulVec(&ent->driveInfo->centerOffset, &invMat, xEntGetCenter(ent));
                        xVec3AddTo(&ent->driveInfo->centerOffset, &invMat.pos);
                        ent->driveInfo->flags = k_XENTDRIVEINFO_ON;
                    } else {
                        ent->driveInfo = NULL;
                    }
                }
            }
        }
    }
}

// 0x8002F5A0, size 0x178, line 546
static inline xEntDriveInfo *xEntDrivenByReset_inl1(xEnt *t1) {
    t1->driveInfo->flags = 1;
    return t1->driveInfo;
}
// 0x8002F5A0, size 0x178, line 546
void xEntDrivenByReset(xEnt *ent)
{
    if (ent->linkArray && ent->linkArray->EventLinksArray.count) {
        int i = 0;
        xBase *base;
        for (; i < ent->linkArray->EventLinksArray.count; i++) {
            Pointer32<unsigned long long *> &data2 = ent->linkArray->EventLinksArray.data;
            if (*(int *)((char *)(i * 40 + data2._p) + 0x8) == 0x3fe52b13 && !*(unsigned char *)((char *)(data2._p + i * 40) + 0x21)) {
                unsigned long long t3 = *(unsigned long long *)((char *)(data2._p + i * 40) + 0x10);
                base = globals.sceneCur->resolvID ? globals.sceneCur->resolvID(t3) : 0;
                if (base) {
                    ent->driver = (xEnt *)base;
                    ent->driver->driving_count++;
                    ent->frame->accumRelMat = g_I3;
                    if (ent->driveInfo) {
                        xEntDrivenByReset_inl1(ent);
                    }
                }
            }
        }
    }
}

// 0x8002F720, size 0xC4, line 578
void xEntSave(xEnt *ent, xSerial *s)
{
    xBaseSave(ent, s);

    xASSERT_L(1394, ent);
    xASSERT_L(1395, s);

    if (ent->flags & k_XENT_IS_VISIBLE)
        s->Write_b1(1);
    else
        s->Write_b1(0);
}

// 0x8002F7F0, size 0x22C, line 592
static inline int xEntLoad_inl1(xEnt *t6, xSerial *t7, int t8) {
    t7->Read((char *)&t8, 4, -1);
    if (t6) {
        if (t8) {
            t6->baseFlags |= 1;
            return t8;
        } else {
            t6->baseFlags &= 65534;
            return t8;
        }
    }
    return t8;
}
static inline void xEntLoad_inl2(char *t9, xEnt *t10) {
    t10->flags = *(unsigned int *)t9 >> 24 & 254;
    if (t10->model) {
        World::ModelInstanceArticle *t4 = t10->model->ngModelArt;
        if (t10->model->ngModelArt) {
            Graphics::Scene *t5 = World::WorldPrivate::primaryScene;
            int v4;
            for (v4 = 0; v4 < t4->model.renderableCount; v4++) {
                if (t4->model.renderables[v4]->showScene) {
                    t4->model.renderables[v4]->showScene = 0;
                    Graphics::Renderable3D *t11 = t4->model.renderables[v4];
                    void (Graphics::Scene::*fn5)(Graphics::Renderable *) = &Graphics::Scene::RemoveRenderable;
                    (t5 ->* fn5)(t11);
                }
            }
        }
    }
    if (t10->visUpdate) {
        t10->visUpdate(t10);
    }
}
static inline void xEntLoad_inl3(xEnt *t12) {
    if (t12->model) {
        World::ModelInstanceArticle *t1 = t12->model->ngModelArt;
        if (t1) {
            int v2;
            Graphics::Scene *t2 = World::WorldPrivate::primaryScene;
            for (v2 = 0; v2 < t1->model.renderableCount; v2++) {
                if (t1->model.renderables[v2]->showScene != t2) {
                    t1->model.renderables[v2]->showScene = t2;
                    Graphics::Renderable3D *t3 = t1->model.renderables[v2];
                    void (Graphics::Scene::*fn3)(Graphics::Renderable *) = &Graphics::Scene::AddRenderable;
                    (t2 ->* fn3)(t3);
                }
            }
        }
    }
    if (t12->visUpdate) {
        t12->visUpdate(t12);
    }
}
// 0x8002F7F0, size 0x22C, line 592
void xEntLoad(xEnt *ent, xSerial *s)
{
    int tmp1 = 0;
    tmp1 = xEntLoad_inl1(ent, s, tmp1);
    int b;
    s->Read((char *)&(b = 0), 4U, -1);
    if (ent) {
        if (b) {
            ent->flags |= 1;
            if (!(ent->baseFlags & 512)) {
                xEntLoad_inl3(ent);
            }
        } else {
            xEntLoad_inl2((char *)ent + 0x2c, ent);
        }
    }
}

// 0x8002FA20, size 0x10, line 614
void xEntReset(xEnt *ent)
{
    xEntReset(ent, ent->asset->pos, ent->asset->ang);
}

// 0x8002FA30, size 0x6CC, line 619
void xEntReset(xEnt *ent, const xVec3 &pos, const xVec3 &ang)
{
    xASSERT_L(1437, ent);
    xASSERT_L(1438, ent->asset);

    xBaseReset(ent, ent->asset);
    ent->baseFlags |= k_XBASE_IS_ENTITY;

    ent->flags &= k_XENT_IS_VISIBILITY_CULLED;
    ent->flags |= (U8)(ent->asset->flags & ~k_XENT_IS_VISIBILITY_CULLED);
    ent->miscflags = 0;
    xEntUpdateVisibility(ent);
    ent->moreFlags = (ent->moreFlags & 0xff00) | ent->asset->moreFlags;
    xEntAddHittableFlag(ent);

    xMat4x3 frame;
    if (!ent->driver || !ent->driver->frame || !ent->driveInfo || gInSceneResetOrInit) {
        xMat3x3Euler(&frame, ang.x, ang.y, ang.z);
        xVec3SMulBy(&frame.right, ent->asset->scale.x);
        xVec3SMulBy(&frame.up, ent->asset->scale.y);
        xVec3SMulBy(&frame.at, ent->asset->scale.z);
        xVec3Copy(&frame.pos, &pos);
    } else {
        xMat4x3Mul(&frame, &((const xEnt *)ent)->driveInfo->driveMat, &((const xEnt *)ent->driver)->frame->mat);
        if (ent->driver->drivingReset)
            ent->driveInfo->flags |= k_XENTDRIVEINFO_DRIVER_RESET;
    }

    frame.flags = 0;
    if (ent->model) {
        ent->model->renderCustomizerMask = 0xFFFFFFFF;
        xModelSetFrame(ent->model, &frame);

        xModelInstance *minst = ent->model;
        U16 old_flags = minst->Flags;
        minst->Flags |= ModelInstance_Render;
        xModelEvalSingle(minst);
        minst->Flags = old_flags;
    }

    xEntDrivenByReset(ent);

    if (ent->frame) {
        xMat4x3Copy(&ent->frame->mat, &frame);
        if (!ent->driving_count || gInSceneResetOrInit) {
            ent->frame->oldmat = ent->frame->mat;
        } else {
            ent->drivingReset = 1;
        }

        xVec3Copy(ent->frame->setDpos(), &g_O3);
        xVec3Copy(&ent->frame->dvel, &g_O3);
        xVec3Copy(&ent->frame->vel, &g_O3);
        xVec3Copy(&ent->frame->oldvel, &g_O3);

        xVec3Copy(&ent->frame->rot.axis, &ent->asset->ang);
        ent->frame->rot.angle = 0.0f;
        xRotCopy(&ent->frame->oldrot, &ent->frame->rot);
    }

    AddToHavokSimWorld(ent);

    if (ent->bupdate && ent->model)
        ent->bupdate(ent, &xModelGetFrame(ent->model)->pos);

    if (ent->baseType == eBaseTypeStatic && ent->visUpdate)
        ent->visUpdate(ent);
}

// 0x80030150, size 0x18, line 777
unsigned int xEntGetAnimFlags(const xEnt *ent)
{
    xASSERT_L(1103, ent->model != NULL && ent->model->Anim != NULL);
    return ent->model->Anim->Single->State->UserFlags;
}

// 0x80030170, size 0x48, line 788
xModelInstance *xEntLoadModel(xEnt *ent)
{
    xModelInstance *result = xModelInstanceAllocReuse(ent, 0, 0, 0, 0);
    if (ent) {
        ent->model = result;
    }
    return result;
}

// 0x800301C0, size 0xBC, line 1157
void xEntRender(xEnt *ent)
{
    xASSERT_L(2164, ent);
    if (!ent->model)
        return;
    if (!xEntIsVisible(ent))
        return;
    if (ent->model->Flags & ModelInstance_NoRender)
        return;

    ent->isCulled = 0;
    if (ent->baseType == eBaseTypePlayer || (ent->baseType == eBaseTypeNPCEntity && !(ent->flags & k_XENT_NO_SHADOW))) {
        xVec3 shadVec;
        shadVec.x = xModelGetFrame(ent->model)->pos.x;
        shadVec.y = xModelGetFrame(ent->model)->pos.y - 10.0f;
        shadVec.z = xModelGetFrame(ent->model)->pos.z;
    }

    xModelRender(ent->model);
}

// 0x80030280, size 0x6A4, line 1288
void xEntUpdate(xEnt *ent, xScene *sc, float dt)
{
    xASSERT_L(2388, ent);
    xASSERT_L(2389, sc);

    xEntBeginUpdate(ent, sc, dt);

    hkpMotion::MotionType motionType = hkpMotion::MOTION_FIXED;
    if (ent->pRigidBody && ent->collisionOn)
        motionType = ent->pRigidBody->getMotionType();
    bool isActive = motionType != hkpMotion::MOTION_FIXED && motionType != hkpMotion::MOTION_KEYFRAMED && ent->pRigidBody->isActive();
    if (isActive) {
        hkTransform tempXform;
        if (xHavok_GetRigidBodyDynamicData(ent->pRigidBody, &tempXform, NULL, NULL)) {
            xMat4x3Init(&ent->frame->mat, (xVec3 *)&tempXform.m_rotation.m_col0, (xVec3 *)&tempXform.m_rotation.m_col1, (xVec3 *)&tempXform.m_rotation.m_col2, (xVec3 *)&tempXform.m_translation);
        }
        xVec3SMulBy(&ent->frame->mat.right, ent->pRigidBodyPostScale.x);
        xVec3SMulBy(&ent->frame->mat.up, ent->pRigidBodyPostScale.y);
        xVec3SMulBy(&ent->frame->mat.at, ent->pRigidBodyPostScale.z);
        ent->pflags |= k_XENT_IS_MOVING;
        ent->frame->mode = 0x40;
    }

    if (ent->pflags & k_XENT_HAS_VELOCITY)
        xEntApplyPhysics(ent, sc, dt);

    if (ent->pflags & k_XENT_IS_MOVING)
        xEntMove(ent, sc, dt);

    xFFXApply(ent, sc, dt);

    xEntEndUpdate(ent, sc, dt);
}

// 0x80030930, size 0x24C, line 1401
void xEntBeginUpdate(xEnt *ent, xScene *sc, float dt)
{
    if (!ent->model)
        return;

    xModelUpdate(ent->model, dt);

    if (!ent->frame)
        return;

    xVec3Copy(&ent->frame->oldvel, &ent->frame->vel);
    ent->frame->oldmat = ent->frame->mat;
    ent->drivingReset = 0;
    xRotCopy(&ent->frame->oldrot, &ent->frame->rot);
    if (!(ent->frame->mode & 0x30000))
        xMat4x3Copy(&ent->frame->mat, xModelGetFrame(ent->model));
    ent->frame->mode = 0;
}

// 0x80030B80, size 0x160, line 1422
void xEntEndUpdate(xEnt *ent, xScene *sc, float dt)
{
    if (!ent->model)
        return;

    if (ent->frame) {
        if (!(ent->frame->mode & 0x20000))
            xMat3x3Copy(&ent->model->Mat, &ent->frame->mat);

        if (!(ent->frame->mode & 0x10000)) {
            xVec3 *mpos = &ent->model->Mat.pos;
            xVec3 *upos = &ent->frame->mat.pos;
            xVec3Copy(mpos, upos);
        }
    }

    xModelEval(ent->model);

    if (ent->bupdate)
        ent->bupdate(ent, &xModelGetFrame(ent->model)->pos);

    if (ent->endUpdate)
        ent->endUpdate(ent, sc, dt);
}

// 0x80030D70, size 0x15C, line 1499
void xEntDefaultBoundUpdate(xEnt *ent, xVec3 *pos)
{
    xBound *bound = &ent->bound;
    if (bound->type == k_XBOUNDTYPE_SPHERE) {
        xVec3Copy(&bound->sph.center, pos);
        bound->sph.center.y += TERMINAL_VELOCITY_FACTOR;
        bound->sph.r = TERMINAL_VELOCITY_FACTOR;
    }
    xBoundUpdate(bound);
}

// 0x80030ED0, size 0x2B8, line 1532
void xEntDefaultTranslate(xEnt *ent, xVec3 *dpos, xMat4x3 *dmat)
{
    xEntFrame *frame2;
    if (dmat) {
        if (ent->model) {
            xMat4x3 *mat2 = &ent->model->Mat;
            xMat3x3Mul(mat2, mat2, dmat);
            xMat3x3RMulVec(&mat2->pos, dmat, &mat2->pos);
            mat2->pos += dmat->pos;
        }
        frame2 = ent->frame;
        if (frame2) {
            xMat3x3Mul((xMat3x3 *)frame2, (const xMat3x3 *)frame2, dmat);
            xMat3x3RMulVec(&frame2->mat.pos, dmat, &frame2->mat.pos);
            frame2->mat.pos.Add(dmat->pos);
        }
        xMat3x3RMulVec(&ent->bound.sph.center, dmat, &ent->bound.sph.center);
        ent->bound.sph.center += dmat->pos;
        return;
    }
    if (((const xEnt *)ent)->model) {
        ent->model->Mat.pos += *dpos;
    }
    if (ent->frame) {
        ent->frame->mat.pos += *dpos;
    }
    ent->bound.sph.center += *dpos;
}

// inlined everywhere, debug size 0x124
static void xEntRotationToMatrix(xEntFrame *frame)
{
    xASSERT_L(2661, frame);

    if (frame->mode & k_XENT_SET_DROT) {
        if (frame->mode & k_XENT_DROT_EULER) {
            xVec3AddTo(&frame->rot.axis, &frame->drot.axis);
            xMat3x3Euler(&frame->mat, frame->rot.axis.x, frame->rot.axis.y, frame->rot.axis.z);
        } else {
            frame->rot.angle = xAngleClamp(frame->rot.angle + frame->drot.angle);
            xMat3x3Rot(&frame->mat, &frame->rot.axis, frame->rot.angle);
        }

        frame->drot.angle = 0.0f;
    }

    if (frame->mode & k_XENT_SET_ROT)
        DBprintf(DBML_VDBG, "xEnt: k_XENT_SET_ROT intentionally ignored\n");
}

// 0x80031190, size 0x308, line 1587
static inline void xEntMotionToMatrix_inl1(xEntFrame *p432, float p433, float &p435, float p434) {
    xMat4x3 &p881 = p432->mat;
    xEntFrame *p1454 = p432;
    p1454->dvel.assign(p433, p434, (double)(p435 = p881.at.z * p1454->dvel.z + (p881.right.z * p1454->dvel.x + p881.up.z * p1454->dvel.y)));
}
static inline void xEntMotionToMatrix_inl2(xEntFrame *p472, float p473, float p474) {
    if (p473 < 0.0f) {
        float p124 = 6.2831855f;
        p474 = p473 + p124;
    } else {
        p474 = p473;
    }
    p472->rot.angle = p474;
    xMat3x3Rot((xMat3x3 *)p472, &p472->rot.axis, (float)(double)p474);
}
static inline void xEntMotionToMatrix_inl3(const float &p1076, float &p1077) {
    p1077 = p1076;
}
static inline void xEntMotionToMatrix_inl4(xEntFrame *p1283, float p1284, float p1285, float p1286) {
    p1283->dpos.x = p1284;
    p1283->dpos.y = p1285;
    p1283->dpos.z = p1286;
}
// 0x80031190, size 0x308, line 1587
void xEntMotionToMatrix(xEnt *const ent, xEntFrame *frame)
{
    int d__ __attribute__((aligned(16)));
    (void)d__;
    if ((frame->mode & 4096) != false && frame->mode & 32) {
        int p1000 = 1024 & frame->mode;
        if (p1000) {
            float n3;
            xVec3 *p1507 = &frame->drot.axis;
            float yaw = frame->rot.axis.x + p1507->x;
            xRot &p1255 = frame->rot;
            float y2 = p1255.axis.y + p1507->y;
            float p1788 = yaw;
            float n4 = y2;
            float p1195 = p1255.axis.z;
            p1255.axis.x = p1788;
            float z2 = p1255.axis.z + p1507->z;
            p1255.axis.y = n4;
            p1255.axis.z = (float)(p1195 + p1507->z);
            xMat3x3Euler((xMat3x3 *)frame, yaw, y2, z2);
        } else {
            float angle2 = frame->rot.angle + frame->drot.angle;
            float t5 = (float)fmod(angle2, 6.2831854820251465);
            float v1;
            xEntMotionToMatrix_inl2(frame, t5, v1);
        }
        frame->drot.angle = 0.0f;
    }
    if (frame->mode & 2) {
        xEntFrame *frame2;
        if (frame->mode & 2048) {
            xVec3 *p1755 = &frame->mat.at;
            float n6 = p1755->x * frame->dpos.z + (frame->mat.right.x * frame->dpos.x + frame->mat.up.x * frame->dpos.y);
            xVec3 &right2 = frame->mat.right;
            float n7 = p1755->y * frame->dpos.z + (right2.y * frame->dpos.x + frame->mat.up.y * frame->dpos.y);
            float n8 = right2.z * frame->dpos.x + frame->mat.up.z * frame->dpos.y + p1755->z * frame->dpos.z;
            xEntMotionToMatrix_inl4(frame, n6, n7, n8);
        }
        frame2 = ent->frame;
        float n9 = frame2->mat.pos.x + frame->dpos.x;
        xVec3 *pos2 = &frame2->mat.pos;
        pos2->x = n9;
        float n10 = pos2->y + frame->dpos.y;
        pos2->y = n10;
        pos2->z = pos2->z + frame->dpos.z;
        xEntFrame *t7 = ent->frame;
        xVec3Init(&t7->dpos, 0.0f, 0, 0.0f);
    }
    if ((frame->mode & 8) != false) {
        if (!((unsigned short)(frame->mode & 2048) == false)) {
            float n14;
            xVec3 *p1412 = &frame->mat.right;
            float n12 = p1412->x * frame->dvel.x + frame->mat.up.x * frame->dvel.y + frame->mat.at.x * frame->dvel.z;
            float n13 = p1412->y * frame->dvel.x + frame->mat.up.y * frame->dvel.y + frame->mat.at.y * frame->dvel.z;
            xEntMotionToMatrix_inl1(frame, n12, n14, n13);
        }
        xVec3 &vel2 = frame->vel;
        float n15 = vel2.x + frame->dvel.x;
        float n16 = vel2.y + frame->dvel.y;
        float n17 = vel2.z + frame->dvel.z;
        xVec3Init(&vel2, n15, n16, n17);
        xEntFrame *t8 = ent->frame;
        t8->dvel.y = t8->dvel.x = 0.0f;
        t8->dvel.z = t8->dvel.y;
    }
    if (!(frame->mode & 4096U) && (bool)(frame->mode & 32U)) {
        if (frame->mode & 1024) {
            float t9 = frame->rot.axis.x + frame->drot.axis.x;
            float t10 = ((const xEntFrame *)frame)->rot.axis.y + frame->drot.axis.y;
            float n18 = frame->rot.axis.x + frame->drot.axis.x;
            float n20 = frame->rot.axis.z + frame->drot.axis.z;
            frame->rot.axis.y = t10;
            frame->rot.axis.x = n18;
            xMat3x3 *m = (xMat3x3 *)frame;
            float pitch = frame->rot.axis.y;
            float roll = frame->rot.axis.z + frame->drot.axis.z;
            frame->rot.axis.z = n20;
            xMat3x3Euler(m, t9, pitch, roll);
        } else {
            float v2;
            float t13 = (float)fmod(frame->rot.angle + frame->drot.angle, 6.2831854820251465);
            if (t13 < 0.0f) {
                float p140 = 6.2831855f;
                xEntMotionToMatrix_inl3(t13 + p140, v2);
            } else {
                v2 = t13;
            }
            xMat3x3 *const p515 = (xMat3x3 *)frame;
            frame->rot.angle = v2;
            float p1756 = (float)(double)frame->rot.angle;
            xMat3x3RotC(p515, frame->rot.axis.x, frame->rot.axis.y, frame->rot.axis.z, p1756);
        }
        frame->drot.angle = 0.0f;
    }
}

// 0x800314B0, size 0x4C8, line 1638
void xEntMove(xEnt *ent, xScene *sc, float dt)
{
    hkpRigidBody *entHKBody = ent->pRigidBody;

    if (ent->move)
        ent->move(ent, sc, dt, ent->frame);

    xEntMotionToMatrix(ent, ent->frame);

    if (ent->GetDriver() && ent->GetDriver()->frame && (!ent->driveInfo || (ent->driveInfo->flags & k_XENTDRIVEINFO_ON))) {
        xEntFrame *dframe = ent->GetDriver()->frame;

        if (!ent->driveInfo) {
            xVec3 dpos;
            xVec3Sub(&dpos, &dframe->mat.pos, &dframe->oldmat.pos);
            ent->transl(ent, &dpos, NULL);
        } else {
            if (ent->baseType == eBaseTypeStatic || ent->baseType == eBaseTypeTrigger) {
                xMat4x3 newMat;
                xMat4x3Mul(&newMat, &((const xEnt *)ent)->driveInfo->driveMat, &dframe->mat);
                if (ent->model) {
                    if (ent->driveInfo->flags & k_XENTDRIVEINFO_TRANSLATION_ONLY) {
                        xVec3Copy(&ent->model->Mat.pos, &newMat.pos);
                    } else {
                        xMat4x3Copy(&ent->model->Mat, &newMat);
                    }
                }

                if (ent->frame) {
                    if (ent->driveInfo->flags & k_XENTDRIVEINFO_TRANSLATION_ONLY) {
                        xVec3Copy(&ent->frame->mat.pos, &newMat.pos);
                    } else {
                        xMat4x3Copy(&ent->frame->mat, &newMat);
                    }
                }

                xMat3x3RMulVec(xEntGetCenter(ent), &dframe->mat, &ent->driveInfo->centerOffset);
                xVec3AddTo(xEntGetCenter(ent), &dframe->mat.pos);
            } else {
                if (!(ent->driveInfo->flags & k_XENTDRIVEINFO_DRIVER_RESET)) {
                    xMat4x3 invOldmat;
                    xMat4x3 deltaMat;
                    if (ent->driveInfo->flags & k_XENTDRIVEINFO_TRANSLATION_ONLY) {
                        xMat4x3 newMat;
                        xMat4x3Mul(&newMat, &ent->driveInfo->driveMat, &dframe->mat);
                        xMat4x3Invert(&invOldmat, &ent->frame->oldmat);
                        xMat4x3Mul(&deltaMat, &invOldmat, &newMat);
                        xMat3x3Identity(&deltaMat);
                        ent->transl(ent, NULL, &deltaMat);
                    } else {
                        xMat4x3 baseMat;
                        xMat4x3 expectedMat;
                        xMat4x3Mul(&baseMat, &ent->driveInfo->driveMat, &dframe->mat);
                        xMat4x3Mul(&expectedMat, &ent->frame->accumRelMat, &baseMat);
                        xMat4x3Invert(&invOldmat, &ent->frame->mat);
                        xMat4x3Mul(&deltaMat, &invOldmat, &expectedMat);
                        ent->transl(ent, NULL, &deltaMat);
                    }

                    xVec3 scale;
                    xMat3x3GetScale(&ent->frame->mat, &scale);
                    xMat4x3 *mat = &ent->frame->mat;
                    xMat4x3Orthonormalize(mat, mat);
                    xVec3SMulBy(&mat->right, scale.x);
                    xVec3SMulBy(&mat->up, scale.y);
                    xVec3SMulBy(&mat->at, scale.z);
                }
                ent->driveInfo->flags &= ~k_XENTDRIVEINFO_DRIVER_RESET;
            }
        }

        if (entHKBody) {
            xMat4x3 *pMat = &ent->model->Mat;
            xMat3x3 tempMat = *pMat;
            xMat3x3Normalize(&tempMat, &tempMat);
            xQuat quat;
            xQuatFromMat(&quat, &tempMat);
            xQuatNormalize(&quat, &quat);

            if (entHKBody->getMotionType() != hkpMotion::MOTION_KEYFRAMED) {
                if (!entHKBody->hasProperty(5555)) {
                    hkpPropertyValue val((int)entHKBody->getMotionType());
                    entHKBody->addProperty(5555, val);
                }
                entHKBody->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
            }

            xHavok_UpdateRigidBodyMotion(entHKBody, hkVector4(pMat->pos.x, pMat->pos.y, pMat->pos.z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s), dt);
        }
    } else if (!ent->HasOwnEntDrive() && entHKBody && entHKBody->hasProperty(5555)) {
        entHKBody->setMotionType((hkpMotion::MotionType)entHKBody->removeProperty(5555).getInt(), HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
    }
}

// 0x80031A10, size 0xA8, line 1781
void xEnt::AddDriver(xEnt *ent)
{
    this->driver = ent;
    ent->driving_count = ent->driving_count + 1;
    this->frame->accumRelMat = g_I3;
}

// 0x80031AC0, size 0xC0, line 1795
void xEnt::RemoveDriver()
{
    if (this->driver) {
        this->driver->driving_count = this->driver->driving_count + 255;
    }
    if (this->frame) {
        this->frame->accumRelMat = g_I3;
    }
    this->driver = 0;
}

// 0x80031B80, size 0x94, line 1808
void xEntApplyPhysics(xEnt *ent, xScene *sc, float dt)
{
    xVec3 dposvel;
    xASSERT_L(2839, ent->frame);

    xVec3Add(&dposvel, &ent->frame->vel, &ent->frame->oldvel);
    xVec3SMulBy(&dposvel, 0.5f * dt);
    xVec3AddTo(ent->frame->setDpos(), &dposvel);
    ent->frame->mode |= k_XENT_SET_DPOS;
}

// 0x80031C20, size 0x380, line 2366
// !! not matching yet, text of rat xEnt.cpp:2531
bool xEntTurnToFace(xEnt *ent, const xVec3 *target, float speedLimit, float dt)
{
    xVec3 currentFacing = ent->frame->mat.at;
    xVec3Normalize(&currentFacing, &currentFacing);

    F32 dot = xVec3Dot(&currentFacing, target);
    if (dot < 0.9999f) {
        xVec3 axis;
        xVec3Cross(&axis, &currentFacing, target);
        xVec3Normalize(&axis, &axis);

        F32 angle = xacos(dot);
        F32 maxAngle = speedLimit * dt;
        if (angle > maxAngle)
            angle = maxAngle;
        if (xVec3Dot(&ent->frame->rot.axis, &axis) < 0.0f)
            angle = -angle;
        ent->frame->drot.axis.assign(0.0f, 0.0f, 0.0f);
        ent->frame->drot.angle = angle;
        ent->frame->mode |= k_XENT_SET_DROT;

        return false;
    }
    return true;
}

// 0x80031FA0, size 0x4, line 2444
void xEntLoadCheckPoint()
{

}

// 0x80031FB0, size 0x4, line 2496
void xEntStoreCheckPoint()
{

}

// 0x80031FC0, size 0x48C, line 2521
xCollisionEnt *xCollisionEnt::Create(const xMat4x3 &mat, World::CollisionMeshBlobEntity *blob, int id)
{
    if (blob == NULL)
        return NULL;

    xCollisionEnt *ent = new (Memory::GlobalHeap, eMemMgrTag_Model) xCollisionEnt;

    xBase *base = ent;
    base->id = 0;
    base->baseFlags = 0;
    base->linkArray = NULL;
    xBaseValidate(base);
    ent->asset = NULL;
    base->baseType = 0x49998000;

    ent->idx = 0; ent->flags = 0; ent->miscflags = 0; ent->subType = 0; ent->pflags = 0; ent->moreFlags = 0;
    ent->isCulled = 0;
    ent->collisionEventReceived = 0;
    ent->driving_count = 0;
    ent->drivingReset = 0;
    ent->num_ffx = 0;
    ent->collType = 0;
    ent->chkby = 0;
    ent->penby = 0;
    ent->visUpdate = NULL;
    ent->model = NULL;
    ent->storageModel = NULL;
    ent->hasModelStored = 0;
    ent->update = NULL;
    ent->endUpdate = NULL;
    ent->bupdate = NULL;
    ent->move = NULL;
    ent->render = NULL;
    ent->frame = NULL;
    memset(&ent->bound, 0, sizeof(xBound));
    ent->transl = NULL;
    ent->ffx = NULL;
    if (ent->frame) {
        ent->frame->accumRelMat = g_I3;
    }
    ent->driver = NULL;
    ent->driven = NULL;
    ent->driveInfo = NULL;
    ent->entShadow = NULL;
    ent->pSurface = NULL;
    ent->pRigidBody = NULL;
    ent->pRigidBodyPostScale.assign(1.0f, 1.0f, 1.0f);
    ent->user_data = NULL;
    ent->baseFlags |= k_XBASE_IS_ENTITY;

    U32 size = sizeof(xEntFrame) + sizeof(xModelInstance) + sizeof(World::ModelInstanceArticle) + sizeof(World::ModelPrototypeEntity) + sizeof(World::CollisionMeshBlobEntity);
    U8 *mem = NewArray<U8>(Memory::GlobalHeap, eMemMgrTag_Model, size);
    memset(mem, 0, size);

    ent->frame = (xEntFrame *)mem;
    mem += sizeof(xEntFrame);
    ent->model = (xModelInstance *)mem;
    mem += sizeof(xModelInstance);
    ent->model->ngModelArt = (World::ModelInstanceArticle *)mem;
    mem += sizeof(World::ModelInstanceArticle);
    ent->model->ngModelArt->protoEnt = (World::ModelPrototypeEntity *)mem;
    mem += sizeof(World::ModelPrototypeEntity);
    ent->model->ngModelArt->protoEnt->collmeshBlob = (World::CollisionMeshBlobEntity *)mem;
    memcpy(ent->model->ngModelArt->protoEnt->collmeshBlob, blob, sizeof(World::CollisionMeshBlobEntity));

    ent->pflags &= ~3;
    ent->penby = 0x18; xBound *bound = &ent->bound; bound->type = k_XBOUNDTYPE_OBB; ent->chkby = 0x19;
    ent->model->ngModelArt->protoEnt->collmeshBlob->pBodyShape = blob->pBodyShape;
    bound->mat = &ent->frame->mat;
    bound->box.box.lower.x = blob->triMesh.AABBCenter[0] - blob->triMesh.AABBExtents[0];
    bound->box.box.lower.y = blob->triMesh.AABBCenter[1] - blob->triMesh.AABBExtents[1];
    bound->box.box.lower.z = blob->triMesh.AABBCenter[2] - blob->triMesh.AABBExtents[2];
    bound->box.box.upper.x = blob->triMesh.AABBCenter[0] + blob->triMesh.AABBExtents[0];
    bound->box.box.upper.y = blob->triMesh.AABBCenter[1] + blob->triMesh.AABBExtents[1];
    bound->box.box.upper.z = blob->triMesh.AABBCenter[2] + blob->triMesh.AABBExtents[2];
    ent->bupdate = xEntDefaultBoundUpdate;
    xEntDefaultBoundUpdate(ent, &bound->mat->pos);

    return ent;
}

// 0x800324D0, size 0x78, line 2627
xCollisionEnt::~xCollisionEnt()
{
    DeleteArray((Memory::GlobalHeapEnum)0, this->frame, 1);
}

// 0x80032550, size 0xC4, line 2642
Sext::SurfaceGamePlay *xGetSurface(xEnt *ent, unsigned int a1, bool *usingSurfaceFromTriangles)
{
    Sext::SurfaceGamePlay *surface = ent->pSurface;
    if (usingSurfaceFromTriangles) {
        *usingSurfaceFromTriangles = false;
    }
    if (!surface) {
        TriangleInfo *pTriInfo = 0;
        Overseer::Goodie **pSurfaceTable = 0;
        if (ent->model->ngModelArt->protoEnt && ent->model->ngModelArt->protoEnt->collmeshBlob) {
            pTriInfo = ent->model->ngModelArt->protoEnt->collmeshBlob->triMesh.triInfo;
            pSurfaceTable = ent->model->ngModelArt->protoEnt->collmeshBlob->surfaceTable;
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
