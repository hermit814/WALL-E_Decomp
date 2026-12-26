#include "GMemory.h"
#include "GStandardAllocator.h"

static GStandardAllocator GFC_Allocator;
static GStandardBlockAllocator GFC_BlockAllocator;
static GAllocator *GFC_pAllocator = &GFC_Allocator;
static GAllocator *GFC_pBlockAllocator = &GFC_BlockAllocator;
static GDebugAllocator GFC_DebugAllocator;

void GMemory::SetAllocator(GAllocator *palloc) {
    GFC_pAllocator = palloc ? palloc : &GFC_Allocator;
}

GAllocator *GMemory::GetAllocator() {
    return GFC_pAllocator;
}

GAllocator *GMemory::GetBlockAllocator() {
    return GFC_pBlockAllocator;
}

void *GMemory::Alloc(UPInt size) {
    return GFC_pAllocator->Alloc(size);
}

void *GMemory::Realloc(void *pmem, UPInt size) {
    return GFC_pAllocator->Realloc(pmem, size);
}

void GMemory::Free(void *pmem) {
    GFC_pAllocator->Free(pmem);
}

void *GMemory::AllocAligned(UPInt size, UPInt align, UPInt extra) {
    return GFC_pAllocator->AllocAligned(size, align, extra);
}

void GMemory::FreeAligned(void *pmem) {
    GFC_pAllocator->FreeAligned(pmem);
}
