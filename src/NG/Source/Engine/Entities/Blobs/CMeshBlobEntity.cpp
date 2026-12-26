// 0x8024BDFC, size 0x4C, line 42
World::EntityStub *World::CollisionMeshBlobSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)91, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8024BE48, size 0x18, line 49
void World::CollisionMeshBlobSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8024BE60, size 0x18, line 54
World::Entity *World::CollisionMeshBlobSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    return (World::Entity *)World::CollisionMeshBlobEntity::Create(a0, a1, a2, a3);
}

// 0x8024BE78, size 0x10, line 63
void World::CollisionMeshBlobSchema::Fix(World::Asset *a0, long a1, int a2) {
    *(int *)((char *)a0 + 0x24) = *(int *)((char *)a0 + 0x24) + a1;
}

// 0x8024BE88, size 0x3B0, line 79
// TODO: World::CollisionMeshBlobEntity * World::CollisionMeshBlobEntity::Create(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)
//   locals: CollisionMeshBlobAsset *asset; hkpShape *pBodyShape; int collFilter; int memSize; Memory::StackAllocator alloc
//           ator; int i

char zz_data_1068[132] = { 1 };

// 0x8024C238, size 0x44, line 140
void World::CollisionMeshBlobEntity::Deactivate() {
    void (World::CollisionMeshBlobEntity::*fn1)() = &World::CollisionMeshBlobEntity::Destroy;
    (this->*fn1)();
}

#ifdef NON_MATCHING
// 0x8024C27C, size 0x10C, line 146. Compiles, but does not match the original code.
static inline Overseer::Goodie *Destroy_l1(Overseer::Goodie *t1) {
    World::EntityStub *v2;
    int v1;
    int t2 = t1->entityHandle.rc.count;
    t1->entityHandle.rc.count--;
    if (!t1->entityHandle.rc.count) {
        Overseer::Goodie *t3 = t1->entityHandle.goodie;
        World::Entity *t4 = t1->entityHandle.entity;
        if (!t3->schema) {
            v2 = 0;
        } else {
            if (t3->blobloid.blobFlags & 2) {
                v1 = ((VObj_0_2_005A *)t3->blobloid.memHandle)->f2();
            } else {
                v1 = (int)t3->blobloid.memHandle->entry->baseAddr;
            }
            World::Schema *t5 = t3->schema;
            unsigned long long t6 = t3->blobloid.blobUID;
            int t7 = t3->blobloid.blobSize;
            World::EntityStub *t8 = t5->CreateStub(&t1->entityHandle, (const World::Asset *)v1, t6, t7);
            v2 = t8;
        }
        t1->entityHandle.entity = (World::Entity *)v2;
        t4->Deactivate();
    }
    return t1;
}
static inline Overseer::Goodie *Destroy_l1_2(Overseer::Goodie *t1_h1) {
    World::EntityStub *v2;
    int v1;
    World::EntityHandleBase &t2 = t1_h1->entityHandle;
    t2.rc.count--;
    if (!t2.rc.count) {
        Overseer::Goodie *t3 = t2.goodie;
        World::Entity *t4 = t2.entity;
        if (t3->schema == 0) {
            v2 = 0;
        } else {
            v1 = t3->blobloid.blobFlags & 2 ? ((VObj_0_2_005A *)t3->blobloid.memHandle)->f2() : (int)t3->blobloid.memHandle->entry->baseAddr;
            v2 = t3->schema->CreateStub(&t2, (const World::Asset *)v1, t3->blobloid.blobUID, t3->blobloid.blobSize);
        }
        t2.entity = (World::Entity *)v2;
        t4->Deactivate();
    }
    return t1_h1;
}
static inline Overseer::Goodie *Destroy_inl2(Overseer::Goodie *t5) {
    return Destroy_l1_2(t5);
}
void World::CollisionMeshBlobEntity::Destroy() {
    int i = 0;
    for (; i < this->numSurfaces; i++) {
        Overseer::Goodie *t1 = this->surfaceTable[i];
        if (t1) {
            t1 = Destroy_inl2(t1);
        }
    }
    if (this->memBlock) {
        Memory::FreeGlobalHeap(this->memBlock, (Memory::GlobalHeapEnum)0);
    }
}
#endif

// 0x8024C388, size 0x8, line 192
bool World::CollisionMeshBlobEntity::ReplaceAsset(const World::Asset *a0, const World::Asset *a1) {
    return true;
}

// 0x8024C390, size 0x8, line 198
bool World::CollisionMeshBlobEntity::ReplaceAssetCompleted() {
    return true;
}
