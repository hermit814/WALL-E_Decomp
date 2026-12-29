// zScript.cpp: written by hand, 10 of 10 functions match the original (REV0).

// WALL-E (Wii) decompilation: scripts, lists of events that are sent at given times











OG_ASSET_TYPE(Script, eBaseTypeScript)











static S32 sScriptTypeIndex = -1;

void zScriptReset(zScript *t);

enum
{
    k_ZSCRIPT_STATE_STOPPED,
    k_ZSCRIPT_STATE_RUNNING,
    k_ZSCRIPT_STATE_PAUSED
};





// size 0x4
// 0x801BB8C0, size 0x4, line 60
void zScriptInit(void *b, void *tasset)
{
    zScriptInit((xBase *)b, (Sext::Script *)tasset);
}
// size 0x11C
// 0x801BB8D0, size 0x11C, line 65
void zScriptInit(xBase *b, Sext::Script *tasset)
{
    xASSERT(b);
    xASSERT(tasset);


    xBaseInit(b, tasset);


    zScript *t = (zScript *)b;


    b->eventFunc = zScriptEventCB;
    t->tasset = tasset;
    t->runWhenPaused = tasset->RunWhenPaused;
    t->runInCinematic = tasset->RunInCinematic;









    F32 time = 0.0f;
    t->absoluteEventTimes = (F32 *)xMemAlloc(Memory::GlobalHeapMain, tasset->eventCount * sizeof(F32), 0, eMemMgrTag_Scene);

    for (U32 i = 0; i < tasset->eventCount; i++)
    {


        time += tasset->ScriptList[i].Time;
        t->absoluteEventTimes[i] = time;
    }


    t->linkArray = &tasset->EventLinksNew;

    zScriptReset(t);


    if (sScriptTypeIndex < 0) sScriptTypeIndex = GetAssetTypeIndex(eBaseTypeScript);
}





// expanded everywhere, debug size 0x12C
void zScriptReset(zScript *t)
{
    xASSERT(t);
    xASSERT(t->tasset);

    xBaseReset(t, t->tasset);

    t->time = 0.0f;
    t->currentIndex = 0;
    t->state = k_ZSCRIPT_STATE_STOPPED;
    t->scaleFactor = t->tasset->ScaleFactor;
}

// expanded everywhere, debug size 0x130
F32 zScriptGetTotalTime(const zScript *t)
{
    xASSERT(t);
    xASSERT(t->tasset);

    return t->tasset->eventCount ? t->absoluteEventTimes[t->tasset->eventCount] / t->scaleFactor : 0.0f;
}











// expanded everywhere, debug size 0x108
void zScriptSave(zScript *ent, xSerial *s)
{
    xBaseSave(ent, s);

    xASSERT(ent);
    xASSERT(s);
}











// expanded everywhere, debug size 0x108
void zScriptLoad(zScript *ent, xSerial *s)
{
    xBaseLoad(ent, s);

    xASSERT(ent);
    xASSERT(s);
}











static bool zScriptExecuteEvents(zScript *t, F32 start, F32 end);

// size 0x274
// 0x801BB9F0, size 0x274, line 195
void zScriptEventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    zScript *t = (zScript *)to;

    xASSERT(to);
    xASSERT(to->baseType == eBaseTypeScript);


    switch (toEvent)
    {
    default:
        break;
    case eEventRun:






    {
        t->state = k_ZSCRIPT_STATE_RUNNING;
        if (t->time == 0.0f)
        {

            zScriptExecuteEvents(t, 0.0f, 0.000000001f);




            if (t->state == k_ZSCRIPT_STATE_RUNNING)
            {
                t->time = 0.000000001f;
            }
        }
        break;
    }

    case eEventStop:
        if (t->state == k_ZSCRIPT_STATE_RUNNING || t->state == k_ZSCRIPT_STATE_PAUSED)
        {
            t->state = k_ZSCRIPT_STATE_STOPPED;
        }
        break;

    case eEventTimerSet:
    {
        EventActionTimer *params = (EventActionTimer *)genericParams;
        if (params)
        {   t->time = params->param0;
            t->currentIndex = 0;
        }

        break;
    }

    case eEventExpired:
        zScriptReset(t);


        xBaseEnable(t);
        if (t->tasset->Loop)
        {
            t->state = k_ZSCRIPT_STATE_RUNNING;
        }
        break;

    case eEventScriptReset:
        zScriptReset(t);
        break;

    case eEventReset:
    case eEventDebugReset:
        zScriptReset(t);
        break;

    case eEventSetScaleFactor:
    {
        EventActionOneFloat *params = (EventActionOneFloat *)genericParams;
        if (params)
            t->scaleFactor = params->param0;


        break;
    }
    case eEventPause: if (t->state == k_ZSCRIPT_STATE_RUNNING)
        {
            t->state = k_ZSCRIPT_STATE_PAUSED;
        }
        break;

    case eEventUnpause: if (t->state == k_ZSCRIPT_STATE_PAUSED)
        {
            t->state = k_ZSCRIPT_STATE_RUNNING;
        }
        break;
    }
}

// size 0x204
// 0x801BBC70, size 0x204, line 294
static bool zScriptExecuteEvents(zScript *t, F32 start, F32 end)
{
    xASSERT(t);
    xASSERT(t->tasset);











    F32 lastAbsTime = 0.0f;

    for (; t->currentIndex != t->tasset->eventCount; t->currentIndex++)
    {



        ScriptEntry &current = t->tasset->ScriptList[t->currentIndex];
        if (lastAbsTime > t->absoluteEventTimes[t->currentIndex])
        {
            // the script is not in order
            if (t->currentIndex == 0)
            {
                xFAIL();
            }
            else
            {
                xFAIL();
            }
        }

        lastAbsTime = t->absoluteEventTimes[t->currentIndex];
        if (t->absoluteEventTimes[t->currentIndex] >= start)
        {
            if (t->absoluteEventTimes[t->currentIndex] < end)
            {
                if (current.Event.type != eEventScriptNoop && current.Enabled)
                {
                    U64 widget;
                    if (current.Widget.Get() == HASH_THIS_PLYR)
                    {
                        widget = gThisPlayer;
                        xASSERT(t->absoluteEventTimes[t->currentIndex] == 0.0f);
                    }
                    else
                    {


                        widget = current.Widget.Get();
                    }

                    xBase *b = zSceneFindObject(widget);
                    if (b)
                    {   if (b != t)
                        {











                            zEntEvent(t, 0, b, current.Event.type, (Sext::EventAny *)current.Event.v.Get(), FE_NO);
                        }
                        else
                        {   t->currentIndex++;











                            zEntEvent(t, 0, t, current.Event.type, (Sext::EventAny *)current.Event.v.Get(), FE_NO);

                            return true;
                        }
                    }
                }
                if (t->state == k_ZSCRIPT_STATE_STOPPED)
                {











                    return true;
                }
            }
            else
            {
                return false;
            }
        }

    }

    zEntEvent(t, eEventExpired);
    return true;
}

// expanded in zSceneUpdate, debug size 0x2A4
void zScriptUpdate(xBase *to, xScene *sc, F32 dt)
{
    xASSERT(to);
    xASSERT(sc);

    zScript *t = (zScript *)to;
    xASSERT(t->baseType == eBaseTypeScript);

    if (t->state == k_ZSCRIPT_STATE_RUNNING)
    {
        if (!zScriptExecuteEvents(t, t->time, t->time + dt))
        {
            xASSERT(t->scaleFactor);
            t->time += dt / t->scaleFactor;
        }
    }
}
