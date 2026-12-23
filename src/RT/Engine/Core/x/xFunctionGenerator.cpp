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

// 0x8003EFB0, size 0x2F4, line 74
void xFunctionGenerator::Update(float a0) {
    int v1 = 0;
    if (this->baseFlags & 1 && this->started) {
        v1 = 1;
    }
    bool firedAny;
    if (v1) {
        this->currentTime += a0;
        if (!this->override) {
            if (this->asset->middleEnabled) {
                if (this->currentTime < this->asset->middleTime) {
                    float t = this->currentTime / this->asset->middleTime;
                    this->currentCycleWidth = t * (this->asset->middleCycleWidth - this->asset->startCycleWidth) + this->asset->startCycleWidth;
                    this->currentPulseWidth = t * (this->asset->middlePulseWidth - this->asset->startPulseWidth) + this->asset->startPulseWidth;
                } else {
                    this->currentCycleWidth = this->asset->middleCycleWidth;
                    this->currentPulseWidth = this->asset->middlePulseWidth;
                }
            }
            if (this->asset->endEnabled) {
                if (this->currentTime < this->asset->endTime) {
                    if (!this->asset->middleEnabled) {
                        float t_2 = this->currentTime / this->asset->endTime;
                        this->currentCycleWidth = t_2 * (this->asset->endCycleWidth - this->asset->startCycleWidth) + this->asset->startCycleWidth;
                        this->currentPulseWidth = t_2 * (this->asset->endPulseWidth - this->asset->startPulseWidth) + this->asset->startPulseWidth;
                    } else if (this->currentTime > this->asset->middleTime) {
                        float t_3 = (this->currentTime - this->asset->middleTime) / (this->asset->endTime - this->asset->middleTime);
                        this->currentCycleWidth = t_3 * (this->asset->endCycleWidth - this->asset->middleCycleWidth) + this->asset->middleCycleWidth;
                        this->currentPulseWidth = t_3 * (this->asset->endPulseWidth - this->asset->middlePulseWidth) + this->asset->middlePulseWidth;
                    }
                } else {
                    this->currentCycleWidth = this->asset->endCycleWidth;
                    this->currentPulseWidth = this->asset->endPulseWidth;
                }
            }
        }
        do {
            firedAny = false;
            if (!this->currentState) {
                float t1 = this->currentCycleWidth - this->currentPulseWidth;
                if (this->currentTime - this->lastDownTime > t1) {
                    firedAny = true;
                    this->currentState = firedAny;
                    zEntEvent(this, 0, this, 0xb571b82, 0, (ForceEvent)1);
                    int v2 = 0;
                    if (this->baseFlags & 1 && this->started) {
                        v2 = 1;
                    }
                    if (!v2) {
                        return;
                    }
                    this->lastUpTime = this->lastDownTime + t1;
                }
            }
            if (this->currentState && this->currentTime - this->lastUpTime > this->currentPulseWidth) {
                firedAny = true;
                this->currentState = false;
                zEntEvent(this, 0, this, 0xd5899feb, 0, (ForceEvent)1);
                int v3 = 0;
                if (this->baseFlags & 1 && this->started) {
                    v3 = 1;
                }
                if (!v3) {
                    return;
                }
                this->lastDownTime = this->lastUpTime + this->currentPulseWidth;
            }
        } while (firedAny);
        if (this->asset->endEnabled && this->currentTime >= this->asset->endTime) {
            zEntEvent(this, 0, this, 0xafc4a7fd, 0, (ForceEvent)1);
            this->started = false;
        }
    }
}

// 0x8003F2B0, size 0x140, line 178
void xFunctionGenerator::HandleEvent(xBase *a0, unsigned int a1, Sext::EventAny *a2) {
    switch ((int)a1) {
    case 748488323:
        this->baseFlags |= 1;
        return;
    case 1910778248:
        this->baseFlags &= 65534;
        return;
    case -1464258489:
    case 949879232:
        this->started = false;
        return;
    case -1136344398:
        this->currentCycleWidth = this->asset->startCycleWidth;
        this->currentPulseWidth = this->asset->startPulseWidth;
        this->currentTime = 0.0f;
        this->lastUpTime = 0.0f;
        this->lastDownTime = 0.0f;
        this->currentState = false;
        this->started = true;
        this->override = false;
        return;
    case 188043506:
        this->started = false;
        return;
    case 238947151:
        this->override = true;
        this->currentCycleWidth = *(float *)a2;
        this->currentPulseWidth = ((EventActionLegacy *)a2)->param1;
        return;
    case -687488019:
        this->override = false;
        return;
    default:
        return;
    }
}

#ifdef NON_MATCHING
// 0x8003F3F0, size 0x60, line 294. Compiles, but does not match the original code.
void xFunctionGenerator_Init(xBase &a0, xDynAsset &a1, unsigned long a2) {
    if (!&a0) {
        return;
    }
    *(int *)((char *)&a0 + 0x1c) = (int)__vt__18xFunctionGenerator;
    ((xFunctionGenerator *)&a0)->asset = (xFunctionGeneratorAsset *)&a1;
    a0.id = a1.id;
    a0.baseType = a1.baseType;
    a0.baseFlags = a1.baseFlags | 4;
    a0.eventFunc = FunctionGeneratorEventWrapper;
    a0.linkArray = (LinkAsset *)((char *)&a1 + 0x44);
    ((xFunctionGenerator *)&a0)->started = false;
    ((xFunctionGenerator *)&a0)->currentState = false;
}
#endif
