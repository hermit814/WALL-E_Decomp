// zPortal.cpp: written by hand, 15 of 15 functions match the original (REV0).

OG_ASSET_TYPE(Portal, eBaseTypePortal)

char *zPortalGetScenePath(Sext::xPortalAsset *portalAsset);

// 0x8017D3C0, size 0x50, line 40
void zPortalInit(void *portal, void *passet)
{
    zPortalInit((zPortal *)portal, (Sext::xPortalAsset *)passet);
}

// 0x8017D410, size 0x50, line 45
void zPortalInit(zPortal *portal, Sext::xPortalAsset *passet)
{

    xBaseInit(portal, passet);

    ((void)0);


    portal->passet = passet;
    portal->eventFunc = zPortalEventCB;











    portal->linkArray = &passet->EventLinksNew;
}

static void zPortalReset(zPortal *ent)
{
    ((void)0);
    ((void)0);

    xBaseReset(ent, ent->passet);
}

static void zPortalSave(zPortal *ent, xSerial *s)
{
    xBaseSave(ent, s);

    ((void)0);
    ((void)0);
}

static void zPortalLoad(zPortal *ent, xSerial *s)
{
    xBaseLoad(ent, s);

    ((void)0);
    ((void)0);
}

// 0x8017D460, size 0x438, line 136
void zPortalEventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    EventActionTeleportPlayer *params = (EventActionTeleportPlayer *)genericParams;

    xSerial xser;
    xSerial *s = &xser;
    s->setClient('NSID');
    S32 next_scene = 0;
    U32 allowPortal = TRUE;

    switch (toEvent)
    {
    case eEventDebugReset:
    case eEventReset:
        zPortalReset((zPortal *)to);
        break;
    case eEventTeleportPlayer:


        if (UIMgr::returningToTitle) {
            U32 sceneID = ((zPortal *)to)->GetSceneID();
            if (sceneID != 'MNUS') allowPortal = FALSE;
        }




        if (OSWii::IsShutdownInProgress()) allowPortal = FALSE;



        if (allowPortal) {
            if (globals.timingGame)
            {
                globals.gameTimer += System::GetBaseTime().GetTicks() - globals.lastGameTick;
                globals.timeGameAfterPortal = TRUE;
            }
            globals.loadSavedCheckpoint = FALSE;
            zSetPortal((zPortal *)to);
            zSceneSwitch(params->ForceSameScene, params->SameScene, 0);
        }





        globals.AutoSaving = FALSE;
        break;
    case eEventTeleportResumeGame:



        s->Read_b1(&next_scene);
        if (next_scene)
        {
            char *dst_string = (char *)((zPortal *)to)->passet->sceneID.Get();
            s->Read(dst_string, 34);
            if (!dst_string[0])
            {


                snprintf(dst_string, 34, "%s", STR_ER01);
            }
        }
        else
        {


            snprintf((char *)((zPortal *)to)->passet->sceneID.Get(), 34, "%s", STR_ER01);
        }


        zSetPortal((zPortal *)to);
        zSceneSwitch(params->ForceSameScene, params->SameScene, 0);
        globals.AutoSaving = FALSE;
        break;
    }


}

U32 zPortal::GetSceneID()
{
    return zPortalGetSceneID(passet);
}

// 0x8017D8A0, size 0xCC, line 226
U32 zPortalGetSceneID(Sext::xPortalAsset *portalAsset)
{

    char *scenePath = zPortalGetScenePath(portalAsset);
    return zScenePathToID(scenePath);
}

char *zPortalGetScenePath(Sext::xPortalAsset *portalAsset)
{
    return (char *)portalAsset->sceneID.Get();
}

void zPortalPending::Set(zPortal *portal)
{
    assetPortal = portal;
    manualPortal = NULL;
    if (portal)
        gNGLoadingScreen.SetNextLoadingScreenID(portal->passet->loadingScreenID.Get());
}

void zPortalPending::Set(const char *portalName)
{
    assetPortal = NULL;
    manualPortal = (char *)portalName;
}

// 0x8017D970, size 0x10, line 260
void zPortalPending::Clear()
{
    assetPortal = NULL;
    manualPortal = NULL;
}

// 0x8017D980, size 0x184, line 275
U32 zPortalPending::GetSceneID()
{
    ((void)0);
    if (assetPortal)
        return zPortalGetSceneID(assetPortal->passet);
    else
        return zScenePathToID(manualPortal);
}

// 0x8017DB10, size 0x20, line 284
char *zPortalPending::GetScenePath()
{

    if (assetPortal) return zPortalGetScenePath(assetPortal->passet);


    return manualPortal;
}

U64 zPortalPending::GetCameraID()
{
    ((void)0);
    if (assetPortal)
        return assetPortal->passet->cameraID.Get();
    return 0;
}

// 0x8017DB30, size 0x34, line 300
U64 zPortalPending::GetDirectionID(int index)
{


    if (assetPortal) return assetPortal->passet->directionID[index].Get();


    return 0;
}

// 0x8017DB70, size 0x20, line 309
int zPortalPending::GetDirectionIDCount()
{


    if (assetPortal) return assetPortal->passet->directionID.size();


    return 0;
}
