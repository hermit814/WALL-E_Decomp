// xEntCollisionListener.cpp: written by hand, 11 of 11 functions match the original (REV0).

// 0x80035B00, size 0x9C, line 32
void EntCollisionListener::HK_SetSurfaceVelocity(hkpDynamicsContactMgr *manager, hkpRigidBody *body, xVec3 vec, void *userData)
{
    hkVector4 vec4(vec.x, vec.y, vec.z, 0.0f);

    hkpConstraintInstance *constraintInst = manager->getConstraintInstance();











    hkpResponseModifier::setSurfaceVelocity(manager, body, *(hkpConstraintOwner *)constraintInst->getSimulationIsland(), vec4);


}

// 0x80035BB0, size 0xE4, line 63
EntCollisionListener::EntCollisionListener(hkpRigidBody *rigidBody, F32 timerHitSoundInterval) : m_timerHitSoundInterval(timerHitSoundInterval), m_timerHitSoundNextAllowed(m_timerHitSoundInterval + System::GetBaseTime().GetSeconds())
{



    rigidBody->m_numUserDatasInContactPointProperties = 3;
    rigidBody->addCollisionListener(this);
    rigidBody->addEntityListener(this);
}

// 0x80035D20, size 0xA20, line 73
void EntCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &event)
{
    if (!event.isToi())
    {

        hkpRigidBody *bodyA = hkGetRigidBody(event.m_collidableA);
        hkpRigidBody *bodyB = hkGetRigidBody(event.m_collidableB);
        if (bodyA && bodyB)
        {
            void *userDataA = (void *)bodyA->getUserData(), *userDataB = (void *)bodyB->getUserData();
            hkpRigidBodyCinfo infoA, infoB;
            bodyA->getCinfo(infoA);
            bodyB->getCinfo(infoB);
            xEnt *pEntA = NULL, *pEntB = NULL;
            if (userDataA && xBaseIsEntity((xBase *)userDataA))
                pEntA = (xEnt *)userDataA;
            if (userDataB && xBaseIsEntity((xBase *)userDataB))
                pEntB = (xEnt *)userDataB;
            hkVector4 linearVelA = bodyA->getLinearVelocity(), linearVelB = bodyB->getLinearVelocity();
            F32 frictionA = infoA.m_friction, frictionB = infoB.m_friction;

            int indexA = event.getEntityIndex(bodyA);
            int indexB = event.getEntityIndex(bodyB);
            U32 shapeKeyA = -1, shapeKeyB = -1;
            int numDatas = event.getNumExtendedUserDatas(bodyA);
            hkInplaceArray<U32, 8> data;
            if (numDatas)
            {
                data.setSize(numDatas);
                event.getExtendedUserDatas(bodyA, data.begin(), numDatas);
                shapeKeyA = data[0];
            }
            numDatas = event.getNumExtendedUserDatas(bodyB);
            if (numDatas)
            {
                data.setSize(numDatas);
                event.getExtendedUserDatas(bodyB, data.begin(), numDatas);
                shapeKeyB = data[0];
            }
            Sext::SurfaceGamePlay *surfaceA = NULL, *surfaceB = NULL;
            bool usingTriSurfaceA = false, usingTriSurfaceB = false;
            if (pEntA)
                surfaceA = xGetSurface(pEntA, shapeKeyA, &usingTriSurfaceA);
            if (pEntB)
                surfaceB = xGetSurface(pEntB, shapeKeyB, &usingTriSurfaceB);

            if (surfaceA)
                frictionA = surfaceA->Friction;
            if (surfaceB)
                frictionB = surfaceB->Friction;

            contactPointConfirmedCallback_Audio(event, surfaceA, surfaceB);

            F32 resultFriction = xsqrt(frictionA * frictionB);
            if (resultFriction < 0.0f || resultFriction > 255.0f)
                resultFriction = 0.5f;
            event.m_contactPointProperties->setFriction(resultFriction);
        } }
}

// 0x80036D10, size 0x78, line 134
void EntCollisionListener::entityDeletedCallback(hkpEntity *entity)
{
    entity->removeCollisionListener(this);
    entity->removeEntityListener(this);
    delete this;
}

// 0x80036DD0, size 0x914, line 141
void EntCollisionListener::contactProcessCallback(hkpContactProcessEvent &event)
{
    hkpRigidBody *pBodyA = hkGetRigidBody(event.m_collidableA);
    hkpRigidBody *pBodyB = hkGetRigidBody(event.m_collidableB);
    hkpProcessCollisionData *pCollisionData = event.m_collisionData;





    if (pBodyA && pBodyB)
    {
        void *userDataA = (void *)pBodyA->getUserData(), *userDataB = (void *)pBodyB->getUserData();
        hkpRigidBodyCinfo infoA, infoB;
        xEnt *pEntA = NULL, *pEntB = NULL;
        if (userDataA && xBaseIsEntity((xBase *)userDataA))
            pEntA = (xEnt *)userDataA;
        if (userDataB && xBaseIsEntity((xBase *)userDataB))
            pEntB = (xEnt *)userDataB;
        hkVector4 linearVelA = pBodyA->getLinearVelocity(), linearVelB = pBodyB->getLinearVelocity();

        int indexA = event.getEntityIndex(pBodyA);
        int indexB = event.getEntityIndex(pBodyB);
        U32 shapeKeyA = -1, shapeKeyB = -1;
        int numDatas = event.getNumExtendedUserDatas(pBodyA);
        hkInplaceArray<U32, 8> data;
        if (numDatas)
        {
            data.setSize(numDatas);
            event.getExtendedUserDatas(0, pBodyA, data.begin(), numDatas);
            shapeKeyA = data[0];
        }
        numDatas = event.getNumExtendedUserDatas(pBodyB);
        if (numDatas)
        {
            data.setSize(numDatas);
            event.getExtendedUserDatas(0, pBodyB, data.begin(), numDatas);
            shapeKeyB = data[0];
        }
        Sext::SurfaceGamePlay *surfaceA = NULL, *surfaceB = NULL;
        bool usingTriSurfaceA = false, usingTriSurfaceB = false;

        if (pEntA) surfaceA = xGetSurface(pEntA, shapeKeyA, &usingTriSurfaceA);

        if (pEntB) surfaceB = xGetSurface(pEntB, shapeKeyB, &usingTriSurfaceB);

            if (surfaceA)
            {
                if (surfaceA->SurfaceVelocity.magnitude)
                {
                    xMat4x3 *engineTransform = xEntGetFrame(pEntA);
                    xVec3 surfaceVelocityEngine;

                    const hkVector4 &normalHavok = event.m_collisionData->getFirstContactPoint()->m_contact.getNormal();

                    if (usingTriSurfaceA)
                    {

                        TriangleInfo *pTriInfo = pEntA->model->ngModelArt->GetPrototype()->GetCollisionMeshBlobEntity()->GetTriMeshData()->triInfo;
                        xVec3 forward, normalEngine, binormal, materialModifier;

                        forward.assign(pTriInfo[shapeKeyA].vDirection[0].Get(), pTriInfo[shapeKeyA].vDirection[1].Get(), pTriInfo[shapeKeyA].vDirection[2].Get());



                        normalEngine.assign(normalHavok(0), normalHavok(1), normalHavok(2));



                        xVec3Cross(binormal, forward, normalEngine);

                        materialModifier.assign(surfaceA->SurfaceVelocity.direction.x, surfaceA->SurfaceVelocity.direction.y, surfaceA->SurfaceVelocity.direction.z);


                        materialModifier.normalize();
                        materialModifier *= surfaceA->SurfaceVelocity.magnitude;

                        surfaceVelocityEngine = forward;
                        surfaceVelocityEngine.Scale(materialModifier.x);

                        xVec3AddScaled(surfaceVelocityEngine, binormal, materialModifier.z);
                    }
                    else
                    {
                        surfaceVelocityEngine.assign(surfaceA->SurfaceVelocity.direction.x, surfaceA->SurfaceVelocity.direction.y, surfaceA->SurfaceVelocity.direction.z);



                        surfaceVelocityEngine.normalize();
                        surfaceVelocityEngine *= surfaceA->SurfaceVelocity.magnitude;
                    }



                    xMat3x3RMulVec(&surfaceVelocityEngine, engineTransform, &surfaceVelocityEngine);

                    hkVector4 surfaceVelocityHavok(surfaceVelocityEngine.x, surfaceVelocityEngine.y, surfaceVelocityEngine.z, 0.0f);

                    surfaceVelocityHavok.subMul4(surfaceVelocityHavok.dot3(normalHavok), normalHavok);

                    hkpDynamicsContactMgr *cm = event.m_internalContactMgr;



                    HK_SetSurfaceVelocity(cm, pBodyA, *(xVec3 *)&surfaceVelocityHavok, NULL);
                }
            }

            if (surfaceB)
            {
                if (surfaceB->SurfaceVelocity.magnitude)
                {
                    xMat4x3 *engineTransform = xEntGetFrame(pEntB);
                    xVec3 surfaceVelocityEngine;

                    const hkVector4 &normalHavok = event.m_collisionData->getFirstContactPoint()->m_contact.getNormal();

                    if (usingTriSurfaceB)
                    {

                        TriangleInfo *pTriInfo = pEntB->model->ngModelArt->GetPrototype()->GetCollisionMeshBlobEntity()->GetTriMeshData()->triInfo;

                        xVec3 forward, normalEngine, binormal, materialModifier;

                        forward.assign(pTriInfo[shapeKeyB].vDirection[0].Get(), pTriInfo[shapeKeyB].vDirection[1].Get(), pTriInfo[shapeKeyB].vDirection[2].Get());



                        normalEngine.assign(normalHavok(0), normalHavok(1), normalHavok(2));



                        xVec3Cross(binormal, forward, normalEngine);

                        materialModifier.assign(surfaceB->SurfaceVelocity.direction.x, surfaceB->SurfaceVelocity.direction.y, surfaceB->SurfaceVelocity.direction.z);


                        materialModifier.normalize();
                        materialModifier *= surfaceB->SurfaceVelocity.magnitude;

                        surfaceVelocityEngine = forward;
                        surfaceVelocityEngine.Scale(materialModifier.x);

                        xVec3AddScaled(surfaceVelocityEngine, binormal, materialModifier.z);
                    }
                    else
                    {
                        surfaceVelocityEngine.assign(surfaceB->SurfaceVelocity.direction.x, surfaceB->SurfaceVelocity.direction.y, surfaceB->SurfaceVelocity.direction.z);



                        surfaceVelocityEngine.normalize();
                        surfaceVelocityEngine *= surfaceB->SurfaceVelocity.magnitude;
                    }



                    xMat3x3RMulVec(&surfaceVelocityEngine, engineTransform, &surfaceVelocityEngine);

                    hkVector4 surfaceVelocityHavok(surfaceVelocityEngine.x, surfaceVelocityEngine.y, surfaceVelocityEngine.z, 0.0f);

                    surfaceVelocityHavok.subMul4(surfaceVelocityHavok.dot3(normalHavok), normalHavok);

                    hkpDynamicsContactMgr *cm = event.m_internalContactMgr;



                    HK_SetSurfaceVelocity(cm, pBodyB, *(xVec3 *)&surfaceVelocityHavok, NULL);
                }
            }

    }

    if (pCollisionData && pBodyA && pBodyB && m_processPlayData.Sounds())
    {
        xBase *pBaseA = (xBase *)pBodyA->getUserData();
        xBase *pBaseB = (xBase *)pBodyB->getUserData();

        const SoundPhysicsData *soundPhysicsData = m_processPlayData.Sounds()->SoundPhysicsData();

        F32 deltaRun = soundPhysicsData->MaxRun - soundPhysicsData->MinRun;
        F32 deltaRunInv = 1.0f / deltaRun;





        FMOD_VECTOR soundPosition;
        bool bSlidingSoundPlaying = false;
        bool bRollingSoundPlaying = false;

        for (S32 i = 0; i < pCollisionData->getNumContactPoints(); i++)
        {
            const hkContactPoint &contactPoint = pCollisionData->getContactPoint(i)->m_contact;
            const hkVector4 &start = contactPoint.getPosition();
            hkVector4 normal = contactPoint.getNormal();


            hkVector4 velPointOnA, velPointOnB, worldRelativeVelocity;
            pBodyA->getPointVelocity(start, velPointOnA);
            pBodyB->getPointVelocity(start, velPointOnB);
            worldRelativeVelocity.setSub4(velPointOnB, velPointOnA);


            F32 velocityInNormalDir = worldRelativeVelocity.dot3(normal);


            hkVector4 offNormalVelocityVector;
            offNormalVelocityVector.setMul4(velocityInNormalDir, normal);
            offNormalVelocityVector.setSub4(worldRelativeVelocity, offNormalVelocityVector);
            F32 velocityOffNormal = offNormalVelocityVector.length3();



            if (hkMath::fabs(velocityInNormalDir) < soundPhysicsData->MaxRun && velocityOffNormal > soundPhysicsData->MinRun)
            {
                bSlidingSoundPlaying = true;
                soundPosition.x = start.getSimdAt(0);
                soundPosition.y = start.getSimdAt(1);
                soundPosition.z = start.getSimdAt(2);


                m_processPlayData.Volume(deltaRunInv * (velocityOffNormal - soundPhysicsData->MinRun));
                if (m_processPlayData.Volume() > 1.0f)
                    m_processPlayData.Volume(1.0f);

                break;
            }
            else if (worldRelativeVelocity.length3() < 0.1f)
            {







                hkVector4 relativeVelocityOfCOMs;
                relativeVelocityOfCOMs.setSub4(pBodyB->getLinearVelocity(), pBodyA->getLinearVelocity());
                F32 relativeCOMVelocityInNormalDir = relativeVelocityOfCOMs.dot3(normal);


                hkVector4 velCOMNotInNormal;
                velCOMNotInNormal.setMul4(relativeCOMVelocityInNormalDir, normal);
                velCOMNotInNormal.setSub4(relativeVelocityOfCOMs, velCOMNotInNormal);

                if (velCOMNotInNormal.length3() > 0.5f)
                {
                    bRollingSoundPlaying = true;
                    soundPosition.x = start.getSimdAt(0);
                    soundPosition.y = start.getSimdAt(1);
                    soundPosition.z = start.getSimdAt(2);
                    break;
                }
            }
        }


        if (bSlidingSoundPlaying)
        {
            PlayPhysicsSoundScrape();
        }
        else
        {
            StopPhysicsSoundScrape();
        }


        if (bRollingSoundPlaying)
        {
            PlayPhysicsSoundRoll();
        }
        else
        {
            StopPhysicsSoundRoll();
        }

        if (!bSlidingSoundPlaying && !bRollingSoundPlaying)
        {

            pBodyA->setProcessContactCallbackDelay(65535);
            pBodyB->setProcessContactCallbackDelay(65535);
        }
    }
}

// 0x80037B90, size 0x308, line 428
void EntCollisionListener::contactPointConfirmedCallback_Audio(
    hkpContactPointConfirmedEvent &event,
    Sext::SurfaceGamePlay *pSurfaceA,
    Sext::SurfaceGamePlay *pSurfaceB)
{



    hkpRigidBody *pRigidBodyA = hkGetRigidBody(event.m_collidableA);
    hkpRigidBody *pRigidBodyB = hkGetRigidBody(event.m_collidableB);


    xBase *pBaseA = (xBase *)pRigidBodyA->getUserData();
    xBase *pBaseB = (xBase *)pRigidBodyB->getUserData();

    xBase *pBaseMakingSound = NULL;


    if (m_hitPlayData.InitFromWidget(pBaseA, pSurfaceB))
    {
        pBaseMakingSound = pBaseA;
    }
    else
    {

        if (m_hitPlayData.InitFromWidget(pBaseB, pSurfaceA)) pBaseMakingSound = pBaseB;
    }


    if (m_hitPlayData.Sounds() && m_hitPlayData.Sounds()->IsInitialized())
    {
        const SoundPhysicsData *soundPhysicsData = m_hitPlayData.Sounds()->SoundPhysicsData();


        F32 deltaVel = soundPhysicsData->MaxVelocity - soundPhysicsData->MinVelocity;
        F32 invDeltaVel = 1.0f / deltaVel;
        F32 vel = xabs(event.m_projectedVelocity);
        F32 volume = vel > soundPhysicsData->MinVelocity ? (vel > soundPhysicsData->MaxVelocity ? 1.0f : invDeltaVel * (vel - soundPhysicsData->MinVelocity)) : 0.0f;







        if (0.0f != volume)
        {
            m_hitPlayData.Volume(volume);
            PlayPhysicsSoundHit();
        }
    }

    if (pBaseMakingSound)
    {

        hkpEntity *pHavokEntity = NULL;
        if (m_processPlayData.InitFromWidget(pBaseA, pSurfaceB) && m_processPlayData.Sounds() && (m_processPlayData.Sounds()->SoundScrape().IsInitialized() || m_processPlayData.Sounds()->SoundRoll().IsInitialized()))
        {

            pHavokEntity = pRigidBodyA;
        }
        else if (m_processPlayData.InitFromWidget(pBaseB, pSurfaceA) && m_processPlayData.Sounds() && (m_processPlayData.Sounds()->SoundScrape().IsInitialized() || m_processPlayData.Sounds()->SoundRoll().IsInitialized()))
        {

            pHavokEntity = pRigidBodyB;
        }


        if (pHavokEntity)
        {

            pHavokEntity->setProcessContactCallbackDelay(0);
        }
    }
}

// inlined everywhere, size 0x164
void EntCollisionListener::PlayPhysicsSoundHit()
{
    F32 time = System::GetBaseTime().GetSeconds();
    if (time >= m_timerHitSoundNextAllowed)
    {
        if (m_hitPlayData.Sounds() && !m_hitPlayData.Sounds()->IsScheduledForDelete())
        {
            SFXEventPlay(&m_hitPlayData.Sounds()->SoundHit(), m_hitPlayData.SurfaceMakingSound(), m_hitPlayData.Volume(), m_hitPlayData.SoundPos());
            m_timerHitSoundNextAllowed = time + m_timerHitSoundInterval;
        }
    }
}

// 0x80037EA0, size 0xD0, line 520
void EntCollisionListener::PlayPhysicsSoundScrape()
{
    if (m_processPlayData.Sounds() && !m_processPlayData.Sounds()->IsScheduledForDelete() && m_processPlayData.Sounds()->SoundScrape().IsInitialized())
    {
        zSoundAsset *soundAsset = &m_processPlayData.Sounds()->SoundScrape();

        SFXEventPlay(soundAsset, m_processPlayData.SurfaceMakingSound(), m_processPlayData.Volume(), m_processPlayData.SoundPos());
    }
}

// 0x80037F70, size 0xD0, line 531
void EntCollisionListener::PlayPhysicsSoundRoll()
{
    if (m_processPlayData.Sounds() && !m_processPlayData.Sounds()->IsScheduledForDelete() && m_processPlayData.Sounds()->SoundRoll().IsInitialized())
    {
        zSoundAsset *soundAsset = &m_processPlayData.Sounds()->SoundRoll();

        SFXEventPlay(soundAsset, m_processPlayData.SurfaceMakingSound(), m_processPlayData.Volume(), m_processPlayData.SoundPos());
    }
}

// 0x80038040, size 0x2C, line 542
void EntCollisionListener::StopPhysicsSoundScrape()
{
    if (m_processPlayData.Sounds())
    {
        zSoundAsset *soundAsset = &m_processPlayData.Sounds()->SoundScrape();
        SFXEventStop(soundAsset);
    }
}

// 0x80038070, size 0x2C, line 553
void EntCollisionListener::StopPhysicsSoundRoll()
{
    if (m_processPlayData.Sounds())
    {
        zSoundAsset *soundAsset = &m_processPlayData.Sounds()->SoundRoll();
        SFXEventStop(soundAsset);
    }
}

// inlined everywhere, size 0x20
void EntCollisionListener::SFXEventPlay(zSoundAsset *soundAsset, Sext::SurfaceGamePlay *surface, F32 volume, const FMOD_VECTOR *pos)
{
    SFXEventPlay_Callback(soundAsset, surface, volume, pos);
}

// inlined everywhere, size 0x20
void EntCollisionListener::SFXEventStop(zSoundAsset *soundAsset)
{
    SFXEventStop_Callback(soundAsset);
}

// inlined everywhere, size 0x90
void EntCollisionListener::SFXEventPlay_Callback(zSoundAsset *soundAsset, Sext::SurfaceGamePlay *surface, F32 volume, const FMOD_VECTOR *pos)
{
    if (soundAsset)
    {
        soundAsset->Play(surface ? surface->SoundType : 0);
        if (soundAsset->event)
        {
            if (pos)
                soundAsset->SetPosition(pos);
            soundAsset->event->setVolume(volume);
        }
    }
}

// inlined everywhere, size 0x3C
void EntCollisionListener::SFXEventStop_Callback(zSoundAsset *soundAsset)
{
    if (soundAsset && soundAsset->event)
        soundAsset->Stop(false);
}

// inlined everywhere, size 0x24
template <> zSoundSourcesPhysics *EntCollisionListener::SoundPlayData::GetFromWidgetSoundSourcesPhysics<zEntSimpleObj>(zEntSimpleObj &widget) const
{
    return widget.SoundSourcesPhysics();
}

// inlined everywhere, size 0x28
template <> zSoundSourcesPhysics *EntCollisionListener::SoundPlayData::GetFromWidgetSoundSourcesPhysics<zProjectileHavok>(zProjectileHavok &widget) const
{
    return widget.GetOwnerProjectile()->SoundSourcesPhysics();
}

// inlined everywhere, size 0x24
template <> zSoundSourcesPhysics *EntCollisionListener::SoundPlayData::GetFromWidgetSoundSourcesPhysics<zCommonPlayer>(zCommonPlayer &widget) const
{
    return widget.SoundSourcesPhysics();
}

// inlined everywhere, size 0x24
template <> zSoundSourcesPhysics *EntCollisionListener::SoundPlayData::GetFromWidgetSoundSourcesPhysics<zFrag>(zFrag &widget) const
{
    return widget.info.projectile.SoundSourcesPhysics();
}

// inlined everywhere, size 0x24
template <> zSoundSourcesPhysics *EntCollisionListener::SoundPlayData::GetFromWidgetSoundSourcesPhysics<zPhysicsObject>(zPhysicsObject &widget) const
{
    return widget.SoundSourcesPhysics();
}

// inlined everywhere, size 0x34
template <> FMOD_VECTOR *EntCollisionListener::SoundPlayData::GetFromWidgetSoundPosition<zEntSimpleObj>(zEntSimpleObj &widget) const
{
    return (FMOD_VECTOR *)&widget.GetMat()->pos;
}

// inlined everywhere, size 0x30
template <> FMOD_VECTOR *EntCollisionListener::SoundPlayData::GetFromWidgetSoundPosition<zProjectileHavok>(zProjectileHavok &widget) const
{
    return (FMOD_VECTOR *)&widget.GetOwnerProjectile()->GetTrajectory()->GetMatrix().pos;
}

// inlined everywhere, size 0x28
template <> FMOD_VECTOR *EntCollisionListener::SoundPlayData::GetFromWidgetSoundPosition<zCommonPlayer>(zCommonPlayer &widget) const
{
    return (FMOD_VECTOR *)ClampNearZerosToZero(widget.GetSafePos());
}

// inlined everywhere, size 0x8
template <> FMOD_VECTOR *EntCollisionListener::SoundPlayData::GetFromWidgetSoundPosition<zFrag>(zFrag &widget) const
{
    return (FMOD_VECTOR *)&widget.info.projectile.pos;
}

// inlined everywhere, size 0x24
template <> FMOD_VECTOR *EntCollisionListener::SoundPlayData::GetFromWidgetSoundPosition<zPhysicsObject>(zPhysicsObject &widget) const
{
    return (FMOD_VECTOR *)widget.GetPos();
}


// 0x800380B0, size 0x554, line 640
bool EntCollisionListener::SoundPlayData::InitFromWidget(
    xBase *pBaseMakingSound,
    Sext::SurfaceGamePlay *pSurfaceMakingSound)
{
    m_pBaseMakingSound = pBaseMakingSound;
    m_pSurfaceMakingSound = pSurfaceMakingSound;
    m_pSounds = NULL;
    m_pSoundPos = NULL;

    if (InitFromConcreteWidget<zEntSimpleObj>(BaseMakingSound(), eBaseTypeStatic)) return true;
    if (InitFromConcreteWidget<zEntSimpleObj>(BaseMakingSound(), eBaseTypeExplosiveObject)) return true;
    if (InitFromConcreteWidget<zProjectileHavok>(BaseMakingSound(), eBaseTypeProjectileAsset)) return true;
    if (InitFromConcreteWidget<zCommonPlayer>(BaseMakingSound(), eBaseTypePlayer)) return true;
    if (InitFromConcreteWidget<zFrag>(BaseMakingSound(), 0x49C80000)) return true;
    if (InitFromConcreteWidget<zPhysicsObject>(BaseMakingSound(), 0x49B80000)) return true;

    return false;
}

// inlined everywhere, size 0x134
template <class T> bool EntCollisionListener::SoundPlayData::InitFromConcreteWidget(xBase *base, U32 baseType)
{
    if (base && base->baseType == baseType)
    {
        T &widget = *(T *)base;
        m_pSoundPos = GetFromWidgetSoundPosition<T>(widget);
        zSoundSourcesPhysics *sounds = GetFromWidgetSoundSourcesPhysics<T>(widget);
        if (sounds != m_pSounds && m_pSounds)
        {
            m_pSounds->Stop();
            m_pSounds->DeInit();
        }
        m_pSounds = sounds;
        return m_pSounds && m_pSounds->IsInitialized();
    }
    return false;
}

// inlined everywhere, size 0x70
xVec3 *EntCollisionListener::SoundPlayData::ClampNearZerosToZero(xVec3 *vec)
{
    if (vec)
    {
        vec->x = ClampNearZeroToZero(vec->x, 0.001f);
        vec->y = ClampNearZeroToZero(vec->y, 0.001f);
        vec->z = ClampNearZeroToZero(vec->z, 0.001f);
    }
    return vec;
}

// inlined everywhere, size 0x6C
F32 EntCollisionListener::SoundPlayData::ClampNearZeroToZero(F32 value, F32 nearZero)
{
    return xabs(value) < nearZero ? 0.0f : value;
}
