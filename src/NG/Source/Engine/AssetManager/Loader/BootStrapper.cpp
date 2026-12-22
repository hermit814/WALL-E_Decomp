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

// 0x802316AC, size 0x80, line 464
// TODO: void Loader::DrudgeDomDir::Begin(Loader::BootStrapper *, IO::MediaFile *)
//   locals: StartupConfig *systemConfig; Domains::MemCallbacks *memCB_domDir

// 0x8023172C, size 0x8, line 473
bool Loader::DrudgeDomDir::Update(Loader::BootStrapper *a0, IO::MediaFile *a1) {
    return this->loadWhole.Update();
}

// 0x80231734, size 0x44, line 480
// TODO: void Loader::DrudgeDomDir::Finish(Loader::BootStrapper *, IO::MediaFile *)
//   locals: int fileSize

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
