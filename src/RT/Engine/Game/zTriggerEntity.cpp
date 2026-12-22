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
// TODO: void zTriggerEntity::Init(void *, void *)
//   locals: zTriggerEntity *trig

// 0x801C6640, size 0x24, line 133
void zTriggerEntity::EventHandler(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if ((unsigned int)(int)a1 == 0x389e01c0 || (unsigned int)(int)a1 == 0xa8b93047) {
        *(int *)((char *)a0 + 0x18c) = 0;
    }
    zTriggerEventCB(this, a0, (unsigned int)a1, (Sext::EventAny *)a2);
}

// 0x801C6670, size 0x544, line 151
// TODO: void zTriggerEntity::Setup()
//   locals: zTriggerEntityStatus *curBaseCheck; unsigned int i

#ifdef NON_MATCHING
// 0x801C6BE0, size 0x13C, line 233. Compiles, but does not match the original code.
int zTriggerEntity::FindNumberOfChildrenRecursive(const xBase *base) {
    int totalChildren;
    int v10;
    int i;
    xBase *t2;
    int t7;
    int t5;
    int t3;
    int t1;
    xBase *t4;
    int v2;
    int v1;
    int v9;
    xBase *t6;
    int v4;
    int v3;
    int v8;
    int v6;
    int v5;
    int v7;
    int t9;
    xBase *t8;
    t1 = zBase_GetChildrenBaseCount(base);
    i = 0;
    totalChildren = 0;
    while (i < t1) {
        t2 = zBase_GetChildBase(base, i);
        if (t2) {
            t3 = zBase_GetChildrenBaseCount(t2);
            v1 = 0;
            v2 = 0;
            while (v2 < t3) {
                t4 = zBase_GetChildBase(t2, v2);
                if (t4) {
                    t5 = zBase_GetChildrenBaseCount(t4);
                    v3 = 0;
                    v4 = 0;
                    while (v4 < t5) {
                        t6 = zBase_GetChildBase(t4, v4);
                        if (t6) {
                            t7 = zBase_GetChildrenBaseCount(t6);
                            v5 = 0;
                            v6 = 0;
                            while (v6 < t7) {
                                t8 = zBase_GetChildBase(t6, v6);
                                if (t8) {
                                    t9 = this->FindNumberOfChildrenRecursive(t8) + v5 + 1;
                                    v7 = t9;
                                } else {
                                    v7 = v5;
                                }
                                v5 = v7;
                                v6++;
                            }
                            v8 = v3 + v5 + 1;
                        } else {
                            v8 = v3;
                        }
                        v3 = v8;
                        v4++;
                    }
                    v9 = v1 + v3 + 1;
                } else {
                    v9 = v1;
                }
                v1 = v9;
                v2++;
            }
            v10 = totalChildren + v1 + 1;
        } else {
            v10 = totalChildren;
        }
        i++;
        totalChildren = v10;
    }
    return totalChildren;
}
#endif

#ifdef NON_MATCHING
// 0x801C6D20, size 0x170, line 261. Compiles, but does not match the original code.
zTriggerEntityStatus *zTriggerEntity::FillBaseCheckRecursive(const xBase *base, zTriggerEntityStatus *nextBaseCheck) {
    int i;
    xBase *t2;
    void *v5;
    void *v9;
    int t7;
    void *v3;
    void *v10;
    int t5;
    int t3;
    int t1;
    xBase *t4;
    int v2;
    xBase *t6;
    int v4;
    void *v7;
    zTriggerEntityStatus *v8;
    zTriggerEntityStatus *t9;
    xBase *t8;
    zTriggerEntityStatus *v1;
    void *v11;
    int v6;
    t1 = zBase_GetChildrenBaseCount(base);
    v1 = nextBaseCheck;
    i = 0;
    while (i < t1) {
        t2 = zBase_GetChildBase(base, i);
        if (t2) {
            *(xBase **)v1 = t2;
            *(unsigned char *)((char *)v1 + 0x4) = *(unsigned char *)((char *)v1 + 0x4) & -193;
            t3 = zBase_GetChildrenBaseCount(t2);
            v2 = 0;
            v3 = ((char *)v1 + 0x8);
            while (v2 < t3) {
                t4 = zBase_GetChildBase(t2, v2);
                if (t4) {
                    *(xBase **)v3 = t4;
                    *(unsigned char *)((char *)v3 + 0x4) = *(unsigned char *)((char *)v3 + 0x4) & -193;
                    t5 = zBase_GetChildrenBaseCount(t4);
                    v4 = 0;
                    v5 = ((char *)v3 + 0x8);
                    while (v4 < t5) {
                        t6 = zBase_GetChildBase(t4, v4);
                        if (t6) {
                            *(xBase **)v5 = t6;
                            *(unsigned char *)((char *)v5 + 0x4) = *(unsigned char *)((char *)v5 + 0x4) & -193;
                            t7 = zBase_GetChildrenBaseCount(t6);
                            v6 = 0;
                            v7 = ((char *)v5 + 0x8);
                            while (v6 < t7) {
                                t8 = zBase_GetChildBase(t6, v6);
                                if (t8) {
                                    ((zTriggerEntityStatus *)v7)->SetBase(t8);
                                    t9 = this->FillBaseCheckRecursive(t8, (zTriggerEntityStatus *)((char *)v7 + 0x8));
                                    v8 = t9;
                                } else {
                                    v8 = (zTriggerEntityStatus *)v7;
                                }
                                v6++;
                                v7 = v8;
                            }
                            v9 = v7;
                        } else {
                            v9 = v5;
                        }
                        v4++;
                        v5 = v9;
                    }
                    v10 = v5;
                } else {
                    v10 = v3;
                }
                v2++;
                v3 = v10;
            }
            v11 = v3;
        } else {
            v11 = v1;
        }
        v1 = (zTriggerEntityStatus *)v11;
        i++;
    }
    return v1;
}
#endif

// 0x801C6E90, size 0x3E4, line 293
// TODO: void zTriggerEntity::Update()
//   locals: int numberOfEntitiesInside; int i; xEnt *toCheck; zNPCBase *npcBase; unsigned int j; int diffInsideEntities
