// 0x80230AA4, size 0x54, line 77
// TODO: RelativePriority * Domains::DomainModule::GetPriority(int &) const

// 0x80230AF8, size 0xC4, line 92
// TODO: void Domains::DomainModule::Startup(int)

// 0x80230BBC, size 0x84, line 109
// TODO: void Domains::DomainModule::Shutdown(int)

// 0x80230C40, size 0x298, line 126
// TODO: void Domains::DomainModule::Update(int)

#ifdef NON_MATCHING
// 0x80230ED8, size 0x44, line 144. Compiles, but does not match the original code.
bool Domains::IsDomainUnloading() {
    Domains::DomainMgr *t1 = domainMod.domainMgr;
    unk::NodeHeader *t2 = t1->domainList.tail.next;
    unk::NodeHeader *v1 = t2;
    while (v1 != &t1->domainList.tail) {
        if (*(int *)((char *)*(int *)((char *)v1 + 0x8) + 0x4) == 7) {
            return true;
        }
        v1 = v1->next;
    }
    return false;
}
#endif

// 0x80230F1C, size 0x2F8, line 204
// TODO: Domains::Domain * Domains::DomainMgr::CreateDomain(const char *)
//   locals: unsigned int domRefMask; int rc; char nameBuff[128]
