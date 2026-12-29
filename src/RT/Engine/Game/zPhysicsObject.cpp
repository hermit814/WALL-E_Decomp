// zPhysicsObject.cpp: written by hand, 3 of 3 functions match the original (REV0).

// inlined everywhere, size 0xD8
zPhysicsObject::zPhysicsObject()
{
    soundSourcesPhysics = NULL;
    entity = NULL;
    killedByManager = false;
    update = true;
    visible = true;
    collidedWithWater = false;
    collidedWithWaterHandled = false;
    lifetimeSet = false;
    locked = false;
    count = 0;
    baseType = eBaseTypePOWObject;
}

// inlined everywhere, size 0x50
void zPhysicsObject::CreateComponents()
{
    entity = zPOWManager::Factory()->Create<zPhysicsObjectEntity>((eFactoryMemType)19);
    xMat4x3Identity(entity->GetMat());
    entity->SetAlpha(1.0f);
}

// inlined everywhere, size 0x22C
void zPhysicsObject::SetupPhysicsObject(zPOWGroup *owner, World::ModelInstanceAsset *asset, xVec3 *position, F32 elasticity, F32 friction, F32 mass, Sext::magCharge magnetBehavior, bool collisionDisabled, Sext::zPOWGroupAsset::eCollisionLayer collisionLayer)
{
    this->owner = owner;
    if (owner && owner->PowObjAsset())
    {
        if (zSoundSourcesPhysics::ValidateAssets(owner->PowObjAsset()->PhysicsData.SoundsPhysics))
        {
            SoundSourcesPhysics(zSoundSourcesPhysics::GetInstance());
            SoundSourcesPhysics()->Init(owner->PowObjAsset()->PhysicsData.SoundsPhysics);
        }
    }
    if (entity)
    {
        entity->LoadModel(asset);
        entity->Setup(position);
        CreatePhysicsObject(asset, position, elasticity, friction, mass, magnetBehavior, collisionDisabled, collisionLayer);
    }
    Update(0.0f);
}

// inlined everywhere, size 0xF0
void zPhysicsObject::Reset(zPOWGroup *owner, World::ModelInstanceAsset *asset, xVec3 *position, F32 elasticity, F32 friction, F32 mass, Sext::magCharge magnetBehavior, bool collisionDisabled, Sext::zPOWGroupAsset::eCollisionLayer collisionLayer)
{
    if (entity)
    {
        entity->SetAlpha(1.0f);
        entity->Setup(position);
        CreatePhysicsObject(asset, position, elasticity, friction, mass, magnetBehavior, collisionDisabled, collisionLayer);
    }
    Update(0.0f);
}

// 0x80165FF0, size 0x598, line 130
void zPhysicsObject::CreatePhysicsObject(World::ModelInstanceAsset *asset, xVec3 *position, F32 elasticity, F32 friction, F32 mass,
                                         Sext::magCharge magnetBehavior, bool collisionDisabled, Sext::zPOWGroupAsset::eCollisionLayer collisionLayer)
{
    World::ModelPrototypeEntity *proto = xOGRenderHelper::GetModelPrototypeEntity(asset);
    hkpShape *p_body_shape = proto->collmeshBlob->GetBodyShape();











    p_body_shape = (hkpShape *)CHavokShapeBuilder::getInstance().getShape(p_body_shape, hkVector4(1.0f, 1.0f, 1.0f, 0.0f));










    hkpRigidBody **rigidBody = &havokSimObj.pRigidBody;
    *rigidBody = xHavok_CreateRigidBody(p_body_shape, hkpMotion::MOTION_DYNAMIC, mass, friction, elasticity, ePOWLayer, -1.0f, -1.0f, hkpRigidBodyDeactivator::DEACTIVATOR_SPATIAL, hkpRigidBodyCinfo::SOLVER_DEACTIVATION_MEDIUM);


    if (collisionDisabled)
    {
        initialCollisionLayer = eNoCollisionLayer;
        (*rigidBody)->setCollisionFilterInfo(eNoCollisionLayer);
        entity->DisableShadow();
    }
    else
    {
        if (collisionLayer == Sext::zPOWGroupAsset::eDefaultCollision)
        {
            initialCollisionLayer = ePOWLayer;
            (*rigidBody)->setCollisionFilterInfo(ePOWLayer);
        }
        else
        {
            initialCollisionLayer = (E_HAVOK_COLLIDE_FILTER_LAYER)collisionLayer;
            (*rigidBody)->setCollisionFilterInfo(hkpGroupFilter::calcFilterInfo(collisionLayer));
        }
        entity->EnableShadow();
    }

    (*rigidBody)->setUserData((unsigned long)this);
    new EntCollisionListener(*rigidBody, 0.25f);
    (*rigidBody)->setQualityType(HK_COLLIDABLE_QUALITY_DEBRIS_SIMPLE_TOI);

    if (magnetBehavior == Sext::Attract)
    {
        hkpPropertyValue val(1);
        (*rigidBody)->addProperty(222, val);
    }
    else if (magnetBehavior != Sext::Neutral)
    {
        hkpPropertyValue val(-1);
        (*rigidBody)->addProperty(222, val);
    }

    xQuat quat;
    xQuatFromMat(&quat, entity->GetMat());
    xQuatNormalize(&quat, &quat);

    (*rigidBody)->setMaxLinearVelocity(100.0f);
    (*rigidBody)->setMaxAngularVelocity(10.0f);
    (*rigidBody)->setPosition(hkVector4(position->x, position->y, position->z, 0.0f));
    (*rigidBody)->setRotation(hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s));
    (*rigidBody)->setLinearVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));
    (*rigidBody)->setAngularVelocity(hkVector4(0.0f, 0.0f, 0.0f, 0.0f));



    xHavok_AddToSimWorld(*rigidBody, HK_ENTITY_ACTIVATION_DO_ACTIVATE);
}

// inlined everywhere, size 0x74
void zPhysicsObject::CleanupPhysicsObject()
{
    if (entity)
    {
        xHavok_RemoveFromSimWorld(havokSimObj.pRigidBody);
        havokSimObj.pRigidBody = NULL;
        entity->FreeModel();
    }
    if (SoundSourcesPhysics())
    {
        SoundSourcesPhysics()->ScheduleForDelete();
        SoundSourcesPhysics(NULL);
    }
}

// inlined everywhere, size 0x44
void zPhysicsObject::RemoveFromSimWorld()
{
    if (entity)
    {
        xHavok_RemoveFromSimWorld(havokSimObj.pRigidBody);
        havokSimObj.pRigidBody = NULL;
    }
}

// 0x80166650, size 0x270, line 255
bool zPhysicsObject::Update(F32 dt)
{
    if (!update)
        return true;

    if (CheckPhysicsObjectDeath())
    {




        CleanupPhysicsObject();
        DestroyComponents();


        owner->Remove(this);

        zPOWManager::Factory()->Destroy(this);
        return false;
    }

    if (lifetimeSet)
    {
        lifetime -= dt;
        if (entity)
        {
            if (lifetime < 1.0f)
            {
                entity->SetAlpha(xmax(entity->GetAlpha() - dt, 0.0f));
            }
        }
    }


    if (entity)
    {





        hkTransform tempXform;
        if (xHavok_GetRigidBodyDynamicData(GetRigidBody(), &tempXform, NULL, NULL))
        {




            xMat4x3Init(entity->GetMat(), (xVec3 *)&tempXform.getColumn(0), (xVec3 *)&tempXform.getColumn(1), (xVec3 *)&tempXform.getColumn(2), (xVec3 *)&tempXform.getTranslation());
        }
    }


    return true;
}

// inlined everywhere, size 0xA8
void zPhysicsObject::Collide(bool enable)
{
    if (enable)
    {
        havokSimObj.pRigidBody->setMotionType(hkpMotion::MOTION_DYNAMIC, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
        xHavok_SetCollisionFilterInfo(havokSimObj.pRigidBody, (E_HAVOK_COLLIDE_FILTER_LAYER)hkpGroupFilter::calcFilterInfo(initialCollisionLayer));
    }
    else
    {
        collFilterInfo = havokSimObj.pRigidBody->getCollidable()->getCollisionFilterInfo();
        havokSimObj.pRigidBody->setMotionType(hkpMotion::MOTION_KEYFRAMED, HK_ENTITY_ACTIVATION_DO_ACTIVATE, HK_UPDATE_FILTER_ON_ENTITY_FULL_CHECK);
        xHavok_SetCollisionFilterInfo(havokSimObj.pRigidBody, eNoCollisionLayer);
        locked = true;
    }
}

// inlined everywhere, size 0x1BC
void zPhysicsObject::SetPos(xVec3 *position, F32 dt)
{
    entity->SetPos(position);
    xMat3x3 mat = *entity->GetMat();
    xMat3x3Normalize(&mat, &mat);
    xQuat quat;
    xQuatFromMat(&quat, &mat);
    xQuatNormalize(&quat, &quat);
    if (GetRigidBody())
    {
        if (GetRigidBody()->getMotionType() == hkpMotion::MOTION_KEYFRAMED)
        {
            xHavok_UpdateRigidBodyMotion(GetRigidBody(), hkVector4(position->x, position->y, position->z, 0.0f), hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s), dt);
        }
        else
        {
            GetRigidBody()->setPosition(hkVector4(position->x, position->y, position->z, 0.0f));
            GetRigidBody()->setRotation(hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s));
        }
    }
}

// inlined everywhere, size 0x4C
bool zPhysicsObject::CheckPhysicsObjectDeath()
{
    if (lifetimeSet && lifetime < 0.0f)
        return true;
    return killedByManager;
}

// inlined everywhere, size 0xC8
void zPhysicsObject::Render()
{
    if (entity && visible)
    {
        for (int i = zViewportGetActiveCount() - 1; i >= 0; i--)
        {
            xVec3 delta;
            xVec3Sub(&delta, entity->GetPos(), &zViewportGetCamera(i)->zCamGetMatrix()->pos);
            if (xVec3Dot(&zViewportGetCamera(i)->zCamGetMatrix()->at, &delta) > 0.0f)
            {
                entity->Render();
                break;
            }
        }
    }
}

// inlined everywhere, size 0x48
void zPhysicsObject::DestroyComponents()
{
    if (entity)
    {
        zPOWManager::Factory()->Destroy(entity);
        entity = NULL;
    }
}

// 0x80166920, size 0x1C, line 408
xVec3 *zPhysicsObject::GetPos()
{
    return entity ? entity->GetPos() : NULL;
}
