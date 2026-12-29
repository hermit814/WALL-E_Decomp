// 0x801F9FA0, size 0x15C, line 114
struct Ent32__ { int a[2]; float st; float en; bool f; char *name; int *ev; int z; };
static inline Ent32__ *At__(Sext::AnimList *l, int i) { return &((Ent32__ *)l->EntryList.data._p)[i]; }
void zEntAnimEffectsCreate(zEnt *ent, Sext::AnimList *animListAsset, unsigned long long a2) {
 int i; int animSoundCount = 0;
 for (i = 0; i < 40; i++) {
  xAnimState *s1 = xAnimTableGetState(ent->atbl, astnames[i]);
  xAnimState *s2 = xAnimTableGetState(ent->atbl, (&astnames[i])[40]);
  if (s1 && s2) {
   Ent32__ *e = (Ent32__ *)((char *)animListAsset->EntryList.data._p + animSoundCount * sizeof(Ent32__));
   if (animSoundCount >= (int)animListAsset->EntryList.count) {
    break;
   }
   if (stricmp(e->name, "") && e->ev && !s1->SoundEffects) {
    s1->SoundEffects = (xAnimSoundEffect *)xMemAlloc((Memory::GlobalHeapEnum)0, 152, 0, (eMemMgrTag)1);
    ((zSoundAsset *)((char *)s1->SoundEffects + 0x10))->Init(e->name, e->ev, e->f);
    s1->SoundEffects->startTime = e->st;
    s1->SoundEffects->endTime = e->en;
    s1->SoundEffects->totalTime = 0.0f;
    s1->SoundEffects->bIsPlaying = false;
    s1->SoundEffects->surfaceTypeID = 0;
    s2->SoundEffects = s1->SoundEffects;
   }
   animSoundCount++;
  }
 }
}

// 0x801FA100, size 0x58, line 175
void zEntAnimEffectsDestroy(zEnt *a0) {
    if (a0->atbl) {
        xAnimState *t1 = a0->atbl->StateList;
        xAnimState *curr = t1;
        while (curr) {
            if (curr->SoundEffects) {
                zSoundAsset_Unregister(&curr->SoundEffects->SoundAsset);
            }
            curr = curr->Next;
        }
    }
}

#ifdef NON_MATCHING
// 0x801FA160, size 0x430, line 194. Compiles, but does not match the original code.
void zEntInit(zEnt *ent, xEntAsset *asset, unsigned int type) {
    int idx;
    xAnimState *t10;
    xAnimState *astate;
    xAnimSingle *single;
    unsigned long long t1;
    xModelInstance *t2;
    unsigned long long t3;
    xModelInstance *t4;
    unsigned long long t5;
    xModelInstance *t6;
    unsigned long long t7;
    xModelInstance *t8;
    int num_used;
    int v1;
    xAnimTable *v2;
    xAnimTable *t9;
    unsigned int t11;
    xEntInit(ent, asset);
    ent->update = (void (*)(xEnt *, xScene *, float))zEntUpdate;
    switch ((int)type) {
    case 1233387520: {
        ent->collType = 16;
        ent->bound.type = 1;
        t1 = asset->modelInstance.modelPrototypeID;
        xEntLoadModel(ent);
        t2 = ent->model;
        if (t2) {
            t2->modelID = t1;
        }
    }
    case 1233649664: {
        ent->collType = 4;
        ent->bound.type = 4;
        t3 = asset->modelInstance.modelPrototypeID;
        xEntLoadModel(ent);
        t4 = ent->model;
        if (t4) {
            t4->modelID = t3;
        }
        if (ent->model) {
            ent->bound.mat = &ent->model->Mat;
        } else {
            return;
        }
    }
    case 1233846272:
    case 1235484672:
        ent->collType = 1;
        ent->bound.type = 0;
    case 1233453056: {
        ent->collType = 4;
        ent->bound.type = 4;
        t5 = asset->modelInstance.modelPrototypeID;
        xEntLoadModel(ent);
        t6 = ent->model;
        if (t6) {
            t6->modelID = t5;
        }
        if (ent->model) {
            ent->bound.mat = &ent->model->Mat;
        } else {
            return;
        }
    }
    case 1234763776: {
        ent->collType = 2;
        ent->bound.type = 4;
        t7 = asset->modelInstance.modelPrototypeID;
        xEntLoadModel(ent);
        t8 = ent->model;
        if (t8) {
            t8->modelID = t7;
        }
        if (ent->model) {
            ent->bound.mat = &ent->model->Mat;
        } else {
            return;
        }
    }
    default: {
        if (asset->animListID != 0) {
            num_used = nals;
            for (v1 = 0; v1 < num_used; v1++) {
                num_used = (unsigned int)(asset->animListID >> 32) ^ *(int *)&aids[v1];
                if (!(((unsigned int)asset->animListID ^ *(int *)((char *)&aids[v1] + 0x4)) | num_used)) {
                    num_used = anused[v1];
                    goto lab33_1;
                }
            }
            num_used = 0;
            lab33_1:;
            if (num_used > 0) {
                for (idx = 0; idx < nals; idx++) {
                    if (!(asset->animListID != *(unsigned long long *)&aids[idx])) {
                        v2 = atbls[idx];
                        goto lab39_2;
                    }
                }
                idx = -1;
                v2 = 0;
                lab39_2:;
                ent->atbl = v2;
                xAnimPoolAlloc(&globals.sceneCur->mempool, ent, v2, ent->model);
                t9 = ent->atbl;
                t10 = xAnimTableGetState(t9, "stop00");
                astate = t10;
                if (t10) {
                    zEntAnimEffectsCreate(ent, (Sext::AnimList *)*(int *)((char *)&animListAsset + idx * 4), asset->animListID);
                    single = ent->model->Anim->Single;
                    xAnimPlaySetState(single, astate, 0.0f);
                    single->CurrentSpeed = 1.0f;
                    xModelEval(ent->model);
                }
            } else {
                ent->atbl = 0;
            }
        } else {
            ent->atbl = 0;
        }
        if (ent->model) {
            if (asset->modelInstance.modelPrototypeID != 0) {
                ent->model->modelInstanceAsset = &asset->modelInstance;
                ent->model->modelProto = xOGRenderHelper::GetModelPrototypeEntity(ent, ent->model->modelInstanceAsset);
            }
            ent->model->lightkit = 0;
        }
        t11 = *(unsigned int *)((char *)ent + 0x2c);
        if ((t11 >> 24) & 1) {
            ent->flags |= 1;
            if (!(ent->baseFlags & 512)) {
                if (ent->model) {
                    xModelShow(ent->model);
                }
                if (ent->visUpdate) {
                    ent->visUpdate(ent);
                }
            }
        } else {
            ent->flags = (t11 >> 24) & 254;
            if (ent->model) {
                xModelHide(ent->model);
            }
            if (ent->visUpdate) {
                ent->visUpdate(ent);
            }
        }
        xEntInitForType(ent);
        break;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801FA590, size 0xEC, line 335. Compiles, but does not match the original code.
static inline void zEntSetup_l1(zEnt *ent) {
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
}
void zEntSetup(zEnt *ent) {
    xEntSetup(ent);
    zEntSetup_l1(ent);
}
#endif

// 0x801FA680, size 0x4, line 354
void zEntSave(zEnt *a0, xSerial *a1) {
    xEntSave(a0, a1);
}

// 0x801FA690, size 0x4, line 373
void zEntLoad(zEnt *a0, xSerial *a1) {
    xEntLoad(a0, a1);
}

#ifdef NON_MATCHING
// 0x801FA6A0, size 0x1E4, line 381. Compiles, but does not match the original code.
void zEntReset(zEnt *ent) {
    xEntReset(ent);
    if (ent->asset->animListID != 0 && ent->atbl) {
        xAnimState *t1 = xAnimTableGetState(ent->atbl, "stop00");
        if (t1 && ent->model->Anim) {
            xAnimSingle *single = ent->model->Anim->Single;
            single->State = t1;
            single->Time = 0.0f;
            single->CurrentSpeed = 1.0f;
            xModelEval(ent->model);
        }
    }
    if (!((*(unsigned int *)((char *)ent + 0x2c) >> 16) & 1) && ent->asset->modelInstance.modelPrototypeID != 0 && ent->model && ent->model->Anim && ent->model->Anim->Table) {
        char *t2 = ent->model->Anim->Table->Name;
        if (!strcmp("xEntAutoEventSimple", t2)) {
            xAnimPlaySetState(ent->model->Anim->Single, ent->model->Anim->Table->StateList, 0.0f);
            ent->miscflags |= 1;
        }
    }
    int t3 = (unsigned int)ent->asset->modelInstance.modelPrototypeID ^ cref<int>(-1925608180);
    if (!(t3 | (unsigned int)(ent->asset->modelInstance.modelPrototypeID >> 32))) {
        ent->bound.type = 2;
        float t4 = ent->model->Mat.pos.x;
        ent->bound.sph.r = t4;
        float t5 = ent->model->Mat.pos.y;
        ent->bound.box.box.upper.y = t5;
        float t6 = ent->model->Mat.pos.z;
        ent->bound.box.box.lower.y = t5;
        float t7 = t6 + -0.5f;
        ent->bound.box.box.lower.x = t4 + -0.5f;
        ent->bound.box.box.lower.z = t7;
        ((xVec3 *)&ent->bound.sph.r)->assign(t4 + 0.5f, t5 + 5.0f, t6 + 0.5f);
        xEntDefaultBoundUpdate(ent, &ent->model->Mat.pos);
        ent->miscflags |= 8;
        ent->baseFlags &= 65519;
        ent->asset->baseFlags &= 65519;
    }
}
#endif

// 0x801FA890, size 0x4, line 422
void zEntUpdate(zEnt *a0, zScene *a1, float a2) {
    xEntUpdate(a0, a1, a2);
}

// 0x801FA8A0, size 0x98, line 448
void zEntEventAll(xBase *from, unsigned int fromEvent, unsigned int toEvent, Sext::EventAny *params) {
    zScene *t2 = globals.sceneCur;
    unsigned short i = 0;
    while (i < t2->num_base) {
        if (t2->base[i & 65535] && t2->base[i & 65535]->baseType != 0x49940000) {
            zEntEvent(from, fromEvent, t2->base[i & 65535], toEvent, params, (ForceEvent)1);
        }
        i++;
    }
}

// 0x801FA940, size 0xA0, line 476
void zEntEventAllOfType(xBase *from, unsigned int fromEvent, unsigned int toEvent, Sext::EventAny *params, unsigned int type) {
    zScene *t2 = globals.sceneCur;
    if (t2) {
        unsigned short i = 0;
        while (i < t2->num_base) {
            if (t2->base[i & 65535] && type == t2->base[i & 65535]->baseType) {
                zEntEvent(from, fromEvent, t2->base[i & 65535], toEvent, params, (ForceEvent)1);
            }
            i++;
        }
    }
}

// 0x801FA9E0, size 0xAC, line 516
void zEntEventAllOfType(unsigned int toEvent, unsigned int type) {
    int v1;
    zScene *t1;
    t1 = globals.sceneCur;
    if (t1) {
        v1 = 0;
        while ((unsigned short)v1 < t1->num_base) {
            if (t1->base[v1 & 65535] && type == t1->base[v1 & 65535]->baseType) {
                zEntEvent(0, 0, t1->base[v1 & 65535], toEvent, 0, (ForceEvent)1);
            }
            v1++;
        }
    }
}

// 0x801FAA90, size 0x58, line 546
void zEntParseModelInfo(xEnt *ent, unsigned long long assetID) {
    xEntLoadModel(ent);
    if (ent->model) {
        ent->model->modelID = assetID;
    }
}

#ifdef NON_MATCHING
// 0x801FAAF0, size 0x5A4, line 587. Compiles, but does not match the original code.
void zEntAnimEventCore(xModelInstance *a0, xAnimTable *atbl, unsigned int a2, Sext::EventAny *genericParams, xEnt *a4) {
    xAnimPlay *play = a0->Anim;
    xAnimSingle *single;
    if (play) {
        single = play->Single;
        if (single) {
            switch ((int)a2) {
            case -1911867103:
            case 1785127369: {
                if (genericParams) {
                    int anum = *(int *)genericParams - 1;
                    if (anum >= 0 && atbl) {
                        char name[12];
                        if (a2 == 0x8e0b3921) {
                            sprintf(name, "loop%02d", anum);
                        } else {
                            sprintf(name, "stop%02d", anum);
                        }
                        xAnimState *t1 = xAnimTableGetState(atbl, name);
                        xAnimState *ast = t1;
                        if (t1) {
                            float t2 = ((EventActionAnimPlay *)genericParams)->param3;
                            if (t2 < 0.0f) {
                                xAnimPlaySetState(play->Single, ast, 0.0f);
                            } else if (t2 > 0.0f) {
                                xAnimTransition *t3 = xAnimTempTransitionAlloc(0);
                                if (t3) {
                                    t3->Dest = ast;
                                    t3->SrcTime = 0.0f;
                                    t3->DestTime = 0.0f;
                                    t3->BlendRecip = 1.0f / t2;
                                    t3->Flags |= 1;
                                    xAnimPlayStartTransition(play, t3);
                                } else {
                                    xAnimPlaySetState(play->Single, ast, 0.0f);
                                }
                            } else {
                                xAnimTransition *t4 = xAnimTempTransitionAlloc(0);
                                if (t4) {
                                    t4->Dest = ast;
                                    t4->SrcTime = 0.0f;
                                    t4->DestTime = 0.0f;
                                    t4->BlendRecip = 5.0f;
                                    t4->Flags |= 1;
                                    xAnimPlayStartTransition(play, t4);
                                } else {
                                    xAnimPlaySetState(play->Single, ast, 0.0f);
                                }
                            }
                            if (0.0f == ((EventActionAnimPlay *)genericParams)->param2) {
                                single->CurrentSpeed = 1.0f;
                                ast->Speed = 1.0f;
                            } else {
                                single->CurrentSpeed = ((EventActionAnimPlay *)genericParams)->param2;
                                ast->Speed = ((EventActionAnimPlay *)genericParams)->param2;
                            }
                            xAnimPlayUpdate(play, 0.0f);
                            xAnimPlayEval(play);
                        }
                    }
                }
                break;
            }
            case 1792010755:
                char name_2[12];
                strcpy(name_2, single->State->Name);
                name_2[0] = 115;
                name_2[1] = 116;
                single->State = xAnimTableGetState(atbl, name_2);
                break;
            case 1899064857:
                single->CurrentSpeed = 0.0f;
                break;
            case 692500014:
                single->CurrentSpeed = 1.0f;
                break;
            case 2078901313:
                if (single->CurrentSpeed != 0.0f) {
                    single->CurrentSpeed = 0.0f;
                } else {
                    single->CurrentSpeed = 1.0f;
                }
                break;
            case -577951712: {
                if (genericParams) {
                    int anum1 = *(int *)genericParams - 1;
                    int anum2 = *(int *)((char *)(EventActionAnimPlay *)genericParams + 0x4) - 1;
                    if (anum1 >= 0 && anum1 <= anum2 && atbl) {
                        char name_3[12];
                        xAnimState *t5 = xAnimTableGetState(atbl, name_3);
                        xAnimState *ast_3 = t5;
                        if (t5) {
                            float t6 = ((EventActionAnimPlay *)genericParams)->param3;
                            if (t6 < 0.0f) {
                                xAnimPlaySetState(play->Single, ast_3, 0.0f);
                            } else if (t6 > 0.0f) {
                                xAnimTransition *t7 = xAnimTempTransitionAlloc(0);
                                if (t7) {
                                    t7->Dest = ast_3;
                                    t7->SrcTime = 0.0f;
                                    t7->DestTime = 0.0f;
                                    t7->BlendRecip = 1.0f / t6;
                                    t7->Flags |= 1;
                                    xAnimPlayStartTransition(play, t7);
                                } else {
                                    xAnimPlaySetState(play->Single, ast_3, 0.0f);
                                }
                            } else {
                                xAnimTransition *t8 = xAnimTempTransitionAlloc(0);
                                if (t8) {
                                    t8->Dest = ast_3;
                                    t8->SrcTime = 0.0f;
                                    t8->DestTime = 0.0f;
                                    t8->BlendRecip = 5.0f;
                                    t8->Flags |= 1;
                                    xAnimPlayStartTransition(play, t8);
                                } else {
                                    xAnimPlaySetState(play->Single, ast_3, 0.0f);
                                }
                            }
                            single->CurrentSpeed = 1.0f;
                            xAnimPlayUpdate(play, 0.0f);
                            xAnimPlayEval(play);
                        }
                    }
                }
                break;
            }
            case -1083290833: {
                if (genericParams) {
                    float prob = 0.01f * ((EventActionAnimPlay *)genericParams)->param2;
                    if (*(int *)genericParams - 1 >= 0) {
                        if (2.3283064e-10f * (float)xrand_GenRandInt32() < prob && atbl) {
                            char name_4[12];
                            xAnimState *t9 = xAnimTableGetState(atbl, name_4);
                            xAnimState *ast_4 = t9;
                            if (t9) {
                                single->CurrentSpeed = 1.0f;
                                prob = ((EventActionAnimPlay *)genericParams)->param3;
                                if (prob < 0.0f) {
                                    xAnimPlaySetState(play->Single, ast_4, 0.0f);
                                } else if (prob > 0.0f) {
                                    xAnimTransition *t10 = xAnimTempTransitionAlloc(0);
                                    if (t10) {
                                        t10->Dest = ast_4;
                                        t10->SrcTime = 0.0f;
                                        t10->DestTime = 0.0f;
                                        t10->BlendRecip = 1.0f / prob;
                                        t10->Flags |= 1;
                                        xAnimPlayStartTransition(play, t10);
                                    } else {
                                        xAnimPlaySetState(play->Single, ast_4, 0.0f);
                                    }
                                } else {
                                    xAnimTransition *t11 = xAnimTempTransitionAlloc(0);
                                    if (t11) {
                                        t11->Dest = ast_4;
                                        t11->SrcTime = 0.0f;
                                        t11->DestTime = 0.0f;
                                        t11->BlendRecip = 5.0f;
                                        t11->Flags |= 1;
                                        xAnimPlayStartTransition(play, t11);
                                    } else {
                                        xAnimPlaySetState(play->Single, ast_4, 0.0f);
                                    }
                                }
                                xAnimPlayUpdate(play, 0.0f);
                                xAnimPlayEval(play);
                            }
                        }
                    }
                }
                break;
            }
            }
        }
    }
}
#endif

// 0x801FB0A0, size 0x28, line 762
void zEntAnimEvent(zEnt *a0, unsigned int a1, Sext::EventAny *a2) {
    if ((*(unsigned int *)((char *)a0 + 0x2c) >> 16) & 1) {
        zEntAnimEvent_AutoAnim(a0, a1, a2);
        return;
    } else {
        zEntAnimEventCore(a0->model, a0->atbl, a1, a2, a0);
        return;
    }
}

// 0x801FB0D0, size 0x3E8, line 866
static inline void zEntAnimEvent_AutoAnim_inl1(unsigned int p1319, zEnt *p1320, Sext::EventAny *const &p1321, xAnimSingle *p1322, xAnimPlay *const p1323, xAnimState * &p1324) {
    unsigned int p1007 = (int)p1319;
    switch (p1007) {
    case -1911867103:
    case 1785127369:
        {
            if (p1321) {
                unsigned int anum = *(int *)p1321 - 1;
                if (anum <= 4) {
                    xAnimTable *tab = p1323->Table;
                    if (tab) {
                        unsigned int t2 = g_hash_xentanim[anum];
                        xAnimState *p979 = xAnimTableGetStateID(tab, t2);
                        xAnimState *p978 = p979;
                        xAnimState * &p1911 = p978;
                        xAnimState *ast = p1911;
                        if (p1911) {
                            if (anum) {
                                switch (p1319) {
                                case 0x8e0b3921:
                                    const unsigned int p1589 = -33 & p1911->Flags;
                                    p1911->Flags = p1589 | 16;
                                    break;
                                default:
                                    p1911->Flags = (p1911->Flags | 32) & -17;
                                    break;
                                }
                            }
                            xAnimTransition *t4 = xAnimTempTransitionAlloc(0);
                            if (t4) {
                                t4->Dest = ast;
                                t4->SrcTime = 0.0f;
                                xAnimTransition *p1655 = t4;
                                p1655->DestTime = 0.0f;
                                t4->BlendRecip = 5.0f;
                                p1655->Flags |= 1;
                                xAnimPlayStartTransition(p1323, p1655);
                            } else {
                                xAnimPlaySetState(p1323->Single, ast, 0.0f);
                            }
                            p1322->CurrentSpeed = 1.0f;
                            xAnimPlayUpdate(p1323, 0.0f);
                            xAnimPlayEval(p1323);
                        }
                    }
                }
            }
            break;
        }
    case 1792010755:
        {
            xAnimTable *tab_2 = p1323->Table;
            if (tab_2) {
                xAnimState *t6 = xAnimTableGetStateID(tab_2, g_hash_xentanim[0]);
                p1324 = t6;
                if (p1324) {
                    xAnimTransition *t7 = xAnimTempTransitionAlloc(0);
                    if (t7) {
                        t7->Dest = p1324;
                        t7->SrcTime = 0.0f;
                        t7->DestTime = 0.0f;
                        t7->BlendRecip = 5.0f;
                        t7->Flags |= 1;
                        xAnimPlayStartTransition(p1323, t7);
                    } else {
                        xAnimPlaySetState(p1323->Single, p1324, 0.0f);
                    }
                    p1322->CurrentSpeed = 0.0f;
                    xAnimPlayUpdate(p1323, 0.0f);
                    xAnimPlayEval(p1323);
                }
            }
            break;
        }
    case 1899064857:
        p1322->CurrentSpeed = 0.0f;
        break;
    case 692500014:
        p1322->CurrentSpeed = 1.0f;
        break;
    case 2078901313:
        if (p1322->CurrentSpeed > 0.0f) {
            p1322->CurrentSpeed = 0.0f;
        } else {
            p1322->CurrentSpeed = 1.0f;
        }
        break;
    case -577951712:
        {
            if (p1321 != 0) {
                int *p1859 = (int *)p1321;
                int p1833 = *p1859 - 1;
                int anum1 = p1833;
                const int *p2086 = (const int *)((char *)(EventActionAnimPlay *)p1321 + 0x4);
                int anum2 = *p2086 - 1;
                if (anum1 >= 0 && anum2 >= 0 && anum1 <= anum2 && anum2 < 5) {
                    int anum_2 = anum1 + (int)xrand_GenRandInt32() % (anum2 - anum1 + 1);
                    xAnimPlay *p1143 = p1320->model->Anim;
                    xAnimTable *tab_3 = p1143->Table;
                    xModelInstance *p1974 = p1320->model;
                    if (p1974->Anim->Table) {
                        xAnimState *ast_3;
                        unsigned int t8 = g_hash_xentanim[anum_2];
                        xAnimState *t9 = xAnimTableGetStateID(tab_3, t8);
                        xAnimState *p1738 = t9;
                        if (t9) {
                            if (anum_2) {
                                unsigned int p1197 = t9->Flags;
                                unsigned int p1858 = (p1197 | 32) & -17;
                                t9->Flags = p1858;
                            }
                            xAnimTransition *const  t10 = xAnimTempTransitionAlloc(0);
                            if (t10) {
                                t10->Dest = p1738;
                                t10->DestTime = t10->SrcTime = 0.0f;
                                t10->BlendRecip = 5.0f;
                                t10->Flags |= 1;
                                xAnimPlayStartTransition(p1323, t10);
                            } else {
                                xAnimSingle *p1725 = p1323->Single;
                                xAnimPlaySetState(p1725, p1738, 0.0f);
                            }
                            p1322->CurrentSpeed = 1.0f;
                            xAnimPlayUpdate(p1323, 0.0f);
                            xAnimPlayEval(p1323);
                        }
                    }
                }
            }
            break;
        }
    case -1083290833:
        {
            float prob;
            float p2067 = ((EventActionAnimPlay *)p1321)->param2 * 0.01f;
            if (xUtil_yesno(p2067)) {
                zEntAnimEvent_AutoAnim(p1320, 1785127369, p1321);
            }
            break;
        }
    }
}
static inline void zEntAnimEvent_AutoAnim_inl2(xAnimPlay *p1527, unsigned int p1528, zEnt *p1529, Sext::EventAny *p1530) {
    xAnimState *t3;
    xAnimPlay *t1 = p1527;
    xAnimSingle *single = t1->Single;
    zEntAnimEvent_AutoAnim_inl1(p1528, p1529, p1530, single, t1, t3);
}
static inline xModelInstance *zEntAnimEvent_AutoAnim_inl3(zEnt *p1724) {
    return p1724->model;
}
void zEntAnimEvent_AutoAnim(zEnt *ent, const unsigned int animEvent, Sext::EventAny *const genericParams) {
    zEntAnimEvent_AutoAnim_inl2(((xModelInstance *)zEntAnimEvent_AutoAnim_inl3(ent))->Anim, animEvent, ent, genericParams);
}

// 0x801FB4C0, size 0x7C, line 1029
xModelAssetParam *zEntGetModelParams(unsigned long long a0, unsigned short *size) {
    unsigned int bufsize;
    void *t1 = xSTFindAsset(a0, &bufsize);
    if (((xModelAssetInfo *)t1)->Magic == 0x464e494d) {
        xModelAssetInfo *minf;
        minf = (xModelAssetInfo *)(bufsize - (((xModelAssetInfo *)t1)->NumModelInst * 56 + 20));
        if (bufsize - (((xModelAssetInfo *)t1)->NumModelInst * 56 + 20)) {
            *size = (unsigned short)minf;
            return (xModelAssetParam *)(((char *)t1 + ((xModelAssetInfo *)t1)->NumModelInst * 56) + 20);
        }
    } else {
        *size = 0;
    }
    return 0;
}

// 0x801FB540, size 0x4C, line 1057
static inline xModelAssetParam *Nx__(xModelAssetParam *p) { return (xModelAssetParam *)((char *)(p + 1) + p->WordLength * 4); }
xModelAssetParam * zParamGetNext(xModelAssetParam *p, unsigned short *size) {
 if (p && *size) { *size -= (unsigned short)(p->WordLength * 4 + 8);
p = (xModelAssetParam *)((char *)p + p->WordLength * 4 + 8);
if (*size) return p;
} return 0; 
}

// 0x801FB590, size 0x8C, line 1070
char *zParamGetString(xModelAssetParam *a0, unsigned int a1, const char *a2, const char *a3) {
    xModelAssetParam *v3 = a0;
    unsigned int v2 = a1;
    unsigned int t1 = xStrHash(a2);
    const char *v1 = a3;
    while (v3 && v2) {
        if (v3->HashID == t1) {
            v1 = (const char *)v3->String;
            break;
        }
        v2 -= (v3->WordLength << 2) + 8;
        v3 = (xModelAssetParam *)((char *)v3 + v3->WordLength * 4 + 8);
    }
    return (char *)v1;
}

// 0x801FB620, size 0xD0, line 1090
static inline char *zParamGetString(xModelAssetParam *param, unsigned int size, char *name, char *def) {
    unsigned int hash = xStrHash(name);
    while (param && size) {
        if (param->HashID == hash) return (char *)param->String;
        size -= param->WordLength * 4 + 8;
        param = (xModelAssetParam *)((char *)param + param->WordLength * 4 + 8);
    }
    return def;
}
static inline int zParamGetInt(xModelAssetParam *param, unsigned int size, char *name, int def) {
    char *s = zParamGetString(param, size, name, (char *)0);
    if (!s) return def;
    return !strcmp(xStrupr(s), "TRUE") ? 1 : atoi(s);
}
int zParamGetInt(xModelAssetParam *param, unsigned int size, const char *name, int def) {
    return zParamGetInt(param, size, (char *)name, def);
}

// 0x801FB6F0, size 0xA0, line 1107
float zParamGetFloat(xModelAssetParam *a0, unsigned int a1, const char *a2, float a3) {
    unsigned int v3;
    xModelAssetParam *v2;
    unsigned int t1;
    unsigned int v1;
    float t2;
    t1 = xStrHash(a2);
    v1 = t1;
    v2 = a0;
    v3 = a1;
    while (v2 && v3) {
        if (v2->HashID == v1) {
            v1 = (unsigned int)v2->String;
            goto lab7_1;
        }
        v3 -= (v2->WordLength << 2) + 8;
        v2 = (xModelAssetParam *)(((char *)v2 + v2->WordLength * 4) + 8);
    }
    v1 = 0;
    lab7_1:;
    if (v1) {
        t2 = xStrParseFloat((const char *)v1);
        return t2;
    }
    return a3;
}
