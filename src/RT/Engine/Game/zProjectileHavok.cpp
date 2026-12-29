// zProjectileHavok.cpp: written by hand, 3 of 3 functions match the original (REV0).

// 0x8018A2B0, size 0x4D4, line 49
void zProjectileHavok::Setup(zProjectileTrajectory *trajectory, U64 id, hkpShape *shape, zProjectileController *params, zProjectileLaunchData *launchData)
{

    parentTrajectory = trajectory;


    this->id = id;
    baseType = eBaseTypeProjectileAsset;
    baseFlags = 5;









    hkpShape *scaled_shape = (hkpShape *)CHavokShapeBuilder::getInstance().getShape(shape, hkVector4(1.0f, 1.0f, 1.0f, 0.0f));





    havokSimObj.pRigidBody = xHavok_CreateRigidBody(scaled_shape, hkpMotion::MOTION_DYNAMIC, params->mass, params->friction, params->elasticity, 11, 5.0f, -1.0f, hkpRigidBodyDeactivator::DEACTIVATOR_SPATIAL, hkpRigidBodyCinfo::SOLVER_DEACTIVATION_MEDIUM);



    havokSimObj.pRigidBody->setUserData((unsigned long)this);


    ProjectileCollisionListener *temp = new (Memory::GlobalHeap, (eMemMgrTag)48) ProjectileCollisionListener(havokSimObj.pRigidBody, 0.25f);





    havokSimObj.pRigidBody->setAllowedPenetrationDepth(0.01f);
    havokSimObj.pRigidBody->setQualityType(HK_COLLIDABLE_QUALITY_CRITICAL);


    xHavok_AddToSimWorld(havokSimObj.pRigidBody, HK_ENTITY_ACTIVATION_DO_ACTIVATE);

    delete projectileCollisionListener;
    projectileCollisionListener = temp;


    havokMode = NORMAL_HAVOK;
    SwitchHavokMode(launchData->havokMotion, launchData);


    ResetAcceleration();

    xQuat quat;
    xQuatFromMat(&quat, &parentTrajectory->matrix);
    xQuatNormalize(&quat, &quat);

    havokSimObj.pRigidBody->setMaxLinearVelocity(200.0f);
    havokSimObj.pRigidBody->setMaxAngularVelocity(6.0f);
    havokSimObj.pRigidBody->setPosition(hkVector4(parentTrajectory->matrix.pos.x, parentTrajectory->matrix.pos.y, parentTrajectory->matrix.pos.z, 0.0f));
    havokSimObj.pRigidBody->setRotation(hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s));
}

// inlined everywhere, size 0xA0
void zProjectileHavok::PostPlayerUpdate(F32 dt)
{
    if (havokMode == NORMAL_HAVOK)
    {
        if (permenantAcceleration.length2() > 0.0f)
        {
            havokSimObj.pRigidBody->applyForce(dt, hkVector4(permenantAcceleration.x, permenantAcceleration.y, permenantAcceleration.z, 0.0f));
        }
    }
}

// 0x8018A830, size 0x1F8, line 126
void zProjectileHavok::SwitchHavokMode(eHavok_Mode newMode, zProjectileLaunchData *launchData)
{

    switch (newMode)
    {
    case KEYFRAME_HAVOK:
    {
        hkpRigidBodyCinfo info;
        if (newMode != havokMode)
        {
            havokSimObj.pRigidBody->getCinfo(info);

            hkpInertiaTensorComputer::setShapeVolumeMassProperties(info.m_shape, 5000.0f, info);
            havokSimObj.pRigidBody->setInertiaLocal(info.m_inertiaTensor);


            havokSimObj.pRigidBody->setMass(2.0f);
        }
        havokSimObj.pRigidBody->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
        xHavok_SetCollisionFilterInfo(havokSimObj.pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)12);
        break;
    }

    case NORMAL_HAVOK:
        xHavok_SetCollisionFilterInfo(havokSimObj.pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)11);
        havokSimObj.pRigidBody->setMotionType(hkpMotion::MOTION_DYNAMIC, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
        havokSimObj.pRigidBody->setLinearVelocity(hkVector4(launchData->launchDir.x, launchData->launchDir.y, launchData->launchDir.z, 0.0f));
        break;


    case CONSTRAINED_HAVOK:
        havokSimObj.pRigidBody->setMotionType(hkpMotion::MOTION_DYNAMIC, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);



        xHavok_SetCollisionFilterInfo(havokSimObj.pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)12);
        break;
    }


    if (havokMode != NORMAL_HAVOK && newMode == NORMAL_HAVOK)
    {
        hkpRigidBodyCinfo info;
        F32 mass = GetOwnerProjectile()->GetController()->mass;
        havokSimObj.pRigidBody->getCinfo(info);
        hkpInertiaTensorComputer::setShapeVolumeMassProperties(info.m_shape, mass, info);
        havokSimObj.pRigidBody->setInertiaLocal(info.m_inertiaTensor);
        havokSimObj.pRigidBody->setMass(mass);
    }
    havokMode = newMode;
}

// inlined everywhere, size 0x20
void zProjectileHavok::Cleanup()
{
    RemoveRigidBodyFromHavokWorld();
}

// inlined everywhere, size 0x68
void zProjectileHavok::RemoveRigidBodyFromHavokWorld()
{
    if (havokSimObj.pRigidBody)
    {
        xHavok_RemoveFromSimWorld(havokSimObj.pRigidBody);
        havokSimObj.pRigidBody = NULL;
    }
    delete projectileCollisionListener;
}

// inlined everywhere, size 0x170
void zProjectileHavok::GetTransform(xMat4x3 *mat, xVec3 *linearVelocity, xVec3 *angularVelocity)
{
    hkTransform xform;
    hkVector4 linVel;
    hkVector4 angVel;
    if (xHavok_GetRigidBodyDynamicData(havokSimObj.pRigidBody, &xform, &linVel, &angVel))
    {
        if (mat)
        {
            xMat3x3Init(mat, (xVec3 *)&xform.getColumn(0), (xVec3 *)&xform.getColumn(1), (xVec3 *)&xform.getColumn(2));
            mat->pos.assign(xform.getTranslation()(0), xform.getTranslation()(1), xform.getTranslation()(2));
        }
        if (linearVelocity)
            linearVelocity->assign(linVel.getSimdAt(0), linVel.getSimdAt(1), linVel.getSimdAt(2));
        if (angularVelocity)
            angularVelocity->assign(angVel.getSimdAt(0), angVel.getSimdAt(1), angVel.getSimdAt(2));
    }
}

// 0x8018AA30, size 0xC, line 215
zProjectile *zProjectileHavok::GetOwnerProjectile()
{
    return parentTrajectory->GetOwner();
}

// inlined everywhere, size 0xD4
void zProjectileHavok::SetTransform(const xMat4x3 *mat, F32 dt)
{
    if (havokMode == KEYFRAME_HAVOK)
    {
        xQuat quat;
        xQuatFromMat(&quat, mat);
        xQuatNormalize(&quat, &quat);
        hkVector4 position(mat->pos.x, mat->pos.y, mat->pos.z, 0.0f);
        hkQuaternion rotation(quat.v.x, quat.v.y, quat.v.z, quat.s);
        xHavok_UpdateRigidBodyMotion(havokSimObj.pRigidBody, position, rotation, dt);
    }
}

// inlined everywhere, size 0x60
void zProjectileHavok::SetRigidBodyParams(zProjectileController *controller)
{
    havokSimObj.pRigidBody->setMass(controller->mass);
    havokSimObj.pRigidBody->getMaterial().setFriction(controller->friction);
    havokSimObj.pRigidBody->getMaterial().setRestitution(controller->elasticity);
}

// inlined everywhere, size 0xF8
hkpConstraintInstance *zProjectileHavok::CreateConstraint(zProjectileHavok *other, void *userInfo, hkpRagdollConstraintData *rcd)
{
    hkpConstraintInstance *constraint = new hkpConstraintInstance(havokSimObj.pRigidBody, other->havokSimObj.pRigidBody, rcd, (hkpConstraintInstance::ConstraintPriority)1);
    constraint->setUserData((unsigned long)userInfo);
    xHavok_AddToSimWorldConstraint(constraint);
    rcd->removeReference();
    return constraint;
}

// inlined everywhere, size 0x24
int zProjectileHavok::GetNumConstraints()
{
    return havokSimObj.pRigidBody->getNumConstraints();
}

// inlined everywhere, size 0x114
void zProjectileHavok::RemoveConstraint(hkpConstraintInstance *constraint)
{
    int numConstraints = havokSimObj.pRigidBody->getNumConstraints();
    xASSERT(numConstraints > 0);
    xHavok_RemoveFromSimWorldConstraint(constraint);
}

// inlined everywhere, size 0x160
void zProjectileHavok::ApplyAcceleration(xVec3 acceleration, F32 dt, bool permanent)
{
    acceleration *= GetOwnerProjectile()->GetController()->mass;
    if (permanent)
    {
        permenantAcceleration += acceleration;
    }
    else if (acceleration.length2() > 0.0f)
    {
        havokSimObj.pRigidBody->applyForce(dt, hkVector4(acceleration.x, acceleration.y, acceleration.z, 0.0f));
    }
}

// inlined everywhere, size 0x14C
void zProjectileHavok::ApplyForce(const xVec3 &force, F32 dt, bool permanent)
{
    if (permanent)
    {
        permenantAcceleration = force;
    }
    else if (havokSimObj.pRigidBody->getLinearVelocity().lengthSquared3() > 0.05f)
    {
        if (force.length2() > 0.0f)
        {
            havokSimObj.pRigidBody->applyForce(dt, hkVector4(force.x, force.y, force.z, 0.0f));
        }
    }
}

// inlined everywhere, size 0xA0
void zProjectileHavok::ApplySoftKeyframe(const xVec3 &position, F32 dt)
{
    hkVector4 newPosition(position.x, position.y, position.z, 0.0f);
    xHavok_UpdateRigidBodyMotion(havokSimObj.pRigidBody, newPosition, havokSimObj.pRigidBody->getRotation(), dt);
}

// inlined everywhere, size 0x94
void zProjectileHavok::ForceVelocities(const xVec3 &linearVelocity, const xVec3 &angularVelocity)
{
    havokSimObj.pRigidBody->setAngularVelocityAsCriticalOperation(hkVector4(angularVelocity.x, angularVelocity.y, angularVelocity.z, 0.0f));
    havokSimObj.pRigidBody->setLinearVelocityAsCriticalOperation(hkVector4(linearVelocity.x, linearVelocity.y, linearVelocity.z, 0.0f));
}

// inlined everywhere, size 0x74
void zProjectileHavok::ApplyGravityDelta(F32 gravityDelta)
{
    xVec3 acceleration = xVec3::m_UnitAxisY;
    acceleration.y *= gravityDelta;
    ApplyAcceleration(acceleration, 0.0f, true);
}
