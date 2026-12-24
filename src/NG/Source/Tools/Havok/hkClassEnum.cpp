// hkClassEnum.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
extern "C" int strCasecmp__8hkStringFPCcPCc(const char *, const char *);

// 0x80349F1C, size 0xCC, TODO: decomposeFlags__11hkClassEnumCFiR12hkArray<PCc>Ri
// 0x80349FE8, size 0x54, hkClassEnum::getNameOfValue
extern "C" int getNameOfValue__11hkClassEnumCFiPPCc(hkClassEnum *a0, int a1, const char **a2) {
    int v1 = 0;
    for (int i1 = 0; i1 < *(int *)((char *)a0 + 0x8); i1++) {
        if (a1 == (*(xS8_3ccd **)((char *)a0 + 0x4))[v1].x0) {
            *(int *)a2 = *(int *)((char *)(*(int *)((char *)a0 + 0x4) + (v1 << 3)) + 0x4);
            return 0;
        }
        v1++;
    }
    return 1;
}

// 0x8034A03C, size 0x88, hkClassEnum::getValueOfName
extern "C" int getValueOfName__11hkClassEnumCFPCcPi(hkClassEnum *self, const char *a1, int *a2) {
    int v1 = 0;
    while (v1 < self->m_numItems) {
        char *t1 = self->m_items[v1].m_name;
        if (!strCasecmp__8hkStringFPCcPCc(a1, t1)) {
            *a2 = self->m_items[v1].m_value;
            return 0;
        }
        v1++;
    }
    return 1;
}
