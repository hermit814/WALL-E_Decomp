// 0x800C7110, size 0x10, line 28
void World::_OGDestructibleEntity::Deactivate() {
    this->Destroy();
}

// 0x800C7120, size 0x50, line 28
void World::_OGDestructibleEntity::Destroy() {
    this->~_OGDestructibleEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x800C71D0, size 0x8, line 28
void World::_OGDestructibleSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x800C71E0, size 0x4C, line 28
World::EntityStub *World::_OGDestructibleSchema::CreateStub(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(4, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(int *)t1 = this->typeIndex;
    }
    return (World::EntityStub *)t1;
}

// 0x800C7230, size 0x18, line 28
void World::_OGDestructibleSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C7250, size 0x64, line 28
World::Entity *World::_OGDestructibleSchema::ActivateEntity(World::EntityHandleBase *a0, const World::Asset *a1, unsigned long long a2, int a3) {
    void *t1 = Memory::AllocGlobalHeap(16, (Memory::GlobalHeapEnum)0, (eMemMgrTag)109, false);
    if (t1) {
        *(World::EntityHandleBase **)((char *)t1 + 0xc) = a0;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0x4) = (int)__vt__Q25World21_OGDestructibleEntity;
        *(int *)t1 = 0x498f0000;
    }
    return (World::Entity *)t1;
}

#ifdef NON_MATCHING
// 0x800C7300, size 0x1CC, line 51. Compiles, but does not match the original code.
void zDestructible_Init(unsigned long long a0, zDestructible *&a1, xEnt *a2, unsigned int a3) {
    unsigned int t3;
    unsigned int t5;
    int v2;
    int v1;
    Sext::DestructibleAsset *t2;
    unsigned int i;
    unsigned int t4;
    a1 = (zDestructible *)xMemAlloc((Memory::GlobalHeapEnum)0, 176, 0, (eMemMgrTag)7);
    a1->asset = (Sext::DestructibleAsset *)xSTFindAsset(a0, 0);
    t2 = a1->asset;
    t3 = t2->States.count;
    t4 = t3 * 368;
    a1->states = (zDestructibleState *)xMemAlloc((Memory::GlobalHeapEnum)0, t4, 0, (eMemMgrTag)7);
    if (t2->SoundIdle.sourceString._p) {
        a1->soundIdle.Init((const char *)t2->SoundIdle.sourceString._p, (int *)t2->SoundIdle.indices._p, t2->SoundIdle.streamed);
    } else {
        a1->soundIdle.soundSourceName = 0;
    }
    a1->statesCount = t3;
    i = 0;
    v1 = 0;
    v2 = 0;
    while (i < t3) {
        t5 = t2->States.data._p + v2;
        if (*(int *)((char *)t5 + 0x2c)) {
            ((zSoundAsset *)(((char *)a1->states + v1) + 8))->Init((const char *)*(int *)((char *)t5 + 0x2c), (int *)*(int *)((char *)t5 + 0x30), *(bool *)((char *)t5 + 0x28));
        } else {
            *(int *)((char *)a1->states + v1 + 0x8) = 0;
        }
        if (*(int *)((char *)t5 + 0x38)) {
            ((zSoundAsset *)(((char *)a1->states + v1) + 124))->Init((const char *)*(int *)((char *)t5 + 0x38), (int *)*(int *)((char *)t5 + 0x3c), *(bool *)((char *)t5 + 0x34));
        } else {
            *(int *)((char *)a1->states + v1 + 0x7c) = 0;
        }
        if (*(int *)((char *)t5 + 0x44)) {
            ((zSoundAsset *)(((char *)a1->states + v1) + 240))->Init((const char *)*(int *)((char *)t5 + 0x44), (int *)*(int *)((char *)t5 + 0x48), *(bool *)((char *)t5 + 0x34));
        } else {
            *(int *)((char *)a1->states + v1 + 0xf0) = 0;
        }
        i++;
        v1 += 368;
        v2 += 80;
    }
    a2->storageModel = a2->model;
    a2->hasModelStored = 1;
    zDestructible_Reset(a1, a2);
}
#endif

// 0x800C74D0, size 0x1DC, line 129
// TODO: void zDestructible_Reset(zDestructible *&, xEnt *)
//   locals: Sext::DestructibleAsset *dasset; unsigned int statesCount; Sext::UIDModelReference *MIAsset; unsigned int i

// 0x800C76B0, size 0xCC, line 211
// TODO: void zDestructible_SceneExit(zDestructible *&, xEnt *)
//   locals: unsigned int i

#ifdef NON_MATCHING
// 0x800C7780, size 0xD4, line 230. Compiles, but does not match the original code.
void zDestructible_Update(xEnt *a0, zDestructible *a1, xScene *a2, float a3) {
    float t1 = a1->respawnTime;
    if (t1 != 0.0f && a1->timer != 0.0f) {
        float t2 = a1->timer + a3;
        a1->timer = t2;
        if (t2 > t1) {
            a1->timer = 0.0f;
            if (!(a0->baseFlags & 1)) {
                a0->baseFlags = a0->baseFlags | 1;
            }
            zEntEvent(a0, 0, a0, 0x4b1b1469, 0, (ForceEvent)1);
            zEntEvent(a0, 0, a0, 0x27858ba2, 0, (ForceEvent)1);
            zEntEvent(a0, 0, a0, 0xa8b93047, 0, (ForceEvent)1);
        }
    }
}
#endif

// 0x800C7860, size 0x34C, line 280
// TODO: void zDestructible_Swap(xEnt *, zDestructible *, xVec3 &, int, bool)
//   locals: zDestructibleState *state; xOGEntityModelContext context; xEnt temp_ent; zFXScriptSpawnPt *fxSpawn

// 0x800C7BB0, size 0x2BC, line 388
void zDestructible_StateProcess(xEnt *a0, zDestructible *a1, unsigned int a2, unsigned int a3, Sext::EventActionHit *a4, xVec3 &a5, int a6, bool a7) {
    zDestructibleState *t4;
    if (a3 >= a1->statesCount) {
        if (a1->curStateIdx != 0) {
            a1->curStateIdx = a1->curStateIdx - 1;
        }
        a1->states[a1->curStateIdx].soundSwitch.Play(0, -1, 0);
        a1->states[a1->curStateIdx].soundSwitch.SetPosition((const FMOD_VECTOR *)&a0->frame->mat.pos);
        zDestructible_EventCB(a0, a1->root_ent, a1, 0x8662f06a, a4);
    } else {
        unsigned int t2 = a1->curHitPoints + a2;
        unsigned int v1;
        a1->curHitPoints = t2;
        if (a1->hitPoints == 0) {
            v1 = 100;
        } else {
            v1 = (unsigned int)(100.0f * (float)t2 / (float)a1->hitPoints);
        }
        unsigned int t3 = a1->curStateIdx;
        t4 = a1->states;
        if (v1 >= t4[t3].percent) {
            float t5 = 0.01f * (float)(a1->hitPoints * (v1 - t4[t3].percent));
            unsigned int t6 = (unsigned int)(float)ceil(t5);
            a1->curHitPoints = a1->curHitPoints - t6;
            unsigned int t8 = a1->curStateIdx + 1;
            a1->curStateIdx = t8;
            zDestructible_StateProcess(a0, a1, t6, t8, a4, a5, a6, true);
        } else {
            long t10 = t3 - 1;
            if ((int)t10 >= 0) {
                t4[t10].soundIdle.Stop(false);
                a1->states[t10].soundHit.Stop(false);
                a1->states[t10].soundSwitch.Stop(false);
            }
            a1->states[a1->curStateIdx].soundIdle.Play(0, -1, 0);
            a1->states[a1->curStateIdx].soundHit.Play(0, -1, 0);
            if (a7) {
                unsigned int t12 = a1->curStateIdx - 1;
                a1->curStateIdx = t12;
                a1->states[t12].soundSwitch.Play(0, -1, 0);
                a1->states[a1->curStateIdx].soundSwitch.SetPosition((const FMOD_VECTOR *)&a0->frame->mat.pos);
                a1->curStateIdx = a1->curStateIdx + 1;
            }
            zDestructible_Swap(a0, a1, a5, a6, a7);
        }
    }
}

// 0x800C7E70, size 0xA4, line 432
// TODO: void zDestructible_RegisterFX(zDestructible *)
//   locals: Sext::DestructibleAsset *dasset; unsigned int i

// 0x800C7F20, size 0x834, line 446
// TODO: void zDestructible_EventCB(xBase *, xBase *, zDestructible *, unsigned int, Sext::EventAny *)
//   locals: xEnt *ent; xEnt *root_ent; EventActionDestructableFlag params; int padport; bool keepEnabled; Sext::EventActio
//           nHit hitParams; xVec3 kickback; unsigned int damage; unsigned int hitSource; Sext::EventActionHit *params; zFX
//           ScriptSpawnPt *fxSpawn; zCombatDamageInfo damageInfo; unsigned int i
