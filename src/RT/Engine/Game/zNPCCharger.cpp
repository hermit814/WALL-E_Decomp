// 0x800F66F0, size 0xCC, line 48
// TODO: void zNPCCharger::Type::CreateAnimTable(xAnimTable *)

// 0x800F67C0, size 0x13C, line 57
// TODO: void zNPCCharger::Type::InitTypeParameters()

// 0x800F6900, size 0x1C, line 76
// TODO: void zNPCCharger::Initialize(const zNPCStatus *)

// 0x800F6920, size 0x1C0, line 81
// TODO: bool zNPCCharger::Activate(const zNPCStatus *)
//   locals: unsigned int numTargets; int i; zNPCEve *eveRef

// 0x800F6AE0, size 0x40, line 112
bool zNPCCharger::CheckSceneSetupValidity() {
    zCharacterAsset *t1 = this->characterAsset;
    Sext::AnimationSet::eAnimSetType t2 = t1->GetAnimationSetBrainType();
    bool v1;
    if (t2 != 14 && t2) {
        v1 = false;
    } else {
        v1 = true;
    }
    return v1;
}

// 0x800F6B20, size 0x140, line 127
// TODO: void zNPCCharger::Update(float)

// 0x800F6C60, size 0x24, line 142
// TODO: void zNPCCharger::Render()

// 0x800F6C90, size 0x138, line 151
// TODO: void zNPCCharger::ProcessIgnoredContacts(const hkArray<hkpWorldObject *> &)
//   locals: int i; zNPCEntity *npcEnt; xBase *hitBase

// 0x800F6DD0, size 0x450, line 186
// TODO: zNPCStateResult zNPCChargerMainState::ControlUpdate(float)
//   locals: Sext::Charger *npcassCharger; bool killedByTimer; xVec3 bounceVel; xVec3 *oldVel; xVec3 *vel; float angularSpe
//           ed; float speed; float r

// 0x800F7230, size 0xBC, line 238
// TODO: zNPCStateResult zNPCChargerMainState::Enter()
//   locals: hkpShapePhantom *shapePhantom; hkpPropertyValue prop

// 0x800F72F0, size 0x184, line 257
// TODO: void zNPCChargerMainState::Exit()

// 0x800F7480, size 0x384, line 263
// TODO: zNPCStateResult zNPCChargerMainState::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x800F7830, size 0x14, line 288
// TODO: zNPCStateResult zNPCChargerMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)

// 0x800F7850, size 0x4CC, line 294
// TODO: zNPCStateResult zNPCChargerMainState::PushFollowMPState()
//   locals: Sext::Charger *npcassCharger; unsigned int targetBitMask; unsigned int zeroed

// 0x800F7D20, size 0x60C, line 343
// TODO: zNPCStateResult zNPCChargerMainState::PushChargePlayerState()
//   locals: Sext::Charger *npcassCharger; unsigned int targetBitMask; unsigned int zeroed

// 0x800F85A0, size 0x414, line 397
// TODO: void zNPCChargerMainState::processConstraintsCallback(const hkArray<hkpRootCdPoint> &, hkpSimplexSolverInput &)
//   locals: int numContacts; int i; float collNormalY; xVec3 targetDir; xEnt *ent; zPlayer *playerOwner; zProjectile *owne
//           rProjectile
