char zz_data_98[16] = { 1 };
namespace Loader { System::Module *bootStrapModule = (System::Module *)&Loader::bootStrapMod; }
char zz_data_ac[4] = { 1 };

// 0x80231254, size 0x74, line 146
RelativePriority *Loader::BootStrapModule::GetPriority(int &a0) const {
    static RelativePriority priority[8] = { { (PriorityOrder)1, Test::testSuiteModule, 1 }, { (PriorityOrder)0, Test::testSuiteModule, 2 }, { (PriorityOrder)1, IO::mediaModule, 1 }, { (PriorityOrder)0, IO::mediaModule, 2 }, { (PriorityOrder)1, Domains::dynaMemModule, 1 }, { (PriorityOrder)0, Domains::dynaMemModule, 2 }, { (PriorityOrder)1, Loader::mstQueryModule, 1 }, { (PriorityOrder)0, Loader::mstQueryModule, 2 } };
    a0 = 8;
    return priority;
}

// 0x802312C8, size 0x2B4, line 169
// TODO: void Loader::BootStrapModule::Startup(int)

#ifdef NON_MATCHING
// 0x8023157C, size 0xA0, line 191. Compiles, but does not match the original code.
void Loader::BootStrapModule::Shutdown(int a0) {
    if (!a0) {
        Loader::BootStrapper *t1 = this->bootStrapper;
        if (t1 && t1 && &t1->workFile) {
            __dt__Q22IO11MediaObjectFv(&t1->workFile, 0);
        }
        DeleteArray((Memory::GlobalHeapEnum)0, t1, 1);
        this->bootStrapper = 0;
        DeleteArray((Memory::GlobalHeapEnum)0, Configs::configManager, 1);
        Configs::configManager = 0;
    }
}
#endif

char zz_data_110[116] = { 1 };
namespace Loader { System::Module *mstQueryModule = (System::Module *)&Loader::mstQueryMod; }

// 0x8024F594, size 0x4, line 219
void Loader::LoadMemOwner::MemUserAsksTheImpossible() {
}

// 0x8024F590, size 0x4, line 220
void Loader::LoadMemOwner::MemStuffed() {
}

// 0x8024F58C, size 0x4, line 221
void Loader::LoadMemOwner::MemClogged() {
}

// 0x8024F588, size 0x4, line 222
void Loader::LoadMemOwner::DefragDone() {
}

// 0x802316AC, size 0x80, line 464
// TODO: void Loader::DrudgeDomDir::Begin(Loader::BootStrapper *, IO::MediaFile *)
//   locals: StartupConfig *systemConfig; Domains::MemCallbacks *memCB_domDir

// 0x8023172C, size 0x8, line 473
bool Loader::DrudgeDomDir::Update(Loader::BootStrapper *a0, IO::MediaFile *a1) {
    return this->loadWhole.Update();
}

// 0x80231734, size 0x44, line 480
void Loader::DrudgeDomDir::Finish(Loader::BootStrapper *a0, IO::MediaFile *a1) {
    Domains::MemHandle *t1 = this->loadWhole.memHandle;
    this->loadWhole.useMemVolume = (Domains::enVolIdx)0;
    int t3 = this->loadWhole.fileSize;
    this->loadWhole.memHandle = 0;
    this->loadWhole.loadFile = 0;
    if (t1 && !*(int *)((char *)this + 0x8)) {
        Loader::RegisterDomainUIDDirectory(t1, t3);
        return;
    } else {
        a0->bootStrapFailure = true;
        return;
    }
}

// 0x80231778, size 0x48, line 505
// TODO: void Loader::DrudgeBootINI::Begin(Loader::BootStrapper *, IO::MediaFile *)
//   locals: StartupConfig *systemConfig

// 0x802317C0, size 0x8, line 514
bool Loader::DrudgeBootINI::Update(Loader::BootStrapper *a0, IO::MediaFile *a1) {
    return this->loadWhole.Update();
}

// 0x802317C8, size 0x3F8, line 521
// TODO: void Loader::DrudgeBootINI::Finish(Loader::BootStrapper *, IO::MediaFile *)
//   locals: int iniSize
