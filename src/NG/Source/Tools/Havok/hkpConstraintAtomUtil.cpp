// hkpConstraintAtomUtil.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

// Functions and globals defined in other units, or later in this one
extern "C" int allocateAtom__34hkpSimpleContactConstraintAtomUtilFiiii(int a1, int a2, int a3, int a4);
extern "C" void copyContents__34hkpSimpleContactConstraintAtomUtilFP30hkpSimpleContactConstraintAtomPC30hkpSimpleContactConstraintAtom(hkpSimpleContactConstraintAtom *a0, const hkpSimpleContactConstraintAtom *a1);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS32_b597 { __vec2x32float__ x0; __vec2x32float__ x8; __vec2x32float__ x10; __vec2x32float__ x18; } xS32_b597;
#endif

// 0x803B484C, size 0xB4, hkpSimpleContactConstraintAtomUtil::allocateAtom
extern "C" int allocateAtom__34hkpSimpleContactConstraintAtomUtilFiiii(int a1, int a2, int a3, int a4) {
    int t1 = ((a2 + a3) << 2) + 20;
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    int t3 = (a1 * (t1 + 32) + 63) & 0xfffffff0;
    int t4 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t2, t3, 4);
    *(unsigned short *)((char *)t4 + 0x2) = t3;
    *(unsigned short *)((char *)t4 + 0x6) = a1;
    *(unsigned char *)((char *)t4 + 0x8) = a2;
    *(unsigned char *)((char *)t4 + 0x9) = a3;
    *(unsigned short *)((char *)t4 + 0xc) = a4;
    *(unsigned char *)((char *)t4 + 0xa) = t1;
    *(unsigned short *)((char *)t4 + 0x10) = 0;
    *(unsigned short *)((char *)t4 + 0x12) = 3;
    *(int *)((char *)t4 + 0x14) = 0;
    *(int *)((char *)t4 + 0x18) = 0;
    *(int *)((char *)t4 + 0x1c) = 0;
    *(int *)((char *)t4 + 0x20) = 0;
    *(int *)((char *)t4 + 0x24) = 0;
    *(int *)((char *)t4 + 0x28) = 0;
    *(int *)((char *)t4 + 0x2c) = 0;
    *(unsigned short *)t4 = 22;
    *(unsigned short *)((char *)t4 + 0x4) = 0;
    return t4;
}

#ifdef NON_MATCHING
// 0x803B4900, size 0x124, hkpSimpleContactConstraintAtomUtil::copyContents. Compiles, but does not match the original code.
extern "C" void copyContents__34hkpSimpleContactConstraintAtomUtilFP30hkpSimpleContactConstraintAtomPC30hkpSimpleContactConstraintAtom(hkpSimpleContactConstraintAtom *a0, const hkpSimpleContactConstraintAtom *a1) {
    a0->m_info.m_flags = a1->m_info.m_flags;
    a0->m_info.m_index = a1->m_info.m_index;
    a0->m_info.m_data[0] = a1->m_info.m_data[0];
    a0->m_info.m_data[1] = a1->m_info.m_data[1];
    a0->m_info.m_data[2] = a1->m_info.m_data[2];
    a0->m_info.m_data[3] = a1->m_info.m_data[3];
    a0->m_info.m_data[4] = a1->m_info.m_data[4];
    a0->m_info.m_data[5] = a1->m_info.m_data[5];
    a0->m_info.m_data[6] = a1->m_info.m_data[6];
    a0->m_numContactPoints = a1->m_numContactPoints;
    char *v2 = ((char *)&((xE32 *)((char *)a1 + 0x30))[a1->m_numReservedContactPoints]);
    char *v3 = ((char *)&((xE32 *)((char *)a0 + 0x30))[a0->m_numReservedContactPoints]);
    for (int v1 = 0; v1 < a1->m_numContactPoints; v1++) {
        ((xS32_b597 *)((char *)a0 + 0x30))[v1].x0 = ((xS32_b597 *)((char *)a1 + 0x30))[v1].x0;
        ((xS32_b597 *)((char *)a0 + 0x30))[v1].x8 = ((xS32_b597 *)((char *)a1 + 0x30))[v1].x8;
        ((xS32_b597 *)((char *)a0 + 0x30))[v1].x10 = ((xS32_b597 *)((char *)a1 + 0x30))[v1].x10;
        ((xS32_b597 *)((char *)a0 + 0x30))[v1].x18 = ((xS32_b597 *)((char *)a1 + 0x30))[v1].x18;
        for (int v4 = 0; v4 < a1->m_contactPointPropertiesStriding >> 2; v4++) {
            ((int *)v3)[v4] = ((int *)v2)[v4];
        }
        v2 += a1->m_contactPointPropertiesStriding;
        v3 += a1->m_contactPointPropertiesStriding;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803B4A24, size 0x19C, hkpSimpleContactConstraintAtomUtil::expandOne. Compiles, but does not match the original code.
extern "C" int expandOne__34hkpSimpleContactConstraintAtomUtilFP30hkpSimpleContactConstraintAtom(hkpSimpleContactConstraintAtom *a0) {
    hkpSimpleContactConstraintAtom *v1 = a0;
    hkpSimpleContactConstraintAtom *v2 = v1;
    unsigned short t1 = a0->m_numContactPoints;
    if (t1 >= a0->m_numReservedContactPoints) {
        unsigned short v3 = 2;
        if ((int)t1 > 2) {
            v3 = t1;
        }
        unsigned short t2 = a0->m_maxNumContactPoints;
        unsigned short v4 = t2;
        if (v3 + v3 < t2) {
            v4 = v3 + v3;
        }
        unsigned char t3 = v1->m_numUserDatasForBodyA;
        unsigned char t4 = v1->m_numUserDatasForBodyB;
        int t5 = allocateAtom__34hkpSimpleContactConstraintAtomUtilFiiii(v4, t3, t4, t2);
        v2 = (hkpSimpleContactConstraintAtom *)t5;
        copyContents__34hkpSimpleContactConstraintAtomUtilFP30hkpSimpleContactConstraintAtomPC30hkpSimpleContactConstraintAtom((hkpSimpleContactConstraintAtom *)t5, v1);
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1, v1->m_sizeOfAllAtoms, 4);
        v1 = v2;
    }
    v1->m_numContactPoints = t1 + 1;
    int v5 = (int)((char *)&((xE32 *)v1)[v1->m_numReservedContactPoints]) + ((short)v1->m_contactPointPropertiesStriding * (short)t1) + 48;
    if ((v1->m_contactPointPropertiesStriding >> 2) - 1 >= 0) {
        int v11;
        if (v1->m_contactPointPropertiesStriding >> 2 > 8) {
            int v6 = 0;
            int v7 = 0;
            if ((v1->m_contactPointPropertiesStriding >> 2) - 1 > -1) {
                v7 = 1;
            }
            if (v7) {
                int v8 = 1;
                if (!(((v1->m_contactPointPropertiesStriding >> 2) - 1) & 0x80000000) && (v1->m_contactPointPropertiesStriding >> 2) & 0x80000000) {
                    v8 = 0;
                }
                if (v8) {
                    v6 = 1;
                }
            }
            int v10;
            if (v6 && (v1->m_contactPointPropertiesStriding >> 2) - 1 >= 8) {
                int v9 = (v1->m_contactPointPropertiesStriding >> 2) - 1;
                int i;
                for (i = 0; i < (int)((unsigned int)((v1->m_contactPointPropertiesStriding >> 2) - 1) >> 3); i++) {
                    *(int *)v5 = 0;
                    *(int *)((char *)v5 + 0x4) = 0;
                    *(int *)((char *)v5 + 0x8) = 0;
                    *(int *)((char *)v5 + 0xc) = 0;
                    *(int *)((char *)v5 + 0x10) = 0;
                    *(int *)((char *)v5 + 0x14) = 0;
                    *(int *)((char *)v5 + 0x18) = 0;
                    *(int *)((char *)v5 + 0x1c) = 0;
                    v5 += 32;
                    v9 -= 8;
                }
                v10 = v9;
            } else {
                v10 = (v1->m_contactPointPropertiesStriding >> 2) - 1;
            }
            v11 = v10;
        } else {
            v11 = (v1->m_contactPointPropertiesStriding >> 2) - 1;
        }
        int i1;
        for (i1 = 0; i1 < v11 + 1; i1++) {
            *(int *)v5 = 0;
            v5 += 4;
        }
    }
    return (int)v2;
}
#endif

// 0x803B4BC0, size 0x88, hkpSimpleContactConstraintAtomUtil::optimizeCapacity
extern "C" int optimizeCapacity__34hkpSimpleContactConstraintAtomUtilFP30hkpSimpleContactConstraintAtomi(hkpSimpleContactConstraintAtom *a0, int a1) {
    hkpSimpleContactConstraintAtom *v1 = a0;
    if ((a0->m_numContactPoints + a1) << 1 <= a0->m_numReservedContactPoints) {
        unsigned char t1 = a0->m_numUserDatasForBodyA;
        int t2 = (a0->m_numReservedContactPoints >> 1) & 32767;
        unsigned char t3 = a0->m_numUserDatasForBodyB;
        unsigned short t4 = a0->m_maxNumContactPoints;
        int t5 = allocateAtom__34hkpSimpleContactConstraintAtomUtilFiiii(t2, t1, t3, t4);
        v1 = (hkpSimpleContactConstraintAtom *)t5;
        copyContents__34hkpSimpleContactConstraintAtomUtilFP30hkpSimpleContactConstraintAtomPC30hkpSimpleContactConstraintAtom((hkpSimpleContactConstraintAtom *)t5, a0);
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, a0, a0->m_sizeOfAllAtoms, 4);
    }
    return (int)v1;
}
