// 0x80032620, size 0x10, line 76
void World::_OGBoulderGeneratorEntity::Deactivate() {
    this->Destroy();
}

// 0x80032630, size 0x50, line 76
void World::_OGBoulderGeneratorEntity::Destroy() {
    this->~_OGBoulderGeneratorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800326E0, size 0x8, line 76
void World::_OGBoulderGeneratorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800326F0, size 0x4C, line 76
World::EntityStub *World::_OGBoulderGeneratorSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80032740, size 0x18, line 76
void World::_OGBoulderGeneratorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80032760, size 0x68, line 76
World::Entity *World::_OGBoulderGeneratorSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World25_OGBoulderGeneratorEntity;
        *(int *)t1 = 0x49818000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x80032850, size 0x1B8, line 136. Compiles, but does not match the original code.
void xEntBoulder_FitToModel(xEntBoulder *ent) {
    if (ent->model) {
        xBoundSphereFromNGModel(&ent->bound, ent->model);
        World::ModelPrototypeEntity *t1 = ent->model->modelProto;
        World::ModelPrototypeEntity *v2;
        if (t1) {
            v2 = t1;
        } else {
            if (ent->model->ngModelArt) {
                World::ModelPrototypeEntity *t2 = ent->model->ngModelArt->protoEnt;
                v2 = t2;
            } else {
                World::ModelInstanceAsset *t3 = ent->model->modelInstanceAsset;
                World::ModelPrototypeEntity *proto = 0;
                if (t3) {
                    Overseer::ScadMgr *t4 = Overseer::GetScadManager();
                    unsigned long long t5 = t3->modelPrototypeID;
                    World::Entity__v2 *t6 = t4->FindEntity(t5)->entity;
                    proto = (World::ModelPrototypeEntity *)t6;
                }
                v2 = proto;
            }
        }
        if (v2 && v2->collmeshBlob) {
            float t7 = v2->collmeshBlob->triMesh.AABBExtents[0];
            ent->bound.sph.r = t7;
            float v3;
            if (t7 > v2->collmeshBlob->triMesh.AABBExtents[1]) {
                v3 = t7;
            } else {
                v3 = v2->collmeshBlob->triMesh.AABBExtents[1];
            }
            ent->bound.sph.r = v3;
            float t8 = (float)(double)v3;
            float v4;
            if (t8 > v2->collmeshBlob->triMesh.AABBExtents[2]) {
                v4 = t8;
            } else {
                v4 = v2->collmeshBlob->triMesh.AABBExtents[2];
            }
            ent->bound.sph.r = v4;
        }
    } else {
        ent->bound.sph.center = xVec3::m_Null;
        ent->bound.sph.r = 0.5f;
    }
    Sext::xEntBoulderAsset__v2 *t9 = ent->basset;
    ent->fOOSphRadius = 1.0f / ent->bound.sph.r;
    if (t9->flags & 2048 && t9->fSphereRadius > 0.0f) {
        ent->fOOSphRadius = 1.0f / t9->fSphereRadius;
        ent->bound.sph.r = t9->fSphereRadius;
    }
    ent->localCenter = ent->bound.sph.center;
    float t10 = ent->bound.sph.center.y;
    float t11 = ent->bound.sph.center.z;
    ent->bound.sph.center.x = ent->bound.sph.center.x + ent->frame->mat.pos.x;
    ent->bound.sph.center.y = t10 + ent->frame->mat.pos.y;
    ent->bound.sph.center.z = t11 + ent->frame->mat.pos.z;
}
#endif

// 0x80032A10, size 0x4, line 193
void xEntBoulder_Render(xEnt *a0) {
}

// 0x80032A20, size 0x50, line 197
void xEntBoulder_Init(void *ent, void *asset) {
    *(unsigned short *)((char *)asset + 0xe) = *(unsigned short *)((char *)asset + 0xe) & -3;
    xEntInit((xEnt *)ent, (xEntAsset *)asset);
    xEntBoulder_InitNoEntInit((xEntBoulder *)ent, (xEntAsset *)asset);
}

#ifdef NON_MATCHING
// 0x80032A70, size 0x320, line 212. Compiles, but does not match the original code.
void xEntBoulder_InitNoEntInit(xEntBoulder *ent, xEntAsset *asset) {
    xOGEntityModelContext context;
    int t1 = *(int *)((char *)ent + 0x28);
    *(unsigned char *)((char *)ent + 0x33) = 4;
    int t2 = (unsigned short)t1 | 16;
    *(unsigned char *)((char *)ent + 0x5c) = 1;
    *(int *)((char *)ent + 0x28) = (t1 & 0xffff0000) | ((t2 & 0xffff));
    zEntParseModelInfo(ent, *(unsigned long long *)((char *)asset + 0x60));
    context.model = (xModelInstance *)*(int *)((char *)ent + 0x3c);
    World::xOGEntity::RegisterContext(&context, ent, *(unsigned long long *)asset);
    *(xEntShadow **)((char *)ent + 0x9c) = &ent->entShadow_embedded;
    void *t3 = Memory::AllocGlobalHeap(292, (Memory::GlobalHeapEnum)0, (eMemMgrTag)1, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            eMemMgrTag t4 = memWatermark.allocList.memTag;
            Memory::GlobalHeapEnum t5 = memWatermark.allocList.heap;
            void *t6 = Memory::AllocGlobalHeap(16, t5, t4, false);
            if (t6) {
                *(int *)((char *)t6 + 0x4) = 0;
                *(int *)((char *)t6 + 0x8) = 0;
                *(int *)((char *)t6 + 0xc) = -1;
            }
            *(void **)((char *)memWatermark.allocList.backBlock + 0x4) = t6;
            *(Block **)((char *)*(int *)((char *)memWatermark.allocList.backBlock + 0x4) + 0x8) = memWatermark.allocList.backBlock;
            int t7 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = (Block *)*(int *)((char *)memWatermark.allocList.backBlock + 0x4);
            int t8 = t7 << 2;
            eMemMgrTag t9 = memWatermark.allocList.memTag;
            Memory::GlobalHeapEnum t10 = memWatermark.allocList.heap;
            *(void **)memWatermark.allocList.backBlock = Memory::AllocGlobalHeap(t8, t10, t9, false);
            *(int *)((char *)memWatermark.allocList.backBlock + 0xc) = 1;
        } else {
            eMemMgrTag t11 = memWatermark.allocList.memTag;
            Memory::GlobalHeapEnum t12 = memWatermark.allocList.heap;
            void *t13 = Memory::AllocGlobalHeap(16, t12, t11, false);
            if (t13) {
                *(int *)((char *)t13 + 0x4) = 0;
                *(int *)((char *)t13 + 0x8) = 0;
                *(int *)((char *)t13 + 0xc) = -1;
            }
            int t14 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t13;
            eMemMgrTag t15 = memWatermark.allocList.memTag;
            int t16 = t14 << 2;
            Memory::GlobalHeapEnum t17 = memWatermark.allocList.heap;
            *(void **)memWatermark.allocList.blockPool = Memory::AllocGlobalHeap(t16, t17, t15, false);
            *(int *)((char *)memWatermark.allocList.blockPool + 0xc) = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    int t18 = memWatermark.allocList.blockSize;
    int t19 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t19;
    int t20 = t19 - 1;
    *(int *)((char *)*(int *)memWatermark.allocList.backBlock + (t20 - t20 / t18 * t18) * 4) = (int)t3;
    memset(t3, 0, 292);
    *(void **)((char *)ent + 0x58) = t3;
    memset(t3, 0, 292);
    *(int *)((char *)asset + 0xf0) = ((((((((((*(unsigned char *)((char *)asset + 0xf4) & 1) & 0xfffffff1) | ((*(unsigned char *)((char *)asset + 0x120) & 0x7) << 1)) & 0xfffffc0f) | ((*(unsigned char *)((char *)asset + 0x121) & 0x3f) << 4)) & 0xfffffbff) | ((*(unsigned char *)((char *)asset + 0x122) & 0x1) << 10)) & 0xfffff7ff) | ((*(unsigned char *)((char *)asset + 0x128) & 0x1) << 11)) & 0xffff8fff) | ((*(unsigned char *)((char *)asset + 0x12a) & 0x7) << 12);
    int t21 = *(int *)((char *)ent + 0x3c);
    *(void **)((char *)ent + 0xb8) = ((char *)asset + 0xf0);
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)ent + 0x18) = xEntBoulderEventCB;
    *(void (**)(xEntBoulder *, xScene *, float))((char *)ent + 0x44) = xEntBoulder_Update;
    *(void (**)(xEnt *, xVec3 *))((char *)ent + 0x4c) = xEntBoulder_BUpdate;
    *(void (**)(xEnt *))((char *)ent + 0x54) = xEntBoulder_Render;
    *(void **)((char *)ent + 0x14) = ((char *)asset + 0x244);
    if (t21) {
        xEntBoulder_FitToModel(ent);
    }
    if (*(float *)((char *)asset + 0xfc) <= 0.0f) {
        *(float *)((char *)asset + 0xfc) = 1.0f;
    }
    xEntBoulder_Reset(ent, globals.sceneCur);
    unsigned short t22 = *(unsigned short *)((char *)ent + 0xe);
    *(int *)((char *)ent + 0x134) = 0;
    int t23 = t22 | 32;
    *(int *)((char *)ent + 0x13c) = 0;
    *(int *)((char *)ent + 0x138) = 0;
    *(unsigned short *)((char *)ent + 0xe) = t23;
}
#endif

// 0x80032D90, size 0x108, line 274
// TODO: void xEntBoulder_SceneExit()
//   locals: xEntBoulder *current; xEntBoulder *last

// 0x80032EA0, size 0x4, line 304
void xEntBoulder_BUpdate(xEnt *a0, xVec3 *a1) {
}

// 0x80032EB0, size 0x3A0, line 344
// TODO: void xEntBoulder_Update(xEntBoulder *, xScene *, float)
//   locals: xVec3 rotatedLC; xBound *ebound; xVec3 oldPos; xVec3 sweptDisp; xSweptSphere sws; xVec3 newVel; float newMag; 
//           float oldMag; float depenComp; xMat3x3 rotM; xQuat quat; xMat4x3 *pMat

// 0x80033260, size 0x8, line 662
int xEntBoulder_KilledBySurface(xEntBoulder *a0, xScene *a1, float a2) {
    return 0;
}

// 0x80033270, size 0x48, line 721
void xEntBoulder_Setup(xEntBoulder *a0) {
    a0->asset->redMult = 1.0f;
    a0->asset->greenMult = 1.0f;
    a0->asset->blueMult = 1.0f;
    if (a0->model) {
        a0->asset->seeThru = a0->model->Alpha;
    } else {
        a0->asset->seeThru = 1.0f;
    }
    xEntSetup(a0);
}

// 0x800332C0, size 0xFC, line 738
void xEntBoulder_Reset(xEntBoulder *a0, xScene *a1) {
    float t1 = a0->basset->fInitNonCollideTime;
    a0->initNonCollideTime = t1;
    a0->chkby = 28;
    a0->penby = 16;
    a0->collis_pen = 0;
    if (0.0f == t1) {
        a0->collis_chk = 78;
    } else {
        a0->collis_chk = 72;
    }
    xEntReset(a0, a0->asset->pos, a0->asset->ang);
    a0->force.x = 0.0f;
    Sext::xEntBoulderAsset__v2 *t2 = a0->basset;
    a0->force.y = 0.0f;
    a0->force.z = 0.0f;
    a0->instForce.x = 0.0f;
    a0->instForce.y = 0.0f;
    a0->instForce.z = 0.0f;
    a0->vel.x = 0.0f;
    a0->vel.y = 0.0f;
    a0->vel.z = 0.0f;
    a0->rotVec.x = 1.0f;
    a0->rotVec.y = 0.0f;
    a0->rotVec.z = 0.0f;
    a0->angVel = 0.0f;
    if (t2->flags & 1024) {
        a0->timeToLive = t2->killtimer;
    } else {
        a0->timeToLive = -1.0f;
    }
    a0->hitpoints = a0->basset->hitpoints;
}

// 0x800333C0, size 0xA00, line 785
// TODO: void xEntBoulderEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xEntBoulder *s; World::LightKitAsset *lightkitAsset; EventActionOneFloat *params; FloatAndVoid dist

#ifdef NON_MATCHING
// 0x80033DC0, size 0x128, line 938. Compiles, but does not match the original code.
void RecurseChild(xBase *child, xEntBoulder **boulList, int &currBoul) {
    switch (child->baseType) {
    case 0x499a0000: {
        if (boulList) {
            boulList[currBoul] = (xEntBoulder *)child;
        }
        currBoul = currBoul + 1;
        break;
    }
    case 0x49940000: {
        unsigned short v1;
        if (child) {
            v1 = *(unsigned short *)((char *)*(int *)((char *)child + 0x20) + 0x10);
        } else {
            v1 = 0;
        }
        unsigned int i = 0;
        while (i < v1) {
            if (!(*(int *)((char *)child + 0x30) & 1)) {
                xGroupSetup((xGroup *)child);
            }
            int v2;
            if (*(int *)((char *)child + 0x24)) {
                v2 = *(int *)((char *)*(int *)((char *)child + 0x24) + i * 4);
            } else {
                v2 = 0;
            }
            if (v2) {
                int t1 = *(int *)((char *)v2 + 0x8);
                if ((unsigned int)t1 == 0x499a0000) {
                    if (boulList) {
                        boulList[currBoul] = (xEntBoulder *)v2;
                    }
                    currBoul = currBoul + 1;
                } else {
                    if ((unsigned int)t1 == 0x49940000) {
                        RecurseChild((xBase *)v2, boulList, currBoul);
                    }
                }
            }
            i++;
        }
        break;
    }
    }
}
#endif

// 0x80033EF0, size 0x4, line 971
// TODO: void xBoulderGenerator_Init(xBase &, xDynAsset &, unsigned long)

// 0x80033F00, size 0x708, line 976
// TODO: void xBoulderGenerator_Init(xBoulderGenerator *, xBoulderGeneratorAsset *)

// 0x80034610, size 0x13C, line 1032
// TODO: void xBoulderGenerator_Reset(xBoulderGenerator *)
//   locals: int i

// 0x80034750, size 0x48, line 1039
void BoulderGen_GiveBirth(xBoulderGenerator *a0, int a1) {
    int i = 0;
    while (i < a0->numBoulders) {
        a0->boulderAges[i] = a0->boulderAges[i] + 1;
        i++;
    }
    a0->boulderAges[a1] = 1;
}

#ifdef NON_MATCHING
// 0x800347A0, size 0x2C8, line 1046. Compiles, but does not match the original code.
int GetBoulderForGenerating(xBoulderGenerator *a0) {
    int oldestCulled;
    int v6;
    int v5;
    int v4;
    int v2;
    int v3;
    int t3;
    int t10;
    int t17;
    int t18;
    int t25;
    unsigned int *v7;
    unsigned int *v9;
    unsigned int *t11;
    unsigned int *v14;
    unsigned int *v16;
    unsigned int *t19;
    int t1;
    int t12;
    int t20;
    xEntBoulder *t6;
    int t8;
    int v8;
    int v10;
    int v15;
    int v17;
    int *t7;
    int i;
    int t5;
    int v1;
    int v13;
    int v12;
    int t16;
    int v11;
    int v20;
    int v19;
    int t24;
    int v18;
    int j;
    unsigned int t13;
    unsigned int t14;
    unsigned int t15;
    unsigned int t21;
    unsigned int t22;
    unsigned int t23;
    t1 = a0->numBoulders;
    t3 = t1 >> 1;
    if (t1 > 0) {
        i = 0;
        j = 0;
        oldestCulled = -1;
        for (int i4 = 0; i4 < t1; i4++) {
            t5 = j + a0->nextBoulder;
            if (t5 >= t1) {
                v1 = t5 - t1;
            } else {
                v1 = t5;
            }
            t6 = a0->boulderList[v1];
            if ((t6->flags & 5) == 1) {
                t7 = a0->boulderAges;
                t8 = t7[v1];
                if (t8 >= t3) {
                    if (oldestCulled < 0) {
                        v5 = v1;
                    } else {
                        if (a0->boulderList[oldestCulled]->isCulled) {
                            if (t6->isCulled && t7[oldestCulled] < t8) {
                                v2 = v1;
                            } else {
                                v2 = oldestCulled;
                            }
                            v4 = v2;
                        } else {
                            if (!t6->isCulled && t7[oldestCulled] >= t8) {
                                v3 = oldestCulled;
                            } else {
                                v3 = v1;
                            }
                            v4 = v3;
                        }
                        v5 = v4;
                    }
                    v6 = v5;
                } else {
                    v6 = oldestCulled;
                }
            } else {
                i = v1;
                break;
            }
            i = v1;
            j++;
            oldestCulled = v6;
        }
        if (j == t1) {
            if (oldestCulled < 0) {
                t10 = xRandNS::left - 1;
                xRandNS::left = t10;
                if (!t10) {
                    xRandNS::left = 624;
                    next = state;
                    v7 = state;
                    v8 = 228;
                    while (v8 - 1) {
                        *v7 = v7[397] ^ ((((*v7 & 0x80000000) | ((v7[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v7[1] & 1)));
                        v7++;
                    }
                    v9 = v7;
                    v10 = 397;
                    while (v10 - 1) {
                        *v9 = v9[-227] ^ ((((*v9 & 0x80000000) | ((v9[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v9[1] & 1)));
                        v9++;
                    }
                    *v9 = v9[-227] ^ ((((*v9 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
                }
                t11 = next;
                t12 = t1 - 1;
                next = t11 + 1;
                t13 = *t11 ^ (*t11 >> 11);
                t14 = t13 ^ ((t13 << 7) & 0x9d2c5680);
                t15 = t14 ^ ((t14 << 15) & 0xefc60000);
                t16 = (int)((float)t12 * (2.3283064e-10f * (float)(t15 ^ (t15 >> 18))));
                if (t16 >= t1) {
                    v11 = t12;
                } else {
                    v11 = t16;
                }
                v12 = v11;
            } else {
                v12 = oldestCulled;
            }
            v13 = v12;
        } else {
            v13 = i;
        }
        t17 = v13 + 1;
        a0->nextBoulder = t17;
        if (t17 >= t1) {
            a0->nextBoulder = 0;
        }
        return v13;
    } else {
        if (0 == t1) {
            if (-1 < 0) {
                t18 = xRandNS::left - 1;
                xRandNS::left = t18;
                if (!t18) {
                    xRandNS::left = 624;
                    next = state;
                    v14 = state;
                    v15 = 228;
                    while (v15 - 1) {
                        *v14 = v14[397] ^ ((((*v14 & 0x80000000) | ((v14[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v14[1] & 1)));
                        v14++;
                    }
                    v16 = v14;
                    v17 = 397;
                    while (v17 - 1) {
                        *v16 = v16[-227] ^ ((((*v16 & 0x80000000) | ((v16[1] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(v16[1] & 1)));
                        v16++;
                    }
                    *v16 = v16[-227] ^ ((((*v16 & 0x80000000) | ((state[0] & 0x7fffffff) & 0x7fffffff)) >> 1) ^ (0x9908b0df & -(state[0] & 1)));
                }
                t19 = next;
                t20 = t1 - 1;
                next = t19 + 1;
                t21 = *t19 ^ (*t19 >> 11);
                t22 = t21 ^ ((t21 << 7) & 0x9d2c5680);
                t23 = t22 ^ ((t22 << 15) & 0xefc60000);
                t24 = (int)((float)t20 * (2.3283064e-10f * (float)(t23 ^ (t23 >> 18))));
                if (t24 >= t1) {
                    v18 = t20;
                } else {
                    v18 = t24;
                }
                v19 = v18;
            } else {
                v19 = -1;
            }
            v20 = v19;
        } else {
            v20 = 0;
        }
        t25 = v20 + 1;
        a0->nextBoulder = t25;
        if (t25 >= t1) {
            a0->nextBoulder = 0;
        }
        return v20;
    }
}
#endif

// 0x80034A70, size 0x594, line 1089
// TODO: xEntBoulder * xBoulderGenerator_LaunchBase(xBoulderGenerator *, int *)
//   locals: int i; xEntBoulder *b; xVec3 launchPosition; xEnt *genEnt; xVec3 worldOffset

// 0x80035010, size 0x118, line 1150
void xBoulderGenerator_Launch(xBoulderGenerator *bg, xVec3 *pnt, float t) {
    int i;
    xEntBoulder *t1 = xBoulderGenerator_LaunchBase(bg, &i);
    float v1;
    if (0.0f == t) {
        v1 = 2.0f;
    } else {
        v1 = t;
    }
    float t3 = 1.0f / v1;
    t1->vel.x = t3 * (pnt->x - t1->frame->mat.pos.x);
    t1->vel.z = t3 * (pnt->z - t1->frame->mat.pos.z);
    t1->vel.y = t3 * (pnt->y - t1->frame->mat.pos.y) + 0.5f * (t1->basset->gravity * v1);
    int t4 = i;
    int v2 = 0;
    int v3 = 0;
    while (v2 < bg->numBoulders) {
        *(int *)((char *)bg->boulderAges + v3) = *(int *)((char *)bg->boulderAges + v3) + 1;
        v2++;
        v3 += 4;
    }
    bg->boulderAges[t4] = 1;
}

#ifdef NON_MATCHING
// 0x80035130, size 0x44, line 1180. Compiles, but does not match the original code.
void xBoulderGenerator_GetLaunchPosition(xBoulderGenerator *a0, xVec3 *a1) {
    if (*(unsigned char *)((char *)a0 + 0x34)) {
        ((VObj_1C_14_005A *)*(int *)((char *)a0 + 0x38))->f14();
        return;
    } else {
        float t1 = *(float *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x38) + 0x3c) + 0x58);
        float t2 = *(float *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x38) + 0x3c) + 0x54);
        *(float *)a1 = *(float *)((char *)*(int *)((char *)*(int *)((char *)a0 + 0x38) + 0x3c) + 0x50);
        *(float *)((char *)a1 + 0x4) = t2;
        *(float *)((char *)a1 + 0x8) = t1;
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800351A0, size 0x4DC, line 1195. Compiles, but does not match the original code.
void xBoulderGenerator_EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    xVec3 pnt;
    xBase *v2;
    if (a3) {
        xBase *v1;
        if (((Sext::uid *)((char *)a3 + 0x10))->Get() != 0) {
            unsigned long long t1 = ((Sext::uid *)((char *)a3 + 0x10))->Get();
            xBase *t2 = zSceneFindObject(t1);
            xBase *toParamWidgetPtr;
            if (!t2) {
                unsigned long long t3 = ((Sext::uid *)((char *)a3 + 0x10))->Get();
                void *t4 = xSTFindAsset(t3, 0);
                toParamWidgetPtr = (xBase *)t4;
            } else {
                toParamWidgetPtr = t2;
            }
            v1 = toParamWidgetPtr;
        } else {
            v1 = 0;
        }
        v2 = v1;
    } else {
        v2 = 0;
    }
    switch (a2) {
    case 0x14db9cf0:
        xBoulderGenerator_GenBoulder((xBoulderGenerator *)a1);
        break;
    case 0x2700f1e1: {
        if ((unsigned int)*(int *)((char *)v2 + 0x8) != 0x49840000 && (unsigned int)*(int *)((char *)v2 + 0x8) != 0x49880000 && (unsigned int)*(int *)((char *)v2 + 0x8) != 0x49850000 && (unsigned int)*(int *)((char *)v2 + 0x8) != 0x499a0000) {
            if ((unsigned int)*(int *)((char *)v2 + 0x8) != 0x49810300) {
                if ((unsigned int)*(int *)((char *)v2 + 0x8) != 0x49a30000) {
                    if ((unsigned int)*(int *)((char *)v2 + 0x8) == 0x49950000) {
                        xVec3Copy(&pnt, ((xMovePoint *)v2)->GetPos());
                        if (*(float *)((char *)a3 + 0x4) != 0.0f) {
                            pnt.x = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.x;
                            pnt.y = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.y;
                            pnt.z = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.z;
                        }
                        xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)a3);
                    }
                } else {
                    ((VObj_1C_14_9883 *)v2)->f14(&pnt);
                    if (*(float *)((char *)a3 + 0x4) != 0.0f) {
                        pnt.x = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.x;
                        pnt.y = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.y;
                        pnt.z = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.z;
                    }
                    xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)a3);
                }
            } else {
                xVec3 *t5 = zNPC::GetNPCPos((zNPCBase *)v2);
                if (t5) {
                    pnt.operator=(*t5);
                    if (*(float *)((char *)a3 + 0x4) != 0.0f) {
                        pnt.x = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.x;
                        pnt.y = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.y;
                        pnt.z = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.z;
                    }
                    xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)a3);
                }
            }
        } else {
            xVec3Copy(&pnt, xEntGetPos((const xEnt *)v2));
            if (*(float *)((char *)a3 + 0x4) != 0.0f) {
                pnt.x = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.x;
                pnt.y = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.y;
                pnt.z = *(float *)((char *)a3 + 0x4) * (2.0f * (xurand() - 0.5f)) + pnt.z;
            }
            xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)a3);
        }
        break;
    }
    case 0x158b0eb:
        pnt.x = *(float *)a3;
        pnt.y = *(float *)((char *)a3 + 0x4);
        pnt.z = *(float *)((char *)a3 + 0x8);
        xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)((char *)a3 + 0xc));
        break;
    case 0x7aa9d27e: {
        xVec3Copy(&pnt, (const xVec3 *)(*(int *)((char *)v2 + 0x3c) + 80));
        int t6 = *(int *)((char *)v2 + 0x58);
        pnt.AddScale(*((xEntFrame *)t6)->getDpos(), *(float *)a3 * *(float *)((char *)a3 + 0x4) / globals.update_dt);
        if (*(float *)((char *)a3 + 0x8) != 0.0f) {
            pnt.x = *(float *)((char *)a3 + 0x8) * (2.0f * (xurand() - 0.5f)) + pnt.x;
            pnt.y = *(float *)((char *)a3 + 0x8) * (2.0f * (xurand() - 0.5f)) + pnt.y;
            pnt.z = *(float *)((char *)a3 + 0x8) * (2.0f * (xurand() - 0.5f)) + pnt.z;
        }
        xBoulderGenerator_Launch((xBoulderGenerator *)a1, &pnt, *(float *)a3);
        break;
    }
    case 0x389e01c0:
    case 0xa8b93047:
        xBoulderGenerator_Reset((xBoulderGenerator *)a1);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800356B0, size 0x44C, line 1309. Compiles, but does not match the original code.
void xBoulderGenerator_GenBoulder(xBoulderGenerator *bg) {
    xVec3 perpRand;
    xVec3 worldOffset;
    xVec3 launchPosition;
    float t13;
    float p1c;
    float t24;
    int t1;
    float t16;
    float randAng;
    float t23;
    float t25;
    xEntBoulder *t4;
    xBase *t2;
    unsigned int t5;
    float t6;
    float t7;
    float t8;
    float t9;
    float t10;
    float t11;
    float t12;
    float t14;
    float t19;
    float t20;
    float t21;
    float t22;
    float t26;
    float t27;
    float t28;
    float t29;
    t1 = GetBoulderForGenerating(bg);
    t2 = bg->objectPtr;
    t4 = bg->boulderList[t1];
    if (t4 == t2) {
        t5 = xEntIsVisible(t4);
        if (!t5) {
            xEntBoulder_Reset(t4, globals.sceneCur);
            t4->update = (void (*)(xEnt *, xScene *, float))xEntBoulder_Update;
            xBoulderGenerator_GetLaunchPosition(bg, &launchPosition);
            if (bg->isDirection) {
                xVec3Copy(&t4->frame->mat.pos, &launchPosition);
            } else {
                xVec3Copy(&t4->frame->mat.pos, &launchPosition);
                if (!(t4->asset->modelInstance.modelPrototypeID != *(unsigned long long *)((char *)*(int *)((char *)t2 + 0x20) + 0x60))) {
                    xMat3x3Copy((xMat3x3 *)t4->frame, (const xMat3x3 *)(*(int *)((char *)t2 + 0x3c) + 32));
                    xMat3x3Copy(&t4->model->Mat, (const xMat3x3 *)(*(int *)((char *)t2 + 0x3c) + 32));
                }
            }
            if (bg->bgasset->flags & 1 && !bg->isDirection) {
                xMat3x3RMulVec(&worldOffset, (const xMat3x3 *)(*(int *)((char *)t2 + 0x3c) + 32), &bg->bgasset->offset);
                xVec3AddTo(&t4->frame->mat.pos, &worldOffset);
            } else {
                xVec3AddTo(&t4->frame->mat.pos, &bg->bgasset->offset);
            }
            if (bg->bgasset->offsetRand != 0.0f) {
                t6 = xurand();
                t4->frame->mat.pos.x = bg->bgasset->offsetRand * (2.0f * (t6 - 0.5f)) + t4->frame->mat.pos.x;
                t7 = xurand();
                t4->frame->mat.pos.y = bg->bgasset->offsetRand * (2.0f * (t7 - 0.5f)) + t4->frame->mat.pos.y;
                t8 = xurand();
                t4->frame->mat.pos.z = bg->bgasset->offsetRand * (2.0f * (t8 - 0.5f)) + t4->frame->mat.pos.z;
            }
            xVec3Copy(&t4->rotVec, &bg->initaxis);
            if (bg->bgasset->flags & 1 && !bg->isDirection) {
                xMat3x3RMulVec(&t4->rotVec, (const xMat3x3 *)(*(int *)((char *)t2 + 0x3c) + 32), &t4->rotVec);
                xVec3Normalize(&t4->rotVec, &t4->rotVec);
            }
            t4->angVel = bg->angvel;
        }
    } else {
        xEntBoulder_Reset(t4, globals.sceneCur);
        t4->update = (void (*)(xEnt *, xScene *, float))xEntBoulder_Update;
        xBoulderGenerator_GetLaunchPosition(bg, &launchPosition);
        if (bg->isDirection) {
            xVec3Copy(&t4->frame->mat.pos, &launchPosition);
        } else {
            xVec3Copy(&t4->frame->mat.pos, &launchPosition);
            if (!(t4->asset->modelInstance.modelPrototypeID != *(unsigned long long *)((char *)*(int *)((char *)t2 + 0x20) + 0x60))) {
                xMat3x3Copy((xMat3x3 *)t4->frame, (const xMat3x3 *)(*(int *)((char *)t2 + 0x3c) + 32));
                xMat3x3Copy(&t4->model->Mat, (const xMat3x3 *)(*(int *)((char *)t2 + 0x3c) + 32));
            }
        }
        if (bg->bgasset->flags & 1 && !bg->isDirection) {
            xMat3x3RMulVec(&worldOffset, (const xMat3x3 *)(*(int *)((char *)t2 + 0x3c) + 32), &bg->bgasset->offset);
            xVec3AddTo(&t4->frame->mat.pos, &worldOffset);
        } else {
            xVec3AddTo(&t4->frame->mat.pos, &bg->bgasset->offset);
        }
        if (bg->bgasset->offsetRand != 0.0f) {
            t9 = xurand();
            t4->frame->mat.pos.x = bg->bgasset->offsetRand * (2.0f * (t9 - 0.5f)) + t4->frame->mat.pos.x;
            t10 = xurand();
            t4->frame->mat.pos.y = bg->bgasset->offsetRand * (2.0f * (t10 - 0.5f)) + t4->frame->mat.pos.y;
            t11 = xurand();
            t4->frame->mat.pos.z = bg->bgasset->offsetRand * (2.0f * (t11 - 0.5f)) + t4->frame->mat.pos.z;
        }
        xVec3Copy(&t4->rotVec, &bg->initaxis);
        if (bg->bgasset->flags & 1 && !bg->isDirection) {
            xMat3x3RMulVec(&t4->rotVec, (const xMat3x3 *)(*(int *)((char *)t2 + 0x3c) + 32), &t4->rotVec);
            xVec3Normalize(&t4->rotVec, &t4->rotVec);
        }
        t4->angVel = bg->angvel;
    }
    if (bg->lengthOfInitVel > 1e-05f && bg->bgasset->velAngleRand > 1e-05f) {
        t12 = xurand();
        t13 = t12 - 0.5f;
        t14 = xurand();
        t16 = t14 - 0.5f;
        t19 = t13 * t13 + t16 * t16;
        t20 = xsqrt(t19);
        t21 = 1.0f / t20;
        if (t21 < 1e-05f) {
            randAng = 0.0f;
            p1c = 1.0f;
        } else {
            randAng = t16 * t21;
            p1c = t13 * t21;
        }
        xVec3SMul(&perpRand, &bg->perp1, p1c);
        perpRand.AddScale(bg->perp2, randAng);
        t22 = xurand();
        t23 = 0.017453292f * (bg->bgasset->velAngleRand * (t22 - 0.5f));
        t24 = xcos(t23);
        t25 = xsin(t23);
        xVec3SMul(&t4->vel, &bg->initvel, t24);
        t4->vel.AddScale(perpRand, t25);
    } else {
        xVec3Copy(&t4->vel, &bg->initvel);
    }
    if (bg->bgasset->velMagRand > 1e-05f) {
        if (bg->lengthOfInitVel > 1e-05f) {
            t26 = xurand();
            xVec3SMulBy(&t4->vel, bg->bgasset->velMagRand * t26 + 1.0f);
        } else {
            t27 = xurand();
            t4->vel.x = bg->bgasset->velMagRand * (2.0f * (t27 - 0.5f));
            t28 = xurand();
            t4->vel.y = bg->bgasset->velMagRand * (2.0f * (t28 - 0.5f));
            t29 = xurand();
            t4->vel.z = bg->bgasset->velMagRand * (2.0f * (t29 - 0.5f));
        }
    }
    if (bg->bgasset->flags & 1 && !bg->isDirection) {
        xMat3x3RMulVec(&t4->vel, (const xMat3x3 *)(*(int *)((char *)t2 + 0x3c) + 32), &t4->vel);
    }
    BoulderGen_GiveBirth(bg, t1);
}
#endif
