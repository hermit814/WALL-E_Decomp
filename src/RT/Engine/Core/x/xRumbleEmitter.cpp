// xRumbleEmitter.cpp: written by hand, 27 of 28 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xRumbleEmitter.cpp):
//   xRumble::effect::Init

// 0x80057560, size 0x1A8, line 456
// !! not matching yet, text of rat xRumbleEmitter.cpp:267
bool xRumble::FreezableObjectEffect::GetIntensity(const xVec3 &position, float &intensity) const
{
    intensity = 0.0f;

    if (!pEffectAsset) {
        return false;
    }

    F32 distSqrd = xVec3Dist2(&mModifiableAsset.position, &position);

    if (distSqrd > mRadiusSqrd) {
        return false;
    }

    if (mModifiableAsset.onlyRumbleOnY && !xeq(mModifiableAsset.position.y / position.y, 1.0f, 0.1f)) {
        return false;
    }

    if (mModifiableAsset.onlyOnFloor) {
        xFAIL_ONCE("%s", "OnlyOnFloor is ignored by the FreezableObject Rumble Effect.");
    }

    if (mModifiableAsset.fallOff) {
        intensity = pEffectAsset->intensity * (1.0f - xsqrt(distSqrd) / mModifiableAsset.radius);
    } else {
        intensity = pEffectAsset->intensity;
    }

    return true;
}

// 0x80057710, size 0x1C, line 493
void xRumble::FreezableObjectEffect::UpdatePosition(xVec3 &newPosition)
{
    mModifiableAsset.position = newPosition;
}

OG_ASSET_TYPE(Rumble, eBaseTypeRumble)
OG_ASSET_TYPE(Rumble_Box_Emitter, eBaseTypeRumbleBoxEmitter)
OG_ASSET_TYPE(Rumble_Spherical_Emitter, eBaseTypeRumbleSphericalEmitter)




namespace {
// 0x80056930, size 0x4B8, line 43
void emitter_EventCB(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    switch (toEvent)
    {
    case eEventStartRumbleEffect:
    {
        S32 *params = (S32 *)genericParams;
        U32 whichViewport = params[0] - 1;
        xRumble::emitterBase *pEffect = (xRumble::emitterBase *)to;

        if (pEffect->pEffectAsset->focusType == 0)
        {
            S32 startidx = -1;
            while (true)
            {
                startidx = zViewportGetNextPlayer(whichViewport, startidx);
                if (startidx < 0)
                    break;

                zPlayerInput *pad = xglobals->players[startidx]->GetPlayerInput();
                if (!pad->IsPadDisabled())
                {
                    xRumble::Manager::Get().Add(whichViewport, pad, (xRumble::emitterBase *)to);
                }
            }
        }
        else
        {
            S32 playerIndex = -1;
            switch (pEffect->pEffectAsset->focusType)
            {
            case 1:
                playerIndex = 0;
                break;
            case 2:
                playerIndex = 1;
                break;
            case 3:
                playerIndex = 2;
                break;
            case 4:
                playerIndex = 3;
                break;
            }
            if (playerIndex >= 0)
            {
                for (S32 i = 0; i < xglobals->players.numPlayers; i++)
                {
                    if (playerIndex == xglobals->players[i]->playerIndex)
                    {
                        xRumble::Manager::Get().Add(whichViewport, xglobals->players[i]->GetPlayerInput(), (xRumble::emitterBase *)to);
                        break;
                    }
                }
            }
        }
        break;
    }
    case eEventStopRumbleEffect:
    {
        S32 *params = (S32 *)genericParams;
        U32 whichViewport = params[0] - 1;
        xRumble::emitterBase *pEffect = (xRumble::emitterBase *)to;

        if (pEffect->pEffectAsset->focusType == 0)
        {
            S32 startidx = -1;
            while (true)
            {
                startidx = zViewportGetNextPlayer(whichViewport, startidx);
                if (startidx < 0)
                    break;

                zPlayerInput *pad = xglobals->players[startidx]->GetPad();
                if (!pad->IsPadDisabled())
                {
                    xRumble::Manager::Get().Stop(whichViewport, pad, pEffect);
                }
            }
        }
        else
        {
            S32 playerIndex = -1;
            switch (pEffect->pEffectAsset->focusType)
            {
            case 1:
                playerIndex = 0;
                break;
            case 2:
                playerIndex = 1;
                break;
            case 3:
                playerIndex = 2;
                break;
            case 4:
                playerIndex = 3;
                break;
            }
            if (playerIndex >= 0)
            {
                for (S32 i = 0; i < xglobals->players.numPlayers; i++)
                {
                    if (playerIndex == xglobals->players[i]->playerIndex)
                    {
                        xRumble::Manager::Get().Stop(whichViewport, xglobals->players[i]->GetPlayerInput(), pEffect);
                        break;
                    }
                }
            }
        }
        break;
    }
    }
}
}

// inlined everywhere, debug size 0x1b4
void xRumble::effectAsset::AddTweaks(const char *prefix)
{
    xAUTOTWEAK_VAR(prefix, time, 0, 100, NULL, NULL, 0, false);
    xAUTOTWEAK_VAR(prefix, intensity, 0, 1, NULL, NULL, 0, false);
    xAUTOTWEAK_VAR(prefix, priority, 0, 255, NULL, NULL, 0, false);
    xAUTOTWEAK_VAR(prefix, param1, 0, 255, NULL, NULL, 0, false);
    xAUTOTWEAK(prefix, "Screen Shake|magnitude", &shakeMagnitude, 0, 100, NULL, NULL, 0, false);
    xAUTOTWEAK(prefix, "Screen Shake|cycle max", &shakeCycleMax, 0, 100, NULL, NULL, 0, false);
    xAUTOTWEAK(prefix, "Screen Shake|Rot mag", &shakeRotationalMagnitude, 0, 100, NULL, NULL, 0, false);
    xAUTOTWEAK_BOOL(prefix, "Screen Shake|shake Y axis", &shakeY, NULL, NULL, 0, false);
}

// 0x80056DF0, size 0x150, line 211
float xRumble::effectAsset::GetIntensity(float currentTime, float totalTime) const
{
    switch (this->type) {
    case 0:
        return 1.0f;
    case 1: {
        float pulsePeriod = this->param1 + this->param2;
        if (currentTime - pulsePeriod * (float)(unsigned int)(currentTime / pulsePeriod) < this->param1) {
            return 1.0f;
        }
        return 0.0f;
    }
    case 2: {
        float t1 = 6.2831855f * this->param1 * currentTime;
        float result = (1.0f - (float)cos(t1)) / 2.0f;
        return result;
    }
    case 3:
        if (totalTime - currentTime <= this->param1) {
            return (totalTime - currentTime) / this->param1;
        }
        return 1.0f;
    case 4:
        if (currentTime < this->param1) {
            return currentTime / this->param1;
        }
        return 1.0f;
    default:
        return 0.0f;
    }
}



// inlined everywhere (text of rat xScene.cpp:150)
static const char* xSceneID2Name(xScene* sc, U32 id)
{
    xASSERT_L(283, sc);
    if (!sc)
        return "";

    if (sc->id2Name)
        return sc->id2Name(id);
    return NULL;
}

// inlined everywhere, debug size 0x64
void xRumble::effect::AddTweaks()
{
    char prefix[256];
    sprintf(prefix, "FX|Rumble|Effect|%s|", xSceneID2Name(xglobals->sceneCur, id));
    pEffectAsset->AddTweaks(prefix);
}

// 0x80056FE0, size 0xEC, line 295
static inline void xBaseInit_(xBase *b, const xBaseAsset *a) {
    b->id = a->id;
    b->baseType = a->baseType;
    b->baseFlags = a->baseFlags;
    b->linkArray = 0;
    b->baseFlags |= 4;
}
static inline void *xSTFindAsset_(unsigned long long id, unsigned int *size) {
    if (id == 0) return 0;
    Overseer::Goodie *goodie = Overseer::GetScadManager()->FindGoodie(id, true);
    if (goodie) {
        unsigned int n = goodie->GetAssetSize();
        if (size) *size = n;
        return goodie->GetAsset();
    }
    return 0;
}
inline xRumble::boxEmitter::boxEmitter(boxEmitterAsset *a) {
    xBaseInit_(this, a);
    pEffectAsset = (xRumble::effectAsset *)xSTFindAsset_(a->effectID, 0);
    pAsset = a;
    eventFunc = emitter_EventCB;
    linkArray = (LinkAsset *)((char *)a + 0x44);
}
// 0x80056FE0, size 0xEC, line 295
void xRumble::boxEmitter::Init(xBase &data, xDynAsset &asset, unsigned long asset_size)
{
    new (&data) xRumble::boxEmitter((boxEmitterAsset *)&asset);
}


// 0x800570D0, size 0x120, line 320
bool xRumble::boxEmitter::GetIntensity(const xVec3 &playerPos, float &intensity) const
{
    intensity = 0.0f;
    if (xglobals->players.playerArray[1]->zPlayerFlags & 0x40000) {
        xglobals->players.playerArray[1]->IsDead();
    }
    bool result;
    if (this->pAsset->onlyOnFloor) {
        result = false;
    } else {
        int v1 = 0;
        if (playerPos.x >= this->pAsset->minCorner.x && playerPos.y >= this->pAsset->minCorner.y && playerPos.z >= this->pAsset->minCorner.z && playerPos.x <= this->pAsset->maxCorner.x && playerPos.y <= this->pAsset->maxCorner.y && playerPos.z <= this->pAsset->maxCorner.z) {
            v1 = 1;
        }
        bool v2;
        if (v1) {
            v2 = true;
            intensity = this->pEffectAsset->intensity;
        } else {
            v2 = false;
        }
        result = v2;
    }
    return result;
}


inline xRumble::sphericalEmitter::sphericalEmitter(sphericalEmitterAsset *a) {
    xBaseInit_(this, a);
    pAsset = a;
    eventFunc = emitter_EventCB;
    pEffectAsset = (xRumble::effectAsset *)xSTFindAsset_(a->effectID, 0);
    radiusSqrd = a->radius * a->radius;
    linkArray = (LinkAsset *)((char *)a + 0x3c);
}
// 0x800571F0, size 0xF8, line 345
void xRumble::sphericalEmitter::Init(xBase &data, xDynAsset &asset, unsigned long asset_size)
{
    new (&data) xRumble::sphericalEmitter((sphericalEmitterAsset *)&asset);
}


// 0x800572F0, size 0x224, line 367
// !! not matching yet, text of rat xRumbleEmitter.cpp:194
bool xRumble::sphericalEmitter::GetIntensity(const xVec3 &playerPos, float &intensity) const
{
    intensity = 0.0f;
    F32 distSqrd = xVec3Dist2(&pAsset->position, &playerPos);
    if (distSqrd > radiusSqrd) {
        return false;
    }
    if (pAsset->onlyRumbleOnY && !xeq(pAsset->position.y / playerPos.y, 1.0f, 0.1f)) {
        return false;
    }
    S32 charIndex = 0;
    if (CURPLAYERS[1]->Get_humanPlayer() && !CURPLAYERS[1]->IsDead())
        charIndex = 1;
    if (pAsset->onlyOnFloor && !CURPLAYERS[charIndex]->IsFloorColliding()) {
        return false;
    }

    if (pAsset->fallOff) {
        intensity = pEffectAsset->intensity * (1.0f - xsqrt(distSqrd) / pAsset->radius);
    } else {
        intensity = pEffectAsset->intensity;
    }
    return true;
}

// 0x80057540, size 0x20, line 398
void xRumble::sphericalEmitter::UpdatePosition(const xVec3 &playerPos) const
{
    xASSERT_L(291, pAsset);
    pAsset->position = playerPos;
}
