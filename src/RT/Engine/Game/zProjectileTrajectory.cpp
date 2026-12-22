// 0x8018BD60, size 0x68, line 41
// TODO: eProjectileType zProjectileTypes_GetTypeFromTrajectory(eProjectileTrajectoryType)

// 0x8018BDD0, size 0x78, line 76
// TODO: eProjectileTrajectoryType zProjectileTrajectoryTypes_GetTrajectoryFromType(eProjectileType)

// 0x8018BE50, size 0x84, line 154
void zProjectileTrajectory::Cleanup() {
    zProjectileHavok *t1 = this->havokChild;
    if (t1->havokSimObj.pRigidBody) {
        xHavok_RemoveFromSimWorld(t1->havokSimObj.pRigidBody);
        t1->havokSimObj.pRigidBody = 0;
    }
    delete t1->projectileCollisionListener;
    zProjectileManager::factory.DeallocMem(this->havokChild);
    this->havokChild = 0;
}

// 0x8018BEE0, size 0x2B0, line 164
void zProjectileTrajectory::Setup(zProjectile *owner, zProjectileLaunchData *launchData, unsigned long long id) {
    this->owner = owner;
    this->model = launchData->model;
    xEnt *t1 = launchData->attachedEnt;
    if (t1) {
        this->attachedEnt = t1;
        this->attachedEntBone = launchData->attachedEntBone;
        this->matrix = t1->model->Mat;
    } else {
        if (launchData->mat) {
            this->matrix = *launchData->mat;
        } else {
            this->matrix = g_I3;
        }
        this->matrix.pos = launchData->launchPos;
    }
    World::ModelInstanceAsset *t2 = launchData->model;
    if (t2 && t2->modelPrototypeID != 0) {
        hkpShape *t3 = xOGRenderHelper::GetModelPrototypeEntity(t2)->collmeshBlob->pBodyShape;
        void *t4 = zProjectileManager::factory.AllocMem(64, (eFactoryMemType)16);
        void *v1;
        if (!t4) {
            v1 = 0;
        } else {
            if (t4) {
                ((World::ModelPrototypeEntity *)t4)->modelProto.renderableGeomMap = (unsigned short *)__vt__16zProjectileHavok;
                ((World::ModelPrototypeEntity *)t4)->modelProto.childTransforms = 0;
            }
            v1 = t4;
        }
        this->havokChild = (zProjectileHavok *)v1;
        ((zProjectileHavok *)v1)->Setup(this, id, t3, owner->controller, launchData);
        this->ReapplyAllInputParameterForces();
    }
}

// 0x8018C190, size 0x114, line 198
// TODO: void zProjectileTrajectory::ReapplyAllInputParameterForces()

// 0x8018C2B0, size 0xC8, line 205
// TODO: void zProjectileTrajectory::GetCurrentPositionAndLinearVelocity(xVec3 &, xVec3 &)
//   locals: xMat4x3 transform

// 0x8018C380, size 0x94, line 219
void zProjectileTrajectory::Update(float a0) {
    this->prevMatrix = this->matrix;
}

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

// 0x8018C8D0, size 0xD4, line 272
void zProjectileTrajectory::SwitchHavokMode(zProjectileHavok::eHavok_Mode a0, zProjectileLaunchData *a1, zProjectileController *a2) {
    if ((unsigned int)(a0 - 1) > 1) {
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

#ifdef NON_MATCHING
// 0x8018C9B0, size 0xC4, line 302. Compiles, but does not match the original code.
hkpConstraintInstance *zProjectileTrajectory::CreateConstraint(zProjectileTrajectory *a0, void *a1, hkpRagdollConstraintData *a2) {
    int t2;
    int t1;
    int t4;
    void *v1;
    void *t7;
    int t3;
    int t5;
    int t6;
    int t8;
    t1 = *(int *)((char *)a0 + 0x4);
    t2 = *(int *)((char *)this + 0x4);
    t3 = hkThreadMemory__s_threadMemoryInstance;
    t4 = ((hkThreadMemory *)t3)->allocateChunk(44, (HK_MEMORY_CLASS)44);
    *(unsigned short *)((char *)t4 + 0x4) = 44;
    if (t4) {
        t5 = *(int *)((char *)t2 + 0x20);
        t6 = *(int *)((char *)t1 + 0x20);
        t7 = __ct__21hkpConstraintInstanceFP9hkpEntityP9hkpEntityP17hkpConstraintDataQ221hkpConstraintInstance18ConstraintPriority((void *)t4, (void *)t5, (void *)t6, a2, 1);
        v1 = t7;
    } else {
        v1 = (void *)t4;
    }
    *(void **)((char *)v1 + 0x24) = a1;
    xHavok_AddToSimWorldConstraint((hkpConstraintInstance *)v1);
    if (*(unsigned short *)((char *)a2 + 0x4)) {
        t8 = *(short *)((char *)a2 + 0x6) - 1;
        *(unsigned short *)((char *)a2 + 0x6) = t8;
        if (!(short)t8 && a2) {
            ((VObj_0_0_E8EA *)a2)->f0(1);
        }
    }
    return (hkpConstraintInstance *)v1;
}
#endif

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
void zProjectileTrajectory::RemoveFromHavok() {
    zProjectileHavok *t1 = this->havokChild;
    if (t1->havokSimObj.pRigidBody) {
        xHavok_RemoveFromSimWorld(t1->havokSimObj.pRigidBody);
        t1->havokSimObj.pRigidBody = 0;
    }
    delete t1->projectileCollisionListener;
}

#ifdef NON_MATCHING
// 0x8018CB30, size 0x78, line 326. Compiles, but does not match the original code.
bool zProjectileTrajectory::IsHittable(const xVec3 &a0, const xVec3 &a1, float a2, xVec3 &a3) {
    xVec3 targetPosition;
    float n2 = a1.x * a2 + a0.x;
    float n1 = a1.y * a2 + a0.y;
    float n3 = a1.z * a2 + a0.z;
    targetPosition.y = n1;
    targetPosition.x = n2;
    targetPosition.z = n3;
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
void zProjectileTrajWALLECubeMagnetic::Cleanup() {
    zProjectileHavok *t1 = this->havokChild;
    if (t1->havokSimObj.pRigidBody) {
        xHavok_RemoveFromSimWorld(t1->havokSimObj.pRigidBody);
        t1->havokSimObj.pRigidBody = 0;
    }
    delete t1->projectileCollisionListener;
    zProjectileManager::factory.DeallocMem(this->havokChild);
    hkpAabbPhantom *t2 = this->magnetPhantom;
    this->havokChild = 0;
    if (t2) {
        xHavok_ImmediateRemoveFromSimWorldPhantomObject(t2);
    }
    this->magnetPhantom = 0;
}

// 0x8018CE40, size 0x84, line 417
void zProjectileTrajWALLECubeMagnetic::RemoveFromHavok() {
    zProjectileHavok *t1 = this->havokChild;
    if (t1->havokSimObj.pRigidBody) {
        xHavok_RemoveFromSimWorld(t1->havokSimObj.pRigidBody);
        t1->havokSimObj.pRigidBody = 0;
    }
    delete t1->projectileCollisionListener;
    if (this->magnetPhantom) {
        xHavok_ImmediateRemoveFromSimWorldPhantomObject(this->magnetPhantom);
    }
    this->magnetPhantom = 0;
}

// 0x8018CED0, size 0x154, line 427
// TODO: void zProjectileTrajWALLECubeMagnetic::Update(float)
//   locals: hkVector4 *hkPos; xVec3 pos

// 0x8018D030, size 0x788, line 438
// TODO: void zProjectileTrajWALLECubeMagnetic::PostPlayerUpdate(float)
//   locals: xVec3 forceVec; hkVector4 *magnetPos; unk::hkArray *overlaps; float phantomRad2; int c; hkpPhantom *phantom; h
//           kpRigidBody *rBody; hkVector4 objDist; xBase *bodyOwner; int prop; xVec3 vel; hkpCharacterProxyCinfo info; hkp
//           CharacterProxy *npcProxy; zNPCEntity *npcEnt; hkVector4 vel; hkpCharacterProxy *playerProxy

#ifdef NON_MATCHING
// 0x8018D9A0, size 0x1D4, line 554. Compiles, but does not match the original code.
bool zProjectileTrajLinear::ComputeTrajectory(const xVec3 &a0, const xVec3 &a1, xVec3 &a2, float a3, float a4, float a5) {
    float t1 = a1.y - a0.y;
    float t2 = a1.x - a0.x;
    float n2 = a1.y;
    float n5 = t1;
    float n1 = a1.x;
    float n3 = a1.z;
    float n4 = t2;
    float n6 = a1.z - a0.z;
    a2.x = n1;
    float t3 = t1 * t1;
    a2.y = n2;
    float t4 = a1.z - a0.z;
    float t5 = t2 * t2 + t3;
    a2.z = n3;
    float t6 = t4 * t4 + t5;
    a2.x = n4;
    a2.y = n5;
    a2.z = n6;
    if (t6 * xrsqrt(t6) > 0.0f) {
        float t7 = a2.z * a2.z + (a2.x * a2.x + a2.y * a2.y);
        float t8 = 1.0f / (t7 * xrsqrt(t7));
        float n7 = a2.x * t8;
        float n8 = a2.y * t8;
        float n9 = a2.z * t8;
        a2.x = n7;
        a2.y = n8;
        a2.z = n9;
    }
    float n10 = a2.x * this->owner->m_dynamicData.trajLaunchSpeed;
    float n11 = a2.y * this->owner->m_dynamicData.trajLaunchSpeed;
    float n12 = a2.z * this->owner->m_dynamicData.trajLaunchSpeed;
    a2.x = n10;
    a2.y = n11;
    a2.z = n12;
    return true;
}
#endif

// 0x8018DB80, size 0x424, line 568
// TODO: bool zProjectileTrajGravityParabola::ComputeTrajectory(const xVec3 &, const xVec3 &, xVec3 &, float, float, float)
//   locals: float parabolaAngle; xParabola results; xVec3 velocityDirection; xVec3 xzProjectedUnitVector

// 0x8018DFB0, size 0x38, line 605
void zProjectileTrajEveLaser::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->zProjectileTrajectory::Setup(a0, a1, a2);
    this->targetedProjectileID = 0;
    this->killedByTrajectory = false;
}

#ifdef NON_MATCHING
// 0x8018DFF0, size 0x1DC, line 614. Compiles, but does not match the original code.
bool zProjectileTrajEveLaser::ComputeTrajectory(const xVec3 &a0, const xVec3 &a1, xVec3 &a2, float a3, float a4, float a5) {
    xVec3 distanceVector;
    *(int *)((char *)&distanceVector + 0x4) = *(int *)((char *)&a1 + 0x4);
    *((int *)&distanceVector) = *(int *)&a1;
    *(int *)((char *)&distanceVector + 0x8) = *(int *)((char *)&a1 + 0x8);
    float t1 = distanceVector.y - a0.y;
    float t2 = distanceVector.x - a0.x;
    float t3 = distanceVector.z - a0.z;
    distanceVector.x = t2;
    float t4 = t3 * t3 + (t2 * t2 + t1 * t1);
    distanceVector.y = t1;
    distanceVector.z = t3;
    a2.x = t2;
    a2.y = t1;
    a2.z = t3;
    float t5 = 1.0f / (t4 * xrsqrt(t4));
    float t6 = distanceVector.z * distanceVector.z + (distanceVector.x * distanceVector.x + distanceVector.y * distanceVector.y);
    a2.x = a2.x * t5 * 1.0f;
    a2.y = a2.y * t5 * 1.0f;
    a2.z = a2.z * t5 * 1.0f;
    return !(this->owner->timeSinceThrow < t6 * xrsqrt(t6));
}
#endif

// 0x8018E1D0, size 0xCC, line 634
void zProjectileTrajEveLaser::SwitchHavokMode(zProjectileHavok::eHavok_Mode a0, zProjectileLaunchData *a1, zProjectileController *a2) {
    if (a0 == 1) {
        this->attachedEnt = 0;
        this->attachedEntBone = -1;
        this->havokChild->SwitchHavokMode((zProjectileHavok::eHavok_Mode)1, a1);
        if (a2) {
            zProjectileHavok *t1 = this->havokChild;
            t1->havokSimObj.pRigidBody->setMass(a2->mass);
            t1->havokSimObj.pRigidBody->m_material.m_friction = a2->friction;
            t1->havokSimObj.pRigidBody->m_material.m_restitution = a2->elasticity;
            this->ReapplyAllInputParameterForces();
        }
        if (*(unsigned char *)((char *)xglobals->players.playerArray[0] + 0x15a1) && *(int *)((char *)xglobals->players.playerArray[0] + 0x1598)) {
            this->targetedProjectileID = *(int *)((char *)xglobals->players.playerArray[0] + 0x1598);
        }
    }
}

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

// 0x8018E420, size 0x7C, line 694
void zProjectileTrajParabola::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    float t7;
    float t2;
    float t6;
    float t1;
    float t5;
    float t3;
    float t4;
    this->owner = a0;
    this->parabola.initPos.x = a1->launchPos.x;
    this->parabola.initPos.y = a1->launchPos.y;
    this->parabola.initPos.z = a1->launchPos.z;
    t1 = a1->launchDir.x;
    this->parabola.initVel.x = t1;
    t2 = a1->launchDir.y;
    this->parabola.initVel.y = t2;
    t3 = a1->launchDir.z;
    this->parabola.initVel.z = t3;
    t4 = a1->parabolaSpeed;
    t5 = t1 * t4;
    this->parabola.gravity = 9.81f;
    t6 = t2 * t4;
    t7 = t3 * t4;
    this->parabola.initVel.x = t5;
    this->parabola.initVel.y = t6;
    this->parabola.initVel.z = t7;
    this->parabola.maxTime = a1->parabolaDuration;
    this->parabola.minTime = 0.0f;
    this->speed = a1->parabolaSpeed;
}

// 0x8018E4A0, size 0x34, line 707
void zProjectileTrajTrackTarget::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->owner = a0;
    this->pos.x = a1->launchPos.x;
    this->pos.y = a1->launchPos.y;
    this->pos.z = a1->launchPos.z;
    this->target = a1->target;
    this->speed = 1.4f;
}

#ifdef NON_MATCHING
// 0x8018E4E0, size 0x1A4, line 716. Compiles, but does not match the original code.
void zProjectileTrajTrackTarget::Update(float dt) {
    xVec3 targetPos;
    this->prevPos = this->pos;
    float t1 = this->target->frame->mat.pos.z;
    float t2 = this->target->frame->mat.pos.x - this->pos.x;
    float t3 = 1.0f + this->target->frame->mat.pos.y;
    targetPos.x = this->target->frame->mat.pos.x;
    float t4 = t1 - this->pos.z;
    targetPos.y = t3;
    float t5 = t3 - this->pos.y;
    targetPos.z = t1;
    this->dir.x = t2;
    this->dir.y = t5;
    this->dir.z = t4;
    float t6 = t4 * t4 + (t2 * t2 + t5 * t5);
    if (!(t6 < 9.9999994e-11f)) {
        float t7 = 1.0f / (t6 * xrsqrt(t6));
        float t8 = this->dir.y * t7;
        float t9 = this->dir.z * t7;
        this->dir.x = this->dir.x * t7;
        this->dir.y = t8;
        this->dir.z = t9;
    }
    float t10 = dt * this->speed;
    this->pos.x = this->dir.x * t10 + this->pos.x;
    this->pos.y = this->dir.y * t10 + this->pos.y;
    this->pos.z = this->dir.z * t10 + this->pos.z;
}
#endif

#ifdef NON_MATCHING
// 0x8018E690, size 0x5C, line 729. Compiles, but does not match the original code.
void zProjectileTrajHover::Setup(zProjectile *a0, zProjectileLaunchData *a1, unsigned long long a2) {
    this->owner = a0;
    this->pos = a1->launchPos;
    this->speed = 1.0f;
    float t1 = 1.0f * a0->controller->timeToTarget;
    this->flip = false;
    this->fullHeight = t1;
    this->minY = a1->launchPos.y - 0.5f * t1;
    this->maxY = 0.5f * t1 + a1->launchPos.y;
}
#endif

// 0x8018E6F0, size 0x9C, line 741
void zProjectileTrajHover::Update(float a0) {
    bool t1 = this->flip;
    this->prevPos = this->pos;
    float v1;
    if (t1) {
        v1 = -1.0f * this->speed;
    } else {
        v1 = this->speed;
    }
    float t3 = v1 * a0 + this->pos.y;
    if (t3 >= this->maxY) {
        bool t4 = this->flip;
        this->pos.y = this->maxY;
        this->flip = t4 == 0;
        return;
    } else {
        if (t3 <= this->minY) {
            bool t5 = this->flip;
            this->pos.y = this->minY;
            this->flip = t5 == 0;
            return;
        } else {
            this->pos.y = t3;
            return;
        }
    }
}

#ifdef NON_MATCHING
// 0x8018E790, size 0xAC, line 766. Compiles, but does not match the original code.
void zProjectileTrajHover::Shift(xVec3 &a0) {
    if (!(a0.z * a0.z + (a0.x * a0.x + a0.y * a0.y) > 0.0f)) {
        return;
    }
    this->pos.x = this->pos.x + a0.x;
    this->pos.y = this->pos.y + a0.y;
    this->pos.z = this->pos.z + a0.z;
    this->prevPos.x = this->prevPos.x + a0.x;
    this->prevPos.y = this->prevPos.y + a0.y;
    this->prevPos.z = this->prevPos.z + a0.z;
    this->maxY = this->maxY + a0.y;
    this->minY = this->minY + a0.y;
}
#endif
