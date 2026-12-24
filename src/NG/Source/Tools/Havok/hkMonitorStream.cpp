// hkMonitorStream.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x8034EBAC, size 0x1A8, hkMonitorStream::init
#define MSI__ (*(hkMonitorStream **)&hkMonitorStream__m_instance)
void hkMonitorStream::init() {
    hkMonitorStream *s = new hkMonitorStream;
    MSI__ = s;
    s->m_isBufferAllocatedOnTheHeap = false;
    s->m_start = 0;
    s->m_capacity = 0;
    s->m_end = 0;
    s->m_capacityMinus16 = 0;
}

// 0x8034ED54, size 0x1C4, TODO: quit__15hkMonitorStreamFv
