// hkpSimpleClosestContactCollector.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[33]; const unsigned char pool_0000[33] = { 104, 107, 112, 83, 105, 109, 112, 108, 101, 67, 108, 111, 115, 101, 115, 116, 67, 111, 110, 116, 97, 99, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);

#ifdef NON_MATCHING
// 0x8038E930, size 0x5C, hkpSimpleClosestContactCollector::addCdPoint. Compiles, but does not match the original code.
extern "C" void addCdPoint__32hkpSimpleClosestContactCollectorFRC10hkpCdPoint(void *a0, const hkpCdPoint *a1) {
    if (*(char *)((char *)a0 + 0x8) != 0) {
        if (!(*(float *)((char *)a1 + 0x1c) < *(float *)((char *)a0 + 0x2c))) {
            return;
        }
    }
    float t1 = *(float *)((char *)a1 + 0x1c);
    *(unsigned char *)((char *)a0 + 0x8) = 1;
    *(__vec2x32float__ *)((char *)a0 + 0x10) = a1->m_contact.m_position.m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + 0x18) = a1->m_contact.m_position.m_quad.m_b;
    *(__vec2x32float__ *)((char *)a0 + 0x20) = a1->m_contact.m_separatingNormal.m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + 0x28) = a1->m_contact.m_separatingNormal.m_quad.m_b;
    *(float *)((char *)a0 + 0x4) = t1;
}
#endif

// 0x8038E98C, size 0x314, hkpSimpleClosestContactCollector::destructor
extern "C" void *__dt__32hkpSimpleClosestContactCollectorFv(void *self, int a1) {
    if (self) {
        if (self) {
            hkDeleteIf<8>(self, 0);
        }
        if (a1 > 0) {
            hkOpDelete<48>(self);
        }
    }
    return self;
}
