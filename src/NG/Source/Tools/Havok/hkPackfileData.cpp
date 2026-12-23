// hkPackfileData.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

// 0x80455BAC, size 0x90, TODO: __ct__14hkPackfileDataFv
// 0x80455C3C, size 0x104, TODO: callDestructors__14hkPackfileDataFv
// 0x80455D40, size 0x8E8, TODO: __dt__14hkPackfileDataFv
// 0x80456628, size 0x370, TODO: getImportsExports__14hkPackfileDataCFR30hkArray<Q210hkResource6Import>R30hkArray<Q210hkResource6Export>
// 0x80456998, size 0x80, TODO: addExport__14hkPackfileDataFPCcPv
// 0x80456A18, size 0x80, TODO: addImport__14hkPackfileDataFPCcPPv
// 0x80456A98, size 0x8, hkPackfileData::hasEverTrackedObjects
extern "C" int hasEverTrackedObjects__14hkPackfileDataCFv(hkPackfileData *self) {
    return self->m_hasEverTrackedObjects;
}
