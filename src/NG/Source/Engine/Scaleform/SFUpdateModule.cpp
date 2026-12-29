// SFUpdateModule.cpp: written by hand, 6 of 6 functions match the original (REV0).

namespace Scaleform
{

// 0x802A7B44, size 0x110, line 29
void SFUpdateModule::Startup(int step)
{




    if (step == 0)
    {


        coordinator = Coordinator::GetCoord();
        coordinator->AddListener(this);
        stopped = true;
    }



}

// 0x802A7C54, size 0x4, line 48
void SFUpdateModule::Shutdown(int step)
{











}

// 0x802A7C58, size 0xDA8, line 65
void SFUpdateModule::Update(int step)
{











    if (curState == eState_Stopped || !coordinator->IsEnabled())
        return;

    switch (step)
    {
        case 2:
        if (coordinator->GetMoviesUnloaded())
        {
            coordinator->CleanupMovies();
        }
        else
        {
            if (stopped)
            {
                stopped = false;
            }



            if (!firstFrame)
            {






                handler = coordinator->GetHandler();

                PerfAnalyzer::StartSFUTime();
                while (curState != eState_Unloading && (pMovie = coordinator->GetNextMovie(eBuffer_Update)) != NULL)
                {

                    if (pMovie->destroyed && pMovie->loaded)
                    {
                        Graphics::Limbo::AutoMemberCommand<World::ScaleformOGAsset>(pMovie->curOGAsset, &World::ScaleformOGAsset::movieStopped);
                        Graphics::PostRenderChannel::AutoMemberCommand<Graphics::ScaleformInternalEntity, World::ScaleformOGAsset *>(coordinator->sfIntEnt, pMovie->curOGAsset, &Graphics::ScaleformInternalEntity::StopMovie);

                        pMovie->loaded = false;

                        continue;
                    }

                    if (!pMovie->loaded || (pMovie->paused && pMovie->pauseCaughtUp) || pMovie->cleared)
                    {
                        pMovie->ticks = 0;
                        pMovie->lastTick = 0;
                        continue;
                    }
                    if (pMovie->paused)
                    {







                        pMovie->pauseCaughtUp = true;
                        pMovie->ticks = 0;
                        pMovie->lastTick = 0;
                        continue;
                    }

                    pMovie->pauseCaughtUp = false;

                    if (pMovie->refreshViewport)
                    {
                        Graphics::Rect2D viewRect = pMovie->curOGAsset->refreshViewport();
                        if (viewRect.w && viewRect.h)
                        {
                            pMovie->refreshViewport = false;
                            pMovie->renderMovie = true;

                            pMovie->pMovieUpd->SetViewport(200, 100, viewRect.x, viewRect.y, viewRect.w, viewRect.h);
                            pMovie->pMovieUpd->Advance(0.0f, 0);
                            pMovie->pMovieUpd->SetVisible(true);






                        }
                        else
                        {
                            pMovie->refreshViewport = pMovie->renderMovie;
                        }
                    }

                    if (pMovie->refreshNextFrame)
                    {
                        pMovie->refreshNextFrame = false;
                        pMovie->refreshViewport = true;
                    }

                    if (pMovie->renderMovie)
                    {

                        long long time = System::GetBaseTime().GetTicks();

                        if (pMovie->lastTick == 0)
                            pMovie->lastTick = time;







                        pMovie->ticks = time - pMovie->lastTick;
                        pMovie->lastTick = time;


                        if (pMovie->checkHealth && pMovie->healthChanged)
                        {
                            pMovie->healthChanged = false;
                            coordinator->InvokeASFunc(pMovie->curOGAsset, World::eSFEvent_SetHealth, 1, &pMovie->health);
                        }

                        if (pMovie->checkStick)
                        {
                            coordinator->InvokeASFunc(pMovie->curOGAsset, World::eSFEvent_SetStick, 8, pMovie->stickPos);
                            coordinator->InvokeASFunc(pMovie->curOGAsset, World::eSFEvent_CheckStick, 0, NULL);
                            coordinator->InvokeASFunc(pMovie->curOGAsset, "_root.driver.targetLockBoxes", 0, (float *)NULL);
                        }

                        if (pMovie->checkMultiplayerIRMouse)
                        {
                            float args[8];

                            for (int i = 0; i < 8; i++)
                                args[i] = pMovie->mouseArray[i];

                            coordinator->InvokeASFunc(pMovie->curOGAsset, World::eSFEvent_SetMultiplayerIRMouse, 8, args);
                        }











                        applyEvents(pMovie->pendingEvents);

                        pMovie->pMovieUpd->Advance((float)pMovie->ticks / System::Time::GetSystemTicksPerSec(), 1);
                    }
                }
                PerfAnalyzer::StopSFUTime();
            }

        }

        break;

        default:
            return;
    }
    Graphics::Limbo::AutoMemberCommand<Coordinator>(coordinator, &Coordinator::SwitchMovies);


}

// 0x802A8A00, size 0x20, line 255
void SFUpdateModule::SwapUpdate(int step)
{




    if (curState != eState_Stopped)
    {

        if (step == 0)
        {

            firstFrame = false;
        }
    }


}

// 0x802A8A20, size 0x18, line 275
void SFUpdateModule::sfPlayerStateChanged(eSFPlayerState state)
{


    if (state == eState_Stopped)
    {
        stopped = true;
    }

    curState = state;
}

// 0x802A8A38, size 0x1780, line 287
void SFUpdateModule::applyEvents(Util::PoolList<SFEventNode *> *eventList)
{
    if (!eventList->Empty())
    {

        World::eSFEventType eventInst;

        Util::PoolList<SFEventNode *>::Iterator iter = eventList->Begin();
        Util::PoolList<SFEventNode *>::Iterator end = eventList->End();

        while (iter != end)
        {
            eventInst = (*iter)->e;



            GFxValue *args;
            GFxValue arg;

            switch (eventInst)
            {
            case World::eSFEvent_InvokeASFunc:
                if (pMovie->pMovieUpd->IsAvailable((*iter)->str))
                    pMovie->pMovieUpd->Invoke((*iter)->str, (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_SetASVar:
                if (pMovie->pMovieUpd->IsAvailable((*iter)->str))
                    pMovie->pMovieUpd->SetVariable((*iter)->str, (*iter)->arg[0]);
                break;

            case World::eSFEvent_SetASArray:
                if (pMovie->pMovieUpd->IsAvailable((*iter)->str))
                    pMovie->pMovieUpd->SetVariableArray((*iter)->str, 0, (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_SetHealth:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.healthCheck"))
                    pMovie->pMovieUpd->Invoke("_root.driver.healthCheck", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_SetStick:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.leftAnalogStickArray"))
                    pMovie->pMovieUpd->SetVariableArray("_root.driver.leftAnalogStickArray", 0, (*iter)->arg, 8);
                break;

            case World::eSFEvent_SetMultiplayerIRMouse:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.setMouseArray"))
                    pMovie->pMovieUpd->Invoke("_root.driver.setMouseArray", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_CheckStick:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.leftAnalogStick"))
                    pMovie->pMovieUpd->Invoke("_root.driver.leftAnalogStick", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_SetTargetLoc:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.tlb4Array"))
                {
                    GFxValue *args = (*iter)->arg;


                    if (args[15].GetNumber() == 0.0f)
                    {
                        float coords[15];
                        pMovie->curOGAsset->refreshTargetLoc(coords);
                        for (U32 i = 0; i < 15; i++)
                        {
                            args[i].SetNumber(coords[i]);
                        }

                        args[15].SetNumber(1.0f);
                    }

                    pMovie->pMovieUpd->SetVariableArray("_root.driver.tlb4Array", 0, args, 12);
                    pMovie->pMovieUpd->SetVariableArray("_root.driver.tlb1Array", 0, &args[12], 3);
                }
                break;

            case World::eSFEvent_SetUserLoggedIn:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.profileDetected"))
                {
                    args = (*iter)->arg;
                    GFxValue boolArgs[4];
                    for (int i = 0; i < 4; i++)
                    {
                        boolArgs[i].SetBoolean(args[i].GetNumber() != 0.0f);
                    }
                    pMovie->pMovieUpd->SetVariableArray("_root.driver.profileDetected", 0, boolArgs, 4);
                }
                break;

            case World::eSFEvent_SetStorageDeviceSelected:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.storageDeviceDetected"))
                {
                    arg.SetBoolean((*iter)->arg[0].GetNumber() != 0.0f);
                    pMovie->pMovieUpd->SetVariable("_root.driver.storageDeviceDetected", arg);
                }


                break;

            case World::eSFEvent_SetPlayerInControl:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.playerWithControl"))
                    pMovie->pMovieUpd->SetVariable("_root.driver.playerWithControl", (*iter)->arg[0]);
                break;

            case World::eSFEvent_PadPressX:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.buttonAcceptPress"))
                    pMovie->pMovieUpd->Invoke("_root.driver.buttonAcceptPress", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_PadReleaseX:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.buttonAcceptRelease"))
                    pMovie->pMovieUpd->Invoke("_root.driver.buttonAcceptRelease", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_PadPressSquare:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.buttonSecondaryPress"))
                    pMovie->pMovieUpd->Invoke("_root.driver.buttonSecondaryPress", (*iter)->arg, (*iter)->numArgs);
                break;





            case World::eSFEvent_PadPressO:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.buttonCancelPress"))
                    pMovie->pMovieUpd->Invoke("_root.driver.buttonCancelPress", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_PadReleaseO:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.buttonCancelRelease"))
                    pMovie->pMovieUpd->Invoke("_root.driver.buttonCancelRelease", (*iter)->arg, (*iter)->numArgs);
                break;










            case World::eSFEvent_PadPressStart:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.buttonStartPress"))
                    pMovie->pMovieUpd->Invoke("_root.driver.buttonStartPress", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_PadPressRight:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.dPadRightPress"))
                    pMovie->pMovieUpd->Invoke("_root.driver.dPadRightPress", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_PadReleaseRight:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.dPadRightRelease"))
                    pMovie->pMovieUpd->Invoke("_root.driver.dPadRightRelease", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_PadPressLeft:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.dPadLeftPress"))
                    pMovie->pMovieUpd->Invoke("_root.driver.dPadLeftPress", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_PadReleaseLeft:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.dPadLeftRelease"))
                    pMovie->pMovieUpd->Invoke("_root.driver.dPadLeftRelease", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_PadPressUp:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.dPadUpPress"))
                    pMovie->pMovieUpd->Invoke("_root.driver.dPadUpPress", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_PadReleaseUp:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.dPadUpRelease"))
                    pMovie->pMovieUpd->Invoke("_root.driver.dPadUpRelease", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_PadPressDown:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.dPadDownPress"))
                    pMovie->pMovieUpd->Invoke("_root.driver.dPadDownPress", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_PadReleaseDown:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.dPadDownRelease"))
                    pMovie->pMovieUpd->Invoke("_root.driver.dPadDownRelease", (*iter)->arg, (*iter)->numArgs);
                break;

            case World::eSFEvent_ToggleFPView:
                args = (*iter)->arg;
                if (args[1].GetNumber())
                {
                    if (pMovie->pMovieUpd->IsAvailable("_root.driver.turnFPVOn"))
                        pMovie->pMovieUpd->Invoke("_root.driver.turnFPVOn", args, 1);
                }
                else
                {
                    if (pMovie->pMovieUpd->IsAvailable("_root.driver.turnFPVOff"))
                        pMovie->pMovieUpd->Invoke("_root.driver.turnFPVOff", args, 1);
                }
                break;

            case World::eSFEvent_ToggleAimingCam:
                args = (*iter)->arg;
                if (args[1].GetNumber())
                {
                    if (pMovie->pMovieUpd->IsAvailable("_root.driver.turnOTSOn"))
                        pMovie->pMovieUpd->Invoke("_root.driver.turnOTSOn", args, 1);
                }
                else
                {
                    if (pMovie->pMovieUpd->IsAvailable("_root.driver.turnOTSOff"))
                        pMovie->pMovieUpd->Invoke("_root.driver.turnOTSOff", args, 1);
                }
                break;

            case World::eSFEvent_SavingStarted:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.autosavingStart"))
                    pMovie->pMovieUpd->Invoke("_root.driver.autosavingStart", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_SavingFinished:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.autosavingStop"))
                    pMovie->pMovieUpd->Invoke("_root.driver.autosavingStop", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_TextboxOn:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.talkboxOn"))
                    pMovie->pMovieUpd->Invoke("_root.driver.talkboxOn", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_TextboxOff:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.talkboxOff"))
                    pMovie->pMovieUpd->Invoke("_root.driver.talkboxOff", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_TextboxExpand:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.talkboxExpand"))
                    pMovie->pMovieUpd->Invoke("_root.driver.talkboxExpand", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_TextboxRetract:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.talkboxRetract"))
                    pMovie->pMovieUpd->Invoke("_root.driver.talkboxRetract", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_TextboxSetString:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.talkboxString"))
                    pMovie->pMovieUpd->SetVariable("_root.driver.talkboxString", (*iter)->arg[0]);

                if (pMovie->pMovieUpd->IsAvailable("_root.driver.talkboxStringUpdate"))
                    pMovie->pMovieUpd->Invoke("_root.driver.talkboxStringUpdate", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_TextboxSetType:

                pMovie->pMovieUpd->SetVariable("_root.driver.talkboxType", (*iter)->arg[0]);
                break;

            case World::eSFEvent_TextboxSetAnimationType:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.tutorialAnimationsNum"))
                    pMovie->pMovieUpd->SetVariable("_root.driver.tutorialAnimationsNum", (*iter)->arg[0]);
                break;

            case World::eSFEvent_TextboxSetCounter:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.currentCounterNum"))
                    pMovie->pMovieUpd->SetVariable("_root.driver.currentCounterNum", (*iter)->arg[0]);

                if (pMovie->pMovieUpd->IsAvailable("_root.driver.currentCounterChanged"))
                    pMovie->pMovieUpd->Invoke("_root.driver.currentCounterChanged", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_TextboxSetTotalCounter:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.totalCounterNum"))
                    pMovie->pMovieUpd->SetVariable("_root.driver.totalCounterNum", (*iter)->arg[0]);

                if (pMovie->pMovieUpd->IsAvailable("_root.driver.totalCounterChanged"))
                    pMovie->pMovieUpd->Invoke("_root.driver.totalCounterChanged", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_TextboxSetMinutes:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.timerMinutes"))
                    pMovie->pMovieUpd->SetVariable("_root.driver.timerMinutes", (*iter)->arg[0]);

                if (pMovie->pMovieUpd->IsAvailable("_root.driver.currentTimeChanged"))
                    pMovie->pMovieUpd->Invoke("_root.driver.currentTimeChanged", NULL, (const GFxValue *)NULL, 0);
                break;


            case World::eSFEvent_TextboxSetSeconds:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.timerSeconds"))
                    pMovie->pMovieUpd->SetVariable("_root.driver.timerSeconds", (*iter)->arg[0]);

                if (pMovie->pMovieUpd->IsAvailable("_root.driver.currentTimeChanged"))
                    pMovie->pMovieUpd->Invoke("_root.driver.currentTimeChanged", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_StorkJumpSetGas:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.eveGasTank"))
                    pMovie->pMovieUpd->SetVariable("_root.driver.eveGasTank", (*iter)->arg[0]);

                if (pMovie->pMovieUpd->IsAvailable("_root.driver.eveGasTankSet"))
                    pMovie->pMovieUpd->Invoke("_root.driver.eveGasTankSet", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_StorkJumpMeterOff:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.storkJumpOff"))
                    pMovie->pMovieUpd->Invoke("_root.driver.storkJumpOff", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_StorkJumpMeterOn:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.storkJumpOn"))
                    pMovie->pMovieUpd->Invoke("_root.driver.storkJumpOn", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_StorkJumpResetGas:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.eveGasTankReset"))
                    pMovie->pMovieUpd->Invoke("_root.driver.eveGasTankReset", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_StorkJumpShow:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.eveGasTankShow"))
                    pMovie->pMovieUpd->Invoke("_root.driver.eveGasTankShow", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_ForcedBoxformOn:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.forcedBoxformOn"))
                    pMovie->pMovieUpd->Invoke("_root.driver.forcedBoxformOn", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_ForcedBoxformOff:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.forcedBoxformOff"))
                    pMovie->pMovieUpd->Invoke("_root.driver.forcedBoxformOff", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_BoxformOn:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.boxformOn"))
                    pMovie->pMovieUpd->Invoke("_root.driver.boxformOn", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_BoxformOff:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.boxformOff"))
                    pMovie->pMovieUpd->Invoke("_root.driver.boxformOff", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_MovieFinished:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.movieFinished"))
                    pMovie->pMovieUpd->Invoke("_root.driver.movieFinished", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_MovieCancelled:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.movieCancelled"))
                    pMovie->pMovieUpd->Invoke("_root.driver.movieCancelled", NULL, (const GFxValue *)NULL, 0);
                break;

            case World::eSFEvent_SetInitialValues:

                arg.SetBoolean(isFirstScene);

                pMovie->pMovieUpd->SetVariable("_root.driver.fromBoot", arg);

                args = (*iter)->arg;
                args[0].SetString(PLATFORM_NAME);
                args[1].SetBoolean(coordinator->GetStandardDef() != true);

                if (args[2].GetType() == VT_Number)
                {
                    levelName[4] = 0;
                    float sceneID = args[2].GetNumber();
                    char *namePtr = (char *)&sceneID;
                    for (int i = 0; i < 4; i++)
                    {
                        levelName[i] = namePtr[i];
                    }

                    args[2].SetString(levelName);
                }

                pMovie->pMovieUpd->Invoke("_root.driver.setGameInfo", args, (*iter)->numArgs);

                arg.SetBoolean(true);
                pMovie->pMovieUpd->SetVariable("_root.driver.initialized", arg);

                break;

            case World::eSFEvent_Initialize:
                if (pMovie->pMovieUpd->IsAvailable("_root.driver.initialize"))
                    pMovie->pMovieUpd->Invoke("_root.driver.initialize", NULL, (const GFxValue *)NULL, 0);
                break;
            }
            ++iter;
        }
    }
}
}
