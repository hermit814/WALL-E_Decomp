// 0x802356D8, size 0x10, line 97
int Overseer::GetCoordinator() {
    return (int)Overseer::coordinatorMod.coordinator;
}

// 0x802356E8, size 0x44, line 114
// TODO: RelativePriority * Overseer::CoordinatorModule::GetPriority(int &) const

// 0x8023572C, size 0x1C0, line 126
// TODO: void Overseer::CoordinatorModule::Startup(int)

// 0x802358EC, size 0xA4, line 146
// TODO: void Overseer::CoordinatorModule::Shutdown(int)

// 0x80235990, size 0x274, line 169
// TODO: void Overseer::CoordinatorModule::FirstUpdate(int)

// 0x80235C04, size 0x1C, line 181
void Overseer::CoordinatorModule::Update(int a0) {
    if (a0) {
        return;
    }
    Overseer::coordinatorMod.coordinator->Update();
}

// 0x80235C20, size 0x94, line 264
// TODO: void Overseer::Coordinator::Update()
//   locals: bool complete

// 0x80235CB4, size 0xE4, line 311
// TODO: Overseer::LoadSet * Overseer::Coordinator::GetNewLoadSet()

// 0x80235D98, size 0x8C, line 377
// TODO: void Overseer::LoadSet::AddDomain(const char *, unsigned short)
//   locals: int i

// 0x80235E24, size 0xC, line 396
void Overseer::LoadSet::StartLoad() {
    this->status = (enLSetStat)2;
}

// 0x80235E30, size 0x178, line 402
// TODO: void Overseer::LoadSet::Unload()
//   locals: int i

// 0x80235FA8, size 0x334, line 419
// TODO: void Overseer::LoadSet::Update()
//   locals: bool done; int i

// 0x802362DC, size 0x10, line 492
Domains::Domain *Overseer::LoadSet::GetDomain(int a0) {
    return this->domainRef[a0];
}

// 0x802362EC, size 0x4, line 501
void Overseer::DomLoadProgress::ReportProgress(unsigned long long a0, Domains::Domain *a1) {
}

// 0x802362F0, size 0x1BC, line 507
// TODO: void Overseer::DomLoadProgress::AlsoLoadDomain(unsigned long long, const char *)
//   locals: int i; int comp

// 0x802364AC, size 0xC0, line 534
// TODO: void Overseer::DomLoadProgress::DomainLoaded(unsigned long long, Domains::Domain *)
//   locals: int i

// 0x8023656C, size 0xCC, line 561
// TODO: void Overseer::DomLoadProgress::DomainReady(unsigned long long, Domains::Domain *)
//   locals: int i
