// 0x80184C30, size 0x13B8, line 51
// TODO: void ProjectileCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &)
//   locals: hkpRigidBody *bodyA; hkpRigidBody *bodyB; hkpPhantom *phantomA; hkpPhantom *phantomB; xBase *baseA; xBase *bas
//           eB; xMat4x3 collisionMatrix; bool isDestructible; zProjectile *pProj; hkVector4 *contactNormal; hkpPropertyVal
//           ue projNormal; bool bProjectileIsA; Sext::SurfaceGamePlay *surfaceB; Sext::SurfaceGamePlay *surfaceA; zProject
//           ileTrajectory *pProjTraj; xEnt *pProjOwner; hkpRigidBodyCinfo infoNonProj; hkpRigidBody *pBody; xEnt *pEnt; bo
//           ol hitFrameProcessed; bool pEntB_PlaySound; bool pEntA_PlaySound; xEnt *pEntB; xEnt *pEntA; hkpRigidBodyCinfo 
//           infoB; hkpRigidBodyCinfo infoA; hkVector4 linearVelB; hkVector4 linearVelA; hkpRigidBody *obj; float resultFri
//           ction; float frictionB; float frictionA; bool usingTriSurfaceB; bool usingTriSurfaceA; unsigned int shapeKeyB;
//            hkInplaceArray<unsigned int, 8> data; int numDatas; unsigned int shapeKeyA; int indexB; int indexA; hkpProper
//           tyValue val; zEntSimpleObj *pEntSimp; xMat4x3 positionMatrix; zProjectile *pProjB; zProjectile *pProjA; hkVect
//           or4 bodyPos

// 0x801860E0, size 0x10, line 342
void ProjectileCollisionListener::contactProcessCallback(hkpContactProcessEvent &a0) {
    this->collisionFrameDampeningProcessed = false;
    this->collisionFrameHitProcessed = false;
    this->collisionFrameRibbonProcessed = false;
    this->EntCollisionListener::contactProcessCallback(a0);
}

// 0x801860F0, size 0x10, line 352
void ProjectileCollisionListener::entityDeletedCallback(hkpEntity *a0) {
    a0->removeCollisionListener(this);
}
