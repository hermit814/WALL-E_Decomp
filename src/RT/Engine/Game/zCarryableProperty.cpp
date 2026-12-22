// 0x800AC710, size 0x10, line 22
void World::_OGGeneric_Use_PropertyEntity::Deactivate() {
    this->Destroy();
}

// 0x800AC720, size 0x50, line 22
void World::_OGGeneric_Use_PropertyEntity::Destroy() {
    this->~_OGGeneric_Use_PropertyEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800AC7D0, size 0x8, line 22
void World::_OGGeneric_Use_PropertySchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800AC7E0, size 0x4C, line 22
World::EntityStub *World::_OGGeneric_Use_PropertySchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800AC830, size 0x18, line 22
void World::_OGGeneric_Use_PropertySchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AC850, size 0x68, line 22
World::Entity *World::_OGGeneric_Use_PropertySchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World29_OGGeneric_Use_PropertyEntity;
        *(int *)t1 = 0x49818a00;
    }
    return (World::Entity *)t1;
}

// 0x800AC900, size 0x10, line 23
void World::_OGUse_Property_AttractEntity::Deactivate() {
    this->Destroy();
}

// 0x800AC910, size 0x50, line 23
void World::_OGUse_Property_AttractEntity::Destroy() {
    this->~_OGUse_Property_AttractEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800AC9C0, size 0x8, line 23
void World::_OGUse_Property_AttractSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800AC9D0, size 0x4C, line 23
World::EntityStub *World::_OGUse_Property_AttractSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800ACA20, size 0x18, line 23
void World::_OGUse_Property_AttractSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800ACA40, size 0x68, line 23
World::Entity *World::_OGUse_Property_AttractSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World29_OGUse_Property_AttractEntity;
        *(int *)t1 = 0x49818c00;
    }
    return (World::Entity *)t1;
}

// 0x800ACAF0, size 0x10, line 24
void World::_OGUse_Property_RepelEntity::Deactivate() {
    this->Destroy();
}

// 0x800ACB00, size 0x50, line 24
void World::_OGUse_Property_RepelEntity::Destroy() {
    this->~_OGUse_Property_RepelEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800ACBB0, size 0x8, line 24
void World::_OGUse_Property_RepelSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800ACBC0, size 0x4C, line 24
World::EntityStub *World::_OGUse_Property_RepelSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800ACC10, size 0x18, line 24
void World::_OGUse_Property_RepelSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800ACC30, size 0x68, line 24
World::Entity *World::_OGUse_Property_RepelSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World27_OGUse_Property_RepelEntity;
        *(int *)t1 = 0x49818e00;
    }
    return (World::Entity *)t1;
}

// 0x800ACCE0, size 0x10, line 25
void World::_OGUse_Property_SwipeEntity::Deactivate() {
    this->Destroy();
}

// 0x800ACCF0, size 0x50, line 25
void World::_OGUse_Property_SwipeEntity::Destroy() {
    this->~_OGUse_Property_SwipeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800ACDA0, size 0x8, line 25
void World::_OGUse_Property_SwipeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800ACDB0, size 0x4C, line 25
World::EntityStub *World::_OGUse_Property_SwipeSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800ACE00, size 0x18, line 25
void World::_OGUse_Property_SwipeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800ACE20, size 0x68, line 25
World::Entity *World::_OGUse_Property_SwipeSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World27_OGUse_Property_SwipeEntity;
        *(int *)t1 = 0x49819000;
    }
    return (World::Entity *)t1;
}

// 0x800ACED0, size 0x10, line 26
void World::_OGUse_Property_HideEntity::Deactivate() {
    this->Destroy();
}

// 0x800ACEE0, size 0x50, line 26
void World::_OGUse_Property_HideEntity::Destroy() {
    this->~_OGUse_Property_HideEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800ACF90, size 0x8, line 26
void World::_OGUse_Property_HideSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800ACFA0, size 0x4C, line 26
World::EntityStub *World::_OGUse_Property_HideSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800ACFF0, size 0x18, line 26
void World::_OGUse_Property_HideSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AD010, size 0x68, line 26
World::Entity *World::_OGUse_Property_HideSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World26_OGUse_Property_HideEntity;
        *(int *)t1 = 0x49819200;
    }
    return (World::Entity *)t1;
}

// 0x800AD0C0, size 0x10, line 27
void World::_OGUse_Property_GlideEntity::Deactivate() {
    this->Destroy();
}

// 0x800AD0D0, size 0x50, line 27
void World::_OGUse_Property_GlideEntity::Destroy() {
    this->~_OGUse_Property_GlideEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800AD180, size 0x8, line 27
void World::_OGUse_Property_GlideSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800AD190, size 0x4C, line 27
World::EntityStub *World::_OGUse_Property_GlideSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800AD1E0, size 0x18, line 27
void World::_OGUse_Property_GlideSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AD200, size 0x68, line 27
World::Entity *World::_OGUse_Property_GlideSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World27_OGUse_Property_GlideEntity;
        *(int *)t1 = 0x49819400;
    }
    return (World::Entity *)t1;
}

// 0x800AD2B0, size 0x10, line 28
void World::_OGUse_Property_RollEntity::Deactivate() {
    this->Destroy();
}

// 0x800AD2C0, size 0x50, line 28
void World::_OGUse_Property_RollEntity::Destroy() {
    this->~_OGUse_Property_RollEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800AD370, size 0x8, line 28
void World::_OGUse_Property_RollSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800AD380, size 0x4C, line 28
World::EntityStub *World::_OGUse_Property_RollSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800AD3D0, size 0x18, line 28
void World::_OGUse_Property_RollSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AD3F0, size 0x68, line 28
World::Entity *World::_OGUse_Property_RollSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World26_OGUse_Property_RollEntity;
        *(int *)t1 = 0x49819600;
    }
    return (World::Entity *)t1;
}

// 0x800AD4A0, size 0x10, line 29
void World::_OGUse_Property_BombEntity::Deactivate() {
    this->Destroy();
}

// 0x800AD4B0, size 0x50, line 29
void World::_OGUse_Property_BombEntity::Destroy() {
    this->~_OGUse_Property_BombEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800AD560, size 0x8, line 29
void World::_OGUse_Property_BombSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800AD570, size 0x4C, line 29
World::EntityStub *World::_OGUse_Property_BombSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800AD5C0, size 0x18, line 29
void World::_OGUse_Property_BombSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AD5E0, size 0x68, line 29
World::Entity *World::_OGUse_Property_BombSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World26_OGUse_Property_BombEntity;
        *(int *)t1 = 0x49819800;
    }
    return (World::Entity *)t1;
}
