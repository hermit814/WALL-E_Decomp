// hkClassMember.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[5]; const unsigned char pool_0000[5] = { 118, 111, 105, 100, 0 };
extern const unsigned char pool_0008[7]; const unsigned char pool_0008[7] __attribute__((aligned(4))) = { 104, 107, 66, 111, 111, 108, 0 };
extern const unsigned char pool_0010[7]; const unsigned char pool_0010[7] __attribute__((aligned(2))) = { 104, 107, 67, 104, 97, 114, 0 };
extern const unsigned char pool_0018[7]; const unsigned char pool_0018[7] __attribute__((aligned(2))) = { 104, 107, 73, 110, 116, 56, 0 };
extern const unsigned char pool_0020[8]; const unsigned char pool_0020[8] __attribute__((aligned(2))) = { 104, 107, 85, 105, 110, 116, 56, 0 };
extern const unsigned char pool_0028[8]; const unsigned char pool_0028[8] = { 104, 107, 73, 110, 116, 49, 54, 0 };
extern const unsigned char pool_0030[9]; const unsigned char pool_0030[9] = { 104, 107, 85, 105, 110, 116, 49, 54, 0 };
extern const unsigned char pool_0040[8]; const unsigned char pool_0040[8] __attribute__((aligned(8))) = { 104, 107, 73, 110, 116, 51, 50, 0 };
extern const unsigned char pool_0048[9]; const unsigned char pool_0048[9] = { 104, 107, 85, 105, 110, 116, 51, 50, 0 };
extern const unsigned char pool_0058[8]; const unsigned char pool_0058[8] __attribute__((aligned(8))) = { 104, 107, 73, 110, 116, 54, 52, 0 };
extern const unsigned char pool_0060[9]; const unsigned char pool_0060[9] = { 104, 107, 85, 105, 110, 116, 54, 52, 0 };
extern const unsigned char pool_006C[7]; const unsigned char pool_006C[7] __attribute__((aligned(4))) = { 104, 107, 82, 101, 97, 108, 0 };
extern const unsigned char pool_0074[10]; const unsigned char pool_0074[10] __attribute__((aligned(2))) = { 104, 107, 86, 101, 99, 116, 111, 114, 52, 0 };
extern const unsigned char pool_0080[13]; const unsigned char pool_0080[13] __attribute__((aligned(4))) = { 104, 107, 81, 117, 97, 116, 101, 114, 110, 105, 111, 110, 0 };
extern const unsigned char pool_0090[10]; const unsigned char pool_0090[10] __attribute__((aligned(4))) = { 104, 107, 77, 97, 116, 114, 105, 120, 51, 0 };
extern const unsigned char pool_009C[11]; const unsigned char pool_009C[11] __attribute__((aligned(4))) = { 104, 107, 82, 111, 116, 97, 116, 105, 111, 110, 0 };
extern const unsigned char pool_00A8[14]; const unsigned char pool_00A8[14] __attribute__((aligned(2))) = { 104, 107, 81, 115, 84, 114, 97, 110, 115, 102, 111, 114, 109, 0 };
extern const unsigned char pool_00B8[10]; const unsigned char pool_00B8[10] __attribute__((aligned(4))) = { 104, 107, 77, 97, 116, 114, 105, 120, 52, 0 };
extern const unsigned char pool_00C4[12]; const unsigned char pool_00C4[12] __attribute__((aligned(4))) = { 104, 107, 84, 114, 97, 110, 115, 102, 111, 114, 109, 0 };
extern const unsigned char pool_00D0[7]; const unsigned char pool_00D0[7] = { 104, 107, 90, 101, 114, 111, 0 };
extern const unsigned char pool_00D8[10]; const unsigned char pool_00D8[10] __attribute__((aligned(2))) = { 104, 107, 80, 111, 105, 110, 116, 101, 114, 0 };
extern const unsigned char pool_00E4[18]; const unsigned char pool_00E4[18] __attribute__((aligned(4))) = { 104, 107, 70, 117, 110, 99, 116, 105, 111, 110, 80, 111, 105, 110, 116, 101, 114, 0 };
extern const unsigned char pool_00F8[8]; const unsigned char pool_00F8[8] __attribute__((aligned(4))) = { 104, 107, 65, 114, 114, 97, 121, 0 };
extern const unsigned char pool_0100[15]; const unsigned char pool_0100[15] = { 104, 107, 73, 110, 112, 108, 97, 99, 101, 65, 114, 114, 97, 121, 0 };
extern const unsigned char pool_0110[7]; const unsigned char pool_0110[7] __attribute__((aligned(2))) = { 104, 107, 69, 110, 117, 109, 0 };
extern const unsigned char pool_0118[9]; const unsigned char pool_0118[9] __attribute__((aligned(2))) = { 104, 107, 83, 116, 114, 117, 99, 116, 0 };
extern const unsigned char pool_0124[14]; const unsigned char pool_0124[14] __attribute__((aligned(4))) = { 104, 107, 83, 105, 109, 112, 108, 101, 65, 114, 114, 97, 121, 0 };
extern const unsigned char pool_0134[19]; const unsigned char pool_0134[19] __attribute__((aligned(4))) = { 104, 107, 72, 111, 109, 111, 103, 101, 110, 101, 111, 117, 115, 65, 114, 114, 97, 121, 0 };
extern const unsigned char pool_0148[10]; const unsigned char pool_0148[10] __attribute__((aligned(2))) = { 104, 107, 86, 97, 114, 105, 97, 110, 116, 0 };
extern const unsigned char pool_0154[6]; const unsigned char pool_0154[6] __attribute__((aligned(4))) = { 99, 104, 97, 114, 42, 0 };
extern const unsigned char pool_0160[8]; const unsigned char pool_0160[8] __attribute__((aligned(8))) = { 104, 107, 85, 108, 111, 110, 103, 0 };
extern const unsigned char pool_0168[8]; const unsigned char pool_0168[8] = { 104, 107, 70, 108, 97, 103, 115, 0 };
extern const unsigned char pool_0170[10]; const unsigned char pool_0170[10] = { 104, 107, 84, 121, 112, 101, 77, 97, 120, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" int getAlignment__13hkClassMemberCFv(const hkClassMember *a0);
extern "C" int getArrayType__13hkClassMemberCFv(hkClassMember *self);
extern "C" int getCstyleArraySize__13hkClassMemberCFv(hkClassMember *self);
extern "C" int getStructClass__13hkClassMemberCFv(hkClassMember *self);
typedef struct xS12_0f9a { char p0[10]; short xa; } xS12_0f9a;
typedef struct xS12_2137 { char p0[8]; short x8; char pa[2]; } xS12_2137;
extern "C" int ClassMemberProperties[];
extern "C" int getMember__7hkClassCFi(hkClass *, int);
extern "C" int getNumMembers__7hkClassCFv(hkClass *);
extern "C" int getObjectSize__7hkClassCFv(hkClass *);

// 0x8034A1E4, size 0x14, hkClassMember::getClassMemberTypeProperties
extern "C" int getClassMemberTypeProperties__13hkClassMemberFQ213hkClassMember4Type(hkClassMember *a0, int a1) {
    return (int)((char *)&ClassMemberProperties + (int)a0 * 12);
}

// 0x8034A1F8, size 0x130, hkClassMember::getSizeInBytes
extern "C" int getSizeInBytes__13hkClassMemberCFv(hkClassMember *a0) {
    int v1 = -1;
    unsigned char t1 = a0->m_type.m_storage;
    switch ((int)t1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 20:
    case 21:
    case 22:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30: {
        int v2;
        if (getCstyleArraySize__13hkClassMemberCFv(a0)) {
            v2 = getCstyleArraySize__13hkClassMemberCFv(a0);
        } else {
            v2 = 1;
        }
        v1 = v2 * ((xS12_2137 *)ClassMemberProperties)[t1].x8;
        break;
    }
    case 24:
    case 31: {
        int v3;
        if (getCstyleArraySize__13hkClassMemberCFv(a0)) {
            v3 = getCstyleArraySize__13hkClassMemberCFv(a0);
        } else {
            v3 = 1;
        }
        v1 = v3 * ((xS12_2137 *)ClassMemberProperties)[a0->m_subtype.m_storage].x8;
        break;
    }
    case 25: {
        int v4;
        if (getCstyleArraySize__13hkClassMemberCFv(a0)) {
            v4 = getCstyleArraySize__13hkClassMemberCFv(a0);
        } else {
            v4 = 1;
        }
        int t2 = getStructClass__13hkClassMemberCFv(a0);
        v1 = v4 * getObjectSize__7hkClassCFv((hkClass *)t2);
        break;
    }
    }
    return v1;
}

// 0x8034A328, size 0xE8, hkClassMember::getAlignment
extern "C" int getAlignment__13hkClassMemberCFv(const hkClassMember *a0) {
    unsigned char t2 = a0->m_type.m_storage;
    switch (t2) {
    case 24:
    case 31:
        t2 = a0->m_subtype.m_storage;
        break;
    }
    int v2;
    switch (t2) {
    case 25:
        v2 = 1;
        for (int v3 = 0; v3 < getNumMembers__7hkClassCFv(a0->m_class); v3++) {
            hkClass *t1 = a0->m_class;
            if (getAlignment__13hkClassMemberCFv((hkClassMember *)getMember__7hkClassCFi(t1, v3)) > v2) {
                t1 = a0->m_class;
                v2 = getAlignment__13hkClassMemberCFv((hkClassMember *)getMember__7hkClassCFi(t1, v3));
            }
        }
        break;
    default:
        v2 = ((xS12_0f9a *)ClassMemberProperties)[t2].xa;
        break;
    }
    if (a0->m_flags.m_storage & 384) {
        int v4 = a0->m_flags.m_storage & 256 ? 16 : 8;
        if (v4 > v2) {
            v2 = v4;
        }
    }
    return v2;
}

// 0x8034A410, size 0x8, hkClassMember::getArrayType
extern "C" int getArrayType__13hkClassMemberCFv(hkClassMember *self) {
    return self->m_subtype.m_storage;
}

// 0x8034A418, size 0x88, hkClassMember::getArrayMemberSize
extern "C" int getArrayMemberSize__13hkClassMemberCFv(hkClassMember *a0) {
    if (getArrayType__13hkClassMemberCFv(a0) == 24 || getArrayType__13hkClassMemberCFv(a0) == 31) {
        return -1;
    }
    if (getArrayType__13hkClassMemberCFv(a0) != 25) {
        return ((xS12_2137 *)ClassMemberProperties)[getArrayType__13hkClassMemberCFv(a0)].x8;
    }
    int t1 = getStructClass__13hkClassMemberCFv(a0);
    return getObjectSize__7hkClassCFv((hkClass *)t1);
}

// 0x8034A4A0, size 0x8, hkClassMember::getStructClass
extern "C" int getStructClass__13hkClassMemberCFv(hkClassMember *self) {
    return (int)self->m_class;
}

// 0x8034A4A8, size 0x8, hkClassMember::getClass
extern "C" int getClass__13hkClassMemberCFv(hkClassMember *self) {
    return (int)self->m_class;
}

// 0x8034A4B0, size 0x8, hkClassMember::getEnumClass
extern "C" int getEnumClass__13hkClassMemberCFv(hkClassMember *self) {
    return (int)self->m_enum;
}

// 0x8034A4B8, size 0x8, hkClassMember::getCstyleArraySize
extern "C" int getCstyleArraySize__13hkClassMemberCFv(hkClassMember *self) {
    return self->m_cArraySize;
}

#ifdef NON_MATCHING
// 0x8034A4C0, size 0x70, hkClassMember::getEnumValue. Compiles, but does not match the original code.
extern "C" int getEnumValue__13hkClassMemberCFPCv(hkClassMember *a0, const void *a1) {
    char v1 = 0;
    switch (getSizeInBytes__13hkClassMemberCFv(a0)) {
    case 1: {
        v1 = *(char *)a1;
        break;
    }
    case 2: {
        v1 = *(short *)a1;
        break;
    }
    case 4: {
        v1 = *(int *)a1;
        break;
    }
    }
    return v1;
}
#endif
