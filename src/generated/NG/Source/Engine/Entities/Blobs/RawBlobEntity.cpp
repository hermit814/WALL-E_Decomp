// 0x8024C3D8, size 0x4C, line 19
World::EntityStub *World::RawBlobSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)106, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024C424, size 0x18, line 25
void World::RawBlobSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024C43C, size 0x94, line 30
World::Entity *World::RawBlobSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(32, (Memory::GlobalHeapEnum)0, (eMemMgrTag)106, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World13RawBlobEntity;
        *(int *)((char *)t1 + 0x18) = 0;
        *(int *)t1 = 0x41080000;
    }
    *(const World::Asset **)((char *)t1 + 0x10) = a1;
    *(int *)((char *)t1 + 0x14) = a3;
    *(int *)((char *)t1 + 0x18) = 0;
    *(unsigned char *)((char *)t1 + 0x1c) = 0;
    return (World::Entity *)t1;
}

char zz_data_10f8[24] = { 1 };

// 0x8024C4D0, size 0x88, line 56
void World::RawBlobEntity::Deactivate() {
    if (this->deferDestroy) {
        void (World::RawBlobEntity::*fn1)() = &World::RawBlobEntity::Destroy;
        (this->*fn1)();
    } else {
        this->~RawBlobEntity();
        if (this) {
            Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
        }
    }
}

// 0x8024C558, size 0x50, line 65
void World::RawBlobEntity::Destroy() {
    this->~RawBlobEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8024C600, size 0x8, line 76
bool World::RawBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    return true;
}

// 0x8024C608, size 0x8, line 82
bool World::RawBlobEntity::ReplaceAssetCompleted() {
    return true;
}
