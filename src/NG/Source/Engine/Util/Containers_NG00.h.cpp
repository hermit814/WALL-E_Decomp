// Containers_NG00.h.cpp: written by hand, 5 of 6 functions match the original (REV0).
// Only the machine-written version matches (src/generated/NG/Source/Engine/Util/Containers_NG00.h.cpp):
//   Util::BlockAllocatorArray<Domains::MyUIDs>::Iterator::__rf

// the containers are templates: the calls make the compiler write the functions that the game contains
#pragma dont_inline on
void zz_containers(Util::BlockAllocatorArray<Domains::MyUIDs> *uids)
{
    Util::BlockAllocatorArray<Domains::MyUIDs>::Iterator it = uids->Begin(), end = uids->End();
    for (; it != end; ++it)
        &*it;
    uids->~BlockAllocatorArray();
}
#pragma dont_inline reset
