// 0x801267B0, size 0x10, line 43
void World::_OGNPC_PerceptionEntity::Deactivate() {
    this->Destroy();
}

// 0x801267C0, size 0x50, line 43
void World::_OGNPC_PerceptionEntity::Destroy() {
    this->~_OGNPC_PerceptionEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x80126870, size 0x8, line 43
void World::_OGNPC_PerceptionSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x80126880, size 0x4C, line 43
// TODO: World::EntityStub * World::_OGNPC_PerceptionSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801268D0, size 0x18, line 43
void World::_OGNPC_PerceptionSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801268F0, size 0x64, line 43
// TODO: World::Entity * World::_OGNPC_PerceptionSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801269A0, size 0x584, line 226
// TODO: bool zNPCPerceptionTarget::zPerceptionType::CheckSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *)
//   locals: float checkDistance; xVec3 targetCPos; float checkDistance2; xVec3 npcEntCenter; float distance2; zWallNet *wa
//           llNet

// 0x80126F30, size 0x5BC, line 267
// TODO: bool zNPCPerceptionTarget::zPerceptionType::CheckSoundSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *)
//   locals: float noise; float checkDistance; xVec3 targetCPos; float checkDistance2; xVec3 npcEntCenter; float distance2;
//            zWallNet *wallNet

// 0x801274F0, size 0x5C0, line 320
// TODO: bool zNPCPerceptionTarget::zPerceptionType::CheckCylinderPerception(const Sext::NPCPerceptionAsset::PerceptionNode *)
//   locals: float cylinderR; float cylinderHUp; float cylinderHDown; xVec3 npcCPos; xVec3 targetCPos; float diffY; float c
//           ylinderR2; float distanceXZ2; zWallNet *wallNet; float cylinderRatio

// 0x80127AB0, size 0x5E0, line 372
// TODO: bool zNPCPerceptionTarget::zPerceptionType::CheckAngularSpherePerception(const Sext::NPCPerceptionAsset::PerceptionNode *)
//   locals: float hTheta; float coneD; xVec3 npcCPos; xVec3 targetCPos; float coneD2; float distance2; float perceivedObje
//           ctTheta2; float hTheta2; zWallNet *wallNet; float coneRatio

// 0x80128090, size 0x608, line 428
// TODO: bool zNPCPerceptionTarget::zPerceptionType::CheckAngularCylinderPerception(const Sext::NPCPerceptionAsset::PerceptionNode *)
//   locals: float hTheta; float triD; float triHUp; float triHDown; xVec3 npcCPos; xVec3 targetCPos; float diffY; float tr
//           iD2; float perceivedObjectThetaXZ; zWallNet *wallNet; float triRatio

// 0x801286A0, size 0x370, line 490
// TODO: bool zNPCPerceptionTarget::zPerceptionType::CheckInNPCWallsPerception(const Sext::NPCPerceptionAsset::PerceptionNode *)
//   locals: zWallNet *wallNet; float wallNetHUp; float wallNetHDown; xVec3 npcCPos; xVec3 targetCPos; float diffY; float w
//           allNetRatio

// 0x80128A10, size 0x214, line 525
// TODO: bool zNPCPerceptionTarget::zLOSCache::CheckLineOfSight(const zNPCEntity *, zNPCPerceptionTarget *, bool)
//   locals: bool needsUpdate; xVec3 npcCPos; xEnt *targetEnt; xVec3 bonePos; int playerExtraSpheres; zPlayer *player; xVec
//           3 targetCPos; int i

// 0x80128C30, size 0x220, line 714
// TODO: void zNPCPerception::Attached(const zNPCStatus *)
//   locals: int perceptionTypesNum; int curTypeNum; int perceptionNodesNum; int curNodeNum; unsigned int i

// 0x80128E50, size 0x68, line 753
// TODO: void zNPCPerception::AllAttached()
//   locals: xBase *b

// 0x80128EC0, size 0x1C, line 778
void zNPCPerception::Detached(zNPCStatus *a0) {
    this->perceptionAsset = 0;
    this->targets[0].targetEnt = 0;
    this->targets[1].targetEnt = 0;
    this->targets[2].targetEnt = 0;
    this->targets[3].targetEnt = 0;
}

#ifdef NON_MATCHING
// 0x80128EE0, size 0xCC, line 788. Compiles, but does not match the original code.
void zNPCPerception::PostUpdate(float a0) {
    if (!this->perceptionAsset) {
        return;
    }
    zNPCPerception *v1 = this;
    for (int i1 = 0; i1 < 4; i1++) {
        if (v1->targets[0].targetEnt) {
            v1->targets[0].losCache.LOSTimer = v1->targets[0].losCache.LOSTimer - a0;
            if (v1->targets[0].types[0].typeAsset) {
                v1->targets[0].types[0].perceivedTimer = v1->targets[0].types[0].perceivedTimer + a0;
                v1->targets[0].types[0].isDirty = true;
            }
            if (v1->targets[0].types[1].typeAsset) {
                v1->targets[0].types[1].perceivedTimer = v1->targets[0].types[1].perceivedTimer + a0;
                v1->targets[0].types[1].isDirty = true;
            }
            if (v1->targets[0].types[2].typeAsset) {
                v1->targets[0].types[2].perceivedTimer = v1->targets[0].types[2].perceivedTimer + a0;
                v1->targets[0].types[2].isDirty = true;
            }
            if (v1->targets[0].types[3].typeAsset) {
                v1->targets[0].types[3].perceivedTimer = v1->targets[0].types[3].perceivedTimer + a0;
                v1->targets[0].types[3].isDirty = true;
            }
            if (v1->targets[0].types[4].typeAsset) {
                v1->targets[0].types[4].perceivedTimer = v1->targets[0].types[4].perceivedTimer + a0;
                v1->targets[0].types[4].isDirty = true;
            }
        }
        v1 = (zNPCPerception *)&v1->targets[0].types[4].perceivedTimer;
    }
}
#endif

// 0x80128FB0, size 0x108, line 801
// TODO: bool zNPCPerception::SystemEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xBase *to_param_widget; EventActionSwitchWallNet *params

// 0x801290C0, size 0x14, line 848
bool zNPCPerception::AreTargetsPerceived(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType a0, bool a1) {
    unsigned int t1 = this->targetBitMask;
    return this->AreTargetsPerceived(t1, a0, a1);
}

// 0x801290E0, size 0x25C, line 853
// TODO: bool zNPCPerception::AreTargetsPerceived(unsigned int, Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType, bool)
//   locals: unsigned int curTargetToCheck; unsigned int count

// 0x80129340, size 0x7C, line 894
xEnt *zNPCPerception::GetTargetClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType type, bool whenPerceived) {
    int t1 = this->GetTargetIndexClosestMatching(type, whenPerceived);
    this->GetTargetIndexClosestMatching(type, whenPerceived);
    xEnt *v1;
    if (t1 < 0) {
        v1 = 0;
    } else {
        v1 = this->targets[t1].targetEnt;
    }
    return v1;
}

// 0x801293C0, size 0x148, line 904
// TODO: int zNPCPerception::GetTargetIndexClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType, bool)
//   locals: int index; int closestTargetIndex; bool foundOne; xVec3 npcPosition; xVec3 targetVector; float smallDistSq; fl
//           oat tempDistSq

// 0x80129510, size 0x148, line 939
// TODO: float zNPCPerception::GetTargetDistanceSqClosestMatching(Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType, bool)
//   locals: int index; bool foundOne; xVec3 npcPosition; xVec3 targetVector; float smallDistSq; float tempDistSq

// 0x80129660, size 0x50, line 972
xEnt *zNPCPerception::GetTargetClosest() {
    int t1 = this->GetTargetIndexClosestMatching((Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)5, true);
    xEnt *v1;
    if (t1 < 0) {
        v1 = 0;
    } else {
        v1 = this->targets[t1].targetEnt;
    }
    return v1;
}

// 0x801296B0, size 0x224, line 985
// TODO: eTargetBearing zNPCPerception::GetTargetBearing(unsigned int, float, float)
//   locals: xVec3 targetCPos; xVec3 targetDiff; float targetDiffL; float bearingDot; float sideDot

// 0x80150A80, size 0x10C, line 1051
// TODO: void zNPCPerceptionLOSChecker::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: xBase *base; hkpWorldObject *worldObject

// 0x801298E0, size 0x168, line 1090
// TODO: bool zNPCPerception::CheckLineOfSight(const xVec3 *, const xVec3 *, const zNPCEntity *, const xEnt *)
//   locals: zNPCPerceptionLOSChecker losChecker; hkMonitorStream *mStream; hkMonitorStream::TimerCommand *h
