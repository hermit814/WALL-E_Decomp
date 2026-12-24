// hkDebugMemorySnapshot.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

struct DebugMemorySnapshot__ { void *m_allocations; void *m_providers; int m_num; };
// 0x8034B464, size 0x70, hkDebugMemorySnapshot::reset
extern "C" void reset__21hkDebugMemorySnapshotFv(DebugMemorySnapshot__ *self) {
    if (self->m_allocations) {
        hkSystemFree(self->m_allocations);
        hkSystemFree(self->m_providers);
    }
    self->m_allocations = 0;
    self->m_providers = 0;
    self->m_num = 0;
}
