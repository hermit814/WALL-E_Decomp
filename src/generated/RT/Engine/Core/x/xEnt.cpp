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
                memWatermark.allocList.backBlock->next = (Util::BlockAllocatorArray<void *>::Block *)t4;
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
        World::Asset *v1;
        if (!(t1 != 0)) {
            v1 = 0;
        } else {
            Overseer::ScadMgr *t2 = Overseer::GetScadManager();
            Overseer::Goodie *t3 = t2->FindGoodie(t1, true);
            if (t3) {
                World::Asset *t4 = t3->GetAsset();
                v1 = t4;
            } else {
                v1 = 0;
            }
        }
        ent->pSurface = (Sext::SurfaceGamePlay *)v1;
    } else {
        ent->pSurface = 0;
    }
    unsigned long long t5 = ent->asset->modelInstance.modelPrototypeID;
    World::Asset *v2;
    if (!(t5 != 0)) {
        v2 = 0;
    } else {
        Overseer::ScadMgr *t6 = Overseer::GetScadManager();
        Overseer::Goodie *t7 = t6->FindGoodie(t5, true);
        if (t7) {
            World::Asset *t8 = t7->GetAsset();
            v2 = t8;
        } else {
            v2 = 0;
        }
    }
    ent->asset->modelInstance.modelSwapInfo = v2;
    xEntDrivenBySetup(ent);
    if (ent->model) {
        ent->model->RedMultiplier = ent->asset->redMult;
        ent->model->GreenMultiplier = ent->asset->greenMult;
        ent->model->BlueMultiplier = ent->asset->blueMult;
        ent->model->Alpha = ent->asset->seeThru;
    }
    xEntAddHittableFlag(ent);
    if (ent->collType && xEntIsVisible(ent)) {
        AddToHavokSimWorld(ent);
    }
}
#endif

// 0x8002EE30, size 0x71C, line 491
// TODO: void xEntDrivenBySetup(xEnt *)
//   locals: unsigned int i; xEnt *dent; xMat4x3 invMat

// 0x8002F5A0, size 0x178, line 546
static inline xEntDriveInfo *xEntDrivenByReset_inl1(xEnt *t1) {
    t1->driveInfo->flags = 1;
    return t1->driveInfo;
}
void xEntDrivenByReset(xEnt *ent) {
    if (ent->linkArray && ent->linkArray->EventLinksArray.count) {
        int i = 0;
        xBase *v1;
        for (; i < ent->linkArray->EventLinksArray.count; i++) {
            Pointer32<unsigned long long *> &t2 = ent->linkArray->EventLinksArray.data;
            if (*(int *)((char *)(i * 40 + t2._p) + 0x8) == 0x3fe52b13 && !*(unsigned char *)((char *)(t2._p + i * 40) + 0x21)) {
                unsigned long long t3 = *(unsigned long long *)((char *)(t2._p + i * 40) + 0x10);
                v1 = globals.sceneCur->resolvID ? globals.sceneCur->resolvID(t3) : 0;
                if (v1) {
                    ent->driver = (xEnt *)v1;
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
void xEntSave(xEnt *ent, xSerial *s) {
    xBaseSave(ent, s);
    if ((*(unsigned int *)((char *)ent + 0x2c) >> 24) & 1) {
        s->Write_b1(1);
        return;
    }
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
void xEntLoad(xEnt *ent, xSerial *s) {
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
void xEntUpdate(xEnt *ent, xScene *sc, float dt) {
    xModelInstance *t1 = ent->model;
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
        xEntFrame *t7 = ent->frame;
        float t8 = ent->pRigidBodyPostScale.x;
        t7->mat.right.Scale(t8);
        xEntFrame *t9 = ent->frame;
        float t10 = ent->pRigidBodyPostScale.y;
        t9->mat.up.Scale(t10);
        xEntFrame *t11 = ent->frame;
        float t12 = ent->pRigidBodyPostScale.z;
        t11->mat.at.Scale(t12);
        ent->pflags |= 1;
        ent->frame->mode = 64;
    }
    if (*(unsigned int *)((char *)ent + 0x2c) & 2) {
        motionType = (hkpMotion::MotionType)ent->frame;
        ((xVec3 *)(motionType + 216))->assign(*(float *)((char *)motionType + 0xd8) + (*(float *)((char *)motionType + 0xc8) + *(float *)((char *)motionType + 0x80)) * (0.5f * dt), *(float *)((char *)motionType + 0xdc) + (*(float *)((char *)motionType + 0xcc) + *(float *)((char *)motionType + 0x84)) * (0.5f * dt), *(float *)((char *)motionType + 0xe0) + (*(float *)((char *)motionType + 0xd0) + *(float *)((char *)motionType + 0x88)) * (0.5f * dt));
        float t13 = *(float *)((char *)motionType + 0xdc) + (*(float *)((char *)motionType + 0xcc) + *(float *)((char *)motionType + 0x84)) * (0.5f * dt);
        float t14 = *(float *)((char *)motionType + 0xe0) + (*(float *)((char *)motionType + 0xd0) + *(float *)((char *)motionType + 0x88)) * (0.5f * dt);
        ent->frame->mode |= 2;
    }
    if (*(unsigned int *)((char *)ent + 0x2c) & 1) {
        xEntMove(ent, sc, dt);
    }
    xFFX *t15 = ent->ffx;
    if (t15) {
        xFFX *t16 = t15->next;
        if (t16) {
            xFFX *t17 = t16->next;
            if (t17) {
                xFFX *t18 = t17->next;
                if (t18) {
                    if (t18->next) {
                        xFFXApplyOne(t18->next, ent, sc, dt);
                    }
                    if (t18->flags & 1) {
                        t18->doEffect(ent, sc, dt, t18->fdata);
                    }
                }
                if (t17->flags & 1) {
                    t17->doEffect(ent, sc, dt, t17->fdata);
                }
            }
            if (t16->flags & 1) {
                t16->doEffect(ent, sc, dt, t16->fdata);
            }
        }
        if (t15->flags & 1) {
            t15->doEffect(ent, sc, dt, t15->fdata);
        }
    }
    xModelInstance *t19 = ent->model;
    if (t19) {
        xEntFrame *t20 = ent->frame;
        if (t20) {
            if (!(t20->mode & 0x20000)) {
                t19->Mat.right.assign(*(int *)t20, *(int *)((char *)t20 + 0x4), *(int *)((char *)t20 + 0x8));
                float t21 = *(int *)((char *)t20 + 0x8);
                t19->Mat.flags = t20->mat.flags;
                t19->Mat.up.assign(*(int *)((char *)t20 + 0x10), *(int *)((char *)t20 + 0x14), *(int *)((char *)t20 + 0x18));
                float t22 = *(int *)((char *)t20 + 0x18);
                t19->Mat.pad1 = t20->mat.pad1;
                t19->Mat.at.assign(*(int *)((char *)t20 + 0x20), *(int *)((char *)t20 + 0x24), *(int *)((char *)t20 + 0x28));
                float t23 = *(int *)((char *)t20 + 0x28);
                t19->Mat.pad2 = t20->mat.pad2;
            }
            if (!(ent->frame->mode & 0x10000)) {
                xVec3Copy(&ent->model->Mat.pos, &ent->frame->mat.pos);
            }
        }
        xModelInstance *t24 = ent->model;
        if (t24->Flags & 2) {
            t24->Flags &= 61439;
            if (t24->Anim) {
                xAnimPlayEval(t24->Anim);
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
int d__ __attribute__((aligned(16))); (void)d__;
    int t1 = *(int *)((char *)ent + 0x3c);
    if (t1) {
        int t2 = *(int *)((char *)ent + 0x58);
        if (t2) {
            if (!(*(int *)((char *)t2 + 0xd4) & 0x20000)) {
                int t3 = *(int *)((char *)t2 + 0x4);
                *(int *)((char *)t1 + 0x20) = *(int *)t2;
                *(int *)((char *)t1 + 0x24) = t3;
                *(int *)((char *)t1 + 0x28) = *(int *)((char *)t2 + 0x8);
                *(int *)((char *)t1 + 0x2c) = *(int *)((char *)t2 + 0xc);
                int t4 = *(int *)((char *)t2 + 0x14);
                *(int *)((char *)t1 + 0x30) = *(int *)((char *)t2 + 0x10);
                *(int *)((char *)t1 + 0x34) = t4;
                *(int *)((char *)t1 + 0x38) = *(int *)((char *)t2 + 0x18);
                *(int *)((char *)t1 + 0x3c) = *(int *)((char *)t2 + 0x1c);
                int t5 = *(int *)((char *)t2 + 0x24);
                *(int *)((char *)t1 + 0x40) = *(int *)((char *)t2 + 0x20);
                *(int *)((char *)t1 + 0x44) = t5;
                *(int *)((char *)t1 + 0x48) = *(int *)((char *)t2 + 0x28);
                *(int *)((char *)t1 + 0x4c) = *(int *)((char *)t2 + 0x2c);
            }
            if (!(*(int *)((char *)*(int *)((char *)ent + 0x58) + 0xd4) & 0x10000)) {
                int t6 = *(int *)((char *)ent + 0x3c);
                float t7 = *(float *)((char *)*(int *)((char *)ent + 0x58) + 0x38);
                float t8 = *(float *)((char *)*(int *)((char *)ent + 0x58) + 0x34);
                *(float *)((char *)t6 + 0x50) = *(float *)((char *)*(int *)((char *)ent + 0x58) + 0x30);
                *(float *)((char *)t6 + 0x54) = t8;
                *(float *)((char *)t6 + 0x58) = t7;
            }
        }
        int t9 = *(int *)((char *)ent + 0x3c);
        if (*(unsigned short *)((char *)t9 + 0x6c) & 2) {
            *(unsigned short *)((char *)t9 + 0x6c) = *(unsigned short *)((char *)t9 + 0x6c) & 61439;
            if (*(int *)((char *)t9 + 0x8)) {
                xAnimPlayEval((xAnimPlay *)*(int *)((char *)t9 + 0x8));
            }
        }
        if (*(int *)((char *)ent + 0x4c)) {
            ((void (*)(xEnt *, int))*(int *)((char *)ent + 0x4c))(ent, *(int *)((char *)ent + 0x3c) + 80);
        }
        if (*(int *)((char *)ent + 0x48)) {
            ((void (*)(xEnt *, xScene *, float))*(int *)((char *)ent + 0x48))(ent, sc, dt);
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

// 0x80030ED0, size 0x2B8, line 1532
void xEntDefaultTranslate(xEnt *ent, xVec3 *a1, xMat4x3 *dmat) {
    xEntFrame *t2;
    if (dmat) {
        if (ent->model) {
            xMat4x3 *t1 = &ent->model->Mat;
            xMat3x3Mul(t1, t1, dmat);
            xMat3x3RMulVec(&t1->pos, dmat, &t1->pos);
            t1->pos += dmat->pos;
        }
        t2 = ent->frame;
        if (t2) {
            xMat3x3Mul((xMat3x3 *)t2, (const xMat3x3 *)t2, dmat);
            xMat3x3RMulVec(&t2->mat.pos, dmat, &t2->mat.pos);
            t2->mat.pos.Add(dmat->pos);
        }
        xMat3x3RMulVec(&ent->bound.sph.center, dmat, &ent->bound.sph.center);
        ent->bound.sph.center += dmat->pos;
        return;
    }
    if (((const xEnt *)ent)->model) {
        ent->model->Mat.pos += *a1;
    }
    if (ent->frame) {
        ent->frame->mat.pos += *a1;
    }
    ent->bound.sph.center += *a1;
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
void xEntMotionToMatrix(xEnt *const ent, xEntFrame *frame) {
    int d__ __attribute__((aligned(16)));
    (void)d__;
    if ((frame->mode & 4096) != false && frame->mode & 32) {
        int p1000 = 1024 & frame->mode;
        if (p1000) {
            float n3;
            xVec3 *p1507 = &frame->drot.axis;
            float t1 = frame->rot.axis.x + p1507->x;
            xRot &p1255 = frame->rot;
            float t2 = p1255.axis.y + p1507->y;
            float p1788 = t1;
            float n4 = t2;
            float p1195 = p1255.axis.z;
            p1255.axis.x = p1788;
            float t3 = p1255.axis.z + p1507->z;
            p1255.axis.y = n4;
            p1255.axis.z = (float)(p1195 + p1507->z);
            xMat3x3Euler((xMat3x3 *)frame, t1, t2, t3);
        } else {
            float t4 = frame->rot.angle + frame->drot.angle;
            float t5 = (float)fmod(t4, 6.2831854820251465);
            float v1;
            xEntMotionToMatrix_inl2(frame, t5, v1);
        }
        frame->drot.angle = 0.0f;
    }
    if (frame->mode & 2) {
        xEntFrame *t6;
        if (frame->mode & 2048) {
            xVec3 *p1755 = &frame->mat.at;
            float n6 = p1755->x * frame->dpos.z + (frame->mat.right.x * frame->dpos.x + frame->mat.up.x * frame->dpos.y);
            xVec3 &p938 = frame->mat.right;
            float n7 = p1755->y * frame->dpos.z + (p938.y * frame->dpos.x + frame->mat.up.y * frame->dpos.y);
            float n8 = p938.z * frame->dpos.x + frame->mat.up.z * frame->dpos.y + p1755->z * frame->dpos.z;
            xEntMotionToMatrix_inl4(frame, n6, n7, n8);
        }
        t6 = ent->frame;
        float n9 = t6->mat.pos.x + frame->dpos.x;
        xVec3 *p831 = &t6->mat.pos;
        p831->x = n9;
        float n10 = p831->y + frame->dpos.y;
        p831->y = n10;
        p831->z = p831->z + frame->dpos.z;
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
        xVec3 &p832 = frame->vel;
        float n15 = p832.x + frame->dvel.x;
        float n16 = p832.y + frame->dvel.y;
        float n17 = p832.z + frame->dvel.z;
        xVec3Init(&p832, n15, n16, n17);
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
            xMat3x3 *p265 = (xMat3x3 *)frame;
            float p268 = frame->rot.axis.y;
            float p269 = frame->rot.axis.z + frame->drot.axis.z;
            frame->rot.axis.z = n20;
            xMat3x3Euler(p265, t9, p268, p269);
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
int d__ __attribute__((aligned(16))); (void)d__;
    xVec3 dposvel;
    xEntFrame *t1 = a0->frame;
    float t2 = 0.5f * a2;
    float t3 = t1->vel.x + t1->oldvel.x;
    float t4 = t1->dpos.x;
    float t5 = t1->vel.y + t1->oldvel.y;
    float t6 = t1->vel.z;
    float t7 = t3 * t2;
    float t8 = t1->oldvel.z;
    dposvel.x = t3;
    float t9 = t5 * t2;
    float t10 = t6 + t8;
    dposvel.y = t5;
    t1->dpos.x = t4 + t7;
    float t11 = t10 * t2;
    float t12 = t1->dpos.y;
    dposvel.x = t7;
    dposvel.y = t9;
    t1->dpos.y = t12 + t9;
    float t13 = t1->dpos.z;
    dposvel.z = t11;
    t1->dpos.z = t13 + t11;
    a0->frame->mode = a0->frame->mode | 2;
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
