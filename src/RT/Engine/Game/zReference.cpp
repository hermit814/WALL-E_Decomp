// zReference.cpp: written by hand, 8 of 8 functions match the original (REV0).

// WALL-E (Wii) decompilation: references, objects that forward events to another object











OG_ASSET_TYPE(Reference, eBaseTypeReference)




void zReferenceInit(zReference *t, zReferenceAsset *a);











// size 0xD4
// 0x801906C0, size 0xD4, line 51
void zReferenceInit(xBase &data, xDynAsset &asset, size_t asset_size)
{
    zReferenceInit((zReference *)&data, (zReferenceAsset *)&asset);
}

// expanded in the function above, debug size 0x1D4
void zReferenceInit(zReference *t, zReferenceAsset *a)
{
    xBaseInit(t, a);

    t->current = NULL;
    if (a->initial.Get())
    {
        t->current = zSceneFindObject(a->initial.Get());
        xASSERT(t->current != t);
    }
    t->eventFunc = zReferenceEventCB;
}





// size 0x14C
// 0x801907A0, size 0x14C, line 75
void zReferenceEventCB(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    EventActionOneWidget *params = (EventActionOneWidget *)genericParams;
    zReference *ref = (zReference *)to;
    xBase *toParamWidgetPtr = NULL;
    if (params && params->paramWidgetAssetID.Get())
    {
        toParamWidgetPtr = zSceneFindObject(params->paramWidgetAssetID.Get());

        if (!toParamWidgetPtr) toParamWidgetPtr = (xBase *)xSTFindAsset(params->paramWidgetAssetID.Get(), NULL);
    }

    if (toEvent == eEventSetReference)
    {
        ref->current = toParamWidgetPtr;
    } else if (toEvent == eEventCopyReference)
    {
        ref->current = ((zReference *)toParamWidgetPtr)->current;
    } else if (ref->current && ref->current->eventFunc)
        zEntEvent(from, ref->current, toEvent, genericParams);

}

// expanded in HelpSaveXBase, debug size 0x13C
void zReferenceSave(zReference *ent, xSerial *s)
{
    xASSERT(ent);
    xASSERT(s);

    xBaseSave(ent, s);

    if (ent->current)
        s->Write(ent->current->id);
    else
        s->Write((U64)0);
}

// expanded in HelpLoadXBase, debug size 0x168
void zReferenceLoad(zReference *ent, xSerial *s)
{
    xASSERT(s);

    xBaseLoad(ent, s);

    U64 id;
    s->Read(&id);

    if (ent)
    {
        if (id)
            ent->current = zSceneFindObject(id);
        else
            ent->current = NULL;
    }
}
