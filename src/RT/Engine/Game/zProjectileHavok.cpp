// 0x8018A2B0, size 0x4D4, line 49
// TODO: void zProjectileHavok::Setup(zProjectileTrajectory *, unsigned long long, hkpShape *, zProjectileController *, zProjectileLaunchData *)
//   locals: hkpShape *scaled_shape; ProjectileCollisionListener *temp; xQuat quat

#ifdef NON_MATCHING
// 0x8018A830, size 0x1F8, line 126. Compiles, but does not match the original code.
void zProjectileHavok::SwitchHavokMode(zProjectileHavok::eHavok_Mode newMode, zProjectileLaunchData *launchData) {
    switch (newMode) {
    case (zProjectileHavok::eHavok_Mode)0: {
        hkpRigidBodyCinfo info;
        __ct__17hkpRigidBodyCinfoFv(&info);
        if (newMode != this->havokMode) {
            this->havokSimObj.pRigidBody->getCinfo(info);
            hkpInertiaTensorComputer::setShapeVolumeMassProperties(info.m_shape, 5000.0f, info);
            this->havokSimObj.pRigidBody->setInertiaLocal(info.m_inertiaTensor);
            this->havokSimObj.pRigidBody->setMass(2.0f);
        }
        this->havokSimObj.pRigidBody->setMotionType((hkpMotion::MotionType)6, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
        xHavok_SetCollisionFilterInfo(this->havokSimObj.pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)12);
        break;
    }
    case (zProjectileHavok::eHavok_Mode)1: {
        xHavok_SetCollisionFilterInfo(this->havokSimObj.pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)11);
        this->havokSimObj.pRigidBody->setMotionType((hkpMotion::MotionType)1, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
        float t1 = launchData->launchDir.z;
        int tmp1;
        *((__vec2x32float__ *)&tmp1) = ps_merge00(launchData->launchDir.x, launchData->launchDir.y);
        *(__vec2x32float__ *)((char *)&tmp1 + 0x8) = ps_merge00(t1, 0.0f);
        hkpRigidBody *t2 = this->havokSimObj.pRigidBody;
        t2->activate();
        ((VObj_0_16_75F4 *)&t2->m_motion)->f16(&tmp1);
        break;
    }
    case (zProjectileHavok::eHavok_Mode)2:
        this->havokSimObj.pRigidBody->setMotionType((hkpMotion::MotionType)1, (hkpEntityActivation)1, (hkpUpdateCollisionFilterOnEntityMode)0);
        xHavok_SetCollisionFilterInfo(this->havokSimObj.pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)12);
        break;
    }
    if (this->havokMode != 1 && newMode == 1) {
        hkpRigidBodyCinfo info_2;
        __ct__17hkpRigidBodyCinfoFv(&info_2);
        float mass = this->parentTrajectory->owner->controller->mass;
        this->havokSimObj.pRigidBody->getCinfo(info_2);
        hkpInertiaTensorComputer::setShapeVolumeMassProperties(info_2.m_shape, mass, info_2);
        this->havokSimObj.pRigidBody->setInertiaLocal(info_2.m_inertiaTensor);
        this->havokSimObj.pRigidBody->setMass(mass);
    }
    this->havokMode = newMode;
}
#endif

// 0x8018AA30, size 0xC, line 215
zProjectile *zProjectileHavok::GetOwnerProjectile() {
    return this->parentTrajectory->owner;
}
