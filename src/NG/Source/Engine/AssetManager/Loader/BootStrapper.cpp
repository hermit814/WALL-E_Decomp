// 0x80231254, size 0x74, line 146
// TODO: RelativePriority * Loader::BootStrapModule::GetPriority(int &) const

// 0x802312C8, size 0x2B4, line 169
// TODO: void Loader::BootStrapModule::Startup(int)

// 0x8023157C, size 0xA0, line 191
// TODO: void Loader::BootStrapModule::Shutdown(int)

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

#ifdef NON_MATCHING
// 0x802316AC, size 0x80, line 464. Compiles, but does not match the original code.
void Loader::DrudgeDomDir::Begin(Loader::BootStrapper *a0, IO::MediaFile *a1) {
    StartupConfig *t2 = System::config;
    *(Domains::MemCallbacks **)((char *)this + 0x128) = Loader::GetMemCallbacks_DomainDirectory();
    *(int *)((char *)this + 0x124) = 1;
    *(IO::MediaFile **)((char *)this + 0x14) = a1;
    *(int *)((char *)this + 0x120) = 0;
    *(int *)((char *)this + 0x10) = 0;
    *(Loader::DrudgeLoadErrorCB **)((char *)this + 0x1c) = &this->errorCB;
    int t3 = *(int *)((char *)t2 + 0x2c);
    *(int *)((char *)this + 0x10) = 1;
    strncpy(this->loadWhole.fileName, (const char *)t3, 256);
}
#endif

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
