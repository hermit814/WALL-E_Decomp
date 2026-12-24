// hkp3AxisSweep.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

extern const unsigned char pool_0000[16]; const unsigned char pool_0000[16] = { 71, 128, 0, 0, 71, 128, 0, 0, 71, 128, 0, 0, 71, 128, 0, 0 };
extern const unsigned char pool_0010[16]; const unsigned char pool_0010[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
extern const unsigned char pool_0020[16]; const unsigned char pool_0020[16] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_hkp3AxisSweep_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *(volatile __vec2x32float__ *)d = 1.0f; *f = 10.0f; *f = 11.0f; *f = 0.5f; *f = 1.0f; *f = 0.0f; *f = 1.1920929e-07f;
    *f = -2.0f; *f = 2.0f; *d = 4503599627370496.0; *d = 4503601774854144.0;
}
extern const unsigned char pool_0070[14]; const unsigned char pool_0070[14] = { 104, 107, 112, 51, 65, 120, 105, 115, 83, 119, 101, 101, 112, 0 };
extern const unsigned char pool_0080[14]; const unsigned char pool_0080[14] __attribute__((aligned(4))) = { 104, 107, 112, 66, 114, 111, 97, 100, 80, 104, 97, 115, 101, 0 };
extern const unsigned char pool_0090[19]; const unsigned char pool_0090[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00A4[13]; const unsigned char pool_00A4[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00B4[4]; const unsigned char pool_00B4[4] __attribute__((aligned(4))) = { 0, 0, 0, 255 };
extern const unsigned char pool_00B8[4]; const unsigned char pool_00B8[4] = { 0, 0, 2, 0 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("3AxisSweep");
    pool_use_string("Nodes");
    pool_use_string("Axis");
    pool_use_string("Markers");
}
// Functions and globals defined in other units, or later in this one
extern "C" void *__ct__13hkp3AxisSweepFRC9hkVector4RC9hkVector4i(void *a0, const hkVector4 *a1, const hkVector4 *a2, int a3);
extern "C" float getAabbFromNode__13hkp3AxisSweepCFRCQ213hkp3AxisSweep9hkpBpNodeR6hkAabb(void *a0, void *a1, hkAabb *a2);
typedef struct xE2 { char b[2]; } xE2;
extern "C" void _reserve__11hkArrayUtilFPvii(void *, int, int);
extern "C" int allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
#ifdef NON_MATCHING
extern "C" void *__ct__Q213hkp3AxisSweep9hkpBpAxisFv(void *self);
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_nmsub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_nmsub r, a, b, c } return r; }
inline __vec2x32float__ ps_res(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_res r, a } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
typedef struct xE16 { char b[16]; } xE16;
typedef struct xS16_8aca { unsigned short x0; unsigned short x2; unsigned short x4; unsigned short x6; unsigned short x8; unsigned short xa; char pc[4]; } xS16_8aca;
typedef struct xS4_4e07 { unsigned short x0; char p2[2]; } xS4_4e07;
typedef struct xS4_fe5f { unsigned short x0; unsigned short x2; } xS4_fe5f;
struct VObj_0_1_B756 { virtual void f0(); virtual void f1(char *, int, void *); };
struct VObj_0_18_F230 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(hkVector4 *, hkVector4 *); };
struct VObj_0_2_24A0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int, int, int); };
struct VObj_0_4_3C15 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(hkpBroadPhaseHandle *, hkVector4 *); };
struct VObj_0_5_E2EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(int); };
struct VObj_0_6_6D01 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(void *); };
struct VObj_0_6_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); };
extern "C" int MaxVal__13hkp3AxisSweep[];
extern "C" void __construct_array(void *, void *, void *, unsigned long, unsigned long);
extern "C" void *__ct__13hkpBroadPhaseFv(hkpBroadPhase *);
extern "C" void *__dt__Q213hkp3AxisSweep9hkpBpAxisFv(void *, int);
extern "C" int __vt__13hkp3AxisSweep[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory *, int, int);
extern "C" int convertToUint16WithClipMagic[];
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int hkAabbUint32MaxVal__13hkVector4Util[];
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x803EB004, size 0x8, hkp3AxisSweep::getType
extern "C" int getType__13hkp3AxisSweepCFv(void *self) {
    return 0;
}

// 0x803EB00C, size 0x88, TODO: beginOverlap__13hkp3AxisSweepFRQ213hkp3AxisSweep9hkpBpNodeRQ213hkp3AxisSweep9hkpBpNodeR34hkArray<23hkpBroadPhaseHandlePair>
// 0x803EB094, size 0x88, TODO: endOverlap__13hkp3AxisSweepFRQ213hkp3AxisSweep9hkpBpNodeRQ213hkp3AxisSweep9hkpBpNodeR34hkArray<23hkpBroadPhaseHandlePair>
// 0x803EB11C, size 0xDC, TODO: beginOverlapCheckMarker__13hkp3AxisSweepFPQ213hkp3AxisSweep11hkpBpMarkerRQ213hkp3AxisSweep9hkpBpNodeiRQ213hkp3AxisSweep9hkpBpNodeR34hkArray<23hkpBr...
// 0x803EB1F8, size 0x100, TODO: endOverlapCheckMarker__13hkp3AxisSweepFPQ213hkp3AxisSweep11hkpBpMarkerRQ213hkp3AxisSweep9hkpBpNodeiRQ213hkp3AxisSweep9hkpBpNodeR34hkArray<23hkpBroa...
// 0x803EB2F8, size 0xBEC, TODO: updateAabbs__13hkp3AxisSweepFPP19hkpBroadPhaseHandlePC6hkAabbiR34hkArray<23hkpBroadPhaseHandlePair>R34hkArray<23hkpBroadPhaseHandlePair>
// 0x803EBEE4, size 0xAA0, TODO: updateAabbsUint32__13hkp3AxisSweepFPP19hkpBroadPhaseHandlePC12hkAabbUint32iR34hkArray<23hkpBroadPhaseHandlePair>R34hkArray<23hkpBroadPhaseHandlePair>
#ifdef NON_MATCHING
// 0x803EC984, size 0x738, hkp3AxisSweep::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__13hkp3AxisSweepFRC9hkVector4RC9hkVector4i(void *a0, const hkVector4 *a1, const hkVector4 *a2, int a3) {
    __ct__13hkpBroadPhaseFv((hkpBroadPhase *)a0);
    *(int *)a0 = (int)__vt__13hkp3AxisSweep;
    *(int *)((char *)a0 + 0x20) = *(int *)a1;
    *(int *)((char *)a0 + 0x24) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)a0 + 0x28) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)a0 + 0x2c) = *(int *)((char *)a1 + 0xc);
    *(int *)((char *)a0 + 0x30) = *(int *)a2;
    *(int *)((char *)a0 + 0x34) = *(int *)((char *)a2 + 0x4);
    *(int *)((char *)a0 + 0x38) = *(int *)((char *)a2 + 0x8);
    *(int *)((char *)a0 + 0x3c) = *(int *)((char *)a2 + 0xc);
    *(int *)((char *)a0 + 0xa0) = 0;
    *(int *)((char *)a0 + 0xa4) = 0;
    *(int *)((char *)a0 + 0xa8) = 0x80000000;
    __construct_array((void *)((char *)a0 + 0xac), (void *)__ct__Q213hkp3AxisSweep9hkpBpAxisFv, (void *)__dt__Q213hkp3AxisSweep9hkpBpAxisFv, 12, 3);
    if (!a3) {
        a3 = a3 + 1;
    }
    int v12 = a3;
    int v13 = -1;
    while (v12 > 0) {
        v12 >>= 1;
        v13++;
    }
    if ((*(int *)((char *)a0 + 0xa8) & 0x3fffffff) < 255) {
        int v14;
        if ((*(int *)((char *)a0 + 0xa8) & 0x3fffffff) << 1 > 255) {
            v14 = (*(int *)((char *)a0 + 0xa8) & 0x3fffffff) << 1;
        } else {
            v14 = 255;
        }
        _reserve__11hkArrayUtilFPvii((void *)((char *)a0 + 0xa0), v14, 16);
    }
    ((hkVector4 *)((char *)a0 + 0x40))->setZero4();
    ((hkVector4 *)((char *)a0 + 0x50))->operator=(*(const hkVector4 *)((char *)a0 + 0x40));
    ((hkVector4 *)((char *)a0 + 0x60))->setAll(1.0f);
    float v15 = *(float *)((char *)convertToUint16WithClipMagic + 0x40);
    float v16 = *(float *)((char *)convertToUint16WithClipMagic + 0x44);
    int i;
    for (i = 0; i < 23; i++) {
        int tmp5[2];
        *(__vec2x32float__ *)tmp5 = (__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16));
        int tmp6[2];
        *(__vec2x32float__ *)tmp6 = (__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16));
        int tmp7[2];
        *(__vec2x32float__ *)tmp7 = (__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x4c) + *(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16));
        int tmp8[22];
        *(__vec2x32float__ *)tmp8 = (__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x4c) + *(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16));
        __vec2x32float__ t1 = ps_sel(*(__vec2x32float__ *)MaxVal__13hkp3AxisSweep - ((__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x4c) + *(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16)) + *(__vec2x32float__ *)((char *)a0 + 0x50)) * *(__vec2x32float__ *)((char *)a0 + 0x60), ((__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x4c) + *(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16)) + *(__vec2x32float__ *)((char *)a0 + 0x50)) * *(__vec2x32float__ *)((char *)a0 + 0x60), *(__vec2x32float__ *)MaxVal__13hkp3AxisSweep);
        __vec2x32float__ t2 = ps_sel(*(__vec2x32float__ *)((char *)MaxVal__13hkp3AxisSweep + 0x8) - ((__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x4c) + *(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16)) + *(__vec2x32float__ *)((char *)a0 + 0x58)) * *(__vec2x32float__ *)((char *)a0 + 0x68), ((__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x4c) + *(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16)) + *(__vec2x32float__ *)((char *)a0 + 0x58)) * *(__vec2x32float__ *)((char *)a0 + 0x68), *(__vec2x32float__ *)((char *)MaxVal__13hkp3AxisSweep + 0x8));
        __vec2x32float__ t3 = ps_sel(*(__vec2x32float__ *)MaxVal__13hkp3AxisSweep - ((__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16)) + *(__vec2x32float__ *)((char *)a0 + 0x40)) * *(__vec2x32float__ *)((char *)a0 + 0x60), ((__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16)) + *(__vec2x32float__ *)((char *)a0 + 0x40)) * *(__vec2x32float__ *)((char *)a0 + 0x60), *(__vec2x32float__ *)MaxVal__13hkp3AxisSweep);
        __vec2x32float__ t4 = ps_sel(*(__vec2x32float__ *)((char *)MaxVal__13hkp3AxisSweep + 0x8) - ((__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16)) + *(__vec2x32float__ *)((char *)a0 + 0x48)) * *(__vec2x32float__ *)((char *)a0 + 0x68), ((__vec2x32float__)(*(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16)) + *(__vec2x32float__ *)((char *)a0 + 0x48)) * *(__vec2x32float__ *)((char *)a0 + 0x68), *(__vec2x32float__ *)((char *)MaxVal__13hkp3AxisSweep + 0x8));
        hkVector4 tmp10;
        tmp10.m_quad.m_a = ps_sel(t1 - (__vec2x32float__)0.0f, t1, (__vec2x32float__)0.0f) + *(__vec2x32float__ *)convertToUint16WithClipMagic;
        int t5 = *((int *)&tmp10);
        int tmp3[2];
        *(__vec2x32float__ *)tmp3 = ps_sel(t3 - (__vec2x32float__)0.0f, t3, (__vec2x32float__)0.0f) + *(__vec2x32float__ *)convertToUint16WithClipMagic;
        int t6 = *(int *)((char *)&tmp10 + 0x4);
        tmp10.m_quad.m_b = ps_sel(t2 - (__vec2x32float__)0.0f, t2, (__vec2x32float__)0.0f) + *(__vec2x32float__ *)((char *)convertToUint16WithClipMagic + 0x8);
        int tmp4[18];
        *(__vec2x32float__ *)tmp4 = ps_sel(t4 - (__vec2x32float__)0.0f, t4, (__vec2x32float__)0.0f) + *(__vec2x32float__ *)((char *)convertToUint16WithClipMagic + 0x8);
        unsigned int t7 = (unsigned int)tmp3[0] >> 7;
        unsigned int t8 = (unsigned int)tmp3[1] >> 7;
        unsigned int t9 = (unsigned int)tmp4[0] >> 7;
        unsigned int t10 = (unsigned int)tmp4[1] >> 7;
        unsigned int t11 = (unsigned int)*(int *)((char *)&tmp10 + 0x8) >> 7;
        unsigned int t12 = (unsigned int)*(int *)((char *)&tmp10 + 0xc) >> 7;
        int t13 = (tmp3[0] >> 7) & 65534;
        int t14 = (tmp3[1] >> 7) & 65534;
        int t15 = (tmp4[0] >> 7) & 65534;
        int t16 = ((*(int *)((char *)&tmp10 + 0x8) >> 7) & 65535) | 1;
        int tmp1[2];
        *(__vec2x32float__ *)tmp1 = ps_sel(t3 - (__vec2x32float__)0.0f, t3, (__vec2x32float__)0.0f) + *(__vec2x32float__ *)convertToUint16WithClipMagic;
        int tmp2[2];
        *(__vec2x32float__ *)tmp2 = ps_sel(t4 - (__vec2x32float__)0.0f, t4, (__vec2x32float__)0.0f) + *(__vec2x32float__ *)((char *)convertToUint16WithClipMagic + 0x8);
        *(unsigned short *)((char *)tmp4 + 0x18) = t7;
        *(unsigned short *)((char *)tmp4 + 0x1a) = t8;
        *(unsigned short *)((char *)tmp4 + 0x1c) = t9;
        *(unsigned short *)((char *)tmp4 + 0x1e) = t10;
        hkVector4 tmp9;
        tmp9.operator=(tmp10);
        *(unsigned short *)((char *)tmp4 + 0x8) = (unsigned int)t5 >> 7;
        *(unsigned short *)((char *)tmp4 + 0xa) = (unsigned int)t6 >> 7;
        *(unsigned short *)((char *)tmp4 + 0xc) = t11;
        *(unsigned short *)((char *)tmp4 + 0xe) = t12;
        tmp4[10] = t13;
        tmp4[11] = t14;
        tmp4[12] = t15;
        tmp4[14] = ((t5 >> 7) & 65535) | 1;
        tmp4[15] = ((t6 >> 7) & 65535) | 1;
        tmp4[16] = t16;
        if ((unsigned int)(((t5 >> 7) & 65535) | 1) < 12) {
            v15 = *(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16);
        } else {
            v16 = *(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16);
        }
    }
    ((hkVector4 *)((char *)a0 + 0x60))->setZero4();
    *(float *)((char *)a0 + 0xdc) = *(float *)((char *)convertToUint16WithClipMagic + 0x48) * (v15 + v16) - *(float *)((char *)convertToUint16WithClipMagic + 0x44);
    ((hkVector4 *)((char *)a0 + 0x40))->operator=(*(const hkVector4 *)((char *)a0 + 0x60));
    ((hkVector4 *)((char *)a0 + 0x50))->setZero4();
    if (*(int *)((char *)a0 + 0xa4) == (*(int *)((char *)a0 + 0xa8) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0xa0), 16);
    }
    int t18 = *(int *)((char *)a0 + 0xa0) + ((*(int *)((char *)a0 + 0xa4))++ << 4);
    *(unsigned short *)((char *)t18 + 0x2) = 0;
    *(unsigned short *)t18 = 0;
    *(unsigned short *)((char *)t18 + 0x8) = 0;
    ((hkArray<unsigned int> *)((char *)a0 + 0xac))->reserve((((1 << v13) - 1) << 1) + 512);
    if ((*(int *)((char *)a0 + 0xc0) & 0x3fffffff) < 512) {
        int v18;
        if ((*(int *)((char *)a0 + 0xc0) & 0x3fffffff) << 1 > 512) {
            v18 = (*(int *)((char *)a0 + 0xc0) & 0x3fffffff) << 1;
        } else {
            v18 = 512;
        }
        _reserve__11hkArrayUtilFPvii((void *)((char *)a0 + 0xb8), v18, 4);
    }
    if ((*(int *)((char *)a0 + 0xcc) & 0x3fffffff) < 512) {
        int v19;
        if ((*(int *)((char *)a0 + 0xcc) & 0x3fffffff) << 1 > 512) {
            v19 = (*(int *)((char *)a0 + 0xcc) & 0x3fffffff) << 1;
        } else {
            v19 = 512;
        }
        _reserve__11hkArrayUtilFPvii((void *)((char *)a0 + 0xc4), v19, 4);
    }
    int t20 = ((*(int *)((char *)a0 + 0xb0))++ << 2) + *(int *)((char *)a0 + 0xac);
    *(unsigned short *)t20 = 0;
    *(unsigned short *)((char *)t20 + 0x2) = 0;
    int t22 = ((*(int *)((char *)a0 + 0xbc))++ << 2) + *(int *)((char *)a0 + 0xb8);
    *(unsigned short *)t22 = 0;
    *(unsigned short *)((char *)t22 + 0x2) = 0;
    int t24 = ((*(int *)((char *)a0 + 0xc8))++ << 2) + *(int *)((char *)a0 + 0xc4);
    *(unsigned short *)t24 = 0;
    *(unsigned short *)((char *)t24 + 0x2) = 0;
    int loc_10[3];
    *(unsigned short *)((char *)loc_10 + 0xa) = 0;
    *(unsigned short *)((char *)loc_10 + 0x8) = 0;
    *(int *)((char *)a0 + 0xd4) = v13;
    *(int *)((char *)a0 + 0xd0) = (1 << v13) - 1;
    *(int *)((char *)a0 + 0xd8) = 0;
    if ((1 << v13) - 1) {
        *(int *)((char *)a0 + 0xd8) = allocate__14hkThreadMemoryFi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, ((1 << v13) - 1) << 4, 33);
    }
    for (int v20 = 0; v20 < *(int *)((char *)a0 + 0xd0); v20++) {
        int t25 = *(int *)((char *)a0 + 0xd8) + v20 * 16;
        if (t25) {
            *(int *)((char *)t25 + 0x4) = 0;
            *(int *)((char *)t25 + 0x8) = 0;
            *(int *)((char *)t25 + 0xc) = 0x80000000;
        }
        int t26 = *(int *)((char *)a0 + 0xd4);
        int t27 = *(int *)((char *)a0 + 0xa4);
        *(unsigned short *)t25 = t27;
        *(unsigned short *)((char *)t25 + 0x2) = (v20 + 1) << 16 - t26;
        *(unsigned short *)((char *)loc_10 + 0x6) = t27;
        *(unsigned short *)((char *)loc_10 + 0x4) = (v20 + 1) << 16 - t26;
        if (*(int *)((char *)a0 + 0xa4) == (*(int *)((char *)a0 + 0xa8) & 0x3fffffff)) {
            _reserveMore__11hkArrayUtilFPvi((void *)((char *)a0 + 0xa0), 16);
        }
        int t28 = *(int *)((char *)a0 + 0xa4);
        int t29 = *(int *)((char *)a0 + 0xa0) + (t28 << 4);
        (*(int *)((char *)a0 + 0xa4))++;
        *(unsigned short *)((char *)t29 + 0x8) = *(int *)((char *)a0 + 0xb0);
        int t30 = *(int *)((char *)a0 + 0xb0);
        int t31 = *(unsigned short *)((char *)loc_10 + 0x4) | 1;
        unsigned short t32 = *(unsigned short *)((char *)loc_10 + 0x4);
        int t33 = *(int *)((char *)a0 + 0xac) + (t30 << 2);
        (*(int *)((char *)a0 + 0xb0))++;
        unsigned short t34 = *(unsigned short *)((char *)loc_10 + 0x6);
        *(unsigned short *)t33 = t32;
        *(unsigned short *)((char *)t33 + 0x2) = t34;
        *(unsigned short *)((char *)t29 + 0xa) = *(int *)((char *)a0 + 0xb0);
        int t36 = ((*(int *)((char *)a0 + 0xb0))++ << 2) + *(int *)((char *)a0 + 0xac);
        *(unsigned short *)t36 = t31;
        *(unsigned short *)((char *)t36 + 0x2) = t34;
        *(int *)((char *)t29 + 0xc) = v20 * 16 | 1;
        *(unsigned short *)((char *)t29 + 0x2) = 0;
        *(unsigned short *)t29 = 0;
        *(unsigned short *)((char *)t29 + 0x6) = 1;
        *(unsigned short *)((char *)loc_10 + 0x4) = t31;
        *(unsigned short *)((char *)t29 + 0x4) = 1;
    }
    *(unsigned short *)((char *)t18 + 0xa) = *(int *)((char *)a0 + 0xb0);
    *(unsigned short *)((char *)t18 + 0x4) = *(int *)((char *)a0 + 0xbc);
    *(unsigned short *)((char *)t18 + 0x6) = *(int *)((char *)a0 + 0xc8);
    int t37 = *(int *)((char *)a0 + 0xb0);
    void *t38 = *(void **)((char *)a0 + 0xac);
    (*(int *)((char *)a0 + 0xb0))++;
    ((xS4_fe5f *)t38)[t37].x0 = 65533;
    ((xS4_fe5f *)t38)[t37].x2 = 0;
    int t39 = *(int *)((char *)a0 + 0xbc);
    void *t40 = *(void **)((char *)a0 + 0xb8);
    (*(int *)((char *)a0 + 0xbc))++;
    ((xS4_fe5f *)t40)[t39].x0 = 65533;
    ((xS4_fe5f *)t40)[t39].x2 = 0;
    int t41 = *(int *)((char *)a0 + 0xc8);
    void *t42 = *(void **)((char *)a0 + 0xc4);
    (*(int *)((char *)a0 + 0xc8))++;
    ((xS4_fe5f *)t42)[t41].x0 = 65533;
    ((xS4_fe5f *)t42)[t41].x2 = 0;
    *(unsigned short *)((char *)loc_10 + 0x2) = 0;
    *(unsigned short *)loc_10 = 65533;
    return a0;
}
#endif

// 0x803ED0BC, size 0x18, hkp3AxisSweep::hkpBpAxis::constructor
extern "C" void *__ct__Q213hkp3AxisSweep9hkpBpAxisFv(void *self) {
    *(int *)self = 0;
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x8) = 0x80000000;
    return self;
}

// 0x803ED0D4, size 0x1CC, hkp3AxisSweep::hkpBpAxis::destructor: defined inline in the class, emitted by instances_hkp3AxisSweep below
// 0x803ED2A0, size 0x3F4, hkp3AxisSweep::destructor
hkp3AxisSweep::~hkp3AxisSweep() {
    for (int i = 0; i < m_numMarkers; i++) m_markers[i].~hkpBpMarker();
    hkDeallocate(m_markers);
}

// 0x803ED694, size 0x144, TODO: set32BitOffsetAndScale__13hkp3AxisSweepFRC9hkVector4RC9hkVector4RC9hkVector4
// 0x803ED7D8, size 0x538, TODO: mergeBatch__Q213hkp3AxisSweep9hkpBpAxisFPQ213hkp3AxisSweep9hkpBpNodeiiiPQ213hkp3AxisSweep13hkpBpEndPoint
// 0x803EDD10, size 0xEC, TODO: removeBatch__Q213hkp3AxisSweep9hkpBpAxisFPQ213hkp3AxisSweep9hkpBpNodeiRC15hkFixedArray<i>
// 0x803EDDFC, size 0x10C, hkp3AxisSweep::hkpBpAxis::insert
extern "C" void insert__Q213hkp3AxisSweep9hkpBpAxisFPQ213hkp3AxisSweep9hkpBpNodeiUsUsRUsRUs(void *a0, void *a1, int a2, unsigned short a3, unsigned short a4, unsigned short *a5, unsigned short *a6) {
    int *t3 = (int *)((char *)a0 + 0x4);
    int t1 = *t3 + 2;
    int t2 = *(int *)((char *)a0 + 0x8) & 0x3fffffff;
    if (t2 < t1) {
        t2 = t1 < t2 << 1 ? t2 << 1 : t1;
        _reserve__11hkArrayUtilFPvii(a0, t2, 4);
    }
    *t3 = t1;
    for (t1 = *(int *)a0 + (t1 - 3 << 2); a4 <= *(const unsigned short *)t1; t1 -= 4) {
        *(unsigned short *)((char *)t1 + 0x8) = *(unsigned short *)t1;
        *(unsigned short *)((char *)t1 + 0xa) = *(unsigned short *)((char *)t1 + 0x2);
    }
    *(unsigned short *)((char *)t1 + 0xa) = a2;
    *(unsigned short *)((char *)t1 + 0x8) = a4;
    *a6 = (t1 - *(int *)a0) / 4 + 2;
    int v3 = t1;
    while (a3 < *(unsigned short *)v3) {
        *(unsigned short *)((char *)v3 + 0x4) = *(const unsigned short *)v3;
        *(unsigned short *)((char *)v3 + 6U) = *(unsigned short *)((char *)v3 + 0x2);
        v3 -= 4;
    }
    *(unsigned short *)((char *)v3 + 0x4) = a3;
    *(unsigned short *)((char *)v3 + 0x6) = a2;
    *a5 = (v3 - *(int *)a0) / 4 + 1;
}

#ifdef NON_MATCHING
// 0x803EDF08, size 0x228, hkp3AxisSweep::hkpBpAxis::remove. Compiles, but does not match the original code.
extern "C" void remove__Q213hkp3AxisSweep9hkpBpAxisFii(void *a0, int a1, int a2) {
    unsigned int v7;
    if ((unsigned int)(*(int *)a0 + (a1 << 2)) < *(int *)a0 + (a2 << 2) - 4) {
        unsigned int v5;
        if ((*(int *)a0 + (a2 << 2) - 4 - (*(int *)a0 + (a1 << 2)) + 3) / 4 > 8) {
            int v1 = 0;
            if ((unsigned int)(*(int *)a0 + (a1 << 2)) <= *(int *)a0 + (a2 << 2) - 4) {
                int v2 = 1;
                if (!((*(int *)a0 + (a2 << 2) - 4 - (*(int *)a0 + (a1 << 2))) & 0x80000000) && (*(int *)a0 + (a2 << 2) - 4 - (*(int *)a0 + (a1 << 2)) + 3) & 0x80000000) {
                    v2 = 0;
                }
                if (v2) {
                    v1 = 1;
                }
            }
            int v4;
            if (v1 && (unsigned int)(*(int *)a0 + (a1 << 2)) < *(int *)a0 + (a2 << 2) - 4 - 32) {
                int v3 = *(int *)a0 + (a1 << 2);
                int i;
                for (i = 0; i < (int)((unsigned int)(*(int *)a0 + (a2 << 2) - 4 - 32 + 31 - (*(int *)a0 + (a1 << 2))) >> 5); i++) {
                    *(unsigned short *)v3 = *(unsigned short *)((char *)v3 + 0x4);
                    *(unsigned short *)((char *)v3 + 0x2) = *(unsigned short *)((char *)v3 + 0x6);
                    *(unsigned short *)((char *)v3 + 0x4) = *(unsigned short *)((char *)v3 + 0x8);
                    *(unsigned short *)((char *)v3 + 0x6) = *(unsigned short *)((char *)v3 + 0xa);
                    *(unsigned short *)((char *)v3 + 0x8) = *(unsigned short *)((char *)v3 + 0xc);
                    *(unsigned short *)((char *)v3 + 0xa) = *(unsigned short *)((char *)v3 + 0xe);
                    *(unsigned short *)((char *)v3 + 0xc) = *(unsigned short *)((char *)v3 + 0x10);
                    *(unsigned short *)((char *)v3 + 0xe) = *(unsigned short *)((char *)v3 + 0x12);
                    *(unsigned short *)((char *)v3 + 0x10) = *(unsigned short *)((char *)v3 + 0x14);
                    *(unsigned short *)((char *)v3 + 0x12) = *(unsigned short *)((char *)v3 + 0x16);
                    *(unsigned short *)((char *)v3 + 0x14) = *(unsigned short *)((char *)v3 + 0x18);
                    *(unsigned short *)((char *)v3 + 0x16) = *(unsigned short *)((char *)v3 + 0x1a);
                    *(unsigned short *)((char *)v3 + 0x18) = *(unsigned short *)((char *)v3 + 0x1c);
                    *(unsigned short *)((char *)v3 + 0x1a) = *(unsigned short *)((char *)v3 + 0x1e);
                    *(unsigned short *)((char *)v3 + 0x1c) = *(unsigned short *)((char *)v3 + 0x20);
                    *(unsigned short *)((char *)v3 + 0x1e) = *(unsigned short *)((char *)v3 + 0x22);
                    v3 += 32;
                }
                v4 = v3;
            } else {
                v4 = *(int *)a0 + (a1 << 2);
            }
            v5 = v4;
        } else {
            v5 = *(int *)a0 + (a1 << 2);
        }
        unsigned int v6 = v5;
        unsigned int i1;
        for (i1 = 0; i1 < (unsigned int)(*(int *)a0 + (a2 << 2) - 4 + 3 - v5) >> 2; i1++) {
            *(unsigned short *)v6 = *(unsigned short *)((char *)v6 + 0x4);
            *(unsigned short *)((char *)v6 + 0x2) = *(unsigned short *)((char *)v6 + 0x6);
            v6 += 4;
        }
        v7 = v6;
    } else {
        v7 = *(int *)a0 + (a1 << 2);
    }
    *(int *)((char *)a0 + 0x4) -= 2;
    if (v7 >= *(int *)a0 + (*(int *)((char *)a0 + 0x4) << 2)) {
        return;
    }
    unsigned int v9;
    unsigned int v10;
    if (((*(int *)a0 + (*(int *)((char *)a0 + 0x4) << 2) + 3 - v7) >> 2) >> 3) {
        unsigned int v8 = v7;
        int i2;
        for (i2 = 0; i2 < (int)(((*(int *)a0 + (*(int *)((char *)a0 + 0x4) << 2) + 3 - v7) >> 2) >> 3); i2++) {
            *(unsigned short *)v8 = *(unsigned short *)((char *)v8 + 0x8);
            *(unsigned short *)((char *)v8 + 0x2) = *(unsigned short *)((char *)v8 + 0xa);
            *(unsigned short *)((char *)v8 + 0x4) = *(unsigned short *)((char *)v8 + 0xc);
            *(unsigned short *)((char *)v8 + 0x6) = *(unsigned short *)((char *)v8 + 0xe);
            *(unsigned short *)((char *)v8 + 0x8) = *(unsigned short *)((char *)v8 + 0x10);
            *(unsigned short *)((char *)v8 + 0xa) = *(unsigned short *)((char *)v8 + 0x12);
            *(unsigned short *)((char *)v8 + 0xc) = *(unsigned short *)((char *)v8 + 0x14);
            *(unsigned short *)((char *)v8 + 0xe) = *(unsigned short *)((char *)v8 + 0x16);
            *(unsigned short *)((char *)v8 + 0x10) = *(unsigned short *)((char *)v8 + 0x18);
            *(unsigned short *)((char *)v8 + 0x12) = *(unsigned short *)((char *)v8 + 0x1a);
            *(unsigned short *)((char *)v8 + 0x14) = *(unsigned short *)((char *)v8 + 0x1c);
            *(unsigned short *)((char *)v8 + 0x16) = *(unsigned short *)((char *)v8 + 0x1e);
            *(unsigned short *)((char *)v8 + 0x18) = *(unsigned short *)((char *)v8 + 0x20);
            *(unsigned short *)((char *)v8 + 0x1a) = *(unsigned short *)((char *)v8 + 0x22);
            *(unsigned short *)((char *)v8 + 0x1c) = *(unsigned short *)((char *)v8 + 0x24);
            *(unsigned short *)((char *)v8 + 0x1e) = *(unsigned short *)((char *)v8 + 0x26);
            v8 += 32;
        }
        if (!(((*(int *)a0 + (*(int *)((char *)a0 + 0x4) << 2) + 3 - v7) >> 2) & 7)) {
            return;
        }
        v9 = ((*(int *)a0 + (*(int *)((char *)a0 + 0x4) << 2) + 3 - v7) >> 2) & 7;
        v10 = v8;
    } else {
        v9 = (*(int *)a0 + (*(int *)((char *)a0 + 0x4) << 2) + 3 - v7) >> 2;
        v10 = v7;
    }
    unsigned int v11 = v10;
    int i3;
    for (i3 = 0; i3 < (int)v9; i3++) {
        *(unsigned short *)v11 = *(unsigned short *)((char *)v11 + 0x8);
        *(unsigned short *)((char *)v11 + 0x2) = *(unsigned short *)((char *)v11 + 0xa);
        v11 += 4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x803EE130, size 0x1AC, hkp3AxisSweep::updateNodesAfterInsert. Compiles, but does not match the original code.
extern "C" int updateNodesAfterInsert__13hkp3AxisSweepFPQ213hkp3AxisSweep9hkpBpNodeiRQ213hkp3AxisSweep9hkpBpNode(void *a0, void *a1, int a2, void *a3) {
    int loc_20[3];
    *(unsigned short *)((char *)loc_20 + 0x8) = *(unsigned short *)((char *)a3 + 0x8) - 1;
    unsigned short t1 = (unsigned short)(*(unsigned short *)((char *)a3 + 0xa) - 2);
    unsigned short t2 = (unsigned short)(*(unsigned short *)((char *)a3 + 0x8) - 1);
    *(unsigned short *)((char *)loc_20 + 0xa) = *(unsigned short *)((char *)a3 + 0x8) - 1;
    unsigned short t3 = (unsigned short)(*(unsigned short *)a3 - 1);
    unsigned short t4 = (unsigned short)(*(unsigned short *)((char *)a3 + 0x4) - 2);
    unsigned short t5 = (unsigned short)(*(unsigned short *)((char *)a3 + 0x6) - 2);
    *(unsigned short *)loc_20 = *(unsigned short *)a3 - 1;
    unsigned short t6 = (unsigned short)(*(unsigned short *)((char *)a3 + 0x2) - 1);
    *(unsigned short *)((char *)loc_20 + 0x4) = *(unsigned short *)a3 - 1;
    *(unsigned short *)((char *)loc_20 + 0x2) = *(unsigned short *)((char *)a3 + 0x2) - 1;
    *(unsigned short *)((char *)loc_20 + 0x6) = *(unsigned short *)((char *)a3 + 0x2) - 1;
    int loc_10[3];
    *(unsigned short *)((char *)loc_10 + 0x8) = *(unsigned short *)((char *)a3 + 0xa) - 2;
    *(unsigned short *)((char *)loc_10 + 0xa) = *(unsigned short *)((char *)a3 + 0xa) - 2;
    *(unsigned short *)loc_10 = *(unsigned short *)((char *)a3 + 0x4) - 2;
    *(unsigned short *)((char *)loc_10 + 0x4) = *(unsigned short *)((char *)a3 + 0x4) - 2;
    *(unsigned short *)((char *)loc_10 + 0x2) = *(unsigned short *)((char *)a3 + 0x6) - 2;
    *(unsigned short *)((char *)loc_10 + 0x6) = *(unsigned short *)((char *)a3 + 0x6) - 2;
    unsigned int i;
    for (i = 0; i < (unsigned int)((int)((char *)&((xE16 *)((char *)a1 + 0xf))[a2]) - (int)a1) >> 4; i++) {
        ((xS16_8aca *)a1)[i].x8 = ((xS16_8aca *)a1)[i].x8 + (unsigned short)(((unsigned int)(t2 - ((xS16_8aca *)a1)[i].x8) >> 31) + ((unsigned int)(t1 - ((xS16_8aca *)a1)[i].x8) >> 31));
        ((xS16_8aca *)a1)[i].x0 = ((xS16_8aca *)a1)[i].x0 + (unsigned short)(((unsigned int)(t3 - ((xS16_8aca *)a1)[i].x0) >> 31) + ((unsigned int)(t4 - ((xS16_8aca *)a1)[i].x0) >> 31));
        ((xS16_8aca *)a1)[i].xa = ((xS16_8aca *)a1)[i].xa + (unsigned short)(((unsigned int)(t2 - ((xS16_8aca *)a1)[i].xa) >> 31) + ((unsigned int)(t1 - ((xS16_8aca *)a1)[i].xa) >> 31));
        ((xS16_8aca *)a1)[i].x4 = ((xS16_8aca *)a1)[i].x4 + (unsigned short)(((unsigned int)(t3 - ((xS16_8aca *)a1)[i].x4) >> 31) + ((unsigned int)(t4 - ((xS16_8aca *)a1)[i].x4) >> 31));
        ((xS16_8aca *)a1)[i].x2 = ((xS16_8aca *)a1)[i].x2 + (unsigned short)(((unsigned int)(t6 - ((xS16_8aca *)a1)[i].x2) >> 31) + ((unsigned int)(t5 - ((xS16_8aca *)a1)[i].x2) >> 31));
        ((xS16_8aca *)a1)[i].x6 = ((xS16_8aca *)a1)[i].x6 + (unsigned short)(((unsigned int)(t6 - ((xS16_8aca *)a1)[i].x6) >> 31) + ((unsigned int)(t5 - ((xS16_8aca *)a1)[i].x6) >> 31));
    }
    return t3;
}
#endif

#ifdef NON_MATCHING
// 0x803EE2DC, size 0x160, hkp3AxisSweep::updateNodesAfterDelete. Compiles, but does not match the original code.
extern "C" void updateNodesAfterDelete__13hkp3AxisSweepFPQ213hkp3AxisSweep9hkpBpNodeiRQ213hkp3AxisSweep9hkpBpNode(void *a0, void *a1, int a2, void *a3) {
    unsigned short t1 = *(unsigned short *)((char *)a3 + 0x8);
    unsigned short t2 = *(unsigned short *)a3;
    unsigned short t3 = *(unsigned short *)((char *)a3 + 0x2);
    unsigned short t4 = *(unsigned short *)((char *)a3 + 0xa);
    unsigned short t5 = *(unsigned short *)((char *)a3 + 0x4);
    unsigned short t6 = *(unsigned short *)((char *)a3 + 0x6);
    int loc_10[8];
    *(unsigned short *)((char *)loc_10 + 0x18) = t1;
    *(unsigned short *)((char *)loc_10 + 0x1a) = *(unsigned short *)((char *)loc_10 + 0x18);
    *(unsigned short *)((char *)loc_10 + 0x10) = t2;
    *(unsigned short *)((char *)loc_10 + 0x14) = *(unsigned short *)((char *)loc_10 + 0x10);
    *(unsigned short *)((char *)loc_10 + 0x12) = t3;
    *(unsigned short *)((char *)loc_10 + 0x16) = *(unsigned short *)((char *)loc_10 + 0x12);
    loc_10[7] = -1;
    *(unsigned short *)((char *)loc_10 + 0x8) = t4;
    *(unsigned short *)((char *)loc_10 + 0xa) = *(unsigned short *)((char *)loc_10 + 0x8);
    *(unsigned short *)loc_10 = t5;
    *(unsigned short *)((char *)loc_10 + 0x2) = t6;
    *(unsigned short *)((char *)loc_10 + 0x4) = *(unsigned short *)loc_10;
    *(unsigned short *)((char *)loc_10 + 0x6) = *(unsigned short *)((char *)loc_10 + 0x2);
    loc_10[3] = -1;
    void *v1 = a1;
    while (v1 != (void *)((char *)&((xE16 *)a1)[a2])) {
        *(unsigned short *)((char *)v1 + 0x8) -= (unsigned short)(((unsigned int)(*(unsigned short *)((char *)loc_10 + 0x1a) - *(unsigned short *)((char *)v1 + 0x8)) >> 31) + ((unsigned int)(*(unsigned short *)((char *)loc_10 + 0xa) - *(unsigned short *)((char *)v1 + 0x8)) >> 31));
        *(unsigned short *)((char *)v1 + 0xa) -= (unsigned short)(((unsigned int)(*(unsigned short *)((char *)loc_10 + 0x1a) - *(unsigned short *)((char *)v1 + 0xa)) >> 31) + ((unsigned int)(*(unsigned short *)((char *)loc_10 + 0xa) - *(unsigned short *)((char *)v1 + 0xa)) >> 31));
        *(unsigned short *)v1 -= (unsigned short)(((unsigned int)(*(unsigned short *)((char *)loc_10 + 0x14) - *(unsigned short *)v1) >> 31) + ((unsigned int)(*(unsigned short *)((char *)loc_10 + 0x4) - *(unsigned short *)v1) >> 31));
        *(unsigned short *)((char *)v1 + 0x4) -= (unsigned short)(((unsigned int)(*(unsigned short *)((char *)loc_10 + 0x14) - *(unsigned short *)((char *)v1 + 0x4)) >> 31) + ((unsigned int)(*(unsigned short *)((char *)loc_10 + 0x4) - *(unsigned short *)((char *)v1 + 0x4)) >> 31));
        *(unsigned short *)((char *)v1 + 0x2) -= (unsigned short)(((unsigned int)(*(unsigned short *)((char *)loc_10 + 0x16) - *(unsigned short *)((char *)v1 + 0x2)) >> 31) + ((unsigned int)(*(unsigned short *)((char *)loc_10 + 0x6) - *(unsigned short *)((char *)v1 + 0x2)) >> 31));
        *(unsigned short *)((char *)v1 + 0x6) -= (unsigned short)(((unsigned int)(*(unsigned short *)((char *)loc_10 + 0x16) - *(unsigned short *)((char *)v1 + 0x6)) >> 31) + ((unsigned int)(*(unsigned short *)((char *)loc_10 + 0x6) - *(unsigned short *)((char *)v1 + 0x6)) >> 31));
        v1 = (void *)((char *)v1 + 0x10);
    }
}
#endif

// 0x803EE43C, size 0x33C, TODO: setBitsBasedOnXInterval__13hkp3AxisSweepCFiiRCQ213hkp3AxisSweep9hkpBpNodeUsPUi
// 0x803EE778, size 0x1D4, TODO: reQuerySingleObject__13hkp3AxisSweepCFPC19hkpBroadPhaseHandleR34hkArray<23hkpBroadPhaseHandlePair>
// 0x803EE94C, size 0x500, TODO: addObject__13hkp3AxisSweepFP19hkpBroadPhaseHandleRC12hkAabbUint32R34hkArray<23hkpBroadPhaseHandlePair>
#ifdef NON_MATCHING
// 0x803EEE4C, size 0x1B4, hkp3AxisSweep::addObject. Compiles, but does not match the original code.
void hkp3AxisSweep::addObject(hkpBroadPhaseHandle *a0, const hkAabb &a1, hkArray<hkpBroadPhaseHandlePair> &a2) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3[6];
    __vec2x32float__ t1 = ps_sel(*(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util - (a1.m_min.m_quad.m_a + *(__vec2x32float__ *)((char *)this + 0x70)) * *(__vec2x32float__ *)((char *)this + 0x90), (a1.m_min.m_quad.m_a + *(__vec2x32float__ *)((char *)this + 0x70)) * *(__vec2x32float__ *)((char *)this + 0x90), *(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util);
    __vec2x32float__ t2 = ps_sel(*(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8) - (a1.m_min.m_quad.m_b + *(__vec2x32float__ *)((char *)this + 0x78)) * *(__vec2x32float__ *)((char *)this + 0x98), (a1.m_min.m_quad.m_b + *(__vec2x32float__ *)((char *)this + 0x78)) * *(__vec2x32float__ *)((char *)this + 0x98), *(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8));
    tmp1.m_quad.m_a = ps_sel(t1 - *(__vec2x32float__ *)hkQuadReal0000, t1, *(__vec2x32float__ *)hkQuadReal0000);
    tmp1.m_quad.m_b = ps_sel(t2 - *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8), t2, *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8));
    *(int *)tmp3 = *(int *)((char *)tmp3 + 0x24);
    *(int *)((char *)tmp3 + 0x4) = *(int *)((char *)tmp3 + 0x2c);
    *(int *)((char *)tmp3 + 0x8) = *(int *)((char *)tmp3 + 0x34);
    *(int *)((char *)tmp3 + 0xc) = *(int *)((char *)tmp3 + 0x3c);
    __vec2x32float__ t3 = ps_sel(*(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util - (a1.m_max.m_quad.m_a + *(__vec2x32float__ *)((char *)this + 0x80)) * *(__vec2x32float__ *)((char *)this + 0x90), (a1.m_max.m_quad.m_a + *(__vec2x32float__ *)((char *)this + 0x80)) * *(__vec2x32float__ *)((char *)this + 0x90), *(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util);
    __vec2x32float__ t4 = ps_sel(*(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8) - (a1.m_max.m_quad.m_b + *(__vec2x32float__ *)((char *)this + 0x88)) * *(__vec2x32float__ *)((char *)this + 0x98), (a1.m_max.m_quad.m_b + *(__vec2x32float__ *)((char *)this + 0x88)) * *(__vec2x32float__ *)((char *)this + 0x98), *(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8));
    tmp2.m_quad.m_a = ps_sel(t3 - *(__vec2x32float__ *)hkQuadReal0000, t3, *(__vec2x32float__ *)hkQuadReal0000);
    tmp2.m_quad.m_b = ps_sel(t4 - *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8), t4, *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8));
    *(int *)((char *)tmp3 + 0x10) = *(int *)((char *)tmp3 + 0x44);
    *(int *)((char *)tmp3 + 0x14) = *(int *)((char *)tmp3 + 0x4c);
    *(int *)((char *)tmp3 + 0x18) = *(int *)((char *)tmp3 + 0x54);
    *(int *)((char *)tmp3 + 0x1c) = *(int *)((char *)tmp3 + 0x5c);
    ((VObj_0_4_3C15 *)this)->f4(a0, tmp3);
}
#endif

// 0x803EF000, size 0x61C, TODO: removeObject__13hkp3AxisSweepFP19hkpBroadPhaseHandleR34hkArray<23hkpBroadPhaseHandlePair>
// 0x803EF61C, size 0x790, TODO: addObjectBatch__13hkp3AxisSweepFR31hkArray<P19hkpBroadPhaseHandle>R16hkArray<6hkAabb>R34hkArray<23hkpBroadPhaseHandlePair>
// 0x803EFDAC, size 0x15C, TODO: quickSortRecursive<Q213hkp3AxisSweep13hkpBpEndPoint,Q211hkAlgorithm38less<Q213hkp3AxisSweep13hkpBpEndPoint>>__11hkAlgorithmFPQ213hkp3AxisSweep13hkp...
// 0x803EFF08, size 0x798, TODO: removeObjectBatch__13hkp3AxisSweepFR31hkArray<P19hkpBroadPhaseHandle>R34hkArray<23hkpBroadPhaseHandlePair>
// 0x803F06A0, size 0xC, hkp3AxisSweep::getNumObjects
extern "C" int getNumObjects__13hkp3AxisSweepFv(void *self) {
    return *(int *)((char *)self + 0xa4) - 1;
}

// 0x803F06AC, size 0xB0, TODO: getAllAabbs__13hkp3AxisSweepCFR16hkArray<6hkAabb>
// 0x803F075C, size 0x14, hkp3AxisSweep::getAabb
extern "C" float getAabb__13hkp3AxisSweepCFPC19hkpBroadPhaseHandleR6hkAabb(void *self, const hkpBroadPhaseHandle *a1, hkAabb *a2) {
    unsigned int t1 = *(int *)((char *)self + 0xa0) + (a1->m_id << 4);
    return getAabbFromNode__13hkp3AxisSweepCFRCQ213hkp3AxisSweep9hkpBpNodeR6hkAabb(self, (void *)t1, a2);
}

#ifdef NON_MATCHING
// 0x803F0770, size 0x88, hkp3AxisSweep::getExtents. Compiles, but does not match the original code.
extern "C" void getExtents__13hkp3AxisSweepCFR9hkVector4R9hkVector4(void *a0, hkVector4 *a1, hkVector4 *a2) {
    a1->setNeg4(((const hkAt<0x40, hkVector4> *)a0)->m);
    __vec2x32float__ t1 = ps_res(*(__vec2x32float__ *)((char *)a0 + 0x60));
    a2->m_quad.m_a = ps_nmsub(t1, *(__vec2x32float__ *)((char *)a0 + 0x60), (__vec2x32float__)1.0f) * t1 + t1;
    __vec2x32float__ t2 = ps_res(*(__vec2x32float__ *)((char *)a0 + 0x68));
    a2->m_quad.m_b = ps_merge00(ps_nmsub(t2, *(__vec2x32float__ *)((char *)a0 + 0x68), (__vec2x32float__)1.0f) * t2 + t2, (__vec2x32float__)1.0f);
    a2->mul4(65532.0f);
    a2->add4(*a1);
}
#endif

// 0x803F07F8, size 0x5C, hkp3AxisSweep::hkpBpAxis::find
extern "C" int find__Q213hkp3AxisSweep9hkpBpAxisCFPCQ213hkp3AxisSweep13hkpBpEndPointPCQ213hkp3AxisSweep13hkpBpEndPointUs(void *a0, void *a1, void *a2, unsigned short a3) {
    while (((int)a2 - (int)a1) / 4 > 16) {
        char *v2;
        if (((unsigned short *)a1)[((int)a2 - (int)a1) / 4 & 0x7ffffffe] < (unsigned int)a3) {
            char *v1 = ((char *)&((xE2 *)a1)[((int)a2 - (int)a1) / 4 & 0x7ffffffe]);
            a1 = (void *)((char *)&((xE2 *)a1)[((int)a2 - (int)a1) / 4 & 0x7ffffffe]);
            v2 = v1;
        } else {
            v2 = ((char *)&((xE2 *)a1)[((int)a2 - (int)a1) / 4 & 0x7ffffffe]);
        }
        if (*(unsigned short *)v2 >= (unsigned int)a3) {
            a2 = v2;
        }
    }
    while (*(unsigned short *)a1 < (unsigned int)a3) {
        a1 = (void *)((char *)a1 + 0x4);
    }
    return (int)a1;
}

// 0x803F0854, size 0xB04, TODO: queryBatchAabbSub__13hkp3AxisSweepCFPUiR34hkArray<23hkpBroadPhaseHandlePair>6hkBool
// 0x803F1358, size 0x9F8, TODO: querySingleAabb__13hkp3AxisSweepCFRC6hkAabbR34hkArray<23hkpBroadPhaseHandlePair>
// 0x803F1D50, size 0x9FC, TODO: querySingleAabbWithCollector__13hkp3AxisSweepCFRC6hkAabbP26hkpBroadPhaseCastCollector
// 0x803F274C, size 0x1C, hkp3AxisSweep::getAabbCacheSize
extern "C" int getAabbCacheSize__13hkp3AxisSweepCFv(void *self) {
    return ((*(int *)((char *)self + 0xa4) - *(int *)((char *)self + 0xd0)) << 1) * 12 + 36;
}

// 0x803F2768, size 0xDB4, TODO: calcAabbCache__13hkp3AxisSweepCFRC6hkAabbPc
#ifdef NON_MATCHING
// 0x803F351C, size 0x454, hkp3AxisSweep::calcAabbCache. Compiles, but does not match the original code.
void hkp3AxisSweep::calcAabbCache(const hkArray<hkpCollidable *> &a0, char *a1) const {
    int t1 = a0.m_size;
    hkLocalArray<int> tmp1(t1);
    hkThreadMemory *t2 = hkThreadMemory__s_threadMemoryInstance;
    int t3 = ((t1 << 2) + 16) & 0xfffffff0;
    for (int v3 = 0; v3 < a0.m_size; v3++) {
        int t6 = tmp1.m_size + 1;
        tmp1.m_data[tmp1.m_size] = *(int *)((char *)this + 0xa0) + (a0.m_data[v3]->m_broadPhaseHandle.m_id << 4);
        tmp1.m_size = t6;
    }
    this->calcAabbCacheInternal(*(const hkArray<const hkp3AxisSweep::hkpBpNode *> *)&tmp1, a1);
}
#endif

// 0x803F3970, size 0x340, TODO: calcAabbCacheInternal__13hkp3AxisSweepCFRC38hkArray<PCQ213hkp3AxisSweep9hkpBpNode>Pc
// 0x803F3CB0, size 0x99C, TODO: defragment__13hkp3AxisSweepFv
// 0x803F464C, size 0x15C, TODO: quickSortRecursive<Q213hkp3AxisSweep12ValueIntPair,Q211hkAlgorithm37less<Q213hkp3AxisSweep12ValueIntPair>>__11hkAlgorithmFPQ213hkp3AxisSweep12Value...
// 0x803F47A8, size 0xEF4, TODO: castRay__13hkp3AxisSweepCFRCQ213hkpBroadPhase15hkpCastRayInputP26hkpBroadPhaseCastCollectori
// 0x803F569C, size 0xE00, TODO: castAabb__13hkp3AxisSweepCFRCQ213hkpBroadPhase16hkpCastAabbInputR26hkpBroadPhaseCastCollector
#ifdef NON_MATCHING
// 0x803F649C, size 0x174, hkp3AxisSweep::getAabbFromNode. Compiles, but does not match the original code.
extern "C" float getAabbFromNode__13hkp3AxisSweepCFRCQ213hkp3AxisSweep9hkpBpNodeR6hkAabb(void *a0, void *a1, hkAabb *a2) {
    hkVector4 tmp2;
    hkVector4 tmp1;
    float t1 = 1.0f / *(float *)((char *)a0 + 0x68);
    __vec2x32float__ t2 = ps_merge00((float)(*(xS4_4e07 **)((char *)a0 + 0xac))[*(unsigned short *)((char *)a1 + 0x8)].x0 * (1.0f / *(float *)((char *)a0 + 0x60)), (float)(*(xS4_4e07 **)((char *)a0 + 0xb8))[*(unsigned short *)a1].x0 * (1.0f / *(float *)((char *)a0 + 0x64))) - *(__vec2x32float__ *)((char *)a0 + 0x40);
    __vec2x32float__ t3 = ps_merge00((float)(*(xS4_4e07 **)((char *)a0 + 0xc4))[*(unsigned short *)((char *)a1 + 0x2)].x0 * t1, 0.0f) - *(__vec2x32float__ *)((char *)a0 + 0x48);
    float t4 = (float)(*(xS4_4e07 **)((char *)a0 + 0xac))[*(unsigned short *)((char *)a1 + 0xa)].x0 * (1.0f / *(float *)((char *)a0 + 0x60));
    float t5 = (float)(*(xS4_4e07 **)((char *)a0 + 0xb8))[*(unsigned short *)((char *)a1 + 0x4)].x0 * (1.0f / *(float *)((char *)a0 + 0x64));
    float t6 = (float)(*(xS4_4e07 **)((char *)a0 + 0xc4))[*(unsigned short *)((char *)a1 + 0x6)].x0;
    tmp2.m_quad.m_b = t3;
    a2->m_min.m_quad.m_b = t3;
    tmp2.m_quad.m_a = t2;
    a2->m_min.m_quad.m_a = t2;
    a2->m_max.m_quad.m_a = ps_merge00(t4, t5) - *(__vec2x32float__ *)((char *)a0 + 0x40);
    a2->m_max.m_quad.m_b = ps_merge00(t6 * t1, 0.0f) - *(__vec2x32float__ *)((char *)a0 + 0x48);
    ((hkQuaternion *)&tmp1)->operator=(*(const hkQuaternion *)&a2->m_max);
    return ps_float(ps_merge00(t4, t5) - *(__vec2x32float__ *)((char *)a0 + 0x40));
}
#endif

#ifdef NON_MATCHING
// 0x803F6610, size 0x214, hkp3AxisSweep::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__13hkp3AxisSweepCFP21hkStatisticsCollector(void *a0, hkStatisticsCollector *a1) {
    ((VObj_0_1_B756 *)a1)->f1((char *)"3AxisSweep", 4, a0);
    hkAddArray<16>(a1, "Nodes", 4, &((const hkAt<0xa0, hkArrayBase_> *)a0)->m);
    hkAddArray<4>(a1, "Axis", 4, &((const hkAt<0xac, hkArrayBase_> *)a0)->m);
    hkAddArray<4>(a1, "Axis", 4, &((const hkAt<0xb8, hkArrayBase_> *)a0)->m);
    hkAddArray<4>(a1, "Axis", 4, &((const hkAt<0xc4, hkArrayBase_> *)a0)->m);
    if (*(int *)((char *)a0 + 0xd0)) {
        ((VObj_0_2_24A0 *)a1)->f2((char *)"Markers", 4, *(int *)((char *)a0 + 0xd8), *(int *)((char *)a0 + 0xd0) << 4, 0);
    }
    if (*(int *)((char *)a0 + 0xd0) > 0) {
        for (int v1 = 0; v1 < *(int *)((char *)a0 + 0xd0); v1++) {
            hkAddArray<2>(a1, "Markers", 8, (char *)(*(int *)((char *)a0 + 0xd8) + v1 * 16) + 0x4);
        }
    }
    ((VObj_0_6_663C *)a1)->f6();
}
#endif

// 0x803F6824, size 0x264, TODO: shiftAllObjects__13hkp3AxisSweepFRC9hkVector4R9hkVector4R31hkArray<P19hkpBroadPhaseHandle>
#ifdef NON_MATCHING
// 0x803F6A88, size 0x170, hkp3AxisSweep::shiftBroadPhase. Compiles, but does not match the original code.
void hkp3AxisSweep::shiftBroadPhase(const hkVector4 &a0, hkVector4 &a1, hkArray<hkpBroadPhaseHandle *> &a2) {
    hkVector4 tmp4;
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1;
    tmp4.setNeg4(a0);
    ((VObj_0_18_F230 *)this)->f18(&tmp4, &tmp3);
    ((hkAt<0x40, hkVector4> *)this)->m.add4(tmp3);
    __vec2x32float__ t1 = ps_res(*(__vec2x32float__ *)((char *)this + 0x60));
    __vec2x32float__ t2 = ps_res(*(__vec2x32float__ *)((char *)this + 0x90));
    __vec2x32float__ t3 = ps_res(*(__vec2x32float__ *)((char *)this + 0x68));
    tmp2.m_quad.m_a = ps_nmsub(t1, *(__vec2x32float__ *)((char *)this + 0x60), (__vec2x32float__)1.0f) * t1 + t1;
    *(__vec2x32float__ *)((char *)this + 0x50) = *(__vec2x32float__ *)((char *)this + 0x40) + tmp3.m_quad.m_a + (ps_nmsub(t1, *(__vec2x32float__ *)((char *)this + 0x60), (__vec2x32float__)1.0f) * t1 + t1);
    __vec2x32float__ t4 = ps_merge00(ps_nmsub(t3, *(__vec2x32float__ *)((char *)this + 0x68), (__vec2x32float__)1.0f) * t3 + t3, (__vec2x32float__)1.0f);
    tmp1.m_quad.m_a = ps_nmsub(t2, *(__vec2x32float__ *)((char *)this + 0x90), (__vec2x32float__)1.0f) * t2 + t2;
    tmp2.m_quad.m_b = t4;
    *(__vec2x32float__ *)((char *)this + 0x58) = *(__vec2x32float__ *)((char *)this + 0x48) + tmp3.m_quad.m_b + t4;
    ((hkAt<0x70, hkVector4> *)this)->m.add4(tmp3);
    __vec2x32float__ t5 = ps_res(*(__vec2x32float__ *)((char *)this + 0x98));
    *(__vec2x32float__ *)((char *)this + 0x80) = *(__vec2x32float__ *)((char *)this + 0x70) + tmp3.m_quad.m_a + (ps_nmsub(t2, *(__vec2x32float__ *)((char *)this + 0x90), (__vec2x32float__)1.0f) * t2 + t2);
    __vec2x32float__ t6 = ps_merge00(ps_nmsub(t5, *(__vec2x32float__ *)((char *)this + 0x98), (__vec2x32float__)1.0f) * t5 + t5, (__vec2x32float__)1.0f);
    tmp1.m_quad.m_b = t6;
    *(__vec2x32float__ *)((char *)this + 0x88) = *(__vec2x32float__ *)((char *)this + 0x78) + tmp3.m_quad.m_b + t6;
    a1.setNeg4(tmp3);
}
#endif

// 0x803F6BF8, size 0x74, hk3AxisSweep16CreateBroadPhase
extern "C" void hk3AxisSweep16CreateBroadPhase__FRC9hkVector4RC9hkVector4i(const hkVector4 *a1, const hkVector4 *a2, int a3) {
    hkThreadMemory *t1 = hkThreadMemory__s_threadMemoryInstance;
    int t2 = allocateChunk__14hkThreadMemoryFi15HK_MEMORY_CLASS(t1, 224, 33);
    *(unsigned short *)((char *)t2 + 0x4) = 224;
    if (t2) {
        __ct__13hkp3AxisSweepFRC9hkVector4RC9hkVector4i((void *)t2, a1, a2, a3);
    }
}

// 0x803F6C6C, size 0x24, hkp3AxisSweep::getOffsetLowHigh32bit
extern "C" void getOffsetLowHigh32bit__13hkp3AxisSweepCFR9hkVector4R9hkVector4(void *a0, hkVector4 *a1, hkVector4 *a2) {
    a1->m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x70);
    a1->m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x78);
    a2->m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x80);
    a2->m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x88);
}

// 0x803F6C90, size 0x3C, TODO: __sinit_\hkp3AxisSweep_cpp

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkp3AxisSweep(void *p) {
    ((hkp3AxisSweep::hkpBpAxis *)p)->hkp3AxisSweep::hkpBpAxis::~hkpBpAxis();
}
#pragma dont_inline reset
