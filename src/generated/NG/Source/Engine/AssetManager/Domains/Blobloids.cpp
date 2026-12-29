// 0x8024F5B8, size 0x4, line 56
void Domains::BlobMemCB::Relocating(Domains::MemHandle *a0) {
}

// 0x8022D0A8, size 0x10, line 100
Domains::BlobGlob *Domains::GetBlobManager() {
    return Domains::blobloidMod.blobGlob;
}

char zz_bss_0[284];

// 0x8022D0B8, size 0x44, line 119
RelativePriority *Domains::BlobloidModule::GetPriority(int &a0) const {
    static RelativePriority priority[2] = { { (PriorityOrder)1, Overseer::scadMgrModule, 1 }, { (PriorityOrder)0, Overseer::scadMgrModule, 2 } };
    a0 = 2;
    return priority;
}

char zz_data_38[40] = { 1 };
namespace Domains { System::Module *domainModule = (System::Module *)&domainMod; }

// 0x8022D0FC, size 0x48, line 130
void Domains::BlobloidModule::Startup(int a0) {
    if (!a0) {
        this->blobGlob = (Domains::BlobGlob *)Memory::AllocGlobalHeap(1, (Memory::GlobalHeapEnum)0, (eMemMgrTag)108, false);
    }
}

// 0x8022D144, size 0x50, line 146
void Domains::BlobloidModule::Shutdown(int a0) {
    if (!a0) {
        DeleteArray((Memory::GlobalHeapEnum)0, this->blobGlob, 1);
        this->blobGlob = 0;
    }
}

// 0x8022D194, size 0x4, line 163
void Domains::BlobloidModule::Update(int a0) {
}

// 0x8022D198, size 0xC98, line 194
// TODO: bool Domains::BlobGlob::InsertBlobloid(Domains::BlobAddArg *, unsigned int, Domains::DomainPriv *)
//   locals: Overseer::Goodie *goodie; bool blob_inserted

// 0x8022DE30, size 0x3E8, line 228
// TODO: void Domains::BlobGlob::RemoveBlobloid(Overseer::Goodie *, unsigned int)
