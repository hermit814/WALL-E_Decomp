// 0x8003EDB0, size 0x10, line 15
void World::_OGFunction_GeneratorEntity::Deactivate() {
    this->Destroy();
}

// 0x8003EDC0, size 0x50, line 15
void World::_OGFunction_GeneratorEntity::Destroy() {
    this->~_OGFunction_GeneratorEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8003EE70, size 0x8, line 15
void World::_OGFunction_GeneratorSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8003EE80, size 0x4C, line 15
World::EntityStub *World::_OGFunction_GeneratorSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x8003EED0, size 0x18, line 15
void World::_OGFunction_GeneratorSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8003EEF0, size 0x68, line 15
World::Entity *World::_OGFunction_GeneratorSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World27_OGFunction_GeneratorEntity;
        *(int *)t1 = 0x49816c00;
    }
    return (World::Entity *)t1;
}

// 0x8003EFA0, size 0x10, line 21
namespace {
void FunctionGeneratorEventWrapper(xBase *a0, xBase *a1, unsigned int a2, Sext::EventAny *a3) {
    ((xFunctionGenerator *)a1)->HandleEvent(a0, a2, a3);
}
}

#ifdef NON_MATCHING
// 0x8003EFB0, size 0x2F4, line 74. Compiles, but does not match the original code.
void xFunctionGenerator::Update(float a0) {
    bool v6;
    bool firedAny;
    int v1;
    bool t1;
    float t2;
    xFunctionGeneratorAsset *t3;
    float t5;
    xFunctionGeneratorAsset *t6;
    float t7;
    float t8;
    float t9;
    float t10;
    int v2;
    int v3;
    int v4;
    v1 = 0;
    if (this->baseFlags & 1 && this->started) {
        v1 = 1;
    }
    if (v1) {
        t1 = this->override;
        t2 = this->currentTime + a0;
        this->currentTime = t2;
        if (!t1) {
            t3 = this->asset;
            if (t3->middleEnabled) {
                if (t2 < t3->middleTime) {
                    t5 = t2 / t3->middleTime;
                    this->currentCycleWidth = t5 * (t3->middleCycleWidth - t3->startCycleWidth) + t3->startCycleWidth;
                    this->currentPulseWidth = t5 * (t3->middlePulseWidth - t3->startPulseWidth) + t3->startPulseWidth;
                } else {
                    this->currentCycleWidth = t3->middleCycleWidth;
                    this->currentPulseWidth = t3->middlePulseWidth;
                }
            }
            t6 = this->asset;
            if (t6->endEnabled) {
                t7 = this->currentTime;
                t8 = t6->endTime;
                if (t7 < t8) {
                    if (!t6->middleEnabled) {
                        t9 = t7 / t8;
                        this->currentCycleWidth = t9 * (t6->endCycleWidth - t6->startCycleWidth) + t6->startCycleWidth;
                        this->currentPulseWidth = t9 * (t6->endPulseWidth - t6->startPulseWidth) + t6->startPulseWidth;
                    } else {
                        if (t7 > t6->middleTime) {
                            t10 = (t7 - t6->middleTime) / (t8 - t6->middleTime);
                            this->currentCycleWidth = t10 * (t6->endCycleWidth - t6->middleCycleWidth) + t6->middleCycleWidth;
                            this->currentPulseWidth = t10 * (t6->endPulseWidth - t6->middlePulseWidth) + t6->middlePulseWidth;
                        }
                    }
                } else {
                    this->currentCycleWidth = t6->endCycleWidth;
                    this->currentPulseWidth = t6->endPulseWidth;
                }
            }
        }
        do {
            if (!this->currentState && this->currentTime - this->lastDownTime > this->currentCycleWidth - this->currentPulseWidth) {
                this->currentState = true;
                zEntEvent(this, 0, this, 0xb571b82, 0, (ForceEvent)1);
                v2 = 0;
                if (this->baseFlags & 1 && this->started) {
                    v2 = 1;
                }
                if (v2) {
                    this->lastUpTime = this->lastDownTime + (this->currentCycleWidth - this->currentPulseWidth);
                    firedAny = true;
                    if (this->currentState && this->currentTime - this->lastUpTime > this->currentPulseWidth) {
                        this->currentState = false;
                        zEntEvent(this, 0, this, 0xd5899feb, 0, (ForceEvent)1);
                        v3 = 0;
                        if (this->baseFlags & 1 && this->started) {
                            v3 = 1;
                        }
                        if (v3) {
                            this->lastDownTime = this->lastUpTime + this->currentPulseWidth;
                        } else {
                            return;
                        }
                    }
                } else {
                    return;
                }
                v6 = firedAny;
            } else {
                if (this->currentState && this->currentTime - this->lastUpTime > this->currentPulseWidth) {
                    this->currentState = false;
                    zEntEvent(this, 0, this, 0xd5899feb, 0, (ForceEvent)1);
                    v4 = 0;
                    if (this->baseFlags & 1 && this->started) {
                        v4 = 1;
                    }
                    if (v4) {
                        this->lastDownTime = this->lastUpTime + this->currentPulseWidth;
                    } else {
                        return;
                    }
                    v6 = true;
                } else {
                    v6 = false;
                }
            }
        } while (v6);
        if (this->asset->endEnabled && this->currentTime >= this->asset->endTime) {
            zEntEvent(this, 0, this, 0xafc4a7fd, 0, (ForceEvent)1);
            this->started = false;
        }
        return;
    } else {
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8003F2B0, size 0x140, line 178. Compiles, but does not match the original code.
void xFunctionGenerator::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    if (a1 != 0xe3e0b4f) {
        if ((int)a1 < 0xe3e0b4f) {
            if (a1 != 0xd705c3ed) {
                if ((int)a1 < 0xd705c3ed) {
                    if (a1 != 0xbc44c2b2) {
                        if ((int)a1 >= 0xbc44c2b2) {
                            return;
                        }
                        if (a1 != 0xa8b93047) {
                            return;
                        } else {
                            this->started = false;
                            return;
                        }
                    } else {
                        xFunctionGeneratorAsset *t1 = this->asset;
                        this->currentCycleWidth = t1->startCycleWidth;
                        this->currentPulseWidth = t1->startPulseWidth;
                        this->currentTime = 0.0f;
                        this->lastUpTime = 0.0f;
                        this->lastDownTime = 0.0f;
                        this->currentState = false;
                        this->started = true;
                        this->override = false;
                        return;
                    }
                } else {
                    if (a1 != 0xb3550f2) {
                        return;
                    } else {
                        this->started = false;
                        return;
                    }
                }
            } else {
                this->override = false;
                return;
            }
        } else {
            if (a1 != 0x389e01c0) {
                if ((int)a1 < 0x389e01c0) {
                    if (a1 != 0x2c9d0683) {
                        return;
                    } else {
                        this->baseFlags = this->baseFlags | 1;
                        return;
                    }
                } else {
                    if (a1 != 0x71e42988) {
                        return;
                    } else {
                        this->baseFlags = this->baseFlags & 65534;
                        return;
                    }
                }
            } else {
                this->started = false;
                return;
            }
        }
    } else {
        this->override = true;
        this->currentCycleWidth = *(float *)a2;
        this->currentPulseWidth = *(float *)((char *)a2 + 0x4);
        return;
    }
}
#endif

// 0x8003F3F0, size 0x60, line 294
// TODO: void xFunctionGenerator_Init(xBase &, xDynAsset &, unsigned long)
