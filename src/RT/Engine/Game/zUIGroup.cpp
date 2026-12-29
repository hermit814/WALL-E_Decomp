// zUIGroup.cpp: written by hand, 11 of 11 functions match the original (REV0).

// WALL-E (Wii) decompilation: groups of user interface widgets











OG_ASSET_TYPE(UI_Group, eBaseTypeUIGroup)






xBase *(*zUIGroup::lookupFunction)(U64);
void (*zUIGroup::eventFunction)(xBase *, xBase *, U32, Sext::EventAny *);











// size 0x4

// 0x801CC1B0, size 0x4, line 52
void zUIGroupInit(xBase &data, xDynAsset &asset, size_t asset_size)
{
    zUIGroupInit(&data, (Sext::UI_Group *)&asset);
}


// size 0xE4
// 0x801CC1C0, size 0xE4, line 59
void zUIGroupInit(xBase *base, Sext::UI_Group *asset)
{
    xASSERT(base);
    xASSERT(asset);






    zUIGroup *group = (zUIGroup *)base;


    xBaseInit(base, asset);


    base->eventFunc = zUIGroupEventCB;
    group->asset = asset;










    S32 count = asset->widgets.size();
    group->count = count;
    group->items = count ? (zUIGroupMemberInfo *)zUIAllocStaticMemory(count * sizeof(zUIGroupMemberInfo)) : NULL;

    group->flags = 0;
    group->toPrevious = 0;
    group->toNext = 0;
    group->fromNext = 0;
    group->nextActivateTransition = 0;
    group->nextDeactivateTransition = 0;
    group->deactivateTimer = 0.0f;
    group->nextGroup = NULL;
    group->previousGroup = NULL;

    if (asset->random)
    {
        group->flags |= 0x20;
    }
}

// size 0x90
// 0x801CC2B0, size 0x90, line 108
void zUIGroupSetup(zUIGroup *group)
{
    xASSERT(group);


    S32 count = group->count;
    xBase *(*lookup)(U64) = zUIGroup::GetUIDLookupFunction();





    if (!lookup) lookup = zSceneFindObject;

    for (S32 i = 0; i < count; i++)
        group->items[i].member = lookup(group->asset->widgets[i].Get());



}











// size 0x90
// 0x801CC340, size 0x90, line 141
void zUIGroupUpdate(xBase *base, xScene *sc, F32 dt)
{


    zUIGroup *group = (zUIGroup *)base;

    if (group->deactivateTimer > 0.0f)
    {
        group->deactivateTimer -= dt;

        if (group->deactivateTimer <= 0.0f)
        {
            void (*handleEvent)(xBase *, xBase *, U32, Sext::EventAny *) = zUIGroup::GetEventHandlerFunction();

            if (!handleEvent) handleEvent = zEntEvent;

            handleEvent(base, base, eEventUIGroupFinishDeactivate, NULL);
            group->deactivateTimer = 0.0f;
        }
    }


}






// expanded everywhere, debug size 0x28
static void ChooseTransition(S32 param, S32 &transition)
{
    if (param != 0)
    {
        if (param < 0) transition = -1;
        else transition = param - 1;
    }
}

// size 0x968
// 0x801CC3D0, size 0x968, line 179
void zUIGroupEventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{


    zUIGroup *toGroup = (zUIGroup *)to;
    EventActionLegacy newParams;




    xBase *(*lookup)(U64) = zUIGroup::GetUIDLookupFunction();

    if (!lookup) lookup = zSceneFindObject;
    void (*handleEvent)(xBase *, xBase *, U32, Sext::EventAny *) = zUIGroup::GetEventHandlerFunction();

    if (!handleEvent) handleEvent = zEntEvent;

    bool forwardEvent = true;
    S32 transition;
    zScript *script;

    switch (toEvent)
    {
    case eEventUIGroupActivate:
    {
        EventActionLegacy *params = (EventActionLegacy *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get())
        {
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());

            if (!toParamWidgetPtr) toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        forwardEvent = false;



        toGroup->flags |= 0x1;


        ChooseTransition((S32)params->param1, toGroup->toPrevious);
        if (toParamWidgetPtr)
            toGroup->previousGroup = (zUIGroup *)toParamWidgetPtr;


        transition = 0;

        ChooseTransition((S32)params->param0, transition);



        if (toGroup->asset->activations.size() && transition >= 0)
        {


            script = (zScript *)lookup(toGroup->asset->activations[transition].Get());


            handleEvent(to, script, eEventRun, NULL);
        }

        break;
    }
    case eEventUIGroupDeactivate:
    {
        EventActionLegacy *params = (EventActionLegacy *)genericParams;
        if (params && params->paramWidgetAssetID.Get())
        {
            xBase *toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        forwardEvent = false;





        transition = toGroup->toPrevious;

        ChooseTransition((S32)params->param0, transition);



        if (toGroup->asset->deactivations.size() && transition >= 0)
        {


            toGroup->flags |= 0x4;

            script = (zScript *)lookup(toGroup->asset->deactivations[transition].Get());



            toGroup->deactivateTimer = zScriptGetTotalTime(script);

            handleEvent(to, script, eEventRun, NULL);
        }
        else
            zEntEvent(toGroup, eEventUIGroupFinishDeactivate);

        break;
    }
    case eEventUIGroupFinishDeactivate:
        forwardEvent = false;



        toGroup->flags &= ~(0x1 | 0x4);



        if (toGroup->flags & 0x8)
        {




            toGroup->flags &= ~0x8;
            toGroup->flags |= 0x2;










            newParams.param0 = (F32)(toGroup->nextActivateTransition + 1);
            newParams.param1 = (F32)(toGroup->nextDeactivateTransition + 1);
            newParams.param2 = 0.0f;
            newParams.param3 = 0.0f;
            newParams.paramWidgetAssetID.Set(toGroup->id);
            handleEvent(to, toGroup->nextGroup, eEventUIGroupActivate, &newParams);
        }
        else if (toGroup->flags & 0x10)
        {




            toGroup->flags &= ~0x10;
            toGroup->previousGroup->flags &= ~0x2;









            newParams.param0 = (F32)(toGroup->previousGroup->fromNext + 1);
            newParams.param1 = 0.0f;
            newParams.param2 = 0.0f;
            newParams.param3 = 0.0f;
            newParams.paramWidgetAssetID.Set(0);
            handleEvent(to, toGroup->nextGroup, eEventUIGroupActivate, &newParams);

            toGroup->previousGroup = NULL;
        }
        break;
    case eEventUIGroupSetNextGroup:
    {
        EventActionLegacy *params = (EventActionLegacy *)genericParams;

        if (params && params->paramWidgetAssetID.Get())
        {
            xBase *toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        forwardEvent = false;

        ChooseTransition((S32)params->param0, toGroup->toNext);
        ChooseTransition((S32)params->param1, toGroup->fromNext);
        ChooseTransition((S32)params->param2, toGroup->nextActivateTransition);

        ChooseTransition((S32)params->param3, toGroup->nextDeactivateTransition);

        toGroup->nextGroup = (zUIGroup *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);

        break;
    }
    case eEventUIGroupGoToNextGroup:
        forwardEvent = false;






        toGroup->flags |= 0x8;









        newParams.param0 = (F32)(toGroup->toNext + 1);
        newParams.param1 = 0.0f;
        newParams.param2 = 0.0f;
        newParams.param3 = 0.0f;
        newParams.paramWidgetAssetID.Set(0);
        handleEvent(to, to, eEventUIGroupDeactivate, &newParams);

        break;
    case eEventUIGroupGoToPreviousGroup:
        forwardEvent = false;







        if (toGroup->previousGroup)
            toGroup->flags |= 0x10;









        newParams.param0 = (F32)(toGroup->toPrevious + 1);
        newParams.param1 = 0.0f;
        newParams.param2 = 0.0f;
        newParams.param3 = 0.0f;
        newParams.paramWidgetAssetID.Set(0);
        handleEvent(to, to, eEventUIGroupDeactivate, &newParams);

        break;
    case eEventUIGroupSetTransitions:
    {
        EventActionLegacy *params = (EventActionLegacy *)genericParams;

        if (params && params->paramWidgetAssetID.Get())
        {
            xBase *toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
            if (!toParamWidgetPtr)
                toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
        }
        forwardEvent = false;
        ChooseTransition((S32)params->param0, toGroup->toPrevious);
        ChooseTransition((S32)params->param1, toGroup->toNext);
        ChooseTransition((S32)params->param2, toGroup->fromNext);

        break;
    }
    }


    if (forwardEvent)
    {
        S32 count = toGroup->count;

        if (toGroup->flags & 0x20)
            handleEvent(from, toGroup->items[xrand_RandomChoice(count)].member, toEvent, genericParams);
        else
            for (S32 i = 0; i < count; i++)
                handleEvent(from, toGroup->items[i].member, toEvent, genericParams);
    }


}
