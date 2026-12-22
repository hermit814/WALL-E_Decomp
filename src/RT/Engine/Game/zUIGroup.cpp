// 0x801CBFC0, size 0x10, line 27
void World::_OGUI_GroupEntity::Deactivate() {
    this->Destroy();
}

// 0x801CBFD0, size 0x50, line 27
void World::_OGUI_GroupEntity::Destroy() {
    this->~_OGUI_GroupEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x801CC080, size 0x8, line 27
void World::_OGUI_GroupSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x801CC090, size 0x4C, line 27
// TODO: World::EntityStub * World::_OGUI_GroupSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801CC0E0, size 0x18, line 27
void World::_OGUI_GroupSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x801CC100, size 0x68, line 27
// TODO: World::Entity * World::_OGUI_GroupSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x801CC1B0, size 0x4, line 52
// TODO: void zUIGroupInit(xBase &, xDynAsset &, unsigned long)

// 0x801CC1C0, size 0xE4, line 59
// TODO: void zUIGroupInit(xBase *, Sext::UI_Group *)
//   locals: zUIGroup *group; int count

// 0x801CC2B0, size 0x90, line 108
// TODO: void zUIGroupSetup(zUIGroup *)
//   locals: int count; xBase *(*lookup)(unsigned long long); int i

// 0x801CC340, size 0x90, line 141
// TODO: void zUIGroupUpdate(xBase *, xScene *, float)
//   locals: zUIGroup *group; void (*handleEvent)(xBase *, xBase *, unsigned int, Sext::EventAny *)

// 0x801CC3D0, size 0x968, line 179
// TODO: void zUIGroupEventCB(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: zUIGroup *toGroup; EventActionLegacy newParams; xBase *(*lookup)(unsigned long long); void (*handleEvent)(xBas
//           e *, xBase *, unsigned int, Sext::EventAny *); bool forwardEvent; int transition; zScript *script; xBase *toPa
//           ramWidgetPtr; EventActionLegacy *params; int count; int i
