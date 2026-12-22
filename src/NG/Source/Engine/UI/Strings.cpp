// 0x802B96C4, size 0x10, line 44
void World::StringsAssetBlobEntity::Deactivate() {
    this->Destroy();
}

// 0x802B96D4, size 0x2E8, line 49
// TODO: void World::StringsAssetBlobEntity::Destroy()

// 0x802B9CE0, size 0x48, line 54
World::EntityStub *World::StringsAssetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)130, false);
    if (t1) {
        *(int *)t1 = 0xc414a526;
    }
    return (World::EntityStub *)t1;
}

// 0x802B9D28, size 0x2D4, line 60
// TODO: void World::StringsAssetSchema::DestroyStub(World::EntityHandleBase *, World::EntityStub *)

// 0x802B9FFC, size 0xA8, line 65
World::Entity *World::StringsAssetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(24, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)130, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World22StringsAssetBlobEntity;
        *(int *)t1 = 0x4c000000;
        *(const World::Asset **)((char *)t1 + 0x10) = a1;
        *(int *)((char *)t1 + 0x14) = a3;
    }
    if (!World::StringsAssetBlobEntity::initialized) {
        World::StringsAssetBlobEntity::initialized = true;
        World::StringsAssetBlobEntity::strings = (World::StringsAssetBlobEntity *)t1;
    }
    return (World::Entity *)t1;
}

// 0x802BA0A4, size 0x8, line 71
bool World::StringsAssetBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    return true;
}

// 0x802BA0AC, size 0x8, line 76
bool World::StringsAssetBlobEntity::ReplaceAssetCompleted() {
    return true;
}

// 0x802BA0B4, size 0x24, line 93
// TODO: int xTextAssetCompFn(const unsigned int, unsigned int)
//   locals: int result

// 0x802BA0D8, size 0x98, line 110
// TODO: int xTextAssetBinaryLookup(unsigned int *, const unsigned int, int (*)(const unsigned int, unsigned int), unsigned int)
//   locals: int da_idx; int k0; int k1; int k; int v

// 0x802BA170, size 0x9C, line 140
char *NGStrings::findString(unsigned int a0, unsigned int *a1) {
    int t2 = *(int *)*(int *)((char *)World::StringsAssetBlobEntity::strings + 0x10);
    int t3 = *(int *)((char *)World::StringsAssetBlobEntity::strings + 0x10) + 8;
    int t5 = t2 << 2;
    int t6 = t3 + t5;
    int t7 = t5 + t6;
    int t8 = xTextAssetBinaryLookup((unsigned int *)t3, a0, xTextAssetCompFn, t2);
    if (t8 >= 0) {
        int t9 = t7 + *(int *)((char *)t6 + t8 * 4);
        if (a1) {
            *(int *)a1 = strlen((const char *)t9);
        }
        return (char *)t9;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x802BA20C, size 0xBC, line 168. Compiles, but does not match the original code.
char *NGStrings::findString(const char *a0, unsigned int *a1) {
    int t5;
    int v4;
    int t7;
    int t4;
    const char *v1;
    int v2;
    int v3;
    int t1;
    int t2;
    int t3;
    int t6;
    v1 = a0;
    v2 = 0;
    while ((signed char)*(unsigned char *)v1) {
        v1++;
        v2 = (signed char)v3 + v2 * 131;
    }
    t1 = *(int *)*(int *)((char *)World::StringsAssetBlobEntity::strings + 0x10);
    t2 = *(int *)((char *)World::StringsAssetBlobEntity::strings + 0x10) + 8;
    t3 = t1 << 2;
    t4 = t2 + t3;
    t5 = t3 + t4;
    t6 = xTextAssetBinaryLookup((unsigned int *)t2, v2, xTextAssetCompFn, t1);
    if (t6 >= 0) {
        t7 = t5 + *(int *)((char *)t4 + t6 * 4);
        if (a1) {
            *(int *)a1 = strlen((const char *)t7);
        }
        v4 = t7;
    } else {
        v4 = 0;
    }
    return (char *)v4;
}
#endif
