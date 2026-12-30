// xBSP.cpp: written by hand, 6 of 6 functions match the original (REV0).

// xBSP: the big fixed parts of a scene; they are only drawn (and hit) while a trigger asks for them


// 0x80019560, size 0x304, line 78
void xBSPEventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *toParam)
{
    xBSP *bsp = (xBSP *)to;





    int oldVisibilityCount = bsp->visibilityCount;

    switch (toEvent)
    {

    case eEventVisible:
    case eEventFastVisible:
        if (!bsp->alwaysCollide)
            xBSPTurnCollisionOnOff(bsp, 0);

        xEntShow(bsp);
        break;


    case eEventInvisible:
    case eEventFastInvisible:
        if (!bsp->alwaysCollide)
            xBSPTurnCollisionOnOff(bsp, 1);

        xEntHide(bsp);
        break;

    case eEventBSPVisibilityIncrement:
        bsp->prevVisibilityCount = bsp->visibilityCount;
        bsp->visibilityCount++;
        break;

    case eEventBSPVisibilityDecrement:
        if (bsp->visibilityCount > 0)
        {
            bsp->prevVisibilityCount = bsp->visibilityCount;
            bsp->visibilityCount--;
        }
        break;
    case eEventSceneBegin:
        xBSPUpdateVisibility(bsp);
        break;
    case eEventSceneEnd:
        oldVisibilityCount = bsp->prevVisibilityCount = bsp->visibilityCount = 0;
        break;
    }




    if (oldVisibilityCount != bsp->visibilityCount)
        xBSPUpdateVisibility(bsp);



}

// 0x80019A50, size 0x34C, line 138
void xBSPUpdateVisibility(xBSP *bsp)
{
    bool shouldTurnOn = false;
    if (bsp->alwaysVisible || (bsp->prevVisibilityCount == 0 && bsp->visibilityCount == 1))
    {
        shouldTurnOn = true;
        if (!xEntIsVisible(bsp) && !bsp->alwaysCollide)
            xBSPTurnCollisionOnOff(bsp, 0);
    }
    else if ((bsp->prevVisibilityCount == 0 && bsp->visibilityCount == 0) || (bsp->prevVisibilityCount == 1 && bsp->visibilityCount == 0))

    {
        if (xEntIsVisible(bsp) && !bsp->alwaysCollide)
            xBSPTurnCollisionOnOff(bsp, 1);
    }
    else
        return;


    if (shouldTurnOn)
    {
        xEntShow(bsp);
        if (bsp->pRigidBody)
        {
            if (bsp->storedCollisionLayer != 32)
            {
                xHavok_SetCollisionFilterInfo(bsp->pRigidBody, bsp->storedCollisionLayer);
                bsp->storedCollisionLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)32;
                if (!bsp->pRigidBody->isFixed() && !bsp->pRigidBody->isActive())
                    bsp->pRigidBody->activate();
            }
            xHavok_BSPVisibilityChecked();
        }
    }
    else
    {
        xEntHide(bsp);
        if (bsp->pRigidBody)
        {
            if (bsp->storedCollisionLayer == 32)
                bsp->storedCollisionLayer = xHavok_GetCollisionFilterInfo(bsp->pRigidBody);
            xHavok_SetCollisionFilterInfo(bsp->pRigidBody, eNoCollisionLayer);
            if (!bsp->pRigidBody->isFixed())
                bsp->pRigidBody->deactivate();
            xHavok_BSPVisibilityChecked();
        }
    }

    if (bsp->referenceGroup == NULL)
    {
        xHavok_BSPVisibilityChecked();
    }
    else
        xBSPUpdateVisibilityRefGroup(bsp, bsp->referenceGroup, shouldTurnOn);


}

// 0x80019DC0, size 0x440, line 196
void xBSPUpdateVisibilityRefGroup(xBSP *bsp, xGroup *group, bool turnOnGroup)
{
    void (*baseUpdatesEventHandler)(xBase *) = turnOnGroup ? xBaseEnableUpdateCullBSP : xBaseDisableUpdateCullBSP;


    U32 numItems = xGroupGetCount(group);
    for (U32 i = 0; i < numItems; i++)
    {
        xBase *base = xGroupGetItemPtr(group, i);
        if (base)
        {
            baseUpdatesEventHandler(base);
            if (xBaseIsEntity(base))
            {
                xEnt *pXEnt = (xEnt *)base;

                if (turnOnGroup && (pXEnt->flags & 1))
                    xEntShow(pXEnt);

                if (!turnOnGroup)
                {
                    bool wasVisible = pXEnt->flags & 1;
                    xEntHide(pXEnt);
                    if (wasVisible)
                        pXEnt->flags |= 1;
                }

                if (pXEnt->pRigidBody)
                {
                    if (turnOnGroup)
                    {
                        if (pXEnt->storedCollisionLayer != 32)
                        {
                            xHavok_SetCollisionFilterInfo(pXEnt->pRigidBody, pXEnt->storedCollisionLayer);
                            pXEnt->storedCollisionLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)32;
                            if (!pXEnt->pRigidBody->isFixed() && !pXEnt->pRigidBody->isActive())
                                pXEnt->pRigidBody->activate();
                        }
                    }
                    else
                    {
                        if (pXEnt->storedCollisionLayer == 32)
                            pXEnt->storedCollisionLayer = xHavok_GetCollisionFilterInfo(pXEnt->pRigidBody);
                        xHavok_SetCollisionFilterInfo(pXEnt->pRigidBody, eNoCollisionLayer);
                        if (!pXEnt->pRigidBody->isFixed())
                            pXEnt->pRigidBody->deactivate();
                    }
                    xHavok_BSPVisibilityChecked();
                }
            }

            else if (base->baseFlags & 0x400) // a group
            {
                xBSPUpdateVisibilityRefGroup(bsp, (xGroup *)base, turnOnGroup);
            }
            else
            {

                switch (base->baseType)
                {
                case eBaseTypeBreakawayPlatform:
                {
                    zBreakawayPlatform *breakawayPlat = (zBreakawayPlatform *)base;
                    breakawayPlat->SetVisible(turnOnGroup);
                    breakawayPlat->SetCollision(turnOnGroup);
                }
                break;
                case eBaseTypeFloatingCollectible:
                {
                    zFloatingCollectible *floatingCollectible = (zFloatingCollectible *)base;

                    if (!floatingCollectible->Collected())
                    {
                        floatingCollectible->SetVisible(turnOnGroup);
                    }
                }
                break;
                case eBaseTypeLensFlareSpawnPt:
                {

                    ((zLensFlareSpawnPt *)base)->SetVisible(turnOnGroup);
                }
                break;
                case eBaseTypeLight:
                {
                    xLight *light = (xLight *)base;


                    if (turnOnGroup && (light->flags & 0x10))
                        xLightOn(light, turnOnGroup, 0.0f);

                    if (!turnOnGroup)
                    {
                        U32 wasVisible = light->flags & 0x10;
                        xLightOn(light, turnOnGroup, 0.0f);
                        if (wasVisible)
                            light->flags |= 0x10;
                    }
                }
                break;
                }

            }
        }





    }
}

// 0x8001A230, size 0x860, line 308
void xBSPInit(void *b, void *asset)
{


    xBSP *bsp = (xBSP *)b;
    Sext::BSP *bspAsset = (Sext::BSP *)asset;

    bsp->eventFunc = xBSPEventCB;


    bsp->visibilityCount = 0;


    bsp->alwaysVisible = bspAsset->AlwaysVisible;


    bsp->alwaysCollide = bspAsset->AlwaysCollide;


    bsp->referenceGroup = NULL;


    if (bspAsset->ReferenceGroup.Get())
    {
        xBase *refgrp = zSceneFindObject(bspAsset->ReferenceGroup.Get());



        bsp->referenceGroup = (xGroup *)refgrp;
    }

    xEntAsset *bspEntAsset = (xEntAsset *)asset;








    zEntInit(bsp, bspEntAsset, eBaseTypeBSP);

    xOGEntityModelContext context;
    context.model = bsp->model;
    World::BSPEntity *entity = (World::BSPEntity *)World::xOGEntity::RegisterContext(&context, bsp, bspAsset->id);

    entity->Show();


    World::ModelPrototypeEntity *modelProto = entity->GetModelArticle()->GetPrototype();
    World::CollisionMeshBlobEntity *collMesh = modelProto->GetCollisionMeshBlobEntity();


    dxTriMeshData *triMeshData = collMesh->GetTriMeshData();




    xVec3 *lower = &bsp->bound.box.box.lower;
    xVec3 *upper = &bsp->bound.box.box.upper;

    lower->x = triMeshData->AABBCenter[0] - triMeshData->AABBExtents[0];
    lower->y = triMeshData->AABBCenter[1] - triMeshData->AABBExtents[1];
    lower->z = triMeshData->AABBCenter[2] - triMeshData->AABBExtents[2];
    upper->x = triMeshData->AABBCenter[0] + triMeshData->AABBExtents[0];
    upper->y = triMeshData->AABBCenter[1] + triMeshData->AABBExtents[1];
    upper->z = triMeshData->AABBCenter[2] + triMeshData->AABBExtents[2];

    xEntGrowGlobalBoundingBox(lower);
    xEntGrowGlobalBoundingBox(upper);



    hkArray<hkpConvexShape *> convexShapes(20);
    hkArray<hkTransform> convexTransforms(20);
    hkArray<int> convexFilters(20);
    convexFilters.clear();
    convexShapes.clear();
    convexTransforms.clear();


    hkArray<hkpShape *> nonConvexShapes(20);
    hkArray<hkTransform> nonConvexTransforms(20);
    hkArray<World::CollisionMeshBlobEntity *> nonConvexBlobEntities(20);
    hkArray<int> nonConvexFilters(20);
    hkArray<xMat4x3> nonConvexMatrices(20);
    nonConvexShapes.clear();
    nonConvexTransforms.clear();
    nonConvexBlobEntities.clear();
    nonConvexFilters.clear();
    nonConvexMatrices.clear();

    hkArray<hkpRigidBody *> constructedBodies(20);
    constructedBodies.clear();

    hkpShape *tempShape = NULL;
    hkpShapeType theType = (hkpShapeType)0;

    // the shape of the model itself
    if (collMesh->GetBodyShape() != NULL)
    {

        tempShape = (hkpShape *)CHavokShapeBuilder::getInstance().getShape(collMesh->GetBodyShape(), hkVector4(1.0f, 1.0f, 1.0f, 0.0f));



        theType = tempShape->getType();

        if (xHavok_IsShapeTypeConvex(theType, (hkpShapeType)1))
        {
            convexShapes.pushBack((hkpConvexShape *&)tempShape);
            convexTransforms.pushBack(hkTransform::getIdentity());
            convexFilters.pushBack(eFixedLayer);
        }
        else
        {
            nonConvexShapes.pushBack(tempShape);
            nonConvexTransforms.pushBack(hkTransform::getIdentity());
            nonConvexBlobEntities.pushBack(collMesh);
            nonConvexFilters.pushBack(eFixedLayer);
            nonConvexMatrices.pushBack(g_I3);
        }
    }

    // the models that are built into it
    for (int i = 0; i < modelProto->GetRefCollCnt(); i++)
    {
        World::ModelPrototypeEntity::RefColl *pRefColl = modelProto->GetRefColl(i);
        if (pRefColl->pCollMeshBlobEnt && pRefColl->pCollMeshBlobEnt->GetBodyShape() && pRefColl->collFilter != eNoCollisionLayer)
        {



            E_HAVOK_COLLIDE_FILTER_LAYER refCollLayer;
            if (pRefColl->collFilter != 0xFFFF)
            {
                refCollLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)pRefColl->collFilter;
            }
            else
            {
                refCollLayer = pRefColl->pCollMeshBlobEnt->GetCollisionLayer();
                if (refCollLayer == eNoCollisionLayer)
                    continue;
            }


            hkpShape *pOrigShape = pRefColl->pCollMeshBlobEnt->GetBodyShape();



            xVec3 scale;
            hkTransform xform;
            xMat4x3 mat;

            xMat4x3FromNGMatrix(&mat, &pRefColl->mat);
            xMat3x3GetScale(&mat, &scale);
            xMat3x3Normalize(&mat, &mat);
            xform.setRows4(hkVector4(mat.right.x, mat.up.x, mat.at.x, mat.pos.x), hkVector4(mat.right.y, mat.up.y, mat.at.y, mat.pos.y), hkVector4(mat.right.z, mat.up.z, mat.at.z, mat.pos.z), hkVector4(0.0f, 0.0f, 0.0f, 0.0f));











            tempShape = (hkpShape *)CHavokShapeBuilder::getInstance().getShape(pOrigShape, hkVector4(scale.x, scale.y, scale.z, 0.0f));






            if (xHavok_IsShapeTypeConvex(theType, (hkpShapeType)1))
            {
                convexShapes.pushBack((hkpConvexShape *&)tempShape);
                convexTransforms.pushBack(xform);
                convexFilters.pushBack(refCollLayer);
            }
            else
            {
                nonConvexShapes.pushBack(tempShape);
                nonConvexTransforms.pushBack(xform);
                nonConvexBlobEntities.pushBack(pRefColl->pCollMeshBlobEnt);
                nonConvexFilters.pushBack(refCollLayer);
                nonConvexMatrices.pushBack(mat);
            }
        }
    }

    int bodyCount = convexShapes.getSize() > 0 ? nonConvexShapes.getSize() + 1 : nonConvexShapes.getSize();
    bsp->collEntCnt = bodyCount - 1;
    bsp->pCollEnt = NULL;
    if (bsp->collEntCnt > 0)
    {
        bsp->pCollEnt = NewArray<xCollisionEnt *>(Memory::GlobalHeap, (eMemMgrTag)35, bsp->collEntCnt);
        for (int i = 0; i < bsp->collEntCnt; i++)
        {
            bsp->pCollEnt[i] = NULL;
        }
    }


    hkpRigidBody *newBody = NULL;
    hkpRigidBodyCinfo cinfo;
    cinfo.m_numUserDatasInContactPointProperties = 3;
    cinfo.m_motionType = hkpMotion::MOTION_FIXED;
    cinfo.m_collisionFilterInfo = eFixedLayer;
    cinfo.m_forceCollideOntoPpu = true;
    int startBodyIndex = 0;
    int bodyIt;

    if (!convexShapes.isEmpty())
    {
        // all convex shapes are one body
        cinfo.m_shape = convexShapes[0];
        if (convexShapes.getSize() > 1)
        {


            cinfo.m_shape = CHavokShapeBuilder::processListOfConvexShapes(convexShapes, convexTransforms, convexFilters);
        }
        newBody = new hkpRigidBody(cinfo);
        constructedBodies.pushBack(newBody);
        cinfo.m_shape->removeReference();
    }
    else
    {
        // no convex body: the first of the others is the one of the BSP itself
        startBodyIndex = 1;
    }

    if (!nonConvexShapes.isEmpty())
    {
        for (bodyIt = 0; bodyIt < nonConvexShapes.getSize(); bodyIt++)
        {
            cinfo.m_shape = nonConvexShapes[bodyIt];
            cinfo.m_position = nonConvexTransforms[bodyIt].getTranslation();
            cinfo.m_rotation.set(nonConvexTransforms[bodyIt].getRotation());
            cinfo.m_collisionFilterInfo = nonConvexFilters[bodyIt];
            newBody = new hkpRigidBody(cinfo);
            constructedBodies.pushBack(newBody);
            cinfo.m_shape->removeReference();
        }
    }
    if (bodyCount > 0)
    {
        bsp->pRigidBody = constructedBodies[0];
        AddToHavokEntityWorld(bsp->pRigidBody, bsp);
        for (int infoIt = startBodyIndex, bodyIt = 1; bodyIt < constructedBodies.getSize(); bodyIt++, infoIt++)
        {
            int coll_count = infoIt;
            if (startBodyIndex == 1)
            {
                coll_count--;
            }
            bsp->pCollEnt[coll_count] = xCollisionEnt::Create(nonConvexMatrices[infoIt], nonConvexBlobEntities[infoIt], nonConvexFilters[infoIt]);
            bsp->pCollEnt[coll_count]->pRigidBody = constructedBodies[bodyIt];
            AddToHavokEntityWorld(constructedBodies[bodyIt], bsp->pCollEnt[coll_count]);
        }
    }

}

// 0x8001BF50, size 0x178, line 578
void xBSPSceneExit()
{
    S32 tidx = GetAssetTypeIndex(eBaseTypeBSP);
    xBSP *current = (xBSP *)globals.sceneCur->baseList[tidx];
    xBSP *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        if (current->pRigidBody)
        {
            xHavok_ImmediateRemoveFromSimWorld(current->pRigidBody);
            for (int i = 0; i < current->collEntCnt; i++)
            {
                xCollisionEnt *pEnt = current->pCollEnt[i];
                if (pEnt)
                {
                    xHavok_ImmediateRemoveFromSimWorld(pEnt->pRigidBody);
                    Delete(Memory::GlobalHeap, pEnt);
                }
            }
        }
        if (current->collEntCnt > 0)
            DeleteArray(Memory::GlobalHeap, current->pCollEnt, current->collEntCnt);
        current->collEntCnt = 0;
        current->worldEntity->UnregisterContext(current->id);
        current++;
    }
}

// 0x8001C0D0, size 0xC8, line 606
void xBSPTurnCollisionOnOff(xBSP *current, U32 TurnOff)
{
    if (current->pRigidBody)
    {
        if (TurnOff)
        {
            current->storedCollisionLayer = xHavok_GetCollisionFilterInfo(current->pRigidBody);
            xHavok_SetCollisionFilterInfo(current->pRigidBody, eNoCollisionLayer);
        }
        else
        {
            xHavok_SetCollisionFilterInfo(current->pRigidBody, current->storedCollisionLayer);
        }

        for (int i = 0; i < current->collEntCnt; i++)
        {
            xCollisionEnt *pEnt = current->pCollEnt[i];
            if (pEnt)
            {

                if (TurnOff)
                {
                    pEnt->storedCollisionLayer = xHavok_GetCollisionFilterInfo(pEnt->pRigidBody);
                    xHavok_SetCollisionFilterInfo(pEnt->pRigidBody, eNoCollisionLayer);
                }
                else
                {
                    xHavok_SetCollisionFilterInfo(pEnt->pRigidBody, pEnt->storedCollisionLayer);
                }
            }
        }
    }
}
