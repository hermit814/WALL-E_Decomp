// hkpBvShape.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
struct VObj_0_0_E8EA { virtual void f0(int); };
extern "C" int __vt__23hkpSingleShapeContainer[];

// 0x80360BE4, size 0x84, hkpSingleShapeContainer::destructor
extern "C" void *__dt__23hkpSingleShapeContainerFv(hkpSingleShapeContainer *self, int a1) {
    if (self) {
        hkpShape *t1 = self->m_childShape;
        *(int *)self = (int)__vt__23hkpSingleShapeContainer;
        if (t1->m_memSizeAndFlags) {
            int t2 = t1->m_referenceCount - 1;
            t1->m_referenceCount = t2;
            if (!(short)t2 && t1) {
                ((VObj_0_0_E8EA *)t1)->f0(1);
            }
        }
    }
    return self;
}
