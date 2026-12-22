// 0x80129A90, size 0x7B4, line 20
// TODO: void zNPCPuppet::Type::CreateAnimTable(xAnimTable *)

// 0x8012A250, size 0xD4, line 57
// TODO: void zNPCPuppet::Type::InitTypeParameters()

// 0x8012A330, size 0x1C, line 66
// TODO: void zNPCPuppet::Initialize(const zNPCStatus *)

// 0x8012A350, size 0x64, line 72
// TODO: bool zNPCPuppet::Activate(const zNPCStatus *)

// 0x8012A3C0, size 0x30, line 80
bool zNPCPuppet::CheckSceneSetupValidity() {
    zCharacterAsset *t1 = this->characterAsset;
    return t1->GetAnimationSetBrainType() == 20;
}

// 0x8012A3F0, size 0x140, line 94
// TODO: void zNPCPuppet::Update(float)

// 0x8012A530, size 0x24, line 108
// TODO: void zNPCPuppet::Render()

// 0x8012A560, size 0xC8, line 129
// TODO: zNPCStateResult zNPCPuppetMainState::ControlUpdate(float)
//   locals: float curAnimTime

// 0x8012A630, size 0x398, line 146
// TODO: zNPCStateResult zNPCPuppetMainState::Enter()

// 0x8012A9D0, size 0xA20, line 169
// TODO: zNPCStateResult zNPCPuppetMainState::ChildDone(zNPCState *, int, zNPCStateResult)

// 0x8012B3F0, size 0xE74, line 251
// TODO: zNPCStateResult zNPCPuppetMainState::EventProc(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xBase *toParamWidgetPtr; EventActionPlayCustomAnim *params; zNPCFollowMPPathControl *followMPState; EventActio
//           nFollowPath *params; zNPCGetsDamageInfo npcDamageInfo; EventActionMovePoint *params; EventActionEnt *params

// 0x8012C270, size 0x1AC, line 385
// TODO: zNPCStateResult zNPCPuppetMainState::NPCGetsDamage(const zNPCGetsDamageInfo &)

// 0x8012C420, size 0x224, line 475
// TODO: zNPCStateResult zNPCPuppetMainState::ApplyLookAt(const xVec3 *)
//   locals: int currentStateID; zNPCIdleWithFidgetControl *idleState; zNPCSteeringDest dest; zNPCFollowMPPathControl *move
//           State; zNPCOneShotAnimAction *custAnimState
