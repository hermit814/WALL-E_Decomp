// hkDebugMemory.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[9]; const unsigned char pool_0000[9] = { 104, 107, 77, 101, 109, 111, 114, 121, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);

// 0x8034B28C, size 0x19C, hkCriticalSection::destructor
extern "C" void *__dt__17hkCriticalSectionFv(hkCriticalSection *self, int a1) {
    if (self && a1 > 0) {
        hkOpDelete<1>(self);
    }
    return self;
}

// 0x8034B428, size 0x4, hkMemory::releaseUnusedPagesToSystemMemory
extern "C" void releaseUnusedPagesToSystemMemory__8hkMemoryFv(hkMemory *self) {
}

// 0x8034B42C, size 0x4, hkMemory::optimize
extern "C" void optimize__8hkMemoryFv(hkMemory *self) {
}

// 0x8034B430, size 0x4, hkMemory::garbageCollect
extern "C" void garbageCollect__8hkMemoryFv(hkMemory *self) {
}

// 0x8034B434, size 0x4, hkMemory::reservePagesFromSystemMemory
extern "C" void reservePagesFromSystemMemory__8hkMemoryFi(hkMemory *self, int a1) {
}

// 0x8034B438, size 0x8, hkMemory::hasMemoryAvailable
extern "C" int hasMemoryAvailable__8hkMemoryFUl(hkMemory *self, unsigned long a1) {
    return 0x1000000;
}

// 0x8034B440, size 0x8, hkMemory::getLimitedMemoryListener
extern "C" int getLimitedMemoryListener__8hkMemoryFv(hkMemory *self) {
    return 0;
}

// 0x8034B448, size 0x4, hkMemory::setLimitedMemoryListener
extern "C" void setLimitedMemoryListener__8hkMemoryFP23hkLimitedMemoryListener(hkMemory *self, void *a1) {
}

// 0x8034B44C, size 0x8, hkMemory::getMemorySoftLimit
extern "C" int getMemorySoftLimit__8hkMemoryFv(hkMemory *self) {
    return 0;
}

// 0x8034B454, size 0x4, hkMemory::setMemorySoftLimit
extern "C" void setMemorySoftLimit__8hkMemoryFUl(hkMemory *self, unsigned long a1) {
}

// 0x8034B458, size 0x8, hkMemory::getMemoryHardLimit
extern "C" int getMemoryHardLimit__8hkMemoryFv(hkMemory *self) {
    return 0;
}

// 0x8034B460, size 0x4, hkMemory::setMemoryHardLimit
extern "C" void setMemoryHardLimit__8hkMemoryFUl(hkMemory *self, unsigned long a1) {
}
