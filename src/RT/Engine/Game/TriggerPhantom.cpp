// 0x801E9A90, size 0x10, line 40
void World::_OGTriggerPhantomEntity::Deactivate() {
    this->Destroy();
}

// 0x801E9AA0, size 0x50, line 40
void World::_OGTriggerPhantomEntity::Destroy() {
    this->~_OGTriggerPhantomEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801E9B50, size 0x8, line 40
void World::_OGTriggerPhantomSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801E9B60, size 0x4C, line 40
// TODO: World::EntityStub * World::_OGTriggerPhantomSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801E9BB0, size 0x18, line 40
void World::_OGTriggerPhantomSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801E9BD0, size 0x64, line 40
// TODO: World::Entity * World::_OGTriggerPhantomSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801E9C80, size 0xD8, line 218
// TODO: bool CheckForActiveBodyPartProperty(hkpWorldObject *)

// 0x801E9D60, size 0x24, line 227
// TODO: void TriggerPhantom_Init(void *, void *)

// 0x801E9D90, size 0x7C, line 242
// TODO: void TriggerPhantom_SceneExit()
//   locals: int tidx; TriggerPhantom *current; TriggerPhantom *last

// 0x801E9E10, size 0x2C, line 255
// TODO: void TriggerPhantomEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x801E9E40, size 0x908, line 260
// TODO: void TriggerPhantom::Init(Sext::TriggerPhantomAsset *)
//   locals: unsigned int i; hkAabb infoAABB; Math::Vector4 scaleAABBox; Math::Vector4 posAABBox; xVec3 scale; Math::Matrix
//           43 matNg; xMat4x3 matrix; hkVector4 halfExtent; hkTransform transform; hkRotation rt; xMat3x3 tempMat; xQuat q
//           uat; hkVector4 trans; xVec3 *pos; hkVector4 capV1; hkVector4 capV0; float height; float capRadius; unsigned lo
//           ng long baseID; hkpPropertyValue val; int i

// 0x801EA840, size 0x708, line 494
// TODO: void TriggerPhantom::SetupDrivenBy()
//   locals: unsigned int i; Sext::LinkAssetBaseNew *la; xEnt *dent; xMat4x3 invMat; xMat4x3 curMat; hkTransform trans; Eve
//           ntActionDrivenBy *actionParamsLink

// 0x801EAF50, size 0x8EC, line 535
// TODO: void TriggerPhantom::Update(float)
//   locals: AabbPhantomCollector *collector; hkAabb infoAABB; Math::Vector4 posAABBox; xMat4x3 mat; Math::Vector4 scaleAAB
//           Box; xVec3 scale; Math::Matrix43 matNg; xMat4x3 matrix; SimpleShapePhantomCollector *collector; hkTransform tr
//           ansform; hkVector4 trans; hkRotation rot; hkTransform oldTransform

// 0x801EB840, size 0x7F0, line 611
// TODO: void TriggerPhantom::UpdatePenetrations()
//   locals: hkpAllCdBodyPairCollector collPenetrations; int i; hkpCollidable *c; xBase *to; bool hasLeft; int j; hkpWorldO
//           bject *wo; bool hasEntered

// 0x801EC710, size 0xD0, line 902
// TODO: void TriggerPhantom::AddPenetratingCollidableToList(const hkpCollidable *)

// 0x801EC7E0, size 0x58, line 915
// TODO: void TriggerPhantom::RemovePenetratingCollidableFromList(int)
//   locals: int i

// 0x801EC840, size 0x38, line 933
void TriggerPhantom::AddToDotTargetList(xBase *a0) {
    this->dotTargetList[this->dotTargetCount] = a0;
    this->dotTimerList[this->dotTargetCount] = 0.0f;
    this->dotTargetCount = this->dotTargetCount + 1;
}

// 0x801EC880, size 0x80, line 942
// TODO: void TriggerPhantom::RemoveFromDotTargetList(xBase *)
//   locals: bool found; int i

// 0x801EC900, size 0x108, line 966
// TODO: bool TriggerPhantom::IsDotTarget(xBase *)

// 0x801ECA10, size 0x150, line 992
// TODO: void TriggerPhantom::DealDotDamage(float)
//   locals: int i; zCombatDamageInfo info

// 0x801ECB60, size 0xDC, line 1021
// TODO: bool TriggerPhantom::CanPenetrate(const hkpCollidable *)

// 0x801ECC40, size 0x7EC, line 1034
// TODO: void TriggerPhantom::Reset()
//   locals: hkAabb infoAABB; Math::Vector4 scaleAABBox; Math::Vector4 posAABBox; xVec3 scale; Math::Matrix43 matNg; xMat4x
//           3 matrix; hkVector4 halfExtent; hkTransform transform; hkRotation rt; xMat3x3 tempMat; xQuat quat; hkVector4 t
//           rans; xVec3 *pos; hkVector4 capV1; hkVector4 capV0; float height; float capRadius; hkpPropertyValue val; int i

// 0x801ED430, size 0x4, line 1358
void TriggerPhantom::Setup() {
}

// 0x801ED440, size 0x39C, line 1363
// TODO: hkTransform TriggerPhantom::getTransform()
//   locals: hkTransform trans; Math::Vector4 posAABBox; xVec3 scale; Math::Matrix43 matNg; xMat4x3 matrix

// 0x801ED7F0, size 0x1C, line 1392
void TriggerPhantom::SceneExit() {
    if (this->Asset->Type > 3) {
        return;
    }
    xHavok_ImmediateRemoveFromSimWorldPhantomObject(this->collector);
}

// 0x801ED810, size 0x200, line 1412
// TODO: void TriggerPhantom::HandleEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xBase *toParamWidgetPtr; EventActionDrivenBy *params; EventActionMount *params

// 0x801EDA10, size 0x9C, line 1526
// TODO: void TriggerPhantom::Listen(xBase *, unsigned int)
//   locals: unsigned int i

// 0x801EDAB0, size 0xB8, line 1542
// TODO: bool TriggerPhantom::Notify(xBase *)
//   locals: bool excluded; bool included; unsigned int i

// 0x801EDB70, size 0x89C, line 1562
// TODO: void TriggerPhantom::ApplyTriggerPhysics(const hkpCollidable *, bool)
//   locals: hkpRigidBody *rb; hkpPhantom *phantom; hkVector4 linVec; xBase *base; zPlayer *player; xVec3 vec; zNPCSteering
//            *npcSteering; zNPCEntity *npc

// 0x801EE500, size 0x4FC, line 1764
// TODO: void TriggerPhantom::ComputeVelocityInTriggerSpace(hkVector4 &)
//   locals: hkRotation rotation

// 0x801EEAA0, size 0x9B8, line 1773
// TODO: void TriggerPhantom::ComputeVelocityToPoint(const hkVector4 *, hkVector4 &)
//   locals: hkVector4 offset; hkRotation eulerRotations; hkRotation rotation

// 0x801EF490, size 0x4FC, line 1794
// TODO: void TriggerPhantom::ComputeImpulseInTriggerSpace(hkVector4 &)
//   locals: hkRotation rotation

// 0x801EF990, size 0x9B8, line 1803
// TODO: void TriggerPhantom::ComputeImpulseToPoint(const hkVector4 *, hkVector4 &)
//   locals: hkVector4 offset; hkRotation eulerRotations; hkRotation rotation

// 0x801F0350, size 0x8F0, line 1824
// TODO: void TriggerPhantom::ComputeForceTorqueInTriggerSpace(const hkVector4 *, hkVector4 &)
//   locals: hkRotation rotation; hkVector4 fallOffVec; hkVector4 subjectDisplacementFromCenter

// 0x801F0C40, size 0x1F4, line 1846
// TODO: void TriggerPhantom::ComputeForceTorqueToPoint(const hkVector4 *, hkVector4 &)
//   locals: hkVector4 offset; float subjectDistFromPoint; hkRotation eulerRotations; hkRotation rotation; float fallOffFac
//           tor

// 0x801F0E40, size 0xF8, line 1878
// TODO: float TriggerPhantom::getCollidableWeight(const hkpCollidable *)
//   locals: xBase *base

// 0x801F0F40, size 0x20, line 1948
// TODO: bool TriggerPhantom::NotifyThresholdEnter(unsigned int)

#ifdef NON_MATCHING
// 0x801F0F60, size 0x1C, line 1954. Compiles, but does not match the original code.
bool TriggerPhantom::NotifyThresholdExit(unsigned int a0) {
    return a0 == this->Asset->Threshold - 1;
}
#endif

// 0x801F0F80, size 0x28, line 1959
bool TriggerPhantom::NotifyWeightThresholdEnter(float a0, float a1) {
    return this->Asset->WeightThreshold <= a0 && a1 < this->Asset->WeightThreshold;
}

// 0x801F0FB0, size 0x28, line 1966
bool TriggerPhantom::NotifyWeightThresholdExit(float a0, float a1) {
    return a0 < this->Asset->WeightThreshold && this->Asset->WeightThreshold <= a1;
}

// 0x801F0FE0, size 0x84, line 1995
// TODO: void TriggerPhantom::CalculateAABB(Math::Vector4 &, Math::Vector4 &, hkAabb &)

// 0x801F1070, size 0x58, line 2004
// TODO: AabbPhantomCollector::AabbPhantomCollector(const hkAabb &, TriggerPhantom *, unsigned int)

// 0x801F10D0, size 0x934, line 2012
// TODO: void AabbPhantomCollector::addOverlappingCollidable(hkpCollidable *)
//   locals: xBase *to

// 0x801F1A10, size 0x8F4, line 2101
// TODO: void AabbPhantomCollector::removeOverlappingCollidable(hkpCollidable *)
//   locals: hkpWorldObject *wo; xBase *to

// 0x801F2310, size 0x5C, line 2202
// TODO: SimpleShapePhantomCollector::SimpleShapePhantomCollector(const hkpShape *, const hkTransform &, TriggerPhantom *, unsigned int)

// 0x801F2370, size 0xE8, line 2211
// TODO: void SimpleShapePhantomCollector::addOverlappingCollidable(hkpCollidable *)

// 0x801F2460, size 0x4, line 2219
void SimpleShapePhantomCollector::removeOverlappingCollidable(hkpCollidable *a0) {
    this->hkpSimpleShapePhantom::removeOverlappingCollidable(a0);
}
