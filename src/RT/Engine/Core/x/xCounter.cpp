// xCounter.cpp: written by hand, 13 of 13 functions match the original (REV0).

// rat xDebugTweak.h:42, debug size 0x8c
inline tweak_callback tweak_callback::create_update(void (*on_update)(const tweak_info &))
{ tweak_callback cb = { NULL, NULL, NULL, NULL, NULL, NULL, NULL, on_update, NULL, NULL }; return cb; }

// 0x80025BE0, size 0x1BC, line 384
// !! not matching yet, text of rat xCounter.cpp:214
void xCounterParseTag(xtextbox::jot &j, const xtextbox &a1, const xtextbox &a2, const xtextbox::split_tag &splitTag)
{
    j.reset_flags();
    j.flag.invisible = j.flag.ethereal = true;
    if (splitTag.action.size != 1 || splitTag.action.text[0] != ':' || !splitTag.value.size)
        return;

    char buffer[64];
    const char* c = splitTag.value.text;
    while (c <= splitTag.value.text + splitTag.value.size && c) {
        if (*c == '}') break;
        c++;
    }

    U32 size = c - splitTag.value.text;
    U64 id = xUIDMgrFindUID(xStrHash(splitTag.value.text, size));
    if (!id) return;
    xCounter* counter = (xCounter*)zSceneFindObject(id);
    if (!counter) return;
    xASSERT(counter->baseType == eBaseTypeCounter);

    j.flag.insert = j.flag.dynamic = true;
    sprintf(buffer, "%d", counter->count);
    char* text = (char*)j.context;
    sprintf(text, "%.*s", 31, buffer);
    j.context_size = 32;
}

OG_ASSET_TYPE(Counter, eBaseTypeCounter)




// inlined everywhere, debug size 0xf4
void add_tweaks(xCounter &counter)
{
}

// 0x80025670, size 0x4, line 90
void xCounterInit()
{

}

// 0x80025680, size 0x50, line 105
static inline void xBaseInit_(xBase *b, const xBaseAsset *a) {
    b->id = a->id;
    b->baseType = a->baseType;
    b->baseFlags = a->baseFlags;
    b->linkArray = 0;
    b->baseFlags |= 4;
}
static inline void xCounterInit_(xBase *b, Sext::xCounterAsset *a) {
    xCounter *t = (xCounter *)b;
    xBaseInit_(b, a);
    t->eventFunc = xCounterEventCB;
    t->asset = a;
    t->linkArray = (LinkAsset *)((char *)a + 0x14);
    t->state = 0;
    t->count = a->count;
}
// 0x80025680, size 0x50, line 105
void xCounterInit(void *b, void *asset)
{
 xCounterInit_((xBase *)b, (Sext::xCounterAsset *)asset);
}

// inlined everywhere, debug size 0x70
static void xCounterInit(xBase *b, xCounterAsset *asset)
{
    xCounterInit((xBase*)b, (xCounterAsset*)asset);
}

// 0x800256D0, size 0x6C, line 143
void xCounterReset(xBase *b)
{
    xCounter *t = (xCounter *)b;

    xVALIDATE_L(147, t);
    xVALIDATE_L(148, t->asset);

    xBaseInit(t, t->asset);
    t->linkArray = (LinkAsset *)((U8 *)t->asset + sizeof(Sext::xCounterAsset) - 4);

    S16 oldCount = t->count;
    t->count = t->asset->count;
    t->state = k_XCOUNTER_STATE_IDLE;
    if (t->count != oldCount)
    {
        zEntEvent(t, 0, t, eEventCountChanged, NULL, (ForceEvent)1);
    }
}
// 0x80025740, size 0xB4, line 180
void xCounterSave(xCounter *ent, xSerial *s)
{
    xBaseSave(ent, s);

    xASSERT_L(162, ent);
    xASSERT_L(163, s);

    s->Write(ent->state);
    s->Write(ent->count);
}

// 0x80025800, size 0xDC, line 202
void xCounterLoad(xCounter *ent, xSerial *s)
{
    char tmp1[12];
    *(int *)tmp1 = 0;
    s->Read(tmp1, 4, -1);
    if (ent) {
        if (*(int *)tmp1) {
            ent->baseFlags |= 1;
        } else {
            ent->baseFlags &= 65534;
        }
    }
    if (ent) {
        s->Read((char *)&ent->state, 1, 1);
        s->Read((char *)&ent->count, 2, 1);
        return;
    }
    short tempCount;
    unsigned char tempState;
    s->Read((char *)&tempState, 1, 1);
    s->Read((char *)&tempCount, 2, 1);
}

// 0x800258E0, size 0x2F4, line 235
void xCounterEventCB(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    xCounter *t = (xCounter *)to;
    S16 oldCount;

    xASSERT_L(242, to);
    xASSERT_L(243, to->baseType == eBaseTypeCounter);

    switch (toEvent)
    {
    case eEventDecrement:
    {
        S16 count = *(S16 *)genericParams;
        if (count > 0)
            t->count -= count;
        else
            t->count--;
        zEntEvent(from, 0, t, eEventCountChanged, NULL, (ForceEvent)1);
        if (t->count <= 0)
        {
            zEntEvent(t, 0, t, eEventExpired, NULL, (ForceEvent)1);
        }
        else
        {
            EventNotifyCountIs params;
            params.Value = t->count;
            zEntEvent(t, 0, t, eEventCountIs, (Sext::EventAny *)&params, (ForceEvent)1);
        }
        break;
    }
    case eEventIncrement:
    {
        S16 count = *(S16 *)genericParams;
        if (count > 0)
            t->count += count;
        else
            t->count++;
        zEntEvent(from, 0, t, eEventCountChanged, NULL, (ForceEvent)1);
        if (t->count <= 0)
        {
            zEntEvent(t, 0, t, eEventExpired, NULL, (ForceEvent)1);
        }
        else
        {
            EventNotifyCountIs params;
            params.Value = t->count;
            zEntEvent(t, 0, t, eEventCountIs, (Sext::EventAny *)&params, (ForceEvent)1);
        }
        break;
    }
    case eEventDebugReset:
    case eEventReset:
        t->state = k_XCOUNTER_STATE_IDLE;
        xASSERT_L(303, t->asset);
        oldCount = t->count;
        t->count = t->asset->count;
        if (t->count != oldCount)
        {
            zEntEvent(from, 0, t, eEventCountChanged, NULL, (ForceEvent)1);
        }
        break;
    case eEventExpired:
        oldCount = t->count;
        t->count = 0;
        if (t->count != oldCount)
            zEntEvent(from, 0, t, eEventCountChanged, NULL, (ForceEvent)1);
        t->state = k_XCOUNTER_STATE_EXPIRED;
        break;
    case eEventSetCount:
    {
        EventActionSetCount *params = (EventActionSetCount *)genericParams;
        xBase *toParamWidgetPtr = NULL;
        if (params && params->paramWidgetAssetID.Get())
            toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());
        oldCount = t->count;
        if (toParamWidgetPtr && toParamWidgetPtr->baseType == eBaseTypeCounter)
            t->count = ((xCounter *)toParamWidgetPtr)->count;
        else
            t->count = params->param0;
        if (t->count != oldCount)
        {
            zEntEvent(from, 0, t, eEventCountChanged, NULL, (ForceEvent)1);
            EventNotifyCountIs params;
            params.Value = t->count;
            zEntEvent(t, 0, t, eEventCountIs, (Sext::EventAny *)&params, (ForceEvent)1);
        }
        break;
    }
    }
}
