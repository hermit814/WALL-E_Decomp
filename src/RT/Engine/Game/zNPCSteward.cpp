// 0x80139010, size 0x18C, line 89
// TODO: void zNPCSteward::Type::InitTypeParameters()

// 0x801391A0, size 0x3FC, line 114
// TODO: void zNPCSteward::Type::CreateAnimTable(xAnimTable *)

// 0x801395A0, size 0x5C, line 164
// TODO: void zNPCSteward::Initialize(const zNPCStatus *)

// 0x80139600, size 0x27C, line 172
// TODO: bool zNPCSteward::Activate(const zNPCStatus *)
//   locals: unsigned int numTargets; int i; zNPCEve *eveRef

// 0x80139880, size 0x54, line 219
bool zNPCSteward::CheckSceneSetupValidity() {
    bool v1;
    if (!this->CheckWallNetValidity(true)) {
        v1 = false;
    } else {
        zCharacterAsset *t1 = this->characterAsset;
        Sext::AnimationSet::eAnimSetType t2 = t1->GetAnimationSetBrainType();
        bool t3 = t2 == 21;
        v1 = t3;
    }
    return v1;
}

// 0x801398E0, size 0x140, line 238
// TODO: void zNPCSteward::Update(float)

// 0x80139A20, size 0x24, line 253
// TODO: void zNPCSteward::Render()

// 0x80139A50, size 0x2D4, line 268
// TODO: zNPCStateResult zNPCStewardMainState::EventProc(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x80139D40, size 0x60, line 311
// TODO: ZeroPointState zNPCSteward::GetZeroPointState()
//   locals: zNPCControl *control

// 0x80139DA0, size 0x84, line 334
// TODO: ZeroPointFacing zNPCSteward::GetZeroPointFacing()
//   locals: zNPCControl *control; zZeroPointPullAction *pullAction

// 0x80139E30, size 0xBC, line 353
// TODO: bool zNPCSteward::IsAutoTargetable()
//   locals: zNPCControl *control

// 0x80139EF0, size 0x36C, line 388
// TODO: zNPCStateResult zNPCStewardMainState::Enter()

// 0x8013A260, size 0x200, line 400
// TODO: void zNPCStewardMainState::Exit()
//   locals: int stateID; ZeroPointState zeroPointState; zCommonPlayer *zeroPointTarget; zNPCSteward *steward

// 0x8013A460, size 0x864, line 536
// TODO: zNPCStateResult zNPCStewardMainState::ControlUpdate(float)
//   locals: int curState

// 0x8013ACD0, size 0x3DC, line 615
// TODO: zNPCStateResult zNPCStewardMainState::ChildDone(zNPCState *, int, zNPCStateResult)
//   locals: zNPCPerception *perception; Sext::Steward *stewardAsset; zNPCSteward *steward; bool shootZeroPoint; float dist
//           ance; xVec3 displacement; xEnt *target; zNPCGroupBase *npcGroup

// 0x8013B0B0, size 0xAC, line 781
// TODO: zNPCStateResult zNPCStewardMainState::PushTurnState()

// 0x8013B160, size 0x94, line 793
// TODO: zNPCStateResult zNPCStewardMainState::PushMoveState()

// 0x8013B200, size 0x8CC, line 810
// TODO: zNPCStateResult zNPCStewardMainState::PushDamageState()
//   locals: xEnt *ent

// 0x8013BAD0, size 0x208, line 879
// TODO: void zNPCStewardMainState::UpdateDisplayScreen(int)
//   locals: int newScreen; bool isKey; World::xOGEntityWithModel *ngEntity; unsigned short partCount; int i

// 0x8013BCE0, size 0x2CC, line 982
// TODO: zNPCStateResult zNPCStewardMainState::PushZeroPointShootState()
//   locals: zNPCSteward *turret; Sext::Steward *turretAsset; zZeroPointFireActionInfo info; float *fireTime

// 0x8013BFB0, size 0x3AC, line 1007
// TODO: zNPCStateResult zNPCStewardMainState::PushZeroPointPullState()
//   locals: zNPCSteward *turret; Sext::Steward *turretAsset; zZeroPointPullActionInfo info; xVec3 targetPos; xVec3 targetO
//           ffset; xVec3 myPos

// 0x8013C360, size 0x3A8, line 1037
// TODO: zNPCStateResult zNPCStewardMainState::PushZeroPointHoldState()
//   locals: zNPCSteward *turret; zZeroPointHoldActionInfo info; xVec3 targetPos; xVec3 targetOffset; xVec3 myPos

// 0x8013C710, size 0x4B8, line 1068
// TODO: zNPCStateResult zNPCStewardMainState::PushZeroPointThrowState()
//   locals: zNPCSteward *turret; Sext::Steward *turretAsset; zZeroPointThrowActionInfo info; xVec3 throwDirection; float h
//           orizontalGoalLength; float cosine; float sine; float oldZ; float oldX; float angle; float height; xVec3 myPos;
//            xVec3 targetOffset; xVec3 targetPos

// 0x8013CBD0, size 0xAC, line 1152
// TODO: zNPCStateResult zNPCStewardMainState::PushShootRechargeState()

// 0x8013CC80, size 0x470, line 1161
// TODO: zNPCStateResult zNPCStewardMainState::PushShootState()
//   locals: ShootInfo info

// 0x8013D0F0, size 0x598, line 1215
// TODO: zNPCStateResult zNPCStewardMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)
//   locals: int curChildID

#ifdef NON_MATCHING
// 0x8013D690, size 0x48, line 1272. Compiles, but does not match the original code.
bool zNPCStewardMainState::IsAutoTargetable() {
    int t1 = this->GetCurChildID();
    int curChildID;
    if (t1 != 12 && t1) {
        curChildID = 1;
    } else {
        curChildID = 0;
    }
    return curChildID;
}
#endif

// 0x8013D6E0, size 0x2A0, line 1283
// TODO: zNPCStateResult zNPCStewardBombMainState::Enter()
//   locals: unsigned int targetBitMask; unsigned int zeroed

// 0x8013D980, size 0x4C, line 1306
// TODO: zNPCStateResult zNPCStewardBombMainState::ControlUpdate(float)
//   locals: int curState

// 0x8013D9D0, size 0xC78, line 1315
// TODO: zNPCStateResult zNPCStewardBombMainState::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x8013E650, size 0x2C4, line 1373
// TODO: zNPCStateResult zNPCStewardBombMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)
//   locals: int curChildID

// 0x8013E920, size 0x424, line 1431
// TODO: zNPCStateResult zNPCStewardBombMainState::PushChargeState()
//   locals: float speed; zNPCSeekAction *chargePlayer; unsigned int targetBitMask; unsigned int zeroed

// 0x8013ED50, size 0x104, line 1478
// TODO: void zNPCStewardBombMainState::UpdateDisplayScreen(int)
//   locals: int newScreen; unsigned short partCount; int i

// 0x8013EE60, size 0x188, line 1530
// TODO: zNPCStateResult zNPCStewardBombChargeState::Update(float)
//   locals: xVec3 offset
