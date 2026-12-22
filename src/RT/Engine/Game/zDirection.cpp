// 0x800C8760, size 0x10, line 26
void World::_OGDirectionEntity::Deactivate() {
    this->Destroy();
}

// 0x800C8770, size 0x50, line 26
void World::_OGDirectionEntity::Destroy() {
    this->~_OGDirectionEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C8820, size 0x8, line 26
void World::_OGDirectionSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C8830, size 0x4C, line 26
World::EntityStub *World::_OGDirectionSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800C8880, size 0x18, line 26
void World::_OGDirectionSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C88A0, size 0x64, line 26
World::Entity *World::_OGDirectionSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World18_OGDirectionEntity;
        *(int *)t1 = 0x49a30000;
    }
    return (World::Entity *)t1;
}

// 0x800C8950, size 0x1C, line 29
void DirectionEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_6_7B53 *)a1)->f6(a0);
}

// 0x800C8970, size 0x50, line 34
void zDirection::Init(Sext::zDirectionAsset *inAsset) {
    xBaseInit(this, inAsset);
    this->asset = inAsset;
    this->eventFunc = DirectionEventWrapper;
    this->linkArray = &inAsset->EventLinksNew;
}

// 0x800C89C0, size 0x38, line 43
void zDirection::Setup() {
    Sext::zDirectionAsset *t1 = this->asset;
    this->location.x = t1->location.x;
    this->location.y = t1->location.y;
    this->location.z = t1->location.z;
    this->rotation.yaw = t1->direction.yaw;
    this->rotation.pitch = t1->direction.pitch;
    this->rotation.roll = t1->direction.roll;
}

// 0x800C8A00, size 0x38, line 49
void zDirection::Reset() {
    Sext::zDirectionAsset *t1 = this->asset;
    this->location.x = t1->location.x;
    this->location.y = t1->location.y;
    this->location.z = t1->location.z;
    this->rotation.yaw = t1->direction.yaw;
    this->rotation.pitch = t1->direction.pitch;
    this->rotation.roll = t1->direction.roll;
}

#ifdef NON_MATCHING
// 0x800C8A40, size 0xB0, line 55. Compiles, but does not match the original code.
void zDirection::DebugReset() {
    this->Reset();
    int t1 = GetAssetTypeIndex(0x49822000);
    int t3 = globals.sceneCur->baseCount[t1];
    int count = 0;
    while (count < t3) {
        if ((unsigned int)*(int *)((char *)&globals.sceneCur->baseList[t1][count] + 0x2c) == (unsigned int)this) {
            zEntEvent(0, 0, &globals.sceneCur->baseList[t1][count], 0x389e01c0, 0, (ForceEvent)1);
        }
        count++;
    }
}
#endif

// 0x800C8AF0, size 0x40, line 69
void zDirection::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch (a1) {
    case 0x389e01c0:
        this->DebugReset();
        return;
    case 0xa8b93047:
        this->Reset();
        return;
    default: {
        return;
    }
    }
}

// 0x800C8B30, size 0x24, line 82
void zDirection_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__10zDirection;
    }
    ((VObj_1C_2_6D01 *)a0)->f2(a1);
}

// 0x800C8B60, size 0x58, line 89
void zDirection::GetDirection(xVec3 &direction) {
    xMat3x3 mat;
    xMat3x3Euler(&mat, this->rotation.yaw, this->rotation.pitch, this->rotation.roll);
    direction.x = mat.at.x;
    direction.y = mat.at.y;
    direction.z = mat.at.z;
}

// 0x800C8BC0, size 0x4C, line 96
void zDirection::GetRotation(xQuat *quat) {
    xMat3x3 mat;
    xMat3x3Euler(&mat, this->rotation.yaw, this->rotation.pitch, this->rotation.roll);
    xQuatFromMat(quat, &mat);
}
