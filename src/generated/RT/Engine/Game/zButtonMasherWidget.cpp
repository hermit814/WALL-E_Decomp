// 0x8008A220, size 0x10, line 31
void World::_OGButton_Masher_WidgetEntity::Deactivate() {
    this->Destroy();
}

// 0x8008A230, size 0x50, line 31
void World::_OGButton_Masher_WidgetEntity::Destroy() {
    this->~_OGButton_Masher_WidgetEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8008A2E0, size 0x8, line 31
void World::_OGButton_Masher_WidgetSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8008A2F0, size 0x4C, line 31
World::EntityStub *World::_OGButton_Masher_WidgetSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8008A340, size 0x18, line 31
void World::_OGButton_Masher_WidgetSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8008A360, size 0x68, line 31
World::Entity *World::_OGButton_Masher_WidgetSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World29_OGButton_Masher_WidgetEntity;
        *(int *)t1 = 0x49818200;
    }
    return (World::Entity *)t1;
}

// 0x8008A410, size 0x18, line 40
void zButtonMasherController::Init() {
    zButtonMasherController::objectCount = 0;
    zButtonMasherController::objectArray = 0;
}

// 0x8008A430, size 0x8C, line 46
void zButtonMasherController::UpdateAll(float dt) {
    int i = 0;
    while (i < zButtonMasherController::objectCount) {
        zButtonMasherController::objectArray[i]->Update(dt);
        i++;
    }
}

// 0x8008A4C0, size 0xC4, line 74
zButtonMasherMashChecker::zButtonMasherMashChecker(zButtonMasherWidgetAsset *theAsset) {
    xBaseInit(this, theAsset);
    xBase *t1 = zSceneFindObject(theAsset->playerId);
    this->eventFunc = zButtonMasherMashChecker::EventCB;
    this->linkArray = (LinkAsset *)((char *)theAsset + 0x40);
    this->asset = theAsset;
    this->privateFlags.on = false;
    this->privateFlags.doCalcRate = false;
    this->curRate = 0.0f;
    this->curVelocity = 0.0f;
    this->timer = 0.0f;
    this->button = theAsset->buttonId;
    this->playerInput = ((zPlayer *)t1)->playerInput;
    this->ResetButton();
    int t2 = zButtonMasherController::objectCount;
    zButtonMasherController::objectCount++;
    this->objectArrayIdx = t2;
}

// 0x8008A590, size 0x10, line 104
void zButtonMasherMashChecker::Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (!&a0) {
        return;
    }
    __ct__24zButtonMasherMashCheckerFP24zButtonMasherWidgetAsset(&a0, &a1);
}

// 0x8008A5A0, size 0xEC, line 135
void zButtonMasherMashChecker::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 190319860: {
        int t1 = ((zButtonMasherMashChecker *)a1)->objectArrayIdx;
        if (!zButtonMasherController::objectArray) {
            int t2 = zButtonMasherController::objectCount << 2;
            zButtonMasherController::objectArray = (zButtonMasherMashChecker **)xMemAlloc((Memory::GlobalHeapEnum)0, t2, 0, (eMemMgrTag)67);
        }
        zButtonMasherController::objectArray[t1] = (zButtonMasherMashChecker *)a1;
    }
    case -1136344398:
        if (!((zButtonMasherMashChecker *)a1)->privateFlags.on) {
            zEntEvent(0, 0, a1, 0x80cf3742, 0, (ForceEvent)1);
        }
        ((zButtonMasherMashChecker *)a1)->privateFlags.on = true;
        break;
    case 188043506:
        ((zButtonMasherMashChecker *)a1)->privateFlags.on = false;
        break;
    }
}

// 0x8008A690, size 0x8, line 145
bool zButtonMasherMashChecker::CycleDone() {
    return this->cycleDone;
}

#ifdef NON_MATCHING
// 0x8008A6A0, size 0x3C0, line 150. Compiles, but does not match the original code.
void zButtonMasherMashChecker::Update(float a0) {
    float retRate;
    if (this->privateFlags.on) {
        float t1 = this->timer + a0;
        this->timer = t1;
        retRate = 0.0f;
        if (this->cycleDone) {
            this->ResetButton();
            if (!this->privateFlags.doCalcRate) {
                this->privateFlags.doCalcRate = true;
            } else {
                retRate = 1.0f / this->timer - this->curRate;
            }
            this->timer = 0.0f;
        } else if (t1 > this->asset->decayTime) {
            this->privateFlags.doCalcRate = false;
            if (retRate != this->asset->decayRate && this->curRate > this->asset->decayRate * a0) {
                retRate = -this->asset->decayRate * a0;
            } else {
                retRate = -this->curRate;
            }
        }
        zButtonMasherWidgetAsset *t2 = this->asset;
        float t3 = this->curRate;
        float t4 = t2->lowRateThreshold;
        if (t3 < t4) {
            if (t3 + retRate > t2->highRateThreshold) {
                zEntEvent(0, 0, this, 0xd9c905f9, 0, (ForceEvent)1);
            } else if (t3 + retRate > t2->medRateThreshold) {
                zEntEvent(0, 0, this, 0xa6be91f, 0, (ForceEvent)1);
            } else if (t3 + retRate > t4) {
                zEntEvent(0, 0, this, 0x6dadac17, 0, (ForceEvent)1);
            }
        } else {
            float t5 = t2->medRateThreshold;
            if (t3 < t5) {
                float t6 = t3 + retRate;
                if (t6 > t2->highRateThreshold) {
                    zEntEvent(0, 0, this, 0xd9c905f9, 0, (ForceEvent)1);
                } else if (t6 > t5) {
                    zEntEvent(0, 0, this, 0xa6be91f, 0, (ForceEvent)1);
                } else if (t6 <= t4) {
                    zEntEvent(0, 0, this, 0x80cf3742, 0, (ForceEvent)1);
                }
            } else {
                float t7 = t2->highRateThreshold;
                if (t3 < t7) {
                    float t8 = t3 + retRate;
                    if (t8 > t7) {
                        zEntEvent(0, 0, this, 0xd9c905f9, 0, (ForceEvent)1);
                    } else if (t8 <= t5) {
                        if (t8 > t4) {
                            zEntEvent(0, 0, this, 0x6dadac17, 0, (ForceEvent)1);
                        } else {
                            zEntEvent(0, 0, this, 0x80cf3742, 0, (ForceEvent)1);
                        }
                    }
                } else {
                    float t9 = t3 + retRate;
                    if (t9 <= t7) {
                        if (t9 > t5) {
                            zEntEvent(0, 0, this, 0xa6be91f, 0, (ForceEvent)1);
                        } else if (t9 > t4) {
                            zEntEvent(0, 0, this, 0x6dadac17, 0, (ForceEvent)1);
                        } else {
                            zEntEvent(0, 0, this, 0x80cf3742, 0, (ForceEvent)1);
                        }
                    }
                }
            }
        }
        this->curRate += retRate;
        zPlayerInput *t10 = this->playerInput;
        unsigned int t11 = 1 << this->button;
        if (t10->Pressed((zPlayerInputNS::Action)t11, false, false)) {
            this->pressed = true;
        }
        if (this->pressed) {
            zPlayerInput *t12 = this->playerInput;
            unsigned int t13 = 1 << this->button;
            if (t12->Released((zPlayerInputNS::Action)t13, false, false)) {
                this->cycleDone = true;
            }
        }
    }
}
#endif

// 0x8008AA60, size 0x10, line 269
void zButtonMasherMashChecker::ResetButton() {
    this->cycleDone = false;
    this->pressed = false;
}
