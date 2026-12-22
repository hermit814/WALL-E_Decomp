// 0x8018BD60, size 0x68, line 41
// TODO: eProjectileType zProjectileTypes_GetTypeFromTrajectory(eProjectileTrajectoryType)

// 0x8018BDD0, size 0x78, line 76
// TODO: eProjectileTrajectoryType zProjectileTrajectoryTypes_GetTrajectoryFromType(eProjectileType)

// 0x8018BE50, size 0x84, line 154
// TODO: void zProjectileTrajectory::Cleanup()

// 0x8018BEE0, size 0x2B0, line 164
// TODO: void zProjectileTrajectory::Setup(zProjectile *, zProjectileLaunchData *, unsigned long long)
//   locals: World::ModelPrototypeEntity *proto

// 0x8018C190, size 0x114, line 198
// TODO: void zProjectileTrajectory::ReapplyAllInputParameterForces()

// 0x8018C2B0, size 0xC8, line 205
// TODO: void zProjectileTrajectory::GetCurrentPositionAndLinearVelocity(xVec3 &, xVec3 &)
//   locals: xMat4x3 transform

#ifdef NON_MATCHING
// 0x8018C380, size 0x94, line 219. Compiles, but does not match the original code.
void zProjectileTrajectory::Update(float a0) {
    this->prevMatrix.right = this->matrix.right;
    this->prevMatrix.flags = this->matrix.flags;
    this->prevMatrix.up = this->matrix.up;
    this->prevMatrix.pad1 = this->matrix.pad1;
    this->prevMatrix.at = this->matrix.at;
    this->prevMatrix.pad2 = this->matrix.pad2;
    this->prevMatrix.pos = this->matrix.pos;
    this->prevMatrix.pad3 = this->matrix.pad3;
}
#endif

// 0x8018C420, size 0x1A8, line 225
// TODO: void zProjectileTrajectory::PostPlayerUpdate(float)

// 0x8018C5D0, size 0x9C, line 239
// TODO: void zProjectileTrajectory::PostPhysicsUpdate(float)

// 0x8018C670, size 0x120, line 248
// TODO: void zProjectileTrajectory::ApplyForce(xVec3 &, float)

// 0x8018C790, size 0x68, line 257
// TODO: void zProjectileTrajectory::ApplySoftKeyframe(const xVec3 &, float)

// 0x8018C800, size 0xCC, line 263
// TODO: void zProjectileTrajectory::ForceVelocities(const xVec3 &, const xVec3 &)

#ifdef NON_MATCHING
// 0x8018C8D0, size 0xD4, line 272. Compiles, but does not match the original code.
void zProjectileTrajectory::SwitchHavokMode(zProjectileHavok::eHavok_Mode a0, zProjectileLaunchData *a1, zProjectileController *a2) {
    if (a0 - 1 > 1) {
        if (!a0) {
            this->attachedEnt = a1->attachedEnt;
            this->attachedEntBone = a1->attachedEntBone;
            this->havokChild->SwitchHavokMode(a0, a1);
        }
    } else {
        this->attachedEnt = 0;
        this->attachedEntBone = -1;
        this->havokChild->SwitchHavokMode(a0, a1);
    }
    if (a2 && a0) {
        zProjectileHavok *t1 = this->havokChild;
        t1->havokSimObj.pRigidBody->setMass(a2->mass);
        t1->havokSimObj.pRigidBody->m_material.m_friction = a2->friction;
        t1->havokSimObj.pRigidBody->m_material.m_restitution = a2->elasticity;
        this->ReapplyAllInputParameterForces();
    }
}
#endif

// 0x8018C9B0, size 0xC4, line 302
// TODO: hkpConstraintInstance * zProjectileTrajectory::CreateConstraint(zProjectileTrajectory *, void *, hkpRagdollConstraintData *)

// 0x8018CA80, size 0xC, line 308
int zProjectileTrajectory::GetNumConstraints() {
    hkpRigidBody *t1 = this->havokChild->havokSimObj.pRigidBody;
    return t1->getNumConstraints();
}

// 0x8018CA90, size 0x3C, line 314
void zProjectileTrajectory::RemoveConstraint(hkpConstraintInstance *constraint) {
    this->havokChild->havokSimObj.pRigidBody->getNumConstraints();
    xHavok_RemoveFromSimWorldConstraint(constraint);
}

// 0x8018CAD0, size 0x60, line 320
// TODO: void zProjectileTrajectory::RemoveFromHavok()

#ifdef NON_MATCHING
// 0x8018CB30, size 0x78, line 326. Compiles, but does not match the original code.
bool zProjectileTrajectory::IsHittable(const xVec3 &a0, const xVec3 &a1, float a2, xVec3 &a3) {
    xVec3 targetPosition;
    float t1 = a1.x;
    float t2 = a0.x;
    float t3 = t1 * a2 + t2;
    float t4 = a1.z;
    float t5 = a0.z;
    float t6 = t4 * a2 + t5;
    targetPosition.y = a1.y * a2 + a0.y;
    targetPosition.x = t3;
    targetPosition.z = t6;
    return this->ComputeTrajectory(a0, targetPosition, a3, 0.7853982f, 1000.0f, 0.0f);
}
#endif

#ifdef NON_MATCHING
// 0x8018CBB0, size 0x28, line 334. Compiles, but does not match the original code.
bool zProjectileTrajectory::IsHittable(const xVec3 &a0, const xVec3 &a1, xVec3 &a2) {
    return this->ComputeTrajectory(a0, a1, a2, 0.7853982f, 1000.0f, 0.0f);
}
#endif

// 0x8018CBE0, size 0x150, line 365
// TODO: void zProjectileTrajWALLECubeMagnetic::Setup(zProjectile *, zProjectileLaunchData *, unsigned long long)
//   locals: hkpRigidBody *childBody; xVec3 pos; hkVector4 min; hkVector4 max; hkAabb newAabb; hkpPropertyValue prop

// 0x8018CDA0, size 0x9C, line 407
// TODO: void zProjectileTrajWALLECubeMagnetic::Cleanup()

// 0x8018CE40, size 0x84, line 417
// TODO: void zProjectileTrajWALLECubeMagnetic::RemoveFromHavok()

// 0x8018CED0, size 0x154, line 427
// TODO: void zProjectileTrajWALLECubeMagnetic::Update(float)
//   locals: hkVector4 *hkPos; xVec3 pos

// 0x8018D030, size 0x788, line 438
// TODO: void zProjectileTrajWALLECubeMagnetic::PostPlayerUpdate(float)
//   locals: xVec3 forceVec; hkVector4 *magnetPos; unk::hkArray *overlaps; float phantomRad2; int c; hkpPhantom *phantom; h
//           kpRigidBody *rBody; hkVector4 objDist; xBase *bodyOwner; int prop; xVec3 vel; hkpCharacterProxyCinfo info; hkp
//           CharacterProxy *npcProxy; zNPCEntity *npcEnt; hkVector4 vel; hkpCharacterProxy *playerProxy

// 0x8018D9A0, size 0x1D4, line 554
// TODO: bool zProjectileTrajLinear::ComputeTrajectory(const xVec3 &, const xVec3 &, xVec3 &, float, float, float)
//   locals: float len

// 0x8018DB80, size 0x424, line 568
// TODO: bool zProjectileTrajGravityParabola::ComputeTrajectory(const xVec3 &, const xVec3 &, xVec3 &, float, float, float)
//   locals: float parabolaAngle; xParabola results; xVec3 velocityDirection; xVec3 xzProjectedUnitVector

// 0x8018DFB0, size 0x38, line 605
void zProjectileTrajEveLaser::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->zProjectileTrajectory::Setup(a0, a1, a2);
    this->targetedProjectileID = 0;
    this->killedByTrajectory = false;
}

// 0x8018DFF0, size 0x1DC, line 614
// TODO: bool zProjectileTrajEveLaser::ComputeTrajectory(const xVec3 &, const xVec3 &, xVec3 &, float, float, float)
//   locals: xVec3 distanceVector

// 0x8018E1D0, size 0xCC, line 634
// TODO: void zProjectileTrajEveLaser::SwitchHavokMode(zProjectileHavok::eHavok_Mode, zProjectileLaunchData *, zProjectileController *)
//   locals: zWallePlayer *wPlayer

// 0x8018E2A0, size 0x12C, line 651
// TODO: void zProjectileTrajEveLaser::ProcessProjectileProjectileCollision(zProjectile *)
//   locals: hkTransform tempXform

// 0x8018E3D0, size 0x44, line 678
void zProjectileTrajStraight::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->owner = a0;
    this->start.x = a1->launchPos.x;
    this->start.y = a1->launchPos.y;
    this->start.z = a1->launchPos.z;
    this->dir.x = a1->launchDir.x;
    this->dir.y = a1->launchDir.y;
    this->dir.z = a1->launchDir.z;
    this->speed = 1.0f;
}

#ifdef NON_MATCHING
// 0x8018E420, size 0x7C, line 694. Compiles, but does not match the original code.
void zProjectileTrajParabola::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->owner = a0;
    this->parabola.initPos.x = a1->launchPos.x;
    this->parabola.initPos.y = a1->launchPos.y;
    this->parabola.initPos.z = a1->launchPos.z;
    float t1 = a1->launchDir.x;
    this->parabola.initVel.x = t1;
    float t2 = a1->launchDir.y;
    this->parabola.initVel.y = t2;
    float t3 = a1->launchDir.z;
    this->parabola.initVel.z = t3;
    float t4 = a1->parabolaSpeed;
    float t5 = t1 * t4;
    this->parabola.gravity = 9.81f;
    float t6 = t2 * t4;
    float t7 = t3 * t4;
    this->parabola.initVel.x = t5;
    this->parabola.initVel.y = t6;
    this->parabola.initVel.z = t7;
    this->parabola.maxTime = a1->parabolaDuration;
    this->parabola.minTime = 0.0f;
    this->speed = a1->parabolaSpeed;
}
#endif

// 0x8018E4A0, size 0x34, line 707
void zProjectileTrajTrackTarget::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->owner = a0;
    this->pos.x = a1->launchPos.x;
    this->pos.y = a1->launchPos.y;
    this->pos.z = a1->launchPos.z;
    this->target = a1->target;
    this->speed = 1.4f;
}

// 0x8018E4E0, size 0x1A4, line 716
// TODO: void zProjectileTrajTrackTarget::Update(float)
//   locals: xVec3 targetPos

#ifdef NON_MATCHING
// 0x8018E690, size 0x5C, line 729. Compiles, but does not match the original code.
void zProjectileTrajHover::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->owner = a0;
    this->pos.x = a1->launchPos.x;
    float t1 = a1->launchPos.y;
    this->pos.y = t1;
    this->pos.z = a1->launchPos.z;
    this->speed = 1.0f;
    zProjectileController *t2 = a0->controller;
    float t3 = t2->timeToTarget;
    float t4 = 1.0f * t3;
    this->flip = false;
    this->fullHeight = t4;
    float t5 = 0.5f * t4 + t1;
    this->minY = t1 - 0.5f * t4;
    this->maxY = t5;
}
#endif

#ifdef NON_MATCHING
// 0x8018E6F0, size 0x9C, line 741. Compiles, but does not match the original code.
void zProjectileTrajHover::Update(float a0) {
    bool t1 = this->flip;
    float t2 = this->pos.y;
    float t4 = this->pos.z;
    this->prevPos.x = this->pos.x;
    this->prevPos.y = t2;
    this->prevPos.z = t4;
    float v1;
    if (t1) {
        v1 = -1.0f * this->speed;
    } else {
        v1 = this->speed;
    }
    float t6 = v1 * a0 + this->pos.y;
    if (t6 >= this->maxY) {
        bool t7 = this->flip;
        this->pos.y = this->maxY;
        this->flip = t7 == 0;
        return;
    } else {
        if (t6 <= this->minY) {
            bool t8 = this->flip;
            this->pos.y = this->minY;
            this->flip = t8 == 0;
            return;
        } else {
            this->pos.y = t6;
            return;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8018E790, size 0xAC, line 766. Compiles, but does not match the original code.
void zProjectileTrajHover::Shift(xVec3 &a0) {
    if (!(a0.z * a0.z + (a0.x * a0.x + a0.y * a0.y) > 0.0f)) {
        return;
    }
    float t1 = this->pos.y;
    float t2 = this->pos.z;
    float t3 = this->prevPos.x;
    this->pos.x = this->pos.x + a0.x;
    float t4 = this->prevPos.y;
    float t5 = this->prevPos.z;
    float t6 = this->maxY;
    float t7 = this->minY;
    this->pos.y = t1 + a0.y;
    this->pos.z = t2 + a0.z;
    this->prevPos.x = t3 + a0.x;
    this->prevPos.y = t4 + a0.y;
    this->prevPos.z = t5 + a0.z;
    this->maxY = t6 + a0.y;
    this->minY = t7 + a0.y;
}
#endif
