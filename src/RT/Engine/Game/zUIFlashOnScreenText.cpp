// zUIFlashOnScreenText.cpp: written by hand, 11 of 11 functions match the original (REV0).

// a text box of the Flash user interface: a tutorial, an objective, a counter or a timer
OG_ASSET_TYPE(UI_Flash_On_Screen_Text, eBaseTypeUIFlashOnScreenText)




// 0x802105F0, size 0x110, line 33
void zUIFlashOnScreenText::init(xDynAsset &dynAsset)
{
    xBaseInit(this, &dynAsset);
    eventFunc = zUIFlashOnScreenText_StaticHandleEvent;


    asset = (Sext::zUIFlashOnScreenTextAsset *)&dynAsset;
    type = asset->Type;
    animationType = asset->AnimationType;
    linkArray = &asset->EventLinksNew;
    text = (char *)asset->Text.Get();
    curCounterValue = 0;
    minutesStr[0] = 0;
    secondsStr[0] = 0;


    switch (type)
    {
    case Counter:
        if (asset->counter.TextboxCounter.Get())
        {
            counterUID = asset->counter.TextboxCounter.Get();
            totalCounterNum = asset->counter.TotalCounterNum;
        }
        break;

    case Timer:
        if (asset->timer.TextboxTimer.Get())
        {
            timerUID = asset->timer.TextboxTimer.Get();
        }
        break;

    case TimerCounter:
        if (asset->timerCounter.TextboxCounter.Get())
        {
            counterUID = asset->timerCounter.TextboxCounter.Get(); totalCounterNum = asset->timerCounter.TotalCounterNum;
        }
        if (asset->timerCounter.TextboxTimer.Get())
        {
            timerUID = asset->timerCounter.TextboxTimer.Get();
        }
        break;
    }

}

// expanded everywhere, debug size 0x104
void zUIFlashOnScreenText::updateTime()
{
    S32 time = (S32)floor(0.5 + curTimerValue);
    S32 minutes = time / 60;
    S32 seconds = time % 60;

    if (minutes > 99)
        minutes = 99;

    sprintf(minutesStr, "%d", minutes);
    World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetMinutes, minutesStr);

    if (seconds > 9)
        sprintf(secondsStr, "%d", seconds);
    else
        sprintf(secondsStr, "0%d", seconds);
    World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetSeconds, secondsStr);
}

// 0x80210700, size 0x4E4, line 107
void zUIFlashOnScreenText::doHandleEvent(xBase *from, U32 toEvent, Sext::EventAny *genericParams)
{
    xCounter *counter;
    xTimer *timer;

    switch (toEvent)
    {
    case eEventTextboxOn:

        World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetType, (F32)type);
        switch (type)
        {
        case Tutorial: World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetAnimationType, (F32)animationType);
            break;

        case Counter:
            counter = (xCounter *)zSceneFindObject(counterUID);
            if (counter)
                curCounterValue = counter->count;
            World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetCounter, (F32)curCounterValue);
            World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetTotalCounter, (F32)totalCounterNum);
            break;

        case Timer:
            timer = (xTimer *)zSceneFindObject(timerUID);
            if (timer)
                curTimerValue = timer->secondsLeft;
            updateTime();
            break;

        case TimerCounter:
            counter = (xCounter *)zSceneFindObject(counterUID);
            if (counter)
                curCounterValue = counter->count;
            timer = (xTimer *)zSceneFindObject(timerUID);
            if (timer)
                curTimerValue = timer->secondsLeft;
            World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetCounter, (F32)curCounterValue);
            World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetTotalCounter, (F32)totalCounterNum);
            updateTime();
            break;
        }
        World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetString, text);
        World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxOn);

        zEntEvent(this, this, eEventTextboxTurnedOn);
        break;


    case eEventTextboxOff:
        World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetType, (F32)type);
        World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxOff);

        zEntEvent(this, this, eEventTextboxTurnedOff);
        break;


    case eEventTextboxExpand:
        if (type == Tutorial)
        {
            World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetType, (F32)type);
            World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxExpand);
            zEntEvent(this, this, eEventTextboxExpanded);
        }
        break;


    case eEventTextboxRetract:
        if (type == Tutorial)
        {
            World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetType, (F32)type);
            World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxRetract);
            zEntEvent(this, this, eEventTextboxRetracted);
        }
        break;


    case eEventTextboxSetString:

        text = (char *)((Sext::EventActionTextboxSetString *)genericParams)->Text.Get();
        World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetType, (F32)type);
        World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetString, text);
        break;
    }
}

// 0x80210BF0, size 0x30C, line 195
void zUIFlashOnScreenText::Update(F32 dt)
{
    xCounter *counter;
    xTimer *timer;

    switch (type)
    {
    case Counter:

        counter = (xCounter *)zSceneFindObject(counterUID);
        if (counter)
        {
            if (curCounterValue != counter->count)
            {
                curCounterValue = counter->count;
                World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetCounter, (F32)curCounterValue);



                World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetTotalCounter, (F32)totalCounterNum);
            }
        }
        break;


    case Timer:
        timer = (xTimer *)zSceneFindObject(timerUID);
        if (timer)
        {
            if (curTimerValue != timer->secondsLeft)
            {
                curTimerValue = timer->secondsLeft;
                updateTime();
            }
        }
        break;

    case TimerCounter:
        counter = (xCounter *)zSceneFindObject(counterUID);
        timer = (xTimer *)zSceneFindObject(timerUID);
        if (counter && timer)
        {
            if (curCounterValue != counter->count)
            {
                curCounterValue = counter->count;
                World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetCounter, (F32)curCounterValue);



                World::ScaleformBlobEntity::BroadcastEvent(World::eSFEvent_TextboxSetTotalCounter, (F32)totalCounterNum);
            }
            if (curTimerValue != timer->secondsLeft)
            {
                curTimerValue = timer->secondsLeft;
                updateTime();
            }
        }
    }
}

// 0x80210F00, size 0x10, line 256
void zUIFlashOnScreenText_StaticHandleEvent(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    ((zUIFlashOnScreenText *)to)->doHandleEvent(from, toEvent, genericParams);
}

// 0x80210F10, size 0x4, line 262
void zUIFlashOnScreenText_Init(xBase &base, xDynAsset &asset, size_t size)
{

    ((zUIFlashOnScreenText &)base).init(asset);
}
