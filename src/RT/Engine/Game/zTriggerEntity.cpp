// 0x801C63D0, size 0x10, line 39
void World::_OGTriggerEntEntity::Deactivate() {
    this->Destroy();
}

// 0x801C63E0, size 0x50, line 39
void World::_OGTriggerEntEntity::Destroy() {
    this->~_OGTriggerEntEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801C6490, size 0x8, line 39
void World::_OGTriggerEntSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801C64A0, size 0x4C, line 39
World::EntityStub *World::_OGTriggerEntSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801C64F0, size 0x18, line 39
void World::_OGTriggerEntSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801C6510, size 0x64, line 39
World::Entity *World::_OGTriggerEntSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19_OGTriggerEntEntity;
        *(int *)t1 = 0x49a40000;
    }
    return (World::Entity *)t1;
}

// 0x801C65C0, size 0x74, line 104
void zTriggerEntity::Init(void *const a0, void *asset) {
    void *t1 = a0;
    zTriggerInit((zTrigger *)t1, (xEntAsset *)asset);
    zTriggerEntity *t2 = (zTriggerEntity *)t1;
    t2->linkArray = (LinkAsset *)((char *)asset + 0xfc);
    t2->eventFunc = zTriggerEntity::EventHandler;
    t2->numberOfBaseStatus = t2->threshold = 0;
    t2->baseStatus = 0;
    t2->triggerEntAsset = (Sext::TriggerEntityAsset *)asset;
    t2->numberOfEntitiesWasInside = 0;
    ++gTriggerEntityMgr.numberOfTriggers;
}

// 0x801C6640, size 0x24, line 133
void zTriggerEntity::EventHandler(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 == 0x389e01c0 || a2 == 0xa8b93047) {
        *(int *)((char *)a1 + 0x18c) = 0;
    }
    zTriggerEventCB(a0, a1, a2, a3);
}

#ifdef NON_MATCHING
// 0x801C6670, size 0x544, line 151. Compiles, but does not match the original code.
void zTriggerEntity::Setup() {
    int t8;
    int t6;
    unsigned int i_2;
    int t4;
    xBase *v14;
    int t2;
    int v12;
    int v10;
    int v18;
    int v11;
    xBase *t14;
    int v8;
    xBase *t16;
    int v9;
    int v21;
    xBase *t7;
    xBase *t18;
    int v6;
    int v24;
    int v7;
    void *v25;
    xBase *t5;
    int v26;
    xBase *t3;
    int v5;
    int t13;
    int v4;
    int t15;
    xBase *v2;
    void *v19;
    void *v20;
    void *v28;
    int t17;
    unsigned int i;
    void *v16;
    void *v17;
    void *v29;
    void *v22;
    void *v23;
    void *v27;
    int t19;
    int v1;
    int v3;
    xBase *t9;
    int t10;
    void *t11;
    zTriggerEntityStatus *curBaseCheck;
    int v13;
    int v15;
    xBase *t20;
    unsigned int i_3;
    int v30;
    this->threshold = this->triggerEntAsset->Threshold;
    this->numberOfBaseStatus = 0;
    i = 0;
    for (; i < this->triggerEntAsset->Entities.count; i++) {
        v1 = *(int *)((char *)(this->triggerEntAsset->Entities.data._p + 0) + 0x4) & (scobj_size - 1);
        for (int i1 = 0; i1 < scobj_size; i1++) {
            if (!scobj_idbps[v1].base) {
                v2 = 0;
                goto lab10_2;
            }
            if (!(scobj_idbps[v1].base->id != *(unsigned long long *)(this->triggerEntAsset->Entities.data._p + 0))) {
                v2 = scobj_idbps[v1].base;
                goto lab10_2;
            }
            v3 = 0;
            if (v1 + 1 != scobj_size) {
                v3 = v1 + 1;
            }
            v1 = v3;
        }
        v2 = 0;
        lab10_2:;
        if (v2) {
            t2 = zBase_GetChildrenBaseCount(v2);
            v4 = 0;
            for (v5 = 0; v5 < t2; v5++) {
                t3 = zBase_GetChildBase(v2, v5);
                if (t3) {
                    t4 = zBase_GetChildrenBaseCount(t3);
                    v6 = 0;
                    for (v7 = 0; v7 < t4; v7++) {
                        t5 = zBase_GetChildBase(t3, v7);
                        if (t5) {
                            t6 = zBase_GetChildrenBaseCount(t5);
                            v8 = 0;
                            for (v9 = 0; v9 < t6; v9++) {
                                t7 = zBase_GetChildBase(t5, v9);
                                if (t7) {
                                    t8 = zBase_GetChildrenBaseCount(t7);
                                    v10 = 0;
                                    for (v11 = 0; v11 < t8; v11++) {
                                        t9 = zBase_GetChildBase(t7, v11);
                                        if (t9) {
                                            v10 = this->FindNumberOfChildrenRecursive(t9) + v10 + 1;
                                        }
                                    }
                                    v8 = v8 + v10 + 1;
                                }
                            }
                            v6 = v6 + v8 + 1;
                        }
                    }
                    v4 = v4 + v6 + 1;
                }
            }
            this->numberOfBaseStatus = v4 + this->numberOfBaseStatus + 1;
        }
    }
    t10 = this->numberOfBaseStatus << 3;
    t11 = xMemAlloc((Memory::GlobalHeapEnum)0, t10, 0, (eMemMgrTag)41);
    this->baseStatus = (zTriggerEntityStatus *)t11;
    curBaseCheck = (zTriggerEntityStatus *)t11;
    i_2 = 0;
    for (v12 = 0; i_2 < this->triggerEntAsset->Entities.count; i_2++, v12 += 8) {
        v13 = *(int *)((char *)(this->triggerEntAsset->Entities.data._p + v12) + 0x4) & (scobj_size - 1);
        for (int i12 = 0; i12 < scobj_size; i12++) {
            if (!scobj_idbps[v13].base) {
                v14 = 0;
                goto lab44_8;
            }
            if (!(scobj_idbps[v13].base->id != *(unsigned long long *)(this->triggerEntAsset->Entities.data._p + v12))) {
                v14 = scobj_idbps[v13].base;
                goto lab44_8;
            }
            v15 = 0;
            if (v13 + 1 != scobj_size) {
                v15 = v13 + 1;
            }
            v13 = v15;
        }
        v14 = 0;
        lab44_8:;
        if (v14) {
            curBaseCheck->basePtr = v14;
            curBaseCheck->isInside = false;
            curBaseCheck->crossedTrigger = false;
            v16 = (void *)((char *)curBaseCheck + 0x8);
            t13 = zBase_GetChildrenBaseCount(v14);
            v17 = v16;
            for (v18 = 0; v18 < t13; v18++) {
                t14 = zBase_GetChildBase(v14, v18);
                if (t14) {
                    ((zTriggerEntityStatus *)v17)->basePtr = t14;
                    v19 = (void *)((char *)v17 + 0x8);
                    ((zTriggerEntityStatus *)v17)->isInside = false;
                    ((zTriggerEntityStatus *)v17)->crossedTrigger = false;
                    t15 = zBase_GetChildrenBaseCount(t14);
                    v20 = v19;
                    for (v21 = 0; v21 < t15; v21++) {
                        t16 = zBase_GetChildBase(t14, v21);
                        if (t16) {
                            ((zTriggerEntityStatus *)v20)->basePtr = t16;
                            v22 = (void *)((char *)v20 + 0x8);
                            ((zTriggerEntityStatus *)v20)->isInside = false;
                            ((zTriggerEntityStatus *)v20)->crossedTrigger = false;
                            t17 = zBase_GetChildrenBaseCount(t16);
                            v23 = v22;
                            for (v24 = 0; v24 < t17; v24++) {
                                t18 = zBase_GetChildBase(t16, v24);
                                if (t18) {
                                    ((zTriggerEntityStatus *)v23)->basePtr = t18;
                                    v25 = (void *)((char *)v23 + 0x8);
                                    ((zTriggerEntityStatus *)v23)->isInside = false;
                                    ((zTriggerEntityStatus *)v23)->crossedTrigger = false;
                                    t19 = zBase_GetChildrenBaseCount(t18);
                                    for (v26 = 0; v26 < t19; v26++) {
                                        t20 = zBase_GetChildBase(t18, v26);
                                        if (t20) {
                                            ((zTriggerEntityStatus *)v25)->basePtr = t20;
                                            ((zTriggerEntityStatus *)v25)->isInside = false;
                                            ((zTriggerEntityStatus *)v25)->crossedTrigger = false;
                                            v25 = this->FillBaseCheckRecursive(t20, (zTriggerEntityStatus *)((char *)v25 + 0x8));
                                        }
                                    }
                                    v22 = v25;
                                    v27 = v22;
                                } else {
                                    v27 = v23;
                                }
                                v23 = v27;
                            }
                            v19 = v23;
                            v28 = v19;
                        } else {
                            v28 = v20;
                        }
                        v20 = v28;
                    }
                    v16 = v20;
                    v29 = v16;
                } else {
                    v29 = v17;
                }
                v17 = v29;
            }
            curBaseCheck = (zTriggerEntityStatus *)v17;
        }
    }
    this->numberOfEntitiesWasInside = 0;
    this->hasReplyLink = false;
    this->hasAnyLink = false;
    this->hasThresholdLink = false;
    if (this->linkArray && (int)this->linkArray->EventLinksArray.count) {
        i_3 = 0;
        for (v30 = 0; i_3 < this->linkArray->EventLinksArray.count; i_3++, v30 += 40) {
            if (!*(unsigned char *)((char *)(this->linkArray->EventLinksArray.data._p + v30) + 0x21)) {
                switch (*(int *)(this->linkArray->EventLinksArray.data._p + v30)) {
                case 46803107:
                case 187226657:
                    this->hasThresholdLink = true;
                    break;
                case -2085526128:
                case -692301454:
                    this->hasReplyLink = true;
                    break;
                case -1971245608:
                case 911839878:
                    this->hasAnyLink = true;
                    break;
                }
            }
        }
    }
    gTriggerEntityMgr.triggers[gTriggerEntityMgr.curTrigger++] = this;
}
#endif

#ifdef NON_MATCHING
// 0x801C6BE0, size 0x13C, line 233. Compiles, but does not match the original code.
int zTriggerEntity::FindNumberOfChildrenRecursive(const xBase *base) {
    int totalChildren;
    int i;
    xBase *child;
    xBase *t2;
    int t7;
    int t5;
    int t3;
    int t1;
    xBase *t4;
    int v2;
    int v1;
    xBase *t6;
    int v4;
    int v3;
    int v6;
    int v5;
    xBase *t8;
    t1 = zBase_GetChildrenBaseCount(base);
    totalChildren = 0;
    i = 0;
    for (; i < t1; i++) {
        t2 = zBase_GetChildBase(base, i);
        child = t2;
        if (t2) {
            t3 = zBase_GetChildrenBaseCount(t2);
            v1 = 0;
            for (v2 = 0; v2 < t3; v2++) {
                t4 = zBase_GetChildBase(child, v2);
                if (t4) {
                    t5 = zBase_GetChildrenBaseCount(t4);
                    v3 = 0;
                    for (v4 = 0; v4 < t5; v4++) {
                        t6 = zBase_GetChildBase(t4, v4);
                        if (t6) {
                            t7 = zBase_GetChildrenBaseCount(t6);
                            v5 = 0;
                            for (v6 = 0; v6 < t7; v6++) {
                                t8 = zBase_GetChildBase(t6, v6);
                                if (t8) {
                                    v5 = this->FindNumberOfChildrenRecursive(t8) + v5 + 1;
                                }
                            }
                            v3 = v3 + v5 + 1;
                        }
                    }
                    v1 = v1 + v3 + 1;
                }
            }
            totalChildren = totalChildren + v1 + 1;
        }
    }
    return totalChildren;
}
#endif

#ifdef NON_MATCHING
// 0x801C6D20, size 0x170, line 261. Compiles, but does not match the original code.
zTriggerEntityStatus *zTriggerEntity::FillBaseCheckRecursive(const xBase *base, zTriggerEntityStatus *nextBaseCheck) {
    int i;
    xBase *child;
    xBase *t2;
    void *v4;
    void *v7;
    int t7;
    void *v2;
    void *v8;
    int t5;
    int t3;
    int t1;
    xBase *t4;
    int v1;
    xBase *t6;
    int v3;
    void *v5;
    zTriggerEntityStatus *v6;
    zTriggerEntityStatus *t9;
    xBase *t8;
    t1 = zBase_GetChildrenBaseCount(base);
    i = 0;
    for (; i < t1; i++) {
        t2 = zBase_GetChildBase(base, i);
        child = t2;
        if (t2) {
            nextBaseCheck->basePtr = t2;
            nextBaseCheck->isInside = false;
            nextBaseCheck->crossedTrigger = false;
            t3 = zBase_GetChildrenBaseCount(t2);
            v1 = 0;
            for (v2 = (void *)((char *)nextBaseCheck + 0x8); v1 < t3; v2 = v8) {
                t4 = zBase_GetChildBase(child, v1);
                if (t4) {
                    *(xBase **)v2 = t4;
                    *(unsigned char *)((char *)(xBase *)v2 + 0x4) &= -193;
                    t5 = zBase_GetChildrenBaseCount(t4);
                    v3 = 0;
                    for (v4 = (void *)((char *)v2 + 0x8); v3 < t5; v4 = v7) {
                        t6 = zBase_GetChildBase(t4, v3);
                        if (t6) {
                            *(xBase **)v4 = t6;
                            *(unsigned char *)((char *)(xBase *)v4 + 0x4) &= -193;
                            t7 = zBase_GetChildrenBaseCount(t6);
                            for (nextBaseCheck = 0, v5 = (void *)((char *)v4 + 0x8); (int)nextBaseCheck < (int)t7; nextBaseCheck = (zTriggerEntityStatus *)((char *)nextBaseCheck + 0x1), v5 = v6) {
                                t8 = zBase_GetChildBase(t6, (int)nextBaseCheck);
                                if (t8) {
                                    ((zTriggerEntityStatus *)v5)->SetBase(t8);
                                    t9 = this->FillBaseCheckRecursive(t8, (zTriggerEntityStatus *)((char *)v5 + 0x8));
                                    v6 = t9;
                                } else {
                                    v6 = (zTriggerEntityStatus *)v5;
                                }
                            }
                            v7 = v5;
                        } else {
                            v7 = v4;
                        }
                        v3++;
                    }
                    v8 = v4;
                } else {
                    v8 = v2;
                }
                v1++;
            }
            nextBaseCheck = (zTriggerEntityStatus *)v2;
        }
    }
    return nextBaseCheck;
}
#endif

// 0x801C6E90, size 0x3E4, line 293
// TODO: void zTriggerEntity::Update()
//   locals: int numberOfEntitiesInside; int i; xEnt *toCheck; zNPCBase *npcBase; unsigned int j; int diffInsideEntities
