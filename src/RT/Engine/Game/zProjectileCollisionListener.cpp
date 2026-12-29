// zProjectileCollisionListener.cpp: written by hand, 3 of 3 functions match the original (REV0).

// 0x80184C30, size 0x13B8, line 51
void ProjectileCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &event)
{

    {
    zProjectile *pProj = ((zProjectileHavok *)event.m_callbackFiredFrom->getUserData())->GetOwnerProjectile();
    xEnt *pProjOwner = pProj->m_dynamicData.playerOwner;
    zProjectileTrajectory *pProjTraj = pProj->GetTrajectory();

    hkpRigidBody *bodyA = hkGetRigidBody(event.m_collidableA);
    hkpRigidBody *bodyB = hkGetRigidBody(event.m_collidableB);
    Sext::SurfaceGamePlay *surfaceA = NULL;
    Sext::SurfaceGamePlay *surfaceB = NULL;
    bool bProjectileIsA;
    if (bodyA && bodyB)
    {
        hkVector4 linearVelA = bodyA->getLinearVelocity();
        hkVector4 linearVelB = bodyB->getLinearVelocity();

        hkpRigidBodyCinfo infoA, infoB;
        bodyA->getCinfo(infoA);
        bodyB->getCinfo(infoB);


        xEnt *pEntA = NULL;
        xEnt *pEntB = NULL;
        if (bodyA->getUserData() && xBaseIsEntity((xBase *)bodyA->getUserData()))
            pEntA = (xEnt *)bodyA->getUserData();
        if (bodyB->getUserData() && xBaseIsEntity((xBase *)bodyB->getUserData()))
            pEntB = (xEnt *)bodyB->getUserData();

        bool pEntA_PlaySound = false;
        bool pEntB_PlaySound = false;


        bool hitFrameProcessed = false;
        xEnt *pEnt = NULL;
        if (bodyA->getUserData() && xBaseIsEntity((xBase *)bodyA->getUserData()))
            pEnt = (xEnt *)bodyA->getUserData();
        if (pEnt && !collisionFrameHitProcessed && !pProjTraj->IsTrajModeConstrained())
        {
            if (linearVelB.length3() > 2.0f)
            {
                pEntA_PlaySound = true;
            }
            hitFrameProcessed = true;
        }


        pEnt = NULL;
        if (bodyB->getUserData() && xBaseIsEntity((xBase *)bodyB->getUserData()))
            pEnt = (xEnt *)bodyB->getUserData();
        if (pEnt && !collisionFrameHitProcessed && !pProjTraj->IsTrajModeConstrained())
        {
            if (linearVelA.length3() > 2.0f)
            {
                pEntB_PlaySound = true;
            }
            hitFrameProcessed = true;
        }


        if (hitFrameProcessed)
            collisionFrameHitProcessed = true;

        zProjectile *pProj;
        hkpRigidBody *pBody = NULL;
        if (bodyA->getUserData() && ((xBase *)bodyA->getUserData())->baseType == eBaseTypeProjectileAsset)
        {
            pProj = ((zProjectileHavok *)bodyA->getUserData())->GetOwnerProjectile();
            pBody = bodyA;

        }
        else if (bodyB->getUserData() && ((xBase *)bodyB->getUserData())->baseType == eBaseTypeProjectileAsset)
        {
            pProj = ((zProjectileHavok *)bodyB->getUserData())->GetOwnerProjectile();
            pBody = bodyB;
        }











        hkpRigidBodyCinfo infoNonProj; pBody->getCinfo(infoNonProj);
        if ((dampeningFactor > 0.0f && !collisionFrameDampeningProcessed) && (infoNonProj.m_motionType == hkpMotion::MOTION_KEYFRAMED || infoNonProj.m_motionType == hkpMotion::MOTION_FIXED))
        {

            linearVelB.mul4(dampeningFactor);
            bodyB->setLinearVelocity(linearVelB);
            collisionFrameDampeningProcessed = true;
        }

        if (!event.isToi())
        {
            int indexA = event.getEntityIndex(bodyA);
            int indexB = event.getEntityIndex(bodyB);
            U32 shapeKeyA;
            int numDatas = event.getNumExtendedUserDatas(bodyA);
            hkInplaceArray<U32, 8> data;
            if (numDatas)
            {
                data.setSize(numDatas);
                event.getExtendedUserDatas(bodyA, data.begin(), numDatas);
                shapeKeyA = data[0];
            }
            else
                shapeKeyA = -1;

            U32 shapeKeyB;
            numDatas = event.getNumExtendedUserDatas(bodyB);
            if (numDatas)
            {
                data.setSize(numDatas);
                event.getExtendedUserDatas(bodyB, data.begin(), numDatas);
                shapeKeyB = data[0];
            }
            else
                shapeKeyB = -1;




            bool usingTriSurfaceA, usingTriSurfaceB;
            usingTriSurfaceA = usingTriSurfaceB = false;

            F32 frictionA = infoA.m_friction, frictionB = infoB.m_friction;

            if (pEntA)
                surfaceA = xGetSurface(pEntA, shapeKeyA, &usingTriSurfaceA);

            if (pEntB)
                surfaceB = xGetSurface(pEntB, shapeKeyB, &usingTriSurfaceB);


            if (surfaceA)
                frictionA = surfaceA->Friction;
            if (surfaceB)
                frictionB = surfaceB->Friction;

            F32 resultFriction = xsqrt(frictionA * frictionB);
            event.m_contactPointProperties->setFriction(resultFriction);

            hkpRigidBody *obj = bodyB;
            if (event.m_callbackFiredFrom == bodyB)
                obj = bodyA;

            if (obj->hasProperty(444))
            {
                hkpPropertyValue val((int)event.m_callbackFiredFrom->getUserData());
                obj->editProperty(444, val);
            }
        }
    }


    contactPointConfirmedCallback_Audio(event, surfaceA, surfaceB);

    hkpPropertyValue projNormal = pProj->GetRigidBody()->getProperty(111);
    const hkVector4 &contactNormal = event.m_contactPoint->getNormal();

    if (pProj->GetRigidBody()->hasProperty(111))
    {
        projNormal = hkpPropertyValue(contactNormal(0));
        pProj->GetRigidBody()->editProperty(111, projNormal);
        projNormal = hkpPropertyValue(contactNormal(1));
        pProj->GetRigidBody()->editProperty(112, projNormal);
        projNormal = hkpPropertyValue(contactNormal(2));
        pProj->GetRigidBody()->editProperty(113, projNormal);
    }
    else
    {
        projNormal = hkpPropertyValue(contactNormal(0));
        pProj->GetRigidBody()->addProperty(111, projNormal);
        projNormal = hkpPropertyValue(contactNormal(1));
        pProj->GetRigidBody()->addProperty(112, projNormal);
        projNormal = hkpPropertyValue(contactNormal(2));
        pProj->GetRigidBody()->addProperty(113, projNormal);
    }
    }

    hkpRigidBody *bodyA = hkGetRigidBody(event.m_collidableA);
    hkpRigidBody *bodyB = hkGetRigidBody(event.m_collidableB);
    hkpPhantom *phantomA = hkGetPhantom(event.m_collidableA);
    hkpPhantom *phantomB = hkGetPhantom(event.m_collidableB);

    xBase *baseA = bodyA ? (xBase *)bodyA->getUserData() : phantomA ? (xBase *)phantomA->getUserData() : NULL;
    xBase *baseB = bodyB ? (xBase *)bodyB->getUserData() : phantomB ? (xBase *)phantomB->getUserData() : NULL;


    xMat4x3 collisionMatrix;
    collisionMatrix.right.assign(1.0f, 0.0f, 0.0f);
    collisionMatrix.pos.assign(event.m_contactPoint->getPosition()(0), event.m_contactPoint->getPosition()(1), event.m_contactPoint->getPosition()(2));
    collisionMatrix.up.assign(event.m_contactPoint->getNormal()(0), event.m_contactPoint->getNormal()(1), event.m_contactPoint->getNormal()(2));
    xVec3Cross(&collisionMatrix.at, &collisionMatrix.up, &collisionMatrix.right);
    xVec3Cross(&collisionMatrix.right, &collisionMatrix.up, &collisionMatrix.at);


    bool isDestructible = false;
    if (bodyB->getUserData() && ((xBase *)bodyB->getUserData())->baseType == eBaseTypeStatic)
    {
        zEntSimpleObj *pEntSimp = (zEntSimpleObj *)bodyB->getUserData();
        if (pEntSimp)
        {
            if (pEntSimp->destructible)
            {
                isDestructible = true;
            }
        }
    }
    zProjectile *pProj2;


    if (bodyA && bodyB)
    {

        zProjectile *pProjA = NULL, *pProjB = NULL;
        if (bodyA->getUserData() && ((xBase *)bodyA->getUserData())->baseType == eBaseTypeProjectileAsset)
        {
            pProjA = ((zProjectileHavok *)bodyA->getUserData())->GetOwnerProjectile();
        }
        if (bodyB->getUserData() && ((xBase *)bodyB->getUserData())->baseType == eBaseTypeProjectileAsset)
        {
            pProjB = ((zProjectileHavok *)bodyB->getUserData())->GetOwnerProjectile();
        }

        xMat4x3 positionMatrix;
        positionMatrix.right.assign(1.0f, 0.0f, 0.0f);
        positionMatrix.up.assign(0.0f, 1.0f, 0.0f);
        positionMatrix.at.assign(0.0f, 0.0f, 1.0f);
        if (pProjA)
        {
            hkVector4 bodyPos = bodyA->getPosition();
            positionMatrix.pos.x = bodyPos(0);
            positionMatrix.pos.y = bodyPos(1);
            positionMatrix.pos.z = bodyPos(2);
            if (pProjA->GetRibbonEffect())
            {


                pProjA->UpdateRibbonFX(&positionMatrix);
            }
        }
        if (pProjB)
        {
            hkVector4 bodyPos = bodyB->getPosition();
            positionMatrix.pos.x = bodyPos(0);
            positionMatrix.pos.y = bodyPos(1);
            positionMatrix.pos.z = bodyPos(2);
            if (pProjB->GetRibbonEffect())
            {


                pProjB->UpdateRibbonFX(&positionMatrix);
            }
        }











        if (pProjA && pProjB)
        { pProjA->ProcessProjectileCollision(pProjB); pProjB->ProcessProjectileCollision(pProjA); }
        else if (pProjA)
            pProjA->ProcessCollision(&collisionMatrix, baseB);
        else if (pProjB)
            pProjB->ProcessCollision(&collisionMatrix, baseA);

    }

}

// 0x801860E0, size 0x10, line 342
void ProjectileCollisionListener::contactProcessCallback(hkpContactProcessEvent &event)
{
    collisionFrameDampeningProcessed = false;
    collisionFrameHitProcessed = false;
    collisionFrameRibbonProcessed = false;

    EntCollisionListener::contactProcessCallback(event);
}

// 0x801860F0, size 0x10, line 352
void ProjectileCollisionListener::entityDeletedCallback(hkpEntity *entity)
{
    entity->removeCollisionListener(this);
}
