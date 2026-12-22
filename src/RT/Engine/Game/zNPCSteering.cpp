// 0x80131CE0, size 0x430, line 71
// TODO: void zNPCSteeringCollisionHandler::HandleWallnetEdges(hkpSimplexSolverInput &)
//   locals: zNPCEntity *npcEnt; zNPCSteering *npcSteering; zWallNetPosition *wallNetPos; float boundR; xVec3 *npcPos; xVec
//           3 *npcVel; float dt; int searchStartTriId; zWallNet *wallNet; int searchTriangles[256]; int searchTrianglesFro
//           nt; int searchTrianglesBack; int isInSearchTriangles[256]; xVec3 closestPoint; int curSearchTriangle; int i; i
//           nt connectedTriangle; float edgeDistance; xVec3 edgeNormal

// 0x80132110, size 0x8, line 168
void zNPCSteeringCollisionHandler::processConstraintsCallback(const hkArray<hkpRootCdPoint> &a0, hkpSimplexSolverInput &a1) {
    this->HandleWallnetEdges(a1);
}

// 0x80132120, size 0xF4, line 184
// TODO: zNPCSteering::zNPCSteering()

// 0x80132240, size 0x124, line 236
// TODO: void zNPCSteering::AllAttached()
//   locals: xBase *b

// 0x80132370, size 0xCC, line 276
// TODO: void zNPCSteering::Detached(zNPCStatus *)

// 0x80132440, size 0xB8, line 282
// TODO: bool zNPCSteering::SystemEvent(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: xBase *to_param_widget; EventActionSwitchWallNet *params

// 0x80132500, size 0x410, line 345
// TODO: void zNPCSteering::ApplyHeadingToNPC(const xVec3 &, zNPCEntity *, float, bool)
//   locals: xVec3 headingCopy; float headingLength2; float currentYaw

// 0x80132910, size 0x520, line 424
// TODO: void zNPCSteering::ApplySteering(float)
//   locals: xVec3 acc; xVec3 internalAcc; xVec3 constrainedVel; xVec3 *pos; zNPCSteeringDest closestPos

// 0x80132E50, size 0x178, line 522
// TODO: void zNPCSteering::PostUpdate(float)

// 0x80132FD0, size 0x50, line 555
// TODO: void zNPCSteering::ApplyExternalForce(const xVec3 *)
//   locals: float npcMass

// 0x80133020, size 0x50, line 568
// TODO: void zNPCSteering::ApplyExternalImpulse(const xVec3 *)
//   locals: float npcMass
