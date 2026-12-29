// xFunctionGenerator.cpp: written by hand, 8 of 10 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xFunctionGenerator.cpp):
//   FunctionGeneratorEventWrapper, xFunctionGenerator_Init

// rat xDebugTweak.h:39, debug size 0x90
inline tweak_callback tweak_callback::create_expand(void (*on_expand)(const tweak_info &), void (*on_collapse)(const tweak_info &))
{ tweak_callback cb = { NULL, NULL, NULL, NULL, NULL, on_expand, on_collapse, NULL, NULL, NULL }; return cb; }

OG_ASSET_TYPE(Function_Generator, eBaseTypeFunctionGenerator)


// 0x8003EFA0, size 0x10, line 21 (does not match yet)
void FunctionGeneratorEventWrapper(xBase *from, xBase *to, unsigned int toEvent, Sext::EventAny *genericParams)
{
    ((xFunctionGenerator *)to)->HandleEvent(from, toEvent, genericParams);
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

// inlined everywhere, debug size 0x70
void FunctionGeneratorExpandTweaks(const tweak_info &info)
{
    xFunctionGenerator* fg = (xFunctionGenerator*)info.context;
    char name[128];
    sprintf(name, "Widgets|Function Generator|%s", xSceneID2Name((xScene*)xglobals->sceneCur, fg->GetAsset()->id));
    fg->AddTweaks(name);
}

// inlined everywhere, debug size 0x48
void FunctionGeneratorStartTweak(const tweak_info &info)
{
    xFunctionGenerator* fg = (xFunctionGenerator*)info.context;
    if (fg->IsStarted())
        fg->Stop();
    fg->Start();
}

// inlined everywhere, debug size 0x24
void FunctionGeneratorStopTweak(const tweak_info &info)
{
    xFunctionGenerator* fg = (xFunctionGenerator*)info.context;
    fg->Stop();
}


// 0x8003EFB0, size 0x2F4, line 74
void xFunctionGenerator::Update(float dt)
{
    int v1 = 0;
    if (this->baseFlags & 1 && this->started) {
        v1 = 1;
    }
    bool firedAny;
    if (v1) {
        this->currentTime += dt;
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
                float currentOffWidth = this->currentCycleWidth - this->currentPulseWidth;
                if (this->currentTime - this->lastDownTime > currentOffWidth) {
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
                    this->lastUpTime = this->lastDownTime + currentOffWidth;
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
void xFunctionGenerator::HandleEvent(xBase *from, unsigned int toEvent, Sext::EventAny *genericParams)
{
    switch ((int)toEvent) {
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
        this->currentCycleWidth = *(float *)genericParams;
        this->currentPulseWidth = ((EventActionLegacy *)genericParams)->param1;
        return;
    case -687488019:
        this->override = false;
        return;
    default:
        return;
    }
}

// inlined everywhere, debug size 0x58
void xFunctionGenerator::Start()
{
    currentCycleWidth = asset->startCycleWidth;
    currentPulseWidth = asset->startPulseWidth;
    currentTime = 0.0f;
    lastUpTime = 0.0f;
    lastDownTime = 0.0f;
    currentState = false;
    started = true;
    override = false;
}

// inlined everywhere, debug size 0xc
void xFunctionGenerator::Stop()
{
    started = false;
}

// inlined everywhere, debug size 0xc
void xFunctionGenerator::Reset()
{
    started = false;
}


// 0x8003F3F0, size 0x60, line 294
static inline void xBaseInit_(xBase *b, const xBaseAsset *a) {
    b->id = a->id;
    b->baseType = a->baseType;
    b->baseFlags = a->baseFlags;
    b->linkArray = 0;
    b->baseFlags |= 4;
}
