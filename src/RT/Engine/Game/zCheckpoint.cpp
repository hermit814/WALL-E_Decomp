// 0x800ADF30, size 0x10, line 24
void World::_OGCheckpointEntity::Deactivate() {
    this->Destroy();
}

// 0x800ADF40, size 0x50, line 24
void World::_OGCheckpointEntity::Destroy() {
    this->~_OGCheckpointEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800ADFF0, size 0x8, line 24
void World::_OGCheckpointSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800AE000, size 0x4C, line 24
World::EntityStub *World::_OGCheckpointSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800AE050, size 0x18, line 24
void World::_OGCheckpointSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800AE070, size 0x68, line 24
World::Entity *World::_OGCheckpointSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19_OGCheckpointEntity;
        *(int *)t1 = 0x49810600;
    }
    return (World::Entity *)t1;
}

// 0x800AE120, size 0x1F4, line 39
// TODO: void zCheckpoint::SceneInit(zScene *)
//   locals: int tidx; int count; zCheckpoint *missionStart; zCheckpoint *savedCheckpoint; int i

// 0x800AE320, size 0x18, line 79
void zCheckpoint::SceneReset(zScene *a0) {
    if (!zCheckpoint::currentActivePtr) {
        return;
    }
    zCheckpoint::currentActivePtr->Reset();
}

// 0x800AE340, size 0x4, line 86
// TODO: void zCheckpoint::Init(xBase &, xDynAsset &, unsigned long)

// 0x800AE350, size 0x168, line 91
// TODO: void zCheckpoint::Init(Sext::zCheckpointAsset *)
//   locals: unsigned int i

// 0x800AE4C0, size 0x14C, line 134
// TODO: void zCheckpoint::Reset()
//   locals: int i; float yaw; Rotation3 *dir; vec3 *loc

// 0x800AE630, size 0x134, line 174
// TODO: void zCheckpoint::EventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zCheckpoint *checkpoint; float fadeTime; EventActionSetGlobalReverb *params

// 0x800AE770, size 0xB4, line 200
// TODO: void zCheckpoint::Activate()

// 0x800AE830, size 0x2C, line 258
// TODO: void zCheckpoint::Save(xSerial *)
