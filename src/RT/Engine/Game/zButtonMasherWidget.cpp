// zButtonMasherWidget.cpp: written by hand, 14 of 14 functions match the original (REV0).

OG_ASSET_TYPE(Button_Masher_Widget, eBaseTypeButtonMasherWidget)


// 0x8008A410, size 0x18, line 40
void zButtonMasherController::Init()
{
    objectCount = 0;
    objectArray = NULL;
}

// 0x8008A430, size 0x8C, line 46
void zButtonMasherController::UpdateAll(float dt)
{
    for (int i = 0; i < objectCount; i++)
        objectArray[i]->Update(dt);
}

// inlined everywhere, debug size 0x20
namespace zButtonMasherController {
inline int AddToObjectCount()
{
    int t = objectCount;
    objectCount++;
    return t;
}
}

// inlined everywhere, debug size 0x114
namespace zButtonMasherController {
inline void InsertInObjectArray(zButtonMasherMashChecker *inObj, int idx)
{
    if (objectArray == NULL)
        objectArray = (zButtonMasherMashChecker **)xMEMALLOC(objectCount * sizeof(zButtonMasherMashChecker *), 0, eMemMgrTag_UI, 0);

    xASSERT(idx < objectCount);
    objectArray[idx] = inObj;
}
}

// 0x8008A4C0, size 0xC4, line 74
zButtonMasherMashChecker::zButtonMasherMashChecker(zButtonMasherWidgetAsset *theAsset)
{
    xBaseInit(this, theAsset);

    xASSERT(theAsset->playerId);
    zPlayer *player = (zPlayer *)zSceneFindObject(theAsset->playerId);
    xASSERT(player);

    eventFunc = EventCB;



    linkArray = (LinkAsset *)(theAsset + 1);

    asset = theAsset;

    privateFlags.on = false;
    privateFlags.doCalcRate = false;

    curRate = 0.0f;
    curVelocity = 0.0f;
    timer = 0.0f;
    button = asset->buttonId;

    playerInput = player->GetPlayerInput();
    ResetButton();

    objectArrayIdx = zButtonMasherController::AddToObjectCount();
}

// 0x8008A590, size 0x10, line 104
void zButtonMasherMashChecker::Init(xBase &data, xDynAsset &asset, unsigned long)
{

    new (&data) zButtonMasherMashChecker((zButtonMasherWidgetAsset *)&asset);
}

// 0x8008A5A0, size 0xEC, line 135
inline void zButtonMasherMashChecker::EventCB(xBase *, unsigned int toEvent, Sext::EventAny *)
{
    switch (toEvent)
    {
    case eEventSceneEnter:
        zButtonMasherController::InsertInObjectArray(this, objectArrayIdx);

    case eEventStart:
        if (!privateFlags.on)
            zEntEvent(this, eEventNoRateThreshold);
        privateFlags.on = true;
        break;

    case eEventStop:
        privateFlags.on = false;
        break;
    }
}

// line 135, expanded wherever it is used
void zButtonMasherMashChecker::EventCB(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    xASSERT(to);

    zButtonMasherMashChecker *obj = (zButtonMasherMashChecker *)to;

    xASSERT(obj->baseType == eBaseTypeButtonMasherWidget);
    obj->EventCB(from, toEvent, genericParams);
}

// 0x8008A690, size 0x8, line 145
bool zButtonMasherMashChecker::CycleDone()
{
    return cycleDone;
}

// 0x8008A6A0, size 0x3C0, line 150
void zButtonMasherMashChecker::Update(float dt)
{
    if (!privateFlags.on) {
        return;
    }

    timer += dt;

    float retRate = 0.0f;

    if (cycleDone) {
        ResetButton();

        if (!privateFlags.doCalcRate) {
            retRate = 0.0f;
            privateFlags.doCalcRate = true;
        } else {
            retRate = 1.0f / timer - curRate;
        }

        timer = 0.0f;
    }
    else if (timer > asset->decayTime) {
        privateFlags.doCalcRate = false;
        if (asset->decayRate != 0.0f && curRate > asset->decayRate * dt) {
            retRate = -asset->decayRate * dt;
        } else {
            retRate = -curRate;
        }
    }

    if (curRate < asset->lowRateThreshold) {
        if (curRate + retRate > asset->highRateThreshold) {
            zEntEvent(this, eEventHighRateThreshold);
        }
        else if (curRate + retRate > asset->medRateThreshold) {
            zEntEvent(this, eEventMedRateThreshold);
        }
        else if (curRate + retRate > asset->lowRateThreshold) {
            zEntEvent(this, eEventLowRateThreshold);
        }
    }
    else if (curRate < asset->medRateThreshold) {
        if (curRate + retRate > asset->highRateThreshold) {
            zEntEvent(this, eEventHighRateThreshold);
        }
        else if (curRate + retRate > asset->medRateThreshold) {
            zEntEvent(this, eEventMedRateThreshold);
        }
        else if (curRate + retRate > asset->lowRateThreshold) {
        } else {
            zEntEvent(this, eEventNoRateThreshold);
        }
    }
    else if (curRate < asset->highRateThreshold) {
        if (curRate + retRate > asset->highRateThreshold) {
            zEntEvent(this, eEventHighRateThreshold);
        }
        else if (curRate + retRate > asset->medRateThreshold) {
        }
        else if (curRate + retRate > asset->lowRateThreshold) {
            zEntEvent(this, eEventLowRateThreshold);
        } else {
            zEntEvent(this, eEventNoRateThreshold);
        }
    } else {
        if (curRate + retRate > asset->highRateThreshold) {
        }
        else if (curRate + retRate > asset->medRateThreshold) {
            zEntEvent(this, eEventMedRateThreshold);
        }
        else if (curRate + retRate > asset->lowRateThreshold) {
            zEntEvent(this, eEventLowRateThreshold);
        } else {
            zEntEvent(this, eEventNoRateThreshold);
        }
    }

    curRate += retRate;

    if (playerInput->Pressed((zPlayerInputNS::Action)(1 << button), false, false))
        pressed = true;
    if (pressed && playerInput->Released((zPlayerInputNS::Action)(1 << button), false, false))
        cycleDone = true;
}

// 0x8008AA60, size 0x10, line 269
void zButtonMasherMashChecker::ResetButton()
{
    cycleDone = false;
    pressed = false;
}
