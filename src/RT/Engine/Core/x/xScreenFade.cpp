// xScreenFade.cpp: written by hand, 19 of 19 functions match the original (REV0).

OG_ASSET_TYPE(ScreenFade, eBaseTypeScreenFade)

// xDecal.cpp, in front of this file in the unit, uses the class already
template World::ImmediateContext<Sext::ImmediateVertex>::~ImmediateContext();

// 0x80059810, size 0x100, line 59
void xScreenFade::load(xScreenFade::asset_type &a)
{
    memset(this, 0, sizeof(xScreenFade));
    xBaseInit(this, &a);
    baseType = eBaseTypeScreenFade;
    asset = &a;
    eventFunc = cb_dispatch;

    linkArray = NULL;
    linkArray = (LinkAsset *)(&a + 1);

    state = eScreenFadeStateOff;
    if (asset->fadeDownTime < 0.0f)
        asset->fadeDownTime = 2.0f;
    if (asset->fadeUpTime < 0.0f)
        asset->fadeUpTime = 2.0f;
    if (asset->waitTime < 0.0f)
        asset->waitTime = 2.0f;
    owner = NULL;
}

U8 xScreenFade::InterpCol(F32 t, U8 s, U8 d)
{
    U8 uval;

    F32 val = (F32)(d-s);
    val *= t;
    val += (F32)s;
    uval = (U8)val;
    return uval;
}

void xScreenFade::StartFade()
{
    if (!UIMgr::returningToTitle) {
        time_passed = 0.0f;

        if (asset->fadeDownTime > 0.0f) {
            state = eScreenFadeStateFadeDown;
        } else if (asset->waitTime > 0.0f) {
            current_color = asset->dest;
            state = eScreenFadeStateWait;
        } else if (asset->fadeUpTime <= 0.0f) {
            return;
        }

        xASSERT_L(73, ScreenFade::GlobalData::cnt_fadesInProgress>=0);
        ScreenFade::GlobalData::cnt_fadesInProgress++;
        HideHudElements();
    }
}

// 0x80059910, size 0xBC, line 133
void xScreenFade::CompleteFadeDownNow()
{
    if (state == eScreenFadeStateOff) {
        ScreenFade::GlobalData::cnt_fadesInProgress++;
        HideHudElements();
    }

    state = eScreenFadeStateWait;
    time_passed = 0.0f;
    current_color = asset->dest;

    render();
}

// 0x800599D0, size 0xBC, line 160
void xScreenFade::CompleteFadeWaitNow()
{
    if (state == eScreenFadeStateOff) {
        ScreenFade::GlobalData::cnt_fadesInProgress++;
        HideHudElements();
    }

    state = eScreenFadeStateFadeUp;
    time_passed = 0.0f;
    current_color = asset->dest;

    render();
}

// 0x80059A90, size 0x464, line 216
void xScreenFade::update(F32 seconds)
{
    if (state == eScreenFadeStateOff)
        return;
    if (globals.AutoSaving)
        return;
    xASSERT_L(121, ScreenFade::GlobalData::cnt_fadesInProgress > 0);

    time_passed += seconds;

    switch (state) {
    case eScreenFadeStateFadeDown:
        if (time_passed >= asset->fadeDownTime) {
            state = eScreenFadeStateWait;
            time_passed = 0.0f;
            current_color = asset->dest;

            zEntEvent(this, this, eEventFadeDownDone);
        } else {
            F32 percent = time_passed / asset->fadeDownTime;
            U8 r = InterpCol(percent, (g_CLEAR.rgbaU32 & 0xFF000000) >> 24, (asset->dest.rgbaU32 & 0xFF000000) >> 24);
            U8 g = InterpCol(percent, (g_CLEAR.rgbaU32 & 0xFF0000) >> 16, (asset->dest.rgbaU32 & 0xFF0000) >> 16);
            U8 b = InterpCol(percent, (g_CLEAR.rgbaU32 & 0xFF00) >> 8, (asset->dest.rgbaU32 & 0xFF00) >> 8);
            U8 a = InterpCol(percent, g_CLEAR.rgbaU32 & 0xFF, asset->dest.rgbaU32 & 0xFF);
            xColorInit(current_color, r, g, b, a);
        }
        break;
    case eScreenFadeStateWait:
        if (time_passed >= asset->waitTime) {
            state = eScreenFadeStateFadeUp;
            time_passed = 0.0f;
        }
        break;
    case eScreenFadeStateFadeUp:
        if (time_passed >= asset->fadeUpTime) {
            state = eScreenFadeStateOff;
            current_color = g_CLEAR;

            zEntEvent(this, this, eEventFadeUpDone);

            ScreenFade::GlobalData::cnt_fadesInProgress--;
            xASSERT_L(190, ScreenFade::GlobalData::cnt_fadesInProgress>=0);
            if (ScreenFade::GlobalData::cnt_fadesInProgress < 0)
                ScreenFade::GlobalData::cnt_fadesInProgress = 0;

            if (ScreenFade::GlobalData::cnt_fadesInProgress == 0)
                UnhideHudElements();
        } else {
            F32 percent = time_passed / asset->fadeUpTime;
            U8 r = InterpCol(percent, (asset->dest.rgbaU32 & 0xFF000000) >> 24, (g_CLEAR.rgbaU32 & 0xFF000000) >> 24);
            U8 g = InterpCol(percent, (asset->dest.rgbaU32 & 0xFF0000) >> 16, (g_CLEAR.rgbaU32 & 0xFF0000) >> 16);
            U8 b = InterpCol(percent, (asset->dest.rgbaU32 & 0xFF00) >> 8, (g_CLEAR.rgbaU32 & 0xFF00) >> 8);
            U8 a = InterpCol(percent, asset->dest.rgbaU32 & 0xFF, g_CLEAR.rgbaU32 & 0xFF);
            xColorInit(current_color, r, g, b, a);
        }
        break;
    }
}

// 0x80059F00, size 0x700, line 350
void xScreenFade::DrawBox(F32 x1, F32 y1, F32 x2, F32 y2, xColor_tag color, bool fill)
{
    if (sFadeEntity) {
        World::ImmediateContext<Sext::ImmediateVertex> immCtxt(sFadeEntity, 0, 4, 2, 6, false, NULL, NULL, (Graphics::PrimitiveType)144);
        if (immCtxt.Valid()) {
            U32 rgba = color.rgbaU32;

            immCtxt.verts[0].Assign(x1, y1, 2000.0f, rgba, 0.0f, 0.0f);
            immCtxt.verts[1].Assign(x2, y1, 2000.0f, rgba, 1.0f, 0.0f);
            immCtxt.verts[2].Assign(x1, y2, 2000.0f, rgba, 0.0f, 1.0f);
            immCtxt.verts[3].Assign(x2, y2, 2000.0f, rgba, 1.0f, 1.0f);

            immCtxt.indices[0] = 0;
            immCtxt.indices[1] = 1;
            immCtxt.indices[2] = 2;
            immCtxt.indices[3] = 2;
            immCtxt.indices[4] = 1;
            immCtxt.indices[5] = 3;

            Graphics::Renderable3D *rend = immCtxt.Commit();
            rend->SetViewportVisibleMask((Graphics::Viewport::VisibilityMask)2);
            immCtxt.AddToScene(World::GetPrimaryScene(), rend);
        }
    }
}

void xScreenFade::render()
{
    if (state == eScreenFadeStateOff)
        return;

    if (!zGameIsPaused() || globals.runningCinematic)
        DrawBox(-1000.0f, -1000.0f, 1000.0f, 1000.0f, current_color, true);
}

void xScreenFade::reset()
{
    state = eScreenFadeStateOff;
    owner = NULL;
    ScreenFade::GlobalData::cnt_fadesInProgress = 0;
    ScreenFade::GlobalData::deathFade = NULL;
    UnhideHudElements();

    if (UIMgr::uiDisabledWhenPadMissing) {
        zUI::AllowInput(true);
        UIMgr::uiDisabledWhenPadMissing = false;
    }
}

// 0x8005A600, size 0x4, line 425
void xScreenFade::load(xBase &data, xDynAsset &asset, size_t asset_size)
{
    xDynAssetValidate_L(236, asset, asset_size, xScreenFade::asset_type, xScreenFade::asset_type::type_name());
    ((xScreenFade&)data).load((xScreenFade::asset_type&)asset);
}

// 0x8005A610, size 0x108, line 431
void xScreenFade::update_all(F32 dt)
{
    if (typeIndex < 0)
        typeIndex = GetAssetTypeIndex(eBaseTypeScreenFade);

    zScene &scene = *xglobals->sceneCur;
    xScreenFade *it = (xScreenFade *)scene.baseList[typeIndex], *end = it + scene.baseCount[typeIndex];
    for (; it != end; it++)
        it->update(dt);
}

// 0x8005A720, size 0x14C, line 443
void xScreenFade::render_all()
{
    if (typeIndex < 0)
        typeIndex = GetAssetTypeIndex(eBaseTypeScreenFade);

    zScene &scene = *xglobals->sceneCur;
    xScreenFade *it = (xScreenFade *)scene.baseList[typeIndex], *end = it + scene.baseCount[typeIndex];
    for (; it != end; it++)
        it->render();
}

// 0x8005A870, size 0xFC, line 455
void xScreenFade::SceneInit()
{
    sFadeEntity = NULL;

    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(xUIDMgrFindUID(xStrHash("ScreenFade_Imm2sModelRef")), true);
    if (goodie)
        sFadeEntity = (World::ImmediatePrototypeEntity *)goodie->entityHandle.entity;
}

// 0x8005A970, size 0x1CC, line 464
void xScreenFade::cb_dispatch(xBase *from, xBase *to, U32 event, Sext::EventAny *params)
{
    xASSERT_L(261, to != 0);
    xScreenFade &e = (xScreenFade &)*to;
    xASSERT_L(263, e.baseType == eBaseTypeScreenFade);

    switch (event) {
    case eEventSceneEnd:
    case eEventDebugReset:
    case eEventReset:
        e.reset();
        break;
    case eEventStartFade:
        if (!e.IsFading()) {
            e.owner = from;
            e.StartFade();
        }
        break;
    }
}

// 0x8005AB40, size 0x18, line 493
int xScreenFade_FadeInProgress()
{
    return ScreenFade::GlobalData::cnt_fadesInProgress > 0;
}

// 0x8005AB60, size 0x21C, line 499
void xScreenFade::HideHudElements()
{
    if (xglobals->players.numPlayers == 1) {
        if (xglobals->players.playerArray[0]->IsWallePlayer())
            ScreenFade::GlobalData::hiddenHud = (zScaleform *)zSceneFindObject(xUIDMgrFindUID(0x5F36E261));
        else if (xglobals->players.playerArray[0]->IsEvePlayer())
            ScreenFade::GlobalData::hiddenHud = (zScaleform *)zSceneFindObject(xUIDMgrFindUID(0xDC4DF9FB));

        if (ScreenFade::GlobalData::hiddenHud) {
            Sext::SetASVariable myParams;
            myParams.param0.Set("_root._visible");
            myParams.param1 = 0;
            myParams.param2.internalUid = 0;
            zEntEvent(NULL, ScreenFade::GlobalData::hiddenHud, eEventSetASVariable, &myParams);
        }

        ScreenFade::GlobalData::hiddenPippers = (zScaleform *)zSceneFindObject(xUIDMgrFindUID(0x8CA497C2));
        if (ScreenFade::GlobalData::hiddenPippers) {
            Sext::SetASVariable myParams;
            myParams.param0.Set("_root._visible");
            myParams.param1 = 0;
            myParams.param2.internalUid = 0;
            zEntEvent(NULL, ScreenFade::GlobalData::hiddenPippers, eEventSetASVariable, &myParams);
        }
    }
}

void xScreenFade::UnhideHudElements()
{
    if (ScreenFade::GlobalData::hiddenHud) {
        Sext::SetASVariable myParams;
        myParams.param0.Set("_root._visible");
        myParams.param1 = 1;
        myParams.param2.internalUid = 0;
        zEntEvent(NULL, ScreenFade::GlobalData::hiddenHud, eEventSetASVariable, &myParams);
        ScreenFade::GlobalData::hiddenHud = NULL;
    }

    if (ScreenFade::GlobalData::hiddenPippers) {
        Sext::SetASVariable myParams;
        myParams.param0.Set("_root._visible");
        myParams.param1 = 1;
        myParams.param2.internalUid = 0;
        zEntEvent(NULL, ScreenFade::GlobalData::hiddenPippers, eEventSetASVariable, &myParams);
        ScreenFade::GlobalData::hiddenPippers = NULL;
    }
}

// 0x8005AD80, size 0x234, line 557
F32 xScreenFade::StartDeathFadeOut(zCommonPlayer *player, F32 timeRemaining)
{
    if (xglobals->players.numPlayers == 1) {
        if (!ScreenFade::GlobalData::deathFade) {
            if (player->IsWallePlayer())
                ScreenFade::GlobalData::deathFade = (xScreenFade *)zSceneFindObject(xUIDMgrFindUID(0x834B89E9));
            else if (player->IsEvePlayer())
                ScreenFade::GlobalData::deathFade = (xScreenFade *)zSceneFindObject(xUIDMgrFindUID(0x364C4933));
        }

        if (ScreenFade::GlobalData::deathFade) {
            if (!ScreenFade::GlobalData::hiddenHud)
                HideHudElements();

            if (!ScreenFade::GlobalData::deathFade->IsFading() && ScreenFade::GlobalData::deathFade->asset->fadeDownTime >= timeRemaining)
                cb_dispatch(NULL, ScreenFade::GlobalData::deathFade, eEventStartFade, NULL);

            return ScreenFade::GlobalData::deathFade->asset->fadeDownTime;
        }
    }

    return 0.0f;
}
