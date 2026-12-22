// 0x8013EFF0, size 0xCC, line 93
// TODO: void zNPCSwarmMean::Type::CreateAnimTable(xAnimTable *)

// 0x8013F0C0, size 0x15C, line 100
// TODO: void zNPCSwarmMean::Type::InitTypeParameters()

// 0x8013F220, size 0x8, line 169
int zNPCSwarmMean::GetNumberOfChildren() {
    return this->numberOfSwarmers;
}

// 0x8013F230, size 0x10, line 176
xBase *zNPCSwarmMean::GetChild(int a0) {
    return this->entities[a0];
}

// 0x8013F240, size 0x5C, line 197
// TODO: void zNPCSwarmMean::NPCGetsDamage(const zNPCGetsDamageInfo &)

// 0x8013F2A0, size 0x4, line 213
void zNPCSwarmMean::NPCGivesDamage(const zNPCGivesDamageInfo &a0) {
}

// 0x8013F2B0, size 0x9E0, line 229
// TODO: void zNPCSwarmMean::Initialize(const zNPCStatus *)
//   locals: Sext::SwarmMean *npcassSwarm; zNPCEntityParams *entParams; xBase *b; int i

// 0x8013FC90, size 0x198, line 351
// TODO: void zNPCSwarmMean::Uninitialize(zNPCStatus *)
//   locals: int i

// 0x8013FE30, size 0x244, line 394
// TODO: void zNPCSwarmMean::SystemEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: int childNumToKill; zNPCSteeringFlocking *compSteering; int to_param_widget_id; EventActionEnt *params

// 0x80140080, size 0x49C, line 526
// TODO: bool zNPCSwarmMean::Activate(const zNPCStatus *)
//   locals: Sext::SwarmMean *swarmAsset; zNPCSteeringFlocking *compSteering; float maxHeight; float minHeight; int i; int 
//           swarmerToSwap; int temp

// 0x80140560, size 0xB0, line 626
// TODO: bool zNPCSwarmMean::CheckSceneSetupValidity()
//   locals: bool wallNetValid; Sext::SwarmMean *swarmAsset

// 0x80140610, size 0x284, line 667
// TODO: void zNPCSwarmMean::Deactivate(zNPCStatus *)
//   locals: int i

// 0x801408A0, size 0x410, line 686
// TODO: void zNPCSwarmMean::UpdateAllChildren(float)
//   locals: Sext::SwarmMean *swarmAsset; zPlayerContainer *players; int i; float playerDist2; float minPlayerDist2; xVec3 
//           *playerPos; zCommonPlayer *player; zCombatDamageInfo combatDamageInfo

// 0x80140CC0, size 0x92C, line 802
// TODO: void zNPCSwarmMean::UpdateExtraModels(unsigned int, int, float)
//   locals: float entYaw; float *moveAcc; xVec3 dPos; float dPosLength; float yawDiff; xMat3x3 rotateMat; xMat4x3 modelMat
//           2; xMat4x3 modelMat1

// 0x801415F0, size 0x294, line 878
// TODO: void zNPCSwarmMean::Update(float)
//   locals: int i

// 0x80141890, size 0x6C, line 914
// TODO: void zNPCSwarmMean::Paused()
//   locals: int i

// 0x80141900, size 0x6C, line 921
// TODO: void zNPCSwarmMean::Resumed()
//   locals: int i

// 0x80141970, size 0x80, line 928
// TODO: unsigned int zNPCSwarmMean::GetNPCLODPositions(xVec3 *)
//   locals: xVec3 *spawnPos; xVec3 *flockCenter; unsigned int numberOfLODPositions; zNPCSteeringFlocking *steering

// 0x801419F0, size 0x7C, line 951
// TODO: void zNPCSwarmMean::Render()
//   locals: int i

// 0x80141A70, size 0x124, line 989
// TODO: int zNPCSwarmMean::GetRandomAliveChildNum()
//   locals: int randomChildNum; int i

// 0x80141BA0, size 0xE60, line 1072
// TODO: bool zNPCSwarmMean::SpawnNewMember()
//   locals: Sext::SwarmMean *swarmAsset; xMat4x3 npcSpawnMat; int randomAliveChildNum; xVec3 initialVel; xVec3 spawnLookDi
//           r; xVec3 spawnMoveDir; float horRange; xVec3 assetSpawnDir; xMovePoint *destMP

// 0x80142A00, size 0x4B0, line 1194
// TODO: void zNPCSwarmMean::KillMember(int, xBase *)
//   locals: int playerIdx; int i

// 0x80142EB0, size 0x51C, line 1249
// TODO: void zNPCSwarmMean::CreateRandomPopSpawnMat(xVec3 &, float, xMat4x3 &, const zWallNet *)
//   locals: Sext::SwarmMean *swarmAsset; xVec3 *spawnPos; unsigned int tries; float distFromCenter
