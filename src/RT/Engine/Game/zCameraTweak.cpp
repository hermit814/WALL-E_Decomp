// 0x8009B6C0, size 0x10, line 29
void World::_OGCamera_TweakEntity::Deactivate() {
    this->Destroy();
}

// 0x8009B6D0, size 0x50, line 29
void World::_OGCamera_TweakEntity::Destroy() {
    this->~_OGCamera_TweakEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8009B780, size 0x8, line 29
void World::_OGCamera_TweakSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8009B790, size 0x4C, line 29
World::EntityStub *World::_OGCamera_TweakSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8009B7E0, size 0x18, line 29
void World::_OGCamera_TweakSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8009B800, size 0x68, line 29
World::Entity *World::_OGCamera_TweakSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World21_OGCamera_TweakEntity;
        *(int *)t1 = 0x49813800;
    }
    return (World::Entity *)t1;
}

// 0x8009B8B0, size 0x4, line 112
void zCameraTweakGlobal_Init() {
    zCameraTweakGlobal_Reset();
}

// 0x8009B8C0, size 0x288, line 127
// TODO: void zCameraTweakGlobal_Add(unsigned long long, float, float, float, float, float, float)
//   locals: int i; int j

// 0x8009BB50, size 0x228, line 189
// TODO: void zCameraTweakGlobal_Remove(unsigned long long)
//   locals: int i; int j

#ifdef NON_MATCHING
// 0x8009BD80, size 0x6C, line 236. Compiles, but does not match the original code.
void zCameraTweakGlobal_Reset() {
    sCamTweakCount = 0;
    sCamTweakPitch[0] = 0.0f;
    sCamTweakPitch[1] = 0.0f;
    sCamTweakDistMult[0] = 0.0f;
    sCamTweakDistMult[1] = 0.0f;
    sCamTweakTime = 0.1f;
    sCamTweakLerp = 0.0f;
    sCamTweakPitchCur = 0.0f;
    sCamTweakDistMultCur = 0.0f;
    sCamTweakPivotHeightCur = 0.0f;
    sCamTweakFOVCur = 0.0f;
    sCamTweakPivotHeight[0] = 0.0f;
    sCamTweakPivotHeight[1] = 0.0f;
    sCamTweakFOV[0] = 0.0f;
    sCamTweakFOV[1] = 0.0f;
}
#endif

// 0x8009BDF0, size 0xC, line 321
float zCameraTweakGlobal_GetPivotHeight() {
    return sCamTweakPivotHeightCur;
}

// 0x8009BE00, size 0x50, line 333
// TODO: void zCameraTweak_Init(xBase &, xDynAsset &, unsigned long)

// 0x8009BE50, size 0x4, line 363
void zCameraTweak_Save(zCameraTweak *a0, xSerial *a1) {
    xBaseSave(a0, a1);
}

// 0x8009BE60, size 0x4, line 367
void zCameraTweak_Load(zCameraTweak *a0, xSerial *a1) {
    xBaseLoad(a0, a1);
}

// 0x8009BE70, size 0xE0, line 372
void zCameraTweak_EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 0x2c9d0683:
        a1->baseFlags = a1->baseFlags | 1;
        break;
    case 0x71e42988:
        a1->baseFlags = a1->baseFlags & 65534;
        break;
    case 0x15a4af:
        if (a1->baseFlags & 1) {
            zCameraTweakGlobal_Add(a1->id, (float)*(int *)((char *)*(int *)((char *)a1 + 0x20) + 0x20), *(float *)((char *)*(int *)((char *)a1 + 0x20) + 0x24), *(float *)((char *)*(int *)((char *)a1 + 0x20) + 0x28), *(float *)((char *)*(int *)((char *)a1 + 0x20) + 0x2c), *(float *)((char *)*(int *)((char *)a1 + 0x20) + 0x30), *(float *)((char *)*(int *)((char *)a1 + 0x20) + 0x34));
        }
        break;
    case 0xb3550f2:
        if (a1->baseFlags & 1) {
            zCameraTweakGlobal_Remove(a1->id);
        }
        break;
    }
}
