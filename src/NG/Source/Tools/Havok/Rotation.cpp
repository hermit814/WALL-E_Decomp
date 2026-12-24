// Rotation.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// 0x80346ECC, size 0xC, hkMatrix3::getColumn
extern "C" int getColumn__9hkMatrix3Fi(hkMatrix3 *a0, int a1) {
    return (int)((char *)a0 + a1 * 16);
}
