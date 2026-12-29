// zDecalEmitter.cpp: written by hand, 11 of 11 functions match the original (REV0).

OG_ASSET_TYPE(DecalEmitter, eBaseTypeDecalEmitter)

// 0x800C6EE0, size 0xA4, line 24
void zDecalEmitter::Init(void *data, void *asset)
{
    xBaseInit((xBase *)data, (xBaseAsset *)asset);

    ((zDecalEmitter *)data)->init(*(Sext::DecalEmitter *)asset);
}

// 0x800C6F90, size 0x8C, line 30
void zDecalEmitter::init(Sext::DecalEmitter &decalEmitter)
{
    asset = &decalEmitter;

    xBaseInit(this, asset);
    baseType = eBaseTypeDecalEmitter;
    eventFunc = OnEvent;

    linkArray = &asset->EventLinksNew;

    decal = (zDecal *)zSceneFindObject(asset->decal.Get());
    ResetMat();
}

// 0x800C7020, size 0x54, line 44
void zDecalEmitter::ResetMat()
{
    baseTransform.SetOrientation((const xVec3 &)asset->rot);
    baseTransform.SetPos((const xVec3 &)asset->pos);
}

// 0x800C7080, size 0x34, line 66
void zDecalEmitter::OnEvent(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    zDecalEmitter *us = (zDecalEmitter *)to;
    switch (toEvent)
    {
    case eEventEmit:
        if (us->decal)
            us->decal->emit(*us->GetMat());
        break;
    }
}

// 0x800C70C0, size 0x44, line 82
void zDecalEmitter::emit(U32 owner)
{
    if (decal)
    {
        if (owner && decal->emitInfo)
            decal->emitInfo->owner = owner;
        decal->emit(*GetMat());
    }
}
