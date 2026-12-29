// zMissionBeacon.cpp: written by hand, 13 of 13 functions match the original (REV0).

// values of zMissionBeacon::visible
enum
{
    eVisibleUnknown,
    eVisibleShow,
    eVisibleHide,
    eVisibleForceHide
};

// 0x800EED80, size 0x24, line 41
void zMissionBeacon_Init(void *b, void *asset)
{
    zMissionBeacon *beacon = new (b) zMissionBeacon; beacon->Init((Sext::zMissionBeaconAsset *)asset);
}

// 0x800EEDB0, size 0x1C, line 47
void MissionBeaconEventWrapper(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *params)
{
    ((zMissionBeacon *)to)->HandleEvent(from, toEvent, params);
}

// 0x800EEDD0, size 0x50, line 52
void zMissionBeacon::Init(Sext::zMissionBeaconAsset *inAsset)
{
    xBaseInit(this, inAsset);
    asset = inAsset;
    eventFunc = MissionBeaconEventWrapper;






    linkArray = &inAsset->EventLinksNew;
}

// inlined everywhere, debug size 0xd4
inline void zMissionBeacon::DetermineVisibility()
{
    if (visible == eVisibleForceHide)
        return;

    xASSERT(mission);
    if (!mission->IsCompleted() && mission->IsUnlocked())
        visible = eVisibleShow;
    else
        visible = eVisibleHide;
}

// 0x800EEE20, size 0x74, line 89
void zMissionBeacon::Setup()
{
    xBaseSetup(this);

    mission = (zMission *)zSceneFindObject(asset->missionID.Get());
    position = (zDirection *)zSceneFindObject(asset->positionID.Get());
    portal = (zPortal *)zSceneFindObject(asset->portalID.Get());

    xASSERT(mission);
    xASSERT(position);
    xASSERT(portal);



    beaconModel = NULL;

    visible = eVisibleUnknown;
}

// 0x800EEEA0, size 0x38, line 108
void zMissionBeacon::Reset()
{
    xBaseReset(this, asset);
    visible = eVisibleUnknown;
}

// inlined everywhere, debug size 0x1ac
xModelInstance *zMissionBeacon::ModelGet()
{
    if (!beaconModel)
    {
        unsigned int modelID = xStrHash("Mission_Beacon_Model");
        beaconModel = xModelInstanceAlloc(NULL, 0, 0, NULL);
        if (beaconModel)
            beaconModel->modelID = modelID;

        xVec3 loc;
        position->GetLocation(&loc);
        xVec3Copy(&beaconModel->Mat.pos, &loc);
        beaconModel->Scale.x = 0.5f;
        beaconModel->Scale.y = 0.5f;
        beaconModel->Scale.z = 0.5f;

        xOGEntityModelContext context;
        context.model = beaconModel;
        World::xOGEntity::RegisterContext(&context, this, (Sext::uid &)asset->id);
    }
    return beaconModel;
}

// 0x800EEEE0, size 0x288, line 175
void zMissionBeacon::Update(float dt)
{











    if (xBaseIsEnabled(this))
    {
        int oldVisible = visible;
        DetermineVisibility();

        if (visible == eVisibleShow)
        {

            if (beaconModel)
            {

                float angle = 3.0f * dt;
                xVec3 rotVec = { 0.0f, 1.0f, 0.0f };
                xMat3x3MulRotC(&beaconModel->Mat, &beaconModel->Mat, rotVec.x, rotVec.y, rotVec.z, angle);
            }



            xModelInstance *playerModel = xglobals->players[0]->model;
            xVec3 loc;
            position->GetLocation(&loc);

            if (playerModel->Mat.pos.Distance2(loc) <= 9.0f)
            {

                ForceHide();


                EventActionTeleportPlayer params;
                params.ForceSameScene = false;
                params.SameScene = false;
                zEntEvent(NULL, 0, portal, eEventTeleportPlayer, &params, FE_NO);
            }
        }



        ModelGet();

        if (oldVisible != visible)
        {
            if (visible == eVisibleShow)
            {
                xModelShow(beaconModel);
            }
            else
            {
                xModelHide(beaconModel);
            }
        }
    }
}

// 0x800EF170, size 0x110, line 249
void zMissionBeacon::Render()
{
    if (visible == eVisibleShow)
    {

        ModelGet();

        xModelRender(beaconModel);
    }

}

// 0x800EF280, size 0x80, line 274
void zMissionBeacon::SceneExit()
{
    int tidx = GetAssetTypeIndex(eBaseTypeMissionBeacon);
    zMissionBeacon *current = (zMissionBeacon *)globals.sceneCur->baseList[tidx];
    zMissionBeacon *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        World::xOGEntity::UnregisterContext((Sext::uid &)current->asset->id);
        current++;
    }
}

// 0x800EF300, size 0x2C, line 286
void zMissionBeacon::HandleEvent(xBase *, unsigned int toEvent, Sext::EventAny *)
{
    switch (toEvent)
    {
    case eEventDebugReset:
    case eEventReset:
        Reset();
        break;
    }
}

// 0x800EF330, size 0x18, line 297
xBase *_HideMissionBeacon(xBase *b, zScene *, void *)
{
    zMissionBeacon *mb = (zMissionBeacon *)b;
    xBaseDisable(mb);
    mb->ForceHide();


    return b;
}

// 0x800EF350, size 0x18, line 306
xBase *_ShowMissionBeacon(xBase *b, zScene *, void *)
{
    zMissionBeacon *mb = (zMissionBeacon *)b;
    xBaseEnable(mb);
    mb->ResetVisibleFlag();


    return b;
}

// 0x800EF370, size 0x14, line 316
void zMissionBeacon::HideAll()
{
    zSceneForAllBase(_HideMissionBeacon, eBaseTypeMissionBeacon, NULL);
}

// 0x800EF390, size 0x14, line 323
void zMissionBeacon::ShowAll()
{
    zSceneForAllBase(_ShowMissionBeacon, eBaseTypeMissionBeacon, NULL);
}
