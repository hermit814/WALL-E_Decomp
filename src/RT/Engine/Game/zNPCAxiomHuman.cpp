// 0x800F0B20, size 0x660, line 54
// TODO: void zNPCAxiomHuman::Type::CreateAnimTable(xAnimTable *)

// 0x800F1180, size 0xFC, line 111
// TODO: void zNPCAxiomHuman::Type::InitTypeParameters()

// 0x800F1280, size 0x18, line 124
void zNPCAxiomHuman::Type::ScenePrepare() {
    zNPCAxiomHuman::hitPlayer = false;
    zNPCAxiomHuman::knockedOverCount = 0;
}

// 0x800F12B0, size 0x1C, line 139
// TODO: void zNPCAxiomHuman::Initialize(const zNPCStatus *)

// 0x800F12D0, size 0x100, line 144
// TODO: bool zNPCAxiomHuman::Activate(const zNPCStatus *)

// 0x800F13D0, size 0x2D0, line 155
// TODO: bool zNPCAxiomHuman::CheckSceneSetupValidity()
//   locals: bool wallNetValid

// 0x800F16B0, size 0x140, line 182
// TODO: void zNPCAxiomHuman::Update(float)

// 0x800F17F0, size 0x24, line 195
// TODO: void zNPCAxiomHuman::Render()

// 0x800F1820, size 0x34, line 203
// TODO: unsigned int zNPCAxiomHuman::GetVariant()

// 0x800F1860, size 0x174, line 225
// TODO: zNPCStateResult zNPCHumanMainState::ControlUpdate(float)
//   locals: zCommonPlayer::HitType__v2 hitType; bool countHit

// 0x800F1A60, size 0x13C, line 277
// TODO: zNPCStateResult zNPCHumanMainState::Enter()
//   locals: int displayScreen; World::xOGEntityWithModel *ngEntity; unsigned short partCount; int i

// 0x800F1BB0, size 0x184, line 304
// TODO: void zNPCHumanMainState::Exit()

// 0x800F1D40, size 0x208, line 310
// TODO: zNPCStateResult zNPCHumanMainState::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x800F1F90, size 0x2E8, line 388
// TODO: zNPCStateResult zNPCHumanMainState::PushMoveStateFirstTime(int)
//   locals: Sext::AxiomHuman *npcassAxiomHuman

// 0x800F2310, size 0x314, line 427
// TODO: zNPCStateResult zNPCHumanMainState::PushTeleportState(int)
//   locals: Sext::AxiomHuman *npcassAxiomHuman

// 0x800F2640, size 0x368, line 443
// TODO: zNPCStateResult zNPCHumanMainState::PushMoveState(int)
//   locals: Sext::AxiomHuman *npcassAxiomHuman

// 0x800F29B0, size 0x32C, line 487
// TODO: zNPCStateResult zNPCHumanMainState::PushFreakedOutMoveState(int)
//   locals: Sext::AxiomHuman *npcassAxiomHuman; zNPCSteeringMoveToControl *moveControl

// 0x800F2D00, size 0x210, line 532
// TODO: zNPCStateResult zNPCHumanMainState::PushBackupState()

// 0x800F2F50, size 0x274, line 541
// TODO: zNPCStateResult zNPCHumanMainState::PushSomeHitState()

// 0x800F31D0, size 0x354, line 552
// TODO: zNPCStateResult zNPCHumanMainState::PushDamagedHitState()

// 0x800F3670, size 0x338, line 652
// TODO: zNPCStateResult zNPCHumanMainState::PushGetUpState()

// 0x800F39B0, size 0x94, line 698
// TODO: void zNPCHumanMainState::characterInteractionCallback(hkpCharacterProxy *, hkpCharacterProxy *, const hkContactPoint &)
//   locals: hkpShapePhantom *shapePhantom; xBase *base; zPlayer *player

// 0x800F3A60, size 0x194, line 728
// TODO: void zNPCHumanMainState::objectInteractionCallback(hkpCharacterProxy *, const hkpCharacterObjectInteractionEvent &, hkpCharacterObjectInteractionResult &)
//   locals: hkpRigidBody *rb; xBase *base; hkVector4 knockback; zPlayer *player; zNPCEntity *npc; zProjectile *projectile

// 0x800F3C00, size 0x124, line 782
// TODO: void zNPCHumanMainState::contactPointAddedCallback(const hkpRootCdPoint &)
//   locals: zProjectile *projectile

// 0x800F3D30, size 0x254, line 820
// TODO: void zNPCHumanMainState::CollideWithPlayer(zPlayer *)
//   locals: xVec3 targetDir; zCombatDamageInfo combatDamageInfo
