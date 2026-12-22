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
// TODO: World::EntityStub * World::_OGLeverSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80227AF0, size 0x18, line 31
void World::_OGLeverSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80227B10, size 0x64, line 31
// TODO: World::Entity * World::_OGLeverSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x80227BC0, size 0x1C, line 34
// TODO: void LeverEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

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
    if (a1 - 0x389e0000 != 448) {
        if (a1 + 0x57470000 != 12359) {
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
// TODO: void zLever_Init(void *, void *)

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

// 0x802286E0, size 0x7C, line 482
// TODO: void zLever_SceneExit()
//   locals: int tidx; zLever *current; zLever *last

// 0x80228760, size 0x380, line 495
// TODO: void zLeverCollisionListener::contactProcessCallback(hkpContactProcessEvent &)
//   locals: hkpPhantom *pPhantomTestA; hkpPhantom *pPhantomTestB; hkpPhantom *pPhantom; hkpRigidBody *pBody; hkpProcessCol
//           lisionData *pCollisionData; hkpPhantom *testPhantom; xBase *baseB; zLever *lever; zPlayer *player; xBase *pBas
//           eBody; xBase *pBasePlayer; int i; float velocityOffNormal; hkVector4 offNormalVelocityVector; hkVector4 worldR
//           elativeVelocity; hkVector4 velPointOnB; hkVector4 velPointOnA; hkVector4 normal; hkVector4 *start; hkContactPo
//           int *contactPoint

// 0x80228AE0, size 0x54, line 594
// TODO: void zLeverCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent &)

// 0x80228B40, size 0x40, line 607
// TODO: void zLeverCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &)

// 0x80228B80, size 0x4, line 621
void zLeverCollisionListener::contactPointRemovedCallback(hkpContactPointRemovedEvent &a0) {
}
