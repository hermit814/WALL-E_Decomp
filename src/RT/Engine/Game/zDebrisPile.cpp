// zDebrisPile.cpp: written by hand, 21 of 21 functions match the original (REV0).

OG_ASSET_TYPE(DebrisPile, eBaseTypeDebrisPile)
namespace
{
    zProjectileController gFoodItemParams;
    zProjectileController gHealthItemParams;
    zProjectileController gMissedHealthItemParams;


// 0x800C5E20, size 0x1C, line 22
    void DebrisPileEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
    {
        ((zDebrisPile *)to)->HandleEvent(from, toEvent, genericParams);
    }
}
static int debrisPileTypeIndex = -1;

// 0x800C5E40, size 0x2E0, line 40
void zDebrisPile::SpawnItems(xEnt *player)
{
    for (int i = 0; i < foodLeft; i++)
    {
        zProjectileLaunchData launchData;
        memset(&launchData, 0, sizeof(launchData));
        launchData.launchPos = mat.pos;
        launchData.launchPos.y += 1.0f;
        launchData.target = player;
        launchData.model = &asset->FoodModels[xrand_RandomRange(0, asset->FoodModels.size() - 1)];

        zProjectileManager::sEmit(&gFoodItemParams, &launchData, this);
    }
    foodLeft = 0;

    if (((zPlayer *)player)->NeedsHealth())
    {
        zProjectileLaunchData launchData;
        memset(&launchData, 0, sizeof(launchData));
        launchData.launchPos = mat.pos;
        launchData.launchPos.y += 1.0f;
        launchData.target = player;
        launchData.model = &asset->FoodModels[xrand_RandomRange(0, asset->FoodModels.size() - 1)];
        for (int j = 0; j < healthLeft; j++)
        {
            zProjectileManager::sEmit(&gHealthItemParams, &launchData, this);
        }
        healthLeft = 0;
    }
    else
    {
        zProjectileLaunchData launchData;
        memset(&launchData, 0, sizeof(launchData));
        launchData.launchPos = mat.pos;
        launchData.launchPos.y += 1.0f;
        launchData.model = &asset->FoodModels[xrand_RandomRange(0, asset->FoodModels.size() - 1)];
        for (int j = 0; j < healthLeft; j++)
        {
            zProjectileManager::sEmit(&gMissedHealthItemParams, &launchData, this);
        }
        DisableUpdate();
    }
}

// 0x800C6140, size 0x50, line 84
void zDebrisPile::Init(Sext::zDebrisPileAsset *inAsset)
{


    xBaseInit(this, (const xBaseAsset *)inAsset);
    eventFunc = DebrisPileEventWrapper;
    asset = inAsset;

    linkArray = &inAsset->EventLinksNew;
}

// 0x800C6190, size 0x124, line 95
void zDebrisPile::Setup()
{
    xBaseSetup(this);






    model = xModelInstanceAlloc(this, 0, 0, NULL);
    model->modelID = asset->ModelInstance.modelPrototypeID;

    Reset();
    renderHelperInfo = xOGRenderHelper::ModelHelperInfo::Create();
    renderHelperInfo->Setup(&asset->ModelInstance, (eShadow)0, NULL);
    renderHelperInfo->Show();
}

// 0x800C62C0, size 0x90, line 113
void zDebrisPile::Reset()
{
    xBaseReset(this, (xBaseAsset *)asset);
    xMat3x3Euler(&mat, asset->Orientation.yaw, asset->Orientation.pitch, asset->Orientation.roll);
    mat.pos.assign(asset->Position.x, asset->Position.y, asset->Position.z);
    foodLeft = asset->FoodCount;
    healthLeft = asset->GiveHealth;
    playerInRange = false;
    EnableUpdate();
}

// 0x800C6360, size 0x14, line 124
void zDebrisPile::Render()
{

    renderHelperInfo->SetPos(mat);
}

// 0x800C6380, size 0x110, line 130
void zDebrisPile::Update(F32 dt)
{
    Render();

    if (noUpdate)
        return;

    if (foodLeft == 0 && healthLeft == 0)
        return;

    xEnt *closest = NULL;
    F32 minDist2 = xsqr(asset->Radius);
    for (int i = 0; i < CURPLAYERS.size(); i++)
    {




        F32 dist2 = mat.pos.Distance2(CURPLAYERS[i]->frame->mat.pos);
        if (dist2 < minDist2)
        {
            minDist2 = dist2;
            closest = CURPLAYERS[i];
        }
    }

    if (closest)
    {
        if (!playerInRange)
            SpawnItems(closest);
        playerInRange = true;
    }
    else
        playerInRange = false;
}

// 0x800C6490, size 0x6C, line 166
void zDebrisPile::SceneExit()
{
    if (renderHelperInfo)
    {
        renderHelperInfo->DeferDestroy();
        renderHelperInfo = NULL;
    }
    if (model)
    {
        xModelInstanceFree(model, true);
        model = NULL;
    }
}

// 0x800C6500, size 0x2C, line 181
void zDebrisPile::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventDebugReset:
    case eEventReset:
        Reset();
        break;
    }
}

// 0x800C6530, size 0x50, line 192
void zDebrisPile::Save(xSerial *s)
{


    xBaseSave(this, s);

    s->Write(foodLeft);
    s->Write(healthLeft);
}

// 0x800C6580, size 0x80, line 202
void zDebrisPile::Load(xSerial *s, bool dummy)
{


    xBaseLoad(this, s);

    if (!dummy)
    {
        s->Read(&foodLeft);
        s->Read(&healthLeft);
    }
    else
    {
        int tempFoodLeft;
        int tempHealthLeft;
        s->Read(&tempFoodLeft);
        s->Read(&tempHealthLeft);
    }
}

// 0x800C6600, size 0x24, line 224
void zDebrisPileInit(void *ent, void *asset)
{
    zDebrisPile *pile = new (ent) zDebrisPile;
    pile->Init((Sext::zDebrisPileAsset *)asset);
}

// 0x800C6630, size 0x2C, line 230
void zDebrisPileSceneInit()
{











    debrisPileTypeIndex = GetAssetTypeIndex(eBaseTypeDebrisPile);
}

// 0x800C6660, size 0x98, line 261
void zDebrisPileUpdate(F32 dt)
{

    zDebrisPile *current = (zDebrisPile *)globals.sceneCur->baseList[debrisPileTypeIndex];
    zDebrisPile *last = current + globals.sceneCur->baseCount[debrisPileTypeIndex];
    while (current < last)
    {
        if (xBaseIsEnabled(current))
            current->Update(dt);
        current++;
    }
}

// 0x800C6700, size 0x7C, line 274
void zDebrisPileSceneExit()
{
    zDebrisPile *current = (zDebrisPile *)globals.sceneCur->baseList[debrisPileTypeIndex];
    zDebrisPile *last = current + globals.sceneCur->baseCount[debrisPileTypeIndex];
    while (current < last)
    {
        current->SceneExit();
        current++;
    }
}
