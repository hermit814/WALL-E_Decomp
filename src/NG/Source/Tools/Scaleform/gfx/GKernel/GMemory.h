#ifndef INC_GMEMORY_H
#define INC_GMEMORY_H

#include "GTypes.h"
#include "GStd.h"

class GAllocator;

// All memory of the library comes from here
class GMemory {
public:
    static void SetAllocator(GAllocator *palloc);
    static GAllocator *GetAllocator();
    static GAllocator *GetBlockAllocator();

    static void *Alloc(UPInt size);
    static void *Realloc(void *p, UPInt size);
    static void Free(void *p);
    static void *AllocAligned(UPInt size, UPInt align, UPInt offset);
    static void FreeAligned(void *p);
    static void *DebugAlloc(UPInt size, int blockType, const char *file, int line, const char *desc);
    static void *DebugRealloc(void *p, UPInt size, int blockType, const char *file, int line, const char *desc);
    static void DebugFree(void *p, int blockType, const char *file, int line, const char *desc);
    static void *DebugAllocAligned(UPInt size, UPInt align, UPInt offset, int blockType, const char *file, int line, const char *desc);
    static void DebugFreeAligned(void *p, int blockType, const char *file, int line, const char *desc);
};

#ifdef GFC_BUILD_DEBUG
#define GALLOC(s) GMemory::DebugAlloc(s, 0, __FILE__, __LINE__, "")
#define GREALLOC(p, s) GMemory::DebugRealloc(p, s, 0, __FILE__, __LINE__, "")
#define GFREE(p) GMemory::DebugFree(p, 0, __FILE__, __LINE__, "")
#define GALLOC_ALIGN(s, align) GMemory::DebugAllocAligned(s, align, 0, 0, __FILE__, __LINE__, "")
#define GFREE_ALIGN(p) GMemory::DebugFreeAligned(p, 0, __FILE__, __LINE__, "")
#else
#define GALLOC(s) GMemory::Alloc(s)
#define GREALLOC(p, s) GMemory::Realloc(p, s)
#define GFREE(p) GMemory::Free(p)
#define GALLOC_ALIGN(s, align) GMemory::AllocAligned(s, align, 0)
#define GFREE_ALIGN(p) GMemory::FreeAligned(p)
#endif

namespace GMemUtil {
inline void *Set(void *pdest, int value, UPInt count) { return memset(pdest, value, count); }
inline void *Copy(void *pdest, const void *psrc, UPInt count) { return memcpy(pdest, psrc, count); }
inline void *Move(void *pdest, const void *psrc, UPInt count) { return memmove(pdest, psrc, count); }
}

// Base of the classes that live in the memory of the library
class GNewOverrideBase {
public:
    static void *operator new(UPInt size) { return GALLOC(size); }
    static void operator delete(void *p) { GFREE(p); }
};

#endif
