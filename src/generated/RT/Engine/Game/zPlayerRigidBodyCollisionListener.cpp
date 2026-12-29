// 0x80172FB0, size 0x54, line 27
zPlayerRigidBodyCollisionListener::zPlayerRigidBodyCollisionListener(hkpRigidBody *body) : EntCollisionListener(body, 0.05f), pPlayer(0) {

}

// 0x80173010, size 0x610, line 44
// TODO: void zPlayerRigidBodyCollisionListener::contactProcessCallback(hkpContactProcessEvent &)
//   locals: hkpRigidBody *pBodyA; hkpRigidBody *pBodyB; bool usingTriSurfaceB; bool usingTriSurfaceA; Sext::SurfaceGamePla
//           y *surfaceB; Sext::SurfaceGamePlay *surfaceA; hkInplaceArray<unsigned int, 8> data; int numDatas; unsigned int
//            shapeKeyB; unsigned int shapeKeyA; hkVector4 linearVelB; hkVector4 linearVelA; xEnt *pEntB; xEnt *pEntA; hkpR
//           igidBodyCinfo infoB; hkpRigidBodyCinfo infoA; void *userDataB; void *userDataA; hkpDynamicsContactMgr *cm; hkV
//           ector4 surfaceVelocityHavok; hkVector4 *normalHavok; xVec3 surfaceVelocityEngine; xMat4x3 *engineTransform; xV
//           ec3 materialModifier; xVec3 binormal; xVec3 normalEngine; xVec3 forward; TriangleInfo *pTriInfo

// 0x80173620, size 0xF60, line 220
// TODO: void zPlayerRigidBodyCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &)
//   locals: hkpRigidBody *bodyA; hkpRigidBody *bodyB; Sext::EventActionHit params; float resultFriction; bool usingTriSurf
//           aceB; bool usingTriSurfaceA; Sext::SurfaceGamePlay *surfaceB; Sext::SurfaceGamePlay *surfaceA; hkInplaceArray<
//           unsigned int, 8> data; int numDatas; unsigned int shapeKeyB; unsigned int shapeKeyA; int indexB; int indexA; f
//           loat frictionB; float frictionA; hkVector4 linearVelB; hkVector4 linearVelA; xEnt *pEntNotPlayer; xEnt *pEntB;
//            xEnt *pEntA; hkpRigidBodyCinfo infoB; hkpRigidBodyCinfo infoA; void *userDataB; void *userDataA; hkpRigidBody
//            *obj; hkpPropertyValue val; float angle; float dot; int surfaceVFXType; char *spawnPtUIDName; zFXScriptSpawnP
//           t *spawnPt; zFXScriptSpawnPt *sPt

// 0x801745A0, size 0x10, line 422
void zPlayerRigidBodyCollisionListener::entityDeletedCallback(hkpEntity *a0) {
    a0->removeCollisionListener(this);
}

// 0x801745B0, size 0x610, line 427
// TODO: void zPlayerEveRigidBodyCollisionListener::contactProcessCallback(hkpContactProcessEvent &)
//   locals: hkpRigidBody *pBodyA; hkpRigidBody *pBodyB; bool usingTriSurfaceB; bool usingTriSurfaceA; Sext::SurfaceGamePla
//           y *surfaceB; Sext::SurfaceGamePlay *surfaceA; hkInplaceArray<unsigned int, 8> data; int numDatas; unsigned int
//            shapeKeyB; unsigned int shapeKeyA; hkVector4 linearVelB; hkVector4 linearVelA; xEnt *pEntB; xEnt *pEntA; hkpR
//           igidBodyCinfo infoB; hkpRigidBodyCinfo infoA; void *userDataB; void *userDataA; hkpDynamicsContactMgr *cm; hkV
//           ector4 surfaceVelocityHavok; hkVector4 *normalHavok; xVec3 surfaceVelocityEngine; xMat4x3 *engineTransform; xV
//           ec3 materialModifier; xVec3 binormal; xVec3 normalEngine; xVec3 forward; TriangleInfo *pTriInfo

// 0x80174BC0, size 0xC50, line 609
// TODO: void zPlayerEveRigidBodyCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &)
//   locals: hkpRigidBody *bodyA; hkpRigidBody *bodyB; Sext::EventActionHit params; float resultFriction; bool usingTriSurf
//           aceB; bool usingTriSurfaceA; Sext::SurfaceGamePlay *surfaceB; Sext::SurfaceGamePlay *surfaceA; hkInplaceArray<
//           unsigned int, 8> data; int numDatas; unsigned int shapeKeyB; unsigned int shapeKeyA; int indexB; int indexA; f
//           loat frictionB; float frictionA; hkVector4 linearVelB; hkVector4 linearVelA; xEnt *pEntNotPlayer; xEnt *pEntB;
//            xEnt *pEntA; hkpRigidBodyCinfo infoB; hkpRigidBodyCinfo infoA; void *userDataB; void *userDataA; hkpRigidBody
//            *obj; hkpPropertyValue val

// 0x80175810, size 0x10, line 788
void zPlayerEveRigidBodyCollisionListener::entityDeletedCallback(hkpEntity *a0) {
    a0->removeCollisionListener(this);
}
