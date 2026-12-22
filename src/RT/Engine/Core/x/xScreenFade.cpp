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

// 0x80059810, size 0x100, line 59
// TODO: void xScreenFade::load(xScreenFade::asset_type &)

// 0x80059910, size 0xBC, line 133
// TODO: void xScreenFade::CompleteFadeDownNow()

// 0x800599D0, size 0xBC, line 160
// TODO: void xScreenFade::CompleteFadeWaitNow()

#ifdef NON_MATCHING
// 0x80059A90, size 0x464, line 216. Compiles, but does not match the original code.
void xScreenFade::update(float a0) {
    Sext::EventAny tmp1;
    Sext::EventAny tmp2;
    eScreenFadeState t1 = this->state;
    if (t1 && !globals.AutoSaving) {
        this->time_passed += a0;
        switch (t1) {
        case (eScreenFadeState)1: {
            xScreenFade::asset_type__v2 *t2 = this->asset;
            float t3 = t2->fadeDownTime;
            if (this->time_passed >= t3) {
                this->state = (eScreenFadeState)2;
                this->time_passed = 0.0f;
                this->current_color.rgbaU32 = t2->dest.rgbaU32;
                zEntEvent(this, 0, this, 0xe3f74304, 0, (ForceEvent)1);
            } else {
                float t5 = this->time_passed / t3;
                unsigned int t6 = g_CLEAR.rgbaU32 >> 24;
                int t7 = (g_CLEAR.rgbaU32 >> 16) & 255;
                int t8 = (g_CLEAR.rgbaU32 >> 8) & 255;
                unsigned char t9 = (unsigned char)g_CLEAR.rgbaU32;
                this->current_color.rgbaU32 = (((((int)((float)(((t2->dest.rgbaU32 >> 8) & 255) - t8) * t5 + (float)t8) & 255) << 8) & 0xffffff00) | (((int)((float)((unsigned char)t2->dest.rgbaU32 - t9) * t5 + (float)t9) & 0xff))) | (((((int)((float)(((t2->dest.rgbaU32 >> 16) & 255) - t7) * t5 + (float)t7) & 255) << 16) & 0xffffff) | (((int)((float)((t2->dest.rgbaU32 >> 24) - t6) * t5 + (float)t6) & 0xff) << 24));
            }
            break;
        }
        case (eScreenFadeState)2:
            if (this->time_passed >= this->asset->waitTime) {
                this->state = (eScreenFadeState)3;
                this->time_passed = 0.0f;
            }
            break;
        case (eScreenFadeState)3: {
            xScreenFade::asset_type__v2 *t10 = this->asset;
            float t11 = t10->fadeUpTime;
            if (this->time_passed >= t11) {
                unsigned int t12 = g_CLEAR.rgbaU32;
                this->state = (eScreenFadeState)0;
                this->current_color.rgbaU32 = t12;
                zEntEvent(this, 0, this, 0xbda54efd, 0, (ForceEvent)1);
                --ScreenFade::GlobalData::cnt_fadesInProgress;
                int v3;
                if (ScreenFade::GlobalData::cnt_fadesInProgress < 0) {
                    ScreenFade::GlobalData::cnt_fadesInProgress = 0;
                    v3 = 0;
                } else {
                    v3 = ScreenFade::GlobalData::cnt_fadesInProgress;
                }
                if (!v3) {
                    zScaleform *t13 = ScreenFade::GlobalData::hiddenHud;
                    if (t13) {
                        *((char * *)&tmp1) = "_root._visible";
                        zEntEvent(0, 0, t13, 0x15729a4, &tmp1, (ForceEvent)1);
                        ScreenFade::GlobalData::hiddenHud = 0;
                    }
                    zScaleform *t14 = ScreenFade::GlobalData::hiddenPippers;
                    if (t14) {
                        *((char * *)&tmp2) = "_root._visible";
                        zEntEvent(0, 0, t14, 0x15729a4, &tmp2, (ForceEvent)1);
                        ScreenFade::GlobalData::hiddenPippers = 0;
                    }
                }
            } else {
                float t15 = this->time_passed / t11;
                unsigned int t16 = t10->dest.rgbaU32 >> 24;
                int t17 = (t10->dest.rgbaU32 >> 16) & 255;
                int t18 = (t10->dest.rgbaU32 >> 8) & 255;
                unsigned char t19 = (unsigned char)t10->dest.rgbaU32;
                this->current_color.rgbaU32 = (((((int)((float)(((g_CLEAR.rgbaU32 >> 8) & 255) - t18) * t15 + (float)t18) & 255) << 8) & 0xffffff00) | (((int)((float)((unsigned char)g_CLEAR.rgbaU32 - t19) * t15 + (float)t19) & 0xff))) | (((((int)((float)(((g_CLEAR.rgbaU32 >> 16) & 255) - t17) * t15 + (float)t17) & 255) << 16) & 0xffffff) | (((int)((float)((g_CLEAR.rgbaU32 >> 24) - t16) * t15 + (float)t16) & 0xff) << 24));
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

#ifdef NON_MATCHING
// 0x8005A610, size 0x108, line 431. Compiles, but does not match the original code.
void xScreenFade::update_all(float dt) {
    int t5;
    unsigned int v6;
    int t6;
    int v5;
    int v1;
    int v2;
    int t1;
    int t2;
    int t3;
    int v3;
    int v4;
    int t4;
    if (xScreenFade::typeIndex < 0) {
        v1 = 248;
        v2 = 0;
        while (v2 < v1) {
            t1 = v1 - v2;
            t2 = v2 + ((((unsigned int)t1 >> 31) + t1) >> 1);
            t3 = *(int *)((char *)&typeList[t2] + 0x4);
            if ((unsigned int)t3 == 0x49817c00) {
                v5 = t2;
                goto lab10_1;
            } else {
                if ((unsigned int)t3 < 0x49817c00) {
                    v3 = t2 + 1;
                } else {
                    v3 = v2;
                }
                if ((unsigned int)t3 >= 0x49817c00) {
                    v4 = t2;
                } else {
                    v4 = v1;
                }
            }
            v1 = v4;
            v2 = v3;
        }
        v5 = -1;
        lab10_1:;
        xScreenFade::typeIndex = v5;
    }
    t4 = *(int *)((char *)xglobals + 0x41c) + (xScreenFade::typeIndex << 2);
    t5 = *(int *)((char *)t4 + 0x450);
    t6 = t5 + *(int *)((char *)t4 + 0x70) * 56;
    v6 = t5;
    while (v6 != t6) {
        ((xScreenFade *)v6)->update(dt);
        v6 += 56;
    }
}
#endif

// 0x8005A720, size 0x14C, line 443
// TODO: void xScreenFade::render_all()
//   locals: zScene *scene; xScreenFade *it; xScreenFade *end

// 0x8005A870, size 0xFC, line 455
// TODO: void xScreenFade::SceneInit()
//   locals: Overseer::Goodie *goodie

#ifdef NON_MATCHING
// 0x8005A970, size 0x1CC, line 464. Compiles, but does not match the original code.
void xScreenFade::cb_dispatch(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    Sext::EventAny tmp1;
    Sext::EventAny tmp2;
    if (((unsigned int)(int)a1 == 0x2de3146b || (unsigned int)(int)a1 == 0x389e01c0) || (unsigned int)(int)a1 == 0xa8b93047) {
        *(int *)((char *)a0 + 0x24) = 0;
        *(int *)((char *)a0 + 0x30) = 0;
        zScaleform *t1 = ScreenFade::GlobalData::hiddenHud;
        ScreenFade::GlobalData::cnt_fadesInProgress = 0;
        ScreenFade::GlobalData::deathFade = 0;
        if (t1) {
            *((char * *)&tmp2) = "_root._visible";
            zEntEvent(0, 0, t1, 0x15729a4, &tmp2, (ForceEvent)1);
            ScreenFade::GlobalData::hiddenHud = 0;
        }
        zScaleform *t2 = ScreenFade::GlobalData::hiddenPippers;
        if (t2) {
            *((char * *)&tmp1) = "_root._visible";
            zEntEvent(0, 0, t2, 0x15729a4, &tmp1, (ForceEvent)1);
            ScreenFade::GlobalData::hiddenPippers = 0;
        }
        if (UIMgr::uiDisabledWhenPadMissing) {
            zUI::bAllowInput = true;
            UIMgr::uiDisabledWhenPadMissing = 0;
        }
    } else {
        if ((unsigned int)(int)a1 == 0x8ba8870e) {
            if (!*(int *)((char *)a0 + 0x24)) {
                *(xScreenFade **)((char *)a0 + 0x30) = this;
                if (!UIMgr::returningToTitle) {
                    int t3 = *(int *)((char *)a0 + 0x20);
                    *(float *)((char *)a0 + 0x2c) = 0.0f;
                    if (!(*(float *)((char *)t3 + 0x24) > 0.0f)) {
                        if (!(*(float *)((char *)t3 + 0x28) > 0.0f)) {
                            if (*(float *)((char *)t3 + 0x2c) > 0.0f) {
                                ScreenFade::GlobalData::cnt_fadesInProgress = ScreenFade::GlobalData::cnt_fadesInProgress + 1;
                                xScreenFade::HideHudElements();
                            }
                        } else {
                            *(int *)((char *)a0 + 0x28) = *(int *)((char *)t3 + 0x20);
                            *(int *)((char *)a0 + 0x24) = 2;
                            ScreenFade::GlobalData::cnt_fadesInProgress = ScreenFade::GlobalData::cnt_fadesInProgress + 1;
                            xScreenFade::HideHudElements();
                        }
                    } else {
                        *(int *)((char *)a0 + 0x24) = 1;
                        ScreenFade::GlobalData::cnt_fadesInProgress = ScreenFade::GlobalData::cnt_fadesInProgress + 1;
                        xScreenFade::HideHudElements();
                    }
                }
            }
        }
    }
}
#endif

// 0x8005AB40, size 0x18, line 493
int xScreenFade_FadeInProgress() {
    return (unsigned int)(-ScreenFade::GlobalData::cnt_fadesInProgress & ~ScreenFade::GlobalData::cnt_fadesInProgress) >> 31;
}

// 0x8005AB60, size 0x21C, line 499
// TODO: void xScreenFade::HideHudElements()
//   locals: Sext::EventActionInvokeASFunc myParams

// 0x8005AD80, size 0x234, line 557
// TODO: float xScreenFade::StartDeathFadeOut(zCommonPlayer *, float)
