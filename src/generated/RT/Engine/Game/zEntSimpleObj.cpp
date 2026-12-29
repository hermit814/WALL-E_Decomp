char zz_data_16ac[124] = { 1 };

// 0x801FB790, size 0x600, line 148
void World::SimpleObjectEntity::UpdateRender() {
    xOGEntityWithModel::UpdateRender();
}

// 0x801FBDD0, size 0x8, line 281
int CmpSimpleMgr(const void *a0, const void *a1) {
    return -1;
}

// 0x801FBDE0, size 0x50, line 286
void VisUpdateSimpleMgr(xEnt *a0) {
    int t1 = *(int *)((char *)a0 + 0xd4);
    if (!t1) {
        return;
    }
    if ((a0->flags & 5) == 1 && a0->model->Flags & 1) {
        *(int *)((char *)t1 + 0x1c) = *(int *)((char *)t1 + 0x1c) | 1;
        return;
    } else {
        *(int *)((char *)t1 + 0x1c) = *(int *)((char *)t1 + 0x1c) & 0xfffffffe;
        return;
    }
}

#ifdef NON_MATCHING
// 0x801FBE30, size 0x59C, line 298. Compiles, but does not match the original code.
void zEntSimpleObj_MgrInit(zEntSimpleObj **entList, unsigned int entCount) {
    sMgrCount = 0;
    sMgrList = 0;
    sSimpleCustomCount = 0;
    sSimpleCustomList = 0;
    unsigned int i;
    zEntSimpleObj **tempEntList;
    unsigned int custEntCount;
    unsigned int tempEntCount;
    zSimpleMgr *smgr;
    if ((int)entCount) {
        iSystemEnterCriticalSection();
        tempEntList = (zEntSimpleObj **)Memory::AllocGlobalHeap(entCount << 2, cref<Memory::GlobalHeapEnum>((Memory::GlobalHeapEnum)0), (eMemMgrTag)18, false);
        iSystemLeaveCriticalSection();
        tempEntCount = 0;
        custEntCount = 0;
        i = 0;
        unsigned int v1;
        for (smgr = (zSimpleMgr *)tempEntList; i < entCount; i++) {
            if (!((*entList)->sflags & 16)) {
                if (!(*entList)->destructible && !(*entList)->move && !(*(unsigned int *)((char *)*entList + 0x28) & 8) && !((*(unsigned int *)((char *)*entList + 0x2c) >> 16) & 1) && !(*entList)->atbl && !((*entList)->sflags & 4) && !((*entList)->sflags & 8) && (*entList)->model && !(*entList)->model->Anim && !(*entList)->smgrExtra && !(*entList)->driver && 0.0f == (*entList)->asset->physicsData.mass) {
                    (*entList)->baseFlags |= 128;
                    *(int *)smgr = (int)*entList;
                    smgr = (zSimpleMgr *)&smgr->worldBound.center.y;
                    tempEntCount++;
                } else {
                    v1 = entCount - 1 - custEntCount;
                    tempEntList[v1] = *entList;
                    zEntSimpleObj *t1 = *entList;
                    custEntCount++;
                    if (t1->driver && !t1->move) {
                        t1->move = zEntSimpleObj_Move;
                        (*entList)->pflags |= 1;
                        (*entList)->frame = (xEntFrame *)xMemAlloc((Memory::GlobalHeapEnum)0, 292, 0, (eMemMgrTag)1);
                        xMat4x3Copy(&(*entList)->frame->mat, &(*entList)->model->Mat);
                    } else if (*(unsigned int *)((char *)t1 + 0x28) & 8) {
                        t1->move = zEntSimpleObj_Move;
                        (*entList)->pflags |= 1;
                        (*entList)->frame = (xEntFrame *)xMemAlloc((Memory::GlobalHeapEnum)0, 292, 0, (eMemMgrTag)1);
                        xMat4x3Copy(&(*entList)->frame->mat, &(*entList)->model->Mat);
                    }
                }
            }
            entList++;
        }
        if (custEntCount) {
            sSimpleCustomCount = custEntCount;
            sSimpleCustomList = (xEnt **)xMemAlloc((Memory::GlobalHeapEnum)0, custEntCount << 2, 0, (eMemMgrTag)1);
            if (custEntCount) {
                int v2 = 0;
                int v3 = 0 << 2;
                for (int i2 = 0; i2 < custEntCount; i2++) {
                    *(int *)((char *)sSimpleCustomList + v3) = (int)tempEntList[entCount - 1 - v2];
                    v2++;
                    v3 += 4;
                }
            }
        } else {
            sSimpleCustomCount = 0;
            sSimpleCustomList = 0;
        }
        if (!tempEntCount) {
            DeleteArray((Memory::GlobalHeapEnum)0, tempEntList, 1);
        } else {
            sMgrCount = tempEntCount;
            void *t3 = xMemAlloc((Memory::GlobalHeapEnum)0, tempEntCount * 44, 64, (eMemMgrTag)18);
            sMgrList = (zSimpleMgr *)t3;
            smgr = (zSimpleMgr *)t3;
            i = 0;
            custEntCount = (unsigned int)tempEntList;
            for (; i < tempEntCount; i++) {
                smgr->fadeDist = 1e+38f;
                smgr->model = (xModelInstance *)*(int *)((char *)*(int *)custEntCount + 0x3c);
                smgr->mat = (xMat4x3 *)(*(int *)((char *)*(int *)custEntCount + 0x3c) + 32);
                smgr->ent = (zEntSimpleObj *)*(int *)custEntCount;
                xEntUpdate((xEnt *)*(int *)custEntCount, globals.sceneCur, 0.0f);
                smgr = (zSimpleMgr *)((char *)smgr + 0x2c);
                custEntCount += 4;
            }
            qsort(sMgrList, sMgrCount, 44, CmpSimpleMgr);
            unsigned int v4;
            for (v4 = 0; v4 < sMgrCount; v4++) {
                if (!sMgrList[v4].ent->smgr) {
                    sMgrList[v4].ent->smgr = &sMgrList[v4];
                    if (!sMgrList[v4].ent->visUpdate) {
                        sMgrList[v4].ent->visUpdate = VisUpdateSimpleMgr;
                    }
                    if (sMgrList[v4].ent->smgr) {
                        if ((sMgrList[v4].ent->flags & 5) == 1 && sMgrList[v4].ent->model->Flags & 1) {
                            sMgrList[v4].ent->smgr->flags |= 1;
                        } else {
                            sMgrList[v4].ent->smgr->flags &= 0xfffffffe;
                        }
                    }
                }
            }
            DeleteArray((Memory::GlobalHeapEnum)0, tempEntList, 1);
        }
    }
}
#endif

// 0x801FC3D0, size 0x78, line 451
void zEntSimpleObj_MgrCustomUpdate(zScene *s, float dt) {
    unsigned int i = 0;
    while (i < sSimpleCustomCount) {
        sSimpleCustomList[i]->update(sSimpleCustomList[i], s, dt);
        i++;
    }
}

// 0x801FC450, size 0x30, line 468
void zEntSimpleObj_Render(xEnt *a0) {
    if (!a0->model || (a0->flags & 5) != 1) {
        return;
    }
    xModelRender(a0->model);
}

// 0x801FC480, size 0x28, line 477
void zEntSimpleObj_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__13zEntSimpleObj;
        *(int *)((char *)a0 + 0xd8) = 0;
    }
    zEntSimpleObj_Init((zEntSimpleObj *)a0, (xEntAsset *)a1, true, true);
}

#ifdef NON_MATCHING
// 0x801FC4B0, size 0x44C, line 483. Compiles, but does not match the original code.
void zEntSimpleObj_Init(zEntSimpleObj *ent, xEntAsset *asset, bool candestroy, bool a3) {
    Sext::xSimpleObjAsset *simpleObjectAsset;
    zEntInit(ent, asset, 0x49850000);
    ent->collisionOn = *(unsigned char *)((char *)asset + 0x110);
    if (ent->model) {
        xOGEntityModelContext context;
        context.model = ent->model;
        Overseer::ScadMgr *t1 = Overseer::GetScadManager();
        World::Entity *t2 = t1->FindGoodie(asset->id, true)->entityHandle.entity;
        ((VObj_4_6_ECE1 *)t2)->f6(&context);
        ent->worldEntity = (World::xOGEntity *)t2;
        ent->bound.mat = &ent->model->Mat;
        if (ent->model->Anim) {
            ent->model->Anim->BoneCount = xModelGetBoneCount(ent->model);
        }
    }
    simpleObjectAsset = (Sext::xSimpleObjAsset *)((char *)asset + 0x108);
    ent->sasset = (xSimpleObjAsset__v2 *)simpleObjectAsset;
    ent->sflags = 0;
    ent->smgr = 0;
    if (*(unsigned char *)((char *)asset + 0x111) & 8) {
        ent->sflags = 0;
        ent->sflags |= 128;
    }
    if (*(unsigned char *)((char *)asset + 0x111) & 2) {
        ent->sflags |= 32;
    }
    if (*(unsigned char *)((char *)asset + 0x111) & 4) {
        ent->sflags |= 64;
    }
    if (*(unsigned char *)((char *)asset + 0x111) & 16) {
        ent->sflags |= 256;
    }
    if (*(unsigned char *)((char *)asset + 0x111) & 64) {
        ent->sflags |= 4096;
    }
    ent->orientRef = *(unsigned char *)((char *)asset + 0x112) - 1;
    ent->pflags = 0;
    if (((const zEntSimpleObj *)ent)->sasset->flags & 32 && ((const zEntSimpleObj *)ent)->sasset->collType) {
        ent->collType = 32;
        ent->chkby = 32;
        ent->penby = 32;
    } else {
        unsigned char t3 = ent->sasset->collType;
        ent->collType = t3;
        int v2;
        if (t3) {
            v2 = 28;
        } else {
            v2 = 0;
        }
        ent->chkby = v2;
        ent->penby |= 16;
    }
    ent->move = 0;
    ent->update = (void (*)(xEnt *, xScene *, float))zEntSimpleObj_Update;
    ent->render = zEntSimpleObj_Render;
    ent->linkArray = (LinkAsset *)((char *)asset + 0x114);
    ent->eventFunc = zEntSimpleObjEventCB;
    void *animData;
    animData = 0;
    if (!((*(unsigned int *)((char *)ent + 0x2c) >> 16) & 1) && ent->asset->modelInstance.modelPrototypeID != 0 && ent->model && ent->model->Anim && ent->model->Anim->Table) {
        if (!strcmp("xEntAutoEventSimple", ent->model->Anim->Table->Name)) {
            xAnimPlaySetState(ent->model->Anim->Single, ent->model->Anim->Table->StateList, 0.0f);
            ent->miscflags |= 1;
        }
    }
    ent->smgrExtra = (zSimpleMgr *)animData;
    ent->animTime = 0.0f;
    zEntReset(ent);
    if (ent->pRigidBody && ((const xEntAsset *)asset)->physicsData.magnetic_Charge) {
        hkpPropertyValue tmp1;
        ent->pRigidBody->addProperty(222, tmp1);
    }
    if (candestroy) {
        ent->destructible = 0;
        if (ent->model && *(unsigned long long *)((char *)asset + 0x100) != 0 && ent->baseType == 0x49850000) {
            zDestructible_Init(*(unsigned long long *)((char *)asset + 0x100), ent->destructible, ent, (unsigned int)ent->asset->modelInstance.modelPrototypeID);
        }
    }
    if (*(unsigned char *)((char *)ent->asset + 0x110) == 2) {
        if (ent->sasset->flags & 32) {
            ent->collType = 32;
            ent->chkby = 32;
        } else {
            ent->collType = 2;
            ent->chkby |= 24;
        }
        if (((const zEntSimpleObj *)ent)->pRigidBody) {
            int v3 = 31;
            if (ent->chkby) {
                if (0.0f != ent->asset->physicsData.mass) {
                    v3 = 4;
                } else {
                    v3 = 1;
                }
            }
            xHavok_SetCollisionFilterInfo(ent->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)(v3 | 0));
            ent->storedCollisionLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)v3;
            if (!((signed char)((__cntlzw(ent->pRigidBody->m_motion.m_type.m_storage - 7) >> 5) & 255) != 0)) {
                ent->pRigidBody->activate();
            }
        }
    } else {
        ent->collType = 0;
        ent->chkby = 0;
        if (ent->pRigidBody) {
            xHavok_SetCollisionFilterInfo(ent->pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)31);
            ent->storedCollisionLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)31;
            if (!((signed char)((__cntlzw(ent->pRigidBody->m_motion.m_type.m_storage - 7) >> 5) & 255) != 0)) {
                ent->pRigidBody->deactivate();
            }
        }
    }
}
#endif

// 0x801FC900, size 0x4, line 604
void zEntSimpleObj_Move(xEnt *a0, xScene *a1, float a2, xEntFrame *a3) {
}

// 0x801FC910, size 0x88, line 608
void zEntSimpleObj_CustomMove(xEnt *a0, xScene *a1, float a2, xEntFrame *a3) {
    a3->mat = a0->model->Mat;
}

// 0x801FC9A0, size 0x130, line 614
void zEntSimpleObj_Update(zEntSimpleObj *ent, xScene *sc, float dt) {
    xVec3 tmp2;
    xEntUpdate(ent, sc, dt);
    xVec3 tmp1;
    if (*(int *)((char *)ent + 0xc8) & 32) {
        int t1 = *(int *)((char *)ent + 0x3c) + 32;
        tmp2.x = *(float *)((char *)t1 + 0x30) - *(float *)((char *)&zViewportNS::viewports[*(int *)((char *)ent + 0xcc)] + 0x518);
        tmp2.y = *(float *)((char *)t1 + 0x34) - (*(float *)((char *)&zViewportNS::viewports[*(int *)((char *)ent + 0xcc)] + 0x51c));
        tmp2.z = *(float *)((char *)t1 + 0x38) - (*(float *)((char *)&zViewportNS::viewports[*(int *)((char *)ent + 0xcc)] + 0x520));
        xMat3x3LookVec((xMat3x3 *)t1, &tmp2);
    }
    if (*(int *)((char *)ent + 0xc8) & 64) {
        int t4 = *(int *)((char *)ent + 0x3c);
        int t5 = t4 + 32;
        int t6 = *(int *)((char *)*(int *)((char *)xglobals + *(int *)((char *)ent + 0xcc) * 4 + 0x408) + 0x58);
        tmp1.x = *(float *)((char *)t4 + 0x50) - *(float *)((char *)t6 + 0x30);
        tmp1.y = *(float *)((char *)t4 + 0x54) - *(float *)((char *)t6 + 0x34);
        tmp1.z = *(float *)((char *)t4 + 0x58) - *(float *)((char *)t6 + 0x38);
        xMat3x3LookVec((xMat3x3 *)t5, &tmp1);
    }
    if (*(int *)((char *)ent + 0xd0)) {
        zDestructible_Update(ent, (zDestructible *)*(int *)((char *)ent + 0xd0), sc, dt);
    }
}

#ifdef NON_MATCHING
// 0x801FCAD0, size 0x144, line 638. Compiles, but does not match the original code.
static inline zEntSimpleObj *zEntSimpleObj_Setup_l1(zEntSimpleObj *ent) {
    xEntSetup(ent);
    if (!(((unsigned int)ent->asset->modelInstance.modelPrototypeID ^ cref<int>(-1925608180)) | (unsigned int)(ent->asset->modelInstance.modelPrototypeID >> 32))) {
        ent->bound.type = 2;
        float t1 = ent->model->Mat.pos.x;
        ent->bound.sph.r = t1;
        float t2 = ent->model->Mat.pos.y;
        ent->bound.box.box.upper.y = t2;
        float t3 = ent->model->Mat.pos.z;
        ent->bound.box.box.lower.y = t2;
        ent->bound.box.box.lower.x = t1 + -0.5f;
        ent->bound.box.box.lower.z = t3 + -0.5f;
        ent->bound.box.box.upper.assign(t1 + 0.5f, t2 + 5.0f, t3 + 0.5f);
        xEntDefaultBoundUpdate(ent, &ent->model->Mat.pos);
        ent->miscflags |= 8;
        ent->baseFlags &= 65519;
        ent->asset->baseFlags &= 65519;
    }
    return ent;
}
void zEntSimpleObj_Setup(zEntSimpleObj *ent) {
    if (ent->model) {
        ent = zEntSimpleObj_Setup_l1(ent);
    }
    if (!ent->pRigidBody && *(unsigned char *)((char *)ent->asset + 0x110)) {
        AddToHavokSimWorld(ent);
    }
    if (zSoundSourcesPhysics::ValidateAssets(ent->asset->physicsData.SoundsPhysics)) {
        zSoundSourcesPhysics *t4 = zSoundSourcesPhysics::GetInstance();
        ent->soundSourcesPhysics = t4;
        t4->Init(ent->asset->physicsData.SoundsPhysics);
    }
}
#endif

// 0x801FCC20, size 0x10C, line 660
void zEntSimpleObj_SceneExit() {
    xAnimState *v1;
    zEntSimpleObj *current;
    zEntSimpleObj *last;
    int tidx;
    Overseer::ScadMgr *t1;
    unsigned long long t2;
    tidx = GetAssetTypeIndex(0x49850000);
    current = (zEntSimpleObj *)globals.sceneCur->baseList[tidx];
    last = &current[globals.sceneCur->baseCount[tidx]];
    while (current < last) {
        if (current->destructible) {
            zDestructible_SceneExit(current->destructible, current);
        }
        t1 = Overseer::GetScadManager();
        t2 = current->id;
        ((VObj_4_7_663C *)t1->FindGoodie(t2, true)->entityHandle.entity)->f7();
        if (current->atbl) {
            for (v1 = current->atbl->StateList; v1; v1 = v1->Next) {
                if (v1->SoundEffects) {
                    zSoundAsset_Unregister(&v1->SoundEffects->SoundAsset);
                }
            }
        }
        xEntExit(current);
        if (current->soundSourcesPhysics) {
            current->soundSourcesPhysics->ScheduleForDelete();
            current->soundSourcesPhysics = 0;
        }
        current = (zEntSimpleObj *)((char *)current + 0xe0);
    }
}

// 0x801FCD30, size 0x4, line 696
void zEntSimpleObj_Save(zEntSimpleObj *a0, xSerial *a1) {
    xEntSave(a0, a1);
}

// 0x801FCD40, size 0x4, line 715
void zEntSimpleObj_Load(zEntSimpleObj *a0, xSerial *a1) {
    xEntLoad(a0, a1);
}

// 0x801FCD50, size 0x5D4, line 734
// TODO: void zEntSimpleObj_Reset(zEntSimpleObj *, xScene *)
//   locals: eShadow castShadow; xOGEntityModelContext context

// 0x801FD330, size 0xE6C, line 851
// TODO: void zEntSimpleObjEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zEntSimpleObj *s; void *lightkitMem; World::LightKitAsset *lightkitAsset; bool sentByDestructable; EventAction
//           DestructableFlag *params; Sext::EventActionHit *params; hkpPropertyValue val; xVec3 savePos; EventActionSetSky
//           Dome *params; xBase *toParamWidgetPtr; EventActionShrapnel *params; EventActionLightKit *params; EventActionOn
//           eFloat *params; FloatAndVoid dist; EventActionMount *params; float mt

// 0x801FE1A0, size 0x4, line 1264
void zEntSimpleObj_MoveUpdate(zEntSimpleObj *a0) {
}
