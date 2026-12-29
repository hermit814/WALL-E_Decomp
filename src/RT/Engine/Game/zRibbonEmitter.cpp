// zRibbonEmitter.cpp: written by hand, 12 of 12 functions match the original (REV0).

OG_ASSET_TYPE(RibbonEmitter, eBaseTypeRibbonEmitter)

// 0x801AE940, size 0x114, line 24
void zRibbonEmitter::Init(xBase &data, xDynAsset &asset, size_t asset_size)
{

    ((zRibbonEmitter &)data).init((Sext::RibbonEmitter &)asset);
}

// 0x801AEA60, size 0x114, line 30
void zRibbonEmitter::init(Sext::RibbonEmitter &ribbonEmitter)
{
    asset = &ribbonEmitter;
    xBaseInit(this, asset);

    baseType = eBaseTypeRibbonEmitter;
    eventFunc = OnEvent;

    linkArray = &asset->EventLinksNew;

    ribbonEffect = (zRibbon *)zSceneFindObject(asset->ribbon.Get());
    ribbon = ribbonEffect->createRibbon();

    flags = 0;
    time = 0.0f;
}

// 0x801AEB80, size 0x6C, line 47
void zRibbonEmitter::emit(void *owner)
{
    if (ribbon)
    {
        ribbonEffect->emit(ribbon, *GetMat());
    }
}

// 0x801AEBF0, size 0x54, line 56
void zRibbonEmitter::ResetMat()
{
    baseTransform.SetOrientation((const xVec3 &)asset->rot);
    baseTransform.SetPos((const xVec3 &)asset->pos);
}

// 0x801AEC50, size 0x144, line 63
void zRibbonEmitter::OnEvent(xBase *from, xBase *to, U32 toEvent, Sext::EventAny *genericParams)
{
    zRibbonEmitter *us = (zRibbonEmitter *)to;

    switch (toEvent)
    {
    case eEventReset:
        us->setActive(false);
        break;

    case eEventActivate:
    {
        us->setActive(true);
        us->time = -1.0f;
        if (genericParams)
            us->time = *(F32 *)genericParams;
        if (us->time <= 0.0f)
            us->time = -1.0f;
        break;
    }
    case eEventDeactivate:
        us->setActive(false);
        break;
    }
}

// 0x801AEDA0, size 0xB0, line 92
void zRibbonEmitter::setActive(bool active)
{
    if (active)
    {
        flags |= 1;
        ResetMat();
        ribbonEffect->setInitialProperties(*GetMat(), offset, vel, NULL);
    }
    else
    {
        flags &= ~1;
        if (ribbon)
        {
            xFXRibbon *oldRibbon = ribbon;
            oldRibbon->clear();
            zFXRibbonPoolDelete(oldRibbon);
        }
    }
}
