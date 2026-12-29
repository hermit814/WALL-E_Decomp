// zFloatingCollectible.cpp: written by hand, 30 of 31 functions match the original (REV0).
// Not matching yet:
//   zFloatingCollectible::UpdateToBeCollected

namespace
{
int collectableTypeIndex;

OG_ASSET_TYPE(FloatingCollectible, eBaseTypeFloatingCollectible)

// 0x800CFCB0, size 0x1C, line 44
void FloatingCollectibleEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zFloatingCollectible *)to)->HandleEvent(from, toEvent, genericParams);
}
} // namespace

// 0x800CFCD0, size 0x78, line 163
void zFloatingCollectible::Init(Sext::zFloatingCollectibleAsset *asset)
{
    xBaseInit(this, asset);
    eventFunc = FloatingCollectibleEventWrapper;
    this->asset = asset;

    fxSpawnPtIdle_Asset = (zFXScriptSpawnPt *)zSceneFindObject(asset->VFX.Get());





    fxSpawnPtCollect_Asset = (zFXScriptSpawnPt *)zSceneFindObject(asset->VFXCollect.Get());







    LoadModel();

    linkArray = &asset->EventLinksNew;
}

// 0x800CFD50, size 0x124, line 192
void zFloatingCollectible::LoadModel()
{
    World::ModelInstanceAsset *modelInstanceAsset = &asset->ModelInstance;

    modelRenderInfo = xOGRenderHelper::ModelHelperInfo::Create();
    if (modelInstanceAsset->shadowFlags & 8)
    {
        modelRenderInfo->Setup(modelInstanceAsset, (eShadow)0, NULL);
    }
    else
        modelRenderInfo->Setup(modelInstanceAsset, (eShadow)2, &simpleShadowCache);





    World::ModelPrototypeEntity *proto = xOGRenderHelper::GetModelPrototypeEntity(modelInstanceAsset);

    if (!proto)
    {

        boundRadius = 0.25f;
    }
    else
    {
        World::CollisionMeshBlobEntity *collMesh = proto->collmeshBlob;
        if (!collMesh)
        {


            boundRadius = 0.25f;
        }
        else
        {
            dxTriMeshData *triMeshData = &collMesh->triMesh;



            boundRadius = MAX(MAX(triMeshData->AABBExtents[0], triMeshData->AABBExtents[1]), triMeshData->AABBExtents[2]);
        }
    }


    Graphics::SimpleShadow_CacheInit(&simpleShadowCache, modelRenderInfo->modelArticle, 2.0f * boundRadius);
}

// 0x800CFE80, size 0x40, line 243
void zFloatingCollectible::Setup()
{
    xBaseSetup(this);
    Reset();
}

// 0x800CFEC0, size 0x1DC, line 250
void zFloatingCollectible::Reset()
{
    if (!(baseFlags & 2))
    {
        xBaseReset(this, asset);
        collected = false;
    }

    collector = NULL;
    toBeCollected = false;
    reachedCollector = false;
    visible = true;

    collectDist2 = asset->CollectDistance * asset->CollectDistance;
    collectVel = 50.0f;

    StopFX(&fxSpawnPtIdle);
    StopFX(&fxSpawnPtCollect);
    if (fxSpawnPtIdle)
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(fxSpawnPtIdle);
    if (fxSpawnPtCollect)
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(fxSpawnPtCollect);
    fxSpawnPtIdle = NULL;
    fxSpawnPtCollect = NULL;

    if (asset->ItemType == eFloatingItemType_ScannableItem)
    {
        // these are scanned and not collected
        collectDist2 = -1.0f;
    }

    position.assign(asset->Position.x, asset->Position.y, asset->Position.z);
    matrix.pos.assign(position.x, position.y, position.z);
    matrix.right.assign(0.0f, 0.0f, -1.0f);
    matrix.up.assign(0.0f, 1.0f, 0.0f);
    matrix.at.assign(1.0f, 0.0f, 0.0f);
    dPos.assign(0.0f, 0.0f, 0.0f);
    floatOffset = 0.0f;
    floatUp = true;

    FindDriver();

    if (!collected && xBaseIsEnabled(this))
    {
        SetupFX(fxSpawnPtIdle_Asset, &fxSpawnPtIdle);
        if (visible)
        {
            StartFX(fxSpawnPtIdle_Asset, &fxSpawnPtIdle);
            modelRenderInfo->Show();
        }
        else
        {
            modelRenderInfo->Hide();
        }
    }
    else
    {
        modelRenderInfo->Hide();
    }
}

// 0x800D0210, size 0x5CC, line 318
void zFloatingCollectible::SetupFX(zFXScriptSpawnPt *fxSpawnPt_Asset, zFXScriptSpawnPt **fxSpawnPt)
{
    if (fxSpawnPt_Asset)
    {

        *fxSpawnPt = zFXScriptSpawnPtMgr::GetNewPoolSpawnPoint(NULL);

        if (*fxSpawnPt)
        {

            (*fxSpawnPt)->PoolInit(fxSpawnPt_Asset->GetFXScript(), false);
            (*fxSpawnPt)->asset = fxSpawnPt_Asset->GetAsset();
            (*fxSpawnPt)->SetPos(matrix.pos);
            (*fxSpawnPt)->SetRot(matrix);
            (*fxSpawnPt)->SetDriverPos(&matrix.pos);
            (*fxSpawnPt)->SetDriverDPos(&dPos);
            F32 forceAgeRate = 3.0f;
            (*fxSpawnPt)->SetForcedAgeRate(forceAgeRate);
            (*fxSpawnPt)->Setup();
        }
    }
}

// 0x800D07E0, size 0x6C, line 341
void zFloatingCollectible::Render()
{
    matrix.pos.assign(position.x, position.y, position.z);
    modelRenderInfo->SetPos(matrix);
    modelRenderInfo->SetLightKit(&World::GetPrimaryScene()->kitArray[3]);
}

// 0x800D0850, size 0x9A8, line 349
void zFloatingCollectible::SceneExit()
{
    StopFX(&fxSpawnPtIdle);
    StopFX(&fxSpawnPtCollect);

    if (fxSpawnPtIdle)
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(fxSpawnPtIdle);
    if (fxSpawnPtCollect)
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(fxSpawnPtCollect);
    fxSpawnPtIdle = NULL;
    fxSpawnPtCollect = NULL;

    if (modelRenderInfo)
    {
        modelRenderInfo->DeferDestroy();
        modelRenderInfo = NULL;
    }
}

// 0x800D1200, size 0x138, line 368
void zFloatingCollectible::FindDriver()
{
    switch (asset->DriveType)
    {
    case 1:
    {
        // DriveTypeObject
        xBase *drivingObject = zSceneFindObject(asset->DrivenByObject.DriverObject.Get());
        if (drivingObject->baseType == eBaseTypeNPC)
            driver = zNPC::GetNPCEnt((zNPCBase *)drivingObject);
        else
            driver = (xEnt *)drivingObject;
        break;
    }
    case 0:
    default:
        driver = NULL;
        break;
    }


    if (driver)
    {
        xVec3Sub(&driveOffset, &position, &driver->frame->mat.pos);
        xMat3x3Tolocal(&driveOffset, xEntGetFrame(driver), &driveOffset);
    }
}

// 0x800D1350, size 0xBD4, line 451
void zFloatingCollectible::StartCollecting(xEnt *collector)
{
    StopFX(&fxSpawnPtIdle);
    StartFX(fxSpawnPtCollect_Asset, &fxSpawnPtCollect);

    toBeCollected = true;
    this->collector = collector;

    xVec3Sub(&prevTargetDirection, &position, &collector->frame->mat.pos);
    xVec3NormalizeSafe(prevTargetDirection);
}

// 0x800D1F30, size 0x778, line 463
void zFloatingCollectible::Collect()
{
    switch (asset->ItemType)
    {
    case eFloatingItemType_HealthItem1:
        zEntEvent(collector, this, 0xDB02C485);
        ((zCommonPlayer *)collector)->GiveHealth(1.0f, true);
        break;
    case eFloatingItemType_HealthItem2:
        zEntEvent(collector, this, 0xDB02C485);
        ((zCommonPlayer *)collector)->GiveHealth(2.0f, true);
        break;
    case eFloatingItemType_HealthItem4:
        zEntEvent(collector, this, 0xDB02C485);
        ((zCommonPlayer *)collector)->GiveHealth(4.0f, true);
        break;
    case eFloatingItemType_FullHealthItem:
        zEntEvent(collector, this, 0xDB02C485);
        ((zCommonPlayer *)collector)->ResetHealth();
        break;
    case eFloatingItemType_MinigameItem:

        zEntEvent(collector, this, 0xDB02C485);
        ((zCommonPlayer *)collector)->inventory.CollectMinigameItem();
        break;
    case eFloatingItemType_GameplayItem:

        zEntEvent(collector, this, 0xDB02C485);
        break;
    case eFloatingItemType_MultiplayerItem:

        zEntEvent(collector, this, 0xDB02C485);
        break;
    case eFloatingItemType_ScannableItem:

        zEntEvent(collector, this, 0xDB02C485);
        break;
    case eFloatingItemType_WeaponUpgradeItem:

        zEntEvent(collector, this, 0xDB02C485);
        ((zCommonPlayer *)collector)->UpgradeWeapon();
        break;
    }

    collected = true;
    StopFX(&fxSpawnPtCollect);

    if (fxSpawnPtIdle)
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(fxSpawnPtIdle);
    if (fxSpawnPtCollect)
        zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(fxSpawnPtCollect);
    fxSpawnPtIdle = NULL;
    fxSpawnPtCollect = NULL;

    modelRenderInfo->Hide();
    visible = false;
}

// 0x800D26D0, size 0x4CC, line 520
void zFloatingCollectible::StopFX(zFXScriptSpawnPt **fxSpawnPt)
{
    if (*fxSpawnPt)
    {
        (*fxSpawnPt)->RemoveObjects();
        (*fxSpawnPt)->RemoveParticles(100.0f);
        (*fxSpawnPt)->Stop();
        (*fxSpawnPt)->Cleanup();
    }
}

// 0x800D2BA0, size 0x664, line 532
void zFloatingCollectible::StartFX(zFXScriptSpawnPt *const fxSpawnPt_Asset, zFXScriptSpawnPt **fxSpawnPt)
{

    if (fxSpawnPt_Asset && !*fxSpawnPt)
        SetupFX(fxSpawnPt_Asset, fxSpawnPt);

    if (*fxSpawnPt && !(*fxSpawnPt)->IsRunning())
    {
        (*fxSpawnPt)->Run();
    }
}

// 0x800D3210, size 0x6C, line 544
void zFloatingCollectible::Update(F32 dt)
{
    if (!collected)
    {
        if (toBeCollected)
            UpdateToBeCollected(dt);
        else
            UpdateIdle(dt);

        if (visible)
            Render();
    }
}

// 0x800D3280, size 0xF74, line 570
void zFloatingCollectible::UpdateIdle(F32 dt)
{
    oldPos = position;

    if (driver)
    {
        xVec3 offset;
        xMat3x3RMulVec(&offset, &driver->frame->mat, &driveOffset);
        xVec3Add(&position, &driver->frame->mat.pos, &offset);
    }
    else
    {
        position.y = asset->Position.y;
    }

    // the item floats up and down
    F32 offset = 0.3f * dt;
    if (floatUp)
    {
        floatOffset += offset;
        if (floatOffset > 0.2f)
        {

            floatOffset = 0.2f;
            floatUp = false;
        }
    }
    else
    {
        offset *= -1.0f;
        floatOffset += offset;
        if (floatOffset < -0.2f)
        {

            floatOffset = -0.2f;
            floatUp = true;
        }
    }
    position.Add(0.0f, floatOffset, 0.0f);

    dPos = position - oldPos;


    xQuat currentRot;
    xQuatFromMat(&currentRot, &matrix);

    xQuat dRot;
    F32 dRotAngle = 4.712389f * dt;
    xQuatFromAxisAngle(&dRot, &xVec3::m_UnitAxisY, dRotAngle);

    xQuatMul(&currentRot, &currentRot, &dRot);
    xQuatToMat(&currentRot, &matrix);

    if (fxSpawnPtIdle)
    {
        fxSpawnPtIdle->SetPos(position);
        fxSpawnPtIdle->SetRot(matrix);
        fxSpawnPtIdle->SetDriverPos(&matrix.pos);
        fxSpawnPtIdle->SetDriverDPos(&dPos);
    }


    if (!visible || collectDist2 < 0.0f)
        return;


    // look for the closest player
    bool canCollect = false;


    F32 closestDist2 = 1e38f;
    xEnt *closestPlayer = NULL;
    xVec3 pos;



    pos.assign(position.x, position.y, position.z);
    for (S32 ii = 0; ii < xglobals->players.numPlayers; ii++)
    {
        F32 dist2 = ((xEnt *)xglobals->players[ii])->frame->mat.pos.Distance2(pos);
        if (dist2 <= collectDist2 && dist2 < closestDist2)
        {
            closestDist2 = dist2;
            closestPlayer = (xEnt *)xglobals->players[ii];
        }
    }


    if (closestPlayer)
        canCollect = true;
    if (closestPlayer &&
        (asset->ItemType == eFloatingItemType_HealthItem1 ||
         asset->ItemType == eFloatingItemType_HealthItem2 ||
         asset->ItemType == eFloatingItemType_HealthItem4 ||
         asset->ItemType == eFloatingItemType_FullHealthItem))
    {
        if (!((zCommonPlayer *)closestPlayer)->NeedsHealth())
            canCollect = false;
    }

    if (canCollect)
    {
        StartCollecting(closestPlayer);
    }
}

// 0x800D4200, size 0x520, line 679 (does not match yet)
void zFloatingCollectible::UpdateToBeCollected(F32 dt)
{
    oldPos = position;






    xVec3 *collectorPos = &collector->frame->mat.pos;
    xVec3 *at = &collector->frame->mat.at;
    xVec3 targetVec;
    targetVec.Sub(position, *collectorPos);
    xVec3NormalizeSafe(targetVec);


    F32 diffAngle = GetAngleDiff(*at, targetVec);
    diffAngle = xDangleClamp(diffAngle);


    F32 prevDiffAngle = GetAngleDiff(*at, prevTargetDirection);
    prevDiffAngle = xDangleClamp(prevDiffAngle);
    if (fabsf(prevDiffAngle) < fabsf(diffAngle))
    {
        diffAngle = prevDiffAngle;
        targetVec = prevTargetDirection;
    }

    if (reachedCollector)
    {


        Collect();
    }
    else
    {




        if (targetVec.dotXZ(targetVec) < 1e-5)
        {
            targetVec = *at;
        }
        else
        {
            F32 rotAngle = 1.5707964f * dt;

            if (rotAngle > fabsf(diffAngle))
                rotAngle = fabsf(diffAngle);


            if (diffAngle < 0.0f)
                rotAngle = -rotAngle;
            targetVec.rotateY(rotAngle);
        }




        const F32 scaleFactor = 1.0f;
        F32 xzTransAmt, yTransAmt;
        yTransAmt = collectVel * dt;
        xzTransAmt = yTransAmt * scaleFactor;
        collectVel += 10.0f * dt;


        F32 xzDist = collectorPos->DistanceXZ(position);
        F32 xzOffset;

        xzOffset = xzDist - xzTransAmt;

        if (xzOffset < 0.0f)
            xzOffset = 0.0f;

        F32 yDiff = collectorPos->y - position.y;
        F32 yTrans = yTransAmt > fabsf(yDiff) ? fabsf(yDiff) : yTransAmt;


        if (yDiff < 0.0f)
            yTrans = -yTrans;

        position.x = collectorPos->x + targetVec.x * xzOffset;
        position.y += yTrans;
        position.z = collectorPos->z + targetVec.z * xzOffset;


        if ((*collectorPos).Distance2(position) <= 1.0f)
            reachedCollector = true;
    }

    dPos = position - oldPos;

    if (fxSpawnPtCollect)
    {
        fxSpawnPtCollect->SetPos(position);
        fxSpawnPtCollect->SetRot(matrix);
        fxSpawnPtCollect->SetDriverPos(&matrix.pos);
        fxSpawnPtCollect->SetDriverDPos(&dPos);
    }


    prevTargetDirection = targetVec;
}

// 0x800D47F0, size 0xA4, line 788
void zFloatingCollectible::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventSceneEnd:
    case eEventDebugReset:
    case eEventReset:
        Reset();
        break;



    case eEventVisible:
        if (xBaseIsEnabled(this))
            SetVisible(true);
        break;

    case eEventInvisible:
        SetVisible(false);
        break;
    }
}

// 0x800D48A0, size 0x60, line 812
void zFloatingCollectible::Save(xSerial *s)
{
    xBaseSave(this, s);
    if (collected)
        s->Write_b1(1);
    else
        s->Write_b1(0);
}

// 0x800D4900, size 0x10F0, line 824
void zFloatingCollectible::Load(xSerial *s)
{


    xBaseLoad(this, s);

    S32 b = 0;
    s->Read_b1(&b);
    collected = b != 0;


    if (asset->ItemType != eFloatingItemType_ScannableItem && baseFlags & 1)
    {

        SetVisible(!collected);
    }
}

// 0x800D59F0, size 0x10A0, line 842
void zFloatingCollectible::SetVisible(bool visible)
{
    this->visible = visible;
    if (this->visible)
    {
        StartFX(fxSpawnPtIdle_Asset, &fxSpawnPtIdle);
        modelRenderInfo->Show();
    }
    else
    {
        StopFX(&fxSpawnPtIdle);
        StopFX(&fxSpawnPtCollect);

        if (fxSpawnPtIdle)
            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(fxSpawnPtIdle);
        if (fxSpawnPtCollect)
            zFXScriptSpawnPtMgr::ReturnPoolSpawnPoint(fxSpawnPtCollect);
        fxSpawnPtIdle = NULL;
        fxSpawnPtCollect = NULL;

        modelRenderInfo->Hide();
    }
}

// 0x800D6A90, size 0x38, line 866
bool zFloatingCollectible::IsScannable()
{
    bool scannable = false;
    if (!collected && baseFlags & 1 && asset->ItemType == eFloatingItemType_ScannableItem)
        scannable = true;
    return scannable;
}

// 0x800D6AD0, size 0x24, line 880
void zFloatingCollectibleInit(void *ent, void *asset)
{
    new (ent) zFloatingCollectible();
    ((zFloatingCollectible *)ent)->Init((Sext::zFloatingCollectibleAsset *)asset);
}

// 0x800D6B00, size 0x2C, line 886
void zFloatingCollectibleSceneInit()
{
    collectableTypeIndex = GetAssetTypeIndex(0x498E0000);
}

// 0x800D6B30, size 0x98, line 891
void zFloatingCollectibleUpdate(F32 dt)
{
    zFloatingCollectible *current = (zFloatingCollectible *)globals.sceneCur->baseList[collectableTypeIndex];
    zFloatingCollectible *last = current + globals.sceneCur->baseCount[collectableTypeIndex];

    while (current < last)
    {
        if (current->baseFlags & 1)
            current->Update(dt);
        current++;
    }
}

// 0x800D6BD0, size 0x7C, line 915
void zFloatingCollectibleSceneExit()
{
    zFloatingCollectible *current = (zFloatingCollectible *)globals.sceneCur->baseList[collectableTypeIndex];
    zFloatingCollectible *last = current + globals.sceneCur->baseCount[collectableTypeIndex];

    while (current < last)
    {
        current->SceneExit();
        current++;
    }
}
