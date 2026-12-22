// 0x8002E460, size 0x10, line 163
void xEntSceneInit() {
    all_ents_box_init = 1;
}

// 0x8002E470, size 0x4, line 171
void xEntSceneExit() {
}

#ifdef NON_MATCHING
// 0x8002E480, size 0xAC, line 222. Compiles, but does not match the original code.
void xEntAddHittableFlag(xEnt *a0) {
    switch (a0->baseType) {
    case 0x49810280:
    case 0x49810300:
    case 0x499a0000:
        a0->moreFlags = a0->moreFlags | 16;
        return;
    default: {
        LinkAsset *t1 = a0->linkArray;
        unsigned int t3 = t1->EventLinksArray.count;
        if (t3 <= 0) {
            return;
        }
        int v1 = 0;
        for (int i4 = 0; i4 < t3; i4++) {
            unsigned int t5 = t1->EventLinksArray.data._p + v1;
            if (!*(unsigned char *)((char *)t5 + 0x21)) {
                if ((unsigned int)*(int *)t5 == 0x130037 || (unsigned int)*(int *)t5 == 0xa8546b0) {
                    a0->moreFlags = a0->moreFlags | 16;
                    return;
                }
            }
            v1 += 40;
        }
        return;
    }
    }
}
#endif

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

#ifdef NON_MATCHING
// 0x8002E7B0, size 0x48C, line 309. Compiles, but does not match the original code.
void xEntInitForType(xEnt *ent) {
    unsigned char t1 = ent->collType;
    ent->update = xEntUpdate;
    ent->render = xEntRender;
    if ((int)t1 == 1) {
        unsigned int t2 = *(unsigned int *)((char *)ent + 0x2c);
        ent->chkby = 24;
        ent->pflags = t2 & 252;
        ent->penby = 0;
    } else {
        if ((int)t1 == 2) {
            unsigned int t3 = *(unsigned int *)((char *)ent + 0x2c);
            ent->chkby = 24;
            ent->pflags = t3 & 252;
            ent->penby = 24;
        } else {
            if ((int)t1 == 4) {
                ent->move = 0;
                ent->pflags = ent->pflags | 1;
                void *t4 = Memory::AllocGlobalHeap(292, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
                if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
                    if (!memWatermark.allocList.blockPool) {
                        Memory::GlobalHeapEnum t5 = memWatermark.allocList.heap;
                        eMemMgrTag t6 = memWatermark.allocList.memTag;
                        void *t7 = Memory::AllocGlobalHeap(16, t5, t6, false);
                        if (t7) {
                            *(int *)((char *)t7 + 0x4) = 0;
                            *(int *)((char *)t7 + 0x8) = 0;
                            *(int *)((char *)t7 + 0xc) = -1;
                        }
                        int t8 = memWatermark.allocList.blockSize;
                        memWatermark.allocList.blockPool = (Block *)t7;
                        Memory::GlobalHeapEnum t9 = memWatermark.allocList.heap;
                        int t10 = t8 << 2;
                        eMemMgrTag t11 = memWatermark.allocList.memTag;
                        memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t10, t9, t11, false);
                        memWatermark.allocList.blockPool->idx = 0;
                        memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
                    } else {
                        Memory::GlobalHeapEnum t12 = memWatermark.allocList.heap;
                        eMemMgrTag t13 = memWatermark.allocList.memTag;
                        void *t14 = Memory::AllocGlobalHeap(16, t12, t13, false);
                        if (t14) {
                            *(int *)((char *)t14 + 0x4) = 0;
                            *(int *)((char *)t14 + 0x8) = 0;
                            *(int *)((char *)t14 + 0xc) = -1;
                        }
                        memWatermark.allocList.backBlock->next = (Block *)t14;
                        memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                        int t15 = memWatermark.allocList.blockSize;
                        memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                        int t16 = t15 << 2;
                        Memory::GlobalHeapEnum t17 = memWatermark.allocList.heap;
                        eMemMgrTag t18 = memWatermark.allocList.memTag;
                        memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t16, t17, t18, false);
                        memWatermark.allocList.backBlock->idx = 1;
                    }
                    memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
                }
                int t19 = memWatermark.allocList.blockSize;
                int t20 = memWatermark.allocList.size + 1;
                memWatermark.allocList.size = t20;
                int t21 = t20 - 1;
                memWatermark.allocList.backBlock->pool[t21 - t21 / t19 * t19] = t4;
                memset(t4, 0, 292);
                ent->frame = (xEntFrame *)t4;
                memset(t4, 0, 292);
                ent->chkby = 24;
                unsigned int t22 = ent->pflags & 253;
                ent->penby = 24;
                ent->pflags = t22;
            } else {
                if ((int)t1 == 16) {
                    ent->move = 0;
                    ent->pflags = ent->pflags | 1;
                    void *t23 = Memory::AllocGlobalHeap(292, (Memory::GlobalHeapEnum)0, (eMemMgrTag)47, false);
                    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
                        if (!memWatermark.allocList.blockPool) {
                            Memory::GlobalHeapEnum t24 = memWatermark.allocList.heap;
                            eMemMgrTag t25 = memWatermark.allocList.memTag;
                            void *t26 = Memory::AllocGlobalHeap(16, t24, t25, false);
                            if (t26) {
                                *(int *)((char *)t26 + 0x4) = 0;
                                *(int *)((char *)t26 + 0x8) = 0;
                                *(int *)((char *)t26 + 0xc) = -1;
                            }
                            int t27 = memWatermark.allocList.blockSize;
                            memWatermark.allocList.blockPool = (Block *)t26;
                            Memory::GlobalHeapEnum t28 = memWatermark.allocList.heap;
                            int t29 = t27 << 2;
                            eMemMgrTag t30 = memWatermark.allocList.memTag;
                            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t29, t28, t30, false);
                            memWatermark.allocList.blockPool->idx = 0;
                            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
                        } else {
                            Memory::GlobalHeapEnum t31 = memWatermark.allocList.heap;
                            eMemMgrTag t32 = memWatermark.allocList.memTag;
                            void *t33 = Memory::AllocGlobalHeap(16, t31, t32, false);
                            if (t33) {
                                *(int *)((char *)t33 + 0x4) = 0;
                                *(int *)((char *)t33 + 0x8) = 0;
                                *(int *)((char *)t33 + 0xc) = -1;
                            }
                            memWatermark.allocList.backBlock->next = (Block *)t33;
                            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                            int t34 = memWatermark.allocList.blockSize;
                            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                            int t35 = t34 << 2;
                            Memory::GlobalHeapEnum t36 = memWatermark.allocList.heap;
                            eMemMgrTag t37 = memWatermark.allocList.memTag;
                            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t35, t36, t37, false);
                            memWatermark.allocList.backBlock->idx = 1;
                        }
                        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
                    }
                    int t38 = memWatermark.allocList.blockSize;
                    int t39 = memWatermark.allocList.size + 1;
                    memWatermark.allocList.size = t39;
                    int t40 = t39 - 1;
                    memWatermark.allocList.backBlock->pool[t40 - t40 / t38 * t38] = t23;
                    memset(t23, 0, 292);
                    ent->frame = (xEntFrame *)t23;
                    memset(t23, 0, 292);
                    ent->chkby = 0;
                    unsigned int t41 = ent->pflags | 2;
                    ent->penby = 0;
                    ent->pflags = t41;
                }
            }
        }
    }
    ent->baseFlags = ent->baseFlags | 32;
}
#endif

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
    xEntAsset *t1 = ent->asset;
    ent->baseFlags = ent->baseFlags | 32;
    unsigned long long t2 = t1->surfaceID;
    if (t2 != 0) {
        World::Asset *v2;
        if (!(t2 != 0)) {
            v2 = 0;
        } else {
            Overseer::ScadMgr *t3 = Overseer::GetScadManager();
            Overseer::Goodie *t4 = t3->FindGoodie(t2, true);
            World::Asset *v1;
            if (t4) {
                World::Asset *t5 = t4->GetAsset();
                v1 = t5;
            } else {
                v1 = 0;
            }
            v2 = v1;
        }
        ent->pSurface = (Sext::SurfaceGamePlay *)v2;
    } else {
        ent->pSurface = 0;
    }
    unsigned long long t6 = ent->asset->modelInstance.modelPrototypeID;
    World::Asset *v4;
    if (!(t6 != 0)) {
        v4 = 0;
    } else {
        Overseer::ScadMgr *t7 = Overseer::GetScadManager();
        Overseer::Goodie *t8 = t7->FindGoodie(t6, true);
        World::Asset *v3;
        if (t8) {
            World::Asset *t9 = t8->GetAsset();
            v3 = t9;
        } else {
            v3 = 0;
        }
        v4 = v3;
    }
    ent->asset->modelInstance.modelSwapInfo = v4;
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

// 0x8002EE30, size 0x71C, line 491
// TODO: void xEntDrivenBySetup(xEnt *)
//   locals: unsigned int i; xEnt *dent; xMat4x3 invMat

// 0x8002F5A0, size 0x178, line 546
// TODO: void xEntDrivenByReset(xEnt *)
//   locals: unsigned int i; xEnt *dent

#ifdef NON_MATCHING
// 0x8002F720, size 0xC4, line 578. Compiles, but does not match the original code.
void xEntSave(xEnt *ent, xSerial *s) {
    char tmp1;
    char tmp2;
    char tmp3;
    char tmp4;
    if (!(ent->baseFlags & 1)) {
        *((int *)&tmp4) = 0;
        s->Write(&tmp4, 4, -1);
    } else {
        *((int *)&tmp3) = 1;
        s->Write(&tmp3, 4, -1);
    }
    if (!((*(unsigned int *)((char *)ent + 0x2c) >> 24) & 1)) {
        *((int *)&tmp1) = 0;
        s->Write(&tmp1, 4, -1);
    } else {
        *((int *)&tmp2) = 1;
        s->Write(&tmp2, 4, -1);
    }
}
#endif

// 0x8002F7F0, size 0x22C, line 592
// TODO: void xEntLoad(xEnt *, xSerial *)
//   locals: int b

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
    xVec3 shadVec;
    if (a0->model && (a0->flags & 5) == 1 && !(a0->model->Flags & 1024)) {
        unsigned int t1 = a0->baseType;
        a0->isCulled = 0;
        if (t1 != 0x49840000) {
            if (t1 == 0x49810280 && !((*(unsigned int *)((char *)a0 + 0x2c) >> 24) & 32)) {
                shadVec.x = a0->model->Mat.pos.x;
            }
        } else {
            shadVec.x = a0->model->Mat.pos.x;
        }
        if (!xModelBucketEnabled) {
            xModelRenderSingle(a0->model);
        }
    }
}
#endif

// 0x80030280, size 0x6A4, line 1288
// TODO: void xEntUpdate(xEnt *, xScene *, float)
//   locals: hkpMotion::MotionType motionType; hkTransform tempXform

#ifdef NON_MATCHING
// 0x80030930, size 0x24C, line 1401. Compiles, but does not match the original code.
void xEntBeginUpdate(xEnt *a0, xScene *a1, float a2) {
    unsigned int v2;
    xAnimPlay *t2;
    xModelInstance *t1;
    int v1;
    xAnimSingle *t3;
    xEntFrame *t4;
    t1 = a0->model;
    if (t1) {
        if (t1->Anim && t1->Flags & 4) {
            if (t1->Flags & 256) {
                xAnimPlayChooseTransition(t1->Anim);
            }
            t2 = t1->Anim;
            v1 = 0;
            v2 = 0;
            while (v2 < t2->NumSingle) {
                t3 = t2->Single;
                SingleUpdate((xAnimSingle *)((char *)t3 + v1), a2);
                if (*(int *)((char *)t3 + v1 + 0x4) && *(int *)((char *)*(int *)((char *)t3 + v1 + 0x4) + 0x54)) {
                    ((void (*)())*(int *)((char *)*(int *)((char *)t3 + v1 + 0x4) + 0x54))();
                }
                v1 += 80;
                v2++;
            }
        }
        if (a0->frame) {
            a0->frame->oldvel = a0->frame->vel;
            a0->frame->oldmat = a0->frame->mat;
            t4 = a0->frame;
            a0->drivingReset = 0;
            t4->oldrot = t4->rot;
            if (!(a0->frame->mode & 0x30000)) {
                a0->frame->mat = a0->model->Mat;
            }
            a0->frame->mode = 0;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80030B80, size 0x160, line 1422. Compiles, but does not match the original code.
void xEntEndUpdate(xEnt *ent, xScene *sc, float dt) {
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
    unsigned char t2;
    float t4;
    float t1;
    float t3;
    float t7;
    float t12;
    float t11;
    xMat4x3 *t6;
    float t10;
    float t9;
    float t8;
    float t5;
    if (a0->bound.type == 1) {
        t1 = a1->y;
        a0->bound.sph.center = *a1;
        a0->bound.sph.center.y = t1 + TERMINAL_VELOCITY_FACTOR;
        a0->bound.sph.r = TERMINAL_VELOCITY_FACTOR;
    }
    t2 = a0->bound.type;
    if (t2 == 2) {
        t3 = (a0->bound.box.box.lower.y + a0->bound.box.box.upper.y) * 0.5f;
        t4 = (a0->bound.box.box.lower.z + a0->bound.box.box.upper.z) * 0.5f;
        a0->bound.sph.center.x = (a0->bound.box.box.lower.x + a0->bound.sph.r) * 0.5f;
        a0->bound.sph.center.y = t3;
        a0->bound.sph.center.z = t4;
        return;
    } else {
        if (t2 != 4) {
            return;
        }
        t5 = (a0->bound.box.box.lower.x + a0->bound.sph.r) * 0.5f;
        t6 = a0->bound.mat;
        t7 = a0->bound.box.box.lower.z + a0->bound.box.box.upper.z;
        t8 = (a0->bound.box.box.lower.y + a0->bound.box.box.upper.y) * 0.5f;
        a0->bound.sph.center.x = t5;
        t9 = t7 * 0.5f;
        a0->bound.sph.center.y = t8;
        a0->bound.sph.center.z = t9;
        t10 = t6->at.x * t9 + (t6->right.x * t5 + t6->up.x * t8);
        t11 = t6->at.y * t9 + (t6->right.y * t5 + t6->up.y * t8);
        t12 = t6->at.z * t9 + (t6->right.z * t5 + t6->up.z * t8);
        a0->bound.sph.center.x = t10;
        a0->bound.sph.center.y = t11;
        a0->bound.sph.center.z = t12;
        a0->bound.sph.center.x = t10 + t6->pos.x;
        a0->bound.sph.center.y = t11 + t6->pos.y;
        a0->bound.sph.center.z = t12 + t6->pos.z;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80030ED0, size 0x2B8, line 1532. Compiles, but does not match the original code.
void xEntDefaultTranslate(xEnt *a0, xVec3 *a1, xMat4x3 *a2) {
    if (a2) {
        if (*(int *)((char *)a0 + 0x3c)) {
            int t1 = *(int *)((char *)a0 + 0x3c) + 32;
            xMat3x3Mul((xMat3x3 *)t1, (const xMat3x3 *)t1, a2);
            float t2 = *(float *)((char *)t1 + 0x38);
            float t3 = *(float *)((char *)a2 + 0x20) * t2 + (*(float *)a2 * *(float *)((char *)t1 + 0x30) + *(float *)((char *)a2 + 0x10) * *(float *)((char *)t1 + 0x34));
            float t4 = *(float *)((char *)a2 + 0x28);
            float t5 = *(float *)((char *)a2 + 0x8) * *(float *)((char *)t1 + 0x30) + *(float *)((char *)a2 + 0x18) * *(float *)((char *)t1 + 0x34);
            float t6 = *(float *)((char *)a2 + 0x24) * t2 + (*(float *)((char *)a2 + 0x4) * *(float *)((char *)t1 + 0x30) + *(float *)((char *)a2 + 0x14) * *(float *)((char *)t1 + 0x34));
            *(float *)((char *)t1 + 0x30) = t3;
            float t7 = t4 * t2 + t5;
            *(float *)((char *)t1 + 0x34) = t6;
            *(float *)((char *)t1 + 0x38) = t7;
            *(float *)((char *)t1 + 0x30) = t3 + *(float *)((char *)a2 + 0x30);
            *(float *)((char *)t1 + 0x34) = t6 + *(float *)((char *)a2 + 0x34);
            *(float *)((char *)t1 + 0x38) = t7 + *(float *)((char *)a2 + 0x38);
        }
        int t8 = *(int *)((char *)a0 + 0x58);
        if (t8) {
            xMat3x3Mul((xMat3x3 *)t8, (const xMat3x3 *)t8, a2);
            float t9 = *(float *)((char *)t8 + 0x38);
            float t10 = *(float *)((char *)a2 + 0x20) * t9 + (*(float *)a2 * *(float *)((char *)t8 + 0x30) + *(float *)((char *)a2 + 0x10) * *(float *)((char *)t8 + 0x34));
            float t11 = *(float *)((char *)a2 + 0x28);
            float t12 = *(float *)((char *)a2 + 0x8) * *(float *)((char *)t8 + 0x30) + *(float *)((char *)a2 + 0x18) * *(float *)((char *)t8 + 0x34);
            float t13 = *(float *)((char *)a2 + 0x24) * t9 + (*(float *)((char *)a2 + 0x4) * *(float *)((char *)t8 + 0x30) + *(float *)((char *)a2 + 0x14) * *(float *)((char *)t8 + 0x34));
            *(float *)((char *)t8 + 0x30) = t10;
            float t14 = t11 * t9 + t12;
            *(float *)((char *)t8 + 0x34) = t13;
            *(float *)((char *)t8 + 0x38) = t14;
            *(float *)((char *)t8 + 0x30) = t10 + *(float *)((char *)a2 + 0x30);
            *(float *)((char *)t8 + 0x34) = t13 + *(float *)((char *)a2 + 0x34);
            *(float *)((char *)t8 + 0x38) = t14 + *(float *)((char *)a2 + 0x38);
        }
        float t15 = *(float *)((char *)a2 + 0x20) * *(float *)((char *)a0 + 0x68) + (*(float *)a2 * *(float *)((char *)a0 + 0x60) + *(float *)((char *)a2 + 0x10) * *(float *)((char *)a0 + 0x64));
        float t16 = *(float *)((char *)a2 + 0x24) * *(float *)((char *)a0 + 0x68) + (*(float *)((char *)a2 + 0x4) * *(float *)((char *)a0 + 0x60) + *(float *)((char *)a2 + 0x14) * *(float *)((char *)a0 + 0x64));
        float t17 = *(float *)((char *)a2 + 0x28) * *(float *)((char *)a0 + 0x68) + (*(float *)((char *)a2 + 0x8) * *(float *)((char *)a0 + 0x60) + *(float *)((char *)a2 + 0x18) * *(float *)((char *)a0 + 0x64));
        *(float *)((char *)a0 + 0x60) = t15;
        *(float *)((char *)a0 + 0x64) = t16;
        *(float *)((char *)a0 + 0x68) = t17;
        *(float *)((char *)a0 + 0x60) = t15 + *(float *)((char *)a2 + 0x30);
        *(float *)((char *)a0 + 0x64) = t16 + *(float *)((char *)a2 + 0x34);
        *(float *)((char *)a0 + 0x68) = t17 + *(float *)((char *)a2 + 0x38);
    } else {
        if (*(int *)((char *)a0 + 0x3c)) {
            int t18 = *(int *)((char *)a0 + 0x3c);
            *(float *)((char *)t18 + 0x50) = *(float *)((char *)t18 + 0x50) + *(float *)a1;
            *(float *)((char *)t18 + 0x54) = *(float *)((char *)t18 + 0x54) + *(float *)((char *)a1 + 0x4);
            *(float *)((char *)t18 + 0x58) = *(float *)((char *)t18 + 0x58) + *(float *)((char *)a1 + 0x8);
        }
        int t19 = *(int *)((char *)a0 + 0x58);
        if (t19) {
            *(float *)((char *)t19 + 0x30) = *(float *)((char *)t19 + 0x30) + *(float *)a1;
            *(float *)((char *)t19 + 0x34) = *(float *)((char *)t19 + 0x34) + *(float *)((char *)a1 + 0x4);
            *(float *)((char *)t19 + 0x38) = *(float *)((char *)t19 + 0x38) + *(float *)((char *)a1 + 0x8);
        }
        float t20 = *(float *)((char *)a0 + 0x64);
        float t21 = *(float *)((char *)a0 + 0x68);
        *(float *)((char *)a0 + 0x60) = *(float *)((char *)a0 + 0x60) + *(float *)a1;
        *(float *)((char *)a0 + 0x64) = t20 + *(float *)((char *)a1 + 0x4);
        *(float *)((char *)a0 + 0x68) = t21 + *(float *)((char *)a1 + 0x8);
    }
}
#endif

#ifdef NON_MATCHING
// 0x80031190, size 0x308, line 1587. Compiles, but does not match the original code.
void xEntMotionToMatrix(xEnt *ent, xEntFrame *frame) {
    if (frame->mode & 4096 && frame->mode & 32) {
        if (frame->mode & 1024) {
            float t1 = frame->rot.axis.x + frame->drot.axis.x;
            float t2 = frame->rot.axis.y + frame->drot.axis.y;
            float n3 = t1;
            float n4 = t2;
            float n5 = frame->rot.axis.z + frame->drot.axis.z;
            frame->rot.axis.x = n3;
            float t3 = frame->rot.axis.z + frame->drot.axis.z;
            frame->rot.axis.y = n4;
            frame->rot.axis.z = n5;
            xMat3x3Euler((xMat3x3 *)frame, t1, t2, t3);
        } else {
            float t4 = frame->rot.angle + frame->drot.angle;
            float t5 = (float)fmod(t4, 6.2831854820251465);
            float v1;
            if (t5 < 0.0f) {
                v1 = t5 + 6.2831855f;
            } else {
                v1 = t5;
            }
            frame->rot.angle = v1;
            xMat3x3RotC((xMat3x3 *)frame, frame->rot.axis.x, frame->rot.axis.y, frame->rot.axis.z, (float)(double)v1);
        }
        frame->drot.angle = 0.0f;
    }
    if (frame->mode & 2) {
        if (frame->mode & 2048) {
            float n6 = frame->mat.at.x * frame->dpos.z + (frame->mat.right.x * frame->dpos.x + frame->mat.up.x * frame->dpos.y);
            float n7 = frame->mat.at.y * frame->dpos.z + (frame->mat.right.y * frame->dpos.x + frame->mat.up.y * frame->dpos.y);
            float n8 = frame->mat.at.z * frame->dpos.z + (frame->mat.right.z * frame->dpos.x + frame->mat.up.z * frame->dpos.y);
            frame->dpos.x = n6;
            frame->dpos.y = n7;
            frame->dpos.z = n8;
        }
        xEntFrame *t6 = ent->frame;
        float n9 = t6->mat.pos.x + frame->dpos.x;
        float n10 = t6->mat.pos.y + frame->dpos.y;
        float n11 = t6->mat.pos.z + frame->dpos.z;
        t6->mat.pos.x = n9;
        t6->mat.pos.y = n10;
        t6->mat.pos.z = n11;
        xEntFrame *t7 = ent->frame;
        t7->dpos.x = 0.0f;
        t7->dpos.y = 0.0f;
        t7->dpos.z = 0.0f;
    }
    if (frame->mode & 8) {
        if (frame->mode & 2048) {
            float n12 = frame->mat.at.x * frame->dvel.z + (frame->mat.right.x * frame->dvel.x + frame->mat.up.x * frame->dvel.y);
            float n13 = frame->mat.at.y * frame->dvel.z + (frame->mat.right.y * frame->dvel.x + frame->mat.up.y * frame->dvel.y);
            float n14 = frame->mat.at.z * frame->dvel.z + (frame->mat.right.z * frame->dvel.x + frame->mat.up.z * frame->dvel.y);
            frame->dvel.x = n12;
            frame->dvel.y = n13;
            frame->dvel.z = n14;
        }
        float n15 = frame->vel.x + frame->dvel.x;
        float n16 = frame->vel.y + frame->dvel.y;
        float n17 = frame->vel.z + frame->dvel.z;
        frame->vel.x = n15;
        frame->vel.y = n16;
        frame->vel.z = n17;
        xEntFrame *t8 = ent->frame;
        t8->dvel.x = 0.0f;
        t8->dvel.y = 0.0f;
        t8->dvel.z = 0.0f;
    }
    if (!(frame->mode & 4096) && frame->mode & 32) {
        if (frame->mode & 1024) {
            float t9 = frame->rot.axis.x + frame->drot.axis.x;
            float t10 = frame->rot.axis.y + frame->drot.axis.y;
            float n18 = t9;
            float n19 = t10;
            float n20 = frame->rot.axis.z + frame->drot.axis.z;
            frame->rot.axis.x = n18;
            float t11 = frame->rot.axis.z + frame->drot.axis.z;
            frame->rot.axis.y = n19;
            frame->rot.axis.z = n20;
            xMat3x3Euler((xMat3x3 *)frame, t9, t10, t11);
        } else {
            float t12 = frame->rot.angle + frame->drot.angle;
            float t13 = (float)fmod(t12, 6.2831854820251465);
            float v2;
            if (t13 < 0.0f) {
                v2 = t13 + 6.2831855f;
            } else {
                v2 = t13;
            }
            frame->rot.angle = v2;
            xMat3x3RotC((xMat3x3 *)frame, frame->rot.axis.x, frame->rot.axis.y, frame->rot.axis.z, (float)(double)v2);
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
    xVec3 axis;
    xVec3 currentFacing;
    xEntFrame *t1 = ent->frame;
    *(int *)((char *)&currentFacing + 0x4) = *(int *)((char *)t1 + 0x24);
    *((int *)&currentFacing) = *(int *)((char *)t1 + 0x20);
    float t2 = currentFacing.y;
    *(int *)((char *)&currentFacing + 0x8) = *(int *)((char *)t1 + 0x28);
    float t3 = currentFacing.z;
    float t4 = t3 * t3 + (currentFacing.x * currentFacing.x + t2 * t2);
    if (!(fabsf(t4 - 1.0f) <= 1e-05f)) {
        if (!(fabsf(t4) <= 1e-05f)) {
            float t5 = 1.0f / (t4 * xrsqrt(t4));
            float t6 = currentFacing.y * t5;
            float t8 = currentFacing.z * t5;
            currentFacing.x = currentFacing.x * t5;
            currentFacing.y = t6;
            currentFacing.z = t8;
        } else {
            currentFacing.x = 0.0f;
            currentFacing.y = 1.0f;
            currentFacing.z = 0.0f;
        }
    } else {
        currentFacing.x = currentFacing.x;
        currentFacing.y = t2;
        currentFacing.z = t3;
    }
    float t10 = currentFacing.z * target->z + (currentFacing.x * target->x + currentFacing.y * target->y);
    if (t10 < 0.9999f) {
        float t11 = currentFacing.z * target->x - target->z * currentFacing.x;
        float t12 = currentFacing.y * target->z - target->y * currentFacing.z;
        float t13 = currentFacing.x * target->y - target->x * currentFacing.y;
        axis.y = t11;
        float t14 = t11 * t11;
        axis.x = t12;
        float t15 = t12 * t12 + t14;
        axis.z = t13;
        float t16 = t13 * t13 + t15;
        if (!(fabsf(t16 - 1.0f) <= 1e-05f)) {
            if (!(fabsf(t16) <= 1e-05f)) {
                float t17 = 1.0f / (t16 * xrsqrt(t16));
                float t18 = axis.y * t17;
                float t19 = axis.z * t17;
                axis.x = axis.x * t17;
                axis.y = t18;
                axis.z = t19;
            } else {
                axis.x = 0.0f;
                axis.y = 1.0f;
                axis.z = 0.0f;
            }
        } else {
            axis.x = t12;
            axis.y = t11;
            axis.z = t13;
        }
        float v1;
        if (t10 > 1.0f) {
            v1 = 1.0f;
        } else {
            v1 = t10;
        }
        float v2;
        if (v1 < -1.0f) {
            v2 = -1.0f;
        } else {
            v2 = v1;
        }
        float t20 = (float)acos(v2);
        float t21 = speedLimit * dt;
        float angle;
        if (t20 > t21) {
            angle = t21;
        } else {
            angle = t20;
        }
        xEntFrame *t22 = ent->frame;
        float v3;
        if (t22->rot.axis.z * axis.z + (t22->rot.axis.x * axis.x + t22->rot.axis.y * axis.y) < 0.0f) {
            v3 = -angle;
        } else {
            v3 = angle;
        }
        t22->drot.axis.x = 0.0f;
        t22->drot.axis.y = 0.0f;
        t22->drot.axis.z = 0.0f;
        ent->frame->drot.angle = v3;
        ent->frame->mode = ent->frame->mode | 32;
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

// 0x80031FC0, size 0x48C, line 2521
// TODO: xCollisionEnt * xCollisionEnt::Create(const xMat4x3 &, World::CollisionMeshBlobEntity *, int)
//   locals: xBase *base; xBound *bound

#ifdef NON_MATCHING
// 0x800324D0, size 0x78, line 2627. Compiles, but does not match the original code.
xCollisionEnt::~xCollisionEnt() {
}
#endif

#ifdef NON_MATCHING
// 0x80032550, size 0xC4, line 2642. Compiles, but does not match the original code.
Sext::SurfaceGamePlay *xGetSurface(xEnt *a0, unsigned int a1, bool *a2) {
    Sext::SurfaceGamePlay *t1 = a0->pSurface;
    if (a2) {
        *a2 = false;
    }
    Sext::SurfaceGamePlay *v1;
    if (!t1) {
        TriangleInfo *pTriInfo = 0;
        Overseer::Goodie **pSurfaceTable = 0;
        if (a0->model->ngModelArt->protoEnt && a0->model->ngModelArt->protoEnt->collmeshBlob) {
            pTriInfo = a0->model->ngModelArt->protoEnt->collmeshBlob->triMesh.triInfo;
            pSurfaceTable = a0->model->ngModelArt->protoEnt->collmeshBlob->surfaceTable;
        }
        if (pSurfaceTable && a1 != 0xffffffff && pTriInfo[a1].surfaceID >= 0 && pSurfaceTable[pTriInfo[a1].surfaceID]) {
            World::Asset *t2 = pSurfaceTable[pTriInfo[a1].surfaceID]->GetAsset();
            if (a2) {
                *a2 = true;
            }
            v1 = (Sext::SurfaceGamePlay *)t2;
        } else {
            v1 = t1;
        }
    } else {
        v1 = t1;
    }
    return v1;
}
#endif
