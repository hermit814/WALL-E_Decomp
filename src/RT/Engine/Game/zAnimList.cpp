// 0x801F2470, size 0x10, line 33
void World::_OGAnimListEntity::Deactivate() {
    this->Destroy();
}

// 0x801F2480, size 0x50, line 33
void World::_OGAnimListEntity::Destroy() {
    this->~_OGAnimListEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801F2530, size 0x8, line 33
void World::_OGAnimListSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801F2540, size 0x4C, line 33
World::EntityStub *World::_OGAnimListSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x801F2590, size 0x18, line 33
void World::_OGAnimListSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801F25B0, size 0x64, line 33
World::Entity *World::_OGAnimListSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World17_OGAnimListEntity;
        *(int *)t1 = 0x49c00000;
    }
    return (World::Entity *)t1;
}

// 0x801F2660, size 0x8, line 68
unsigned int AlwaysConditional(xAnimTransition *a0, xAnimSingle *a1, void *a2) {
    return 1;
}

#ifdef NON_MATCHING
// 0x801F2670, size 0x450, line 151. Compiles, but does not match the original code.
void zAnimListInit() {
    int t1 = xSTAssetCountByType(0x49c00000);
    nals = t1;
    if (t1) {
        aids = (unsigned long long *)xMemAlloc((Memory::GlobalHeapEnum)0, t1 << 3, 0, (eMemMgrTag)1);
        atbls = (xAnimTable **)xMemAlloc((Memory::GlobalHeapEnum)0, nals << 2, 0, (eMemMgrTag)1);
        anused = (int *)xMemAlloc((Memory::GlobalHeapEnum)0, nals << 2, 0, (eMemMgrTag)1);
        int i = 0;
        xAnimTable *atbl;
        int idle_exists;
        int j;
        xAnimFile *afile_2;
        idle_exists = 0;
        void *v1;
        char **v2;
        for (; i < nals; i++) {
            unsigned int size;
            void *t2 = xSTFindAssetByType(0x49c00000, i, &size);
            if (t2 && (int)((Sext::AnimList *)t2)->EntryList.count && *(unsigned long long *)((Sext::AnimList *)t2)->EntryList.data._p != 0) {
                PKRAssetTOCInfo ainfo;
                xSTGetAssetInfoByType(0x49c00000, i, &ainfo);
                xAnimTable *t3 = xAnimTableNew("", 0, 0, 0);
                atbl = t3;
                unsigned long long *t4 = aids;
                unsigned long long t5 = ainfo.aid;
                *(int *)((char *)t4 + idle_exists + 0x4) = (unsigned int)ainfo.aid;
                *(int *)((char *)t4 + idle_exists) = (unsigned int)(t5 >> 32);
                atbls[i] = t3;
                anused[i] = 0;
                *(void **)((char *)&animListAsset + i * 4) = t2;
                if (!(*(unsigned long long *)((Sext::AnimList *)t2)->EntryList.data._p != 0)) {
                    v1 = 0;
                } else {
                    v1 = xSTFindAsset(*(unsigned long long *)((Sext::AnimList *)t2)->EntryList.data._p, &size);
                }
                if (v1) {
                    xAnimFile *t6 = xAnimFileNew(v1, "", 0, 0);
                    xAnimTableNewState(atbl, astnames[0], 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, xAnimDefaultBeforeEnter, 0, 0, *(unsigned long long *)((Sext::AnimList *)t2)->EntryList.data._p, 0);
                    xAnimTableAddFile(atbl, t6, astnames[0]);
                    xAnimTableNewState(atbl, astnames[40], 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
                    xAnimTableAddFile(atbl, t6, astnames[40]);
                    anused[i] = anused[i] + 1;
                }
                j = 1;
                for (v2 = astnames + 1; j < (int)((Sext::AnimList *)t2)->EntryList.count; v2++, j++) {
                    if (*(int *)((char *)(((Sext::AnimList *)t2)->EntryList.data._p + j * 32) + 0x4) | *(int *)((char *)((Sext::AnimList *)t2)->EntryList.data._p + j * 32)) {
                        void *t7 = xSTFindAsset(*(unsigned long long *)((char *)((Sext::AnimList *)t2)->EntryList.data._p + j * 32), &size);
                        if (t7) {
                            afile_2 = xAnimFileNew(t7, "", 0, 0);
                            if (v1) {
                                xAnimTableNewState(atbl, *v2, 32, 0, 1.0f, 0, 0, 0.0f, 0, 0, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
                                xAnimTableNewTransition(atbl, *v2, astnames[0], 0, AlwaysConditional, 0, 16, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0);
                            } else {
                                xAnimTableNewState(atbl, *v2, 0, 0, 1.0f, 0, 0, 0.0f, 0, 0, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
                            }
                            xAnimTableAddFile(atbl, afile_2, *v2);
                            xAnimTableNewState(atbl, v2[40], 16, 0, 1.0f, 0, 0, 0.0f, 0, 0, xAnimDefaultBeforeEnter, 0, 0, 0x0ULL, 0);
                            xAnimTableAddFile(atbl, afile_2, v2[40]);
                            anused[i] = anused[i] + 1;
                        }
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x801F2AC0, size 0x24, line 251. Compiles, but does not match the original code.
void zAnimListExit() {
    nals = 0;
    aids = 0;
    atbls = 0;
    anused = 0;
}
#endif

// 0x801F2AF0, size 0x6C, line 259
xAnimTable *zAnimListGetTable(unsigned long long a0, int &a1) {
    int i = 0;
    for (; i < nals; i++) {
        if (!(a0 != *(unsigned long long *)&aids[i])) {
            a1 = i;
            return atbls[i];
        }
    }
    a1 = -1;
    return 0;
}

// 0x801F2B60, size 0x60, line 273
int zAnimListGetNumUsed(unsigned long long a0) {
    int i = 0;
    for (; i < nals; i++) {
        if (!(a0 != *(unsigned long long *)&aids[i])) {
            return anused[i];
        }
    }
    return 0;
}
