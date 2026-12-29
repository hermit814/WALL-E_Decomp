// zPOWGroup.cpp: written by hand, 23 of 23 functions match the original (REV0).

OG_ASSET_TYPE(POWGroup, eBaseTypePOWGroup)

// inlined everywhere, size 0x60
zPOWGroup::zPOWGroup()
{
    asset = NULL;
    driver = NULL;
    driveMode = false;
    powObjAsset = NULL;
}

// 0x8017E4D0, size 0x38, line 61
void zPOWGroup_Init(void *ent, void *asset)
{
    zPOWGroup *group = new (ent) zPOWGroup;
    group->Init((Sext::zPOWGroupAsset *)asset);
}

// 0x8017E510, size 0x1C, line 67
void POWGroupEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zPOWGroup *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x8017E530, size 0x188, line 72
void zPOWGroup::Init(Sext::zPOWGroupAsset *inAsset)
{
    xBaseInit(this, inAsset);
    wasEnabled = xBaseIsEnabled(this);
    asset = inAsset;
    eventFunc = POWGroupEventWrapper;






    linkArray = &inAsset->EventLinksNew;





    countdownToActivation = -1;
    numObjs = asset->NumObj;
    objPtrs = (zPhysicsObject **)xMemAlloc(Memory::GlobalHeap, numObjs * sizeof(zPhysicsObject *), 0, (eMemMgrTag)119);
    memset(objPtrs, 0, numObjs * sizeof(zPhysicsObject *));


    if (asset->triggers.size())
    {
        triggers = (zTrigger **)xMemAlloc(Memory::GlobalHeap, asset->triggers.size() * sizeof(zTrigger *), 0, (eMemMgrTag)119);
        for (unsigned int i = 0; i < asset->triggers.size(); i++)
        {
            triggers[i] = (zTrigger *)zSceneFindObject(asset->triggers[i].Get());
        }
    }
    else
        triggers = NULL;

}

// inlined everywhere, size 0x8C
void zPOWGroup::InitPositions(dxTriMeshData *triMesh)
{
    SetMatrix(triMesh);
    UpdatePositions(CurrentPosition, NULL);
    for (int i = 0; i < numObjs; i++)
        objPtrs[i]->entity->origPos = objPtrs[i]->entity->matrix.pos;
}

// 0x8017E6C0, size 0x1C0, line 118
void zPOWGroup::SetMatrix(dxTriMeshData *triMesh)
{
    if (numObjs)
    {

        if (asset->VolumeType == 0)
        {
            Math::Vector4 row_1(asset->Box.Transform.v[0]);
            Math::Vector4 row_2(asset->Box.Transform.v[1]);
            Math::Vector4 row_3(asset->Box.Transform.v[2]);
            mat.right.assign(row_1.x(), row_2.x(), row_3.x());
            mat.up.assign(row_1.y(), row_2.y(), row_3.y());
            mat.at.assign(row_1.z(), row_2.z(), row_3.z());
            mat.pos.assign(row_1.w(), row_2.w(), row_3.w());
        }
        else if (asset->VolumeType == 1)
        {
            xVec3Copy(&mat.right, &xVec3::m_UnitAxisX);
            xVec3Copy(&mat.up, &xVec3::m_UnitAxisY);
            xVec3Copy(&mat.at, &xVec3::m_UnitAxisZ);
            xVec3Copy(&mat.pos, (xVec3 *)&asset->Sphere.Center);
        }
        else if (asset->VolumeType == 2)
        {
            xVec3Copy(&mat.right, &xVec3::m_UnitAxisX);
            xVec3Copy(&mat.up, &xVec3::m_UnitAxisY);
            xVec3Copy(&mat.at, &xVec3::m_UnitAxisZ);
            xVec3Copy(&mat.pos, (xVec3 *)&asset->Point.Position);
        }



    }
}

// 0x8017E880, size 0xB28, line 153
void zPOWGroup::UpdatePositions(positionDestination dest, xMat4x3 *newMat)
{
    if (newMat)
    {
        mat = *newMat;
    }

    if (asset->VolumeType == 0)
    {
        int objIndex = 0;
        int numi, numj, numk;

        numi = asset->Box.NumX;
        numj = asset->Box.NumZ;
        numk = asset->Box.NumY;
        if (numi == 1 && numj == 1 && numk == 1 && numObjs != 1)
        {
            if (numObjs > 125)
                numi = numj = numk = 6;
            else if (numObjs > 64)
                numi = numj = numk = 5;
            else if (numObjs > 27)
                numi = numj = numk = 4;
            else if (numObjs > 8)
                numi = numj = numk = 3;
            else if (numObjs > 1)
                numi = numj = numk = 2;
            else
                numi = numj = numk = 1;
        }

        xVec3 startpos = mat.pos;
        xVec3AddScaled(&startpos, &mat.right, -0.5f);
        xVec3AddScaled(&startpos, &mat.at, -0.5f);
        xVec3AddScaled(&startpos, &mat.up, -0.5f);

        F32 idelta = numi != 1 ? 2.0f / (numi - 1) : 0.0f;
        F32 jdelta = numj != 1 ? 2.0f / (numj - 1) : 0.0f;
        F32 kdelta = numk != 1 ? 2.0f / (numk - 1) : 0.0f;
        F32 ival = 0.0f;
        for (int i = 0; i < numi && objIndex < numObjs; i++)
        {
            F32 jval = 0.0f;
            for (int j = 0; j < numj && objIndex < numObjs; j++)
            {
                F32 kval = 0.0f;
                for (int k = 0; k < numk && objIndex < numObjs; k++)
                {
                    switch (dest)
                    {
                    case CurrentPosition:
                    {
                            xVec3AddScaled(objPtrs[objIndex]->entity->matrix.pos, startpos, mat.right, ival);
                            xVec3AddScaled(&objPtrs[objIndex]->entity->matrix.pos, &mat.at, jval);
                            xVec3AddScaled(&objPtrs[objIndex]->entity->matrix.pos, &mat.up, kval);
                    }
                        break;
                    case OriginalPosition:
                    {
                            xVec3AddScaled(objPtrs[objIndex]->entity->origPos, startpos, mat.right, ival);
                            xVec3AddScaled(&objPtrs[objIndex]->entity->origPos, &mat.at, jval);
                            xVec3AddScaled(&objPtrs[objIndex]->entity->origPos, &mat.up, kval);
                    }
                        break;

                    }
                    objIndex++;
                    kval += kdelta;
                }
                jval += jdelta;
            }
            ival += idelta;
        }
    }
    else if (asset->VolumeType == 1)
    {
        F32 radius = asset->Sphere.Radius;



        int objIndex = 0;
        int numi, numj, numk;

        if (numObjs > 113)
            numi = numj = numk = 9;
        else if (numObjs > 33)
            numi = numj = numk = 7;
        else if (numObjs > 7)
            numi = numj = numk = 5;
        else
            numi = numj = numk = 3;

        xVec3 startpos = mat.pos;
        xVec3AddScaled(&startpos, &mat.right, -0.5f);
        xVec3AddScaled(&startpos, &mat.at, -0.5f);
        xVec3AddScaled(&startpos, &mat.up, -0.5f);
        F32 idelta = 1.0f / (numi - 1);
        F32 jdelta = 1.0f / (numj - 1);
        F32 kdelta = 1.0f / (numk - 1);
        F32 ival = 0.0f;
        for (int i = 0; i < numi && objIndex < numObjs; i++)
        {
            F32 jval = 0.0f;
            for (int j = 0; j < numj && objIndex < numObjs; j++)
            {
                F32 kval = 0.0f;
                for (int k = 0; k < numk && objIndex < numObjs; k++)
                {
                    F32 x = ival - 0.5f;
                    F32 y = jval - 0.5f;
                    F32 z = kval - 0.5f;
                    if (x * x + y * y + z * z <= 0.25f)
                    {
                        switch (dest)
                        {
                        case CurrentPosition:
                        {
                                    xVec3AddScaled(objPtrs[objIndex]->entity->matrix.pos, startpos, mat.right, ival);
                                    xVec3AddScaled(&objPtrs[objIndex]->entity->matrix.pos, &mat.at, jval);
                                    xVec3AddScaled(&objPtrs[objIndex]->entity->matrix.pos, &mat.up, kval);
                        }
                            break;
                        case OriginalPosition:
                        {
                                    xVec3AddScaled(objPtrs[objIndex]->entity->origPos, startpos, mat.right, ival);
                                    xVec3AddScaled(&objPtrs[objIndex]->entity->origPos, &mat.at, jval);
                                    xVec3AddScaled(&objPtrs[objIndex]->entity->origPos, &mat.up, kval);
                        }
                            break;
                        }
                        objIndex++;

                    }
                    kval += kdelta;
                }
                jval += jdelta;
            }
            ival += idelta;
        }
        if (numObjs == 1)
        {
            objPtrs[0]->entity->matrix.pos = mat.pos;
            objIndex = 1;
        }
        for (int m = objIndex; m < numObjs; m++)
        {

            switch (dest)
            {
            case CurrentPosition:
            {
                objPtrs[objIndex]->entity->matrix.pos.x = mat.pos.x + radius * (2.0f * (xurand() - 0.5f));
                objPtrs[objIndex]->entity->matrix.pos.y = mat.pos.y + radius * (2.0f * (xurand() - 0.5f));
                objPtrs[objIndex]->entity->matrix.pos.z = mat.pos.z + radius * (2.0f * (xurand() - 0.5f));
            }
                break;
            case OriginalPosition:
            {
                objPtrs[objIndex]->entity->origPos.x = mat.pos.x + radius * (2.0f * (xurand() - 0.5f));
                objPtrs[objIndex]->entity->origPos.y = mat.pos.y + radius * (2.0f * (xurand() - 0.5f));
                objPtrs[objIndex]->entity->origPos.z = mat.pos.z + radius * (2.0f * (xurand() - 0.5f));
            }
                break;



            }
            objIndex++;
        }
    }
    else if (asset->VolumeType == 2)
    {
        for (int m = 0; m < numObjs; m++)
        {
            switch (dest)
            {
            case CurrentPosition:
            {
                objPtrs[m]->entity->matrix.pos = mat.pos;
            }
                break;
            case OriginalPosition:
            {
                objPtrs[m]->entity->origPos = mat.pos;
            }
                break;
            }
        }
    }
}

// 0x8017F3B0, size 0x104, line 344
void zPOWGroup::Setup()
{
    xBaseSetup(this);

    powObjAsset = (Sext::zPOWObjectAsset *)xSTFindAsset(asset->POWObj.Get(), NULL);


    Sext::UIDModelReference *MIAsset = (Sext::UIDModelReference *)xSTFindAsset(powObjAsset->ModelInstanceReference.Get(), NULL);


    xOGRenderHelper::GetModelPrototypeEntity(&MIAsset->mia);
    destObj = NULL;
    unsigned int destructibleAssetID = asset->DestructibleObj.Get();
    if (destructibleAssetID)
    {
        xEnt *ent = (xEnt *)zSceneFindObject(destructibleAssetID);

        if (ent)
        {

            destObj = (zEntSimpleObj *)ent;
        }
    }
    if (xBaseIsEnabled(this))
        Activate();
}

// 0x8017F4C0, size 0x544, line 371
void zPOWGroup::Activate()
{


    Sext::UIDModelReference *MIAsset = (Sext::UIDModelReference *)xSTFindAsset(powObjAsset->ModelInstanceReference.Get(), NULL);

    World::ModelInstanceAsset *modelInstanceAsset = &MIAsset->mia;

    World::ModelPrototypeEntity *proto = xOGRenderHelper::GetModelPrototypeEntity(modelInstanceAsset);
    dxTriMeshData *triMesh = proto->collmeshBlob->GetTriMeshData();

    collidedWithPlayer = false;
    collidedWithPlayerHandled = false;
    infiniteLife = powObjAsset->InfiniteLife;
    lifetimeSet = false;

    collisionDisabled = false;
    if (destObj && destObj->destructible && destObj->destructible->active)
        collisionDisabled = true;

    for (int i = 0; i < numObjs; i++)
    {

        zPhysicsObject *curObj = zPOWManager::Factory()->Create<zPhysicsObject>((eFactoryMemType)18);

        if (curObj)
        {



            curObj->id = asset->POWObj.Get();

            curObj->CreateComponents();
            objPtrs[i] = curObj;
        }
    }

    InitPositions(triMesh);
    SetupDrivenBy();

    for (int i = 0; i < numObjs; i++)
    {

        if (objPtrs[i])
        {
            objPtrs[i]->SetupPhysicsObject(this, modelInstanceAsset, &objPtrs[i]->entity->matrix.pos, powObjAsset->PhysicsData.Elasticity, powObjAsset->PhysicsData.Friction, powObjAsset->PhysicsData.Mass, (Sext::magCharge)powObjAsset->PhysicsData.Magnetic_Charge, collisionDisabled, (Sext::zPOWGroupAsset::eCollisionLayer)asset->initialCollisionFilter);




        }









    }


    countdownToActivation = -1;
}

// 0x8017FA10, size 0x84, line 437
void zPOWGroup::Reset()
{
    xBaseReset(this, asset);
    RemoveFromSimWorld();


}

// 0x8017FAA0, size 0x1BC, line 445
void zPOWGroup::ResetPhysObj()
{

    Sext::UIDModelReference *MIAsset = (Sext::UIDModelReference *)xSTFindAsset(powObjAsset->ModelInstanceReference.Get(), NULL);

    World::ModelInstanceAsset *modelInstanceAsset = &MIAsset->mia;

    World::ModelPrototypeEntity *proto = xOGRenderHelper::GetModelPrototypeEntity(modelInstanceAsset);

    InitPositions(proto->collmeshBlob->GetTriMeshData());

    collidedWithPlayer = false;
    collidedWithPlayerHandled = false;
    infiniteLife = powObjAsset->InfiniteLife;
    lifetimeSet = false;

    collisionDisabled = false;
    if (destObj && destObj->destructible && destObj->destructible->active)
        collisionDisabled = true;

    for (int i = 0; i < numObjs; i++)
    {
        objPtrs[i]->Reset(this, modelInstanceAsset, &objPtrs[i]->entity->matrix.pos, powObjAsset->PhysicsData.Elasticity, powObjAsset->PhysicsData.Friction, powObjAsset->PhysicsData.Mass, (Sext::magCharge)powObjAsset->PhysicsData.Magnetic_Charge, collisionDisabled, (Sext::zPOWGroupAsset::eCollisionLayer)asset->initialCollisionFilter);









    }
}

// 0x8017FC60, size 0x12C, line 480
void zPOWGroup::FindClosest(xVec3 *pos, int *indices, int maxCount)
{


    int found = 0;


    F32 distances[16];

    for (int i = 0; i < numObjs; i++)
    {
        zPhysicsObject *curObj = objPtrs[i];
        if (curObj)
        {
            xVec3 *curPos = curObj->GetPos(); xVec3 delta; delta.assign(curPos->x - pos->x, curPos->y - pos->y, curPos->z - pos->z);
            F32 curDistSqr = delta.length2();
            if (found < maxCount)
            {
                distances[found] = curDistSqr;
                indices[found++] = i;
            }
            else
            {
                F32 longestDist = 0.0f;
                int longestDistIdx = -1;
                for (int j = 0; j < found; j++)
                {
                    if (distances[j] > longestDist)
                    {
                        longestDist = distances[j];
                        longestDistIdx = j;
                    }
                }
                if (curDistSqr < longestDist)
                {
                    indices[longestDistIdx] = i;
                    distances[longestDistIdx] = curDistSqr;
                }
            }
        }
    }
}

// inlined everywhere, size 0x114
void zPOWGroup::Collide(int *indices, int count, bool enable)
{
    if (!count || !objPtrs)
        return;
    moveToTime = 0.0f;
    for (int i = 0; i < count; i++)
    {
        zPhysicsObject *curObj = objPtrs[indices[i]];
        if (curObj)
            curObj->Collide(enable);
    }
}

// 0x8017FD90, size 0xAB0, line 569
void zPOWGroup::MoveTo(xVec3 *pos, int *indices, int count, F32 dt)
{
    if (!count || !objPtrs)
        return;


    moveToTime += dt;
    if (moveToTime > 1.0f)
        moveToTime = 1.0f;



    bool alreadyDriven = false;
    for (int i = 0; i < count; i++)
    {
        zPhysicsObject *curObj = objPtrs[indices[i]];
        if (curObj && curObj->locked)
        {
            xVec3 *cPos = curObj->GetPos();
            xVec3 newPos = *pos - *cPos;
            if (1.0f - moveToTime > 0.001f)
            {
                F32 len = xVec3Length(&newPos);
                if (len > 0.001f)
                {
                    newPos.normalize();



                    xVec3SMulBy(&newPos, len * moveToTime);
                    xVec3Add(&newPos, cPos, &newPos);
                }
                else
                    newPos = *pos;
            }
            else
            {

                if (driver && !alreadyDriven)
                {
                    xMat4x3 mat;
                    xMat4x3Mul(&mat, &driveInfoMat, &driver->frame->mat);

                    if (driveMode)
                    {
                        mat.right.normalize();
                        mat.up.normalize();
                        mat.at.normalize();
                    }
                    else
                    {
                        xVec3Copy(&mat.right, &xVec3::m_UnitAxisX);
                        xVec3Copy(&mat.up, &xVec3::m_UnitAxisY);
                        xVec3Copy(&mat.at, &xVec3::m_UnitAxisZ);
                    }

                    UpdatePositions(OriginalPosition, &mat);
                    alreadyDriven = true;
                }
                newPos = curObj->entity->origPos;
                curObj->Collide(true);
                curObj->locked = false;

                if (curObj->GetRigidBody()->getMotionType() != hkpMotion::MOTION_FIXED)
                {
                    curObj->GetRigidBody()->setAngularVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
                    curObj->GetRigidBody()->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
                }
            }

            curObj->SetPos(&newPos, dt);
        }
    }
}

// 0x80180840, size 0x284, line 644
void zPOWGroup::Combat(xVec3 *center, F32 radiusSq)
{
    xVec3 delta;

    if (collisionDisabled)
        return;



    for (int i = 0; i < numObjs; i++)
    {
        zPhysicsObject *curObj = objPtrs[i];
        if (curObj)
        {
            xVec3Sub(&delta, center, curObj->GetPos());
            if (xVec3Length2(&delta) < radiusSq)
            {
                xVec3 playerDelta;
                xVec3Sub(&playerDelta, curObj->GetPos(), &xglobals->players[0]->model->Mat.pos);
                playerDelta.y = 0.0f;
                playerDelta.normalize();
                playerDelta.y = 0.5f;
                xVec3SMulBy(&playerDelta, 500.0f);
                hkVector4 impulse(playerDelta.x, playerDelta.y, playerDelta.z, 0.0f);

                xHavok_ApplyLinearImpulse(curObj->GetRigidBody(), impulse);
                curObj->GetOwner()->SetCollidedWithPlayer();
            }
        }


    }
}

// 0x80180AD0, size 0x2C8, line 679
void zPOWGroup::GetBoundSphere(xVec3 &center, F32 &radius)
{
    if (asset->VolumeType == 0)
    {
        xVec3 up, at, right;
        Math::Vector4 row_1(asset->Box.Transform.v[0]);
        Math::Vector4 row_2(asset->Box.Transform.v[1]);
        Math::Vector4 row_3(asset->Box.Transform.v[2]);
        right.assign(row_1.x(), row_2.x(), row_3.x());
        up.assign(row_1.y(), row_2.y(), row_3.y());
        at.assign(row_1.z(), row_2.z(), row_3.z());
        center.x = row_1.w();
        center.y = row_2.w();
        center.z = row_3.w();

        radius = right.length();
        F32 upLen = up.length();
        if (upLen > radius)
            radius = upLen;
        F32 atLen = at.length();
        if (atLen > radius)
            radius = atLen;
        radius *= 0.5f;
    }
    else if (asset->VolumeType == 1)
    {
        xVec3Copy(&center, (xVec3 *)&asset->Sphere.Center);
        radius = asset->Sphere.Radius;
    }
    else if (asset->VolumeType == 2)
    {
        xVec3Copy(&center, (xVec3 *)&asset->Point.Position);
        radius = 0.5f;
    }
}

// 0x80180DA0, size 0xAC8, line 715
void zPOWGroup::Update(F32 dt)
{
    if (!xBaseIsEnabled(this))
    {
        if (wasEnabled)
        {
            wasEnabled = false;
            Deactivate();
        }
        return;
    }

    if (countdownToActivation > -1)
    {
        if (countdownToActivation == 0)
        {
            ResetPhysObj();
        }


        countdownToActivation--;
        return;
    }

    if (collisionDisabled)
    {
        if (destObj && destObj->destructible && !destObj->destructible->active)
        {
            collisionDisabled = false;
            for (int i = 0; i < numObjs; i++)
            {
                zPhysicsObject *curObj = objPtrs[i];
                if (curObj)
                {
                    xHavok_SetCollisionFilterInfo(curObj->GetRigidBody(), ePOWLayer);
                    curObj->entity->EnableShadow();
                }
            }

            xVec3 center;
            F32 radius;
            GetBoundSphere(center, radius);
            Combat(&center, 5.0f);
        }
    }


    for (int i = 0; i < numObjs; i++)
    {
        zPhysicsObject *curObj = objPtrs[i];
        if (curObj)
        {
            xVec3 *oldPos = curObj->GetPos();
            if (!curObj->Update(dt))
            {
                curObj = NULL;
                objPtrs[i] = curObj;
            }
            else
            {
                xVec3 *newPos = curObj->GetPos();


                if (curObj->GetRigidBody()->getMotionType() == hkpMotion::MOTION_FIXED)
                {
                    curObj->GetRigidBody()->setMotionType(hkpMotion::MOTION_DYNAMIC, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
                    curObj->GetRigidBody()->setAngularVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
                    curObj->GetRigidBody()->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));

                    curObj->SetPos(&curObj->entity->origPos, dt);
                    newPos = curObj->GetPos();
                }

                if (triggers && newPos)
                {
                    for (unsigned int i = 0; i < asset->triggers.size(); i++)
                    {
                        if (triggers[i])
                        {
                            bool oldInside = triggers[i]->PointIntersects(*oldPos);
                            bool newInside = triggers[i]->PointIntersects(*newPos);
                            if (!oldInside && newInside)
                                zEntEvent(NULL, 0, triggers[i], eEventEnterAny, NULL, FE_NO);
                            else if (oldInside && !newInside)
                                zEntEvent(NULL, 0, triggers[i], eEventExitAny, NULL, FE_NO);
                        }
                    }
                }
                if (collidedWithPlayer && !lifetimeSet && !infiniteLife)
                {
                    F32 lifetime = 20.0f + 4.0f * (xurand() - 0.5f);
                    curObj->SetLifetime(lifetime);
                }
                if (curObj->GetCollidedWithWater() && !curObj->GetCollidedWithWaterHandled())
                {
                    curObj->SetLifetime(0.25f);
                    curObj->SetCollidedWithWaterHandled();
                }
                curObj->Render();
            }
        }
    }
    if (collidedWithPlayer && !lifetimeSet && !infiniteLife)
        SetLifetimeSet();
}

// inlined everywhere, size 0x68
void zPOWGroup::RemoveFromSimWorld()
{
    for (int i = 0; i < numObjs; i++)
    {
        zPhysicsObject *curObj = objPtrs[i];
        if (curObj)
            curObj->RemoveFromSimWorld();
    }
    countdownToActivation = 2;
}

// inlined everywhere, size 0x90
void zPOWGroup::Deactivate()
{
    for (int i = 0; i < numObjs; i++)
    {
        zPhysicsObject *curObj = objPtrs[i];
        if (curObj)
        {
            curObj->CleanupPhysicsObject();
            curObj->DestroyComponents();
            zPOWManager::Factory()->Destroy(curObj);
            objPtrs[i] = NULL;
        }
    }
}

// inlined everywhere, size 0xB0
void zPOWGroup::Remove(zPhysicsObject *obj)
{
    for (int i = 0; i < numObjs; i++)
    {
        if (objPtrs[i] == obj)
        {
            objPtrs[i] = NULL;
            break;
        }
    }
}

// 0x80181870, size 0x128, line 877
void zPOWGroup::SceneExit()
{
    Deactivate();
}

// 0x801819A0, size 0x2BC, line 886
void zPOWGroup::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventDebugReset:
    case eEventReset:
        Reset();
        break;

    case eEventEnable:
        if (!wasEnabled)
        {
            wasEnabled = true;
            xBaseEnable(this);
            Activate();
        }
        break;
    case eEventDestroy:
        Deactivate();
        break;

    case eEventPhysicsActivate:
        for (int i = 0; i < numObjs; i++)
            if (objPtrs[i] && objPtrs[i]->GetRigidBody() && !objPtrs[i]->GetRigidBody()->isActive())
                objPtrs[i]->GetRigidBody()->activate();

        break;

    case eEventPhysicsDeactivate:
        for (int i = 0; i < numObjs; i++)
            if (objPtrs[i] && objPtrs[i]->GetRigidBody() && objPtrs[i]->GetRigidBody()->isActive())
                objPtrs[i]->GetRigidBody()->deactivate();

        break;
    }
}

// 0x80181C60, size 0x38C, line 923
void zPOWGroup::SetupDrivenBy()
{
    driveInfoMat = g_I3;

    if (linkArray && linkArray->EventLinksArray.size())
    {
        for (unsigned int i = 0; i < linkArray->EventLinksArray.size(); i++)
        {
            Sext::LinkAssetBaseNew *la = &linkArray->EventLinksArray[i];
            if (!la->disabled && la->dstEvent.type == eEventDrivenby)
            {
                xEnt *dent = (xEnt *)xSceneResolvID(globals.sceneCur, la->dstAssetID.Get());

                if (dent)
                {

                    driveMode = ((EventActionDrivenBy *)la->srcEvent.v._p)->param0 != 0;
                    driver = dent;




                    xMat4x3 invMat;
                    if (driver->frame)
                    {
                        xMat4x3Invert(&invMat, &dent->frame->mat);

                        xMat4x3Mul(&driveInfoMat, &mat, &invMat);
                    }
                }
            }
        }
    }
}
