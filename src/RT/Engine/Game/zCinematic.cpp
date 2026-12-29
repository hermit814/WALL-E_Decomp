// zCinematic.cpp: written by hand, 24 of 24 functions match the original (REV0).

OG_ASSET_TYPE(CinematicPlayer, eBaseTypeCinematicPlayer)
static zCinematicSyncTableEntry gCinematicSyncTableEntries_MB1XOpeningCinematic[] = { { 60.0f, FLT_MAX, -0.5f } };
static zCinematicSyncTableEntry gCinematicSyncTableEntries_MB1XChiliBombTutorial[] = { { 20.0f, FLT_MAX, -0.5f } };
static zCinematicSyncTableEntry gCinematicSyncTableEntries_CT2RClosing[] = { { 20.0f, FLT_MAX, -0.5f } };
static zCinematicSyncTableEntry gCinematicSyncTableEntries_SW1XOpening[] = { { 40.0f, FLT_MAX, -0.3f } };

static zCinematicSyncTable gCinematicSyncTables[] = {
    { 0x320021AC, gCinematicSyncTableEntries_MB1XOpeningCinematic, 1 },
    { 0x32001241, gCinematicSyncTableEntries_MB1XChiliBombTutorial, 1 },
    { 0x8600086A, gCinematicSyncTableEntries_CT2RClosing, 1 },
    { 0x32001CFB, gCinematicSyncTableEntries_SW1XOpening, 1 },
};

namespace
{
    xScreenFade *screenFade;
    xScreenFade *screenFadeStart;
    U64 gCineSkipTable[64];


// 0x800AEA50, size 0x1C, line 84
    void CinematicEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
    {
        ((zCinematic *)to)->HandleEvent(from, toEvent, genericParams);
    }
}

// 0x800AEA70, size 0x124, line 125
void zCinematic::Init(Sext::zCinematicAsset *inAsset)
{
    xBaseInit(this, (const xBaseAsset *)inAsset);
    asset = inAsset;
    eventFunc = CinematicEventWrapper;



    assetSound.Init((const char *)inAsset->source.sourceString._p, (int *)inAsset->source.indices._p, inAsset->source.streamed);




    ngCinematic = NULL;
    status = eStatus_Stopped;
    soundVideoSyncPID.Reset(5.0f, 1.0f, 0.1f);
    soundGameTimeSyncPID.Reset(5.0f, 1.0f, 0.1f);

    linkArray = &asset->EventLinksNew;


    cinematicSyncTable = NULL;

    for (U32 i = 0; i < sizeof(gCinematicSyncTables) / sizeof(gCinematicSyncTables[0]); i++)
    {
        if (id == gCinematicSyncTables[i].cinematicUID)
            cinematicSyncTable = &gCinematicSyncTables[i];
    }

}

// 0x800AEBA0, size 0x7C, line 156
void zCinematic::Setup()
{
    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(asset->CinematicNG.Get(), true);
    if (goodie)
    {
        ngCinematic = (World::CinematicBlobEntity *)goodie->entityHandle.entity;
    }
    else
    {
        ngCinematic = NULL;
    }

    totalTime = ngCinematic->GetTotalCinematicTime();
    Reset();
}

// 0x800AEC20, size 0x54, line 172
void zCinematic::Reset()
{
    caller = NULL;
    assetSound.Stop(false);








    if (ngCinematic)
    {
        ngCinematic->Reset();
    }
    status = eStatus_Stopped;
}

// inlined everywhere, size 0x60
bool zCinematic::CanPlay()
{
    if (globals.NoCutscenes)
        return false;
    if (globals.runningCinematic)
        return false;
    if (!ngCinematic)
        return false;
    if (UIMgr::returningToTitle)
        return false;
    return true;
}

// 0x800AEC80, size 0x210, line 214
void zCinematic::Play(xBase *caller)
{
    if (!CanPlay())
    {

        zEntEvent(this, eEventCinematicDone);
        zEntEvent(caller, eEventCinematicDone);
        return;
    }





    runningTime = 0.0f;
    fadingAtEnd = false;
    skippable = false;
    gameTimeMultiplier = 1.0f;

    this->caller = caller;
    globals.runningCinematic = this;

    xRumble::Manager::Get().StopRumbling();





    for (int i = 0; i < 64; i++)
    {
        if (gCineSkipTable[i] == id)
        {
            skippable = true;

            break;
        }
        if (gCineSkipTable[i] == 0)
        {

            gCineSkipTable[i] = id;




            break;
        }
    }






    zUI::bAllowInput = false;


    gameCamPos = zViewportGetCamera(0)->zCamGetMatrix()->pos;



    tryNumber = 2;
    soundLoadingWaitCounter = 10;
    if (StartSound())
    {
        if (screenFadeStart)
            screenFadeStart->CompleteFadeDownNow();
        status = eStatus_Started_WaitingOnSound;
    }
    else
    {
        StartVideo();
        status = eStatus_Started_PlayingNoSound;
    }
}

// inlined everywhere, size 0x50
bool zCinematic::StartSound()
{
    zSoundModule::PauseMaster();
    assetSound.Play(0, -1, NULL);
    return assetSound.event != NULL;
}

// 0x800AEE90, size 0xF4, line 316
void zCinematic::StartVideo()
{
    runningTime = 0.0f;
    runningFrame = 0;
    gameTimeMultiplier = 1.0f;


    zShrapnel_Reset();


    ngCinematic->RegisterCallback(this);
    ngCinematic->Play();

    if (screenFadeStart)
        screenFadeStart->CompleteFadeWaitNow();


    int tidx = GetAssetTypeIndex(eBaseTypeLocator);
    zLocator *current = (zLocator *)globals.sceneCur->baseList[tidx];
    zLocator *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        current->PlayVFX(ngCinematic->handle->goodie->GetAssetID());
        current++;
    }





    zSceneToggleLOD(false);







}

// 0x800AEF90, size 0x40, line 356
void zCinematic::Pause()
{
    assetSound.Pause();
    if (ngCinematic)
    {
        ngCinematic->Pause();
    }
}

// 0x800AEFD0, size 0x28, line 365
void zCinematic::Unpause()
{
    if (globals.runningCinematic == this)
    {

        if (ngCinematic)
        {
            ngCinematic->Play();
        }}
}

// 0x800AF000, size 0x128, line 376
void zCinematic::Stop()
{
    assetSound.Stop(false);










    if (!IsSpecialCinematic())
    {
        zSoundModule::UnPauseMaster();
    }





    int tidx = GetAssetTypeIndex(eBaseTypeLocator);
    zLocator *current = (zLocator *)globals.sceneCur->baseList[tidx];
    zLocator *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        current->StopVFX();
        current++;
    }

    if (ngCinematic)
    {
        ngCinematic->Reset();
    }





    zSceneToggleLOD(true);
}

// 0x800AF130, size 0x13C, line 419
eSoundStatus zCinematic::GetCinematicSoundStatus()
{

    if (!assetSound.event)
        return eSoundFailed;

    U32 curSoundState;
    assetSound.event->getState(&curSoundState);

    if (curSoundState & FMOD_EVENT_STATE_ERROR)
        return eSoundFailed;
    else if (curSoundState & FMOD_EVENT_STATE_CHANNELSACTIVE)
    {
        return eSoundStarted;
    }
    else if (curSoundState & FMOD_EVENT_STATE_PLAYING)
    {

        FMOD::ChannelGroup *eventChnlGrp;
        assetSound.event->getChannelGroup(&eventChnlGrp);
        if (!eventChnlGrp)
            return eSoundFailed;

        int subGrpCount;
        eventChnlGrp->getNumGroups(&subGrpCount);

        while (subGrpCount > 0)
        {
            eventChnlGrp->getGroup(0, &eventChnlGrp);
            eventChnlGrp->getNumGroups(&subGrpCount);

        }

        int chnlCount;
        eventChnlGrp->getNumChannels(&chnlCount);
        if (chnlCount == 0)
            return eSoundLoading;

        for (int i = 0; i < chnlCount; i++)
        {
            FMOD::Channel *chnl;
            eventChnlGrp->getChannel(i, &chnl);

            bool isVirtual;
            chnl->isVirtual(&isVirtual);

            if (isVirtual)
                return eSoundLoading;
        }

        return eSoundLoading;
    }

    return eSoundLoading;


}

// 0x800AF270, size 0x108, line 515
F32 zCinematic::GetSoundTime()
{


    if (!assetSound.event)
        return 0.0f;

    FMOD::ChannelGroup *eventChnlGrp;
    assetSound.event->getChannelGroup(&eventChnlGrp);
    if (!eventChnlGrp)
        return 0.0f;

    int subGrpCount;
    eventChnlGrp->getNumGroups(&subGrpCount);

    while (subGrpCount > 0)
    {
        eventChnlGrp->getGroup(0, &eventChnlGrp);
        eventChnlGrp->getNumGroups(&subGrpCount);

    }

    int chnlCount;
    eventChnlGrp->getNumChannels(&chnlCount);
    if (chnlCount == 0)
        return 0.0f;

    for (int i = 0; i < chnlCount; i++)
    {
        FMOD::Channel *chnl;
        eventChnlGrp->getChannel(i, &chnl);

        U32 soundPosition;
        chnl->getPosition(&soundPosition, FMOD_TIMEUNIT_MS);

        F32 soundTime = soundPosition / 1000.0f;
        return soundTime;
    }


    return 0.0f;
}

// inlined everywhere, size 0x90
F32 zCinematic::GetCurSyncOffset(F32 time)
{
    if (!cinematicSyncTable)
        return 0.0f;
    if (!cinematicSyncTable->tableEntries)
        return 0.0f;
    for (U32 i = 0; i < cinematicSyncTable->tableSize; i++)
    {
        zCinematicSyncTableEntry *entry = &cinematicSyncTable->tableEntries[i];
        if (entry->regionStart <= time && time < entry->regionEnd)
            return entry->offset; }
    return 0.0f;
}

// 0x800AF380, size 0x3A4, line 579
void zCinematic::Timestep(F32 dt)
{










    switch (status)
    {
    case eStatus_Stopped:

        return;
    case eStatus_Started_WaitingOnSound:

        switch (GetCinematicSoundStatus())
        {
        case eSoundFailed:


            if (tryNumber > 0)
            {
                tryNumber--;
                assetSound.Stop(false);
                StartSound();
                break;
            }




            assetSound.Stop(false);
            StartVideo();
            status = eStatus_Started_PlayingNoSound;


            break;

        case eSoundLoading:
            if (screenFadeStart->GetFadeState() != eScreenFadeStateWait)
            {


                assetSound.Stop(false);
                StartVideo();
                status = eStatus_Started_PlayingNoSound;
                break;
            }

            if (soundLoadingWaitCounter > 0)
            {
                soundLoadingWaitCounter--;
                break;
            }


            soundLoadingWaitCounter = 10;
            assetSound.Stop(false);
            StartSound();



            break;
        case eSoundStarted:
            StartVideo();
            status = eStatus_Started_Playing;
            break;
        }

        break;











    case eStatus_Started_PlayingNoSound:
    case eStatus_Started_Playing:
        if (!fadingAtEnd)
        {

            runningTime += dt;
            runningFrame++;
            if (totalTime - runningTime <= 0.5f)
            {
                zEntEvent(screenFade, eEventStartFade);
                fadingAtEnd = true;
            }


            xVec3 camPos;
            ngCinematic->GetCurrentCamPos(camPos.x, camPos.y, camPos.z);
            zViewportGetCamera(0)->zCamSetPosition(camPos);


            if (status == eStatus_Started_Playing)
            {
                F32 PIDWantedVideoTimeMultiplier;
                F32 curVideoTime = ngCinematic->GetCurrentCinematicTime();
                F32 curSoundTime = GetSoundTime();

                F32 wantedVideoAndGameTime;
                wantedVideoAndGameTime = curSoundTime + GetCurSyncOffset(curSoundTime);


                soundVideoSyncPID.SetEstimatedDestSpeed(1.0f);
                soundVideoSyncPID.Update(PIDWantedVideoTimeMultiplier, wantedVideoAndGameTime, curVideoTime, dt);
                F32 videoTimeMultiplier = CLAMP(PIDWantedVideoTimeMultiplier, 0.75f, 1.33f);
                ngCinematic->SetTimeMultiplier(videoTimeMultiplier);


                F32 PIDWantedGameTimeVelocity;
                soundGameTimeSyncPID.SetEstimatedDestSpeed(1.0f);
                soundGameTimeSyncPID.Update(PIDWantedGameTimeVelocity, wantedVideoAndGameTime, runningTime, dt);
                gameTimeMultiplier = CLAMP(PIDWantedGameTimeVelocity, 0.75f, 1.33f);
            }
        }
        break;
    }






}

// 0x800AF730, size 0x84, line 730
void zCinematic::HandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventPlay:
        Play(from);
        break;
    case eEventPause:
        Pause();
        break;
    case eEventStop:
        Stop();
        break;
    case eEventDebugReset:
    case eEventReset:
        Reset();
        break;
    }
}

// 0x800AF7C0, size 0x270, line 752
void zCinematic::Stopped(bool shouldReset)
{

    if (globals.runningCinematic == this)
    {
        globals.runningCinematic = NULL;


        EventNotifyCinematicDone params;
        params.shouldReset = shouldReset;
        zEntEvent(this, eEventCinematicDone, (Sext::EventAny *)&params);
        status = eStatus_Stopped;

        if (caller)
        {
            xBase *to = caller;
            caller = NULL;
            zEntEvent(to, eEventCinematicDone, (Sext::EventAny *)&params);
        }


        zViewportGetCamera(0)->zCamSetPosition(gameCamPos);
        if (zViewportGetCamera(0)->IsInitialized())
            zViewportGetCamera(0)->RefreshRawCamera(true);


        zUI::bAllowInput = true;

        UIMgr::uiDisabledWhenPadMissing = 0;

        if (IsSpecialCinematic())
        {
            assetSound.Stop(false);
        }










        if (!IsSpecialCinematic())
        {
            zSoundModule::UnPauseMaster();
        }




        if (screenFade)
            screenFade->CompleteFadeDownNow();
    }








}

// inlined everywhere, size 0x80
bool zCinematic::IsSpecialCinematic()
{
    U32 sceneIDs[] = { 'KD2R', 'KN2R', 'MB2R', 'CT2R', 'MK2R' };
    for (int i = 0; i < 5; i++)
    {
        if (globals.sceneCur->sceneID == sceneIDs[i])
            return true;
    }
    return false;
}

// 0x800AFA30, size 0x6C, line 840
void zCinematic_Init(void *ent, void *asset)
{
    zCinematic *cinematic = new (ent) zCinematic;
    cinematic->Init((Sext::zCinematicAsset *)asset);
}

// inlined everywhere, size 0x3C
void zCinematic::SceneExit()
{
    zSoundAsset_Unregister(&assetSound);
    ngCinematic->RegisterCallback(NULL);
}

// 0x800AFAE0, size 0x94, line 871
void zCinematic_SceneExit()
{
    int tidx = GetAssetTypeIndex(eBaseTypeCinematicPlayer);
    zCinematic *current = (zCinematic *)globals.sceneCur->baseList[tidx];
    zCinematic *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last)
    {
        current->Stopped(true);
        current->SceneExit();
        current++;
    }
}

// 0x800AFB80, size 0x10, line 884
void zCinematic_Save(xSerial *s)
{
    s->Write(gCineSkipTable, 64);
}

// 0x800AFB90, size 0x10, line 889
void zCinematic_Load(xSerial *s)
{
    s->Read(gCineSkipTable, 64);
}
