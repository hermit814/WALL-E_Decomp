// 0x801BB6D0, size 0x10, line 34
void World::_OGScriptEntity::Deactivate() {
    this->Destroy();
}

// 0x801BB6E0, size 0x50, line 34
void World::_OGScriptEntity::Destroy() {
    this->~_OGScriptEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801BB790, size 0x8, line 34
void World::_OGScriptSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801BB7A0, size 0x4C, line 34
World::EntityStub *World::_OGScriptSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801BB7F0, size 0x18, line 34
void World::_OGScriptSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801BB810, size 0x64, line 34
World::Entity *World::_OGScriptSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World15_OGScriptEntity;
        *(int *)t1 = 0x49890000;
    }
    return (World::Entity *)t1;
}

// 0x801BB8C0, size 0x4, line 60
void zScriptInit(void *a0, void *a1) {
    zScriptInit((xBase *)a0, (Sext::Script *)a1);
}

// 0x801BB8D0, size 0x11C, line 65
void zScriptInit(xBase *b, Sext::Script *tasset) {
    xBaseInit(b, tasset);
    b->eventFunc = zScriptEventCB;
    *(Sext::Script **)((char *)b + 0x20) = tasset;
    *(unsigned char *)((char *)b + 0x29) = tasset->RunWhenPaused;
    *(unsigned char *)((char *)b + 0x2a) = tasset->RunInCinematic;
    unsigned int t1 = tasset->eventCount << 2;
    float time = 0.0f;
    *(void **)((char *)b + 0x34) = xMemAlloc((Memory::GlobalHeapEnum)0, t1, 0, (eMemMgrTag)53);
    unsigned int i = 0;
    while (i < tasset->eventCount) {
        float t2 = time + *(float *)((char *)tasset->ScriptList.data._p + i * 56);
        *(float *)((char *)*(int *)((char *)b + 0x34) + i * 4) = t2;
        time = t2;
        i++;
    }
    b->linkArray = &tasset->EventLinksNew;
    xBaseReset(b, (xBaseAsset *)*(int *)((char *)b + 0x20));
    *(float *)((char *)b + 0x2c) = 0.0f;
    int t3 = *(int *)((char *)b + 0x20);
    *(int *)((char *)b + 0x24) = 0;
    *(unsigned char *)((char *)b + 0x28) = 0;
    *(float *)((char *)b + 0x30) = *(float *)((char *)t3 + 0x10);
    if (sScriptTypeIndex < 0) {
        sScriptTypeIndex = GetAssetTypeIndex(0x49890000);
    }
}

#ifdef NON_MATCHING
// 0x801BB9F0, size 0x274, line 195. Compiles, but does not match the original code.
void zScriptEventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    if (a2 == 0x15a4af) {
        float t1 = *(float *)((char *)a1 + 0x2c);
        *(unsigned char *)((char *)a1 + 0x28) = 1;
        if (0.0f == t1) {
            zScriptExecuteEvents((zScript *)a1, 0.0f, 1e-09f);
            if (*(unsigned char *)((char *)a1 + 0x28) == 1) {
                *(float *)((char *)a1 + 0x2c) = 1e-09f;
            }
        }
    } else {
        if ((int)a2 >= 0x15a4af) {
            if (a2 == 0x26b1d67d) {
                if (*(unsigned char *)((char *)a1 + 0x28) == 2) {
                    *(unsigned char *)((char *)a1 + 0x28) = 1;
                }
            } else {
                if ((int)a2 >= 0x26b1d67d) {
                    if (a2 == 0x389e01c0) {
                        xBaseReset(a1, (xBaseAsset *)*(int *)((char *)a1 + 0x20));
                        *(float *)((char *)a1 + 0x2c) = 0.0f;
                        int t2 = *(int *)((char *)a1 + 0x20);
                        *(int *)((char *)a1 + 0x24) = 0;
                        *(unsigned char *)((char *)a1 + 0x28) = 0;
                        *(float *)((char *)a1 + 0x30) = *(float *)((char *)t2 + 0x10);
                    }
                } else {
                    if (a2 == 0x2161051d) {
                        if (a3) {
                            *(float *)((char *)a1 + 0x2c) = *(float *)a3;
                            *(int *)((char *)a1 + 0x24) = 0;
                        }
                    } else {
                        if ((int)a2 < 0x2161051d) {
                            if (a2 == 0xb3550f2) {
                                if ((unsigned char)(*(unsigned char *)((char *)a1 + 0x28) + 255) <= 1) {
                                    *(unsigned char *)((char *)a1 + 0x28) = 0;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (a2 == 0xa09ce7d7) {
                if (a3) {
                    *(float *)((char *)a1 + 0x30) = *(float *)a3;
                }
            } else {
                if ((int)a2 >= 0xa09ce7d7) {
                    if (a2 == 0xafc4a7fd) {
                        xBaseReset(a1, (xBaseAsset *)*(int *)((char *)a1 + 0x20));
                        *(float *)((char *)a1 + 0x2c) = 0.0f;
                        int t3 = *(int *)((char *)a1 + 0x20);
                        unsigned short t4 = a1->baseFlags;
                        *(int *)((char *)a1 + 0x24) = 0;
                        int t5 = t4 | 1;
                        *(unsigned char *)((char *)a1 + 0x28) = 0;
                        *(float *)((char *)a1 + 0x30) = *(float *)((char *)t3 + 0x10);
                        a1->baseFlags = t5;
                        if (*(unsigned char *)((char *)t3 + 0x18)) {
                            *(unsigned char *)((char *)a1 + 0x28) = 1;
                        }
                    } else {
                        if ((int)a2 < 0xafc4a7fd) {
                            if (a2 == 0xa8b93047) {
                                xBaseReset(a1, (xBaseAsset *)*(int *)((char *)a1 + 0x20));
                                *(float *)((char *)a1 + 0x2c) = 0.0f;
                                int t6 = *(int *)((char *)a1 + 0x20);
                                *(int *)((char *)a1 + 0x24) = 0;
                                *(unsigned char *)((char *)a1 + 0x28) = 0;
                                *(float *)((char *)a1 + 0x30) = *(float *)((char *)t6 + 0x10);
                            }
                        }
                    }
                } else {
                    if (a2 == 0x85151a66) {
                        if (*(unsigned char *)((char *)a1 + 0x28) == 1) {
                            *(unsigned char *)((char *)a1 + 0x28) = 2;
                        }
                    } else {
                        if ((int)a2 < 0x85151a66) {
                            if (a2 == 0x8397793c) {
                                xBaseReset(a1, (xBaseAsset *)*(int *)((char *)a1 + 0x20));
                                *(float *)((char *)a1 + 0x2c) = 0.0f;
                                int t7 = *(int *)((char *)a1 + 0x20);
                                *(int *)((char *)a1 + 0x24) = 0;
                                *(unsigned char *)((char *)a1 + 0x28) = 0;
                                *(float *)((char *)a1 + 0x30) = *(float *)((char *)t7 + 0x10);
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// 0x801BBC70, size 0x204, line 294
// TODO: bool zScriptExecuteEvents(zScript *, float, float)
//   locals: float lastAbsTime; unsigned long long widget
