// 0x802B96C4, size 0x10, line 44
void World::StringsAssetBlobEntity::Deactivate() {
    this->Destroy();
}

#ifdef NON_MATCHING
// 0x802B96D4, size 0x2E8, line 49. Compiles, but does not match the original code.
void World::StringsAssetBlobEntity::Destroy() {
    this->~StringsAssetBlobEntity();
    Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
}
#endif

// 0x802B9CE0, size 0x48, line 54
World::EntityStub *World::StringsAssetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, 16, (eMemMgrTag)130, false);
    if (t1) {
        *(int *)t1 = 0xc414a526;
    }
    return (World::EntityStub *)t1;
}

// 0x802B9D28, size 0x2D4, line 60
void World::StringsAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *stub) {
    if (stub) {
        Memory::FreeGlobalHeap(stub, (Memory::GlobalHeapEnum)0);
    }
}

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
int xTextAssetCompFn(unsigned int a0, unsigned int a1) {
    int result;
    if (a0 < a1) {
        result = -1;
        return result;
    }
    result = (a0 << __cntlzw(a0 ^ a1)) >> 31;
    return result;
}

// 0x802BA0D8, size 0x98, line 110
int xTextAssetBinaryLookup(unsigned int *array, unsigned int hashID, int (*testFn)(unsigned int, unsigned int), unsigned int a3) {
    int da_idx;
    int v2;
    int v1;
    int k0;
    int k1;
    int k;
    int t1;
    int t2;
    int v3;
    int t3;
    t3 = 0;
    k1 = a3;
    da_idx = -1;
    v1 = da_idx;
    k0 = t3;
    while (k1 > k0) {
        k = (k0 + k1) / 2;
        t1 = *(int *)((char *)array + (((unsigned int)(k0 + k1) >> 31) + (k0 + k1) & 0x7ffffffe) * 2);
        t2 = testFn(hashID, t1);
        if (!t2) {
            da_idx = k;
            v1 = da_idx;
            break;
        }
        if (t2 > t3) {
            v2 = t2;
            k0 = k + 1;
            v3 = v2;
        } else {
            v3 = t2;
        }
        k1 = v3 <= t3 ? k : k1;
    }
    return v1;
}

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

// 0x802BA20C, size 0xBC, line 168
static inline int findString_inl1(StringsBlobAsset *q0__h10, unsigned int *len_h10, int v2_h10) {
    int t1_h10 = *(int *)q0__h10;
    int t2_h10 = (t1_h10 << 2) + (int)((char *)((char *)q0__h10 + 0x8) + t1_h10 * 4);
    int t3_h10 = xTextAssetBinaryLookup((unsigned int *)((char *)q0__h10 + 0x8), v2_h10, xTextAssetCompFn, t1_h10);
    int v3_h10;
    if (t3_h10 >= 0) {
        int t4_h10 = t2_h10 + *(int *)((char *)((char *)q0__h10 + 0x8) + t1_h10 * 4 + t3_h10 * 4);
        if (len_h10) {
            *len_h10 = strlen((const char *)t4_h10);
        }
        return t4_h10;
    }
    return 0;
}
char *NGStrings::findString(const char *a0, unsigned int *len) {
    const char *v1;
    int v2;
    for (v1 = a0, v2 = 0; *v1; v2 = *v1 + v2 * 131, v1++) {
    }
    return (char *)findString_inl1(World::StringsAssetBlobEntity::strings->asset, len, v2);
}
