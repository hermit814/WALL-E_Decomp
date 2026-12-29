// zOneLiner.cpp: written by hand, 17 of 17 functions match the original (REV0).

// line 22
OG_ASSET_TYPE(OneLiner, eBaseTypeOneLiner)

zOneLinerSystem gOneLinerSystem;
zSoundFX *zOneLinerSystem::pEventSfx;

// 0x8014C410, size 0x128, line 25
void OneLinerInit(void *ent, void *asset)
{
    new (ent) OneLiner;
    ((OneLiner *)ent)->Init((Sext::OneLinerAsset *)asset);
}

// 0x8014C540, size 0x168, line 32
void OneLinerEventWrapper(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *params)
{
    OneLiner *pOneLiner = (OneLiner *)to;
    if (toEvent == eEventFMOD_playSound)
    {
        xEnt *pSrc = (xEnt *)from;
        if (gOneLinerSystem.PlayTrigger(pOneLiner))
            pOneLiner->pSfx->SetPosition((const FMOD_VECTOR *)&pSrc->frame->mat.pos);
    }
}

// inlined everywhere, debug size 0x84
OneLiner::OneLiner()
{
    priority = Low;
    pSfx = NULL;
    nextAllowPlayTime = 0.0f;
    pNext = NULL;
    eventName[0] = '\0';
    noRepeatTime[0] = 5.0f;
    noRepeatTime[1] = 5.0f;
}

// 0x8014C6B0, size 0xC4, line 52
OneLiner::~OneLiner()
{
    if (pSfx)
        pSfx->Stop(false);
    if (pNext)
        Delete(Memory::GlobalHeap, pNext);
    pNext = NULL;
}

// inlined everywhere, debug size 0x9c
void OneLiner::Init(Sext::OneLinerAsset *asset)
{
    pSfx = new (Memory::GlobalHeap, eMemMgrTag_Audio) zSoundFX;
    pSfx->Init((Sext::zSoundFXAsset *)asset);
    xBaseInit(this, asset);
    eventFunc = OneLinerEventWrapper;
    priority = (ePriority)asset->priority;
    noRepeatTime[0] = asset->noRepeatTimeMin;
    noRepeatTime[1] = asset->noRepeatTimeMax;
}

// inlined everywhere, debug size 0xd0
void OneLiner::SceneExit()
{
    if (pSfx)
    {
        pSfx->SceneExit();
        Delete(Memory::GlobalHeap, pSfx);
        pSfx = NULL;
    }
}

// inlined everywhere (constructor of gOneLinerSystem), debug size 0x68
zOneLinerSystem::zOneLinerSystem()
{
    oneLinerEventWidgetId = 0x0000006B00000276ULL;
    gameTime = 0.0f;
    pCurLine = NULL;
    pEventOneLinerList = NULL;
    memset(pLatestOneLiners, 0, sizeof(pLatestOneLiners));
}

// 0x8014C7C0, size 0xD0, line 95
zOneLinerSystem::~zOneLinerSystem()
{
    if (pCurLine)
        pCurLine->pSfx->Stop(false);
    GameExit();
}


// 0x8014C890, size 0x120, line 103
void zOneLinerSystem::Update(F32 dTime)
{
    if (pCurLine)
    {
        if (!pCurLine->pSfx->IsPlaying()) {
            pLatestOneLiners[lastestOneLinersIndex++] = pCurLine;
            pCurLine->nextAllowPlayTime = gameTime + xrand_RandomFloatRange(pCurLine->noRepeatTime[0], pCurLine->noRepeatTime[1]);

            pCurLine = NULL;

            lastestOneLinersIndex %= sizeof(pLatestOneLiners) / sizeof(pLatestOneLiners[0]);
        }
    }

    if (xglobals->players.playerArray[0]->IsControlOn() || xglobals->players.playerArray[0]->IsControlFlagOn(0x40))
        gameTime += dTime;
}


// 0x8014C9B0, size 0x15C, line 132
bool zOneLinerSystem::PlayEvent(const char *name)
{
    OneLiner *pOneLiner = GetOneLinerByEvent(name);

    if (CanPlay(pOneLiner)) {
        if (pCurLine && pCurLine->pSfx->IsPlaying())
            pCurLine->pSfx->Stop(false);
        pCurLine = pOneLiner;
        pCurLine->pSfx->Play(0, -1, pCurLine->eventName);
        return true;
    }
    return false;
}

// inlined everywhere, debug size 0xa0
bool zOneLinerSystem::PlayTrigger(OneLiner *pOneLiner)
{
    if (CanPlay(pOneLiner)) {
        if (pCurLine && pCurLine->pSfx->IsPlaying())
            pCurLine->pSfx->Stop(false);
        pCurLine = pOneLiner;
        pCurLine->pSfx->Play(0, -1, NULL);
        return true;
    }
    return false;
}

// 0x8014CB10, size 0x194, line 160
void zOneLinerSystem::SceneExit()
{
    if (pCurLine && pCurLine->pSfx->IsPlaying())
        pCurLine->pSfx->Stop(false);
    pCurLine = NULL;
    pEventSfx = NULL;
    for (int i = 0; i < 5; i++)
        pLatestOneLiners[i] = NULL;

    int tidx = GetAssetTypeIndex(eBaseTypeOneLiner);
    OneLiner *current = (OneLiner *)globals.sceneCur->baseList[tidx];
    OneLiner *last = current + globals.sceneCur->baseCount[tidx];
    while (current < last) {
        current->SceneExit();
        current++;
    }

    OneLiner *pCurrent = pEventOneLinerList;
    while (pCurrent) {
        pCurrent->nextAllowPlayTime = gameTime + xrand_RandomFloatRange(pCurrent->noRepeatTime[0], pCurrent->noRepeatTime[1]);
        pCurrent = pCurrent->pNext;
    }
}

// inlined everywhere, debug size 0x54
void zOneLinerSystem::GameExit()
{
    while (pEventOneLinerList)
    {
        Delete(Memory::GlobalHeap, pEventOneLinerList);
        pEventOneLinerList = pEventOneLinerList->pNext;
    }
}

// 0x8014CCB0, size 0x5C, line 195
void zOneLinerSystem::InitEventOneLiner()
{
    if (globals.EnableOneLiner)
    {
        if (!pEventSfx)
        {
            pEventSfx = (zSoundFX *)zSceneFindObject(oneLinerEventWidgetId);
        }
    }




}

// 0x8014CD10, size 0x244, line 219
void zOneLinerSystem::AddEventOneLiner(const char *eventName, const char *priority, const char *initPlayTime, const char *noRepeatTime)
{
    char tempBuf[256];
    F32 time[2];
    OneLiner *pOneLiner = new (Memory::GlobalHeap, eMemMgrTag_Audio) OneLiner;

    strncpy(pOneLiner->eventName, eventName, sizeof(pOneLiner->eventName));
    xStrlwr(pOneLiner->eventName);


    strncpy(tempBuf, priority, sizeof(tempBuf));
    xStrlwr(tempBuf);
    if (strcmp(tempBuf, "high") == 0)
        pOneLiner->priority = High;
    else if (strcmp(tempBuf, "medium") == 0)
        pOneLiner->priority = Medium;
    else if (strcmp(tempBuf, "low") == 0)
        pOneLiner->priority = Low;




    strncpy(tempBuf, initPlayTime, sizeof(tempBuf));
    time[0] = atof(strtok(tempBuf, ","));
    time[1] = atof(strtok(NULL, ","));
    if (time[0] < time[1])
        pOneLiner->nextAllowPlayTime = xrand_RandomFloatRange(time[0], time[1]);
    else
        pOneLiner->nextAllowPlayTime = xrand_RandomFloatRange(time[1], time[0]);


    strncpy(tempBuf, noRepeatTime, sizeof(tempBuf));
    time[0] = atof(strtok(tempBuf, ","));
    time[1] = atof(strtok(NULL, ","));
    if (time[0] < time[1]) {
        pOneLiner->noRepeatTime[0] = time[0];
        pOneLiner->noRepeatTime[1] = time[1];
    } else {
        pOneLiner->noRepeatTime[0] = time[1];
        pOneLiner->noRepeatTime[1] = time[0];
    }


    pOneLiner->pNext = pEventOneLinerList;
    pEventOneLinerList = pOneLiner;
}

// inlined everywhere, debug size 0xbc
bool zOneLinerSystem::CanPlay(const OneLiner *pOneLiner)
{
    if (!globals.EnableOneLiner)
        return false;
    if (!pOneLiner || !pOneLiner->pSfx)
        return false;
    if (pCurLine && (pOneLiner->LessImportant(*pCurLine) || pCurLine == pOneLiner))
        return false;
    return !(pOneLiner->nextAllowPlayTime > gameTime);
}

// inlined everywhere, debug size 0xc0
OneLiner *zOneLinerSystem::GetOneLinerByEvent(const char *name)
{
    for (OneLiner *pOneLiner = pEventOneLinerList; pOneLiner; pOneLiner = pOneLiner->pNext)
    {
        if (strcmp(pOneLiner->eventName, name) == 0)
        {
            pOneLiner->pSfx = pEventSfx;
            return pOneLiner;
        }
    }
    return NULL;
}

// inlined everywhere, debug size 0x38
void zOneLinerSystem::SetNoRepeatIter(int iter)
{
    noRepeatIter = Math::max(iter, 5);
}

OneLinerModule gOneLinerMod;
static System::ModuleRegistrator oneLinerModReg(&gOneLinerMod, "OneLinerModule");

// 0x8014CF60, size 0x258, line 323
void OneLinerModule::Startup(int stage)
{
    if (stage == 3)
    {
        unsigned int size;

        IO::File iniFile;

        char ini[256];

        snprintf(ini, sizeof(ini), "%s%c%s", gameRoot, System::config->io.mediaIO.pathDelim, "oneliner.ini");


        int fileSize;











        IO::FileError fileError;
        if (!iniFile.Open(ini, 17, fileError))
        {

            return;
        }

        unsigned int readAlign = iniFile.ReadAlign();
        fileSize = iniFile.ReadSize();


        U8 *buf = NewArray<U8>(Memory::GlobalHeap, eMemMgrTag_System, fileSize, readAlign);
        int bytesRead = iniFile.Read(buf, fileSize, fileError);
        iniFile.Close(fileError);




        if (buf)
        {
            if (bytesRead > 0)
            {
                xIniFile *ini = xIniParse((char *)buf, fileSize);

                gOneLinerSystem.SetNoRepeatIter(xIniGetInt(ini, "doNotRepeatIteration", 5));
                for (int i = 0; i < ini->NumSections; i++) {
                    xIniSection *section = &ini->Sections[i];
                    int index[3] = { section->first, section->first, section->first };

                    gOneLinerSystem.AddEventOneLiner(section->sec, xIniGetString(ini, "priority", "medium", index[0]),
                                                     xIniGetString(ini, "initDelayPlayTime", "0,2", index[1]),
                                                     xIniGetString(ini, "delayRepeatInterval", "0,2", index[2]));

                }

                xIniDestroy(ini);
            }
            DeleteArray(Memory::GlobalHeap, buf, 1);
        }
    }
}

// 0x8014D1C0, size 0x98, line 391
void OneLinerModule::Shutdown(int stage)
{
    if (stage == 3)
        gOneLinerSystem.GameExit();
}
