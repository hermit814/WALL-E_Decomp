// 0x800074C0, size 0x9C8, line 303
// TODO: bool HavokRayCastStopFilterCollide(const hkVector4 &, const hkVector4 &, hkVector4 &, float &, void **, const hkBaseObject **, int, unsigned int)
//   locals: hkpAllRayHitCollector collector; bool inFilterList; int i; hkpWorldRayCastOutput hit; int j; hkVector4 targetV
//           ector

// 0x80008330, size 0xECC, line 356
// TODO: bool HavokObjectLinearCastCollide(const hkpCollidable *, const hkVector4 &, const hkVector4 &, hkVector4 &, float &, void **, const hkBaseObject **, int)
//   locals: hkpAllCdPointCollector collector; hkpLinearCastInput castInput; bool inFilterList; hkpBoxShape pshape; hkpRigi
//           dBodyCinfo ci; hkpRigidBody b; int i; int j; hkVector4 targetVector

// 0x800093E0, size 0x870, line 549
// TODO: hkpRigidBody * _getEntityRigidBodyCreateInfo(xEnt *)
//   locals: hkVector4 pos; hkQuaternion rot; float mass; hkpShape *sourceShape; hkVector4 vScale; unsigned int filter; Wor
//           ld::ModelPrototypeEntity *modelProto; hkpShape *scaled_shape; hkpRigidBody *pRigidBody; World::CollisionMeshBl
//           obEntity *collMesh; xMat4x3 *pMat; xMat3x3 tempMat; xQuat quat

// 0x8000A2B0, size 0xC, line 655
void AddToHavokEntityWorld(hkpRigidBody *a0, xEnt *a1) {
    a0->m_userData = (unsigned long)a1;
    xHavok_AddToSimWorld(a0, (hkpEntityActivation)1);
}

// 0x8000A2C0, size 0x780, line 661
// TODO: void _ResetBody(xEnt *)
//   locals: hkVector4 pos; hkQuaternion rot; hkVector4 vScale; unsigned int filter; xMat4x3 *pMat; xMat3x3 tempMat; xQuat 
//           quat

// 0x8000ACE0, size 0x3EC, line 778
// TODO: void AddToHavokSimWorld(xEnt *)
//   locals: World::ModelPrototypeEntity *modelProto; World::CollisionMeshBlobEntity *collMesh; hkVector4 vScale; xMat4x3 *
//           pMat

// 0x8000B0D0, size 0x180, line 836
// TODO: bool xHavok_SetEvePlayerFromCharacterProxyMotion(zPlayer *, hkpCharacterProxy *)
//   locals: hkpSurfaceInfo ground; xEntFrame *frame; hkpShapePhantom *m_phantom; hkTransform *proxyTransform; xVec3 proxyU
//           p; xVec3 proxyPos

// 0x8000B250, size 0x9C4, line 887
// TODO: bool xHavok_SetWallePlayerFromCharacterProxyMotion(zWallePlayer *, hkpCharacterProxy *, float)
//   locals: xEntFrame *frame; hkVector4 *proxy_pos; hkpShapePhantom *m_phantom; hkTransform *proxy_transform; hkpSurfaceIn
//           fo ground; xVec3 up; hkVector4 down; zPlayerInput *pad; xVec3 oldPos; xVec3 adjustVec; xVec3 deltaPos; float y
//           Diff; xVec3 *surfaceNorm; float tiltedCosAngle; float tiltedAngle; Math::Quaternion oldOrientationQuat; Math::
//           Quaternion surfaceNormalQuat; Math::Quaternion targetOrientationQuat; float diffBlendAngle; float blendAmount;
//            xVec3 targetMovementSurfaceNormal; Math::Quaternion moveNormQuat; Math::Quaternion targetNormQuat; Math::Quat
//           ernion blendedQuat; hkRotation rotation; hkVector4 *col0; hkVector4 *col1; hkVector4 *col2; hkVector4 playerRi
//           ght; Math::Quaternion cappedQuat; Math::Quaternion upQuat; float capFraction

// 0x8000BCC0, size 0x174, line 1093
// TODO: bool xHavok_SetNPCFromCharacterProxyMotion(zNPCEntity *, hkpCharacterProxy *)
//   locals: xEntFrame *frame; hkVector4 *proxy_pos; hkVector4 *proxy_vel; hkpShapePhantom *m_phantom; hkpSurfaceInfo groun
//           d; hkVector4 up; hkVector4 down
