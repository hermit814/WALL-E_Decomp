// zNPCEntity.cpp: written by hand, 27 of 27 functions match the original (REV0).

// 0x80102620, size 0x270, line 137
void zNPCBound::GetCapsuleLocal(xVec3 &bottom, xVec3 &top, float &radius)
{

    if (extent.x < extent.z)
    {
        if (extent.z < extent.y)
        {

            radius = xmax(extent.x, extent.z);
            bottom = center;
            top = center;
            bottom.y += radius - extent.y;
            top.y += extent.y - radius;

            if (top.y == bottom.y)
                top.y += 0.00001f;
        }
        else
        {

            radius = xmax(extent.x, extent.y);
            bottom = center;
            top = center;
            bottom.z += radius - extent.z;
            top.z += extent.z - radius;

            if (top.z == bottom.z)
                top.z += 0.00001f;
        }
    }
    else
    {
        if (extent.x < extent.y)
        {

            radius = xmax(extent.x, extent.z);
            bottom = center;
            top = center;
            bottom.y += radius - extent.y;
            top.y += extent.y - radius;

            if (top.y == bottom.y)
                top.y += 0.00001f;
        }
        else
        {

            radius = xmax(extent.y, extent.z);
            bottom = center;
            top = center;
            bottom.x += radius - extent.x;
            top.x += extent.x - radius;

            if (top.x == bottom.x)
                top.x += 0.00001f;
        }
    }
}

// 0x80102890, size 0x1AC, line 228
bool zNPCBound::GetModelBoundFromArticle(const xModelInstance *modelInstance, xVec3 &lower, xVec3 &upper)
{


    if (!modelInstance->ngModelArt)
        return false;


    Graphics::Model *model = &modelInstance->ngModelArt->model;
    unsigned int numberOfRenderables = model->GetRenderableCount();

    if (numberOfRenderables == 0)
        return false;




    Graphics::BroadBound mergedBound;
    Math::Vector *lowerNG = &mergedBound.lower;
    Math::Vector *upperNG = &mergedBound.upper;
    bool initialized = false;
    for (unsigned int i = 0; i < numberOfRenderables; i++)
    {
        const Graphics::Geometry *geometry = model->GetRenderable(i)->GetGeometry();


        const Graphics::BroadBound *curBound;
        if (modelInstance->Anim)
        {

            const Graphics::Builder *builder = geometry->GetBuilder();







            if (builder->GetTypeID() == 0x84209000)
            {



                curBound = &((const Graphics::SkinBuilder *)builder)->GetBroadBound();
            }
            else
            {

                curBound = &geometry->GetBroadBound();
            }
        }
        else
        {
            curBound = &geometry->GetBroadBound();
        }

        if (initialized)
        {

            if (curBound->lower.x() < lowerNG->x()) lowerNG->x() = curBound->lower.x();
            if (curBound->lower.y() < lowerNG->y()) lowerNG->y() = curBound->lower.y();
            if (curBound->lower.z() < lowerNG->z()) lowerNG->z() = curBound->lower.z();
            if (curBound->upper.x() > upperNG->x()) upperNG->x() = curBound->upper.x();
            if (curBound->upper.y() > upperNG->y()) upperNG->y() = curBound->upper.y();
            if (curBound->upper.z() > upperNG->z()) upperNG->z() = curBound->upper.z();
        }
        else
        {
            mergedBound = *curBound;
            initialized = true;
        }
    }


    xVec3Init(&lower, lowerNG->x(), lowerNG->y(), lowerNG->z());
    xVec3Init(&upper, upperNG->x(), upperNG->y(), upperNG->z());
    return true;
}

// 0x80102A40, size 0xD8, line 309
bool zNPCBound::GetModelBoundFromCollMesh(const xModelInstance *modelInstance, xVec3 &lower, xVec3 &upper)
{
    xASSERT(modelInstance);


    World::ModelPrototypeEntity *proto;



    if (modelInstance->ngModelArt) proto = modelInstance->ngModelArt->GetPrototype(); else proto = xOGRenderHelper::GetModelPrototypeEntity(modelInstance->modelInstanceAsset);

    if (!proto)
        return false;

    World::CollisionMeshBlobEntity *collMesh = proto->GetCollisionMeshBlobEntity();
    if (!collMesh)
        return false;





    lower.x = collMesh->GetTriMeshData()->AABBCenter[0] - collMesh->GetTriMeshData()->AABBExtents[0];
    lower.y = collMesh->GetTriMeshData()->AABBCenter[1] - collMesh->GetTriMeshData()->AABBExtents[1];
    lower.z = collMesh->GetTriMeshData()->AABBCenter[2] - collMesh->GetTriMeshData()->AABBExtents[2];
    upper.x = collMesh->GetTriMeshData()->AABBCenter[0] + collMesh->GetTriMeshData()->AABBExtents[0];
    upper.y = collMesh->GetTriMeshData()->AABBCenter[1] + collMesh->GetTriMeshData()->AABBExtents[1];
    upper.z = collMesh->GetTriMeshData()->AABBCenter[2] + collMesh->GetTriMeshData()->AABBExtents[2];
    return true;
}

// 0x80102B20, size 0x290, line 341
void zNPCBound::Init(const xModelInstance *modelInstance, const zNPCEntityParams *parameters, const xVec3 *modelScale)
{




    modelInst = (xModelInstance *)modelInstance;



    xVec3 lower, upper;
    switch (parameters->collisionShape)
    {
    case eNPCEntityCollShape_CapsuleFromModel:
    case eNPCEntityCollShape_SphereFromModel:
        if (!GetModelBoundFromArticle(modelInstance, lower, upper))
        {
            if (!GetModelBoundFromCollMesh(modelInstance, lower, upper))
            {

                xVec3Init(&lower, -0.5f, 0.0f, -0.5f);
                xVec3Init(&upper, 0.5f, 1.0f, 0.5f);
            }
        }
        break;


    case eNPCEntityCollShape_CapsuleCustom:
    case eNPCEntityCollShape_SphereCustom:
        xVec3Init(&lower, -0.5f, 0.0f, -0.5f);
        xVec3Init(&upper, 0.5f, 1.0f, 0.5f);
        break;
    case eNPCEntityCollShape_CollisionMesh:
        if (!GetModelBoundFromCollMesh(modelInstance, lower, upper))
        {

            xVec3Init(&lower, -0.5f, 0.0f, -0.5f);
            xVec3Init(&upper, 0.5f, 1.0f, 0.5f);
        }
        break;
    default:

        xVec3Init(&lower, -0.5f, 0.0f, -0.5f);
        xVec3Init(&upper, 0.5f, 1.0f, 0.5f);
        break;
    }







    finalBoundScale.ScaleComponents(*modelScale, parameters->boundScaleV);

    lower.ScaleComponents(finalBoundScale);
    upper.ScaleComponents(finalBoundScale);




    if (lower.y > 0.0f)
        lower.y = 0.0f;


    center.Add(lower, upper);
    center.Scale(0.5f);


    extent.Sub(upper, center);


    center.Add(parameters->boundOffset);

    isInit = true;
}

// 0x80102DB0, size 0xF4, line 463
void zNPCEntity::BupdateWrapper(xEnt *ent, xVec3 *pos)
{
    zNPCEntity *npcEntity = (zNPCEntity *)ent;
    npcEntity->_UpdateBounds();
}


// 0x80102EB0, size 0x44, line 470
void zNPCEntity::NPCBeforeAnimMatrices(xAnimPlay *play, xQuat *quat, xVec3 *scale, xVec3 *tran, int a4)
{
    zNPCEntity *npcEntity = (zNPCEntity *)play->Object;



    if (npcEntity->Params()->beforeAnimMatricesFn)
    {


        npcEntity->Params()->beforeAnimMatricesFn(npcEntity->Owner(), play, quat, scale, tran, a4);
    }
}


// 0x80102F00, size 0x30, line 485
void zNPCEntity::EventWrapper(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *params)
{





    ((zNPCEntity *)to)->Owner()->SystemEvent(from, to, toEvent, params);
}

// 0x80102F30, size 0x14, line 516
void zNPCEntity::AnimationVFXCB(void *effect)
{

    if (!currVFX)
        currVFX = (xAnimVFX_Effect *)effect;
}

// 0x80102F50, size 0x14, line 538
void zNPCEntity::SetParameters(zNPCEntityParams *params)
{
    if (IsAttached())
    {


        return;
    }
    parameters = params;
}


// 0x80102F70, size 0x41C, line 549
void zNPCEntity::Attached(const zNPCStatus *npcStatus)
{




    zNPCBase *ownerNPC = Owner();
    const Sext::NPCAsset *npcAsset = ownerNPC->GetNPCAsset();



    type = ownerNPC->GetType();


    xEntInit(this, (xEntAsset *)&npcAsset->EntAsset);
    bupdate = BupdateWrapper;
    eventFunc = EventWrapper;


    frame = (xEntFrame *)zNPCManager::Factory()->AllocMem(sizeof(xEntFrame), (eFactoryMemType)3);

    npcDrive = (xEntDrive *)zNPCManager::Factory()->AllocMem(sizeof(xEntDrive), (eFactoryMemType)3);

    entShadow = (xEntShadow *)zNPCManager::Factory()->AllocMem(sizeof(xEntShadow), (eFactoryMemType)3);



    memset(frame, 0, sizeof(xEntFrame));
    memset(npcDrive, 0, sizeof(xEntDrive));
    memset(entShadow, 0, sizeof(xEntShadow));


    baseType = eBaseTypeNPCEntity;


    collType = 28;
    bound.type = k_XBOUNDTYPE_SPHERE;
    moreFlags |= 0x10;


    baseFlags |= 0x100;




    if (parameters->model)
        modelInstanceAsset = parameters->model;
    else
        modelInstanceAsset = &ownerNPC->GetCharacterAsset()->ModelInstance;


    zEntParseModelInfo(this, modelInstanceAsset->modelPrototypeID);


    NPCNGEntityContext context;
    context.model = model;
    context.npcOGEntity = this;
    World::xOGEntity::RegisterContext(&context, this, id);



    if (!model->modelInstanceAsset)
        model->modelInstanceAsset = modelInstanceAsset;


    if (modelInstanceAsset && type->NeedsRenderHelper())
    {
        modelHelperInfo = xOGRenderHelper::ModelHelperInfo::Create();
        modelHelperInfo->Setup(modelInstanceAsset, eDontCastShadow, NULL);
    }
    else
    {
        modelHelperInfo = NULL;

        Graphics::SimpleShadow_CacheInit(&simpleShadowCache, model->ngModelArt, 0.5f);



        model->ngModelArt->model.GetRenderable(0)->SetSimpleShadowCachePtr(&simpleShadowCache);
    }




    xAnimTable *animTable = NULL;
    if (parameters->model && parameters->animTable)
    {
        animTable = parameters->animTable;
    }
    else
    {



        if (ownerNPC->GetCharacterAsset()->AnimationSet.Get())
            animTable = zNPCManager::GetAnimTable(ownerNPC->GetCharacterAsset()->AnimationSet.Get());
    }


    if (!model->Anim && animTable)
    {
        model->Anim = xAnimPoolAlloc(&globals.sceneCur->mempool, this, animTable, model);
    }



    chkby = parameters->collisionChkBy;
    penby = parameters->collisionPenBy;





    pflags |= k_XENT_IS_MOVING;

    move = NULL;


    pflags |= k_XENT_HAS_VELOCITY;


    baseFlags |= k_XBASE_IS_ENTITY;



    scalePhysDisp = 1.0f;


    linkArray = &((Sext::NPCAsset *)npcAsset)->EventLinksNew;

    xEntSetup(this);


    if (model && model->Anim && parameters->beforeAnimMatricesFn)
    {
        model->Anim->BeforeAnimMatrices = NPCBeforeAnimMatrices;
    }


    for (U32 i = 0; i < 4; i++)
        collisionListeners[i] = NULL;

    _SetDefaultLightKit(ownerNPC);

    ResetModelOnlyMat();
    Reset(npcStatus);
}

// 0x801033A0, size 0x384, line 720
void zNPCEntity::Detached(zNPCStatus *npcStatus)
{

    World::xOGEntity::UnregisterContext(id);




    if (Owner()->IsPresent())
    {
        npcStatus->SetLastPos(*GetPosition());
        xVec3 orientation;
        xMat3x3GetEuler(&frame->mat, &orientation);
        npcStatus->SetLastOrientation(orientation);
    }
    else
    {
        npcStatus->ResetToNPCAsset(Owner()->GetNPCAsset());
    }


    xModelInstanceFree(model, true);

    parameters = NULL;
    chkby = k_XENT_COLLTYPE_NONE;
    penby = k_XENT_COLLTYPE_NONE;


    if (pCharacterProxy)
    {
        for (unsigned int i = 0; i < 4; i++)
        {
            if (collisionListeners[i])
                _RemoveCollisionListener(collisionListeners[i]);
        }
    }

    Disable();


    if (frame)
    {
        zNPCManager::Factory()->Destroy(frame);
        frame = NULL;
    }


    if (npcDrive)
    {
        zNPCManager::Factory()->Destroy(npcDrive);
        npcDrive = NULL;
    }


    if (entShadow)
    {
        zNPCManager::Factory()->Destroy(entShadow);
        entShadow = NULL;
    }


    if (modelHelperInfo)
    {
        modelHelperInfo->DeferDestroy();
        modelHelperInfo = NULL;
    }
}

// 0x80103730, size 0x624, line 816
void zNPCEntity::EnableCollision()
{
    if (parameters->collisionType == eNPCEntityCollType_None)
        return;



    hkpShape *collisionShape = NULL;
    switch (parameters->collisionShape)
    {
    case eNPCEntityCollShape_CapsuleFromModel:
    case eNPCEntityCollShape_CapsuleCustom:
    {
        xVec3 bottom, top;
        F32 r;
        npcBound.GetCapsuleLocal(bottom, top, r);
        collisionShape = new hkpCapsuleShape(hkVector4(top.x, top.y, top.z, 0.0f), hkVector4(bottom.x, bottom.y, bottom.z, 0.0f), r);

        break;
    }
    case eNPCEntityCollShape_SphereFromModel:
    case eNPCEntityCollShape_SphereCustom:
    {
        F32 r =
            MAX(MAX(npcBound.extent.x, npcBound.extent.y), npcBound.extent.z);
        collisionShape = new hkpSphereShape(r);

        break;
    }
    case eNPCEntityCollShape_CollisionMesh:
        if (model)
        {

            World::ModelPrototypeEntity *proto;
            if (model->ngModelArt)
                proto = model->ngModelArt->GetPrototype();
            else
                proto = xOGRenderHelper::GetModelPrototypeEntity(model->modelInstanceAsset);

            if (proto)
            {

                World::CollisionMeshBlobEntity *collMesh = proto->GetCollisionMeshBlobEntity();
                if (collMesh)
                {

                    collisionShape = collMesh->GetBodyShape();

                    collisionShape->addReference();
                }
            }
        }
        break;
    default:
        return;
    }




    switch (parameters->collisionType)
    {
    case eNPCEntityCollType_CharacterProxy:
    {


        pPhantomObject = new hkpSimpleShapePhantom(collisionShape, hkTransform::getIdentity(), 10);
        collisionShape->removeReference();

        pPhantomObject->setUserData((unsigned long)this);


        hkpCharacterProxyCinfo cpci;
        const xVec3 &pos = frame->mat.pos; cpci.m_position.set(pos.x, pos.y, pos.z, 0.0f);
        cpci.m_velocity.set(0.0f, 0.0f, 0.0f, 0.0f);
        cpci.m_dynamicFriction = Params()->cpDynamicFriction;
        cpci.m_staticFriction = Params()->cpStaticFriction;
        cpci.m_shapePhantom = pPhantomObject;
        cpci.m_userPlanes = 4;
        cpci.m_characterMass = Params()->cpMass;
        cpci.m_maxSlope = Params()->cpMaxSlope;

        pCharacterProxy = new hkpCharacterProxy(cpci);
        pCharacterProxy->setPosition(hkVector4(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f));


        hkpPropertyValue val((int)((const xEntAsset *)asset)->physicsData.magnetic_Charge);
        if (asset->physicsData.magnetic_Charge)
            pPhantomObject->addProperty(222, val);

        xHavok_AddToSimWorldPhantom(pPhantomObject);


        for (unsigned int i = 0; i < 4; i++)
        {
            if (collisionListeners[i])
                _AddCollisionListener(collisionListeners[i]);
        }

        break;
    }



    case eNPCEntityCollType_Fixed:
    {
        hkpRigidBodyCinfo rbci;

        rbci.m_collisionFilterInfo = 1;
        rbci.m_shape = collisionShape;


        xQuat quat;
        xQuatFromMat(&quat, &frame->mat);
        xQuatNormalize(&quat, &quat);

        rbci.m_position.set(frame->mat.pos.x, frame->mat.pos.y, frame->mat.pos.z, 0.0f);
        rbci.m_rotation.set(quat.v.x, quat.v.y, quat.v.z, quat.s);
        rbci.m_linearVelocity.set(0.0f, 0.0f, 0.0f, 0.0f);
        rbci.m_angularVelocity.set(0.0f, 0.0f, 0.0f, 0.0f);

        rbci.m_motionType.m_storage = hkpMotion::MOTION_FIXED;


        pRigidBody = new hkpRigidBody(rbci);


        pRigidBody->setUserData((unsigned long)this);


        xHavok_AddToSimWorld(pRigidBody, HK_ENTITY_ACTIVATION_DO_ACTIVATE);


        hkpPropertyValue val((int)((const xEntAsset *)asset)->physicsData.magnetic_Charge);
        if (asset->physicsData.magnetic_Charge)
            pRigidBody->addProperty(222, val);


        collisionShape->removeReference();
        break;
    }
    default:

        break;
    }
}

// 0x80103DA0, size 0xFC, line 985
void zNPCEntity::RegisterCollisionListener(zNPCCollisionListener *listener)
{




    bool registered = false;
    for (unsigned int i = 0; i < 4; i++)
    {
        if (collisionListeners[i] == listener)
        {
            registered = true;
            break;
        }
    }


    if (!registered)
    {
        for (unsigned int i = 0; i < 4; i++)
        {
            if (!collisionListeners[i])
            {
                collisionListeners[i] = listener;
                listener->npc = Owner();

                break;
            }
        }
    }




    _AddCollisionListener(listener);
}

// 0x80103EA0, size 0x868, line 1064
void zNPCEntity::Reset(const zNPCStatus *npcStatus)
{
    model->Anim->Single->State = NULL;





    if (npcStatus)
        xEntReset(this, *npcStatus->GetLastPos(), *npcStatus->GetLastOrientation());
    else
        xEntReset(this, xVec3::m_Null, xVec3::m_Null);

    baseFlags |= 0x11D;




    xMat3x3GetScale(&frame->mat, &modelScale);




    modelScale *= parameters->modelScaleMultiplier;
    zCompNPCEntity_ScaleModel(model, modelScale);



    xMat3x3Normalize(&frame->mat, &frame->mat);
    xMat3x3Normalize(&model->Mat, &model->Mat);


    frame->drot.axis = xVec3::m_UnitAxisY;
    frame->rot.axis = xVec3::m_UnitAxisY;

    F32 yaw = GetYaw();
    frame->rot.angle = yaw;



    _InitializeBounds(modelScale);

    simpleShadowCache.radius = 2.0f * npcBound.GetBoundRadiusXZ();
    chkby = parameters->collisionChkBy;
    penby = parameters->collisionPenBy;

    xEntDriveInit(npcDrive, this);
    npcDrive->flags = k_XENTDRIVE_FOLLOW_TRI;

    model->Alpha = 1.0f;

    _InitializeShadowFlag();
}

// inlined everywhere
void zNPCEntity::RenderModelInstance()
{
    if (modelInstanceAsset)
    {
        const xMat4x3 *mat = &model->Mat;

        xMat4x3 scaledMat;
        if (model->Scale.x > 0.0f)
        {
            xMat3x3MulScale(&scaledMat, mat, &model->Scale);
            scaledMat.pos = mat->pos;
            mat = &scaledMat;
        }

        xMat4x3 finalMat;
        const xMat3x3 *onlyMat = GetModelOnlyMat();
        if (onlyMat)
        {
            xMat3x3Mul(&finalMat, onlyMat, mat);
            finalMat.pos = mat->pos;
            mat = &finalMat;
        }

        modelHelperInfo->SetPos(*mat);
    }
}

// 0x80104710, size 0xDC, line 1223
void zNPCEntity::SetAnimState(const char *new_state, F32 blend, xModelInstance *model)
{
    SetAnimState(xStrHash(new_state), blend, model, new_state);
}

// 0x801047F0, size 0xF4, line 1294
void zNPCEntity::SetAnimState(unsigned int new_stateID, F32 blend, xModelInstance *model, const char *new_state)
{

    if (!model)
        model = this->model;
    if (!model || !model->Anim || !model->Anim->Table)
        return;

    xAnimTransition *transition = xAnimTempTransitionAlloc(NULL);
    if (blend == 0.0f)
    {
        transition->BlendRecip = 0.0f;
    }
    else
    {
        transition->BlendRecip = 1.0f / blend;
    }
    transition->Dest = xAnimTableGetStateID(model->Anim->Table, new_stateID);
    if (!transition->Dest)
    {
        DBprintf("zNPCEntity::SetAnimState: state %s (%08x) not found\n", new_state, new_stateID);
    }


    if (transition->Dest)
        xAnimPlayStartTransition(model->Anim, transition);
}

// line 1294, expanded wherever it is used
void zNPCEntity::SetAnimState(unsigned int new_stateID, F32 blend, F32 dest_time, xModelInstance *model, const char *new_state)
{

    if (!model)
        model = this->model;
    if (!model || !model->Anim || !model->Anim->Table)
        return;

    xAnimTransition *transition = xAnimTempTransitionAlloc(NULL);
    if (blend == 0.0f)
    {
        transition->BlendRecip = 0.0f;
    }
    else
    {
        transition->BlendRecip = 1.0f / blend;
    }
    transition->Dest = xAnimTableGetStateID(model->Anim->Table, new_stateID);
    transition->DestTime = dest_time;
    if (!transition->Dest)
    {
        DBprintf("zNPCEntity::SetAnimState: state %s (%08x) not found\n", new_state, new_stateID);
    }


    if (transition->Dest)
    {
        xAnimPlayStartTransition(model->Anim, transition);
    }
}

// 0x801048F0, size 0x4, line 1512
void zNPCEntity::_ApplyAnimPhysics()
{
}

// 0x80104900, size 0x198, line 1612
void zNPCEntity::PreUpdate(F32 dt)
{


    if (model && frame)
    {
        xVec3Copy(&frame->oldvel, &frame->vel);
        frame->oldmat = frame->mat;
        xRotCopy(&frame->oldrot, &frame->rot);

        xMat4x3Copy(&frame->mat, &model->Mat);


        xVec3Init(&frame->dpos, 0.0f, 0.0f, 0.0f);
        frame->mode = 0;
    }

    xEntDriveUpdate(npcDrive, xglobals->sceneCur, dt);
}

// 0x80104AA0, size 0x254, line 1633
void zNPCEntity::UpdateWithVelocity(F32 dt)
{

    switch (parameters->collisionType)
    {

    case eNPCEntityCollType_None:

        if (pflags & k_XENT_HAS_VELOCITY)
        {
            xEntApplyPhysics(this, globals.sceneCur, dt);
        }


        _ApplyAnimPhysics();



        if (pflags & k_XENT_IS_MOVING)
        {
            xEntMove(this, globals.sceneCur, dt);
        }

        break;

    case eNPCEntityCollType_CharacterProxy:
    {
        hkVector4 vel(GetVelocity()->x, GetVelocity()->y, GetVelocity()->z, 0.0f);

        if (vel.lengthSquared3() != 0.0f || zPlayer::GetClosest(frame->mat.pos, 2500.0f))
        {

            switch (Owner()->GetTypeEnum())
            {
            case eNPCType_Charger:
            {
                NPCChargerPointCollector castPointCollector;
                NPCChargerPointCollector startPointCollector;
                xHavok_UpdateCharacterProxyMotion(pCharacterProxy, vel, dt, &castPointCollector, &startPointCollector);
                Owner()->ProcessIgnoredContacts(castPointCollector.m_objectsWeHit);
                break;
            }
            case eNPCType_Eve:
            {
                NPCEvePointCollector castPointCollector;
                NPCEvePointCollector startPointCollector;
                xHavok_UpdateCharacterProxyMotion(pCharacterProxy, vel, dt, &castPointCollector, &startPointCollector);
                Owner()->ProcessIgnoredContacts(castPointCollector.m_objectsWeHit);
                break;
            }
            default:

                xHavok_UpdateCharacterProxyMotion(pCharacterProxy, vel, dt, NULL, NULL);
                break;
            }


            xHavok_SetNPCFromCharacterProxyMotion(this, pCharacterProxy);
        }
        break;
    }
    }
}

// 0x80106300, size 0x254, line 1774
void zNPCEntity::UpdateWithPos(F32 dt)
{
    switch (parameters->collisionType)
    {

    case eNPCEntityCollType_None:

        if (pflags & k_XENT_HAS_VELOCITY)
        {
            xEntApplyPhysics(this, globals.sceneCur, dt);
        }


        _ApplyAnimPhysics();



        if (pflags & k_XENT_IS_MOVING)
        {
            xEntMove(this, globals.sceneCur, dt);
        }

        break;

    case eNPCEntityCollType_CharacterProxy:
        if (dt > 0.00001f)
        {

            xVec3 vel;
            vel.Sub(*GetPosition(), *GetOldPosition());
            vel.Scale(1.0f / dt);
            hkVector4 velHk(vel.x, vel.y, vel.z, 0.0f);





            if (velHk.lengthSquared3() != 0.0f || zPlayer::GetClosest(frame->mat.pos, 2500.0f))
            {

                switch (Owner()->GetTypeEnum())
                {
                case eNPCType_Charger:
                {
                    NPCChargerPointCollector castPointCollector;
                    NPCChargerPointCollector startPointCollector;
                    xHavok_UpdateCharacterProxyMotion(pCharacterProxy, velHk, dt, &castPointCollector, &startPointCollector);
                    Owner()->ProcessIgnoredContacts(castPointCollector.m_objectsWeHit);
                    break;
                }
                case eNPCType_Eve:
                {
                    NPCEvePointCollector castPointCollector;
                    NPCEvePointCollector startPointCollector;
                    xHavok_UpdateCharacterProxyMotion(pCharacterProxy, velHk, dt, &castPointCollector, &startPointCollector);
                    Owner()->ProcessIgnoredContacts(castPointCollector.m_objectsWeHit);
                    break;
                }
                default:

                    xHavok_UpdateCharacterProxyMotion(pCharacterProxy, velHk, dt, NULL, NULL);
                    break;
                }


                xHavok_SetNPCFromCharacterProxyMotion(this, pCharacterProxy);
            }
        }
        break;
    }
}

// 0x80106570, size 0x100, line 1852
void zNPCEntity::UpdateWithTeleport(F32 dt)
{
    switch (parameters->collisionType)
    {


    case eNPCEntityCollType_None:
        if (pflags & k_XENT_HAS_VELOCITY)
        {
            xEntApplyPhysics(this, globals.sceneCur, dt);
        }





        if (pflags & k_XENT_IS_MOVING)
        {
            xEntMove(this, globals.sceneCur, dt);
        }

        break;

    case eNPCEntityCollType_CharacterProxy:
    {
        xVec3 *pos = GetPosition();
        hkVector4 posHk(pos->x, pos->y, pos->z, 0.0f);

        xHavok_UpdateCharacterProxyMotionCheat(pCharacterProxy, posHk);

        xHavok_SetNPCFromCharacterProxyMotion(this, pCharacterProxy);
        break;
    }

    case eNPCEntityCollType_Fixed:
        DBprintf("zNPCEntity::UpdateWithTeleport: fixed entity\n");
        break;
    }
}

// 0x80106670, size 0x6C, line 1942
void zNPCEntity::PostUpdate(F32 dt)
{








    if (Owner()->IsPresent())
    {


        if (model)
        {
            xModelUpdate(model, dt);
        }


        xEntEndUpdate(this, xglobals->sceneCur, dt);
    }
}

// 0x801066E0, size 0x98, line 1966
void zNPCEntity::Paused()
{
    if (visible && globals.runningCinematic)
    {
        if (xEntIsVisible(this))
            xEntHide(this);
    }
}


// 0x80106780, size 0x90, line 1980
void zNPCEntity::Resumed()
{

    if (visible)
    {
        if (!xEntIsVisible(this))
            xEntShow(this);
    }
}

// inlined everywhere
void zNPCEntity::RotateModelOnlyMatX(F32 angularSpeed, F32 dt)
{
    GetModelOnlyMatLeft()->normalizeFast();
    xMat3x3MulRotC(&modelOnlyMat, &modelOnlyMat, modelOnlyMat.right.x, modelOnlyMat.right.y, modelOnlyMat.right.z, angularSpeed * dt);
    GetModelOnlyMatAt()->normalizeFast();
    GetModelOnlyMatUp()->normalizeFast();

    modelOnlyMatSet = true;
}

// 0x80106810, size 0x60, line 2061
void zNPCEntity::SetFrameFromHeading(xVec3 &heading)
{

    xMat4x3 *mat = GetFrameMat();


    mat->at = heading;
    mat->up = xVec3::m_UnitAxisY;

    mat->right.x = heading.z;
    mat->right.y = 0.0f;
    mat->right.z = -heading.x;
}

// 0x80106870, size 0xBC, line 2076
void zNPCEntity::SetFrameFromYaw(F32 yaw)
{
    xVec3 heading;
    heading.x = isin(yaw);
    heading.y = 0.0f;
    heading.z = icos(yaw);
    SetFrameFromHeading(heading);
}

// inlined everywhere
void zNPCEntity::Teleport(const xMat4x3 &mat)
{
    frame->mat = mat;
    frame->oldmat = mat;
    frame->dpos = xVec3::m_Null;
    frame->dvel = xVec3::m_Null;
    frame->vel = xVec3::m_Null;
    frame->oldvel = xVec3::m_Null;
}

// inlined everywhere
void zNPCEntity::CopyFrame(const xEntFrame *srcFrame)
{
    *frame = *srcFrame;
    xMat4x3Copy(&model->Mat, &srcFrame->mat);
}

// 0x80106930, size 0x154, line 2118
void zNPCEntity::GetAABBCenter(xVec3 &center) const
{
    if (GetPhantomObject())
    {

        hkTransform xform;
        hkAabb aabb;
        xform = GetPhantomObject()->getTransform();
        GetPhantomObject()->getCollidable()->getShape()->getAabb(xform, 0.0f, aabb);


        hkVector4 aabbCenter;
        aabbCenter.setAdd4(aabb.m_min, aabb.m_max);
        aabbCenter.mul4(0.5f);
        center.assign(aabbCenter.getSimdAt(0), aabbCenter.getSimdAt(1), aabbCenter.getSimdAt(2));
    }
    else
    {

        GetBoundCenter(center);
    }
}
