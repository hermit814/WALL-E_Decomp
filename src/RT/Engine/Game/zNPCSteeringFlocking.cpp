// 0x801FF940, size 0x28C, line 187
// TODO: zNPCSteeringFlocking::zNPCSteeringFlocking()

// 0x801FFBD0, size 0x184, line 195
// TODO: void zNPCSteeringFlocking::Attached(const zNPCStatus *)
//   locals: xVec3 initialWander; int i

// 0x801FFD60, size 0x1CC, line 228
// TODO: void zNPCSteeringFlocking::AllAttached()
//   locals: int numberOfChildren; int i; xEnt *ent; zWallNet *npcWallNet; xBase *b

// 0x801FFF30, size 0x8, line 282
// TODO: void zNPCSteeringFlocking::SetSteeringParams(zNPCSteeringParams *)

// 0x801FFF40, size 0x94, line 290
// TODO: void zNPCSteeringFlocking::SetAttractorsList(Sext::SwarmMean::SwarmAttractorRepeller *, int)
//   locals: int i

// 0x801FFFE0, size 0x94, line 313
// TODO: void zNPCSteeringFlocking::SetRepellersList(Sext::SwarmMean::SwarmAttractorRepeller *, int)
//   locals: int i

// 0x80200080, size 0x9C, line 336
// TODO: void zNPCSteeringFlocking::SetExtraAttractor(xEnt *, bool)
//   locals: int i

// 0x80200120, size 0x14C, line 402
// TODO: bool zNPCSteeringFlocking::SetAttrReplStatus(unsigned long long, bool, bool)
//   locals: int attrNum; int i; int repelNum

// 0x80200270, size 0xC, line 446
// TODO: void zNPCSteeringFlocking::Detached(zNPCStatus *)

// 0x80200280, size 0xC, line 452
// TODO: void zNPCSteeringFlocking::Reset(const zNPCStatus *)

// 0x80200290, size 0xFC, line 457
// TODO: bool zNPCSteeringFlocking::SystemEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: int numberOfChildren; zWallNet *npcWallNet; xBase *toParamWidgetPtr; EventActionSwitchWallNet *params; int i

// 0x80200390, size 0x1E8, line 541
// TODO: eNPCSteeringFlockingType zNPCSteeringFlocking::FindSteeringType(zNPCEntity **, int *, unsigned int)
//   locals: float updateRadius; float checkRadius2; unsigned int numberOfEntitiesNeedsProcessing; unsigned int i; zNPCEnti
//           ty *npcEntity; int i; float camDistXZ2

// 0x80200580, size 0x318, line 666
// TODO: bool zNPCSteeringFlocking::TurnToFaceXZ(int, zNPCEntity *, const xVec3 *, float, float)
//   locals: xVec3 targetV; float targetVDistance2; float currentYaw

// 0x802008B0, size 0x60C, line 725
// TODO: eSteeringResultOld zNPCSteeringFlocking::ApplySteering(zNPCEntity **, int *, unsigned int, float)
//   locals: int nextTimePeriodNum; int curTimePeriodNum; unsigned int i; xVec3 vel; zNPCSteeringFlockingBroadPhaseCollisio
//           nCache collisionCache; zSteeringFlockingDynamics steeringDynamics; xVec3 facing; xVec3 dVel; zNPCEntity *npcEn
//           t

// 0x80200EC0, size 0x2F0, line 865
// TODO: void zNPCSteeringFlocking::ApplyBasicMotion(zNPCEntity **, int *, unsigned int, float)
//   locals: unsigned int pathModifier; float curPhi; float globalX; float globalZ; unsigned int i; xVec3 npcDirLocal; xVec
//           3 npcPosLocal; xVec3 npcDir; xVec3 npcPos

// 0x802011B0, size 0x164, line 939
// TODO: void zNPCSteeringFlocking::CalculateFlockCenterAndAlignment(zNPCEntity **, int *, unsigned int)
//   locals: int totalActiveNeighbourNPC; unsigned int i; float oneOverNumbers

// 0x80201320, size 0x81C, line 993
// TODO: void zNPCSteeringFlocking::CalculateAcc(xVec3 &, zSteeringFlockingDynamics &, float)
//   locals: float accMag; float WallAvoidanceMag; xVec3 WallAvoidanceAcc; float SphereAvoidanceMag; xVec3 SphereAvoidanceA
//           cc; float SeperationMag; xVec3 SeperationAcc; float PlayerAvoidanceMag; xVec3 PlayerAvoidanceAcc; float Alignm
//           entMag; xVec3 AlignmentAcc; float CohesionMag; xVec3 CohesionAcc; float WanderMag; xVec3 WanderAcc; float Seek
//           Mag; xVec3 SeekAcc; float FleeMag; xVec3 FleeAcc

// 0x80201B40, size 0x1BC, line 1111
// TODO: bool zNPCSteeringFlocking::CalculateVelConstraints(xVec3 &, zSteeringFlockingDynamics &, float)
//   locals: bool nonZeroDVel; float oldSpeed2; xVec3 oldVelXZ; float oldSpeed; float accMag

// 0x80201D00, size 0xFC, line 1164
// TODO: bool zNPCSteeringFlocking::AccumulateVec(xVec3 &, float &, const float, const xVec3 &, const float, const float)
//   locals: xVec3 scaledVecToAdd; float scaledMagToAddXZ; float scale; xVec3 truncatedVector; float wantedMagXZ

// 0x80201E00, size 0x414, line 1240
// TODO: float zNPCSteeringFlocking::GetWallAvoidanceAcc(xVec3 &, zSteeringFlockingDynamics &, float)
//   locals: zWallNetPosition *curWallNetPos; zWallNet *wallNet; int numberOfAccsApplied; float normalVelY; float speed; in
//           t curFeeler; zWallNetCollis wallNetCollis; float curCollDist; xVec3 *curCollNormal; bool collFound; xVec3 Worl
//           dFeeler; float yFeelerLength; float remainingDist; xVec3 curAcc

// 0x80202220, size 0x72C, line 1464
// TODO: float zNPCSteeringFlocking::GetSeekAcc(xVec3 &, zSteeringFlockingDynamics &, float)
//   locals: xVec3 desiredVelocity; int numberOfAccsAdded; int i; xVec3 desiredAcc; xVec3 *desPos; xBase *base; xEnt *ent; 
//           float timMultiplier; float oneOverAccNumber

// 0x80202950, size 0x6A4, line 1601
// TODO: float zNPCSteeringFlocking::GetFleeAcc(xVec3 &, zSteeringFlockingDynamics &, float)
//   locals: xVec3 desiredVelocity; int numberOfAccsAdded; int i; xVec3 desiredAcc; xVec3 *desPos; xBase *base; xEnt *ent; 
//           float oneOverAccNumber

// 0x80203000, size 0x338, line 1734
// TODO: float zNPCSteeringFlocking::GetSeperationAcc(xVec3 &, zSteeringFlockingDynamics &, float)
//   locals: unsigned int curFlockerNum; unsigned int numberOfFlockers; unsigned int i; float dist2; float dist; xVec3 Sepe
//           rationFromAgent

// 0x80203340, size 0x378, line 1777
// TODO: float zNPCSteeringFlocking::GetPlayerAvoidanceAcc(xVec3 &, zSteeringFlockingDynamics &, float)
//   locals: int i; float dist2; xVec3 *playerPos; float accMag; float dist; xVec3 SeperationFromPlayer

// 0x802036C0, size 0x1B4, line 2025
// TODO: void zNPCSteeringFlockingBroadPhaseCollisionCache::Build(xVec3 *, float, float, zNPCEntity **, int *, unsigned int, float)
//   locals: xVec3 boxLower; xVec3 boxUpper; float maxXZdpos; float maxYdpos; unsigned int i
