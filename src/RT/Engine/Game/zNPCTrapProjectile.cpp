// 0x801433D0, size 0x220, line 81
// TODO: void zNPCTrapProjectile::Type::CreateAnimTable(xAnimTable *)

// 0x801435F0, size 0x18C, line 95
// TODO: void zNPCTrapProjectile::Type::InitTypeParameters()

// 0x80143780, size 0x60, line 142
// TODO: ZeroPointState zNPCTrapProjectile::GetZeroPointState()
//   locals: zNPCControl *control

// 0x801437E0, size 0x84, line 165
// TODO: ZeroPointFacing zNPCTrapProjectile::GetZeroPointFacing()
//   locals: zNPCControl *control; zZeroPointPullAction *pullAction

// 0x80143870, size 0x5C, line 187
// TODO: void zNPCTrapProjectile::Initialize(const zNPCStatus *)

// 0x801438D0, size 0x280, line 198
// TODO: bool zNPCTrapProjectile::Activate(const zNPCStatus *)
//   locals: zCharacterAsset *charAsset; Sext::TrapProjectile *asset; int i; zNPCEve *eveRef

// 0x80143B50, size 0x44, line 259
bool zNPCTrapProjectile::CheckSceneSetupValidity() {
    zCharacterAsset *t1 = this->characterAsset;
    bool v1;
    if (t1->ExtraModels.count < 1) {
        v1 = false;
    } else {
        Sext::AnimationSet::eAnimSetType t2 = t1->GetAnimationSetBrainType();
        bool t3 = t2 == 15;
        v1 = t3;
    }
    return v1;
}

// 0x80143BA0, size 0x140, line 284
// TODO: void zNPCTrapProjectile::Update(float)

// 0x80143CE0, size 0x64, line 298
// TODO: void zNPCTrapProjectile::Render()

// 0x80143D50, size 0x48, line 310
// TODO: bool zNPCTrapProjectile::PlayerTargetable(int)

// 0x80143DA0, size 0x100, line 346
// TODO: void zNPCTrapProjectileMainState::objectInteractionCallback(hkpCharacterProxy *, const hkpCharacterObjectInteractionEvent &, hkpCharacterObjectInteractionResult &)
//   locals: hkpRigidBody *rb; xBase *base; zProjectile *projectile; float speed; Sext::EventActionHit params

// 0x80143EA0, size 0xC, line 375
// TODO: zNPCStateResult zNPCTrapProjectileMainState::ControlUpdate(float)

// 0x80143EB0, size 0x98, line 384
// TODO: zNPCStateResult zNPCTrapProjectileMainState::Enter()
//   locals: Sext::TrapProjectile *asset

// 0x80143F50, size 0x260, line 403
// TODO: void zNPCTrapProjectileMainState::Exit()
//   locals: int stateID; ZeroPointState zeroPointState; zCommonPlayer *zeroPointTarget; zNPCTrapProjectile *turret

// 0x801441B0, size 0x2EC, line 447
// TODO: zNPCStateResult zNPCTrapProjectileMainState::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: bool shootZeroPoint; Sext::TrapProjectile *turretAsset; zNPCTrapProjectile *turret; float distance; xVec3 disp
//           lacement; xEnt *target

// 0x801444A0, size 0x53C, line 574
// TODO: zNPCStateResult zNPCTrapProjectileMainState::EventProc(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zNPCBase *npcBase; zCombatDamageInfo combatDamageInfo

// 0x801449E0, size 0x5C4, line 614
// TODO: zNPCStateResult zNPCTrapProjectileMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)
//   locals: int stateID; ZeroPointState zeroPointState; zCommonPlayer *zeroPointTarget; zNPCTrapProjectile *turret

// 0x80144FB0, size 0xA0, line 671
// TODO: float zNPCTrapProjectileMainState::GetHitDamage(const xBase *)
//   locals: float damage; zPlayer *player

// 0x80145050, size 0x3A8, line 716
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushOffPercState()
//   locals: unsigned int targetBitMask; unsigned int zeroed

// 0x80145400, size 0x42C, line 746
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushOnPercState()
//   locals: unsigned int targetBitMask; unsigned int zeroed

// 0x80145830, size 0x27C, line 778
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushChargeUpPercState()

// 0x80145AB0, size 0x4C0, line 795
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushShootPercState()
//   locals: ShootInfo info; int i

// 0x80145F70, size 0x2CC, line 835
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointShootState()
//   locals: zNPCTrapProjectile *turret; Sext::TrapProjectile *turretAsset; zZeroPointFireActionInfo info; float *fireTime

// 0x80146240, size 0x3AC, line 859
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointPullState()
//   locals: zNPCTrapProjectile *turret; Sext::TrapProjectile *turretAsset; zZeroPointPullActionInfo info; xVec3 targetPos;
//            xVec3 targetOffset; xVec3 myPos

// 0x801465F0, size 0x3A8, line 890
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointHoldState()
//   locals: zNPCTrapProjectile *turret; zZeroPointHoldActionInfo info; xVec3 targetPos; xVec3 targetOffset; xVec3 myPos

// 0x801469A0, size 0x4B8, line 922
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushZeroPointThrowState()
//   locals: zNPCTrapProjectile *turret; Sext::TrapProjectile *turretAsset; zZeroPointThrowActionInfo info; xVec3 throwDire
//           ction; float horizontalGoalLength; float cosine; float sine; float oldZ; float oldX; float angle; float height
//           ; xVec3 myPos; xVec3 targetOffset; xVec3 targetPos

// 0x80146E60, size 0x27C, line 1007
// TODO: zNPCStateResult zNPCTrapProjectileMainState::PushCooldownPercState()
