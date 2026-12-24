char zz_data_64[4] = { 1 };
char zz_bss_11d;
char zz_bss_11e;
char zz_bss_11f;
char zz_bss_120[184];

// 0x80230AA4, size 0x54, line 77
RelativePriority *Domains::DomainModule::GetPriority(int &a0) const {
    static RelativePriority priority[4] = { { (PriorityOrder)1, Loader::bootStrapModule, 1 }, { (PriorityOrder)0, Loader::bootStrapModule, 2 }, { (PriorityOrder)1, Domains::blobloidModule, 1 }, { (PriorityOrder)0, Domains::blobloidModule, 2 } };
    a0 = 4;
    return priority;
}

// 0x80230AF8, size 0xC4, line 92
// TODO: void Domains::DomainModule::Startup(int)

char zz_data_98[16] = { 1 };
namespace Loader { System::Module *bootStrapModule = (System::Module *)&Loader::bootStrapMod; }

// 0x80230BBC, size 0x84, line 109
void Domains::DomainModule::Shutdown(int a0) {
    if (!a0) {
        Domains::DomainMgr *t1 = this->domainMgr;
        DeleteArray((Memory::GlobalHeapEnum)0, t1->domainList.poolHead, 1);
        ((Util::PoolListBase *)t1)->SetPool(0, 0);
        DeleteArray((Memory::GlobalHeapEnum)0, this->domainMgr, 1);
        this->domainMgr = 0;
    }
}

// 0x80230C40, size 0x298, line 126
// TODO: void Domains::DomainModule::Update(int)

// 0x80230ED8, size 0x44, line 144
template <class I> inline bool AnyUnloading__(I first, I last) {
    for (; first != last; ++first) {
        if (*(int *)((char *)*first + 4) == 7) return true;
    }
    return false;
}
namespace Domains { bool IsDomainUnloading(); }
bool Domains::IsDomainUnloading() {
    return AnyUnloading__(domainMod.domainMgr->domainList.Begin(), domainMod.domainMgr->domainList.End());
}

// 0x80230F1C, size 0x2F8, line 204
// TODO: Domains::Domain * Domains::DomainMgr::CreateDomain(const char *)
//   locals: unsigned int domRefMask; int rc; char nameBuff[128]
