// xTimer.cpp: written by hand, 11 of 11 functions match the original (REV0).

OG_ASSET_TYPE(Timer, eBaseTypeTimer)

// inlined everywhere, debug size 0xa4
inline float GetRandomizedTime(Sext::xTimerAsset *tasset)
{
    unsigned int halfRangeMilli = 1000.0f * tasset->randomRange;
    if (halfRangeMilli == 0)
        return tasset->seconds;
    int offset = xrand_RandomInt32() % (halfRangeMilli * 2) - halfRangeMilli;
    float time = tasset->seconds + offset / 1000.0f;
    return time;
}

inline void xTimerInit(xBase *b, Sext::xTimerAsset *tasset);

// 0x80066F90, size 0x23C, line 63
void xTimerInit(void *b, void *tasset)
{
    xTimerInit((xBase *)b, (Sext::xTimerAsset *)tasset);
}

// inlined everywhere, debug size 0x7c
inline void xTimerInit(xBase *b, Sext::xTimerAsset *tasset)
{
    xBaseInit(b, tasset);

    xTimer *t = (xTimer *)b;

    t->eventFunc = xTimerEventCB;
    t->tasset = tasset;
    t->linkArray = (LinkAsset *)&t->tasset->pad[3]; // directly behind the last member

    t->state = k_XTIMER_STATE_IDLE;
    t->secondsLeft = GetRandomizedTime(tasset);
    t->runsInPause = tasset->runsInPause;
    t->flags = 0;
}

// inlined everywhere, debug size 0x120
inline void xTimerReset(xTimer *t)
{
    xASSERT(t);
    xASSERT(t->tasset);

    xBaseReset(t, t->tasset);

    t->state = k_XTIMER_STATE_IDLE;
    t->secondsLeft = GetRandomizedTime(t->tasset);
    t->flags = 0;
}

// 0x800671D0, size 0xB4, line 203
void xTimerSave(xTimer *ent, xSerial *s)
{
    xBaseSave(ent, s);

    xASSERT(ent);
    xASSERT(s);

    s->Write(ent->state);
    s->Write(ent->secondsLeft);
}

// 0x80067290, size 0xDC, line 224
void xTimerLoad(xTimer *ent, xSerial *s)
{
    xBaseLoad(ent, s);

    if (ent)
    {
        s->Read(&ent->state);
        s->Read(&ent->secondsLeft);
    }
    else
    {
        unsigned char tempState;
        float tempSecondsLeft;
        s->Read(&tempState);
        s->Read(&tempSecondsLeft);
    }
}

// 0x80067370, size 0x2B8, line 257
void xTimerEventCB(xBase *, xBase *to, unsigned int toEvent, Sext::EventAny *params)
{
    xTimer *t = (xTimer *)to;

    xASSERT(to);
    xASSERT(to->baseType == eBaseTypeTimer);


    switch (toEvent)
    {
    case eEventRun:
        t->state = k_XTIMER_STATE_RUN;
        break;


    case eEventStop:
        if (t->state == k_XTIMER_STATE_RUN)
        {
            t->state = k_XTIMER_STATE_IDLE;
        }
        break;


    case eEventDebugReset:
    case eEventReset:
        xTimerReset(t);
        break;

    case eEventExpired:
        t->state = k_XTIMER_STATE_IDLE;
        break;


    case eEventTimerSet:
    {
        t->secondsLeft = ((EventActionTimer *)params)->param0;

        break;
    }

    case eEventTimerAdd:
    {
        t->secondsLeft += ((EventActionTimer *)params)->param0;

        break;
    }
    }

    return;
}

// 0x80067630, size 0x4C, line 318
void xTimerUpdate(xBase *to, xScene *, float dt)
{
    xTimer *t = (xTimer *)to;

    if (t->state == k_XTIMER_STATE_RUN)
    {
        t->secondsLeft -= dt;
        if (t->secondsLeft <= 0.0f)
            zEntEvent(t, t, eEventExpired);
    }
}
