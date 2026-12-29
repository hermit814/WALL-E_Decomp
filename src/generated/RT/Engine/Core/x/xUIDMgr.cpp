// 0x80069100, size 0x10, line 10
void World::_OGUIDReferenceEntity::Deactivate() {
    this->Destroy();
}

// 0x80069110, size 0x50, line 10
void World::_OGUIDReferenceEntity::Destroy() {
    this->~_OGUIDReferenceEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800691C0, size 0x8, line 10
void World::_OGUIDReferenceSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800691D0, size 0x4C, line 10
World::EntityStub *World::_OGUIDReferenceSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80069220, size 0x18, line 10
void World::_OGUIDReferenceSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80069240, size 0x64, line 10
World::Entity *World::_OGUIDReferenceSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World21_OGUIDReferenceEntity;
        *(int *)t1 = 0x49bc0000;
    }
    return (World::Entity *)t1;
}

// 0x800692F0, size 0x10, line 11
void World::_OGUIDModelReferenceEntity::Deactivate() {
    this->Destroy();
}

// 0x80069300, size 0x50, line 11
void World::_OGUIDModelReferenceEntity::Destroy() {
    this->~_OGUIDModelReferenceEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800693B0, size 0x8, line 11
void World::_OGUIDModelReferenceSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800693C0, size 0x4C, line 11
World::EntityStub *World::_OGUIDModelReferenceSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80069410, size 0x18, line 11
void World::_OGUIDModelReferenceSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80069430, size 0x64, line 11
World::Entity *World::_OGUIDModelReferenceSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World26_OGUIDModelReferenceEntity;
        *(int *)t1 = 0x49c20000;
    }
    return (World::Entity *)t1;
}

// 0x800694E0, size 0x1C, line 28
void xUIDMgrSceneInit() {
    *(int *)((char *)&nextUID + 0x4) = 0x80000;
    *(int *)&nextUID = 0;
}

// 0x80069500, size 0x8C, line 56
unsigned long long xUIDMgrFindUID(unsigned int nameHash) {
    int t1 = xSTAssetCountByType(0x49bc0000);
    int i = 0;
    while (i < t1) {
        void *t2 = xSTFindAssetByType(0x49bc0000, i, 0);
        if (((xUIDMgrAsset *)t2)->nameHash == nameHash) {
            return ((xUIDMgrAsset *)t2)->aid;
        }
        i++;
    }
    return 0x0ULL;
}

// 0x80069590, size 0x80, line 70
World::ModelInstanceAsset *xUIDMgrFindModelInstanceAsset(unsigned int nameHash) {
    int t1 = xSTAssetCountByType(0x49c20000);
    int i = 0;
    while (i < t1) {
        void *t2 = xSTFindAssetByType(0x49c20000, i, 0);
        if (((Sext::UIDModelReference *)t2)->nameHash == nameHash) {
            return (World::ModelInstanceAsset *)((char *)t2 + 0x10);
        }
        i++;
    }
    return 0;
}

// 0x80069610, size 0xF4, line 88
void *xUIDMgrFindAsset(unsigned int nameHash, unsigned int *size) {
    int t1;
    unsigned long long v4;
    int v1;
    Overseer::Goodie *t4;
    void *t2;
    Overseer::ScadMgr *t3;
    t1 = xSTAssetCountByType(0x49bc0000);
    for (v1 = 0; v1 < t1; v1++) {
        t2 = xSTFindAssetByType(0x49bc0000, v1, 0);
        if ((unsigned int)*(int *)t2 == nameHash) {
            v4 = *(unsigned long long *)((char *)t2 + 0x8);
            goto lab6_1;
        }
    }
    v4 = 0x0ULL;
    lab6_1:;
    if ((unsigned int)v4 | (unsigned int)(v4 >> 32)) {
        t3 = Overseer::GetScadManager();
        t4 = t3->FindGoodie(v4, true);
        if (t4) {
            if (size) {
                *size = t4->GetAssetSize();
            }
            return t4->GetAsset();
        }
        if (size) {
            *size = 0;
        }
        return 0;
    }
    return 0;
}

// 0x80069710, size 0x2C, line 97
unsigned long long xUIDMgrGetUnusedUID() {
    unsigned long long uid = nextUID;
    nextUID++;
    return uid;
}
