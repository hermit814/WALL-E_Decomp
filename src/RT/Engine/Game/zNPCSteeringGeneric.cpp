// 0x80135D90, size 0xD4, line 132
// TODO: void zNPCSteeringGeneric::Attached(const zNPCStatus *)

// 0x80135E70, size 0x120, line 157
// TODO: void zNPCSteeringGeneric::AllAttached()
//   locals: xBase *b

// 0x80135F90, size 0x84, line 202
// TODO: void zNPCSteeringGeneric::SetSteeringParams(zNPCSteeringParams *)

// 0x80136020, size 0x44, line 226
// TODO: void zNPCSteeringGeneric::SetDestination(const xVec3 *)

// 0x80136070, size 0xC, line 248
// TODO: void zNPCSteeringGeneric::Detached(zNPCStatus *)

// 0x80136080, size 0x4, line 253
// TODO: void zNPCSteeringGeneric::Reset(const zNPCStatus *)

// 0x80136090, size 0xEC, line 257
// TODO: bool zNPCSteeringGeneric::SystemEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zWallNet *npcWallNet; xBase *toParamWidgetPtr; EventActionSwitchWallNet *params

// 0x80136180, size 0x36C, line 387
// TODO: bool zNPCSteeringGeneric::TurnToFaceXZ(zNPCEntity *, const xVec3 *, float, float)
//   locals: xVec3 targetV; float targetVDistance2; float currentYaw

// 0x801364F0, size 0x3F0, line 446
// TODO: eSteeringResultOld zNPCSteeringGeneric::ApplySteering(zNPCEntity *, float)
//   locals: zSteeringGenericDynamics steeringDynamics; xVec3 dVel; xVec3 facing

// 0x801368F0, size 0x570, line 508
// TODO: void zNPCSteeringGeneric::CalculateAcc(xVec3 &, zSteeringGenericDynamics &, float)
//   locals: float accMagXZ; zNPCSteeringGenericParams *params; xVec3 mainAcc; float mainMagXZ; xVec3 wanderAcc; float wand
//           erMagXZ; float WallAvoidanceMag; xVec3 WallAvoidanceAcc; float CircleAvoidanceMag; xVec3 CircleAvoidanceAcc

// 0x80136E60, size 0x364, line 715
// TODO: void zNPCSteeringGeneric::CalculateFacing(xVec3 &, zSteeringGenericDynamics &, float)

// 0x801371D0, size 0xEC, line 822
// TODO: bool zNPCSteeringGeneric::AccumulateVecXZ(xVec3 &, float &, const float, const xVec3 &, const float)
//   locals: float scale; xVec3 truncatedVector; float wantedMagXZ

// 0x801372C0, size 0x250, line 855
// TODO: float zNPCSteeringGeneric::GetWanderAcc(xVec3 &, zSteeringGenericDynamics &, float)
//   locals: float JitterThisTimeSlice; xVec3 RandomVector; float magForward; float magRandom; xVec3 wanderAccLocal

// 0x80137510, size 0x29C, line 896
// TODO: float zNPCSteeringGeneric::GetWallAvoidanceAcc(xVec3 &, zSteeringGenericDynamics &, float)
//   locals: float speed; xVec3 swcDir; float sweepDist; zWallNetPosition swcStart; zWallNetCollis wallNetAvoidanceCollis; 
//           float avoidanceAccScale

// 0x801377B0, size 0x2C0, line 993
// TODO: float zNPCSteeringGeneric::GetSeekAcc(xVec3 &, zSteeringGenericDynamics &, float)
//   locals: xVec3 desiredVelocity

// 0x80137A70, size 0x288, line 1030
// TODO: float zNPCSteeringGeneric::GetSeekDirAcc(xVec3 &, zSteeringGenericDynamics &, float)
//   locals: xVec3 desiredVelocity; float destLength

// 0x80137D00, size 0x420, line 1047
// TODO: float zNPCSteeringGeneric::GetArriveAcc(xVec3 &, zSteeringGenericDynamics &, float)
//   locals: xVec3 PIDOutput; xVec3 desiredVelocity

// 0x80138120, size 0x87C, line 1096
// TODO: float zNPCSteeringGeneric::GetPursuitAcc(xVec3 &, zSteeringGenericDynamics &, float)
//   locals: xVec3 predictedPos; float predictionTime; float speedSum; float distance; xVec3 toDestination; float destinati
//           onSpeed; xVec3 desiredVelocity

// 0x801389A0, size 0x2CC, line 1163
// TODO: float zNPCSteeringGeneric::GetFleeAcc(xVec3 &, zSteeringGenericDynamics &, float)
//   locals: xVec3 desiredVelocity

// 0x80138C70, size 0x1B4, line 1635
// TODO: float zNPCSteeringGeneric::GetCircleAvoidanceAcc(xVec3 &, zSteeringGenericDynamics &, float)
//   locals: float avoidanceDist; xVec3 avoidanceDir; xVec3 curVelXZ; float curSpeedXZ; xSphere sphere

// 0x80138E30, size 0x1D8, line 1685
// TODO: bool zNPCSteeringGeneric::GetFrictionDVel(xVec3 &, zSteeringGenericDynamics &, float)
//   locals: xVec3 frictionDVel; xVec3 curFinalVelXZ; float curSpeedXZ2; float curSpeedXZ; float accMag
