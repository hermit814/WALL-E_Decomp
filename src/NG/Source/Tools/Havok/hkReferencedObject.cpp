// hkReferencedObject.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("hkBaseObject");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_1_EEC9 { virtual void f0(); virtual void f1(int, int, hkReferencedObject *); };
struct VObj_0_2_1BE0 { virtual void f0(); virtual void f1(); virtual void f2(hkStatisticsCollector *, const hkClass *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int __vt__12hkBaseObject[];
extern "C" void addClassContentsAll__25hkStatisticsCollectorUtilFPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(void *, const hkClass *, hkStatisticsCollector *, void *);
extern "C" int defaultBeginObject__25hkStatisticsCollectorUtilFPvP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(void *, hkStatisticsCollector *, void *);

// 0x80354D28, size 0x4, finishLoadedObjecthkBaseObject
extern "C" void finishLoadedObjecthkBaseObject__FPv(void *a1) {
}

// 0x80354D2C, size 0x4, cleanupLoadedObjecthkBaseObject
extern "C" void cleanupLoadedObjecthkBaseObject__FPv(void *a1) {
}

// 0x80354D30, size 0xC, getVtablehkBaseObject
extern "C" int getVtablehkBaseObject__Fv(void) {
    return (int)__vt__12hkBaseObject;
}

// 0x80354D3C, size 0xC8, hkReferencedObject::calcStatistics
extern "C" void calcStatistics__18hkReferencedObjectCFP21hkStatisticsCollector(hkReferencedObject *self, hkStatisticsCollector *a1) {
    int t1 = defaultBeginObject__25hkStatisticsCollectorUtilFPvP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(self, a1, 0);
    if (t1) {
        ((VObj_0_2_1BE0 *)self)->f2(a1, (const hkClass *)t1);
        ((VObj_0_6_663C *)a1)->f6();
    } else {
        ((VObj_0_1_EEC9 *)a1)->f1(0, 4, self);
        ((VObj_0_2_1BE0 *)self)->f2(a1, 0);
        ((VObj_0_6_663C *)a1)->f6();
    }
}

// 0x80354E04, size 0x20, hkReferencedObject::calcContentStatistics
extern "C" void calcContentStatistics__18hkReferencedObjectCFP21hkStatisticsCollectorPC7hkClass(hkReferencedObject *self, hkStatisticsCollector *a1, const hkClass *a2) {
    if (!a2) {
        return;
    }
    addClassContentsAll__25hkStatisticsCollectorUtilFPvRC7hkClassP21hkStatisticsCollectorP34hkStatisticsCollectorClassListener(self, a2, a1, 0);
}

// 0x80354E24, size 0x50, TODO: __sinit_\hkReferencedObject_cpp
