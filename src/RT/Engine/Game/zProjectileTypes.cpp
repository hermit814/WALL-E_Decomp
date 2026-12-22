// 0x8018E840, size 0x10, line 34
void World::_OGProjectileAssetEntity::Deactivate() {
    this->Destroy();
}

// 0x8018E850, size 0x50, line 34
void World::_OGProjectileAssetEntity::Destroy() {
    this->~_OGProjectileAssetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8018E900, size 0x8, line 34
void World::_OGProjectileAssetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8018E910, size 0x4C, line 34
World::EntityStub *World::_OGProjectileAssetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8018E960, size 0x18, line 34
void World::_OGProjectileAssetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8018E980, size 0x64, line 34
World::Entity *World::_OGProjectileAssetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World24_OGProjectileAssetEntity;
        *(int *)t1 = 0x49bd0000;
    }
    return (World::Entity *)t1;
}

// 0x8018EA30, size 0xA0, line 307
void zProjectileTypes_Prepare() {
    zProjectileTypesTable *projectileTypesTableEntry = gProjectileTypesTable;
    while (projectileTypesTableEntry->projectileType != 23) {
        char *t1 = projectileTypesTableEntry->projectileAssetName;
        void *v1;
        if (!t1) {
            projectileTypesTableEntry->asset = 0;
            v1 = ((char *)projectileTypesTableEntry + 0x28);
        } else {
            unsigned int t2 = xStrHash(t1);
            unsigned long long t3 = xUIDMgrFindUID(t2);
            projectileTypesTableEntry->modelInstanceUID = t3;
            if (t3 != 0) {
                projectileTypesTableEntry->asset = (Sext::ProjectileAsset *)xSTFindAsset(t3, 0);
            }
            if (projectileTypesTableEntry->asset) {
                projectileTypesTableEntry->modelInstanceAsset = (World::ModelInstanceAsset *)projectileTypesTableEntry->asset;
            } else {
                projectileTypesTableEntry->modelInstanceAsset = 0;
            }
            v1 = ((char *)projectileTypesTableEntry + 0x28);
        }
        projectileTypesTableEntry = (zProjectileTypesTable *)v1;
    }
}
