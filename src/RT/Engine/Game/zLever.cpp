// zLever.cpp: written by hand, 17 of 18 functions match the original (REV0).
// Not matching yet:
//   zLeverCollisionListener::contactProcessCallback

OG_ASSET_TYPE(Lever, eBaseTypeLever)

// 0x80227BC0, size 0x1C, line 34
void LeverEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zLever *)to)->HandleEvent(from, toEvent, genericParams);
}

// 0x80227BE0, size 0x50, line 39
void zLever::Init(Sext::zLeverAsset *inAsset)
{
    xEntInit(this, (xEntAsset *)inAsset);
    asset = inAsset;
    eventFunc = LeverEventWrapper;

    linkArray = &inAsset->EventLinksNew;
}

// inlined everywhere, size 0x248
hkpRigidBody *zLever::RigidBodyFromModel(World::ModelInstanceAsset *asset)
{
    World::ModelPrototypeEntity *proto = xOGRenderHelper::GetModelPrototypeEntity(asset);
    hkpShape *p_body_shape = proto->collmeshBlob->GetBodyShape(); p_body_shape = (hkpShape *)CHavokShapeBuilder::getInstance().getShape(p_body_shape, hkVector4(1.0f, 1.0f, 1.0f, 0.0f));
    hkpRigidBody *rigidBody = xHavok_CreateRigidBody(p_body_shape, hkpMotion::MOTION_DYNAMIC, 1.0f, 1.0f, 0.0f, eCollisionALL, -1.0f, -1.0f, hkpRigidBodyDeactivator::DEACTIVATOR_SPATIAL, hkpRigidBodyCinfo::SOLVER_DEACTIVATION_MEDIUM);
    rigidBody->setCollisionFilterInfo(eCollisionALL);
    rigidBody->setUserData((unsigned long)this);
    rigidBody->setQualityType(HK_COLLIDABLE_QUALITY_MOVING);
    rigidBody->setMaxLinearVelocity(100.0f);
    rigidBody->setMaxAngularVelocity(10.0f);
    rigidBody->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
    rigidBody->setAngularVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
    xHavok_AddToSimWorld(rigidBody, HK_ENTITY_ACTIVATION_DO_ACTIVATE);
    return rigidBody;
}

// inlined everywhere, size 0x4
void zLever::ResetPositions(xOGRenderHelper::ModelHelperInfo *model, hkpRigidBody *rigidBody, Math::Vector *position, Math::Vector *orientation)
{
}

// inlined everywhere, size 0x78
void zLever::ResetPositions()
{
    ResetPositions(barModel, barRigidBody, (Math::Vector *)&asset->barPosition, (Math::Vector *)&asset->barOrientation);
    ResetPositions(fulcrumModel, fulcrumRigidBody, (Math::Vector *)&asset->fulcrumPosition, (Math::Vector *)&asset->fulcrumOrientation);
    barModel->Show();
    fulcrumModel->Show();
}

// 0x80227C30, size 0x9B4, line 110
void zLever::Setup()
{
    xEntSetup(this);


    barModel = xOGRenderHelper::ModelHelperInfo::Create();
    barModel->Setup(&asset->barModel, eCastShadow, NULL);


    fulcrumModel = xOGRenderHelper::ModelHelperInfo::Create();
    fulcrumModel->Setup(&asset->fulcrumModel, eCastShadow, NULL);




    barRigidBody = RigidBodyFromModel(&asset->barModel);
    fulcrumRigidBody = RigidBodyFromModel(&asset->fulcrumModel);


    fulcrumRigidBody->setMotionType(hkpMotion::MOTION_FIXED, HK_ENTITY_ACTIVATION_DO_NOT_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);

    model = (xModelInstance *)xMemAlloc(Memory::GlobalHeap, sizeof(xModelInstance), 0, (eMemMgrTag)94);
    model->ngModelArt = barModel->modelArticle;
    frame = (xEntFrame *)xMemAlloc(Memory::GlobalHeap, sizeof(xEntFrame), 0, (eMemMgrTag)94);

    xEntDriveInit(&drv, this);


    barRigidBody->addCollisionListener(new (eMemStaticType_0, (eMemMgrTag)94) zLeverCollisionListener);











    ResetPositions();



    Math::Matrix43 barMat;
    barMat.MakeEuler(asset->pivotOrientation.yaw, asset->pivotOrientation.pitch, asset->pivotOrientation.roll);
    Math::Vector axis = barMat.GetForward();
    Math::Vector pivot(asset->pivotPosition.x, asset->pivotPosition.y, asset->pivotPosition.z);
    hingeConstraint.CreateHinge(barRigidBody, fulcrumRigidBody, pivot, axis);

    Reset();
}

// inlined everywhere, size 0x20
void zLever::Reset()
{
    xEntReset(this);
}

// inlined everywhere, size 0x20
void zLever::DebugReset()
{
    Reset();
}

// 0x802285F0, size 0x28, line 183
void zLever::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventDebugReset:
        DebugReset();
        break;
    case eEventReset:
        Reset();
        break;
    }
}

// 0x80228620, size 0x24, line 196
void zLever_Init(void *ent, void *asset)
{
    zLever *lever = new (ent) zLever;
    lever->Init((Sext::zLeverAsset *)asset);
}

// 0x80228650, size 0x4, line 211
void zLever::Update(F32 dt)
{











}

// 0x80228660, size 0x74, line 468
void zLever::SceneExit()
{
    if (barModel)
    {
        barModel->DeferDestroy();
        barModel = NULL;
    }
    if (fulcrumModel)
    {
        fulcrumModel->DeferDestroy();
        fulcrumModel = NULL;
    }
}

// 0x802286E0, size 0x7C, line 482
void zLever_SceneExit()
{
    int tidx = GetAssetTypeIndex(eBaseTypeLever);
    zLever *current = (zLever *)globals.sceneCur->baseList[tidx];
    zLever *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        current->SceneExit();
        current++;
    }
}

// 0x80228760, size 0x380, line 495 (does not match yet)
void zLeverCollisionListener::contactProcessCallback(hkpContactProcessEvent &event)
{










    {
        hkpPhantom *testPhantom = hkGetPhantom(event.m_collidableB);
        if (testPhantom)
        {
            xBase *baseB = (xBase *)testPhantom->getUserData();
            xSTAssetName(baseB->id);
        }
    }



    hkpPhantom *pPhantomTestA = hkGetPhantom(event.m_collidableA);
    hkpPhantom *pPhantomTestB = hkGetPhantom(event.m_collidableB);
    hkpPhantom *pPhantom;
    hkpRigidBody *pBody;
    if (pPhantomTestA)
    {
        pPhantom = pPhantomTestA;
        pBody = hkGetRigidBody(event.m_collidableB);
    }
    else if (pPhantomTestB)
    {
        pPhantom = pPhantomTestB;
        pBody = hkGetRigidBody(event.m_collidableA);
    }
    else
    {

        return;
    }

    hkpProcessCollisionData *pCollisionData = event.m_collisionData;

    if (pCollisionData && pBody && pPhantom)
    {
        xBase *pBasePlayer = (xBase *)pPhantom->getUserData();
        xBase *pBaseBody = (xBase *)pBody->getUserData();

        zPlayer *player = NULL;
        if (pBasePlayer->baseType == 0x40880000)
            player = (zPlayer *)pBasePlayer;

        zLever *lever = NULL;
        if (pBaseBody->baseType == eBaseTypeLever)
            lever = (zLever *)pBaseBody;

        if (lever && player)
        {

            for (int i = 0; i < pCollisionData->getNumContactPoints(); i++)
            {
                hkContactPoint *contactPoint = &pCollisionData->m_contactPoints[i].m_contact;
                hkVector4 *start = &contactPoint->getPosition();
                hkVector4 normal = contactPoint->getNormal();











                hkVector4 velPointOnA, velPointOnB, worldRelativeVelocity;
                pBody->getPointVelocity(*start, velPointOnA);

                velPointOnB.set(0.0f, 0.0f, 0.0f, 0.0f);
                worldRelativeVelocity.setSub4(velPointOnB, velPointOnA);


                F32 velocityOnNormal = worldRelativeVelocity.dot3(normal);


                hkVector4 offNormalVelocityVector;
                offNormalVelocityVector.setMul4(velocityOnNormal, normal);
                offNormalVelocityVector.setSub4(worldRelativeVelocity, offNormalVelocityVector);
                F32 velocityOffNormal = offNormalVelocityVector.length3();


            }
        }
    }
}

// 0x80228AE0, size 0x54, line 594
void zLeverCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent &event)
{


    hkpPhantom *phantom = hkGetPhantom(event.m_bodyB->getRootCollidable());
    if (phantom)
    {
        xBase *base = (xBase *)phantom->getUserData();
        xSTAssetName(base->id);
    }

}

// 0x80228B40, size 0x40, line 607
void zLeverCollisionListener::contactPointConfirmedCallback(hkpContactPointConfirmedEvent &event)
{


    hkpPhantom *phantom = hkGetPhantom(event.m_collidableB);
    if (phantom)
    {
        xBase *base = (xBase *)phantom->getUserData();
        xSTAssetName(base->id);
    }

}

// 0x80228B80, size 0x4, line 621
void zLeverCollisionListener::contactPointRemovedCallback(hkpContactPointRemovedEvent &event)
{









}
