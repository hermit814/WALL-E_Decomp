// 0x8011FF10, size 0x550, line 71
// TODO: void zNPCMowbot::Type::CreateAnimTable(xAnimTable *)

// 0x80120460, size 0x128, line 97
// TODO: void zNPCMowbot::Type::InitTypeParameters()

// 0x80120590, size 0x10, line 111
void zNPCMowbot::Type::ScenePrepare() {
    zNPCMowbot::hitPlayer = false;
}

// 0x801205A0, size 0x1C, line 154
// TODO: void zNPCMowbot::Initialize(const zNPCStatus *)

// 0x801205C0, size 0x1CC, line 159
// TODO: bool zNPCMowbot::Activate(const zNPCStatus *)
//   locals: unsigned int numTargets; int i; zNPCEve *eveRef

// 0x80120790, size 0x54, line 192
bool zNPCMowbot::CheckSceneSetupValidity() {
    bool v1;
    if (!this->CheckWallNetValidity(true)) {
        v1 = false;
    } else {
        zCharacterAsset *t1 = this->characterAsset;
        Sext::AnimationSet::eAnimSetType t2 = t1->GetAnimationSetBrainType();
        bool t3 = t2 == 22;
        v1 = t3;
    }
    return v1;
}

// 0x801207F0, size 0x140, line 211
// TODO: void zNPCMowbot::Update(float)

// 0x80120930, size 0x24, line 226
// TODO: void zNPCMowbot::Render()

// 0x80120960, size 0x15C, line 235
// TODO: void zNPCMowbot::CubeDropped(zProjectile *)
//   locals: int curState; zNPCMowbotMainState *mainState; zWallNetDestination dest

// 0x80120AC0, size 0xC, line 284
// TODO: zNPCStateResult zNPCMowbotMainState::ControlUpdate(float)

// 0x80120AD0, size 0x180, line 289
// TODO: zNPCStateResult zNPCMowbotMainState::Enter()

// 0x80120C50, size 0x1B8, line 298
// TODO: zNPCStateResult zNPCMowbotMainState::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x80120E10, size 0x74, line 361
int zNPCMowbotMainState::CheckPerception() {
    zNPCPerception *t1 = this->npcBase->npcPerception;
    unsigned int t2 = t1->targetBitMask;
    int v1;
    if (!t1->AreTargetsPerceived(t2, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)0, false)) {
        v1 = 5;
    } else {
        unsigned int t3 = t1->targetBitMask;
        bool t4 = t1->AreTargetsPerceived(t3, (Sext::NPCPerceptionAsset::PerceptionType::ePerceptionType)1, false);
        int t5 = -t4;
        int t6 = t5 | t4;
        int t7 = t6 >> 31;
        int t8 = t7 + 2;
        v1 = t8;
    }
    return v1;
}

// 0x80120E90, size 0x210, line 376
// TODO: zNPCStateResult zNPCMowbotMainState::PushEngageState()

// 0x801210A0, size 0x4A8, line 394
// TODO: zNPCStateResult zNPCMowbotMainState::PushSearchState()
//   locals: unsigned int targetBitMask; unsigned int zeroed

// 0x80121550, size 0x304, line 426
// TODO: zNPCStateResult zNPCMowbotMainState::PushGoToCubeState()

// 0x80121860, size 0x344, line 444
// TODO: zNPCStateResult zNPCMowbotMainState::PushCleanCubeState()
//   locals: xVec3 nullVec; zNPCSteeringDest cubeDestination

// 0x80121BC0, size 0x5F4, line 466
// TODO: zNPCStateResult zNPCMowbotMainState::PushCantReachState()
//   locals: zNPCMoveToAction *cantRachMoveState; unsigned int targetBitMask; unsigned int zeroed

// 0x801221C0, size 0x184, line 506
// TODO: zNPCStateResult zNPCMowbotMainState::PushHitState()

// 0x80122350, size 0x18C, line 515
// TODO: zNPCStateResult zNPCMowbotMainState::PushStunnedState()

// 0x801224E0, size 0x330, line 525
// TODO: zNPCStateResult zNPCMowbotMainState::PushKilledState()

// 0x80122810, size 0xFC, line 537
// TODO: zNPCStateResult zNPCMowbotMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)

// 0x80122910, size 0x190, line 554
// TODO: zNPCStateResult zNPCMowbotEngageMainState::Enter()

// 0x80122AA0, size 0x560, line 565
// TODO: zNPCStateResult zNPCMowbotEngageMainState::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: zNPCSeekAction *normalWindupEnd; zNPCOneShotAnimAction *heavyWindupState; zNPCPerception *perception; zNPCOneS
//           hotAnimAction *failState; zNPCSeekAction *heavyWindupEnd; zNPCOneShotAnimAction *heavyFailState; zNPCMowbotCle
//           anState *cleanState; zNPCOneShotAnimAction *windupState

// 0x80123260, size 0xB0, line 709
// TODO: zNPCStateResult zNPCMowbotEngageMainState::ControlUpdate(float)

// 0x80123310, size 0x2E8, line 726
// TODO: zNPCStateResult zNPCMowbotEngageMainState::PushNormalChargeState()

// 0x80123600, size 0x2DC, line 738
// TODO: zNPCStateResult zNPCMowbotEngageMainState::PushNormalAttackState()

// 0x801238E0, size 0x2D4, line 749
// TODO: zNPCStateResult zNPCMowbotEngageMainState::PushHeavyChargeState()

// 0x80123BC0, size 0x2D0, line 761
// TODO: zNPCStateResult zNPCMowbotEngageMainState::PushHeavyAttackState()

// 0x80123E90, size 0x1C4, line 773
// TODO: zNPCStateResult zNPCMowbotEngageMainState::PushGloatState()

// 0x80124060, size 0x270, line 795
// TODO: zNPCStateResult zNPCMowbotAttackState::ActionUpdate(float)

// 0x801242D0, size 0x240, line 821
// TODO: void zNPCMowbotAttackState::Activate()

// 0x80124510, size 0xCC, line 855
// TODO: void zNPCMowbotAttackState::Deactivate()

// 0x801245F0, size 0x3A4, line 861
// TODO: void zNPCMowbotAttackState::characterInteractionCallback(hkpCharacterProxy *, hkpCharacterProxy *, const hkContactPoint &)
//   locals: hkpShapePhantom *shapePhantom; xBase *base; zPlayer *player; xEnt *ent

// 0x801249A0, size 0x390, line 895
// TODO: void zNPCMowbotAttackState::objectInteractionCallback(hkpCharacterProxy *, const hkpCharacterObjectInteractionEvent &, hkpCharacterObjectInteractionResult &)
//   locals: hkpRigidBody *rb; xBase *base; zPlayer *player; xEnt *ent

// 0x80124D30, size 0x7CC, line 929
// TODO: void zNPCMowbotAttackState::HandlePlayerHit(zPlayer *, hkpRigidBody *)
//   locals: float animTime; xVec3 targetDir; zCombatDamageInfo combatDamageInfo; float velMag

// 0x80125500, size 0xD8, line 1054
// TODO: void zNPCMowbotCleanState::Activate()

// 0x801255E0, size 0xCC, line 1060
// TODO: void zNPCMowbotCleanState::Deactivate()

// 0x801256B0, size 0x250, line 1066
// TODO: void zNPCMowbotCleanState::characterInteractionCallback(hkpCharacterProxy *, hkpCharacterProxy *, const hkContactPoint &)
//   locals: hkpShapePhantom *shapePhantom; xBase *base; zPlayer *player; xVec3 targetDir

// 0x80125900, size 0x3C, line 1091
// TODO: void zNPCMowbotCleanState::objectInteractionCallback(hkpCharacterProxy *, const hkpCharacterObjectInteractionEvent &, hkpCharacterObjectInteractionResult &)
//   locals: xBase *base
