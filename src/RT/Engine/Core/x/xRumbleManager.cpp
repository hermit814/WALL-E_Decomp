#ifdef NON_MATCHING
// 0x80057750, size 0x4CC, line 83. Compiles, but does not match the original code.
bool xRumble::Manager::Add(unsigned int a0, int a1, xRumble::emitterBase *pEmitter) {
    padInfo *pInfo;
    float t5;
    float t7;
    bool rumbleForever;
    float t4;
    float t8;
    float t3;
    float t9;
    float t2;
    float t10;
    float timeToLive;
    xRumble::emitterBase *pCurrentEmitter;
    xRumble::effectAsset *t1;
    int i;
    unsigned char v1;
    unsigned int effectPriority;
    effectInternal *freeEffect;
    unsigned int v2;
    xRumble::emitterBase *v3;
    zCam *t6;
    zCam *t11;
    if (!pEmitter) {
        pCurrentEmitter = 0;
        return (bool)pCurrentEmitter;
    }
    if (a1 == -1 || !zScaleform::activePlayers[a1]) {
        pCurrentEmitter = 0;
        return (bool)pCurrentEmitter;
    }
    t1 = pEmitter->pEffectAsset;
    pInfo = (padInfo *)((char *)this + a1 * 260);
    timeToLive = t1->time;
    rumbleForever = 0.0f == timeToLive;
    pCurrentEmitter = 0;
    if (pInfo->m_currentExclusive) {
        pCurrentEmitter = pInfo->m_currentExclusive->pEmitter;
    }
    if (pCurrentEmitter && (int)t1->id && t1->id == pCurrentEmitter->pEffectAsset->id) {
        pInfo->m_currentExclusive->pEmitter = pEmitter;
        pInfo->m_currentExclusive->timeToLive = timeToLive;
        pInfo->m_currentExclusive->rumbleForever = rumbleForever;
        if (!pInfo->m_currentExclusive && pInfo->m_currentExclusive->pEmitter->pEffectAsset->priority) {
            pInfo->m_currentExclusive = pInfo->m_currentExclusive;
        }
        pInfo->m_currentExclusive = 0;
        if (!pEmitter->pEffectAsset->priority) {
            pInfo->m_currentExclusive = 0;
            v1 = 0;
            for (i = 0; i < 4; i++) {
                if (pInfo->m_effects[i].pEmitter) {
                    if (pInfo->m_effects[i].rumbleForever || pInfo->m_effects[i].timeToLive > 0.0f) {
                        if (pInfo->m_effects[i].pEmitter->pEffectAsset->priority > v1) {
                            pInfo->m_currentExclusive = (effectInternal *)((char *)pInfo + i * 16);
                            v1 = pInfo->m_effects[i].pEmitter->pEffectAsset->priority;
                        }
                    }
                }
                if (*(int *)((char *)&pInfo->m_effects[i] + 0x10)) {
                    if (*(unsigned char *)((char *)&pInfo->m_effects[i] + 0x1c) || *(float *)((char *)&pInfo->m_effects[i] + 0x14) > 0.0f) {
                        if (*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i] + 0x10) + 0x20) + 0x2c) > v1) {
                            pInfo->m_currentExclusive = (effectInternal *)((char *)&pInfo->m_effects[i] + 0x10);
                            v1 = *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i] + 0x10) + 0x20) + 0x2c);
                        }
                    }
                }
                if (*(int *)((char *)&pInfo->m_effects[i] + 0x20)) {
                    if (*(unsigned char *)((char *)&pInfo->m_effects[i] + 0x2c) || *(float *)((char *)&pInfo->m_effects[i] + 0x24) > 0.0f) {
                        if (*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i] + 0x20) + 0x20) + 0x2c) > v1) {
                            pInfo->m_currentExclusive = (effectInternal *)((char *)&pInfo->m_effects[i] + 0x20);
                            v1 = *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i] + 0x20) + 0x20) + 0x2c);
                        }
                    }
                }
                if (*(int *)((char *)&pInfo->m_effects[i] + 0x30)) {
                    if (*(unsigned char *)((char *)&pInfo->m_effects[i] + 0x3c) || *(float *)((char *)&pInfo->m_effects[i] + 0x34) > 0.0f) {
                        if (*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i] + 0x30) + 0x20) + 0x2c) > v1) {
                            pInfo->m_currentExclusive = (effectInternal *)((char *)&pInfo->m_effects[i] + 0x30);
                            v1 = *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i] + 0x30) + 0x20) + 0x2c);
                        }
                    }
                }
            }
        }
        pCurrentEmitter = (xRumble::emitterBase *)0x1;
        return (bool)pCurrentEmitter;
    }
    effectPriority = t1->priority;
    if (pInfo->m_currentExclusive) {
        if (effectPriority && pInfo->m_currentExclusive->pEmitter->pEffectAsset->priority >= effectPriority) {
            if (pInfo->m_currentExclusive->rumbleForever || pInfo->m_currentExclusive->timeToLive >= timeToLive) {
                pCurrentEmitter = 0;
                return (bool)pCurrentEmitter;
            }
        } else if (!effectPriority) {
            if (pInfo->m_currentExclusive->rumbleForever || pInfo->m_currentExclusive->timeToLive >= timeToLive) {
                pCurrentEmitter = 0;
                return (bool)pCurrentEmitter;
            }
        }
    }
    freeEffect = 0;
    i = 0;
    for (v2 = a0, v3 = pEmitter; i < 16; i++) {
        effectPriority = t1->id;
        if (effectPriority && pInfo->m_effects[i].pEmitter && effectPriority == pInfo->m_effects[i].pEmitter->pEffectAsset->id) {
            if (0.0f != t1->shakeMagnitude || 0.0f != t1->shakeRotationalMagnitude) {
                t2 = t1->shakeRotationalMagnitude;
                t3 = t1->shakeCycleMax;
                t4 = t1->shakeMagnitude;
                t5 = t1->time;
                t6 = zViewportGetCamera(v2);
                if (0.0f == t5) {
                    t6->camGroup.shake.isActive = false;
                } else {
                    t6->camGroup.shake.Start(t5, t4, t3, t2, 0.0f, 0, 0, false);
                }
            }
            pInfo->m_effects[i].pEmitter = pEmitter;
            pInfo->m_effects[i].timeToLive = timeToLive;
            pInfo->m_effects[i].rumbleForever = rumbleForever;
            if (!pInfo->m_currentExclusive && pInfo->m_effects[i].pEmitter->pEffectAsset->priority) {
                pInfo->m_currentExclusive = (effectInternal *)((char *)pInfo + i * 16);
            }
            pCurrentEmitter = (xRumble::emitterBase *)0x1;
            return (bool)pCurrentEmitter;
        }
        if (!freeEffect && !pInfo->m_effects[i].rumbleForever && pInfo->m_effects[i].timeToLive <= 0.0f) {
            freeEffect = (effectInternal *)((char *)pInfo + i * 16);
        }
    }
    if (freeEffect) {
        freeEffect->pEmitter = v3;
        freeEffect->timeToLive = timeToLive;
        freeEffect->rumbleForever = rumbleForever;
        if (!pInfo->m_currentExclusive && freeEffect->pEmitter->pEffectAsset->priority) {
            pInfo->m_currentExclusive = freeEffect;
        }
    }
    if (0.0f != v3->pEffectAsset->shakeMagnitude || 0.0f != v3->pEffectAsset->shakeRotationalMagnitude) {
        t7 = v3->pEffectAsset->shakeRotationalMagnitude;
        t8 = v3->pEffectAsset->shakeCycleMax;
        t9 = v3->pEffectAsset->shakeMagnitude;
        t10 = v3->pEffectAsset->time;
        t11 = zViewportGetCamera(v2);
        if (0.0f == t10) {
            t11->camGroup.shake.isActive = false;
        } else {
            t11->camGroup.shake.Start(t10, t9, t8, t7, 0.0f, 0, 0, false);
        }
    }
    pCurrentEmitter = (xRumble::emitterBase *)0x1;
    return (bool)pCurrentEmitter;
}
#endif

#ifdef NON_MATCHING
// 0x80057C20, size 0x18C, line 168. Compiles, but does not match the original code.
bool xRumble::Manager::Add(unsigned int viewportIdx, zPlayerInput *pad, xRumble::emitterBase *pEmitter) {
    int v1;
    int counter;
    int i;
    int t1;
    int v3;
    char *v2;
    int v4;
    int v5;
    void *t2;
    unsigned int t3;
    if (!this->rumbleEnabledAll) {
        return false;
    }
    if (!pEmitter) {
        return false;
    }
    if (!pad) {
        return false;
    }
    counter = 0;
    i = 0;
    for (; i < xglobals->players.numPlayers; i++) {
        if (xglobals->players.playerArray[i]->IsDead()) {
            for (v1 = 0, v2 = (char *)"VibrationSet"; *v2; v1 = (signed char)(*v2 - ((*v2 >> 1) & (*v2 & 32))) + v1 * 131, v2++) {
            }
            t1 = xSTAssetCountByType(0x49bc0000);
            for (v3 = 0; v3 < t1; v3++) {
                t2 = xSTFindAssetByType(0x49bc0000, v3, 0);
                if ((unsigned int)*(int *)t2 == (unsigned int)v1) {
                    v4 = *(int *)((char *)t2 + 0x8);
                    v5 = *(int *)((char *)t2 + 0xc);
                    goto lab17_3;
                }
            }
            v5 = 0;
            v4 = 0;
            lab17_3:;
            if ((pEmitter->pEffectAsset->id ^ v5) | v4) {
                counter++;
            }
        }
    }
    if (counter == xglobals->players.numPlayers) {
        return false;
    }
    t3 = zPlayerInputNS::GetGamePort(pad);
    return this->Add(viewportIdx, t3, pEmitter);
}
#endif

#ifdef NON_MATCHING
// 0x80057DB0, size 0x52C, line 230. Compiles, but does not match the original code.
void xRumble::Manager::Update(zPlayerInput *pad, const xVec3 &playerPos, float timeElapsed, bool bPauseState) {
    unsigned int gamePort;
    unsigned int t1 = zPlayerInputNS::GetGamePort(pad);
    if (!pad || t1 >= 4) {
        return;
    }
    padInfo *pInfo = (padInfo *)((char *)this + t1 * 260);
    unsigned int i = 0;
    int i1;
    for (i1 = 0; i1 < 4; i1++) {
        if (*(int *)((char *)pInfo + i1 * 64)) {
            if (!bPauseState || *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)pInfo + i1 * 64) + 0x20) + 0x2e)) {
                if (*(float *)((char *)pInfo + i1 * 64 + 0x4) >= 0.0f) {
                    *(float *)((char *)pInfo + i1 * 64 + 0x4) = *(float *)((char *)pInfo + i1 * 64 + 0x4) - timeElapsed;
                }
            }
        }
        if (*(int *)((char *)pInfo + i1 * 64 + 0x10)) {
            if (!bPauseState || *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)pInfo + i1 * 64 + 0x10) + 0x20) + 0x2e)) {
                if (*(float *)((char *)pInfo + i1 * 64 + 0x14) >= 0.0f) {
                    *(float *)((char *)pInfo + i1 * 64 + 0x14) = *(float *)((char *)pInfo + i1 * 64 + 0x14) - timeElapsed;
                }
            }
        }
        if (*(int *)((char *)pInfo + i1 * 64 + 0x20)) {
            if (!bPauseState || *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)pInfo + i1 * 64 + 0x20) + 0x20) + 0x2e)) {
                if (*(float *)((char *)pInfo + i1 * 64 + 0x24) >= 0.0f) {
                    *(float *)((char *)pInfo + i1 * 64 + 0x24) = *(float *)((char *)pInfo + i1 * 64 + 0x24) - timeElapsed;
                }
            }
        }
        if (*(int *)((char *)pInfo + i1 * 64 + 0x30)) {
            if (!bPauseState || *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)pInfo + i1 * 64 + 0x30) + 0x20) + 0x2e)) {
                if (*(float *)((char *)pInfo + i1 * 64 + 0x34) >= 0.0f) {
                    *(float *)((char *)pInfo + i1 * 64 + 0x34) = *(float *)((char *)pInfo + i1 * 64 + 0x34) - timeElapsed;
                }
            }
        }
        i += 3;
    }
    effectInternal *t2 = pInfo->m_currentExclusive;
    float intensity = 0.0f;
    if (t2) {
        if (t2->rumbleForever) {
            if (t2) {
                if (!bPauseState || t2->pEmitter->pEffectAsset->rumbleInPause) {
                    float tmp3;
                    tmp3 = 0.0f;
                    xRumble::emitterBase *t3 = t2->pEmitter;
                    xRumble::effectAsset *t4 = t3->pEffectAsset;
                    if (t3->GetIntensity(playerPos, tmp3)) {
                        float t5 = t2->pEmitter->pEffectAsset->time;
                        float t6 = t5 - t2->timeToLive;
                        float t7 = tmp3;
                        tmp3 *= t4->GetIntensity(t6, t5);
                        t2->prevMagFraction = tmp3 / t4->intensity;
                    }
                    intensity = tmp3;
                }
            }
        } else {
            gamePort = 4;
            pInfo->m_currentExclusive = 0;
            unsigned char v4 = 0;
            int i2;
            for (i2 = 0; i2 < gamePort; i2++) {
                if (pInfo->m_effects[i2].pEmitter) {
                    if (pInfo->m_effects[i2].rumbleForever || pInfo->m_effects[i2].timeToLive > intensity) {
                        if (pInfo->m_effects[i2].pEmitter->pEffectAsset->priority > v4) {
                            pInfo->m_currentExclusive = (effectInternal *)((char *)pInfo + i2 * 16);
                            v4 = pInfo->m_effects[i2].pEmitter->pEffectAsset->priority;
                        }
                    }
                }
                if (*(int *)((char *)&pInfo->m_effects[i2] + 0x10)) {
                    if (*(unsigned char *)((char *)&pInfo->m_effects[i2] + 0x1c) || *(float *)((char *)&pInfo->m_effects[i2] + 0x14) > intensity) {
                        if (*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i2] + 0x10) + 0x20) + 0x2c) > v4) {
                            pInfo->m_currentExclusive = (effectInternal *)((char *)&pInfo->m_effects[i2] + 0x10);
                            v4 = *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i2] + 0x10) + 0x20) + 0x2c);
                        }
                    }
                }
                if (*(int *)((char *)&pInfo->m_effects[i2] + 0x20)) {
                    if (*(unsigned char *)((char *)&pInfo->m_effects[i2] + 0x2c) || *(float *)((char *)&pInfo->m_effects[i2] + 0x24) > intensity) {
                        if (*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i2] + 0x20) + 0x20) + 0x2c) > v4) {
                            pInfo->m_currentExclusive = (effectInternal *)((char *)&pInfo->m_effects[i2] + 0x20);
                            v4 = *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i2] + 0x20) + 0x20) + 0x2c);
                        }
                    }
                }
                if (*(int *)((char *)&pInfo->m_effects[i2] + 0x30)) {
                    if (*(unsigned char *)((char *)&pInfo->m_effects[i2] + 0x3c) || *(float *)((char *)&pInfo->m_effects[i2] + 0x34) > intensity) {
                        if (*(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i2] + 0x30) + 0x20) + 0x2c) > v4) {
                            pInfo->m_currentExclusive = (effectInternal *)((char *)&pInfo->m_effects[i2] + 0x30);
                            v4 = *(unsigned char *)((char *)*(int *)((char *)*(int *)((char *)&pInfo->m_effects[i2] + 0x30) + 0x20) + 0x2c);
                        }
                    }
                }
            }
            effectInternal *t8 = pInfo->m_currentExclusive;
            if (t8) {
                if (!bPauseState || t8->pEmitter->pEffectAsset->rumbleInPause) {
                    float tmp2;
                    tmp2 = 0.0f;
                    xRumble::emitterBase *t9 = t8->pEmitter;
                    xRumble::effectAsset *t10 = t9->pEffectAsset;
                    if (t9->GetIntensity(playerPos, tmp2)) {
                        float t11 = t8->pEmitter->pEffectAsset->time;
                        float t12 = t11 - t8->timeToLive;
                        float t13 = tmp2;
                        tmp2 *= t10->GetIntensity(t12, t11);
                        t8->prevMagFraction = tmp2 / t10->intensity;
                    }
                    intensity = tmp2;
                }
            }
        }
    } else {
        unsigned int i_2 = 0;
        float v9;
        float v10;
        float v7;
        float v8;
        float v5;
        float v6;
        float tmp1;
        for (; i_2 < 16; i_2++, pInfo = (padInfo *)&pInfo->m_effects[1]) {
            if (!pInfo->m_effects[0].rumbleForever && pInfo->m_effects[0].timeToLive <= intensity) {
                v9 = intensity;
                v10 = intensity;
            } else {
                if (bPauseState && !pInfo->m_effects[0].pEmitter->pEffectAsset->rumbleInPause) {
                    v7 = intensity;
                    v8 = intensity;
                } else {
                    tmp1 = intensity;
                    xRumble::emitterBase *t14 = pInfo->m_effects[0].pEmitter;
                    xRumble::effectAsset *t15 = t14->pEffectAsset;
                    if (t14->GetIntensity(playerPos, tmp1)) {
                        float t16 = pInfo->m_effects[0].pEmitter->pEffectAsset->time;
                        float t17 = t16 - pInfo->m_effects[0].timeToLive;
                        float t18 = tmp1;
                        tmp1 *= t15->GetIntensity(t17, t16);
                        pInfo->m_effects[0].prevMagFraction = tmp1 / t15->intensity;
                    }
                    v7 = v5;
                    v8 = v6;
                    v5 = intensity;
                    v6 = intensity;
                    intensity += tmp1;
                }
                v9 = v7;
                v10 = v8;
            }
        }
    }
    if (intensity > 1.0f) {
        intensity = 1.0f;
    }
    if (globals.runningCinematic) {
        pad->StopRumble();
        return;
    }
    if (intensity >= -1e-05f && intensity <= 1e-05f) {
        pad->StopRumble();
        return;
    }
    if (!this->rumbleEnabled[t1]) {
        pad->StopRumble();
        return;
    }
    pad->StartRumble(intensity);
}
#endif

// 0x800582E0, size 0x80, line 309
// TODO: xRumble::Manager * xRumble::Manager::Get()

// 0x80058360, size 0x6C, line 314
void xRumble::Manager::Reset() {
    this->rumbleEnabledAll = true;
    int v1 = 0;
    do {
        zPlayerInput *t1 = zPlayerInputNS::GetPadAtGamePort(v1);
        if (t1) {
            t1->StopRumble();
        }
        int t2 = v1 + 1;
        v1 = t2;
    } while (v1 < 4);
    memset(this, 0, 1040);
}

// 0x800583D0, size 0x48, line 330
void xRumble::Manager::StopRumbling() {
    int i = 0;
    do {
        zPlayerInput *t1 = zPlayerInputNS::GetPadAtGamePort(i);
        if (t1) {
            t1->StopRumble();
        }
        int t2 = i + 1;
        i = t2;
    } while (i < 4);
}

// 0x80058420, size 0x88, line 340
void xRumble::Manager::ClearRumbling() {
    unsigned int t2;
    int i;
    int t3;
    zPlayerInput *t1;
    i = 0;
    do {
        t1 = zPlayerInputNS::GetPadAtGamePort(i);
        if (t1) {
            t2 = zPlayerInputNS::GetGamePort(t1);
            t1->StopRumble();
            memset((void *)((char *)this + t2 * 260), 0, 260);
        }
        t3 = i + 1;
        i = t3;
    } while (i < 4);
}

// 0x800584B0, size 0x8, line 350
void xRumble::Manager::EnableRumbling(bool a0) {
    this->rumbleEnabledAll = a0;
}

// 0x800584C0, size 0x14, line 362
void xRumble::Manager::ClearRumbling(int a0) {
    memset((void *)((char *)this + a0 * 260), 0, 260);
}

// 0x800584E0, size 0x4C, line 372
void xRumble::Manager::RumbleSave(xSerial *a0) {
    char tmp1;
    tmp1 = this->rumbleEnabled[globals.playerPort];
    a0->Write(&tmp1, 1, 1);
}

// 0x80058530, size 0x28, line 377
void xRumble::Manager::RumbleLoad(xSerial *a0) {
    a0->Read((char *)(((char *)this + globals.playerPort) + 1056), 1, 1);
}
