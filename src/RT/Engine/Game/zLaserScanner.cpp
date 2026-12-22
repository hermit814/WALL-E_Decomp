// 0x80151F30, size 0xB0, line 65
// TODO: void zLaserScannerNS::zLaserScannerLOSHitCollector::addRayHit(const hkpCdBody &, const hkpShapeRayCastCollectorOutput &)
//   locals: xBase *base

#ifdef NON_MATCHING
// 0x800E6120, size 0x68, line 117. Compiles, but does not match the original code.
void zLaserScanner::Init(xEnt *a0) {
    float t1 = xVec3::m_Null.x;
    float t2 = xVec3::m_Null.y;
    float t3 = xVec3::m_Null.z;
    this->owner = a0;
    this->originLocalOffset.x = t1;
    this->originLocalOffset.y = t2;
    this->originLocalOffset.z = t3;
    unsigned int t4 = xStrHash("%d" + 312);
    unsigned long long t5 = xUIDMgrFindUID(t4);
    this->spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(t5);
}
#endif

// 0x800E6190, size 0x46C, line 147
// TODO: void zLaserScanner::Start()
//   locals: float forceAgeRate

// 0x800E6600, size 0xB4, line 166
// TODO: void zLaserScanner::Update(float)

// 0x800E66C0, size 0x4F4, line 192
// TODO: void zLaserScanner::UpdateScan(float)
//   locals: xVec3 pos; xVec3 *at; xVec3 *up; xVec3 fullFrustumNormals[6]; xVec3 fullFrustumPts[6]; xVec3 fullFrustumLeftCo
//           rners[4]; xVec3 fullFrustumRightCorners[4]; xVec3 down; xVec3 tempLeft; xVec3 tempRight; xVec3 cur[4]; xVec3 c
//           urNormal; xVec3 bottomBack_bottomFront; xVec3 bottomBack_topBack; xVec3 normals[4]; xVec3 pts[4]; xVec3 temp; 
//           zScene *s; int typeIndex; zFloatingCollectible *target; zFloatingCollectible *end; float dist; xVec3 test; boo
//           l inside; xVec3 targetPos; int i; float dotted

// 0x800E6CE0, size 0x4D4, line 552
// TODO: void zLaserScanner::End()

// 0x800E71C0, size 0x10, line 566
void zLaserScanner::LockOn(xBase *a0) {
    this->lockedObject = a0;
    this->lockedOn = true;
}

// 0x800E71D0, size 0x8, line 600
bool zLaserScanner::Collecting() {
    return this->collecting;
}

// 0x800E71E0, size 0x8, line 606
bool zLaserScanner::Collected() {
    return this->collected;
}

// 0x800E71F0, size 0x1C, line 612
void zLaserScanner::SetScanOriginLocalOffset(const xVec3 &a0) {
    this->originLocalOffset.x = a0.x;
    this->originLocalOffset.y = a0.y;
    this->originLocalOffset.z = a0.z;
}

// 0x800E7210, size 0x428, line 618
// TODO: bool zLaserScanner::HasObjectWithinRange(const xMat4x3 &, float)
//   locals: zScene *s; int typeIndex; zFloatingCollectible *target; zFloatingCollectible *end; float cosHorizontal; float 
//           cosVertical; xVec3 localTargetDirYZ; xVec3 localTargetDirXZ; xVec3 localTargetDir; float dist2; xVec3 targetDi
//           r; xVec3 targetPos

// 0x800E7640, size 0x2AC, line 672
// TODO: void zLaserScanner::getScanPolygon(float, const xVec3 &, xVec3 *)
//   locals: xVec3 *at; xVec3 *up; xVec3 bottomVec; xVec3 topVec
