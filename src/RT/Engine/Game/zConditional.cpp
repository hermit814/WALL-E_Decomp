// zConditional.cpp: written by hand, 12 of 12 functions match the original (REV0).

OG_ASSET_TYPE(Conditional, eBaseTypeCond)

inline void zConditionalInit(xBase *b, Sext::zCondAsset *asset);

// 0x800C4DF0, size 0x9C, line 49
void zConditionalInit(void *b, void *asset)
{
    zConditionalInit((xBase *)b, (Sext::zCondAsset *)asset);
}

// inlined everywhere, debug size 0x130
inline void zConditionalInit(xBase *b, Sext::zCondAsset *asset)
{
    xASSERT(b);
    xASSERT(asset);

    xBaseInit(b, asset);

    _zConditional *t = (_zConditional *)b;
    t->eventFunc = zConditionalEventCB;
    t->asset = asset;
    t->linkArray = (LinkAsset *)(asset + 1);

    for (int i = 0; zVarEntryTable[i].entry; i++)
    {
        if (t->asset->expr1 == zVarEntryTable[i].entry)
        {
            t->varEntry = &zVarEntryTable[i];
            break;
        }
    }
}

// inlined everywhere, debug size 0x104
inline void zConditionalReset(_zConditional *ent)
{
    xASSERT(ent);
    xASSERT(ent->asset);

    xBaseReset(ent, ent->asset);
}

// 0x800C4E90, size 0x4, line 101
void zConditionalSave(_zConditional *ent, xSerial *s)
{
    xBaseSave(ent, s);
}

// 0x800C4EA0, size 0x4, line 120
void zConditionalLoad(_zConditional *ent, xSerial *s)
{
    xBaseLoad(ent, s);
}

// 0x800C4EB0, size 0x100, line 129
unsigned int zConditional_GetCount(_zConditional *c)
{
    xASSERT(c->asset->expr1);
    const zVarEntry *v = NULL;

    void *context = NULL;


    for (int i = 0; zVarEntryTable[i].entry; i++)
    {

        unsigned int entry = zVarEntryTable[i].entry;
        if (entry == c->asset->expr1)
        {
            v = &zVarEntryTable[i];
            if (entry == eVarEntryCounterValue ||
                entry == eVarEntryIsEnabled ||
                entry == eVarEntryIsVisible ||
                entry == eVarEntryIsReferenceNULL ||
                entry == eVarEntryIsTaskCompleted ||
                entry == eVarEntryIsTaskAvailable ||
                entry == eVarEntryIsMissionLocked ||
                entry == eVarEntryIsMissionUnlocked ||
                entry == eVarEntryIsMissionCompleted ||
                entry == eVarEntryCheatMinigamesUnlocked)
            {

                unsigned long long id = c->asset->value_asset;

                if (id)
                    context = zSceneFindObject(id);
            }


            if (entry == eVarEntryIsPlayersHealthLow ||
                entry == eVarEntryIsPlayerFalling ||
                entry == eVarEntryIsPlayerDashing ||
                entry == eVarEntry_28 ||
                entry == eVarEntryIsPlayerIdling ||
                entry == eVarEntryIsPlayerRunning ||
                entry == eVarEntryIsPlayerSlipping)
            {
                unsigned long long id = c->asset->value_asset;



                context = id ? zSceneFindObject(id) : xglobals->players[0];
            }
        }
    }


    if (!v)
        return 0;





    unsigned int temp = v->varCB(context);











    return temp;
}

// 0x800C4FB0, size 0x1C0, line 203
unsigned int zConditional_Evaluate(_zConditional *c)
{
    xASSERT(c->asset->expr1);

    unsigned int temp;

    void *context = NULL;


    if (!c->varEntry)
        return FALSE;


    if (c->varEntry->entry == eVarEntryCounterValue ||
        c->varEntry->entry == eVarEntryIsEnabled ||
        c->varEntry->entry == eVarEntryIsVisible ||
        c->varEntry->entry == eVarEntryIsReferenceNULL ||
        c->varEntry->entry == eVarEntryIsSceneUnlocked ||
        c->varEntry->entry == eVarEntryIsTaskCompleted ||
        c->varEntry->entry == eVarEntryIsTaskAvailable ||
        c->varEntry->entry == eVarEntryIsMissionLocked ||
        c->varEntry->entry == eVarEntryIsMissionUnlocked ||
        c->varEntry->entry == eVarEntryIsMissionCompleted ||
        c->varEntry->entry == eVarEntryCheatMinigamesUnlocked)
    {
        unsigned long long id = c->asset->value_asset;

        if (id)
            context = zSceneFindObject(id);
    }


    if (c->varEntry->entry == eVarEntryIsPlayersHealthLow ||
        c->varEntry->entry == eVarEntryIsPlayerFalling ||
        c->varEntry->entry == eVarEntryIsPlayerDashing ||
        c->varEntry->entry == eVarEntry_28 ||
        c->varEntry->entry == eVarEntryIsPlayerIdling ||
        c->varEntry->entry == eVarEntryIsPlayerRunning ||
        c->varEntry->entry == eVarEntryIsPlayerSlipping ||
        c->varEntry->entry == eVarEntryIsPrimaryControllerSignedIn)
    {
        unsigned long long id = c->asset->value_asset;



        context = id ? zSceneFindObject(id) : xglobals->players[0];
    }


    temp = c->varEntry->varCB(context);
    switch (c->asset->op)
    {

    case k_ZCONDASSET_OP_EQ:
        if (temp == c->asset->constNum)
            return TRUE;
        else
            return FALSE;

    case k_ZCONDASSET_OP_GT:
        if (temp > c->asset->constNum)
            return TRUE;
        else
            return FALSE;

    case k_ZCONDASSET_OP_LT:
        if (temp < c->asset->constNum)
            return TRUE;
        else
            return FALSE;

    case k_ZCONDASSET_OP_GE:
        if (temp >= c->asset->constNum)
            return TRUE;
        else
            return FALSE;

    case k_ZCONDASSET_OP_LE:
        if (temp <= c->asset->constNum)
            return TRUE;
        else
            return FALSE;

    case k_ZCONDASSET_OP_NE:
        if (temp != c->asset->constNum)
            return TRUE;
        else
            return FALSE;

    default:
        return FALSE;
    }
}

// 0x800C5170, size 0xF0, line 310
void zConditionalEventCB(xBase *, xBase *to, unsigned int toEvent, Sext::EventAny *)
{


    _zConditional *t = (_zConditional *)to;

    xASSERT(to);
    xASSERT(to->baseType == eBaseTypeCond);


    switch (toEvent)
    {

    case eEventEvaluate:
        if (zConditional_Evaluate(t))
            zEntEvent(t, t, eEventTrue);
        else
            zEntEvent(t, t, eEventFalse);
        break;

    case eEventEvaluateCounterValue:
    {
        unsigned int count = zConditional_GetCount(t);
        EventNotifyCountIs params;
        params.Value = count;
        zEntEvent(t, 0, t, eEventCountIs, &params, FE_NO);

        break;
    }

    case eEventTrue:
    case eEventFalse:
        break;


    case eEventDebugReset:
    case eEventReset:

        zConditionalReset(t);
        break;
    }
}
