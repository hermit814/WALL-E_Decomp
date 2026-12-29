// zDispatcher.cpp: written by hand, 21 of 21 functions match the original (REV0).

OG_ASSET_TYPE(Dispatcher, eBaseTypeDispatcher)

using namespace zDispatcherNS;

#define MAX_LEVELS 30
#define MAX_PLAYERS 4
#define MAX_VIEWPORTS 4

static void ZDSP_instInit(st_ZDISPATCH_DATA *dspdata, xBaseAsset *bass);
static void ZDSP_instInitDep(st_ZDISPATCH_DATA *dspdata, zScene *zscn);
static void ZDSP_instReset(st_ZDISPATCH_DATA *dspdata, zScene *zscn);
static void ZDSP_readAsset(st_ZDISPATCH_DATA *dspdata);
static void ZDSP_injectCmd(st_ZDISPATCH_DATA *dspdata, en_DISPATCH_COMMAND cmd, void *indata, void *inxtra, void *result);

// 0x801FE3A0, size 0x110, line 151
void zDispatcherParseINI(xIniFile *ini)
{
    memset(worlds, 0, sizeof(worlds));
    currentWorld = 0;
    currentTask = 0;
    currentPointer = 0;
    maxLevel = 0;

    char *value = xIniGetString(ini, "LevelProgressionWii", NULL);

    if (value)
    {
        char *ltok;
        char nonConstValue[256];
        strcpy(nonConstValue, value);
        char *tok = xStrTok(nonConstValue, " ", &ltok);

        while (tok && maxLevel < MAX_LEVELS)
        {
            levels[maxLevel].levelName[0] = tok[0];
            levels[maxLevel].levelName[1] = tok[1];
            levels[maxLevel].levelName[2] = tok[2];
            levels[maxLevel].levelName[3] = tok[3];

            tok = xStrTok(NULL, " ", &ltok);
            maxLevel++;
        }
    }
}

// 0x801FE4B0, size 0x4, line 246
void zDispatcher_Startup()
{
}

// 0x801FE4C0, size 0x4, line 270
void zDispatcher_Shutdown()
{
}

// 0x801FE4D0, size 0x4C, line 278
xBase *zDispatcher_preScenePrepare(xBase *b, zScene *s, void *userdata)
{
    zEntEvent(b, eEventPreSceneBegin);
    return b;
}

// 0x801FE520, size 0x30, line 284
void zDispatcher_scenePrepare()
{
    st_ZDISPATCH_DEPOT *depot = &g_zdsp_depot;

    if (g_zdsp_init++ == 0)
    {
        memset(depot, 0, sizeof(st_ZDISPATCH_DEPOT));
    }
}

// 0x801FE550, size 0x2C, line 298
void zDispatcher_sceneFinish()
{
    st_ZDISPATCH_DEPOT *depot = &g_zdsp_depot;

    if (--g_zdsp_init == 0)
        memset(depot, 0, sizeof(st_ZDISPATCH_DEPOT));
}

// 0x801FE580, size 0x80, line 312
st_ZDISPATCH_DATA *zDispatcher_memPool(int cnt)
{
    st_ZDISPATCH_DATA *pool = NULL;
    st_ZDISPATCH_DEPOT *depot = &g_zdsp_depot;

    if (cnt < 1)
        return pool;

    pool = (st_ZDISPATCH_DATA *)xMemAlloc((Memory::GlobalHeapEnum)0, cnt * (int)sizeof(st_ZDISPATCH_DATA), 0, (eMemMgrTag)34);
    memset(pool, 0, cnt * sizeof(st_ZDISPATCH_DATA));

    depot->raw_pool = pool;
    depot->raw_cnt = cnt;

    return pool;
}

// 0x801FE600, size 0xC, line 337
st_ZDISPATCH_DATA *zDispatcher_getInst(st_ZDISPATCH_DATA *pool, int idx)
{
    return &pool[idx];
}

// 0x801FE610, size 0x58, line 351
void zDispatcher_Init(st_ZDISPATCH_DATA *dspdata, xBaseAsset *bass)
{
    ZDSP_instInit(dspdata, bass);
    dspdata->last_checkpoint_hit = NULL;
}

// 0x801FE670, size 0x4, line 358
void zDispatcher_InitDep(st_ZDISPATCH_DATA *dspdata, zScene *zscn)
{
    ZDSP_instInitDep(dspdata, zscn);
}

// 0x801FE680, size 0x4, line 380
void zDispatcher_Save(st_ZDISPATCH_DATA *dspdata, xSerial *s)
{
    xBaseSave(dspdata, s);
}

// 0x801FE690, size 0x4, line 395
void zDispatcher_Load(st_ZDISPATCH_DATA *dspdata, xSerial *s)
{
    xBaseLoad(dspdata, s);
}

// inlined everywhere, debug size 0x10c
static void ZDSP_instInit(st_ZDISPATCH_DATA *dspdata, xBaseAsset *bass)
{
    xASSERT(dspdata);
    xASSERT(bass->baseType == eBaseTypeDispatcher);

    xBaseInit(dspdata, bass);

    dspdata->rawass = (Sext::zDispatcherAsset *)bass;
    dspdata->eventFunc = ZDSP_elcb_event;
    dspdata->linkArray = &dspdata->rawass->EventLinksNew;

    ZDSP_readAsset(dspdata);
}

// inlined everywhere, debug size 0x4
static void ZDSP_instInitDep(st_ZDISPATCH_DATA *dspdata, zScene *zscn)
{
}

// inlined everywhere, debug size 0x6c
static void ZDSP_instReset(st_ZDISPATCH_DATA *dspdata, zScene *zscn)
{
    xBaseAsset *hold_rawass = NULL;

    hold_rawass = dspdata->rawass;

    xBaseReset(dspdata, hold_rawass);

    dspdata->placeholder = 0;

    ZDSP_instInit(dspdata, hold_rawass);
    ZDSP_instInitDep(dspdata, zscn);
}

// inlined everywhere, debug size 0x4
static void ZDSP_readAsset(st_ZDISPATCH_DATA *dspdata)
{
}

// inlined everywhere, debug size 0x30
static void ZDSP_injectCmd(st_ZDISPATCH_DATA *dspdata, en_DISPATCH_COMMAND cmd, int indata)
{
    ZDSP_injectCmd(dspdata, cmd, &indata, NULL, NULL);
}

// inlined everywhere, debug size 0xc0
static void ZDSP_injectCmd(st_ZDISPATCH_DATA *dspdata, en_DISPATCH_COMMAND cmd, void *indata, void *inxtra, void *result)
{
    st_ZDISPATCH_CONTEXT cmdctxt = { ZDSP_CMD_INITDFLT, NULL, NULL, NULL };
    S32 rc = 0;

    cmdctxt.cmd = cmd;
    cmdctxt.indata = indata;
    cmdctxt.inxtra = inxtra;
    cmdctxt.result = result;

    rc = ZDSP_doCommand(dspdata, &cmdctxt);
    if (!rc)
        DBprintf(DBML_WARN, "ZDSP: command ERROR: '%s' 0x%08X 0x%08X 0x%08X\n", ZDSP_db_cmdStr(cmd), indata, inxtra, result);
}

// 0x801FE6A0, size 0x108, line 681
int ZDSP_doCommand(st_ZDISPATCH_DATA *dspdata, st_ZDISPATCH_CONTEXT *cmdCtxt)
{
    int isok = 1;
    int iv = 0;
    en_DISPATCH_COMMAND cmd = cmdCtxt->cmd;
    void *indata = cmdCtxt->indata;

    void *result = cmdCtxt->result;

    static int warned = 0;
    if (!warned)
    {
        warned = 1;
    }

    switch (cmd)
    {
    case ZDSP_CMD_CTRL_CFGGET:
        *(int *)result = 0;
        break;

    case ZDSP_CMD_CTRL_CFGSET:
        if (result)
            *(int *)result = 0;
        break;

    case ZDSP_CMD_CTRL_SUBTSET:
        globals.option_subtitles = *(int *)indata;
        break;

    case ZDSP_CMD_GSTATE_GET:
        *(int *)result = zGameStateGet();
        break;

    case ZDSP_CMD_GSTATE_SET:
        zGameStateSwitch(*(int *)indata);
        if (result)
            *(int *)result = zGameStateGet();
        break;

    case ZDSP_CMD_GMODE_GET:
        *(int *)result = zGameModeGet();
        break;

    case ZDSP_CMD_GMODE_SET:
        zGameModeSwitch(*(eGameMode *)indata);
        if (result)
            *(int *)result = zGameModeGet();
        break;
    }

    return isok;
}

// 0x801FE7B0, size 0x1104, line 814
void ZDSP_elcb_event(xBase *from, xBase *xb, U32 toEvent, Sext::EventAny *genericParams)
{
    st_ZDISPATCH_DATA *dspdata = (st_ZDISPATCH_DATA *)xb;
    xASSERT(xb->baseType == eBaseTypeDispatcher);

    switch (toEvent)
    {
    case eEventReset:
    case eEventDebugReset:
        ZDSP_instReset(dspdata, globals.sceneCur);
        break;

    case eEventEnable_AutoSave:
        globals.autoSaveFeature = true;
        break;

    case eEventDispatcher_DisableAutoSave:
        globals.autoSaveFeature = false;
        break;

    case eEventDispatcher_PadCfg_Preset:
    {
        EventActionDispatcher_PadCfg_Preset *params = (EventActionDispatcher_PadCfg_Preset *)genericParams;
        ZDSP_injectCmd(dspdata, ZDSP_CMD_CTRL_CFGSET, params->param0);
        break;
    }

    case eEventDispatcher_SubtitlesOn:
        ZDSP_injectCmd(dspdata, ZDSP_CMD_CTRL_SUBTSET, 1);
        break;

    case eEventDispatcher_SubtitlesOff:
        ZDSP_injectCmd(dspdata, ZDSP_CMD_CTRL_SUBTSET, 0);
        break;

    case eEventAllowAttractMode:
        zMenuAllowAtract(true);
        break;

    case eEventDisallowAttractMode:
        zMenuAllowAtract(false);
        break;

    case eEventDispatcher_SetIntroState:
    case eEventDispatcher_SetTitleState:
    case eEventDispatcher_SetLoadState:
    case eEventDispatcher_SetOptionsState_Options:
    case eEventDispatcher_SetSaveState:
    case eEventDispatcher_SetPauseState:
    case eEventDispatcher_SetGameState:
    {
        if (toEvent == eEventDispatcher_SetGameState)
        {
            EventActionDispatcher_SetGameState *params = (EventActionDispatcher_SetGameState *)genericParams;
            if (params->param0 == eGameState_FirstTime)
            {
                globals.autoSaveFeature = false;
            }
        }

        if (toEvent == eEventDispatcher_SetPauseState && zScaleform::portalling)
            break;

        zGameStateSwitchEvent(toEvent, genericParams);
        break;
    }

    case eEventDispatcher_SetPauseType:
    {
        EventActionDispatcher_SetPauseType *params = (EventActionDispatcher_SetPauseType *)genericParams;
        zUISetPauseType(params->param0);
        break;
    }

    case eEventDispatcher_PauseGame_Safe:
        if (zGameOkToPause())
            zGamePause(ePauseState_Pause);
        break;

    case eEventDispatcher_PauseGame:
        zGamePause(ePauseState_Pause);
        break;

    case eEventDispatcher_SLCancel:
    case eEventDispatcher_SLOkay:
        break;

    case eEventDispatcher_StoreCheckPoint:
    {
        EventActionStoreCheckPoint *params = (EventActionStoreCheckPoint *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get())
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
        }
        zPlayerCheckPoint checkPoints[4];
        if (CURPLAYERS.size() > 1)
        {
            xGroup *pointerGroup = (xGroup *)toParamWidgetPtr;
            for (int i = 0; i < CURPLAYERS.size(); i++)
            {
                pointer_asset *pointerAsset = (pointer_asset *)pointerGroup->item[i];
                xVec3Copy(&checkPoints[i].position, &pointerAsset->loc);
                checkPoints[i].rotation = DEG2RAD(pointerAsset->yaw);
            }
        }
        else
        {
            pointer_asset *pointerAsset = (pointer_asset *)toParamWidgetPtr;
            xVec3Copy(&checkPoints[0].position, &pointerAsset->loc);
            checkPoints[0].rotation = DEG2RAD(pointerAsset->yaw);
        }

        if (dspdata->last_checkpoint_hit != toParamWidgetPtr)
        {
            dspdata->last_checkpoint_hit = toParamWidgetPtr;
        }

        zSceneStoreCheckPoint(checkPoints, 0);
        break;
    }

    case eEventDispatcher_FadeOut:
        break;

    case eEventDispatcherAssert:
        break;

    case eEventPlayMovie:
    {
        EventActionPlayMovie *params = (EventActionPlayMovie *)genericParams;

        D3DRECT rect = { 0, 0, 640, 480 };
        D3DRECT dstRect = { 0, 0, 640, 480 };
        char name[8] = "";
        zFMVFileGetName(name, params->param0);
        if (name[0] != '\0')
            Graphics::RenderMovie(PlayMovieTemp, name, true, params->param1 != 0, &rect, &dstRect, 0, NULL);

        break;
    }

    case eEventDispatcherScreenAdjustON:
        zSceneEnableScreenAdj(1);
        zSceneSetOldScreenAdj();
        break;

    case eEventDispatcherScreenAdjustOFF:
        zSceneEnableScreenAdj(0);
        break;

    case eEventForceSceneReset:
        zSceneReset();
        break;

    case eEventSetCameraStartOrientation:
    {
        EventActionDirection *params = (EventActionDirection *)genericParams;
        if (params)
        {
            zViewportGetCamera(0)->zCamSetStartOrientation(params->paramWidgetAssetID.Get());
        }
        break;
    }

    case eEventCreditsStart:
    case eEventCreditsStop:
    case eEventCreditsSetDest:
        break;

    case eEventAutoSave:
        break;

    case eEventMissionBeaconHideAll:
        zMissionBeacon::HideAll();
        break;

    case eEventMissionBeaconShowAll:
        zMissionBeacon::ShowAll();
        break;

    case eEventCameraYTrackingOn:
    case eEventCameraYTrackingReset:
        zViewportGetCamera(0)->zCamSetYTracking(toEvent == eEventCameraYTrackingOn);
        break;

    case eEventSetZPlaneParams:
    {
        EventActionSetZPlaneParams *params = (EventActionSetZPlaneParams *)genericParams;
        if (params)
        {
            if (params->param0 < 0.0f || params->param1 < 0.0f || params->param0 > params->param1)
            {
                DBprintf("ZDSP: SetZPlaneParams: invalid parameters\n");
                break;
            }

            zSceneSetZPlaneParams(params->param0, params->param1);

            break;
        }
        DBprintf("ZDSP: SetZPlaneParams: no parameters\n");
        break;
    }

    case eEventSetFogStartEnd:
    {
        EventActionSetFogStartEnd *params = (EventActionSetFogStartEnd *)genericParams;
        if (params)
        {
            if (params->param0 > params->param1)
            {
                DBprintf("ZDSP: SetFogStartEnd: invalid parameters\n");
                break;
            }

            zSceneSetFogStartEnd(params->param0, params->param1);

            break;
        }
        DBprintf("ZDSP: SetFogStartEnd: no parameters\n");
        break;
    }

    case eEventSetFogColor:
    {
        EventActionSetFogColor *params = (EventActionSetFogColor *)genericParams;
        if (params)
        {
            zSceneSetFogColor((F32)params->param0 / 255.0f, (F32)params->param1 / 255.0f, (F32)params->param2 / 255.0f);

            break;
        }
        DBprintf("ZDSP: SetFogColor: no parameters\n");
        break;
    }

    case eEventAwardAchievement:
    {
        EventActionAwardAchievement *params = (EventActionAwardAchievement *)genericParams;
        int achNum = params->param0;
        if (achNum < eAchievementTypeBegin || achNum >= eAchievementTypeEnd)
        {
            DBprintf("ZDSP: AwardAchievement: invalid number\n");
            break;
        }

        zAchievementsMgr::Award((eAchievementType)achNum, xb);

        break;
    }

    case eEventSaveInfoToTextDepot:
    {
        EventActionSaveInfoToTextDepot *params = (EventActionSaveInfoToTextDepot *)genericParams;
        int saveSlot = params->param0 - 1;
        int nameSlot = params->param1 - 1;
        int percentSlot = params->param2 - 1;
        int timeSlot = params->param3 - 1;

        SaveDataHeader *headerPtr = g_saveData.GetHeaderInfoForFile(saveSlot);
        if (!headerPtr)
        {
            gTextDepot.SetString(nameSlot, "N/A");
            gTextDepot.SetString(percentSlot, "N/A");
            gTextDepot.SetString(timeSlot, "N/A");
        }
        else
        {
            char nameID[] = "UI_TXT_TITLE_XXXX";
            const char *levelName;

            char charBuffer[256];

            memcpy(&nameID[13], &headerPtr->sceneID, 4);
            levelName = xTextFindString(xStrHash(nameID), NULL);
            gTextDepot.SetString(nameSlot, levelName ? levelName : nameID);
            sprintf(charBuffer, "%u%%", headerPtr->percentComplete);
            gTextDepot.SetString(percentSlot, charBuffer);

            gTextDepot.SetString(timeSlot, "Unknown (TODO)");
        }
        break;
    }

    case eEventDispatcher_SetPlayerCharacter:
    {
        EventActionDispatcher_SetPlayerCharacter *params = (EventActionDispatcher_SetPlayerCharacter *)genericParams;
        if (params && params->paramWidgetAssetID.Get())
        {
            xCounter *counter = (xCounter *)zSceneFindObject(params->paramWidgetAssetID.Get());
            if (counter)
                zPlayerResourcesSetPlayerCharacterAsset(params->param0 - 1, counter->count - 1);
        }
        break;
    }

    case 0xE5DEC283:
    {
        EventActionPortal *params = (EventActionPortal *)genericParams;
        if (params && params->paramWidgetAssetID.Get())
        {
            zPortal *portal = (zPortal *)zSceneFindObject(params->paramWidgetAssetID.Get());
            zPlayerResourcesSetNextScene(zPortalGetSceneID(portal->passet));
        }
        break;
    }

    case eEventAllowAllPadActiveOnPressStart:
    {
        EventActionAllowAllPadActiveOnPressStart *params = (EventActionAllowAllPadActiveOnPressStart *)genericParams;
        if (params && params->param0)
            globals.allowPadActiveOnStart = true;
        else
            globals.allowPadActiveOnStart = false;
        break;
    }

    case eEventResetPadStatus:
    {
        EventActionResetPadStatus *params = (EventActionResetPadStatus *)genericParams;
        if (params && params->param0 && params->param0 <= 4)
        {
            int player = params->param0 - 1;
            zUI::SetAllowPadActivationThisFrame(xTRCPadGetPortWithPortPlayerMap(player), false);
            xTRCResetPadStateToInserted(player);
        }
        else
            xTRCResetAllPadStateToInserted();
        break;
    }

    case eEventStart_System_Message:
        globals.inSystemMessage = true;
        break;

    case eEventStop_System_Message:
        globals.inSystemMessage = false;
        break;

    case eEventClearXSerializer:
        xSerialLoadBackUpBuffer();
        zSceneLoad(globals.sceneCur, false);

        globals.clearXSerializer = true;
        break;

    case 0xF77B14E8:
    {
        globals.firstStartPressed = false;
        globals.playerPort = -1;

        for (int i = 0; i < MAX_PLAYERS; i++)
        {
            if (CURPLAYERS[i])
                CURPLAYERS[i]->DisConnectPad();
        }
        break;
    }

    case 0x6DE27E1F:
    {
        EventActionLegacy *params = (EventActionLegacy *)genericParams;
        if (params)
            zCheatProcess((int)params->param0);
        break;
    }

    case eEventAllowDeviceLostSelection:
    {
        EventActionAllowDeviceLostSelection *params = (EventActionAllowDeviceLostSelection *)genericParams;
        if (params)
        {
            if (params->param0)
                globals.allowDeviceLostTRC = true;
            else
                globals.allowDeviceLostTRC = false;
        }
        break;
    }

    case eEventSetGravity:
    {
        EventActionSetGravity *params = (EventActionSetGravity *)genericParams;
        hkVector4 newGravity(params->param0, params->param1, params->param2, 0.0f);
        xHavok_SetGravity(newGravity);
        break;
    }

    case eEventSetSplitScreenMode:
    {
        EventActionSetSplitScreenMode *params = (EventActionSetSplitScreenMode *)genericParams;
        if (params)
        {
            zViewportSetSplitScreenMode(params->param0, (eSplitScreenOrientation)params->param1);
        }
        break;
    }

    case eEventDisableSpecialCamera:
    {
        EventActionDisableSpecialCamera *params = (EventActionDisableSpecialCamera *)genericParams;
        if (params)
        {
            switch ((int)params->camtype)
            {
            case 0:
                zCamEnableFirstPersonCamera(params->viewport - 1, false);
                break;
            case 1:
                zCamEnableAimingCamera(params->viewport - 1, false);
                break;
            }
        }
        break;
    }

    case eEventEnableSpecialCamera:
    {
        EventActionEnableSpecialCamera *params = (EventActionEnableSpecialCamera *)genericParams;
        if (params)
        {
            switch ((int)params->camtype)
            {
            case 0:
                zCamEnableFirstPersonCamera(params->viewport - 1, true);
                break;
            case 1:
                zCamEnableAimingCamera(params->viewport - 1, true);
                break;
            }
        }
        break;
    }

    case eEventSetLightKitScene:
    {
        EventActionLightKitScene *params = (EventActionLightKitScene *)genericParams;
        if (params && params->LightKitAssetID.Get())
        {
            Overseer::ScadMgr *scadMgr = Overseer::GetScadManager();
            Graphics::Scene *scene = World::GetPrimaryScene();

            scene->AmendUnapplyLightKitScene();
            World::LightKitSceneEntity *lks = (World::LightKitSceneEntity *)scadMgr->FindEntityByType(0x8E2ADD70, 0);
            lks->SetNewLightkit(params->LightKitAssetID.Get(), params->NPC, params->Player, params->Object, params->Environment);
            scene->AmendApplyLightKitScene(lks);
        }
        break;
    }

    case eEventSetDoF:
    {
        EventActionSetDoF *params = (EventActionSetDoF *)genericParams;
        for (int viewportIndex = 0; viewportIndex < MAX_VIEWPORTS; viewportIndex++)
        {
            xCam *cam = zViewportGetCamera(viewportIndex)->zCamGetDefault();

            if (cam)
            {
                cam->dofEnabled = params->Enabled;
                cam->dofBlur = params->Blur;
                cam->dofNearFocusPoint = params->NearFocusPoint;
                cam->dofNearFocusFalloff = params->NearFocusFalloff;
                cam->dofFarFocusPoint = params->FarFocusPoint;
                cam->dofFarFocusFalloff = params->FarFocusFalloff;
            }
        }
        break;
    }

    case eEventGameFinished:
    {
        globals.maxLevelUnlocked = maxLevel;

        zAchievementsMgr::Award(eAchievementType_46, NULL);
        if (globals.timingGame)
        {
            globals.gameTimer += System::GetBaseTime().GetTicks() - globals.lastGameTick;
            globals.timingGame = false;
            if (globals.gameTimer / System::Time::GetSystemTicksPerSec() <= 4 * 60 * 60)
            {
                zAchievementsMgr::Award(eAchievementType_23, NULL);
            }
        }
        break;
    }

    case eEventEnable:
        break;

    case eEventSceneBegin:
    case eEventSceneEnd:
    case eEventRoomBegin:
    case eEventRoomEnd:
        break;

    default:
        DBprintf(DBML_VDBG, "ZDSP: Unknown event %d\n", toEvent);
        break;
    }
}

// 0x801FF8C0, size 0x74, line 1620
S16 zDispatcher_FindLevelIndex(U32 sceneID)
{
    char sceneName[4];
    sceneName[0] = (sceneID >> 24) & 0xFF;
    sceneName[1] = (sceneID >> 16) & 0xFF;
    sceneName[2] = (sceneID >> 8) & 0xFF;
    sceneName[3] = sceneID & 0xFF;

    for (S16 i = 0; i < maxLevel; i++)
    {
        if (*(U32 *)sceneName == *(U32 *)levels[i].levelName)
        {
            return i;
        }
    }

    return -1;
}
