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
// TODO: World::EntityStub * World::_OGDestructibleSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C7230, size 0x18, line 28
void World::_OGDestructibleSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x800C7250, size 0x64, line 28
// TODO: World::Entity * World::_OGDestructibleSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x800C7300, size 0x1CC, line 51
// TODO: void zDestructible_Init(unsigned long long, zDestructible *&, xEnt *, unsigned int)
//   locals: Sext::DestructibleAsset *dasset; unsigned int i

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
// TODO: void zDestructible_StateProcess(xEnt *, zDestructible *, unsigned int, unsigned int, Sext::EventActionHit *, xVec3 &, int, bool)
//   locals: unsigned int _percent

// 0x800C7E70, size 0xA4, line 432
// TODO: void zDestructible_RegisterFX(zDestructible *)
//   locals: Sext::DestructibleAsset *dasset; unsigned int i

// 0x800C7F20, size 0x834, line 446
// TODO: void zDestructible_EventCB(xBase *, xBase *, zDestructible *, unsigned int, Sext::EventAny *)
//   locals: xEnt *ent; xEnt *root_ent; EventActionDestructableFlag params; int padport; bool keepEnabled; Sext::EventActio
//           nHit hitParams; xVec3 kickback; unsigned int damage; unsigned int hitSource; Sext::EventActionHit *params; zFX
//           ScriptSpawnPt *fxSpawn; zCombatDamageInfo damageInfo; unsigned int i
