// monitors.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x8035B580, size 0xC, TODO: getInstance__15hkMonitorStreamFv
// 0x8035B58C, size 0x8, hkMonitorStream::getEnd
extern "C" int getEnd__15hkMonitorStreamFv(hkMonitorStream *self) {
    return (int)self->m_end.m_storage;
}
