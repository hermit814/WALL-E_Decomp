// DoubleList.h.cpp: written by hand, 1 of 1 functions match the original (REV0).

// the list is a template: the call makes the compiler write the function that the game contains
#pragma dont_inline on
void zz_list(Util::DLList<Domains::AllocEntry> *list, Domains::AllocEntry *entry)
{
    list->InsertSorted(entry, Domains::DLList_Sort_MemAddr);
}
#pragma dont_inline reset
