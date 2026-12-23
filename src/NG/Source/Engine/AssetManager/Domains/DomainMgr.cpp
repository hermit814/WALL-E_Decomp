char zz_data_64[4] = { 1 };

// 0x80230AA4, size 0x54, line 77
RelativePriority *Domains::DomainModule::GetPriority(int &a0) const {
    static RelativePriority priority[4] = { { (PriorityOrder)1, Loader::bootStrapModule, 1 }, { (PriorityOrder)0, Loader::bootStrapModule, 2 }, { (PriorityOrder)1, Domains::blobloidModule, 1 }, { (PriorityOrder)0, Domains::blobloidModule, 2 } };
    a0 = 4;
    return priority;
}

// 0x80230AF8, size 0xC4, line 92
// TODO: void Domains::DomainModule::Startup(int)

// 0x80230BBC, size 0x84, line 109
// TODO: void Domains::DomainModule::Shutdown(int)

// 0x80230C40, size 0x298, line 126
// TODO: void Domains::DomainModule::Update(int)

#ifdef NON_MATCHING
// 0x80230ED8, size 0x44, line 144. Compiles, but does not match the original code.
bool Domains::IsDomainUnloading() {
    unk::NodeHeader *t1 = domainMod.domainMgr->domainList.tail.next;
    unk::NodeHeader *t2 = &domainMod.domainMgr->domainList.tail;
    unk::NodeHeader *v1 = t1;
    while (v1 != t2) {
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
