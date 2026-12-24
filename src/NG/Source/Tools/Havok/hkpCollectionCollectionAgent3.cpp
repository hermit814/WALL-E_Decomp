// hkpCollectionCollectionAgent3.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpCollectionCollectionAgent3_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 3.40282e+38f; *(volatile __vec2x32float__ *)d = -3.40282e+38f; *f = 0.5f; *f = 1.0f; *d = 0.0; *d = 4503601774854144.0;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LtCollColl3");
    pool_use_string("StInit");
    pool_use_string("ShapeKeyPairs");
    pool_use_string("StqueryTree");
    pool_use_string("aabbsFirst");
    pool_use_string("StConvertHitlist");
    pool_use_string("StSortHitList");
    pool_use_string("aabbsSecond");
    pool_use_string("St1-Axis");
    pool_use_string("StSortHits");
    pool_use_string("MiNumHits");
    pool_use_string("StNarrow");
    pool_use_string("lt");
    pool_use_string("hkpCollectionCollectionAgent3");
}
// Functions and globals defined in other units, or later in this one
struct VObj_0_4_D514 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(char *); };
struct VObj_0_5_005A { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(); };
struct VObj_0_5_663C { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); };
extern "C" void calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(void *, const hkpCollisionInput *, hkStatisticsCollector *);
extern "C" void hkAgent1nMachine_InvalidateTim(void *, void *);
extern "C" void hkAgent1nMachine_WarpTime(void *, void *, float, float);
extern "C" void hkAgentNmMachine_UpdateShapeCollectionFilter(int, int);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sel(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sel r, a, b, c } return r; }
typedef struct xE64 { char b[64]; } xE64;
typedef struct xS32_9bcd { int x0; int x4; int x8; int xc; int x10; int x14; int x18; int x1c; } xS32_9bcd;
typedef struct xS64_3289 { __vec2x32float__ x0; __vec2x32float__ x8; __vec2x32float__ x10; char p18[8]; __vec2x32float__ x20; char p28[8]; __vec2x32float__ x30; char p38[8]; } xS64_3289;
struct VObj_0_5_00C8 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual int f5(unsigned int, char (*)[512]); };
struct VObj_0_7_12B9 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(void *, hkVector4 *, float); };
extern "C" int hkAabbUint32MaxVal__13hkVector4Util[];
extern "C" void initOffsetAabbInput__11hkpAabbUtilFPC13hkMotionStateRQ211hkpAabbUtil15OffsetAabbInput(const hkMotionState *, void *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x804040BC, size 0x78, hkpCollectionCollectionAgent3::initAgentFunc
void hkpCollectionCollectionAgent3::initAgentFunc(hkpCollisionDispatcher::Agent3Funcs &f) {
    f.m_createFunc = hkListAgent3::create;
    f.m_processFunc = process;
    f.m_sepNormalFunc = 0;
    f.m_cleanupFunc = 0;
    f.m_removePointFunc = 0;
    f.m_commitPotentialFunc = 0;
    f.m_createZombieFunc = 0;
    f.m_updateFilterFunc = updateFilter;
    f.m_calcStatisticsFunc = calcStatistics;
    f.m_invalidateTimFunc = invalidateTim;
    f.m_warpTimeFunc = warpTime;
    f.m_destroyFunc = hkListAgent3::destroy;
    f.m_isPredictive = true;
}

// 0x80404134, size 0xCC, TODO: registerAgent3__29hkpCollectionCollectionAgent3FP22hkpCollisionDispatcher
// 0x80404200, size 0x94C, TODO: hkCollectionBvTreeAgent3_extractCachedAabbsOrRecalculate__FPC9hkpCdBodyPC17hkpShapeContainerRC24hkpProcessCollisionInputPQ212hk1AxisSweep7AabbInti
// 0x80404B4C, size 0x3C, TODO: quickSort<Q212hk1AxisSweep7AabbInt>__11hkAlgorithmFPQ212hk1AxisSweep7AabbInti_v
// 0x80404B88, size 0x218, TODO: quickSortRecursive<Q212hk1AxisSweep7AabbInt,Q211hkAlgorithm30less<Q212hk1AxisSweep7AabbInt>>__11hkAlgorithmFPQ212hk1AxisSweep7AabbIntiiQ211hkAlgori...
// 0x80404DA0, size 0x988, TODO: process__29hkpCollectionCollectionAgent3FRC21hkpAgent3ProcessInputP13hkpAgentEntryPvP9hkVector4R25hkpProcessCollisionOutput
// 0x80405728, size 0x1C, hkpCollisionDispatcher::hasAlternateType
int hkpCollisionDispatcher::hasAlternateType(hkpShapeType type, hkpShapeType alternateType) {
    return m_hasAlternateType[type] & (1 << alternateType);
}

// 0x80405744, size 0x8, hkPadSpu<..>::__rf: instance of a class template, emitted by instances_hkpCollectionCollectionAgent3 below
#ifdef NON_MATCHING
// 0x8040574C, size 0x728, hkCollectionBvTreeAgent3_calcAabbs. Compiles, but does not match the original code.
extern "C" void hkCollectionBvTreeAgent3_calcAabbs__FRC21hkpAgent3ProcessInputPC17hkpShapeContainerPC9hkpCdBodyPCUiiPQ212hk1AxisSweep7AabbInt(const hkpAgent3ProcessInput *a0, const hkpShapeContainer *a1, const hkpCdBody *a2, const unsigned int *a3, int a4, void *a5) {
    hkVector4 tmp1;
    hkVector4 tmp2;
    hkVector4 tmp3;
    hkVector4 tmp4;
    hkVector4 tmp5;
    hkVector4 tmp8[2];
    int tmp9[2];
    float tmp10;
    hkVector4 tmp11[2];
    hkVector4 tmp12[2];
    hkVector4 tmp13[32];
    int tmp14;
    hkVector4 tmp15[16];
    int tmp16;
    hkVector4 *v17 = tmp15;
    do {
        v17 = &((hkAt<0x40, hkVector4> *)v17)->m;
    } while (v17 < (hkVector4 *)&tmp16);
    int t1 = a0->m_input.m_storage->m_collisionQualityInfo.m_storage->m_useContinuousPhysics.m_storage;
    if (t1) {
        const hkpCdBody *v18 = a2;
        while (v18->m_parent) {
            v18 = v18->m_parent;
        }
        initOffsetAabbInput__11hkpAabbUtilFPC13hkMotionStateRQ211hkpAabbUtil15OffsetAabbInput((const hkMotionState *)v18->m_motion, &tmp14);
    }
    for (int v19 = 0; v19 < a4; v19++) {
        unsigned int t2 = a3[v19];
        ((VObj_0_7_12B9 *)((VObj_0_5_00C8 *)a1)->f5(t2, (char (*)[512])tmp13))->f7(a2->m_motion, tmp12, a0->m_input.m_storage->m_tolerance.m_storage);
        if (t1) {
            tmp4.setInterpolate4(((const hkAt<0x10, hkVector4> *)tmp12)->m, tmp12[0], 0.5f);
            __vec2x32float__ t3 = *(__vec2x32float__ *)((char *)(&tmp14 + 88) + 0x20) * (__vec2x32float__)*(float *)((char *)&tmp4 + 0x8) + (*(__vec2x32float__ *)((char *)(&tmp14 + 88) + 0x10) * ps_merge11((__vec2x32float__)0.5f * tmp12->m_quad.m_a + ps_muls0(*(__vec2x32float__ *)((char *)tmp12 + 0x10), 1.0f - 0.5f), (__vec2x32float__)0.5f * tmp12->m_quad.m_a + ps_muls0(*(__vec2x32float__ *)((char *)tmp12 + 0x10), 1.0f - 0.5f)) + (*(__vec2x32float__ *)((char *)&tmp14 + 0x160) * ps_merge00((__vec2x32float__)0.5f * tmp12->m_quad.m_a + ps_muls0(*(__vec2x32float__ *)((char *)tmp12 + 0x10), 1.0f - 0.5f), (__vec2x32float__)0.5f * tmp12->m_quad.m_a + ps_muls0(*(__vec2x32float__ *)((char *)tmp12 + 0x10), 1.0f - 0.5f)) + *(__vec2x32float__ *)((char *)(&tmp14 + 88) + 0x30)));
            tmp3.m_quad.m_a = ps_muls0(*(__vec2x32float__ *)((char *)tmp12 + 0x10) - tmp12->m_quad.m_a, 0.5f);
            tmp5._setTransformedPos(*(const hkTransform *)(&tmp14 + 88), tmp4);
            tmp3.m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)tmp12 + 0x18) - tmp12->m_quad.m_b, 0.5f);
            hkVector4 tmp6 = tmp4;
            hkVector4 tmp7 = tmp4;
            __vec2x32float__ t4 = ps_merge00(t3, t3);
            __vec2x32float__ t5 = ps_merge11(t3, t3);
            __vec2x32float__ t6 = *(__vec2x32float__ *)((char *)(&tmp14 + 72) + 0x20) * (__vec2x32float__)*(float *)((char *)&tmp5 + 0x8) + (*(__vec2x32float__ *)((char *)(&tmp14 + 72) + 0x10) * t5 + (*(__vec2x32float__ *)((char *)&tmp14 + 0x120) * t4 + *(__vec2x32float__ *)((char *)(&tmp14 + 72) + 0x30)));
            int t7 = *(int *)((char *)tmp14 + 0x80);
            int t8 = *(int *)((char *)tmp14 + 0x84);
            __vec2x32float__ t9 = *(__vec2x32float__ *)((char *)(&tmp14 + 72 + 8) + 0x8) * (__vec2x32float__)*(float *)((char *)&tmp5 + 0x8) + (*(__vec2x32float__ *)((char *)(&tmp14 + 72 + 4) + 0x8) * t5 + (*(__vec2x32float__ *)((char *)(&tmp14 + 72) + 0x8) * t4 + *(__vec2x32float__ *)((char *)(&tmp14 + 72 + 12) + 0x8)));
            int t10 = *(int *)((char *)tmp14 + 0x88);
            *(int *)((char *)tmp8 + 0x1c) = *(int *)((char *)tmp14 + 0x8c);
            tmp6.m_quad.m_a = ps_sel(t6 - tmp6.m_quad.m_a, tmp6.m_quad.m_a, t6);
            ((hkVector4 *)tmp8)->_setTransformedPos(*(const hkTransform *)(&tmp14 + 72), tmp5);
            tmp7.m_quad.m_a = ps_sel(tmp7.m_quad.m_a - t6, tmp7.m_quad.m_a, t6);
            int t11 = tmp16;
            *(int *)((char *)tmp8 + 0x10) = t7;
            *(int *)((char *)tmp8 + 0x14) = t8;
            *(int *)((char *)tmp8 + 0x18) = t10;
            tmp6.m_quad.m_b = ps_sel(t9 - tmp6.m_quad.m_b, tmp6.m_quad.m_b, t9);
            tmp7.m_quad.m_b = ps_sel(tmp7.m_quad.m_b - t9, tmp7.m_quad.m_b, t9);
            int i;
            for (i = 0; i < t11; i++) {
                __vec2x32float__ t12 = ps_muls0(tmp5.m_quad.m_a - *(__vec2x32float__ *)((char *)tmp8 + 0x10), *(float *)((char *)&((xE64 *)&tmp14)[i] + 0x4c)) + *(__vec2x32float__ *)((char *)tmp8 + 0x10);
                __vec2x32float__ t13 = ps_merge00(t12, t12);
                *((__vec2x32float__ *)&tmp10) = ps_muls0(tmp5.m_quad.m_b - *(__vec2x32float__ *)((char *)tmp8 + 0x18), *(float *)((char *)&((xE64 *)&tmp14)[i] + 0x4c)) + *(__vec2x32float__ *)((char *)tmp8 + 0x18);
                __vec2x32float__ t14 = ps_merge11(t12, t12);
                __vec2x32float__ t15 = (__vec2x32float__)tmp10;
                *(__vec2x32float__ *)tmp9 = t12;
                tmp11->m_quad.m_a = ((xS64_3289 *)(&tmp14 + 4))[i].x20 * t15 + (((xS64_3289 *)(&tmp14 + 4))[i].x10 * t14 + (((xS64_3289 *)(&tmp14 + 4))[i].x0 * t13 + ((xS64_3289 *)(&tmp14 + 4))[i].x30));
                tmp11->m_quad.m_b = ((xS64_3289 *)(&tmp14 + 4 + 8))[i].x8 * t15 + (((xS64_3289 *)(&tmp14 + 4 + 4))[i].x8 * t14 + (((xS64_3289 *)(&tmp14 + 4))[i].x8 * t13 + ((xS64_3289 *)(&tmp14 + 4 + 12))[i].x8));
                tmp6.setMin4(tmp6, tmp11[0]);
                tmp7.setMax4(tmp7, tmp11[0]);
            }
            __vec2x32float__ t16 = (__vec2x32float__)*(float *)((char *)tmp14 + 0x9c);
            float t17 = hkMath::sqrt(ps_float(tmp3.dot3(tmp3)));
            ((hkAt<0x10, hkVector4> *)tmp11)->m.setAll(t17);
            __vec2x32float__ t18 = ps_sel((__vec2x32float__)t17 * t16 + tmp3.m_quad.m_a - (__vec2x32float__)t17, (__vec2x32float__)t17, (__vec2x32float__)t17 * t16 + tmp3.m_quad.m_a);
            __vec2x32float__ t19 = ps_sel((__vec2x32float__)t17 * t16 + tmp3.m_quad.m_b - (__vec2x32float__)t17, (__vec2x32float__)t17, (__vec2x32float__)t17 * t16 + tmp3.m_quad.m_b);
            tmp3.m_quad.m_a = t18;
            tmp3.m_quad.m_b = t19;
            tmp12->m_quad.m_a = ps_sel(tmp6.m_quad.m_a - t18 - (tmp6.m_quad.m_a - t18), tmp6.m_quad.m_a - t18, tmp6.m_quad.m_a - t18);
            tmp12->m_quad.m_b = ps_sel(tmp6.m_quad.m_b - t19 - (tmp6.m_quad.m_b - t19), tmp6.m_quad.m_b - t19, tmp6.m_quad.m_b - t19);
            *(__vec2x32float__ *)((char *)tmp12 + 0x10) = ps_sel(tmp7.m_quad.m_a + t18 - (tmp7.m_quad.m_a + t18), tmp7.m_quad.m_a + t18, tmp7.m_quad.m_a + t18);
            *(__vec2x32float__ *)((char *)tmp12 + 0x18) = ps_sel(tmp7.m_quad.m_b + t19 - (tmp7.m_quad.m_b + t19), tmp7.m_quad.m_b + t19, tmp7.m_quad.m_b + t19);
        }
        __vec2x32float__ t20 = ps_sel(*(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util - (tmp12->m_quad.m_a + a0->m_input.m_storage->m_aabb32Info.m_bitOffsetLow.m_quad.m_a) * a0->m_input.m_storage->m_aabb32Info.m_bitScale.m_quad.m_a, (tmp12->m_quad.m_a + a0->m_input.m_storage->m_aabb32Info.m_bitOffsetLow.m_quad.m_a) * a0->m_input.m_storage->m_aabb32Info.m_bitScale.m_quad.m_a, *(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util);
        __vec2x32float__ t21 = ps_sel(*(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8) - (tmp12->m_quad.m_b + a0->m_input.m_storage->m_aabb32Info.m_bitOffsetLow.m_quad.m_b) * a0->m_input.m_storage->m_aabb32Info.m_bitScale.m_quad.m_b, (tmp12->m_quad.m_b + a0->m_input.m_storage->m_aabb32Info.m_bitOffsetLow.m_quad.m_b) * a0->m_input.m_storage->m_aabb32Info.m_bitScale.m_quad.m_b, *(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8));
        tmp1.m_quad.m_a = ps_sel(t20 - *(__vec2x32float__ *)hkQuadReal0000, t20, *(__vec2x32float__ *)hkQuadReal0000);
        tmp1.m_quad.m_b = ps_sel(t21 - *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8), t21, *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8));
        float t22 = *(float *)((char *)&tmp1 + 0x4);
        float t23 = *(float *)((char *)&tmp1 + 0x8);
        float t24 = *(float *)((char *)&tmp1 + 0xc);
        ((xS32_9bcd *)a5)[v19].x0 = (int)*((float *)&tmp1);
        ((xS32_9bcd *)a5)[v19].x4 = (int)t22;
        ((xS32_9bcd *)a5)[v19].x8 = (int)t23;
        ((xS32_9bcd *)a5)[v19].xc = (int)t24;
        __vec2x32float__ t25 = ps_sel(*(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util - (*(__vec2x32float__ *)((char *)tmp12 + 0x10) + a0->m_input.m_storage->m_aabb32Info.m_bitOffsetHigh.m_quad.m_a) * a0->m_input.m_storage->m_aabb32Info.m_bitScale.m_quad.m_a, (*(__vec2x32float__ *)((char *)tmp12 + 0x10) + a0->m_input.m_storage->m_aabb32Info.m_bitOffsetHigh.m_quad.m_a) * a0->m_input.m_storage->m_aabb32Info.m_bitScale.m_quad.m_a, *(__vec2x32float__ *)hkAabbUint32MaxVal__13hkVector4Util);
        __vec2x32float__ t26 = ps_sel(*(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8) - (*(__vec2x32float__ *)((char *)tmp12 + 0x18) + a0->m_input.m_storage->m_aabb32Info.m_bitOffsetHigh.m_quad.m_b) * a0->m_input.m_storage->m_aabb32Info.m_bitScale.m_quad.m_b, (*(__vec2x32float__ *)((char *)tmp12 + 0x18) + a0->m_input.m_storage->m_aabb32Info.m_bitOffsetHigh.m_quad.m_b) * a0->m_input.m_storage->m_aabb32Info.m_bitScale.m_quad.m_b, *(__vec2x32float__ *)((char *)hkAabbUint32MaxVal__13hkVector4Util + 0x8));
        tmp2.m_quad.m_a = ps_sel(t25 - *(__vec2x32float__ *)hkQuadReal0000, t25, *(__vec2x32float__ *)hkQuadReal0000);
        tmp2.m_quad.m_b = ps_sel(t26 - *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8), t26, *(__vec2x32float__ *)((char *)hkQuadReal0000 + 0x8));
        float t27 = *(float *)((char *)&tmp2 + 0x4);
        float t28 = *(float *)((char *)&tmp2 + 0x8);
        float t29 = *(float *)((char *)&tmp2 + 0xc);
        ((xS32_9bcd *)a5)[v19].x10 = (int)*((float *)&tmp2);
        ((xS32_9bcd *)a5)[v19].x14 = (int)t27;
        ((xS32_9bcd *)a5)[v19].x18 = (int)t28;
        ((xS32_9bcd *)a5)[v19].x1c = (int)t29;
        ((xS32_9bcd *)a5)[v19].xc = t2;
    }
}
#endif

// 0x80405E74, size 0x8, TODO: hkAddByteOffset<v>__FPvUl_Pv
// 0x80405E7C, size 0x34, TODO: hkDeallocateStack<14hkShapeKeyPair>__FP14hkShapeKeyPair_v
// 0x80405EB0, size 0x8, TODO: hkAddByteOffset<15hkpAgent1nTrack>__FP15hkpAgent1nTrackUl_P15hkpAgent1nTrack
// 0x80405EB8, size 0x20, TODO: hkShrinkAllocatedStack<14hkShapeKeyPair>__FP14hkShapeKeyPairi_v
// 0x80405ED8, size 0x3C, TODO: quickSort<14hkShapeKeyPair>__11hkAlgorithmFP14hkShapeKeyPairi_v
// 0x80405F14, size 0x1C0, TODO: quickSortRecursive<14hkShapeKeyPair,Q211hkAlgorithm22less<14hkShapeKeyPair>>__11hkAlgorithmFP14hkShapeKeyPairiiQ211hkAlgorithm22less<14hkShapeKeyPa...
// 0x804060D4, size 0x34, TODO: hkDeallocateStack<Q212hk1AxisSweep7AabbInt>__FPQ212hk1AxisSweep7AabbInt_v
// 0x80406108, size 0x64, TODO: hkAllocateStack<Q212hk1AxisSweep7AabbInt>__FiPCc_PQ212hk1AxisSweep7AabbInt
// 0x8040616C, size 0x64, TODO: hkAllocateStack<14hkShapeKeyPair>__FiPCc_P14hkShapeKeyPair
// 0x804061D0, size 0x8, hkPadSpu<..>::__rf: instance of a class template, emitted by instances_hkpCollectionCollectionAgent3 below
// 0x804061D8, size 0x8, hkPadSpu<..>::__rf: instance of a class template, emitted by instances_hkpCollectionCollectionAgent3 below
// 0x804061E0, size 0x8, hkPadSpu<..>::val: instance of a class template, emitted by instances_hkpCollectionCollectionAgent3 below
// 0x804061E8, size 0x8, hkPadSpu<..>::__opPC9hkpCdBody: instance of a class template, emitted by instances_hkpCollectionCollectionAgent3 below
// 0x804061F0, size 0x8, hkPadSpu<..>::__opPC24hkpProcessCollisionInput: instance of a class template, emitted by instances_hkpCollectionCollectionAgent3 below
// 0x804061F8, size 0x8, hkPadSpu<..>::val: instance of a class template, emitted by instances_hkpCollectionCollectionAgent3 below
// 0x80406200, size 0x84, hkpCollectionCollectionAgent3::updateFilter
extern "C" void updateFilter__29hkpCollectionCollectionAgent3FP13hkpAgentEntryPvRC9hkpCdBodyRC9hkpCdBodyRC17hkpCollisionInputP13hkpContactMgrR18hkpConstraintOwner(hkpAgentEntry *a0, void *a1, hkpCdBody *a2, hkpCdBody *a3, const hkpCollisionInput *a4, hkpContactMgr *a5, hkpConstraintOwner *a6) {
    hkpShape *t1 = a2->m_shape;
    hkpShape *t2 = a3->m_shape;
    int tmp1[8];
    tmp1[0] = (int)a2;
    tmp1[1] = (int)a3;
    tmp1[4] = (int)a4;
    tmp1[5] = (int)a5;
    tmp1[6] = (int)a6;
    tmp1[2] = ((VObj_0_5_005A *)t1)->f5();
    tmp1[3] = ((VObj_0_5_005A *)t2)->f5();
    hkAgentNmMachine_UpdateShapeCollectionFilter((int)a1, (int)tmp1);
}

// 0x80406284, size 0x84, hkpCollectionCollectionAgent3::calcStatistics
extern "C" void calcStatistics__29hkpCollectionCollectionAgent3FP13hkpAgentEntryPvRC17hkpCollisionInputP21hkStatisticsCollector(hkpAgentEntry *a1, void *a2, const hkpCollisionInput *a3, hkStatisticsCollector *a4) {
    ((VObj_0_4_D514 *)a4)->f4("hkpCollectionCollectionAgent3");
    calc1nStatistics__19hkpAgentMachineUtilFRC15hkpAgent1nTrackRC17hkpCollisionInputP21hkStatisticsCollector(a2, a3, a4);
    ((VObj_0_5_663C *)a4)->f5();
}

// 0x80406308, size 0xC, hkpCollectionCollectionAgent3::invalidateTim
extern "C" void invalidateTim__29hkpCollectionCollectionAgent3FP13hkpAgentEntryPvR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, hkpCollisionInput *a3) {
    hkAgent1nMachine_InvalidateTim(a2, a3);
}

// 0x80406314, size 0xC, hkpCollectionCollectionAgent3::warpTime
extern "C" void warpTime__29hkpCollectionCollectionAgent3FP13hkpAgentEntryPvffR17hkpCollisionInput(hkpAgentEntry *a1, void *a2, float a3, float a4, hkpCollisionInput *a5) {
    hkAgent1nMachine_WarpTime(a2, a5, a3, a4);
}


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpCollectionCollectionAgent3(void *p) {
    ((const hkPadSpu<const hkpProcessCollisionInput *> *)p)->operator->();
    ((const hkPadSpu<hkpCollisionDispatcher *> *)p)->operator->();
    ((const hkPadSpu<const hkpCdBody *> *)p)->operator->();
    ((const hkPadSpu<const hkpCdBody *> *)p)->val();
    ((const hkPadSpu<const hkpCdBody *> *)p)->operator const hkpCdBody *();
    ((const hkPadSpu<const hkpProcessCollisionInput *> *)p)->operator const hkpProcessCollisionInput *();
    ((const hkPadSpu<const hkpProcessCollisionInput *> *)p)->val();
}
#pragma dont_inline reset
