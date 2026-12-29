// zShrapnel.cpp: written by hand, 15 of 15 functions match the original (REV0).

#define MAX_FRAGS 256
#define EPSILON 0.00001f
#define MAX_FRAG_SOUNDS 48

OG_ASSET_TYPE(ShrapnelAssetDef, eBaseTypeShrapnelAssetDef)

bool zFrag_DefaultInit(zFrag *frag, Sext::ShrapnelAssetDef::zFragAsset *fasset, U64 shrapnelID);
void zFragUpdate(zFrag *frag, F32 dt);

static S32 sNumActiveFrags;
static zFrag sFragPool[MAX_FRAGS];
static zFrag *sFirstFreeFrag;
static zFrag *sFirstActiveFrag;
static U32 s_fragPhysicsSoundCounter;
static const F32 cFragThrottleCeiling = MAX_FRAGS;
static S32 cFragThrottleThreshold = cFragThrottleCeiling * 0.5f;

static bool zFrag_Throttler_Permission()
{
    if (sNumActiveFrags <= cFragThrottleThreshold)
        return true;

    F32 range = cFragThrottleCeiling - cFragThrottleThreshold;
    F32 t = sNumActiveFrags - cFragThrottleThreshold;
    if (t > range)
        t = range;
    F32 probability = 1.0f - t / range;
    return xrand_RandomChance(probability);
}

// expanded in zSceneInit, debug size 0x100
void zShrapnel_SceneInit(zScene *scene)
{
    S32 i;

    sFirstActiveFrag = NULL;
    sFirstFreeFrag = &sFragPool[0];
    sFragPool[0].havokSimObj.pRigidBody = NULL;
    sFragPool[0].baseType = eBaseTypeShrapnelAssetDef;
    for (i = 1; i < MAX_FRAGS; i++)
    {
        sFragPool[i - 1].next = &sFragPool[i];
        sFragPool[i].prev = &sFragPool[i - 1];
        sFragPool[i].havokSimObj.pRigidBody = NULL;
        sFragPool[i].baseType = eBaseTypeShrapnelAssetDef;
    }
    sFragPool[0].prev = sFragPool[MAX_FRAGS - 1].next = NULL;
    sNumActiveFrags = 0;
}

// 0x801BC070, size 0x170, line 219
zFrag *zFrag_Alloc(bool useThrottling)
{
    if (sNumActiveFrags >= cFragThrottleCeiling)
    {




        ((void)0);
        return NULL;
    }

    ((void)0);
    if (useThrottling && !zFrag_Throttler_Permission())
        return NULL;

    zFrag *result = sFirstFreeFrag;
    sFirstFreeFrag = result->next;


    if (result->prev)
        result->prev->next = result->next;
    if (result->next)
        result->next->prev = result->prev;


    result->next = sFirstActiveFrag;
    result->prev = NULL;
    if (sFirstActiveFrag)
        sFirstActiveFrag->prev = result;
    sFirstActiveFrag = result;

    sNumActiveFrags++;


    return result;
}

// 0x801BC1E0, size 0x180, line 260
void zFrag_Free(zFrag *frag)
{
    if (frag->info.projectile.model)
    {
        xModelInstanceFree(frag->info.projectile.model, true);
        frag->info.projectile.model = NULL;
        frag->info.projectile.modelInstanceAsset = NULL;
    }
    if (frag->info.projectile.modelHelperInfo)
    {
        frag->info.projectile.modelHelperInfo->DeferDestroy();
        frag->info.projectile.modelHelperInfo = NULL;
    }

    xHavok_RemoveFromSimWorld(frag->havokSimObj.pRigidBody);

    frag->havokSimObj.pRigidBody = NULL;





    if (frag->info.projectile.SoundSourcesPhysics())
    {
        s_fragPhysicsSoundCounter--;
        frag->info.projectile.SoundSourcesPhysics()->ScheduleForDelete();
        frag->info.projectile.SoundSourcesPhysics(NULL);
    }



    if (frag == sFirstActiveFrag) sFirstActiveFrag = frag->next;
    if (frag->next)
        frag->next->prev = frag->prev;
    if (frag->prev)
        frag->prev->next = frag->next;
    sNumActiveFrags--;



    frag->next = sFirstFreeFrag;
    frag->prev = NULL;
    if (sFirstFreeFrag)
        sFirstFreeFrag->prev = frag;
    sFirstFreeFrag = frag;
}

// 0x801BC380, size 0x4, line 307
void zShrapnel_GameInit()
{
}

static void zShrapnel_Update(F32 dt)
{
    zFrag *curr = sFirstActiveFrag, *next;

    while (curr)
    {
        next = curr->next;
        if (curr->delay > 0.0f)
            curr->delay -= dt;
        else
            zFragUpdate(curr, dt);
        curr = next;
    }
}

// 0x801BC390, size 0x44, line 340
void zShrapnel_Reset()
{
    zFrag *curr = sFirstActiveFrag, *next;

    while (curr)
    {
        next = curr->next;
        zFrag_Free(curr);
        curr = next;
    }
}

// 0x801BC3E0, size 0x194, line 355
void zShrapnel_DefaultInit(zFXScriptSpawnPt *owner, Sext::ShrapnelAssetDef *shrap, xModelInstance *parent, World::ModelInstanceAsset *)
{
    zFrag *frag;
    S32 i;
    for (i = 0; i < shrap->fragList.size(); i++)
    {
        Sext::ShrapnelAssetDef::zFragAsset *fasset = &shrap->fragList[i].projectile;
        frag = zFrag_Alloc(true);
        if (frag)
        {

            frag->parent = parent;
            frag->owner = owner;
            if (!zFrag_DefaultInit(frag, fasset, shrap->id)) return;

            Sext::ShrapnelAssetDef::Projectile *passet = (Sext::ShrapnelAssetDef::Projectile *)fasset;
            if (passet->fxScriptSpawn.Get())
            {
                zFXScriptSpawnPt *spawnPt = (zFXScriptSpawnPt *)zSceneFindObject(passet->fxScriptSpawn.Get());


                frag->info.projectile.spawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint("Shrapnel");
                zFXScriptSpawnPt *sPt = frag->info.projectile.spawnPt;

                ((void)0);
                sPt->PoolInit(spawnPt->GetFXScript(), true);
                sPt->SetAsset(spawnPt->GetAsset());
                sPt->SetModel(frag->info.projectile.model);

                frag->info.projectile.dpos.assign(0.0f);
                sPt->SetDriverDPos(&frag->info.projectile.dpos);

                sPt->AdjustMat(NULL);
                sPt->Setup();
                sPt->Run();
            }
        }
    }
}

static void random_sphere_offset(xVec3 &offset, F32 radius)
{
    F32 ang = 2.0f * PI * xurand();
    F32 uz = 2.0f * xurand() - 1.0f;
    F32 r = xsqrt(1.0f - xsqr(uz));
    F32 rr = xurand(); rr = 1.0f - rr * rr * rr;
    rr *= radius;
    offset.assign(rr * r * icos(ang), rr * r * isin(ang), rr * uz);
}

// 0x801BC580, size 0x5E8, line 407
void zFragLoc_InitMat(Sext::ShrapnelAssetDef::zFragBoneRandomized *loc, xMat4x3 *mat, xModelInstance *parent)
{
    xVec3 offset;
    S32 index = loc->Index;

    if (index > (S32)xModelGetBoneCount(parent)) index = 0;
    if (index == 0)
    {
        xMat4x3 normalizedMat = parent->Mat;
        normalizedMat.right.safe_normalize(xVec3::m_UnitAxisX);
        normalizedMat.up.safe_normalize(xVec3::m_UnitAxisY);
        normalizedMat.at.safe_normalize(xVec3::m_UnitAxisZ);

        xMat4x3Copy(mat, &normalizedMat);
    }
    else
    {
        xModelGetBoneMat(*mat, *parent, index - 1);
    }

    offset = *(xVec3 *)&loc->Vector;
    mat->pos += offset;

    if (loc->rand_radius > 0.0f)
    {
        random_sphere_offset(offset, loc->rand_radius);
        mat->pos += offset;
    }
}

static void zFragLoc_InitDir(zFragBone *loc, xVec3 *vec, xModelInstance *parent)
{
    xMat3x3RMulVec(vec, &parent->Mat, (xVec3 *)&loc->Vector);
}

// 0x801BCF30, size 0xF18, line 471
inline void zFrag_ProjectileSetupPath(zFrag *frag, Sext::ShrapnelAssetDef::Projectile *passet)
{
    zFragProjectile *proj = &frag->info.projectile;


    if (frag->alivetime < 0.0001f && frag->owner && !frag->owner->IsIdle() && frag->owner->GetDriverPos())
    {
        xVec3 *driverPos = frag->owner->GetDriverPos();
        proj->model->Mat.pos.x = driverPos->x;
        proj->model->Mat.pos.y = driverPos->y;
        proj->model->Mat.pos.z = driverPos->z;
    }
    else
    {
        zFragLoc_InitMat(&passet->LaunchPos, &proj->model->Mat, frag->parent);
    }


    if (passet->InitialRotation.Type() == Enabled)
    {
        xMat3x3 rotMat;
        xVec3 rotVals;
        rotVals.x = DEG2RAD(passet->InitialRotation.GetEnabled().x);
        rotVals.y = DEG2RAD(passet->InitialRotation.GetEnabled().y);
        rotVals.z = DEG2RAD(passet->InitialRotation.GetEnabled().z);
        xMat3x3Euler(&rotMat, &rotVals);
        xMat3x3Mul(&proj->model->Mat, &rotMat, &proj->model->Mat);
    }




    xVec3 baseVel;
    if (passet->Velocity.Type() == Enabled)
    {

        if (frag->parent)
            zFragLoc_InitDir(&passet->Velocity.GetEnabled(), &baseVel, frag->parent);
        else
            baseVel = *(xVec3 *)&passet->Velocity.GetEnabled().Vector;

        if (passet->VelocityRange.Type() == Enabled)
        {

            zFragBone randLoc = passet->Velocity.GetEnabled();
            randLoc.Vector = passet->VelocityRange.GetEnabled();
            randLoc.Vector.x *= 2.0f * xurand() - 1.0f;
            randLoc.Vector.y *= 2.0f * xurand() - 1.0f;
            randLoc.Vector.z *= 2.0f * xurand() - 1.0f;

            xVec3 randVel;

            if (frag->parent)
                zFragLoc_InitDir(&randLoc, &randVel, frag->parent);
            else
                randVel = *(xVec3 *)&randLoc.Vector;
            xVec3AddTo(&baseVel, &randVel);
        }
    }
    else
    {

        xVec3Sub(&baseVel, &proj->model->Mat.pos, &frag->parent->Mat.pos);
        xVec3SMulBy(&baseVel, 0.25f);
        if (baseVel.y < 0.0f)
            baseVel.y = 0.0f;
        baseVel.y += 3.0f * xurand() + 4.0f;
        baseVel.x += 6.0f * xurand() - 3.0f;
        baseVel.z += 6.0f * xurand() - 3.0f;
    }
    F32 angVel = 0.0f;
    xVec3 angVelAxis;
    angVelAxis.assign(0.0f);
    if (proj->fasset->ProjectileFlags & 0x1)
    {
        xVec3Copy(&angVelAxis, &baseVel);
        F32 len2 = xVec3Length2(&angVelAxis);
        if (len2 > EPSILON)
            xVec3SMulBy(&angVelAxis, 1.0f / xsqrt(len2));
        else
            xVec3Init(&angVelAxis, 0.0f, 1.0f, 0.0f);
        xVec3 back;
        xVec3Inv(&back, &angVelAxis);
        xMat3x3LookVec(&proj->model->Mat, &back);
        angVelAxis.assign(0.0f);
    }
    else if (passet->AngularSpeed.Type() == Enabled)
    {
        zFragLoc_InitDir(&passet->AngularSpeed.GetEnabled(), &angVelAxis, frag->parent);

        if (passet->AngularSpeedRange.Type() == Enabled)
        {
            zFragBone randLoc = passet->AngularSpeed.GetEnabled();
            randLoc.Vector = passet->AngularSpeedRange.GetEnabled();
            randLoc.Vector.x *= 2.0f * xurand() - 1.0f;
            randLoc.Vector.y *= 2.0f * xurand() - 1.0f;
            randLoc.Vector.z *= 2.0f * xurand() - 1.0f;

            xVec3 randAxis;
            zFragLoc_InitDir(&randLoc, &randAxis, frag->parent);
            xVec3AddTo(&angVelAxis, &randAxis);
        }

        angVel = xVec3Length(&angVelAxis);
        if (angVel > EPSILON)
            xVec3SMulBy(&angVelAxis, 1.0f / angVel);
        else
            xVec3Init(&angVelAxis, 0.0f, 1.0f, 0.0f);
        angVel = DEG2RAD(angVel);
    }
    else
    {



        if (baseVel.x < 0.01f && baseVel.x > -0.01f && baseVel.z < 0.01f && baseVel.z > -0.01f)
        {
            xVec3Init(&angVelAxis, 1.0f, 0.0f, 0.0f);
            angVel = 5.0f;
        } else {
            xVec3Init(&angVelAxis, baseVel.z, 0.0f, -baseVel.x);
            angVel = 3.0f * xVec3Normalize(&angVelAxis, &angVelAxis) + 4.0f; }
        angVel *= 0.5f + xurand();
    }

    F32 vel2 = xVec3Length2(&baseVel);


    if (vel2 > 0.0f && vel2 > xsqr(passet->maxVelocity))
    {
        xVec3SMulBy(&baseVel, xinvsqrt(vel2));
        xVec3SMulBy(&baseVel, passet->maxVelocity); }

    xVec3SMulBy(&angVelAxis, angVel);

    xQuat quat;
    xQuatFromMat(&quat, &proj->model->Mat);
    xQuatNormalize(&quat, &quat);
    hkpRigidBody **rigidBody = &frag->havokSimObj.pRigidBody;
    (*rigidBody)->setMaxLinearVelocity(passet->maxVelocity);
    (*rigidBody)->setMaxAngularVelocity(10.0f);
    (*rigidBody)->setPosition(hkVector4(proj->model->Mat.pos.x, proj->model->Mat.pos.y, proj->model->Mat.pos.z, 0.0f));

    proj->dpos.assign(0.0f);
    proj->pos.assign(proj->model->Mat.pos.x, proj->model->Mat.pos.y, proj->model->Mat.pos.z);
    proj->oldpos = proj->pos;

    (*rigidBody)->setRotation(hkQuaternion(quat.v.x, quat.v.y, quat.v.z, quat.s));
    (*rigidBody)->setLinearVelocity(hkVector4(baseVel.x, baseVel.y, baseVel.z, 0.0f));
    (*rigidBody)->setAngularVelocity(hkVector4(angVelAxis.x, angVelAxis.y, angVelAxis.z, 0.0f));
}

// 0x801BCB70, size 0x3A8, line 625
bool zFrag_DefaultInit(zFrag *frag, Sext::ShrapnelAssetDef::zFragAsset *fasset, U64 shrapnelID)
{
    ((void)0);
    ((void)0);

    frag->alivetime = 0.0f;
    frag->lifetime = fasset->Lifetime;
    frag->delay = fasset->Delay;
    frag->alpha = 1.0f;
    Sext::ShrapnelAssetDef::Projectile *passet = (Sext::ShrapnelAssetDef::Projectile *)fasset;
    frag->info.projectile.fasset = passet;
    frag->info.projectile.spawnPt = NULL;


    Sext::UIDModelReference *MIAsset = (Sext::UIDModelReference *)xSTFindAsset(passet->ModelInstanceReference.Get(), NULL);


    if (MIAsset)
    {

        frag->info.projectile.modelInstanceAsset = &MIAsset->mia;
        frag->info.projectile.model = xModelInstanceAlloc(NULL, 0, 0, NULL);
    }
    else
    {

        frag->info.projectile.modelInstanceAsset = NULL;
        frag->info.projectile.model = NULL;
    }

    if (!frag->info.projectile.model)
    {
        zFrag_Free(frag);
        return false;
    }

    frag->info.projectile.model->modelInstanceAsset = &MIAsset->mia;
    frag->info.projectile.model->modelProto = xOGRenderHelper::GetModelPrototypeEntity(frag->info.projectile.model->modelInstanceAsset);
    frag->info.projectile.modelHelperInfo = xOGRenderHelper::ModelHelperInfo::Create();

    frag->info.projectile.modelHelperInfo->Setup(frag->info.projectile.modelInstanceAsset, eCastSimpleShadow, &frag->simpleShadowCache);



    frag->info.projectile.modelHelperInfo->Show();

    hkpShape *pNewShape = frag->info.projectile.model->modelProto->GetCollisionMeshBlobEntity()->GetBodyShape();
    ((void)0);








    hkpShape *scaled_shape = CHavokShapeBuilder::getInstance().getShape(pNewShape, hkVector4(1.0f, 1.0f, 1.0f, 0.0f));








    scaled_shape->getType();



    frag->havokSimObj.pRigidBody = xHavok_CreateRigidBody(scaled_shape, hkpMotion::MOTION_DYNAMIC,
                                                          frag->info.projectile.fasset->PhysicsData.Mass, frag->info.projectile.fasset->PhysicsData.Friction, frag->info.projectile.fasset->PhysicsData.Elasticity,
                                                          19, -1.0f, -1.0f, hkpRigidBodyDeactivator::DEACTIVATOR_SPATIAL, hkpRigidBodyCinfo::SOLVER_DEACTIVATION_MEDIUM);




    frag->havokSimObj.pRigidBody->setUserData((unsigned long)frag);
    new EntCollisionListener(frag->havokSimObj.pRigidBody, 0.75f);
    frag->havokSimObj.pRigidBody->setQualityType(HK_COLLIDABLE_QUALITY_DEBRIS_SIMPLE_TOI);

    hkpPropertyValue val(passet->PhysicsData.Magnetic_Charge);
    if (passet->PhysicsData.Magnetic_Charge)
        frag->havokSimObj.pRigidBody->addProperty(222, val);
    xHavok_AddToSimWorld(frag->havokSimObj.pRigidBody, HK_ENTITY_ACTIVATION_DO_ACTIVATE);





    if (frag->info.projectile.model)
    {

        frag->info.projectile.alpha = 1.0f;
    }



    World::ModelPrototypeEntity *proto = xOGRenderHelper::GetModelPrototypeEntity(frag->info.projectile.modelInstanceAsset);

    F32 boundRadius;
    if (!proto)
    {

        boundRadius = 0.25f;
    }
    else
    {
        World::CollisionMeshBlobEntity *collMesh = proto->GetCollisionMeshBlobEntity();
        if (!collMesh)
        {


            boundRadius = 0.25f;
        }
        else
        {
            dxTriMeshData *triMeshData = collMesh->GetTriMeshData();



            boundRadius = MAX(MAX(triMeshData->AABBExtents[0], triMeshData->AABBExtents[1]), triMeshData->AABBExtents[2]);
        }
    }
    Graphics::SimpleShadow_CacheInit(&frag->simpleShadowCache, frag->info.projectile.modelHelperInfo->modelArticle, 2.0f * boundRadius);
    frag->simpleShadowCache.flags |= 8;



    if (frag->info.projectile.SoundSourcesPhysics())
    {
        s_fragPhysicsSoundCounter--;

        frag->info.projectile.SoundSourcesPhysics()->ScheduleForDelete();
        frag->info.projectile.SoundSourcesPhysics(NULL);
    }




    if (s_fragPhysicsSoundCounter < MAX_FRAG_SOUNDS)
    {
        if (zSoundSourcesPhysics::ValidateAssets(passet->PhysicsData.SoundsPhysics))
        {
            s_fragPhysicsSoundCounter++;
            frag->info.projectile.SoundSourcesPhysics(zSoundSourcesPhysics::GetInstance());

            frag->info.projectile.SoundSourcesPhysics()->Init(passet->PhysicsData.SoundsPhysics);
        }
    }
    else
    {
        frag->info.projectile.SoundSourcesPhysics(NULL);
    }


    zFrag_ProjectileSetupPath(frag, frag->info.projectile.fasset);

    return true;
}

static void zFrag_DeleteProjectile(zFrag *frag)
{
    if (frag->info.projectile.spawnPt)
    {
        frag->info.projectile.spawnPt->Stop();
        frag->info.projectile.spawnPt->Cleanup();
        frag->info.projectile.spawnPt->SetModel(NULL);
        frag->info.projectile.spawnPt->SetDriverDPos(NULL);
    }
    zFrag_Free(frag);
}

// 0x801BDE50, size 0x1C4, line 800
void zFragUpdate(zFrag *frag, F32 dt)
{
    zFragProjectile *proj = &frag->info.projectile;


    frag->alivetime += dt;
    if (frag->lifetime - frag->alivetime < 0.0f || frag->info.projectile.model->Mat.pos.y < -500.0f)
    {
        frag->alpha -= dt;
        if (frag->alpha <= 0.0f)
            zFrag_DeleteProjectile(frag);
    }

    hkTransform xform;
    proj->oldpos = proj->pos;

    if (xHavok_GetRigidBodyDynamicData(frag->havokSimObj.pRigidBody, &xform, NULL, NULL))
    {
        proj->pos = *(xVec3 *)&xform.getTranslation();
        xVec3Sub(&proj->dpos, &proj->pos, &proj->oldpos);
        xMat4x3Init(&proj->model->Mat, (xVec3 *)&xform.getColumn(0), (xVec3 *)&xform.getColumn(1), (xVec3 *)&xform.getColumn(2), (xVec3 *)&xform.getTranslation());
    }

    if (frag->info.projectile.modelInstanceAsset && frag->info.projectile.model)
    {
        frag->info.projectile.modelHelperInfo->SetPos(frag->info.projectile.model->Mat);
        frag->info.projectile.modelHelperInfo->SetColor(1.0f, 1.0f, 1.0f, frag->alpha, -1.0f);
    }
}
