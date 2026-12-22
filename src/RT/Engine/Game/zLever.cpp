// 0x802279D0, size 0x10, line 31
void World::_OGLeverEntity::Deactivate() {
    this->Destroy();
}

// 0x802279E0, size 0x50, line 31
void World::_OGLeverEntity::Destroy() {
    this->~_OGLeverEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80227A90, size 0x8, line 31
void World::_OGLeverSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80227AA0, size 0x4C, line 31
World::EntityStub *World::_OGLeverSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80227AF0, size 0x18, line 31
void World::_OGLeverSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80227B10, size 0x64, line 31
World::Entity *World::_OGLeverSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World14_OGLeverEntity;
        *(int *)t1 = 0x49d60000;
    }
    return (World::Entity *)t1;
}

// 0x80227BC0, size 0x1C, line 34
void LeverEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((VObj_1C_8_7B53 *)a1)->f8(a0);
}

// 0x80227BE0, size 0x50, line 39
void zLever::Init(Sext::zLeverAsset *inAsset) {
    xEntInit(this, (xEntAsset *)inAsset);
    this->asset = inAsset;
    this->eventFunc = LeverEventWrapper;
    this->linkArray = &inAsset->EventLinksNew;
}

// 0x80227C30, size 0x9B4, line 110
// TODO: void zLever::Setup()
//   locals: Math::Matrix43 barMat; Math::Vector axis; Math::Vector pivot

#ifdef NON_MATCHING
// 0x802285F0, size 0x28, line 183. Compiles, but does not match the original code.
void zLever::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 != 0x389e01c0) {
        if (a1 != 0xa8b93047) {
            return;
        } else {
            xEntReset(this);
            return;
        }
    } else {
        xEntReset(this);
        return;
    }
}
#endif

// 0x80228620, size 0x24, line 196
void zLever_Init(void *a0, void *a1) {
    if (a0) {
        *(int *)((char *)a0 + 0x1c) = (int)__vt__6zLever;
    }
    ((VObj_1C_7_6D01 *)a0)->f7(a1);
}

// 0x80228650, size 0x4, line 211
void zLever::Update(float a0) {
}

// 0x80228660, size 0x74, line 468
void zLever::SceneExit() {
    if (this->barModel) {
        this->barModel->DeferDestroy();
        this->barModel = 0;
    }
    if (this->fulcrumModel) {
        this->fulcrumModel->DeferDestroy();
        this->fulcrumModel = 0;
    }
}

#ifdef NON_MATCHING
// 0x802286E0, size 0x7C, line 482. Compiles, but does not match the original code.
void zLever_SceneExit() {
    int t1 = *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49d60000) * 4 + 0x450);
    int t2 = t1 + *(int *)((char *)globals.sceneCur + GetAssetTypeIndex(0x49d60000) * 4 + 0x70) * 408;
    unsigned int v1 = t1;
    while (v1 < t2) {
        ((VObj_1C_10_663C *)v1)->f10();
        v1 += 408;
    }
}
#endif

// 0x80228760, size 0x380, line 495
// TODO: void zLeverCollisionListener::contactProcessCallback(hkpContactProcessEvent &)
//   locals: hkpPhantom *pPhantomTestA; hkpPhantom *pPhantomTestB; hkpPhantom *pPhantom; hkpRigidBody *pBody; hkpProcessCol
//           lisionData *pCollisionData; hkpPhantom *testPhantom; xBase *baseB; zLever *lever; zPlayer *player; xBase *pBas
//           eBody; xBase *pBasePlayer; int i; float velocityOffNormal; hkVector4 offNormalVelocityVector; hkVector4 worldR
//           elativeVelocity; hkVector4 velPointOnB; hkVector4 velPointOnA; hkVector4 normal; hkVector4 *start; hkContactPo
//           int *contactPoint

#ifdef NON_MATCHING
// 0x80228AE0, size 0x54, line 594. Compiles, but does not match the original code.
void zLeverCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent &a0) {
    int t1 = *(int *)((char *)&a0 + 0x4);
    int v1;
    int v2 = t1;
    while (*(int *)((char *)v2 + 0xc)) {
        v2 = v1;
    }
    int v3;
    if ((int)*(unsigned char *)((char *)v2 + 0x18) == 2) {
        v3 = v2 + (signed char)*(unsigned char *)((char *)v2 + 0x10);
    } else {
        v3 = 0;
    }
    if (!v3) {
        return;
    }
    xSTAssetName(*(unsigned long long *)*(int *)((char *)v3 + 0xc));
}
#endif

// 0x80228B40, size 0x40, line 607
void zLeverCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &a0) {
    int v1;
    if ((int)*(unsigned char *)((char *)*(int *)((char *)&a0 + 0x4) + 0x18) == 2) {
        v1 = *(int *)((char *)&a0 + 0x4) + (signed char)*(unsigned char *)((char *)*(int *)((char *)&a0 + 0x4) + 0x10);
    } else {
        v1 = 0;
    }
    if (!v1) {
        return;
    }
    xSTAssetName(*(unsigned long long *)*(int *)((char *)v1 + 0xc));
}

// 0x80228B80, size 0x4, line 621
void zLeverCollisionListener::contactPointRemovedCallback(hkpContactPointRemovedEvent &a0) {
}
