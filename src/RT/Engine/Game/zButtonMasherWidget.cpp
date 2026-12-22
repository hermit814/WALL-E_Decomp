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

#ifdef NON_MATCHING
// 0x8008A4C0, size 0xC4, line 74. Compiles, but does not match the original code.
zButtonMasherMashChecker::zButtonMasherMashChecker(zButtonMasherWidgetAsset *theAsset) {
    *(int *)((char *)this + 0x1c) = (int)__vt__24zButtonMasherMashChecker;
    xBaseInit(this, theAsset);
    xBase *t1 = zSceneFindObject(*(unsigned long long *)((char *)theAsset + 0x20));
    int t2 = *(unsigned char *)((char *)this + 0x20) & -193;
    *(void (**)(xBase *, xBase *, unsigned int, Sext::EventAny *))((char *)this + 0x18) = zButtonMasherMashChecker::EventCB;
    *(void **)((char *)this + 0x14) = ((char *)theAsset + 0x40);
    *(zButtonMasherWidgetAsset **)((char *)this + 0x28) = theAsset;
    *(unsigned char *)((char *)this + 0x20) = t2;
    *(float *)((char *)this + 0x3c) = 0.0f;
    *(float *)((char *)this + 0x40) = 0.0f;
    *(float *)((char *)this + 0x38) = 0.0f;
    *(int *)((char *)this + 0x34) = *(int *)((char *)theAsset + 0x28);
    *(int *)((char *)this + 0x2c) = *(int *)((char *)t1 + 0x6bc);
    ((VObj_1C_4_663C *)this)->f4();
    int t3 = zButtonMasherController::objectCount;
    zButtonMasherController::objectCount = t3 + 1;
    *(int *)((char *)this + 0x44) = t3;
}
#endif

// 0x8008A590, size 0x10, line 104
// TODO: void zButtonMasherMashChecker::Init(xBase &, xDynAsset &, unsigned long)

#ifdef NON_MATCHING
// 0x8008A5A0, size 0xEC, line 135. Compiles, but does not match the original code.
void zButtonMasherMashChecker::EventCB(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    switch (a2) {
    case 0xb580cf4: {
        int t1 = *(int *)((char *)a1 + 0x44);
        if (!zButtonMasherController::objectArray) {
            int t2 = zButtonMasherController::objectCount << 2;
            zButtonMasherController::objectArray = (zButtonMasherMashChecker **)xMemAlloc((Memory::GlobalHeapEnum)0, t2, 0, (eMemMgrTag)67);
        }
        zButtonMasherController::objectArray[t1] = (zButtonMasherMashChecker *)a1;
        if (!((*(unsigned char *)((char *)a1 + 0x20) >> 7) & 1)) {
            zEntEvent(0, 0, a1, 0x80cf3742, 0, (ForceEvent)1);
        }
        *(unsigned char *)((char *)a1 + 0x20) = *(unsigned char *)((char *)a1 + 0x20) | 128;
        break;
    }
    case 0xbc44c2b2:
        if (!((*(unsigned char *)((char *)a1 + 0x20) >> 7) & 1)) {
            zEntEvent(0, 0, a1, 0x80cf3742, 0, (ForceEvent)1);
        }
        *(unsigned char *)((char *)a1 + 0x20) = *(unsigned char *)((char *)a1 + 0x20) | 128;
        break;
    case 0xb3550f2:
        *(unsigned char *)((char *)a1 + 0x20) = *(unsigned char *)((char *)a1 + 0x20) & -129;
        break;
    }
}
#endif

// 0x8008A690, size 0x8, line 145
bool zButtonMasherMashChecker::CycleDone() {
    return this->cycleDone;
}

#ifdef NON_MATCHING
// 0x8008A6A0, size 0x3C0, line 150. Compiles, but does not match the original code.
void zButtonMasherMashChecker::Update(float a0) {
    if (this->privateFlags.on) {
        bool t1 = this->cycleDone;
        float t2 = this->timer + a0;
        this->timer = t2;
        float v3;
        if (t1) {
            this->ResetButton();
            float retRate = 0.0f;
            if (!this->privateFlags.doCalcRate) {
                this->privateFlags.doCalcRate = true;
            } else {
                float t3 = 1.0f / this->timer - this->curRate;
                retRate = t3;
            }
            this->timer = 0.0f;
            v3 = retRate;
        } else {
            zButtonMasherWidgetAsset *t4 = this->asset;
            float v2 = 0.0f;
            if (t2 > t4->decayTime) {
                this->privateFlags.doCalcRate = false;
                if (0.0f != t4->decayRate && this->curRate > t4->decayRate * a0) {
                    v2 = -t4->decayRate * a0;
                } else {
                    v2 = -this->curRate;
                }
            }
            v3 = v2;
        }
        zButtonMasherWidgetAsset *t5 = this->asset;
        float t6 = this->curRate;
        float t7 = t5->lowRateThreshold;
        if (t6 < t7) {
            float t8 = t6 + v3;
            if (t8 > t5->highRateThreshold) {
                zEntEvent(0, 0, this, 0xd9c905f9, 0, (ForceEvent)1);
            } else {
                if (t8 > t5->medRateThreshold) {
                    zEntEvent(0, 0, this, 0xa6be91f, 0, (ForceEvent)1);
                } else {
                    if (t8 > t7) {
                        zEntEvent(0, 0, this, 0x6dadac17, 0, (ForceEvent)1);
                    }
                }
            }
        } else {
            float t9 = t5->medRateThreshold;
            if (t6 < t9) {
                float t10 = t6 + v3;
                if (t10 > t5->highRateThreshold) {
                    zEntEvent(0, 0, this, 0xd9c905f9, 0, (ForceEvent)1);
                } else {
                    if (t10 > t9) {
                        zEntEvent(0, 0, this, 0xa6be91f, 0, (ForceEvent)1);
                    } else {
                        if (t10 <= t7) {
                            zEntEvent(0, 0, this, 0x80cf3742, 0, (ForceEvent)1);
                        }
                    }
                }
            } else {
                float t11 = t5->highRateThreshold;
                if (t6 < t11) {
                    float t12 = t6 + v3;
                    if (t12 > t11) {
                        zEntEvent(0, 0, this, 0xd9c905f9, 0, (ForceEvent)1);
                    } else {
                        if (t12 <= t9) {
                            if (t12 > t7) {
                                zEntEvent(0, 0, this, 0x6dadac17, 0, (ForceEvent)1);
                            } else {
                                zEntEvent(0, 0, this, 0x80cf3742, 0, (ForceEvent)1);
                            }
                        }
                    }
                } else {
                    float t13 = t6 + v3;
                    if (t13 <= t11) {
                        if (t13 > t9) {
                            zEntEvent(0, 0, this, 0xa6be91f, 0, (ForceEvent)1);
                        } else {
                            if (t13 > t7) {
                                zEntEvent(0, 0, this, 0x6dadac17, 0, (ForceEvent)1);
                            } else {
                                zEntEvent(0, 0, this, 0x80cf3742, 0, (ForceEvent)1);
                            }
                        }
                    }
                }
            }
        }
        zPlayerInput *t14 = this->playerInput;
        unsigned int t15 = 1 << this->button;
        this->curRate = this->curRate + v3;
        if (t14->Pressed((zPlayerInputNS::Action)t15, false, false)) {
            this->pressed = true;
        }
        if (this->pressed) {
            zPlayerInput *t16 = this->playerInput;
            unsigned int t17 = 1 << this->button;
            if (t16->Released((zPlayerInputNS::Action)t17, false, false)) {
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
