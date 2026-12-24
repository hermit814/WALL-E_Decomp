// hkpFlagCdBodyPairCollector.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[27]; const unsigned char pool_0000[27] = { 104, 107, 112, 70, 108, 97, 103, 67, 100, 66, 111, 100, 121, 80, 97, 105, 114, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);

// 0x80379220, size 0xC, hkpFlagCdBodyPairCollector::addCdBodyPair
extern "C" void addCdBodyPair__26hkpFlagCdBodyPairCollectorFRC9hkpCdBodyRC9hkpCdBody(void *self, const hkpCdBody *a1, const hkpCdBody *a2) {
    *(unsigned char *)((char *)self + 0x4) = 1;
}

// 0x8037922C, size 0x314, hkpFlagCdBodyPairCollector::destructor
extern "C" void *__dt__26hkpFlagCdBodyPairCollectorFv(void *self, int a1) {
    if (self) {
        if (self) {
            hkDeleteIf<8>(self, 0);
        }
        if (a1 > 0) {
            hkOpDelete<8>(self);
        }
    }
    return self;
}
