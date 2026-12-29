// xRumbleManager.cpp: written by hand, 11 of 11 functions match the original (REV0).

#define k_XRUMBLE_MAX_EFFECTS 16
#define kMaxRumblingPads 4

float effectInternal::GetIntensity(const xVec3 &playerPos)
{
    F32 intensity = 0.0f;
    const xRumble::effectAsset* pAsset = pEmitter->pEffectAsset;
    if (pEmitter->GetIntensity(playerPos, intensity)) {
        intensity *= pAsset->GetIntensity(pEmitter->pEffectAsset->time - timeToLive, pEmitter->pEffectAsset->time);
        F32 magFraction = intensity / pAsset->intensity;
        prevMagFraction = magFraction;
    }
    return intensity;
}

void padInfo::FindNewExclusive()
{
    m_currentExclusive = NULL;
    U32 maxPriority = 0;
    for (U32 i = 0; i < k_XRUMBLE_MAX_EFFECTS; i++) {
        if (m_effects[i].pEmitter && (m_effects[i].rumbleForever || m_effects[i].timeToLive > 0.0f)) {
            U32 currentPriority = m_effects[i].pEmitter->pEffectAsset->priority;
            if (currentPriority > maxPriority) {
                m_currentExclusive = &m_effects[i];
                maxPriority = currentPriority;
            }
        }
    }
}

void xRumble::Manager::store(padInfo *pInfo, const xRumble::emitterBase *pEmitter, effectInternal *pEffectInternal, float timeToLive, bool rumbleForever)
{
    pEffectInternal->pEmitter = (xRumble::emitterBase *)pEmitter;
    pEffectInternal->timeToLive = timeToLive;
    pEffectInternal->rumbleForever = rumbleForever;
    if (!pInfo->m_currentExclusive && pEffectInternal->pEmitter->pEffectAsset->priority > 0) {
        pInfo->m_currentExclusive = pEffectInternal;
    }
}

// 0x80057750, size 0x4CC, line 83
bool xRumble::Manager::Add(unsigned int viewportIdx, int port, xRumble::emitterBase *pEmitter)
{
    if (!pEmitter)
        return false;

    if (port == -1 || !zScaleform::IsPlayerActive(port))
        return false;

    padInfo* pInfo = &m_padInfo[port];
    F32 timeToLive = pEmitter->pEffectAsset->time;
    bool rumbleForever = (pEmitter->pEffectAsset->time == 0.0f);

    effectInternal* currentExclusive = pInfo->m_currentExclusive;
    const xRumble::emitterBase* pCurrentEmitter = NULL;
    if (pInfo->m_currentExclusive)
        pCurrentEmitter = pInfo->m_currentExclusive->pEmitter;

    if (pCurrentEmitter && pEmitter->pEffectAsset->id != 0 && pEmitter->pEffectAsset->id == pCurrentEmitter->pEffectAsset->id)
    {
        store(pInfo, pEmitter, pInfo->m_currentExclusive, timeToLive, rumbleForever);
        pInfo->m_currentExclusive = NULL;
        if (pEmitter->pEffectAsset->priority == 0)
            pInfo->FindNewExclusive();
        return true;
    }

    U32 effectPriority = pEmitter->pEffectAsset->priority;
    if (currentExclusive &&
        ((effectPriority != 0 && currentExclusive->pEmitter->pEffectAsset->priority >= effectPriority) || effectPriority == 0) &&
        (currentExclusive->rumbleForever || currentExclusive->timeToLive >= timeToLive))
        return false;

    effectInternal* freeEffect = NULL;
    for (U32 i = 0; i < k_XRUMBLE_MAX_EFFECTS; i++)
    {
        if (pEmitter->pEffectAsset->id != 0 && pInfo->m_effects[i].pEmitter && pEmitter->pEffectAsset->id == pInfo->m_effects[i].pEmitter->pEffectAsset->id)
        {
            if (pEmitter->pEffectAsset->shakeMagnitude != 0.0f || pEmitter->pEffectAsset->shakeRotationalMagnitude != 0.0f)
            {
                zViewportGetCamera(viewportIdx)->FXShake(pEmitter->pEffectAsset->time, pEmitter->pEffectAsset->shakeMagnitude, pEmitter->pEffectAsset->shakeCycleMax, pEmitter->pEffectAsset->shakeRotationalMagnitude, 0.0f, NULL, NULL, false);
            }

            store(pInfo, pEmitter, &pInfo->m_effects[i], timeToLive, rumbleForever);
            return true;
        }
        if (!freeEffect && !pInfo->m_effects[i].rumbleForever && pInfo->m_effects[i].timeToLive <= 0.0f)
            freeEffect = &pInfo->m_effects[i];
    }
    xASSERT_FMT_L(149, freeEffect, "number of current rumblings has exceeded the limit.");
    if (freeEffect)
        store(pInfo, pEmitter, freeEffect, timeToLive, rumbleForever);

    if (pEmitter->pEffectAsset->shakeMagnitude != 0.0f || pEmitter->pEffectAsset->shakeRotationalMagnitude != 0.0f)
    {
        zViewportGetCamera(viewportIdx)->FXShake(pEmitter->pEffectAsset->time, pEmitter->pEffectAsset->shakeMagnitude, pEmitter->pEffectAsset->shakeCycleMax, pEmitter->pEffectAsset->shakeRotationalMagnitude, 0.0f, NULL, NULL, false);
    }

    return true;
}

// 0x80057C20, size 0x18C, line 168
static inline unsigned int StrHash__(const char *a0) {
 unsigned int i = 0;
 while (*a0) {
  char c = *a0;
  i = (signed char)(c - ((c >> 1) & (*a0 & 32))) + i * 131;
  a0++;
 }
 return i;
}
static inline unsigned long long FindUID__(unsigned int nameHash) {
 int t1 = xSTAssetCountByType(0x49bc0000);
 int i = 0;
 while (i < t1) {
  void *t2 = xSTFindAssetByType(0x49bc0000, i, 0);
  if (((xUIDMgrAsset *)t2)->nameHash == nameHash) {
   return ((xUIDMgrAsset *)t2)->aid;
  }
  i++;
 }
 return 0x0ULL;
}
// 0x80057C20, size 0x18C, line 168
bool xRumble::Manager::Add(unsigned int viewportIdx, zPlayerInput *pad, xRumble::emitterBase *pEmitter)
{
 if (!this->rumbleEnabledAll) {
  return false;
 }
 if (!pEmitter) {
  return false;
 }
 if (!pad) {
  return false;
 }
 int counter = 0; int i;
 for (i = 0; i < xglobals->players.numPlayers; i++) {
  if (xglobals->players.playerArray[i]->IsDead()) {
   if (pEmitter->pEffectAsset->id != FindUID__(StrHash__("VibrationSet"))) {
    counter++;
   }
  }
 }
 if (counter == xglobals->players.numPlayers) {
  return false;
 }
 return this->Add(viewportIdx, zPlayerInputNS::GetGamePort(pad), pEmitter);
}

bool xRumble::Manager::Stop(unsigned int viewportIdx, zPlayerInput *pad, xRumble::emitterBase *pEmitter)
{
    padInfo* pInfo = &m_padInfo[zPlayerInputNS::GetGamePort(pad)];
    for (U32 i = 0; i < k_XRUMBLE_MAX_EFFECTS; i++) {
        if (pInfo->m_effects[i].pEmitter && pEmitter->pEffectAsset == pInfo->m_effects[i].pEmitter->pEffectAsset) {
            pInfo->m_effects[i].timeToLive = 0.0f;
            pInfo->m_effects[i].rumbleForever = false;
            if (pEmitter->pEffectAsset->shakeMagnitude != 0.0f || pEmitter->pEffectAsset->shakeRotationalMagnitude != 0.0f)
                zViewportGetCamera(viewportIdx)->FXShake(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, NULL, NULL, false);
            return true;
        }
    }
    return false;
}

// 0x80057DB0, size 0x52C, line 230
void xRumble::Manager::Update(zPlayerInput *pad, const xVec3 &playerPos, float timeElapsed, bool bPauseState)
{
    U32 gamePort = zPlayerInputNS::GetGamePort(pad);

    if (!pad || gamePort >= kMaxRumblingPads)
        return;

    padInfo* pInfo = &m_padInfo[gamePort];

    for (U32 i = 0; i < k_XRUMBLE_MAX_EFFECTS; i++)
    {
        if (pInfo->m_effects[i].pEmitter)
        {
            if (!bPauseState || pInfo->m_effects[i].pEmitter->pEffectAsset->rumbleInPause)
            {
                if (pInfo->m_effects[i].timeToLive >= 0.0f)
                    pInfo->m_effects[i].timeToLive -= timeElapsed;
            }
        }
    }

    F32 intensity = 0.0f;
    if (pInfo->m_currentExclusive)
    {
        F32 timeToLive = pInfo->m_currentExclusive->timeToLive;
        if (pInfo->m_currentExclusive->rumbleForever)
        {
            if (pInfo->m_currentExclusive && (!bPauseState || pInfo->m_currentExclusive->pEmitter->pEffectAsset->rumbleInPause))
                intensity = pInfo->m_currentExclusive->GetIntensity(playerPos);
        }
        else
        {
            pInfo->FindNewExclusive();
            if (pInfo->m_currentExclusive && (!bPauseState || pInfo->m_currentExclusive->pEmitter->pEffectAsset->rumbleInPause))
                intensity = pInfo->m_currentExclusive->GetIntensity(playerPos);
        }
    }
    else
    {
        for (U32 i = 0; i < k_XRUMBLE_MAX_EFFECTS; i++)
        {
            if (pInfo->m_effects[i].rumbleForever || pInfo->m_effects[i].timeToLive > 0.0f)
            {
                if (!bPauseState || pInfo->m_effects[i].pEmitter->pEffectAsset->rumbleInPause)
                    intensity += pInfo->m_effects[i].GetIntensity(playerPos);
            }
        }
    }

    if (intensity > 1.0f)
        intensity = 1.0f;

    if (globals.runningCinematic || xfeq0(intensity) || !rumbleEnabled[gamePort])
        pad->StopRumble();
    else
        pad->StartRumble(intensity);
}

// 0x800582E0, size 0x80, line 309
xRumble::Manager &xRumble::Manager::Get()
{
    static Manager rumbleManager;
    return rumbleManager;
}

xRumble::Manager::Manager()
{
    rumbleEnabledAll = true;
    memset(m_padInfo, 0, sizeof(m_padInfo));
    for (S32 i = 0; i < 4; i++)
        rumbleEnabled[i] = true;
}

// 0x80058360, size 0x6C, line 314
void xRumble::Manager::Reset()
{
    this->rumbleEnabledAll = true;
    int v1 = 0;
    do {
        zPlayerInput *padAtGamePort = zPlayerInputNS::GetPadAtGamePort(v1);
        if (padAtGamePort) {
            padAtGamePort->StopRumble();
        }
        int t2 = v1 + 1;
        v1 = t2;
    } while (v1 < 4);
    memset(this, 0, 1040);
}

// 0x800583D0, size 0x48, line 330
void xRumble::Manager::StopRumbling()
{
    int i = 0;
    do {
        zPlayerInput *padAtGamePort = zPlayerInputNS::GetPadAtGamePort(i);
        if (padAtGamePort) {
            padAtGamePort->StopRumble();
        }
        int t2 = i + 1;
        i = t2;
    } while (i < 4);
}

// 0x80058420, size 0x88, line 340
void xRumble::Manager::ClearRumbling()
{
    unsigned int gamePort;
    int i;
    int t3;
    zPlayerInput *padAtGamePort;
    i = 0;
    do {
        padAtGamePort = zPlayerInputNS::GetPadAtGamePort(i);
        if (padAtGamePort) {
            gamePort = zPlayerInputNS::GetGamePort(padAtGamePort);
            padAtGamePort->StopRumble();
            memset((void *)((char *)this + gamePort * 260), 0, 260);
        }
        t3 = i + 1;
        i = t3;
    } while (i < 4);
}

// 0x800584B0, size 0x8, line 350
void xRumble::Manager::EnableRumbling(bool a0)
{
    this->rumbleEnabledAll = a0;
}


// 0x800584C0, size 0x14, line 362
void xRumble::Manager::ClearRumbling(int a0)
{
    memset((void *)((char *)this + a0 * 260), 0, 260);
}

// 0x800584E0, size 0x4C, line 372
void xRumble::Manager::RumbleSave(xSerial *s)
{
    char tmp1;
    tmp1 = this->rumbleEnabled[globals.playerPort];
    s->Write(&tmp1, 1, 1);
}

// 0x80058530, size 0x28, line 377
void xRumble::Manager::RumbleLoad(xSerial *s)
{
    s->Read((char *)(((char *)this + globals.playerPort) + 1056), 1, 1);
}
