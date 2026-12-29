// zCheckpoint.cpp: written by hand, 14 of 14 functions match the original (REV0).

OG_ASSET_TYPE(Checkpoint, eBaseTypeCheckpoint)

// 0x800AE120, size 0x1F4, line 39
void zCheckpoint::SceneInit(zScene *scene)
{
    currentActivePtr = NULL;


    int tidx = GetAssetTypeIndex(eBaseTypeCheckpoint);
    int count = scene->baseCount[tidx]; zCheckpoint *checkpointList = (zCheckpoint *)scene->baseList[tidx];

    zCheckpoint *missionStart = NULL;
    zCheckpoint *savedCheckpoint = NULL;
    for (int i = 0; i < count; i++)
    {
        if (globals.loadSavedCheckpoint)
        {
            if (globals.curCheckPointUID == checkpointList[i].asset->id) savedCheckpoint = &checkpointList[i];
        }



        if (checkpointList[i].IsMissionStart()) missionStart = &checkpointList[i];
    }

    if (savedCheckpoint)
        savedCheckpoint->Activate();
    else if (missionStart)
        missionStart->Activate();
}

// 0x800AE320, size 0x18, line 79
void zCheckpoint::SceneReset(zScene *)
{
    if (currentActivePtr)
        currentActivePtr->Reset();
}

// 0x800AE340, size 0x4, line 86
void zCheckpoint::Init(xBase &data, xDynAsset &asset, unsigned long)
{
    ((zCheckpoint &)data).Init((Sext::zCheckpointAsset *)&asset);
}

// 0x800AE350, size 0x168, line 91
void zCheckpoint::Init(Sext::zCheckpointAsset *asset)
{
    xBaseInit(this, (xBaseAsset *)asset);

    this->asset = asset;


    eventFunc = EventCB;


    linkArray = &asset->EventLinksNew;


    if (asset->triggerID.Get())
        trigger = (zTrigger *)zSceneFindObject(asset->triggerID.Get());
    else
        trigger = NULL;


    if (asset->Positions.size())
    {
        positions = (zDirection **)xMEMALLOC(asset->Positions.size() * sizeof(zDirection *), 0, eMemMgrTag_Checkpoint, 0);
        for (unsigned int i = 0; i < asset->Positions.size(); i++)
            positions[i] = (zDirection *)zSceneFindObject(asset->Positions[i].Get());
    }
    else
        positions = NULL;


    if (trigger)
    {


        triggerLinkNew.srcEvent.type = eEventEnterAny;
        triggerLinkNew.dstEvent.type = eEventCheckpointActivate;
        triggerLinkNew.dstAssetID.Set(id);
        triggerLinkNewAsset.RuntimeEventLinksArray.count = 1;
        triggerLinkNewAsset.RuntimeEventLinksArray.data._p = (unsigned int)&triggerLinkNew;
        trigger->linkArray = (LinkAsset *)&triggerLinkNewAsset;
    }
}

// 0x800AE4C0, size 0x14C, line 134
void zCheckpoint::Reset()
{







    for (int i = 0; i < xglobals->players.size(); i++)
    {

        if (i < (int)asset->Positions.size())
        {

            const vec3 *loc = positions[i]->GetLocation();
            const Rotation3 *dir = positions[i]->GetRotation();

            xASSERT(positions[i]);
            xASSERT(loc);
            xASSERT(dir);
            xASSERT(xglobals->players[i]);

            float yaw = dir->yaw;

            xglobals->players[i]->LoadCheckPointB(*(xVec3 *)loc, yaw);
            xglobals->players[i]->BoundUpdate(xEntGetPos(xglobals->players[i]));
        }
    }


    if (asset->scriptID.Get())
        zEntEvent(asset->scriptID.Get(), eEventRun, NULL);


    if (asset->cameraID.Get())
        zViewportGetCamera(0)->zCamSetCamera(asset->cameraID.Get(), true);
}

// 0x800AE630, size 0x134, line 174
void zCheckpoint::EventCB(xBase *, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    xASSERT(to);
    zCheckpoint &checkpoint = *(zCheckpoint *)to;
    xASSERT(checkpoint.baseType == eBaseTypeCheckpoint);


    switch (toEvent)
    {

    case eEventCheckpointActivate:
        checkpoint.Activate();
        break;

    case eEventSetGlobalReverb:
        if (genericParams)
        {
            EventActionSetGlobalReverb *params = (EventActionSetGlobalReverb *)genericParams;
            unsigned int reverbType = params->reverbType ? params->reverbType : ReverbManager::REVERB_NONE;
            float fadeTime = params->fadeTime ? params->fadeTime : ReverbManager::REVERB_FADETIME_DEFAULT;
            ReverbManager::Instance()->FadeAmbientTo(reverbType, fadeTime);
        }
        break;
    }
}

// 0x800AE770, size 0xB4, line 200
void zCheckpoint::Activate()
{
    if (this != currentActivePtr)
    {

        currentActivePtr = this;


        if (globals.timingGame)
        {
            globals.gameTimer += System::GetBaseTime().GetTicks() - globals.lastGameTick;
            globals.lastGameTick = System::GetBaseTime().GetTicks();
        }

        globals.needAutoSave = true;
    }
}

// 0x800AE830, size 0x2C, line 258
void zCheckpoint::Save(xSerial *s)
{
    if (currentActivePtr)
        s->Write(currentActivePtr->asset->id);
    else
        s->Write((unsigned long long)0);
}
