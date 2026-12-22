// 0x8014C220, size 0x10, line 22
void World::_OGOneLinerEntity::Deactivate() {
    this->Destroy();
}

// 0x8014C230, size 0x50, line 22
void World::_OGOneLinerEntity::Destroy() {
    this->~_OGOneLinerEntity();
    if (this) {
        Memory::FreeGlobalHeap(this, (Memory::GlobalHeapEnum)0);
    }
}

// 0x8014C2E0, size 0x8, line 22
void World::_OGOneLinerSchema::Fix(World::Asset *a0, long a1, int a2) {
    World::xOGEntity::FixAsset(this->typeWML, a0, a1, a2);
}

// 0x8014C2F0, size 0x4C, line 22
// TODO: World::EntityStub * World::_OGOneLinerSchema::CreateStub(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014C340, size 0x18, line 22
void World::_OGOneLinerSchema::DestroyStub(World::EntityHandleBase *a0, World::EntityStub *a1) {
    if (!a1) {
        return;
    }
    Memory::FreeGlobalHeap(a1, (Memory::GlobalHeapEnum)0);
}

// 0x8014C360, size 0x68, line 22
// TODO: World::Entity * World::_OGOneLinerSchema::ActivateEntity(World::EntityHandleBase *, const World::Asset *, unsigned long long, int)

// 0x8014C410, size 0x128, line 25
// TODO: void OneLinerInit(void *, void *)

// 0x8014C540, size 0x168, line 32
// TODO: void OneLinerEventWrapper(xBase *, xBase *, unsigned int, Sext::EventAny *)
//   locals: OneLiner *pOneLiner; xEnt *pSrc

#ifdef NON_MATCHING
// 0x8014C6B0, size 0xC4, line 52. Compiles, but does not match the original code.
OneLiner::~OneLiner() {
}
#endif

#ifdef NON_MATCHING
// 0x8014C7C0, size 0xD0, line 95. Compiles, but does not match the original code.
zOneLinerSystem::~zOneLinerSystem() {
}
#endif

// 0x8014C890, size 0x120, line 103
// TODO: void zOneLinerSystem::Update(float)

// 0x8014C9B0, size 0x15C, line 132
// TODO: bool zOneLinerSystem::PlayEvent(const char *)

// 0x8014CB10, size 0x194, line 160
// TODO: void zOneLinerSystem::SceneExit()
//   locals: int tidx; OneLiner *current; OneLiner *last; OneLiner *pCurrent; int i

// 0x8014CCB0, size 0x5C, line 195
void zOneLinerSystem::InitEventOneLiner() {
    if (globals.EnableOneLiner && !zOneLinerSystem::pEventSfx) {
        unsigned long long t1 = this->oneLinerEventWidgetId;
        zOneLinerSystem::pEventSfx = (zSoundFX *)zSceneFindObject(t1);
    }
}

// 0x8014CD10, size 0x244, line 219
// TODO: void zOneLinerSystem::AddEventOneLiner(const char *, const char *, const char *, const char *)
//   locals: char tempBuf[256]; float time[2]

// 0x8014CF60, size 0x258, line 323
// TODO: void OneLinerModule::Startup(int)
//   locals: IO::FileError fileError; int fileSize; char ini[256]; IO::File iniFile; unsigned int size; xIniFile *ini; int 
//           i; int index[3]; xIniSection *section

// 0x8014D1C0, size 0x98, line 391
// TODO: void OneLinerModule::Shutdown(int)
