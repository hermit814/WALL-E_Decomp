// zPlayerRigidBodyCollisionListener.cpp: written by hand, 7 of 7 functions match the original (REV0).

// 0x80172FB0, size 0x54, line 27
zPlayerRigidBodyCollisionListener::zPlayerRigidBodyCollisionListener(hkpRigidBody *body) : EntCollisionListener(body, 0.05f), pPlayer(NULL)
{
}

// 0x80173010, size 0x610, line 44
void zPlayerRigidBodyCollisionListener::contactProcessCallback(hkpContactProcessEvent &event)
{
    hkpRigidBody *pBodyA = hkGetRigidBody(event.m_collidableA);
    hkpRigidBody *pBodyB = hkGetRigidBody(event.m_collidableB);






    if (pBodyA && pBodyB)
    {
        void *userDataA = (void *)pBodyA->getUserData(), *userDataB = (void *)pBodyB->getUserData();
        hkpRigidBodyCinfo infoA, infoB;
        pBodyA->getCinfo(infoA);
        pBodyB->getCinfo(infoB);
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
}

// 0x80173620, size 0xF60, line 220
void zPlayerRigidBodyCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &event)
{







    hkpRigidBody *bodyA = hkGetRigidBody(event.m_collidableA);
    hkpRigidBody *bodyB = hkGetRigidBody(event.m_collidableB);
    if (bodyA && bodyB)
    {
        void *userDataA = (void *)bodyA->getUserData(), *userDataB = (void *)bodyB->getUserData();
        hkpRigidBodyCinfo infoA, infoB;
        bodyA->getCinfo(infoA);
        bodyB->getCinfo(infoB);
        xEnt *pEntA = NULL, *pEntB = NULL, *pEntNotPlayer = NULL;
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
        {
            if (pEntA->baseType == eBaseTypePlayer)
                pPlayer = (zWallePlayer *)pEntA;
            else
                pEntNotPlayer = pEntA;
            surfaceA = xGetSurface(pEntA, shapeKeyA, &usingTriSurfaceA);
        }
        if (pEntB)
        {
            if (pEntB->baseType == eBaseTypePlayer)
                pPlayer = (zWallePlayer *)pEntB;
            else
                pEntNotPlayer = pEntB;
            surfaceB = xGetSurface(pEntB, shapeKeyB, &usingTriSurfaceB);
        }

        if (surfaceA)
            frictionA = surfaceA->Friction;
        if (surfaceB)
            frictionB = surfaceB->Friction;

        contactPointConfirmedCallback_Audio(event, surfaceA, surfaceB);

        F32 resultFriction = xsqrt(frictionA * frictionB);
        event.m_contactPointProperties->setFriction(resultFriction);



        Sext::EventActionHit params;
        params.param0 = 10.0f;
        params.param1 = 1.0f;
        params.param2 = 0.0f;
        params.param3 = 0.0f;
        params.SentByDestructable = false;

        if (pEntB && pEntB->baseType != eBaseTypePlayer)
        {
            hkpRigidBody *obj = bodyB;

            if (obj->hasProperty(444))
            {
                hkpPropertyValue val((int)event.m_callbackFiredFrom->getUserData());
                obj->editProperty(444, val);
            }



            zEntEvent(pEntA, 0, pEntB, eEventHit, (Sext::EventAny *)&params, FE_NO);
            zEntEvent(pEntA, 0, pEntB, 0x1B64F4D7, (Sext::EventAny *)&params, FE_NO);
        }


        if (pEntA && pEntA->baseType != eBaseTypePlayer)
        {
            hkpRigidBody *obj = bodyA;

            if (obj->hasProperty(444))
            {
                hkpPropertyValue val((int)event.m_callbackFiredFrom->getUserData());
                obj->editProperty(444, val);
            }



            zEntEvent(pEntB, 0, pEntA, eEventHit, (Sext::EventAny *)&params, FE_NO);
            zEntEvent(pEntB, 0, pEntA, 0x1B64F4D7, (Sext::EventAny *)&params, FE_NO);
        }


        if (pPlayer && pEntNotPlayer)
        {
            pPlayer->movementSurfaceNormal.assign(event.m_contactPoint->getNormal().getSimdAt(0), event.m_contactPoint->getNormal().getSimdAt(1), event.m_contactPoint->getNormal().getSimdAt(2));


            F32 dot = event.m_contactPoint->getNormal().dot3(hkVector4(0.0f, 1.0f, 0.0f, 0.0f));






            F32 angle = xacos(dot);




            if (PI / 2 < angle)
                angle = PI - angle;


            if (angle < PI / 4)
            {
                pPlayer->SetBoxBounceOnce();
                pPlayer->floor_entity = pEntNotPlayer;



                pPlayer->Set_floor_collision();
            }
        }


        if (pPlayer)
        {
            if (surfaceA || surfaceB)
            {

                if (surfaceA && pEntA->baseType != eBaseTypePlayer)
                {
                    pPlayer->pSurface = surfaceA;
                }
                else if (surfaceB && pEntB->baseType != eBaseTypePlayer)
                {
                    pPlayer->pSurface = surfaceB;
                }
            }
        }


        if (pPlayer && pPlayer->pRigidBody && pPlayer->Get_context_state())
        {
            S32 surfaceVFXType = 1;
            if (pPlayer->pSurface)
            {
                surfaceVFXType = pPlayer->pSurface->VFXType;
            }

            if (pPlayer->landVFXTimer < 0.0001f)
            {
                const char *spawnPtUIDName = FindSpawnPtName("LandBoxHighIdle01", surfaceVFXType, 0);
                if (spawnPtUIDName)
                {
                    zFXScriptSpawnPt *sPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("WALLE_BOX_LANDING_FORM");

                    zFXScriptSpawnPt *spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(xUIDMgrFindUID(xStrHash(spawnPtUIDName)));





                    sPt->PoolInit(spawnPt->GetFXScript(), true);
                    sPt->SetAsset(spawnPt->GetAsset());
                    sPt->SetDriver(pPlayer, -1);
                    sPt->SetModel(pPlayer->model);
                    sPt->InitDriverMat();
                    sPt->AdjustMat(NULL);
                    sPt->Setup();
                    sPt->Run();

                    pPlayer->landVFXTimer = 0.2f;
                }
            }
        }
    }
}

// 0x801745A0, size 0x10, line 422
void zPlayerRigidBodyCollisionListener::entityDeletedCallback(hkpEntity *entity)
{
    entity->removeCollisionListener(this);
}

// 0x801745B0, size 0x610, line 427
void zPlayerEveRigidBodyCollisionListener::contactProcessCallback(hkpContactProcessEvent &event)
{
    hkpRigidBody *pBodyA = hkGetRigidBody(event.m_collidableA);
    hkpRigidBody *pBodyB = hkGetRigidBody(event.m_collidableB);







    if (pBodyA && pBodyB)
    {
        void *userDataA = (void *)pBodyA->getUserData(), *userDataB = (void *)pBodyB->getUserData();
        hkpRigidBodyCinfo infoA, infoB;
        pBodyA->getCinfo(infoA);
        pBodyB->getCinfo(infoB);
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
}

// 0x80174BC0, size 0xC50, line 609
void zPlayerEveRigidBodyCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &event)
{





    hkpRigidBody *bodyA = hkGetRigidBody(event.m_collidableA);
    hkpRigidBody *bodyB = hkGetRigidBody(event.m_collidableB);
    if (bodyA && bodyB)
    {
        void *userDataA = (void *)bodyA->getUserData(), *userDataB = (void *)bodyB->getUserData();
        hkpRigidBodyCinfo infoA, infoB;
        bodyA->getCinfo(infoA);
        bodyB->getCinfo(infoB);
        xEnt *pEntA = NULL, *pEntB = NULL, *pEntNotPlayer = NULL;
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
        {
            if (pEntA->baseType == eBaseTypePlayer)
                pPlayer = (zEvePlayer *)pEntA;
            else
                pEntNotPlayer = pEntA;
            surfaceA = xGetSurface(pEntA, shapeKeyA, &usingTriSurfaceA);
        }
        if (pEntB)
        {
            if (pEntB->baseType == eBaseTypePlayer)
                pPlayer = (zEvePlayer *)pEntB;
            else
                pEntNotPlayer = pEntB;
            surfaceB = xGetSurface(pEntB, shapeKeyB, &usingTriSurfaceB);
        }

        if (surfaceA)
            frictionA = surfaceA->Friction;
        if (surfaceB)
            frictionB = surfaceB->Friction;

        contactPointConfirmedCallback_Audio(event, surfaceA, surfaceB);

        F32 resultFriction = xsqrt(frictionA * frictionB);
        event.m_contactPointProperties->setFriction(resultFriction);



        Sext::EventActionHit params;
        params.param0 = 10.0f;
        params.param1 = 1.0f;
        params.param2 = 0.0f;
        params.param3 = 0.0f;
        params.SentByDestructable = false;

        if (pEntB && pEntB->baseType != eBaseTypePlayer)
        {
            hkpRigidBody *obj = bodyB;

            if (obj->hasProperty(444))
            {
                hkpPropertyValue val((int)event.m_callbackFiredFrom->getUserData());
                obj->editProperty(444, val);
            }



            zEntEvent(pEntA, 0, pEntB, eEventHit, (Sext::EventAny *)&params, FE_NO);
            zEntEvent(pEntA, 0, pEntB, 0x1B64F4D7, (Sext::EventAny *)&params, FE_NO);
        }


        if (pEntA && pEntA->baseType != eBaseTypePlayer)
        {
            hkpRigidBody *obj = bodyA;

            if (obj->hasProperty(444))
            {
                hkpPropertyValue val((int)event.m_callbackFiredFrom->getUserData());
                obj->editProperty(444, val);
            }



            zEntEvent(pEntB, 0, pEntA, eEventHit, (Sext::EventAny *)&params, FE_NO);
            zEntEvent(pEntB, 0, pEntA, 0x1B64F4D7, (Sext::EventAny *)&params, FE_NO);
        }











        if (pPlayer)
        {
            if (surfaceA || surfaceB)
            {

                if (surfaceA && pEntA->baseType != eBaseTypePlayer)
                {
                    pPlayer->pSurface = surfaceA;
                }
                else if (surfaceB && pEntB->baseType != eBaseTypePlayer)
                {
                    pPlayer->pSurface = surfaceB;
                }
            }
        }











    }
}

// 0x80175810, size 0x10, line 788
void zPlayerEveRigidBodyCollisionListener::entityDeletedCallback(hkpEntity *entity)
{
    entity->removeCollisionListener(this);
}
