// 0x80059620, size 0x10, line 27
void World::_OGScreenFadeEntity::Deactivate() {
    this->Destroy();
}

// 0x80059630, size 0x50, line 27
void World::_OGScreenFadeEntity::Destroy() {
    this->~_OGScreenFadeEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800596E0, size 0x8, line 27
void World::_OGScreenFadeSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800596F0, size 0x4C, line 27
World::EntityStub *World::_OGScreenFadeSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x80059740, size 0x18, line 27
void World::_OGScreenFadeSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x80059760, size 0x68, line 27
World::Entity *World::_OGScreenFadeSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World19_OGScreenFadeEntity;
        *(int *)t1 = 0x49817c00;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x80059810, size 0x100, line 59. Compiles, but does not match the original code.
void xScreenFade::load(xScreenFade::asset_type &a) {
    memset(this, 0, 56);
    this->id = a.id;
    this->baseType = a.baseType;
    this->baseFlags = a.baseFlags | 4;
    this->baseType = 0x49817c00;
    this->asset = &a;
    this->eventFunc = xScreenFade::cb_dispatch;
    this->linkArray = (LinkAsset *)((char *)&a + 0x30);
    this->state = (eScreenFadeState)0;
    if (a.fadeDownTime < 0.0f) {
        a.fadeDownTime = 2.0f;
    }
    if (this->asset->fadeUpTime < 0.0f) {
        this->asset->fadeUpTime = 2.0f;
    }
    if (this->asset->waitTime < 0.0f) {
        this->asset->waitTime = 2.0f;
    }
    this->owner = 0;
}
#endif

// 0x80059910, size 0xBC, line 133
void xScreenFade::CompleteFadeDownNow() {
    if (!this->state) {
        ScreenFade::GlobalData::cnt_fadesInProgress++;
        xScreenFade::HideHudElements();
    }
    this->state = (eScreenFadeState)2;
    this->time_passed = 0.0f;
    this->current_color.rgbaU32 = this->asset->dest.rgbaU32;
    if (!zGameIsPaused() || globals.runningCinematic) {
        xColor_tag tmp1;
        tmp1.rgbaU32 = this->current_color.rgbaU32;
        this->DrawBox(-1000.0f, -1000.0f, 1000.0f, 1000.0f, tmp1, true);
    }
}

// 0x800599D0, size 0xBC, line 160
void xScreenFade::CompleteFadeWaitNow() {
    if (!this->state) {
        ScreenFade::GlobalData::cnt_fadesInProgress++;
        xScreenFade::HideHudElements();
    }
    this->state = (eScreenFadeState)3;
    this->time_passed = 0.0f;
    this->current_color.rgbaU32 = this->asset->dest.rgbaU32;
    if (!zGameIsPaused() || globals.runningCinematic) {
        xColor_tag tmp1;
        tmp1.rgbaU32 = this->current_color.rgbaU32;
        this->DrawBox(-1000.0f, -1000.0f, 1000.0f, 1000.0f, tmp1, true);
    }
}

#ifdef NON_MATCHING
// 0x80059A90, size 0x464, line 216. Compiles, but does not match the original code.
void xScreenFade::update(float a0) {
    Sext::EventAny tmp2;
    Sext::EventAny tmp1;
    eScreenFadeState t1 = this->state;
    if (t1 && !globals.AutoSaving) {
        float t2 = this->time_passed;
        float t3 = t2 + a0;
        this->time_passed = t3;
        switch (t1) {
        case (eScreenFadeState)1: {
            xScreenFade::asset_type *t4 = this->asset;
            float t5 = t4->fadeDownTime;
            if (t3 >= t5) {
                this->state = (eScreenFadeState)2;
                this->time_passed = 0.0f;
                this->current_color.rgbaU32 = t4->dest.rgbaU32;
                zEntEvent(this, 0, this, 0xe3f74304, 0, (ForceEvent)1);
            } else {
                float percent_2 = t3 / t5;
                this->current_color.rgbaU32 = (((((int)((float)(((t4->dest.rgbaU32 >> 8) & 255) - ((g_CLEAR.rgbaU32 >> 8) & 255)) * percent_2 + (float)((g_CLEAR.rgbaU32 >> 8) & 255)) & 255) << 8) & 0xffffff00) | (((int)((float)((unsigned char)t4->dest.rgbaU32 - (unsigned char)g_CLEAR.rgbaU32) * percent_2 + (float)(unsigned char)g_CLEAR.rgbaU32) & 0xff))) | (((((int)((float)(((t4->dest.rgbaU32 >> 16) & 255) - ((g_CLEAR.rgbaU32 >> 16) & 255)) * percent_2 + (float)((g_CLEAR.rgbaU32 >> 16) & 255)) & 255) << 16) & 0xffffff) | (((int)((float)((t4->dest.rgbaU32 >> 24) - (g_CLEAR.rgbaU32 >> 24)) * percent_2 + (float)(g_CLEAR.rgbaU32 >> 24)) & 0xff) << 24));
            }
            break;
        }
        case (eScreenFadeState)2:
            if (t3 >= this->asset->waitTime) {
                this->state = (eScreenFadeState)3;
                this->time_passed = 0.0f;
            }
            break;
        case (eScreenFadeState)3: {
            xScreenFade::asset_type *t6 = this->asset;
            float t7 = t6->fadeUpTime;
            if (t3 >= t7) {
                this->state = (eScreenFadeState)0;
                this->current_color.rgbaU32 = g_CLEAR.rgbaU32;
                zEntEvent(this, 0, this, 0xbda54efd, 0, (ForceEvent)1);
                int t8 = ScreenFade::GlobalData::cnt_fadesInProgress;
                int t9 = t8 - 1;
                ScreenFade::GlobalData::cnt_fadesInProgress = t9;
                int v3;
                if (t9 < 0) {
                    ScreenFade::GlobalData::cnt_fadesInProgress = 0;
                    v3 = 0;
                } else {
                    v3 = t9;
                }
                if (!v3) {
                    zScaleform *t10 = ScreenFade::GlobalData::hiddenHud;
                    if (t10) {
                        *((const char * *)&tmp1) = "_root._visible";
                        zEntEvent(0, 0, t10, 0x15729a4, &tmp1, (ForceEvent)1);
                        ScreenFade::GlobalData::hiddenHud = 0;
                    }
                    zScaleform *t11 = ScreenFade::GlobalData::hiddenPippers;
                    if (t11) {
                        *((const char * *)&tmp2) = "_root._visible";
                        zEntEvent(0, 0, t11, 0x15729a4, &tmp2, (ForceEvent)1);
                        ScreenFade::GlobalData::hiddenPippers = 0;
                    }
                }
            } else {
                float percent = t3 / t7;
                this->current_color.rgbaU32 = (((((int)((float)(((g_CLEAR.rgbaU32 >> 8) & 255) - ((t6->dest.rgbaU32 >> 8) & 255)) * percent + (float)((t6->dest.rgbaU32 >> 8) & 255)) & 255) << 8) & 0xffffff00) | (((int)((float)((unsigned char)g_CLEAR.rgbaU32 - (unsigned char)t6->dest.rgbaU32) * percent + (float)(unsigned char)t6->dest.rgbaU32) & 0xff))) | (((((int)((float)(((g_CLEAR.rgbaU32 >> 16) & 255) - ((t6->dest.rgbaU32 >> 16) & 255)) * percent + (float)((t6->dest.rgbaU32 >> 16) & 255)) & 255) << 16) & 0xffffff) | (((int)((float)((g_CLEAR.rgbaU32 >> 24) - (t6->dest.rgbaU32 >> 24)) * percent + (float)(t6->dest.rgbaU32 >> 24)) & 0xff) << 24));
            }
            break;
        }
        }
    }
}
#endif

// 0x80059F00, size 0x700, line 350
// TODO: void xScreenFade::DrawBox(float, float, float, float, xColor_tag, bool)
//   locals: World::ImmediateContext<Sext::ImmediateVertex> immCtxt; unsigned int rgba

// 0x8005A600, size 0x4, line 425
// TODO: void xScreenFade::load(xBase &, xDynAsset &, unsigned long)

// 0x8005A610, size 0x108, line 431
void xScreenFade::update_all(float dt) {
    xScreenFade *it;
    int v2;
    int v1;
    int v3;
    xScreenFade *v6;
    unsigned int v5;
    if (xScreenFade::typeIndex < 0) {
        v1 = 0;
        v2 = 248;
        while (v1 < v2) {
            if ((typeList + (v1 + (v2 - v1) / 2))->type == 0x49817c00) {
                v3 = v1 + (v2 - v1) / 2;
                goto lab10_1;
            }
            if ((typeList + (v1 + (v2 - v1) / 2))->type < 0x49817c00) {
                v3 = v1 + (v2 - v1) / 2;
                v5 = (typeList + v3)->type;
                v1 = v3 + 1;
            } else {
                v3 = v1 + (v2 - v1) / 2;
                v5 = (typeList + v3)->type;
            }
            if (v5 >= 0x49817c00) {
                v2 = v3;
            } else {
                continue;
            }
        }
        v3 = -1;
    lab10_1:
        ;
        xScreenFade::typeIndex = v3;
    }
    zScene *scene = xglobals->sceneCur;
    xScreenFade * &t1 = it;
    xScreenFade * &t2 = v6;
    t1 = (xScreenFade *)scene->baseList[xScreenFade::typeIndex];
    xScreenFade *t3 = it + scene->baseCount[xScreenFade::typeIndex];
    for (; t1 != t3; t1 = (xScreenFade *)((char *)t1 - -56)) {
        t1->update(dt);
        t2 = t3;
    }
}

// 0x8005A720, size 0x14C, line 443
static inline xScreenFade *render_all_inl1(xScreenFade *t1, xScreenFade *t2) {
    for (; t2 != t1; t2 = (xScreenFade *)((char *)t2 + 0x38)) {
        if (t2->state) {
            if (!zGameIsPaused() || globals.runningCinematic) {
                t2->DrawBox(-1000.0f, -1000.0f, 1000.0f, 1000.0f, t2->current_color, true);
            }
        }
    }
    return t2;
}
static inline xScreenFade *render_all_inl2(xScreenFade *t3, zScene *t4, int t5) {
    t3 = (xScreenFade *)t4->baseList[xScreenFade::typeIndex];
    return render_all_inl1(t3 + t5, t3);
}
void xScreenFade::render_all() {
    int v3;
    xScreenFade *it;
    int v2;
    int v4;
    unsigned int v6;
    if (xScreenFade::typeIndex < 0) {
        v2 = 0;
        v3 = 248;
        while (v2 < v3) {
            xAssetTypeIDEntry &t6 = typeList[v2 + (v3 - v2) / 2];
            if (t6.type == 1233222656) {
                v4 = v2 + (v3 - v2) / 2;
                goto lab10_1;
            }
            if (t6.type < 0x49817c00) {
                v4 = v2 + (v3 - v2) / 2;
                v6 = typeList[v4].type;
                v2 = v4 + 1;
            } else {
                v6 = typeList[v4 = v2 + (v3 - v2) / 2].type;
            }
            if (v6 >= 0x49817c00) {
                v3 = v4;
            } else {
                continue;
            }
        }
        v4 = -1;
    lab10_1:
        ;
        xScreenFade::typeIndex = v4;
    }
    zScene *scene = xglobals->sceneCur;
    v4 = ((const zScene *)scene)->baseCount[xScreenFade::typeIndex];
    it = render_all_inl2(it, scene, v4);
}

#ifdef NON_MATCHING
// 0x8005A870, size 0xFC, line 455. Compiles, but does not match the original code.
void xScreenFade::SceneInit() {
    int t1;
    int v1;
    unsigned long long v6;
    int v3;
    Overseer::Goodie *goodie;
    char *v2;
    void *t2;
    Overseer::ScadMgr *t3;
    Overseer::Goodie *t4;
    sFadeEntity = 0;
    for (v1 = 0, v2 = (char *)"ScreenFade_Imm2sModelRef"; *v2; v1 = (signed char)(*v2 - ((*v2 >> 1) & (*v2 & 32))) + v1 * 131, v2++) {
    }
    t1 = xSTAssetCountByType(0x49bc0000);
    for (v3 = 0; v3 < t1; v3++) {
        t2 = xSTFindAssetByType(0x49bc0000, v3, 0);
        goodie = (Overseer::Goodie *)*(int *)t2;
        if ((unsigned int)goodie == (unsigned int)v1) {
            v6 = *(unsigned long long *)((char *)t2 + 0x8);
            goto lab9_2;
        }
    }
    v6 = 0x0ULL;
    lab9_2:;
    t3 = Overseer::GetScadManager();
    t4 = t3->FindGoodie(v6, true);
    if (t4) {
        sFadeEntity = (World::ImmediatePrototypeEntity *)t4->entityHandle.entity;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8005A970, size 0x1CC, line 464. Compiles, but does not match the original code.
void xScreenFade::cb_dispatch(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case -1464258489:
    case 769856619:
    case 949879232: {
        ((xScreenFade *)a1)->state = (eScreenFadeState)0;
        ((xScreenFade *)a1)->owner = 0;
        zScaleform *t1 = ScreenFade::GlobalData::hiddenHud;
        ScreenFade::GlobalData::cnt_fadesInProgress = 0;
        ScreenFade::GlobalData::deathFade = 0;
        if (t1) {
            Sext::EventAny tmp2;
            *((const char * *)&tmp2) = "_root._visible";
            zEntEvent(0, t1, 0x15729a4, &tmp2);
            ScreenFade::GlobalData::hiddenHud = 0;
        }
        zScaleform *t2 = ScreenFade::GlobalData::hiddenPippers;
        if (t2) {
            Sext::EventAny tmp1;
            *((const char * *)&tmp1) = "_root._visible";
            zEntEvent(0, t2, 0x15729a4, &tmp1);
            ScreenFade::GlobalData::hiddenPippers = 0;
        }
        if ((int)UIMgr::uiDisabledWhenPadMissing) {
            zUI::bAllowInput = true;
            UIMgr::uiDisabledWhenPadMissing = 0;
        }
        break;
    }
    case -1951889650: {
        if (!((xScreenFade *)a1)->state) {
            ((xScreenFade *)a1)->owner = a0;
            if (!UIMgr::returningToTitle) {
                xScreenFade::asset_type *t3 = ((xScreenFade *)a1)->asset;
                ((xScreenFade *)a1)->time_passed = 0.0f;
                if (t3->fadeDownTime > 0.0f) {
                    ((xScreenFade *)a1)->state = (eScreenFadeState)1;
                    ScreenFade::GlobalData::cnt_fadesInProgress++;
                    xScreenFade::HideHudElements();
                } else if (t3->waitTime > 0.0f) {
                    ((xScreenFade *)a1)->current_color.rgbaU32 = t3->dest.rgbaU32;
                    ((xScreenFade *)a1)->state = (eScreenFadeState)2;
                    int t4 = ScreenFade::GlobalData::cnt_fadesInProgress;
                    ScreenFade::GlobalData::cnt_fadesInProgress++;
                    xScreenFade::HideHudElements();
                } else if (t3->fadeUpTime > 0.0f) {
                    int t5 = ScreenFade::GlobalData::cnt_fadesInProgress;
                    ScreenFade::GlobalData::cnt_fadesInProgress++;
                    xScreenFade::HideHudElements();
                }
            }
        }
        break;
    }
    }
}
#endif

// 0x8005AB40, size 0x18, line 493
int xScreenFade_FadeInProgress() {
    return (unsigned int)(-ScreenFade::GlobalData::cnt_fadesInProgress & ~ScreenFade::GlobalData::cnt_fadesInProgress) >> 31;
}

#ifdef NON_MATCHING
// 0x8005AB60, size 0x21C, line 499. Compiles, but does not match the original code.
void xScreenFade::HideHudElements() {
    int t2;
    int t4;
    int t6;
    int v1;
    int v5;
    int v9;
    ePlayerName t1;
    unsigned long long v4;
    void *t3;
    unsigned long long v8;
    void *t5;
    unsigned long long v12;
    void *t7;
    xBase *t8;
    if (xglobals->players.numPlayers == 1) {
        t1 = xglobals->players.playerArray[0]->eName;
        if (!t1) {
            t2 = xSTAssetCountByType(0x49bc0000);
            for (v1 = 0; v1 < t2; v1++) {
                t3 = xSTFindAssetByType(0x49bc0000, v1, 0);
                if ((unsigned int)*(int *)t3 == 0x5f36e261) {
                    v4 = *(unsigned long long *)((char *)t3 + 0x8);
                    goto lab8_1;
                }
            }
            v4 = 0x0ULL;
            lab8_1:;
            ScreenFade::GlobalData::hiddenHud = (zScaleform *)zSceneFindObject(v4);
        } else if (t1 == 1) {
            t4 = xSTAssetCountByType(0x49bc0000);
            for (v5 = 0; v5 < t4; v5++) {
                t5 = xSTFindAssetByType(0x49bc0000, v5, 0);
                if ((unsigned int)*(int *)t5 == 0xdc4df9fb) {
                    v8 = *(unsigned long long *)((char *)t5 + 0x8);
                    goto lab16_2;
                }
            }
            v8 = 0x0ULL;
            lab16_2:;
            ScreenFade::GlobalData::hiddenHud = (zScaleform *)zSceneFindObject(v8);
        }
        if (ScreenFade::GlobalData::hiddenHud) {
            Sext::EventActionInvokeASFunc myParams;
            myParams.param0._p = (unsigned int)"_root._visible";
            myParams.param1 = 0;
            zEntEvent(0, ScreenFade::GlobalData::hiddenHud, 0x15729a4, &myParams);
        }
        t6 = xSTAssetCountByType(0x49bc0000);
        for (v9 = 0; v9 < t6; v9++) {
            t7 = xSTFindAssetByType(0x49bc0000, v9, 0);
            if ((unsigned int)*(int *)t7 == 0x8ca497c2) {
                v12 = *(unsigned long long *)((char *)t7 + 0x8);
                goto lab25_3;
            }
        }
        v12 = 0x0ULL;
        lab25_3:;
        t8 = zSceneFindObject(v12);
        ScreenFade::GlobalData::hiddenPippers = (zScaleform *)t8;
        if (t8) {
            Sext::EventActionInvokeASFunc myParams_2;
            myParams_2.param0._p = (unsigned int)"_root._visible";
            myParams_2.param1 = 0;
            zEntEvent(0, t8, 0x15729a4, &myParams_2);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8005AD80, size 0x234, line 557. Compiles, but does not match the original code.
float xScreenFade::StartDeathFadeOut(zCommonPlayer *a0, float timeRemaining) {
    int t2;
    int t4;
    int v1;
    int v5;
    ePlayerName t1;
    unsigned long long v4;
    void *t3;
    unsigned long long v8;
    void *t5;
    xScreenFade *t6;
    xScreenFade::asset_type *t7;
    int t8;
    int t9;
    if (xglobals->players.numPlayers == 1) {
        if (!ScreenFade::GlobalData::deathFade) {
            t1 = a0->eName;
            if (!t1) {
                t2 = xSTAssetCountByType(0x49bc0000);
                for (v1 = 0; v1 < t2; v1++) {
                    t3 = xSTFindAssetByType(0x49bc0000, v1, 0);
                    if ((unsigned int)*(int *)t3 == 0x834b89e9) {
                        v4 = *(unsigned long long *)((char *)t3 + 0x8);
                        goto lab9_1;
                    }
                }
                v4 = 0x0ULL;
                lab9_1:;
                ScreenFade::GlobalData::deathFade = (xScreenFade *)zSceneFindObject(v4);
            } else if (t1 == 1) {
                t4 = xSTAssetCountByType(0x49bc0000);
                for (v5 = 0; v5 < t4; v5++) {
                    t5 = xSTFindAssetByType(0x49bc0000, v5, 0);
                    if ((unsigned int)*(int *)t5 == 0x364c4933) {
                        v8 = *(unsigned long long *)((char *)t5 + 0x8);
                        goto lab17_2;
                    }
                }
                v8 = 0x0ULL;
                lab17_2:;
                ScreenFade::GlobalData::deathFade = (xScreenFade *)zSceneFindObject(v8);
            }
        }
        if (ScreenFade::GlobalData::deathFade) {
            if (!ScreenFade::GlobalData::hiddenHud) {
                xScreenFade::HideHudElements();
            }
            t6 = ScreenFade::GlobalData::deathFade;
            if (!t6->state && ((const xScreenFade *)t6)->asset->fadeDownTime >= timeRemaining && !t6->state) {
                t6->owner = 0;
                if (!UIMgr::returningToTitle) {
                    t6->time_passed = 0.0f;
                    t7 = t6->asset;
                    if (t7->fadeDownTime > 0.0f) {
                        t6->state = (eScreenFadeState)1;
                        ScreenFade::GlobalData::cnt_fadesInProgress++;
                        xScreenFade::HideHudElements();
                    } else if (t7->waitTime > 0.0f) {
                        t6->current_color.rgbaU32 = t7->dest.rgbaU32;
                        t6->state = (eScreenFadeState)2;
                        t8 = ScreenFade::GlobalData::cnt_fadesInProgress;
                        ScreenFade::GlobalData::cnt_fadesInProgress++;
                        xScreenFade::HideHudElements();
                    } else if (t7->fadeUpTime > 0.0f) {
                        t9 = ScreenFade::GlobalData::cnt_fadesInProgress;
                        ScreenFade::GlobalData::cnt_fadesInProgress++;
                        xScreenFade::HideHudElements();
                    }
                }
            }
            return ScreenFade::GlobalData::deathFade->asset->fadeDownTime;
        }
    }
    return 0.0f;
}
#endif
