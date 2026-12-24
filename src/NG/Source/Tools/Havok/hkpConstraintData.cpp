// hkpConstraintData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" void memSet__8hkStringFPvii(void *, int, int);

// 0x803B4C48, size 0x1C, hkpConstraintData::addInstance
extern "C" void addInstance__17hkpConstraintDataCFP21hkpConstraintInstancePvi(hkpConstraintData *self, hkpConstraintInstance *a1, void *a2, int a3) {
    if (!a2) {
        return;
    }
    memSet__8hkStringFPvii(a2, 0, a3);
}

// 0x803B4C64, size 0x8, hkpConstraintData::getSolverResults
extern "C" int getSolverResults__17hkpConstraintDataFPv(hkpConstraintData *self, void *a1) {
    return (int)a1;
}

// 0x803B4C6C, size 0x3C4, TODO: getConstraintInfoUtil__17hkpConstraintDataFPC17hkpConstraintAtomiRQ217hkpConstraintData14ConstraintInfo
