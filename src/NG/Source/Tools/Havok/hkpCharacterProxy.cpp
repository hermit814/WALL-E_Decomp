// hkpCharacterProxy.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.0f; *f = 3.1415927f; *f = 0.5f; *d = 0.0;
}
extern const unsigned char pool_0018[8]; const unsigned char pool_0018[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 3.40282e+38f; *f = 0.01f; *f = 0.001f; *f = 1.1920929e-07f;
}
extern const unsigned char pool_0030[8]; const unsigned char pool_0030[8] = { 52, 0, 0, 0, 52, 0, 0, 0 };
void pool_seed_2(volatile float *f, volatile double *d) {
    *f = 0.016666668f; *f = -0.08f; *d = 4503601774854144.0; *f = 0.99f; *f = -1.1920929e-07f; *f = 0.1f; *f = 10.0f; *f = 1.1f;
    *f = 0.9f; *f = 0.4f;
}
extern const unsigned char pool_0064[20]; const unsigned char pool_0064[20] = { 104, 107, 112, 67, 100, 80, 111, 105, 110, 116, 67, 111, 108, 108, 101, 99, 116, 111, 114, 0 };
extern const unsigned char pool_0078[18]; const unsigned char pool_0078[18] = { 104, 107, 112, 67, 104, 97, 114, 97, 99, 116, 101, 114, 80, 114, 111, 120, 121, 0 };
extern const unsigned char pool_008C[19]; const unsigned char pool_008C[19] __attribute__((aligned(4))) = { 104, 107, 112, 80, 104, 97, 110, 116, 111, 109, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_00A0[18]; const unsigned char pool_00A0[18] __attribute__((aligned(2))) = { 104, 107, 112, 69, 110, 116, 105, 116, 121, 76, 105, 115, 116, 101, 110, 101, 114, 0 };
extern const unsigned char pool_00B4[19]; const unsigned char pool_00B4[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00C8[13]; const unsigned char pool_00C8[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00D8[4]; const unsigned char pool_00D8[4] __attribute__((aligned(4))) = { 62, 204, 204, 205 };
extern const unsigned char pool_00DC[4]; const unsigned char pool_00DC[4] = { 63, 102, 102, 102 };
extern const unsigned char pool_00E0[4]; const unsigned char pool_00E0[4] = { 61, 204, 204, 205 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("LtupdateCharacter");
    pool_use_string("StCast");
    pool_use_string("StInitialCast");
    pool_use_string("StUpdateManifold");
    pool_use_string("StSlexMove");
    pool_use_string("StApplySurf");
    pool_use_string("StCastMove");
    pool_use_string("lt");
    pool_use_string("TtcheckSupport");
    pool_use_string("Et");
    pool_use_string("Manifold");
    pool_use_string("OverlapsPntr");
    pool_use_string("ListnrPntr");
}
// Functions and globals defined in other units, or later in this one
extern "C" int getPosition__17hkpCharacterProxyCFv(void *self);
struct VObj_0_2_FA59 { virtual void f0(); virtual void f1(); virtual void f2(const hkpRootCdPoint *); };
struct VObj_0_3_FA59 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(const hkpRootCdPoint *); };
extern "C" int __vt__17hkpCharacterProxy[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" double acos(double);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);

extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
extern "C" void removeEntityListener__9hkpEntityFP17hkpEntityListener(hkpEntity *, hkpEntityListener *);
extern "C" void removePhantomListener__10hkpPhantomFP18hkpPhantomListener(hkpPhantom *, hkpPhantomListener *);
extern "C" int removeProperty__14hkpWorldObjectFUi(hkpWorldObject *, unsigned int);
extern "C" void removeReference__14hkpWorldObjectFv(hkpWorldObject *);
extern "C" void setPosition__15hkpShapePhantomFRC9hkVector4f(hkpShapePhantom *, const hkVector4 *, float);
extern "C" void updateFromCinfo__17hkpCharacterProxyFRC22hkpCharacterProxyCinfo(hkpCharacterProxy *, const hkpCharacterProxyCinfo *);
#ifdef NON_MATCHING
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
struct VObj_0_2_24A0 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, int, int, int); };
extern "C" int hkInfinity[];
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

// 0x8043DE4C, size 0x90, hkpCharacterProxy::constructor
extern "C" void *__ct__17hkpCharacterProxyFRC22hkpCharacterProxyCinfo(hkpCharacterProxy *a0, const hkpCharacterProxyCinfo *a1) {
    a0->m_referenceCount = 1;
    *(int *)a0 = (int)__vt__17hkpCharacterProxy;
    *(int *)((char *)a0 + 0x8) = (int)(__vt__17hkpCharacterProxy + 5);
    *(int *)((char *)a0 + 0xc) = (int)(__vt__17hkpCharacterProxy + 12);
    a0->m_shapePhantom = 0;
    a0->m_manifold.m_data = 0;
    a0->m_manifold.m_size = 0;
    a0->m_manifold.m_capacityAndFlags = 0x80000000;
    a0->m_listeners.m_data = 0;
    a0->m_listeners.m_size = 0;
    a0->m_listeners.m_capacityAndFlags = 0x80000000;
    a0->m_bodies.m_data = 0;
    a0->m_bodies.m_size = 0;
    a0->m_bodies.m_capacityAndFlags = 0x80000000;
    a0->m_phantoms.m_data = 0;
    a0->m_phantoms.m_size = 0;
    a0->m_phantoms.m_capacityAndFlags = 0x80000000;
    updateFromCinfo__17hkpCharacterProxyFRC22hkpCharacterProxyCinfo(a0, a1);
    return a0;
}

// 0x8043DEDC, size 0x130, hkpCharacterProxy::getCinfo
extern "C" void getCinfo__17hkpCharacterProxyCFR22hkpCharacterProxyCinfo(void *a0, hkpCharacterProxyCinfo *a1) {
    int t1 = getPosition__17hkpCharacterProxyCFv(a0);
    a1->m_position.m_quad.m_a = *(__vec2x32float__ *)t1;
    a1->m_position.m_quad.m_b = *(__vec2x32float__ *)((char *)t1 + 0x8);
    a1->m_velocity.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x10);
    a1->m_velocity.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x18);
    a1->m_shapePhantom = (hkpShapePhantom *)*(int *)((char *)a0 + 0x30);
    a1->m_dynamicFriction = *(float *)((char *)a0 + 0x34);
    a1->m_staticFriction = *(float *)((char *)a0 + 0x38);
    a1->m_keepContactTolerance = *(float *)((char *)a0 + 0x5c);
    a1->m_up.m_quad.m_a = *(__vec2x32float__ *)((char *)a0 + 0x40);
    a1->m_up.m_quad.m_b = *(__vec2x32float__ *)((char *)a0 + 0x48);
    a1->m_extraUpStaticFriction = *(float *)((char *)a0 + 0x50);
    a1->m_extraDownStaticFriction = *(float *)((char *)a0 + 0x54);
    a1->m_keepDistance = *(float *)((char *)a0 + 0x58);
    a1->m_contactAngleSensitivity = *(float *)((char *)a0 + 0x60);
    a1->m_userPlanes = *(int *)((char *)a0 + 0x64);
    a1->m_maxCharacterSpeedForSolver = *(float *)((char *)a0 + 0x68);
    a1->m_characterStrength = *(float *)((char *)a0 + 0x6c);
    a1->m_characterMass = *(float *)((char *)a0 + 0x70);
    float t2 = *(float *)((char *)a0 + 0xa4);
    float v1;
    if (fabsf(t2) >= 1.0f) {
        if (t2 > 0.0f) {
            v1 = 0.0f;
        } else {
            v1 = 3.1415927f;
        }
    } else {
        v1 = (float)acos(t2);
    }
    a1->m_maxSlope = v1;
    a1->m_penetrationRecoverySpeed = *(float *)((char *)a0 + 0xa8);
    a1->m_maxCastIterations = *(int *)((char *)a0 + 0xac);
    a1->m_refreshManifoldInCheckSupport = *(bool *)((char *)a0 + 0xb0);
}

// 0x8043E00C, size 0x274, TODO: updateFromCinfo__17hkpCharacterProxyFRC22hkpCharacterProxyCinfo
#ifdef NON_MATCHING
// 0x8043E280, size 0x4C, hkVector4::lengthInverse3. Compiles, but does not match the original code.
extern "C" float lengthInverse3__9hkVector4CFv(hkVector4 *a0) {
    return (float)__fsel((1.0f - ps_float(ps_sum0(a0->m_quad.m_b * a0->m_quad.m_b + a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a0->m_quad.m_b * a0->m_quad.m_b + a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a0->m_quad.m_b * a0->m_quad.m_b + a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a0->m_quad.m_b * a0->m_quad.m_b + a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a0->m_quad.m_b * a0->m_quad.m_b + a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a))), (1.0f - ps_float(ps_sum0(a0->m_quad.m_b * a0->m_quad.m_b + a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a)) * ((float)__frsqrte(ps_float(ps_sum0(a0->m_quad.m_b * a0->m_quad.m_b + a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a))) * (float)__frsqrte(ps_float(ps_sum0(a0->m_quad.m_b * a0->m_quad.m_b + a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(a0->m_quad.m_b * a0->m_quad.m_b + a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a)))) + (float)__frsqrte(ps_float(ps_sum0(a0->m_quad.m_b * a0->m_quad.m_b + a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a, a0->m_quad.m_a * a0->m_quad.m_a))), 0.0);
}
#endif

// 0x8043E2CC, size 0xC, hkArray<..>::clear: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043E2D8, size 0x7A0, hkpCharacterProxy::destructor
extern "C" void *__dt__17hkpCharacterProxyFv(void *a0, int a1) {
    void *v1 = a0;
    if (a0) {
        *(int *)a0 = (int)__vt__17hkpCharacterProxy;
        *(int *)((char *)a0 + 0x8) = (int)(__vt__17hkpCharacterProxy + 5);
        *(int *)((char *)a0 + 0xc) = (int)(__vt__17hkpCharacterProxy + 12);
        int v2 = 0;
        while (v2 < *(int *)((char *)v1 + 0x90)) {
            void *v3 = v1;
            if (v1) {
                v3 = (void *)((char *)v1 + 0x8);
            }
            removeEntityListener__9hkpEntityFP17hkpEntityListener((hkpEntity *)*(int *)((char *)*(int *)((char *)v1 + 0x8c) + v2 * 4), (hkpEntityListener *)v3);
            v2++;
        }
        *(int *)((char *)v1 + 0x90) = 0;
        int v4 = 0;
        while (v4 < *(int *)((char *)v1 + 0x9c)) {
            void *v5 = v1;
            if (v1) {
                v5 = (void *)((char *)v1 + 0xc);
            }
            removePhantomListener__10hkpPhantomFP18hkpPhantomListener((hkpPhantom *)*(int *)((char *)*(int *)((char *)v1 + 0x98) + v4 * 4), (hkpPhantomListener *)v5);
            v4++;
        }
        *(int *)((char *)v1 + 0x9c) = 0;
        removeProperty__14hkpWorldObjectFUi((hkpWorldObject *)*(int *)((char *)v1 + 0x30), 4864);
        removeReference__14hkpWorldObjectFv((hkpWorldObject *)*(int *)((char *)v1 + 0x30));
        hkArrayDtor<4, -1>((void *)((char *)v1 + 0x98));
        hkArrayDtor<4, -1>((void *)((char *)v1 + 0x8c));
        hkArrayDtor<4, -1>((void *)((char *)v1 + 0x80));
        hkArrayDtor<48, -1>((void *)((char *)v1 + 0x74));
        hkBaseDtor(v1);
        if (a1 > 0) {
            deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, v1, *(unsigned short *)((char *)v1 + 0x4), 52);
        }
    }
    return v1;
}

// 0x8043EA78, size 0x8, hkpAllCdPointCollector::getHits
extern "C" int getHits__22hkpAllCdPointCollectorCFv(hkpAllCdPointCollector *self) {
    return (int)&self->m_hits;
}

// 0x8043EA80, size 0x10, hkArray<..>::__vc: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043EA90, size 0x18, hkpAllCdPointCollector::reset
extern "C" void reset__22hkpAllCdPointCollectorFv(hkpAllCdPointCollector *self) {
    self->m_hits.m_size = 0;
    self->m_earlyOutDistance = 3.40282e+38f;
}

// 0x8043EAA8, size 0x1AC, TODO: addMaxSlopePlane__FfRC9hkVector4iR35hkArray<24hkpSurfaceConstraintInfo>
// 0x8043EC54, size 0x10, hkArray<..>::__vc: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043EC64, size 0xC, hkArray<..>::getCapacity: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043EC70, size 0x854, TODO: integrateWithCollectors__17hkpCharacterProxyFRC10hkStepInfoRC9hkVector4R22hkpAllCdPointCollectorR22hkpAllCdPointCollector
#ifdef NON_MATCHING
// 0x8043F4C4, size 0x134, hkpCharacterProxy::convertFractionToDistance. Compiles, but does not match the original code.
extern "C" void convertFractionToDistance__17hkpCharacterProxyCFPC14hkpRootCdPointiRC9hkVector4(void *a0, const hkpRootCdPoint *a1, int a2, const hkVector4 *a3) {
    int v1 = a2 - 1 + 1;
    if (a2 - 1 < 0) {
        return;
    }
    if ((unsigned int)v1 >> 2) {
        int i;
        for (i = 0; i < (int)((unsigned int)v1 >> 2); i++) {
            *(float *)((char *)a1 + 0xc) = *(float *)((char *)a1 + 0x1c);
            *(float *)((char *)a1 + 0x1c) *= -ps_float(ps_sum0(a3->m_quad.m_b * a1->m_contact.m_separatingNormal.m_quad.m_b + a3->m_quad.m_a * a1->m_contact.m_separatingNormal.m_quad.m_a, a3->m_quad.m_a * a1->m_contact.m_separatingNormal.m_quad.m_a, a3->m_quad.m_a * a1->m_contact.m_separatingNormal.m_quad.m_a));
            *(float *)((char *)a1 + 0x3c) = *(float *)((char *)a1 + 0x4c);
            *(float *)((char *)a1 + 0x4c) *= -ps_float(ps_sum0(a3->m_quad.m_b * *(__vec2x32float__ *)((char *)a1 + 0x48) + a3->m_quad.m_a * *(__vec2x32float__ *)((char *)a1 + 0x40), a3->m_quad.m_a * *(__vec2x32float__ *)((char *)a1 + 0x40), a3->m_quad.m_a * *(__vec2x32float__ *)((char *)a1 + 0x40)));
            *(float *)((char *)a1 + 0x6c) = *(float *)((char *)a1 + 0x7c);
            *(float *)((char *)a1 + 0x7c) *= -ps_float(ps_sum0(a3->m_quad.m_b * *(__vec2x32float__ *)((char *)a1 + 0x78) + a3->m_quad.m_a * *(__vec2x32float__ *)((char *)a1 + 0x70), a3->m_quad.m_a * *(__vec2x32float__ *)((char *)a1 + 0x70), a3->m_quad.m_a * *(__vec2x32float__ *)((char *)a1 + 0x70)));
            *(float *)((char *)a1 + 0x9c) = *(float *)((char *)a1 + 0xac);
            *(float *)((char *)a1 + 0xac) *= -ps_float(ps_sum0(a3->m_quad.m_b * *(__vec2x32float__ *)((char *)a1 + 0xa8) + a3->m_quad.m_a * *(__vec2x32float__ *)((char *)a1 + 0xa0), a3->m_quad.m_a * *(__vec2x32float__ *)((char *)a1 + 0xa0), a3->m_quad.m_a * *(__vec2x32float__ *)((char *)a1 + 0xa0)));
            a1 = (const hkpRootCdPoint *)((char *)a1 + 0xc0);
        }
        v1 &= 3;
        if (!(v1 & 3)) {
            return;
        }
    }
    int i1;
    for (i1 = 0; i1 < v1; i1++) {
        *(float *)((char *)a1 + 0xc) = *(float *)((char *)a1 + 0x1c);
        *(float *)((char *)a1 + 0x1c) *= -ps_float(ps_sum0(a3->m_quad.m_b * a1->m_contact.m_separatingNormal.m_quad.m_b + a3->m_quad.m_a * a1->m_contact.m_separatingNormal.m_quad.m_a, a3->m_quad.m_a * a1->m_contact.m_separatingNormal.m_quad.m_a, a3->m_quad.m_a * a1->m_contact.m_separatingNormal.m_quad.m_a));
        a1 = (const hkpRootCdPoint *)((char *)a1 + 0x30);
    }
}
#endif

// 0x8043F5F8, size 0x4, hkpSimplexSolverOutput::constructor
extern "C" void *__ct__22hkpSimplexSolverOutputFv(void *self) {
    return self;
}

// 0x8043F5FC, size 0x8, hkArray<..>::begin: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043F604, size 0xA4, hkLocalArray<..>::constructor: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043F6A8, size 0x370, hkLocalArray<..>::destructor: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043FA18, size 0x8, hkArray<..>::setSizeUnchecked: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043FA20, size 0x8, hkArray<..>::getSize: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043FA28, size 0x2C, hkArray<..>::reserve: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043FA54, size 0xA4, hkLocalArray<..>::constructor: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043FAF8, size 0x370, hkLocalArray<..>::destructor: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043FE68, size 0x8, hkArray<..>::setSizeUnchecked: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043FE70, size 0x8, hkArray<..>::begin: instance of a class template, made by instances_hkpCharacterProxy below
// 0x8043FE78, size 0x8, hkArray<..>::begin: instance of a class template, made by instances_hkpCharacterProxy below
#ifdef NON_MATCHING
// 0x8043FE80, size 0x8C, hkArray<..>::removeAtAndCopy. Compiles, but does not match the original code.
void hkArray<hkpRootCdPoint>::removeAtAndCopy(int a0) {
    this->m_size--;
    for (int v1 = a0; v1 < this->m_size; v1++) {
        this->m_data[v1].m_contact.m_position.m_quad.m_a = this->m_data[v1 + 1].m_contact.m_position.m_quad.m_a;
        this->m_data[v1].m_contact.m_position.m_quad.m_b = this->m_data[v1 + 1].m_contact.m_position.m_quad.m_b;
        this->m_data[v1].m_contact.m_separatingNormal.m_quad.m_a = this->m_data[v1 + 1].m_contact.m_separatingNormal.m_quad.m_a;
        this->m_data[v1].m_contact.m_separatingNormal.m_quad.m_b = this->m_data[v1 + 1].m_contact.m_separatingNormal.m_quad.m_b;
        this->m_data[v1].m_rootCollidableA = this->m_data[v1 + 1].m_rootCollidableA;
        this->m_data[v1].m_shapeKeyA = this->m_data[v1 + 1].m_shapeKeyA;
        this->m_data[v1].m_rootCollidableB = this->m_data[v1 + 1].m_rootCollidableB;
        this->m_data[v1].m_shapeKeyB = this->m_data[v1 + 1].m_shapeKeyB;
    }
}
#endif

// 0x8043FF0C, size 0x44, hkpRootCdPoint::__as
extern "C" void __as__14hkpRootCdPointFRC14hkpRootCdPoint(hkpRootCdPoint *a0, const hkpRootCdPoint *a1) {
    a0->m_contact.m_position.m_quad.m_a = a1->m_contact.m_position.m_quad.m_a;
    a0->m_contact.m_position.m_quad.m_b = a1->m_contact.m_position.m_quad.m_b;
    a0->m_contact.m_separatingNormal.m_quad.m_a = a1->m_contact.m_separatingNormal.m_quad.m_a;
    a0->m_contact.m_separatingNormal.m_quad.m_b = a1->m_contact.m_separatingNormal.m_quad.m_b;
    a0->m_rootCollidableA = a1->m_rootCollidableA;
    a0->m_shapeKeyA = a1->m_shapeKeyA;
    a0->m_rootCollidableB = a1->m_rootCollidableB;
    a0->m_shapeKeyB = a1->m_shapeKeyB;
}

#ifdef NON_MATCHING
// 0x8043FF50, size 0xA8, hkArray<..>::pushBack. Compiles, but does not match the original code.
void hkArray<hkpRootCdPoint>::pushBack(const hkpRootCdPoint &a0) {
    if (this->m_size == (this->m_capacityAndFlags & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(this, 48);
    }
    int t1 = this->m_size;
    this->m_size++;
    this->m_data[t1].m_contact.m_position.m_quad.m_a = a0.m_contact.m_position.m_quad.m_a;
    this->m_data[t1].m_contact.m_position.m_quad.m_b = a0.m_contact.m_position.m_quad.m_b;
    this->m_data[t1].m_contact.m_separatingNormal.m_quad.m_a = a0.m_contact.m_separatingNormal.m_quad.m_a;
    this->m_data[t1].m_contact.m_separatingNormal.m_quad.m_b = a0.m_contact.m_separatingNormal.m_quad.m_b;
    this->m_data[t1].m_rootCollidableA = a0.m_rootCollidableA;
    this->m_data[t1].m_shapeKeyA = a0.m_shapeKeyA;
    this->m_data[t1].m_rootCollidableB = a0.m_rootCollidableB;
    this->m_data[t1].m_shapeKeyB = a0.m_shapeKeyB;
}
#endif

// 0x8043FFF8, size 0x48, hkArray<..>::indexOf: instance of a class template, made by instances_hkpCharacterProxy below
// 0x80440040, size 0x48, hkArray<..>::indexOf: instance of a class template, made by instances_hkpCharacterProxy below
// 0x80440088, size 0x6C, hkArray<..>::pushBack: instance of a class template, made by instances_hkpCharacterProxy below
#ifdef NON_MATCHING
// 0x804400F4, size 0x104, hkpCharacterProxy::moveToLinearCastHitPosition. Compiles, but does not match the original code.
extern "C" void moveToLinearCastHitPosition__17hkpCharacterProxyFRC22hkpSimplexSolverOutputRC22hkpAllCdPointCollectorRC18hkpLinearCastInputR9hkVector4(void *a0, void *a1, const hkpAllCdPointCollector *a2, const hkpLinearCastInput *a3, hkVector4 *a4) {
    float v1;
    if (*(float *)((char *)a2->m_hits.m_data + 0xc) - *(float *)((char *)a0 + 0x58) / -(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * a2->m_hits.m_data->m_contact.m_separatingNormal.m_quad.m_b + *(__vec2x32float__ *)a1 * a2->m_hits.m_data->m_contact.m_separatingNormal.m_quad.m_a, *(__vec2x32float__ *)a1 * a2->m_hits.m_data->m_contact.m_separatingNormal.m_quad.m_a, *(__vec2x32float__ *)a1 * a2->m_hits.m_data->m_contact.m_separatingNormal.m_quad.m_a)) / (float)__fsel(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)), ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))), 0.0), *(float *)hkInfinity)) / (float)__fsel(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)), ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))), 0.0), *(float *)hkInfinity) < 1.0f) {
        v1 = *(float *)((char *)a2->m_hits.m_data + 0xc) - *(float *)((char *)a0 + 0x58) / -(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * a2->m_hits.m_data->m_contact.m_separatingNormal.m_quad.m_b + *(__vec2x32float__ *)a1 * a2->m_hits.m_data->m_contact.m_separatingNormal.m_quad.m_a, *(__vec2x32float__ *)a1 * a2->m_hits.m_data->m_contact.m_separatingNormal.m_quad.m_a, *(__vec2x32float__ *)a1 * a2->m_hits.m_data->m_contact.m_separatingNormal.m_quad.m_a)) / (float)__fsel(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)), ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))), 0.0), *(float *)hkInfinity)) / (float)__fsel(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)), ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * (float)__fsel((1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))), (1.0f - ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)) * ((float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))) * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1)))) + (float)__frsqrte(ps_float(ps_sum0(*(__vec2x32float__ *)((char *)a1 + 0x8) * *(__vec2x32float__ *)((char *)a1 + 0x8) + *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1, *(__vec2x32float__ *)a1 * *(__vec2x32float__ *)a1))), 0.0), *(float *)hkInfinity);
    } else {
        v1 = 1.0f;
    }
    float v2;
    if (0.0f > v1) {
        v2 = 0.0f;
    } else {
        v2 = v1;
    }
    __vec2x32float__ t1 = ps_merge00((float)(double)v2, (float)(double)v2);
    a4->m_quad.m_a = t1 * a3->m_to.m_quad.m_a + ps_muls0(a4->m_quad.m_a, 1.0f - (float)(double)v2);
    a4->m_quad.m_b = t1 * a3->m_to.m_quad.m_b + ps_muls0(a4->m_quad.m_b, 1.0f - (float)(double)v2);
}
#endif

// 0x804401F8, size 0x748, TODO: refreshManifold__17hkpCharacterProxyFR22hkpAllCdPointCollector
// 0x80440940, size 0x690, TODO: checkSupport__17hkpCharacterProxyFRC9hkVector4R14hkpSurfaceInfo
// 0x80440FD0, size 0x4D0, TODO: checkSupportWithCollector__17hkpCharacterProxyFRC9hkVector4R14hkpSurfaceInfoR22hkpAllCdPointCollector
// 0x804414A0, size 0x68, hkArray<..>::setSize: instance of a class template, made by instances_hkpCharacterProxy below
// 0x80441508, size 0x68, hkArray<..>::setSize: instance of a class template, made by instances_hkpCharacterProxy below
// 0x80441570, size 0x10, hkArray<..>::__vc: instance of a class template, made by instances_hkpCharacterProxy below
// 0x80441580, size 0x300, TODO: extractSurfaceConstraintInfo__17hkpCharacterProxyCFRC14hkpRootCdPointR24hkpSurfaceConstraintInfof
// 0x80441880, size 0x2F0, TODO: findSurface__17hkpCharacterProxyCFRC14hkpRootCdPoint
#ifdef NON_MATCHING
// 0x80441B70, size 0x218, hkpCharacterProxy::surfaceDistance. Compiles, but does not match the original code.
extern "C" int surfaceDistance__17hkpCharacterProxyCFRC14hkpRootCdPointRC14hkpRootCdPoint(void *a0, const hkpRootCdPoint *a1, const hkpRootCdPoint *a2) {
    signed char t1 = a1->m_rootCollidableB->m_broadPhaseHandle.m_type;
    hkVector4 tmp2;
    tmp2.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp2.m_quad.m_b = *(__vec2x32float__ *)"";
    char *v6;
    if (t1 == 1) {
        v6 = ((char *)a1->m_rootCollidableB + a1->m_rootCollidableB->m_ownerOffset);
    } else {
        v6 = 0;
    }
    if (v6) {
        float t2 = *(float *)((char *)v6 + 0x1b8);
        hkVector4 tmp4;
        tmp4.m_quad.m_b = a1->m_contact.m_position.m_quad.m_b - *(__vec2x32float__ *)((char *)(v6 + 208 + 96) + 0x8);
        float t3 = *(float *)((char *)&tmp4 + 0x8);
        tmp4.m_quad.m_a = a1->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v6 + 208) + 0x60);
        __vec2x32float__ t4 = ps_msub(*(__vec2x32float__ *)((char *)(v6 + 208) + 0xe0), ps_merge00(t3, t3), (a1->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v6 + 208) + 0x60)) * ps_merge00(t2, t2));
        __vec2x32float__ t5 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)(v6 + 208) + 0xe0), ps_merge10(a1->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v6 + 208) + 0x60), a1->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v6 + 208) + 0x60)), ps_muls0(a1->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v6 + 208) + 0x60), *(__vec2x32float__ *)((char *)(v6 + 208) + 0xe0))), t4));
        tmp2.m_quad.m_b = t5 + *(__vec2x32float__ *)((char *)(v6 + 208) + 0xd8);
        tmp2.m_quad.m_a = ps_merge11(t4, t5) + *(__vec2x32float__ *)((char *)(v6 + 208) + 0xd0);
    }
    signed char t6 = a2->m_rootCollidableB->m_broadPhaseHandle.m_type;
    hkVector4 tmp1;
    tmp1.m_quad.m_a = *(__vec2x32float__ *)"";
    tmp1.m_quad.m_b = *(__vec2x32float__ *)"";
    char *v7;
    if (t6 == 1) {
        v7 = ((char *)a2->m_rootCollidableB + a2->m_rootCollidableB->m_ownerOffset);
    } else {
        v7 = 0;
    }
    if (v7) {
        float t7 = *(float *)((char *)v7 + 0x1b8);
        hkVector4 tmp3;
        tmp3.m_quad.m_b = a2->m_contact.m_position.m_quad.m_b - *(__vec2x32float__ *)((char *)(v7 + 208 + 96) + 0x8);
        float t8 = *(float *)((char *)&tmp3 + 0x8);
        tmp3.m_quad.m_a = a2->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v7 + 208) + 0x60);
        __vec2x32float__ t9 = ps_msub(*(__vec2x32float__ *)((char *)(v7 + 208) + 0xe0), ps_merge00(t8, t8), (a2->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v7 + 208) + 0x60)) * ps_merge00(t7, t7));
        __vec2x32float__ t10 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)(v7 + 208) + 0xe0), ps_merge10(a2->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v7 + 208) + 0x60), a2->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v7 + 208) + 0x60)), ps_muls0(a2->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v7 + 208) + 0x60), *(__vec2x32float__ *)((char *)(v7 + 208) + 0xe0))), t9));
        tmp1.m_quad.m_b = t10 + *(__vec2x32float__ *)((char *)(v7 + 208) + 0xd8);
        tmp1.m_quad.m_a = ps_merge11(t9, t10) + *(__vec2x32float__ *)((char *)(v7 + 208) + 0xd0);
    }
    hkVector4 tmp5;
    tmp5.m_quad.m_a = tmp2.m_quad.m_a - tmp1.m_quad.m_a;
    tmp5.m_quad.m_b = tmp2.m_quad.m_b - tmp1.m_quad.m_b;
    return (int)v7;
}
#endif

// 0x80441D88, size 0x54C, TODO: updateManifold__17hkpCharacterProxyFRC22hkpAllCdPointCollectorRC22hkpAllCdPointCollector
// 0x804422D4, size 0xA4, hkLocalArray<..>::constructor: instance of a class template, made by instances_hkpCharacterProxy below
// 0x80442378, size 0x374, hkLocalArray<..>::destructor: instance of a class template, made by instances_hkpCharacterProxy below
// 0x804426EC, size 0x8, hkArray<..>::setSizeUnchecked: instance of a class template, made by instances_hkpCharacterProxy below
// 0x804426F4, size 0x64, TODO: removeAt__25hkArray<14hkpRootCdPoint>Fi
// 0x80442758, size 0x62C, TODO: applySurfaceInteractions__17hkpCharacterProxyFRC10hkStepInfoRC9hkVector4
// 0x80442D84, size 0x10, hkpCharacterProxy::getPosition
extern "C" int getPosition__17hkpCharacterProxyCFv(void *self) {
    return *(int *)((char *)*(int *)((char *)self + 0x30) + 0x18) + 48;
}

// 0x80442D94, size 0x18, hkpCharacterProxy::setPosition
extern "C" void setPosition__17hkpCharacterProxyFRC9hkVector4(void *self, const hkVector4 *a1) {
    setPosition__15hkpShapePhantomFRC9hkVector4f((hkpShapePhantom *)*(int *)((char *)self + 0x30), a1, *(float *)((char *)self + 0x58) + *(float *)((char *)self + 0x5c));
}

// 0x80442DAC, size 0x8, hkpCharacterProxy::getLinearVelocity
extern "C" int getLinearVelocity__17hkpCharacterProxyCFv(void *self) {
    return (int)((char *)self + 0x10);
}

// 0x80442DB4, size 0x14, hkpCharacterProxy::setLinearVelocity
extern "C" void setLinearVelocity__17hkpCharacterProxyFRC9hkVector4(void *a0, const hkVector4 *a1) {
    *(__vec2x32float__ *)((char *)a0 + 0x10) = a1->m_quad.m_a;
    *(__vec2x32float__ *)((char *)a0 + 0x18) = a1->m_quad.m_b;
}

// 0x80442DC8, size 0x8, hkpCharacterProxy::getShapePhantom
extern "C" int getShapePhantom__17hkpCharacterProxyFv(void *self) {
    return *(int *)((char *)self + 0x30);
}

// 0x80442DD0, size 0x6C, hkpCharacterProxy::addCharacterProxyListener
extern "C" int addCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(void *self, hkpCharacterProxyListener *a1) {
    if (*(int *)((char *)self + 0x84) == (*(int *)((char *)self + 0x88) & 0x3fffffff)) {
        _reserveMore__11hkArrayUtilFPvi(((char *)self + 0x80), 4);
    }
    int t1 = *(int *)((char *)self + 0x84) + 1;
    *(int *)((char *)*(int *)((char *)self + 0x80) + *(int *)((char *)self + 0x84) * 4) = (int)a1;
    *(int *)((char *)self + 0x84) = t1;
    return t1;
}

#ifdef NON_MATCHING
// 0x80442E3C, size 0x60, hkpCharacterProxy::removeCharacterProxyListener. Compiles, but does not match the original code.
extern "C" void removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(void *a0, hkpCharacterProxyListener *a1) {
    int v1;
    int v2;
    v1 = 0;
    for (int i1 = 0; i1 < *(int *)((char *)a0 + 0x84); i1++) {
        if ((unsigned int)(*(int **)((char *)a0 + 0x80))[v1] == (unsigned int)a1) {
            v2 = v1;
            goto lab5_1;
        }
        v1++;
    }
    v2 = -1;
    lab5_1:;
    (*(int *)((char *)a0 + 0x84))--;
    (*(int **)((char *)a0 + 0x80))[v2] = (*(int **)((char *)a0 + 0x80))[*(int *)((char *)a0 + 0x84)];
}
#endif

// 0x80442E9C, size 0x70, TODO: fireConstraintsProcessed__17hkpCharacterProxyCFRC25hkArray<14hkpRootCdPoint>R21hkpSimplexSolverInput
// 0x80442F0C, size 0x80, hkpCharacterProxy::fireContactAdded
extern "C" void fireContactAdded__17hkpCharacterProxyCFRC14hkpRootCdPoint(void *a0, const hkpRootCdPoint *a1) {
    int t1 = *(int *)((char *)a0 + 0x84) - 1;
    int v2 = t1 << 2;
    for (int v1 = t1; v1 >= 0; v1--) {
        ((VObj_0_2_FA59 *)*(int *)((char *)*(void **)((char *)a0 + 0x80) + v2))->f2(a1);
        v2 -= 4;
    }
}

// 0x80442F8C, size 0x80, hkpCharacterProxy::fireContactRemoved
extern "C" void fireContactRemoved__17hkpCharacterProxyCFRC14hkpRootCdPoint(void *a0, const hkpRootCdPoint *a1) {
    int t1 = *(int *)((char *)a0 + 0x84) - 1;
    int v2 = t1 << 2;
    for (int v1 = t1; v1 >= 0; v1--) {
        ((VObj_0_3_FA59 *)*(int *)((char *)*(void **)((char *)a0 + 0x80) + v2))->f3(a1);
        v2 -= 4;
    }
}

#ifdef NON_MATCHING
// 0x8044300C, size 0x160, hkpCharacterProxy::entityRemovedCallback. Compiles, but does not match the original code.
extern "C" void entityRemovedCallback__17hkpCharacterProxyFP9hkpEntity(void *a0, hkpEntity *a1) {
    void *v1;
    int t1;
    int v2;
    int i;
    char *v3;
    int t2;
    int t3;
    int t4;
    int v4;
    int v5;
    int t5;
    v1 = xUpcast<8>(a0);
    removeEntityListener__9hkpEntityFP17hkpEntityListener(a1, (hkpEntityListener *)v1);
    t1 = *(int *)((char *)a0 + 0x78);
    v2 = (t1 - 1) * 48;
    for (i = 0; i < t1 - 1 + 1; i++) {
        if ((int)*(unsigned char *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x74) + v2) + 0x28) + 0x18) == 1) {
            v3 = ((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x74) + v2) + 0x28) + *(char *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x74) + v2) + 0x28) + 0x10));
        } else {
            v3 = 0;
        }
        if (v3 == (char *)a1) {
            t2 = *(int *)((char *)a0 + 0x78);
            (*(int *)((char *)a0 + 0x78))--;
            t3 = *(int *)((char *)a0 + 0x74) + v2;
            t4 = *(int *)((char *)a0 + 0x74) + *(int *)((char *)a0 + 0x78) * 48;
            *(__vec2x32float__ *)t3 = *(__vec2x32float__ *)t4;
            *(__vec2x32float__ *)((char *)t3 + 0x8) = *(__vec2x32float__ *)((char *)t4 + 0x8);
            *(__vec2x32float__ *)((char *)t3 + 0x10) = *(__vec2x32float__ *)((char *)t4 + 0x10);
            *(__vec2x32float__ *)((char *)t3 + 0x18) = *(__vec2x32float__ *)((char *)t4 + 0x18);
            *(int *)((char *)t3 + 0x20) = *(int *)((char *)t4 + 0x20);
            *(int *)((char *)t3 + 0x24) = *(int *)((char *)t4 + 0x24);
            *(int *)((char *)t3 + 0x28) = *(int *)((char *)t4 + 0x28);
            *(int *)((char *)t3 + 0x2c) = *(int *)((char *)t4 + 0x2c);
        }
        v2 -= 48;
    }
    v4 = 0;
    while (v4 < *(int *)((char *)a0 + 0x90)) {
        if ((unsigned int)(*(int **)((char *)a0 + 0x8c))[v4] == (unsigned int)a1) {
            v5 = v4;
            goto lab15_2;
        }
        v4++;
    }
    v5 = -1;
    lab15_2:;
    t5 = *(int *)((char *)a0 + 0x90);
    (*(int *)((char *)a0 + 0x90))--;
    (*(int **)((char *)a0 + 0x8c))[v5] = (*(int **)((char *)a0 + 0x8c))[*(int *)((char *)a0 + 0x90)];
}
#endif

#ifdef NON_MATCHING
// 0x8044316C, size 0x160, hkpCharacterProxy::phantomRemovedCallback. Compiles, but does not match the original code.
extern "C" void phantomRemovedCallback__17hkpCharacterProxyFP10hkpPhantom(void *a0, hkpPhantom *a1) {
    void *v1;
    int t1;
    int v2;
    int i;
    char *v3;
    int t2;
    int t3;
    int t4;
    int v4;
    int v5;
    int t5;
    v1 = xUpcast<12>(a0);
    removePhantomListener__10hkpPhantomFP18hkpPhantomListener(a1, (hkpPhantomListener *)v1);
    t1 = *(int *)((char *)a0 + 0x78);
    v2 = (t1 - 1) * 48;
    for (i = 0; i < t1 - 1 + 1; i++) {
        if ((int)*(unsigned char *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x74) + v2) + 0x28) + 0x18) == 2) {
            v3 = ((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x74) + v2) + 0x28) + *(char *)((char *)*(void **)((char *)(*(int *)((char *)a0 + 0x74) + v2) + 0x28) + 0x10));
        } else {
            v3 = 0;
        }
        if (v3 == (char *)a1) {
            t2 = *(int *)((char *)a0 + 0x78);
            (*(int *)((char *)a0 + 0x78))--;
            t3 = *(int *)((char *)a0 + 0x74) + v2;
            t4 = *(int *)((char *)a0 + 0x74) + *(int *)((char *)a0 + 0x78) * 48;
            *(__vec2x32float__ *)t3 = *(__vec2x32float__ *)t4;
            *(__vec2x32float__ *)((char *)t3 + 0x8) = *(__vec2x32float__ *)((char *)t4 + 0x8);
            *(__vec2x32float__ *)((char *)t3 + 0x10) = *(__vec2x32float__ *)((char *)t4 + 0x10);
            *(__vec2x32float__ *)((char *)t3 + 0x18) = *(__vec2x32float__ *)((char *)t4 + 0x18);
            *(int *)((char *)t3 + 0x20) = *(int *)((char *)t4 + 0x20);
            *(int *)((char *)t3 + 0x24) = *(int *)((char *)t4 + 0x24);
            *(int *)((char *)t3 + 0x28) = *(int *)((char *)t4 + 0x28);
            *(int *)((char *)t3 + 0x2c) = *(int *)((char *)t4 + 0x2c);
        }
        v2 -= 48;
    }
    v4 = 0;
    while (v4 < *(int *)((char *)a0 + 0x9c)) {
        if ((unsigned int)(*(int **)((char *)a0 + 0x98))[v4] == (unsigned int)a1) {
            v5 = v4;
            goto lab15_2;
        }
        v4++;
    }
    v5 = -1;
    lab15_2:;
    t5 = *(int *)((char *)a0 + 0x9c);
    (*(int *)((char *)a0 + 0x9c))--;
    (*(int **)((char *)a0 + 0x98))[v5] = (*(int **)((char *)a0 + 0x98))[*(int *)((char *)a0 + 0x9c)];
}
#endif

#ifdef NON_MATCHING
// 0x804432CC, size 0x138, hkpCharacterProxy::calcStatistics. Compiles, but does not match the original code.
extern "C" void calcStatistics__17hkpCharacterProxyCFP21hkStatisticsCollector(void *self, hkStatisticsCollector *a1) {
    if (!(*(int *)((char *)self + 0x7c) & 0x80000000)) {
        ((VObj_0_2_24A0 *)a1)->f2("Manifold\000OverlapsPntr\000ListnrPntr", 8, *(int *)((char *)self + 0x74), *(int *)((char *)self + 0x78) * 48, (*(int *)((char *)self + 0x7c) & 0x3fffffff) * 48);
    }
    if (!(*(int *)((char *)self + 0x94) & 0x80000000)) {
        ((VObj_0_2_24A0 *)a1)->f2("OverlapsPntr\000ListnrPntr", 8, *(int *)((char *)self + 0x8c), *(int *)((char *)self + 0x90) << 2, *(int *)((char *)self + 0x94) << 2);
    }
    if (!(*(int *)((char *)self + 0xa0) & 0x80000000)) {
        ((VObj_0_2_24A0 *)a1)->f2("Manifold\000OverlapsPntr\000ListnrPntr", 8, *(int *)((char *)self + 0x98), *(int *)((char *)self + 0x9c) << 2, *(int *)((char *)self + 0xa0) << 2);
    }
    if (!(*(int *)((char *)self + 0x88) & 0x80000000)) {
        ((VObj_0_2_24A0 *)a1)->f2("ListnrPntr", 8, *(int *)((char *)self + 0x80), *(int *)((char *)self + 0x84) << 2, *(int *)((char *)self + 0x88) << 2);
    }
}
#endif

// 0x80443404, size 0x8, TODO: @8@entityRemovedCallback__17hkpCharacterProxyFP9hkpEntity
// 0x8044340C, size 0x8, TODO: @8@__dt__17hkpCharacterProxyFv
// 0x80443414, size 0x8, TODO: @12@phantomRemovedCallback__17hkpCharacterProxyFP10hkpPhantom
// 0x8044341C, size 0x8, TODO: @12@__dt__17hkpCharacterProxyFv

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpCharacterProxy(void *p) {
    ((hkArray<hkpPhantom *> *)p)->clear();
    ((const hkArray<hkpRootCdPoint> *)p)->operator[]((int)1);
    ((hkArray<hkpSurfaceConstraintInfo> *)p)->operator[]((int)1);
    ((const hkArray<hkpSurfaceConstraintInfo> *)p)->getCapacity();
    ((hkArray<hkpRootCdPoint> *)p)->begin();
    new ((hkInst_ *)p) hkLocalArray<hkpSurfaceConstraintInfo>((int)1);
    ((hkLocalArray<hkpSurfaceConstraintInfo> *)p)->~hkLocalArray();
    ((hkArray<hkpSurfaceConstraintInfo> *)p)->setSizeUnchecked((int)1);
    ((const hkArray<hkpSurfaceConstraintInfo> *)p)->getSize();
    ((hkArray<hkpSurfaceConstraintInfo> *)p)->reserve((int)1);
    new ((hkInst_ *)p) hkLocalArray<hkpSurfaceConstraintInteraction>((int)1);
    ((hkLocalArray<hkpSurfaceConstraintInteraction> *)p)->~hkLocalArray();
    ((hkArray<hkpSurfaceConstraintInteraction> *)p)->setSizeUnchecked((int)1);
    ((hkArray<hkpSurfaceConstraintInfo> *)p)->begin();
    ((hkArray<hkpSurfaceConstraintInteraction> *)p)->begin();
    ((const hkArray<hkpRigidBody *> *)p)->indexOf(*(hkpRigidBody *const *)p);
    ((const hkArray<hkpPhantom *> *)p)->indexOf(*(hkpPhantom *const *)p);
    ((hkArray<hkpPhantom *> *)p)->pushBack(*(hkpPhantom *const *)p);
    ((hkArray<hkpSurfaceConstraintInteraction> *)p)->setSize((int)1);
    ((hkArray<hkpSurfaceConstraintInfo> *)p)->setSize((int)1);
    ((hkArray<hkpSurfaceConstraintInteraction> *)p)->operator[]((int)1);
    new ((hkInst_ *)p) hkLocalArray<hkpRootCdPoint>((int)1);
    ((hkLocalArray<hkpRootCdPoint> *)p)->~hkLocalArray();
    ((hkArray<hkpRootCdPoint> *)p)->setSizeUnchecked((int)1);
}
#pragma dont_inline reset
