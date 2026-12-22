// 0x800ABD50, size 0x10, line 40
void World::_OGCatapultEntity::Deactivate() {
    this->Destroy();
}

// 0x800ABD60, size 0x50, line 40
void World::_OGCatapultEntity::Destroy() {
    this->~_OGCatapultEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800ABE10, size 0x8, line 40
void World::_OGCatapultSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800ABE20, size 0x4C, line 40
// TODO: World::EntityStub * World::_OGCatapultSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800ABE70, size 0x18, line 40
void World::_OGCatapultSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800ABE90, size 0x68, line 40
// TODO: World::Entity * World::_OGCatapultSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800CB3A0, size 0x120, line 50
// TODO: void zCatapultCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &)
//   locals: xBase *item

// 0x800CB390, size 0x4, line 69
// TODO: void zCatapultCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent &)

// 0x800CB380, size 0x4, line 71
// TODO: void zCatapultCollisionListener::contactPointRemovedCallback(hkpContactPointRemovedEvent &)

// 0x800ABF40, size 0x84, line 80
// TODO: void zCatapult::Init(const xDynAsset &, unsigned long)

// 0x800ABFE0, size 0x80, line 97
// TODO: void zCatapult::Setup()

// 0x800AC060, size 0x1B8, line 129
// TODO: void zCatapult::Update(float)
//   locals: float fraction; hkQuaternion *targetHavokOrientation; hkVector4 targetHavokPosition; xVec3 displacement; xVec3
//            targetPosition

// 0x800AC220, size 0x2A4, line 163
// TODO: void zCatapult::Fire(xEnt *, const xVec3 &)
//   locals: xVec3 targetDirection; xVec3 drift; float aimedHeight; float finalHeight; float doubleArc; float variableTerm;
//            float addB; float subB; float addA; float subA; float gravity; float addAError; float subAError

// 0x800AC510, size 0x1F8, line 318
// TODO: void zCatapult::HandleEvent(xBase *, unsigned int, Sext::EventAny *)
//   locals: xVec3 adjustment; xBase *toParamWidgetPtr; EventActionLegacy *params; EventActionDrivenBy *params
