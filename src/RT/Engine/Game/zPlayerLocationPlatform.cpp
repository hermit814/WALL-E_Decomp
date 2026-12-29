// zPlayerLocationPlatform.cpp: written by hand, 10 of 10 functions match the original (REV0).

OG_ASSET_TYPE(Player_Location_Platform_Connector, eBaseTypePlayerLocationPlatformConnector)

zPlayerLocationPlatformConnector *zPlayerLocationPlatformConnector::head;

// 0x8017A110, size 0x120, line 37
zPlayerLocationPlatformConnector::zPlayerLocationPlatformConnector(Sext::Player_Location_Platform_Connector *theAsset)
{
    xBaseInit(this, theAsset);

    asset = theAsset;

    ((void)0);
    platform = (xEnt *)zSceneFindObject(theAsset->Platform.Get());
    ((void)0);

    eventFunc = NULL;


    linkArray = &asset->EventLinksNew;

    next = NULL;

    firstUpdate = true;

    if (head == NULL)
    {
        head = this;
    }
    else
    {
        zPlayerLocationPlatformConnector *cur = head;

        while (cur->next != NULL)
            cur = cur->next;
        cur->next = this;
    }
}

// 0x8017A230, size 0x10, line 71
void zPlayerLocationPlatformConnector::Init(xBase &data, xDynAsset &asset, size_t asset_size)
{
    ((void)0);
    new (&data) zPlayerLocationPlatformConnector((Sext::Player_Location_Platform_Connector *)&asset);
}

// 0x8017A240, size 0x364, line 77
void zPlayerLocationPlatformConnector::Update(F32 dt)
{
    if (!xBaseIsEnabled(this)) return;

    if (firstUpdate)
    {

        ((void)0);
        xBase *tbase = zSceneFindObject(asset->Player.Get());
        ((void)0);

        if (tbase->baseType == eBaseTypePlayer)
        {
            attachEnt = (xEnt *)tbase;
        }
        else if (zNPC::IsNPCBase(tbase))
        {
            attachEnt = zNPC::GetNPCEnt((zNPCBase *)tbase);
        }
        else if (zNPC::IsNPCEntity(tbase))
        {
            attachEnt = (xEnt *)tbase;
        }
        else
        {
            ((void)0);
        }

        firstUpdate = false;
    }





    if (asset->WalleHack
        &&
        attachEnt->baseType == eBaseTypePlayer && ((zPlayer *)attachEnt)->IsWallePlayer())
    {
        zWallePlayer *wplayer = (zWallePlayer *)attachEnt;

        if (platform->frame)
        {
            platform->frame->mat = wplayer->overheadHammerMatrix; }

        if (platform->model) {
            platform->model->Mat = wplayer->overheadHammerMatrix; }

    }
    else
    {


        if (platform->frame)
        {
            platform->frame->mat = attachEnt->model->Mat; }

        if (platform->model) {

            platform->model->Mat = attachEnt->model->Mat; }
    }

}

// 0x8017A5B0, size 0x54, line 142
void zPlayerLocationPlatformConnector::UpdateAll(F32 dt)
{
    zPlayerLocationPlatformConnector *cur = head;
    while (cur)
    {
        cur->Update(dt);
        cur = cur->next;
    }
}

void zPlayerLocationPlatformConnector::Exit()
{
    head = NULL;
}

void zPlayerLocationPlatformConnector::ResetAll()
{
    zPlayerLocationPlatformConnector *cur = head;
    while (cur)
    {
        cur->Reset();
        cur = cur->next;
    }
}

void zPlayerLocationPlatformConnector::Reset()
{
    xBaseReset(this, asset);
}
