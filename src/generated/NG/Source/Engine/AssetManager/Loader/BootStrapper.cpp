char zz_data_ac[4] = { 1 };
char zz_bss_1d9;
char zz_bss_1da;
char zz_bss_1db;
char zz_bss_1dc[164];

// 0x80231254, size 0x74, line 146
RelativePriority *Loader::BootStrapModule::GetPriority(int &a0) const {
    static RelativePriority priority[8] = { { (PriorityOrder)1, Test::testSuiteModule, 1 }, { (PriorityOrder)0, Test::testSuiteModule, 2 }, { (PriorityOrder)1, IO::mediaModule, 1 }, { (PriorityOrder)0, IO::mediaModule, 2 }, { (PriorityOrder)1, Domains::dynaMemModule, 1 }, { (PriorityOrder)0, Domains::dynaMemModule, 2 }, { (PriorityOrder)1, Loader::mstQueryModule, 1 }, { (PriorityOrder)0, Loader::mstQueryModule, 2 } };
    a0 = 8;
    return priority;
}

// 0x802312C8, size 0x2B4, line 169
// TODO: void Loader::BootStrapModule::Startup(int)

char zz_data_110[116] = { 1 };
namespace Loader { System::Module *mstQueryModule = (System::Module *)&Loader::mstQueryMod; }

// 0x8023157C, size 0xA0, line 191
static inline void Dt__(Loader::BootStrapper *p) { if (p) { if (&p->workFile) __dt__Q22IO11MediaObjectFv(&p->workFile, 0); } }
static inline void Del__(const Memory::GlobalHeapEnum &h, Loader::BootStrapper *p) { if (p) Dt__(p); Memory::GlobalHeapEnum e = h; if (p) Memory::FreeGlobalHeap(p, e); }
static inline void Del2__(const Memory::GlobalHeapEnum &h, void *p) { Memory::GlobalHeapEnum e = h; if (p) Memory::FreeGlobalHeap(p, e); }
void Loader::BootStrapModule::Shutdown(int a0) {
 if (!a0) {
  Del__((Memory::GlobalHeapEnum)0, this->bootStrapper);
  this->bootStrapper = 0;
  Del2__((Memory::GlobalHeapEnum)0, Configs::configManager);
  Configs::configManager = 0;
 }
}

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
void Loader::DrudgeDomDir::Begin(Loader::BootStrapper *a0, IO::MediaFile *mediaFile) {
    StartupConfig *systemConfig = System::config;
    this->loadWhole.useMemCB = Loader::GetMemCallbacks_DomainDirectory();
    this->loadWhole.useMemVolume = (Domains::enVolIdx)1;
    this->loadWhole.loadFile = mediaFile;
    this->loadWhole.memHandle = 0;
    this->loadWhole.loadStage = (enLoadStage__v3)0;
    this->loadWhole.errorCB = &this->errorCB;
    char *t1 = systemConfig->loader.domainPathDB;
    this->loadWhole.loadStage = (enLoadStage__v3)1;
    strncpy(this->loadWhole.fileName, t1, 256);
}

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
void Loader::DrudgeBootINI::Begin(Loader::BootStrapper *a0, IO::MediaFile *a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    StartupConfig *t2 = System::config;
    this->loadWhole.loadFile = a1;
    this->loadWhole.useMemVolume = (Domains::enVolIdx)1;
    this->loadWhole.memHandle = 0;
    this->loadWhole.useMemCB = &Configs::memCB_INIData;
    this->loadWhole.loadStage = (enLoadStage__v3)0;
    this->loadWhole.errorCB = &this->errorCB;
    char *t3 = t2->loader.bootINIFile;
    this->loadWhole.loadStage = (enLoadStage__v3)1;
    strncpy(this->loadWhole.fileName, t3, 256);
}

// 0x802317C0, size 0x8, line 514
bool Loader::DrudgeBootINI::Update(Loader::BootStrapper *a0, IO::MediaFile *a1) {
    return this->loadWhole.Update();
}

// 0x802317C8, size 0x3F8, line 521
// TODO: void Loader::DrudgeBootINI::Finish(Loader::BootStrapper *, IO::MediaFile *)
//   locals: int iniSize
