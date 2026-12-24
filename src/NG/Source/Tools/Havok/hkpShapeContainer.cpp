// hkpShapeContainer.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[24]; const unsigned char pool_0000[24] = { 104, 107, 112, 83, 105, 110, 103, 108, 101, 83, 104, 97, 112, 101, 67, 111, 110, 116, 97, 105, 110, 101, 114, 0 };
// Functions and globals defined in other units, or later in this one
struct VObj_0_2_005A { virtual void f0(); virtual void f1(); virtual int f2(); };
struct VObj_0_3_53E6 { virtual void f0(); virtual void f1(); virtual void f2(); virtual int f3(unsigned int); };

// 0x8038E008, size 0x8, hkpShapeContainer::getCollisionFilterInfo
extern "C" int getCollisionFilterInfo__17hkpShapeContainerCFUi(hkpShapeContainer *self, unsigned int a1) {
    return 0;
}

// 0x8038E010, size 0x78, hkpShapeContainer::getNumChildShapes
extern "C" int getNumChildShapes__17hkpShapeContainerCFv(hkpShapeContainer *self) {
    int v1 = 0;
    int v2 = ((VObj_0_2_005A *)self)->f2();
    while ((unsigned int)v2 != 0xffffffff) {
        v1++;
        v2 = ((VObj_0_3_53E6 *)self)->f3(v2);
    }
    return v1;
}

// 0x8038E088, size 0x8, hkpSingleShapeContainer::getChildShape
extern "C" int getChildShape__23hkpSingleShapeContainerCFUiRA512_c(hkpSingleShapeContainer *self, unsigned int a1, char (*a2)[512]) {
    return (int)self->m_childShape;
}

// 0x8038E090, size 0x8, hkpSingleShapeContainer::getNextKey
extern "C" int getNextKey__23hkpSingleShapeContainerCFUi(hkpSingleShapeContainer *self, unsigned int a1) {
    return -1;
}

// 0x8038E098, size 0x8, hkpSingleShapeContainer::getFirstKey
extern "C" int getFirstKey__23hkpSingleShapeContainerCFv(hkpSingleShapeContainer *self) {
    return 0;
}

// 0x8038E0A0, size 0x8, hkpSingleShapeContainer::getNumChildShapes
extern "C" int getNumChildShapes__23hkpSingleShapeContainerCFv(hkpSingleShapeContainer *self) {
    return 1;
}
