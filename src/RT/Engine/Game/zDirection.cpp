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
// TODO: World::EntityStub * World::_OGDirectionSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C8880, size 0x18, line 26
void World::_OGDirectionSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C88A0, size 0x64, line 26
// TODO: World::Entity * World::_OGDirectionSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C8950, size 0x1C, line 29
// TODO: void DirectionEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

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

// 0x800C8A40, size 0xB0, line 55
// TODO: void zDirection::DebugReset()
//   locals: int tidx; int num; int count; zGust *gust

#ifdef NON_MATCHING
// 0x800C8AF0, size 0x40, line 69. Compiles, but does not match the original code.
void zDirection::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 - 0x389e0000 != 448) {
        if (a1 + 0x57470000 != 12359) {
            return;
        } else {
            this->Reset();
            return;
        }
    } else {
        this->DebugReset();
        return;
    }
}
#endif

// 0x800C8B30, size 0x24, line 82
// TODO: void zDirection_Init(void *, void *)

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
