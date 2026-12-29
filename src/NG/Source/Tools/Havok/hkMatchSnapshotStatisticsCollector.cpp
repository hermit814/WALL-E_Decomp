#include "hk.h"

// The linker dropped the class of this unit from the game. An inline function that the unit uses is left.
#pragma dont_inline on
const hkClass *hkMatchSnapshotStatisticsCollector_getClass(const hkVtableClassRegistry &registry, const void *obj) { return registry.hkVtableClassRegistry::getClassFromVirtualInstance(obj); }
#pragma dont_inline reset
