// hkpAgentNnMachine.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpAgentNnMachine_0(volatile float *f, volatile double *d) {
    *f = -1.0f; *(volatile __vec2x32float__ *)d = 0.0f; *f = -3.40282e+38f; *f = 3.40282e+38f; *f = 0.0f; *d = 4503601774854144.0;
}
extern const unsigned char pool_0028[4]; const unsigned char pool_0028[4] = { 0, 0, 0, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("MinumTim");
}
// Functions and globals defined in other units, or later in this one
extern "C" int hkAgentNnMachine_AllocateEntry__FR15hkpAgentNnTracki(hkpAgentNnTrack *a0, int a1);
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
extern "C" void _reduce__11hkArrayUtilFPviPci(void *, int, char *, int);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
#ifdef NON_MATCHING
extern "C" void hkAgentNnMachine_CopyAndRelinkAgentEntry(int a0, int a1);
extern "C" void hkAgentNnMachine_InternalDeallocateEntry(void *a0, void *a1);
typedef struct xE2 { char b[2]; } xE2;
typedef struct xE4 { char b[4]; } xE4;
typedef struct xS8_2f23 { int x0; void *x4; } xS8_2f23;
typedef struct xS8_7376 { int x0; int x4; } xS8_7376;
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" void setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#endif

#ifdef NON_MATCHING
// 0x803FB8F8, size 0xBC, hkAgentNnMachine_AllocateEntry. Compiles, but does not match the original code.
extern "C" int hkAgentNnMachine_AllocateEntry__FR15hkpAgentNnTracki(hkpAgentNnTrack *a0, int a1) {
    unsigned int t1 = a0->m_bytesUsedInLastSector;
    char *v1;
    if (t1 < 512) {
        a0->m_bytesUsedInLastSector += 128;
        v1 = ((char *)a0->m_sectors.m_data[a0->m_sectors.m_size - 1] + t1);
    } else {
        hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
        v1 = (char *)allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t2, 512, 39);
        if (a0->m_sectors.m_size == (a0->m_sectors.m_capacityAndFlags & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi(&a0->m_sectors, 4);
        }
        a0->m_sectors.m_data[a0->m_sectors.m_size] = (hkpAction *)v1;
        a0->m_sectors.m_size++;
        a0->m_bytesUsedInLastSector = 128;
    }
    return (int)v1;
}
#endif

#ifdef NON_MATCHING
// 0x803FB9B4, size 0xD4. Compiles, but does not match the original code.
extern "C" void hkAgentNnMachine_GetAgentType(void *a0, void *a1, void *a2, void *a3, void *a4) {
    int t1 = *(int *)a2;
    int t2 = *(int *)((char *)*(void **)a0 + 0xc);
    int t3 = *(int *)((char *)*(void **)a1 + 0xc);
    unsigned char v1;
    if (*(int *)((char *)a2 + 0x10)) {
        v1 = *(unsigned char *)((char *)t3 + ((t1 + (t2 << 5)) + 0x12b0));
    } else {
        v1 = *(unsigned char *)((char *)t3 + ((t1 + (t2 << 5)) + 0xeb0));
    }
    bool v2;
    if (v1 == 1) {
        v2 = *(char *)((char *)(*(unsigned char *)((char *)t3 + ((t1 + (t2 << 5)) + 0x1a0)) * 20) + (t1 + 0x9b0)) != 0;
    } else {
        v2 = *(int *)((char *)(v1 << 6) + (t1 + 0x16e4)) == 2;
    }
    *(int *)a4 = v2;
    unsigned char v4;
    if (v2) {
        unsigned char v3;
        if (*(int *)((char *)a2 + 0x10)) {
            v3 = *(unsigned char *)((char *)t2 + ((t1 + (t3 << 5)) + 0x12b0));
        } else {
            v3 = *(unsigned char *)((char *)t2 + ((t1 + (t3 << 5)) + 0xeb0));
        }
        v4 = v3;
    } else {
        v4 = v1;
    }
    *(int *)a3 = v4;
}
#endif

#ifdef NON_MATCHING
// 0x803FBA88, size 0x1D8. Compiles, but does not match the original code.
extern "C" int hkAgentNnMachine_CreateAgent(int a0, void *a1, void *a2, int a3, void *a4, int a5) {
    hkVector4 tmp1;
    hkTransform tmp2;
    int t1 = *(int *)a4;
    int t2 = hkAgentNnMachine_AllocateEntry__FR15hkpAgentNnTracki((hkpAgentNnTrack *)a0, 0);
    *(int *)((char *)t2 + 0x8) = a5;
    *(void **)((char *)t2 + 0x10) = a1;
    *(void **)((char *)t2 + 0x14) = a2;
    *(unsigned short *)((char *)t2 + 0x4) = *(int *)((char *)a1 + 0x50);
    *(unsigned short *)((char *)t2 + 0x6) = *(int *)((char *)a2 + 0x50);
    if (*(int *)((char *)a1 + 0x50) == (*(int *)((char *)a1 + 0x54) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)a1 + 0x4c), 8);
    }
    int t4 = *(int *)((char *)a1 + 0x4c) + ((*(int *)((char *)a1 + 0x50))++ << 3);
    if (*(int *)((char *)a2 + 0x50) == (*(int *)((char *)a2 + 0x54) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)a2 + 0x4c), 8);
    }
    int t5 = *(int *)((char *)a2 + 0x50);
    void *t6 = *(void **)((char *)a2 + 0x4c);
    (*(int *)((char *)a2 + 0x50))++;
    *(int *)t4 = t2;
    ((xS8_2f23 *)t6)[t5].x0 = t2;
    *(void **)((char *)t4 + 0x4) = a2;
    ((xS8_2f23 *)t6)[t5].x4 = a1;
    *((void * *)&tmp1) = a1;
    *(void **)((char *)&tmp1 + 0x4) = a2;
    *(int *)((char *)&tmp1 + 0xc) = *(int *)((char *)t2 + 0x8);
    *(void **)((char *)&tmp1 + 0x8) = a4;
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&tmp2, (const hkTransform *)*(int *)((char *)a1 + 0x8), (const hkTransform *)*(int *)((char *)a2 + 0x8));
    char t7 = *(char *)((char *)(*(int *)a4 + *(unsigned short *)((char *)a1 + 0x1a) * 10 + *(unsigned short *)((char *)a2 + 0x1a)) + 0x1ab0);
    *(unsigned char *)((char *)t2 + 0xc) = t7;
    *(int *)((char *)a4 + 0x60) = *(int *)a4 + (t7 << 6) + 6944;
    *(unsigned char *)((char *)t2 + 0x1) = a3;
    int v3;
    if (*(int *)((char *)(t1 + (a3 << 6)) + 0x16d8)) {
        *(unsigned char *)t2 = 4;
        *(float *)((char *)t2 + 0x18) = -1.0f;
        v3 = t2 + 48;
        ((hkVector4 *)(t2 + 32))->setZero4();
    } else {
        *(unsigned char *)t2 = 2;
        v3 = t2 + 32;
    }
    (*(void (**)(hkVector4 *, int, int))((char *)(t1 + (*(unsigned char *)((char *)t2 + 0x1) << 6)) + 0x16b0))(&tmp1, t2, v3);
    *(unsigned char *)((char *)t2 + 0x3) = 128;
    return t2;
}
#endif

#ifdef NON_MATCHING
// 0x803FBC60, size 0x180. Compiles, but does not match the original code.
extern "C" void hkAgentNnMachine_DestroyAgent(int a0, void *a1, int a2) {
    switch (*(unsigned char *)a1) {
    case 2:
    case 6:
        (*(void (**)(void *, void *, int))((char *)(a2 + (*(unsigned char *)((char *)a1 + 0x1) << 6)) + 0x16b4))(a1, (void *)((char *)a1 + 0x20), *(int *)((char *)a1 + 0x8));
        break;
    case 4:
        (*(void (**)(void *, void *, int))((char *)(a2 + (*(unsigned char *)((char *)a1 + 0x1) << 6)) + 0x16b4))(a1, (void *)((char *)a1 + 0x30), *(int *)((char *)a1 + 0x8));
        break;
    }
    for (int v1 = 0; v1 < 2; v1++) {
        void *t1 = *(void **)((char *)&((xE4 *)a1)[v1] + 0x10);
        unsigned short t2 = *(unsigned short *)((char *)&((xE2 *)a1)[v1] + 0x4);
        int t3 = *(int *)((char *)t1 + 0x50);
        (*(int *)((char *)t1 + 0x50))--;
        void *t4 = *(void **)((char *)t1 + 0x4c);
        ((xS8_7376 *)t4)[t2].x0 = ((xS8_7376 *)t4)[*(int *)((char *)t1 + 0x50)].x0;
        ((xS8_7376 *)t4)[t2].x4 = ((xS8_7376 *)t4)[*(int *)((char *)t1 + 0x50)].x4;
        if (t2 < *(int *)((char *)t1 + 0x50)) {
            *(unsigned short *)((char *)((*(xS8_7376 **)((char *)t1 + 0x4c))[t2].x0 + (((((int)t1 - *(int *)((char *)(*(xS8_7376 **)((char *)t1 + 0x4c))[t2].x0 + 0x10)) | (*(int *)((char *)(*(xS8_7376 **)((char *)t1 + 0x4c))[t2].x0 + 0x10) - (int)t1)) >> 30) & 2)) + 0x4) = t2;
        }
        if ((int)(((((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) >> 4)) | (((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) >> 4)) >> 2)) | ((((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) >> 4)) | (((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) >> 4)) >> 2)) >> 1)) + 1) <= (*(int *)((char *)t1 + 0x54) & 0x3fffffff)) {
            _reduce__11hkArrayUtilFPviPci((void *)((char *)t1 + 0x4c), 8, 0, ((((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) >> 4)) | (((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) >> 4)) >> 2)) | ((((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) >> 4)) | (((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) | (((*(int *)((char *)t1 + 0x50) + 3) | ((unsigned int)(*(int *)((char *)t1 + 0x50) + 3) >> 16)) >> 8)) >> 4)) >> 2)) >> 1)) + 1);
        }
    }
    hkAgentNnMachine_InternalDeallocateEntry((void *)a0, a1);
}
#endif

// 0x803FBDE0, size 0x238
static inline int hkAgentNnMachine_InternalDeallocateEntry_inl1(char *t3) {
    return *(int *)(t3 + 0x8) + 3;
}
extern "C" void hkAgentNnMachine_InternalDeallocateEntry(void *a0, void *a1) {
    int *t4 = (int *)((char *)a0 + 0x8);
    int t1 = *(int *)a0 + (*(int **)((char *)a0 + 0x4))[*t4 - 1] - 128;
    if ((unsigned int)a1 != (unsigned int)t1) {
        *(int *)a1 = *(int *)t1;
        *(int *)((char *)a1 + 0x4) = *(int *)((char *)t1 + 0x4);
        *(int *)((char *)a1 + 0x8) = *(int *)((char *)t1 + 0x8);
        *(int *)((char *)a1 + 0xc) = *(int *)((char *)t1 + 0xc);
        unsigned short t2 = *(unsigned short *)((char *)a1 + 0x6);
        *(void **)((char *)a1 + 0x10) = *(void **)((char *)t1 + 0x10);
        *(int *)((char *)a1 + 0x14) = *(int *)((char *)t1 + 0x14);
        *(int *)((char *)a1 + 0x18) = *(int *)((char *)t1 + 0x18);
        *(int *)((char *)a1 + 0x1c) = *(int *)((char *)t1 + 0x1c);
        *(int *)((char *)a1 + 0x20) = *(int *)((char *)t1 + 0x20);
        *(int *)((char *)a1 + 0x24) = *(int *)((char *)t1 + 0x24);
        *(int *)((char *)a1 + 0x28) = *(int *)((char *)t1 + 0x28);
        *(int *)((char *)a1 + 0x2c) = *(int *)((char *)t1 + 0x2c);
        *(int *)((char *)a1 + 0x30) = *(int *)((char *)t1 + 0x30);
        *(int *)((char *)a1 + 0x34) = *(int *)((char *)t1 + 0x34);
        *(int *)((char *)a1 + 0x38) = *(int *)((char *)t1 + 0x38);
        *(int *)((char *)a1 + 0x3c) = *(int *)((char *)t1 + 0x3c);
        *(int *)((char *)a1 + 0x40) = *(int *)((char *)t1 + 0x40);
        *(int *)((char *)a1 + 0x44) = *(int *)((char *)t1 + 0x44);
        *(int *)((char *)a1 + 0x48) = *(int *)((char *)t1 + 0x48);
        *(int *)((char *)a1 + 0x4c) = *(int *)((char *)t1 + 0x4c);
        *(int *)((char *)a1 + 0x50) = *(int *)((char *)t1 + 0x50);
        *(int *)((char *)a1 + 0x54) = *(int *)((char *)t1 + 0x54);
        *(int *)((char *)a1 + 0x58) = *(int *)((char *)t1 + 0x58);
        *(int *)((char *)a1 + 0x5c) = *(int *)((char *)t1 + 0x5c);
        *(int *)((char *)a1 + 0x60) = *(int *)((char *)t1 + 0x60);
        *(int *)((char *)a1 + 0x64) = *(int *)((char *)t1 + 0x64);
        *(int *)((char *)a1 + 0x68) = *(int *)((char *)t1 + 0x68);
        *(int *)((char *)a1 + 0x6c) = *(int *)((char *)t1 + 0x6c);
        *(int *)((char *)a1 + 0x70) = *(int *)((char *)t1 + 0x70);
        *(int *)((char *)a1 + 0x74) = *(int *)((char *)t1 + 0x74);
        *(int *)((char *)a1 + 0x78) = *(int *)((char *)t1 + 0x78);
        *(int *)((char *)a1 + 0x7c) = *(int *)((char *)t1 + 0x7c);
        (*(xS8_3ccd **)((char *)*(void **)((char *)a1 + 0x14) + 0x4c))[t2].x0 = (*(xS8_3ccd **)((char *)*(void **)((char *)a1 + 0x10) + 0x4c))[*(unsigned short *)((char *)a1 + 0x4)].x0 = (int)a1;
    }
    *(int *)a0 -= 128;
    if (!*(int *)a0) {
        int t5 = *t4;
        int t6 = (*(int **)((char *)a0 + 0x4))[t5 - 1];
        (*t4)--;
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)t6, 512, 39);
        *(int *)a0 = 512;
    }
    if ((*(const int *)((char *)a0 + 0xc) & 0x80000000) == 0) {
        char *t8 = (char *)a0;
        int t7 = (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16) >> 8 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16) >> 8) >> 4 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16) >> 8 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16) >> 8) >> 4) >> 2 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16) >> 8 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16) >> 8) >> 4 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16) >> 8 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16 | (hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) | (unsigned int)hkAgentNnMachine_InternalDeallocateEntry_inl1(t8) >> 16) >> 8) >> 4) >> 2) >> 1) + 1;
        if ((int)t7 < 1) {
            _reduce__11hkArrayUtilFPviPci((void *)(t8 + 0x4), 4, t8 + 0x10, 1);
            return;
        }
        if ((int)t7 < (*(int *)(t8 + 0xc) & 0x3fffffff)) {
            _reduce__11hkArrayUtilFPviPci((void *)(t8 + 0x4), 4, 0, t7);
        }
    }
}

#ifdef NON_MATCHING
// 0x803FC018, size 0x6C. Compiles, but does not match the original code.
extern "C" void hkAgentNnMachine_UpdateShapeCollectionFilter(void *a0, void *a1, int a2) {
    void *v1;
    switch (*(unsigned char *)a0) {
    default:
        return;
    case 2:
    case 6: {
        v1 = (void *)((char *)a0 + 0x20);
        if (!*(void (**)(void *, void *, int, int, void *, int, int))((char *)(*(int *)a1 + (*(unsigned char *)((char *)a0 + 0x1) << 6)) + 0x16c8)) {
            return;
        }
        (*(void (**)(void *, void *, int, int, void *, int, int))((char *)(*(int *)a1 + (*(unsigned char *)((char *)a0 + 0x1) << 6)) + 0x16c8))(a0, v1, *(int *)((char *)a0 + 0x10), *(int *)((char *)a0 + 0x14), a1, *(int *)((char *)a0 + 0x8), a2);
        return;
    }
    case 4: {
        v1 = (void *)((char *)a0 + 0x30);
        if (!*(void (**)(void *, void *, int, int, void *, int, int))((char *)(*(int *)a1 + (*(unsigned char *)((char *)a0 + 0x1) << 6)) + 0x16c8)) {
            return;
        }
        (*(void (**)(void *, void *, int, int, void *, int, int))((char *)(*(int *)a1 + (*(unsigned char *)((char *)a0 + 0x1) << 6)) + 0x16c8))(a0, v1, *(int *)((char *)a0 + 0x10), *(int *)((char *)a0 + 0x14), a1, *(int *)((char *)a0 + 0x8), a2);
        return;
    }
    }
}
#endif

#ifdef NON_MATCHING
// 0x803FC084, size 0xA4. Compiles, but does not match the original code.
extern "C" void hkAgentNnMachine_InvalidateTimInAgent(void *a0, int a1) {
    if (*(unsigned char *)a0 > 6) {
        return;
    }
    (((void (**)(void *, int, int, int))"")[*(unsigned char *)a0])(a0, a1, a1, (int)((void (**)(void *, int, int, int))"")[*(unsigned char *)a0]);
}
#endif

// 0x803FC128, size 0xA0
extern "C" void hkAgentNnMachine_WarpTimeInAgent(void *a0, void *a1, int a2, int a3, int a4, float a5, float a6) {
    switch (*(unsigned char *)a0) {
    default:
        return;
    case 2:
    case 6: {
        void *t1 = ((char *)a0 + 0x20);
        if (!*(void (**)(void *, void *, void *, void *, int))((char *)(*(int *)a1 + (*(unsigned char *)((char *)a0 + 0x1) << 6)) + 0x16d4)) {
            return;
        }
        (*(void (**)(void *, void *, void *, void *, int))((char *)(*(int *)a1 + (*(unsigned char *)((char *)a0 + 0x1) << 6)) + 0x16d4))(a0, t1, a1, t1, a4);
        return;
    }
    case 4: {
        void *t2 = ((char *)a0 + 0x30);
        if (*(float *)((char *)a0 + 0x18) == a5) {
            *(float *)((char *)a0 + 0x18) = a6;
        } else {
            *(float *)((char *)a0 + 0x18) = -1.0f;
        }
        if (!*(void (**)(void *, void *, void *))((char *)(*(int *)a1 + (*(unsigned char *)((char *)a0 + 0x1) << 6)) + 0x16d4)) {
            return;
        }
        (*(void (**)(void *, void *, void *))((char *)(*(int *)a1 + (*(unsigned char *)((char *)a0 + 0x1) << 6)) + 0x16d4))(a0, t2, a1);
        return;
    }
    }
}

#ifdef NON_MATCHING
// 0x803FC1C8, size 0x184. Compiles, but does not match the original code.
extern "C" void hkAgentNnMachine_AppendTrack(void *a0, void *a1) {
    while ((unsigned int)*(int *)a0 != 512 && *(int *)((char *)a1 + 0x8)) {
        hkAgentNnMachine_CopyAndRelinkAgentEntry((int)a0, (void *)(*(int *)a1 + *(int *)((char *)(*(int *)((char *)a1 + 0x4) + (*(int *)((char *)a1 + 0x8) << 2)) - 0x4) - 128));
        int t1 = *(int *)a1;
        *(int *)a1 -= 128;
        if (!*(int *)a1) {
            int t2 = *(int *)((char *)a1 + 0x8);
            int t3 = *(int *)((char *)(*(int *)((char *)a1 + 0x4) + (t2 << 2)) - 0x4);
            (*(int *)((char *)a1 + 0x8))--;
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, (void *)t3, 512, 39);
            *(int *)a1 = 512;
        }
        if (!(*(const int *)((char *)a1 + 0xc) & 0x80000000)) {
            unsigned int t4 = ((((((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) | (((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) | (((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) >> 8)) >> 4)) | (((((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) | (((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) | (((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) >> 8)) >> 4)) >> 2)) | ((((((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) | (((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) | (((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) >> 8)) >> 4)) | (((((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) | (((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) >> 8)) | ((((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) | (((*(int *)((char *)a1 + 0x8) + 3) | ((unsigned int)(*(int *)((char *)a1 + 0x8) + 3) >> 16)) >> 8)) >> 4)) >> 2)) >> 1)) + 1;
            if ((int)t4 < 1) {
                _reduce__11hkArrayUtilFPviPci((void *)((char *)a1 + 0x4), 4, ((char *)a1 + 0x10), 1);
            } else if ((int)t4 < (*(int *)((char *)a1 + 0xc) & 0x3fffffff)) {
                _reduce__11hkArrayUtilFPviPci((void *)((char *)a1 + 0x4), 4, 0, t4);
            }
        }
    }
    if (*(int *)((char *)a1 + 0x8)) {
        ((hkArray<hkpAgentNnSector *> *)((char *)a0 + 0x4))->insertAt(*(int *)((char *)a0 + 0x8), (hkpAgentNnSector *const *)*(int *)((char *)a1 + 0x4), *(int *)((char *)a1 + 0x8));
        *(int *)a0 = *(int *)a1;
        *(int *)a1 = 512;
        *(int *)((char *)a1 + 0x8) = 0;
    }
}
#endif

// 0x803FC34C, size 0x154
extern "C" void hkAgentNnMachine_CopyAndRelinkAgentEntry(int a0, int a1) {
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0xd);
    int t2 = hkAgentNnMachine_AllocateEntry__FR15hkpAgentNnTracki((hkpAgentNnTrack *)a0, t1);
    *(int *)t2 = *(int *)a1;
    *(int *)((char *)t2 + 0x4) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)t2 + 0x8) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)t2 + 0xc) = *(int *)((char *)a1 + 0xc);
    int t3 = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)t2 + 0x10) = t3;
    *(int *)((char *)t2 + 0x14) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)t2 + 0x18) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)t2 + 0x1c) = *(int *)((char *)a1 + 0x1c);
    *(int *)((char *)t2 + 0x20) = *(int *)((char *)a1 + 0x20);
    *(int *)((char *)t2 + 0x24) = *(int *)((char *)a1 + 0x24);
    *(int *)((char *)t2 + 0x28) = *(int *)((char *)a1 + 0x28);
    *(int *)((char *)t2 + 0x2c) = *(int *)((char *)a1 + 0x2c);
    *(int *)((char *)t2 + 0x30) = *(int *)((char *)a1 + 0x30);
    *(int *)((char *)t2 + 0x34) = *(int *)((char *)a1 + 0x34);
    *(int *)((char *)t2 + 0x38) = *(int *)((char *)a1 + 0x38);
    *(int *)((char *)t2 + 0x3c) = *(int *)((char *)a1 + 0x3c);
    *(int *)((char *)t2 + 0x40) = *(int *)((char *)a1 + 0x40);
    *(int *)((char *)t2 + 0x44) = *(int *)((char *)a1 + 0x44);
    *(int *)((char *)t2 + 0x48) = *(int *)((char *)a1 + 0x48);
    *(int *)((char *)t2 + 0x4c) = *(int *)((char *)a1 + 0x4c);
    *(int *)((char *)t2 + 0x50) = *(int *)((char *)a1 + 0x50);
    *(int *)((char *)t2 + 0x54) = *(int *)((char *)a1 + 0x54);
    *(int *)((char *)t2 + 0x58) = *(int *)((char *)a1 + 0x58);
    *(int *)((char *)t2 + 0x5c) = *(int *)((char *)a1 + 0x5c);
    *(int *)((char *)t2 + 0x60) = *(int *)((char *)a1 + 0x60);
    *(int *)((char *)t2 + 0x64) = *(int *)((char *)a1 + 0x64);
    *(int *)((char *)t2 + 0x68) = *(int *)((char *)a1 + 0x68);
    *(int *)((char *)t2 + 0x6c) = *(int *)((char *)a1 + 0x6c);
    *(int *)((char *)t2 + 0x70) = *(int *)((char *)a1 + 0x70);
    *(int *)((char *)t2 + 0x74) = *(int *)((char *)a1 + 0x74);
    *(int *)((char *)t2 + 0x78) = *(int *)((char *)a1 + 0x78);
    *(int *)((char *)t2 + 0x7c) = *(int *)((char *)a1 + 0x7c);
    unsigned short t4 = *(unsigned short *)((char *)t2 + 0x6);
    *(int *)((char *)*(int *)((char *)t3 + 0x4c) + *(unsigned short *)((char *)t2 + 0x4) * 8) = t2;
    *(int *)((char *)*(int *)((char *)*(int *)((char *)t2 + 0x14) + 0x4c) + t4 * 8) = t2;
}

// 0x803FC4A0, size 0x468, TODO: hkAgentNnMachine_ProcessAgent
// 0x803FC908, size 0x65C, TODO: hkAgentNnMachine_ProcessTrack
#ifdef NON_MATCHING
// 0x803FCF64, size 0x6C. Compiles, but does not match the original code.
extern "C" int hkAgentNnMachine_FindAgent(void *a0, void *a1) {
    void *v2;
    void *v1;
    if (*(int *)((char *)a0 + 0x50) <= *(int *)((char *)a1 + 0x50)) {
        v1 = a0;
        v2 = a1;
    } else {
        v1 = a1;
        v2 = a0;
    }
    int v3 = 0;
    for (int i1 = 0; i1 < *(int *)((char *)v1 + 0x50); i1++) {
        void *t2 = *(void **)((char *)v1 + 0x4c);
        if ((unsigned int)((xS8_7376 *)t2)[v3].x4 == (unsigned int)v2) {
            return ((xS8_7376 *)t2)[v3].x0;
        }
        v3++;
    }
    return 0;
}
#endif

// 0x803FCFD0, size 0x280, hkArray<..>::insertAt: instance of a class template, emitted by instances_hkpAgentNnMachine below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpAgentNnMachine(void *p) {
    ((hkArray<hkpAgentNnSector *> *)p)->insertAt((int)1, (hkpAgentNnSector *const *)p, (int)1);
}
#pragma dont_inline reset
