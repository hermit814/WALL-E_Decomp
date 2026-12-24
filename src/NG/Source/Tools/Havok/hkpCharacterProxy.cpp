// hkpCharacterProxy.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpCharacterProxy_0(volatile float *f, volatile double *d) {
    *f = 1.0f; *f = 0.0f; *f = 3.1415927f; *f = 0.5f; *d = 0.0; *(volatile __vec2x32float__ *)d = 0.0f; *f = 3.40282e+38f; *f = 0.01f;
    *f = 0.001f; *f = 1.1920929e-07f;
}
extern const unsigned char pool_0030[8]; const unsigned char pool_0030[8] = { 52, 0, 0, 0, 52, 0, 0, 0 };
void pool_seed_hkpCharacterProxy_1(volatile float *f, volatile double *d) {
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
struct VObj_0_1_C6DC { virtual void f0(); virtual void f1(int, int); };
struct VObj_0_2_A577 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpRootCdPoint *, int, int); };
struct VObj_0_2_5118 { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpCharacterProxyListener **, int, int); };
struct VObj_0_2_0C0A { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpPhantom **, int, int); };
struct VObj_0_2_7FBC { virtual void f0(); virtual void f1(); virtual void f2(char *, int, hkpRigidBody **, int, int); };
struct VObj_0_2_FA59 { virtual void f0(); virtual void f1(); virtual void f2(const hkpRootCdPoint *); };
struct VObj_0_3_FA59 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(const hkpRootCdPoint *); };
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" double acos(double);

extern "C" void setPosition__15hkpShapePhantomFRC9hkVector4f(hkpShapePhantom *, const hkVector4 *, float);
#ifdef NON_MATCHING
extern "C" void setPosition__17hkpCharacterProxyFRC9hkVector4(void *self, const hkVector4 *a1);
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_merge10(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge10 r, a, b } return r; }
inline __vec2x32float__ ps_merge11(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_merge11 r, a, b } return r; }
inline __vec2x32float__ ps_msub(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_msub r, a, b, c } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register __vec2x32float__ b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_neg(register __vec2x32float__ a) { register __vec2x32float__ r; asm { ps_neg r, a } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE192 { char b[192]; } xE192;
typedef struct xS16_bdca { int x0; char p4[12]; } xS16_bdca;
typedef struct xS192_65ef { char p0[12]; float xc; char p10[12]; float x1c; char p20[28]; float x3c; char p40[12]; float x4c; char p50[28]; float x6c; char p70[12]; float x7c; char p80[28]; float x9c; char pa0[12]; float xac; char pb0[16]; } xS192_65ef;
struct VObj_0_14_5E2B { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(hkpCdPointCollector *, const hkpCollisionInput *); };
struct VObj_0_17_DBC4 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(const hkpAllCdPointCollector *, const hkpAllCdPointCollector *); };
struct VObj_0_4_662E { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(hkpCharacterProxy *, int, hkpRootCdPoint *); };
struct VObj_0_5_D724 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(hkpCharacterProxy *, int *, hkVector4 *); };
struct VObj_D0_10_A48D { char pad[208]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(hkMatrix3 *); };
struct VObj_D0_19_F230 { char pad[208]; virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(hkVector4 *, hkVector4 *); };
extern "C" int __vt__22hkpAllCdPointCollector[];
extern "C" void activate__9hkpEntityFv(hkpEntity *);
extern "C" int addProperty__14hkpWorldObjectFUi16hkpPropertyValue(hkpWorldObject *, unsigned int, hkpPropertyValue);
extern "C" int addReference__14hkpWorldObjectFv(hkpWorldObject *);
extern "C" double cos(double);
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" void onRowFull__14hkThreadMemoryFiPv(hkThreadMemory *, int, void *);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
extern "C" int removeEntityListener__9hkpEntityFP17hkpEntityListener(hkpEntity *, hkpEntityListener *);
extern "C" int removePhantomListener__10hkpPhantomFP18hkpPhantomListener(hkpPhantom *, hkpPhantomListener *);
extern "C" int removeReference__14hkpWorldObjectFv(hkpWorldObject *);
extern "C" void setMul3__9hkVector4FRC9hkMatrix3RC9hkVector4(hkVector4 *, const hkMatrix3 *, const hkVector4 *);
#endif

// 0x8043DE4C, size 0x90, hkpCharacterProxy::constructor
hkpCharacterProxy::hkpCharacterProxy(const hkpCharacterProxyCinfo &info) : m_shapePhantom(0) {
    updateFromCinfo(info);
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

#ifdef NON_MATCHING
// 0x8043E00C, size 0x274, hkpCharacterProxy::updateFromCinfo. Compiles, but does not match the original code.
extern "C" void updateFromCinfo__17hkpCharacterProxyFRC22hkpCharacterProxyCinfo(hkpCharacterProxy *a0, const hkpCharacterProxyCinfo *a1) {
    hkpPropertyValue tmp1;
    int v2;
    int v4;
    hkpShapePhantom *t1;
    hkpCharacterProxy *v3;
    hkpCharacterProxy *v5;
    int v6;
    char v7;
    addReference__14hkpWorldObjectFv(a1->m_shapePhantom);
    if (a0->m_shapePhantom) {
        removeReference__14hkpWorldObjectFv(a0->m_shapePhantom);
    }
    ((hkQuaternion *)&a0->m_velocity)->operator=(*(const hkQuaternion *)&a1->m_velocity);
    a0->m_dynamicFriction = a1->m_dynamicFriction;
    a0->m_staticFriction = a1->m_staticFriction;
    a0->m_keepContactTolerance = a1->m_keepContactTolerance;
    a0->m_extraUpStaticFriction = a1->m_extraUpStaticFriction;
    a0->m_extraDownStaticFriction = a1->m_extraDownStaticFriction;
    a0->m_keepDistance = a1->m_keepDistance;
    a0->m_shapePhantom = a1->m_shapePhantom;
    a0->m_contactAngleSensitivity = a1->m_contactAngleSensitivity;
    a0->m_userPlanes = a1->m_userPlanes;
    a0->m_maxCharacterSpeedForSolver = a1->m_maxCharacterSpeedForSolver;
    a0->m_characterStrength = a1->m_characterStrength;
    a0->m_characterMass = a1->m_characterMass;
    a0->m_maxSlopeCosine = (float)cos(a1->m_maxSlope);
    t1 = a0->m_shapePhantom;
    a0->m_penetrationRecoverySpeed = a1->m_penetrationRecoverySpeed;
    a0->m_maxCastIterations = a1->m_maxCastIterations;
    a0->m_refreshManifoldInCheckSupport = a1->m_refreshManifoldInCheckSupport;
    a0->m_up.m_quad.m_a = a1->m_up.m_quad.m_a;
    a0->m_up.setMul4(a1->m_up.lengthInverse3(), a1->m_up);
    if (t1->m_world) {
        setPosition__17hkpCharacterProxyFRC9hkVector4(a0, (const hkVector4 *)a1);
    }
    a0->m_oldDisplacement.setZero4();
    for (v2 = 0; v2 < a0->m_bodies.m_size; v2++) {
        v3 = a0;
        if (a0) {
            v3 = (hkpCharacterProxy *)((char *)a0 + 0x8);
        }
        removeEntityListener__9hkpEntityFP17hkpEntityListener(a0->m_bodies.m_data[v2], v3);
    }
    a0->m_bodies.m_size = 0;
    for (v4 = 0; v4 < a0->m_phantoms.m_size; v4++) {
        v5 = a0;
        if (a0) {
            v5 = (hkpCharacterProxy *)((char *)a0 + 0xc);
        }
        removePhantomListener__10hkpPhantomFP18hkpPhantomListener(a0->m_phantoms.m_data[v4], v5);
    }
    a0->m_phantoms.m_size = 0;
    a0->m_manifold.m_size = 0;
    v6 = 0;
    while (v6 < ((const hkpCharacterProxy *)a0)->m_shapePhantom->m_properties.m_size) {
        if (((const hkpCharacterProxy *)a0)->m_shapePhantom->m_properties.m_data[v6].m_key == 4864) {
            v7 = 1;
            goto lab20_3;
        }
        v6++;
    }
    v7 = 0;
    lab20_3:;
    if (!(v7 != 0)) {
        addProperty__14hkpWorldObjectFUi16hkpPropertyValue(a0->m_shapePhantom, 4864, tmp1);
    }
}
#endif

// 0x8043E280, size 0x4C, hkVector4::lengthInverse3: defined inline in the class, emitted by instances_hkpCharacterProxy below
// 0x8043E2CC, size 0xC, hkArray<..>::clear: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043E2D8, size 0x7A0, hkpCharacterProxy::destructor
hkpCharacterProxy::~hkpCharacterProxy() {
    for (int i = 0; i < m_bodies.getSize(); i++) {
        m_bodies[i]->removeEntityListener(this);
    }
    m_bodies.clear();
    for (int i = 0; i < m_phantoms.getSize(); i++) {
        m_phantoms[i]->removePhantomListener(this);
    }
    m_phantoms.clear();
    m_shapePhantom->removeProperty(0x1300);
    m_shapePhantom->removeReference();
}

// 0x8043EA78, size 0x8, hkpAllCdPointCollector::getHits
extern "C" int getHits__22hkpAllCdPointCollectorCFv(hkpAllCdPointCollector *self) {
    return (int)&self->m_hits;
}

// 0x8043EA80, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043EA90, size 0x18, hkpAllCdPointCollector::reset
extern "C" void reset__22hkpAllCdPointCollectorFv(hkpAllCdPointCollector *self) {
    self->m_hits.m_size = 0;
    self->m_earlyOutDistance = 3.40282e+38f;
}

// 0x8043EAA8, size 0x1AC, TODO: addMaxSlopePlane__FfRC9hkVector4iR35hkArray<24hkpSurfaceConstraintInfo>
// 0x8043EC54, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043EC64, size 0xC, hkArray<..>::getCapacity: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043EC70, size 0x854, TODO: integrateWithCollectors__17hkpCharacterProxyFRC10hkStepInfoRC9hkVector4R22hkpAllCdPointCollectorR22hkpAllCdPointCollector
#ifdef NON_MATCHING
// 0x8043F4C4, size 0x134, hkpCharacterProxy::convertFractionToDistance. Compiles, but does not match the original code.
extern "C" void convertFractionToDistance__17hkpCharacterProxyCFPC14hkpRootCdPointiRC9hkVector4(hkpCharacterProxy *a0, const hkpRootCdPoint *a1, int a2, const hkVector4 *a3) {
    if (a2 - 1 < 0) {
        return;
    }
    int v1;
    if ((unsigned int)(a2 - 1 + 1) >> 2) {
        int i;
        for (i = 0; i < (int)((unsigned int)(a2 - 1 + 1) >> 2); i++) {
            ((xS192_65ef *)a1)[i].xc = ((xS192_65ef *)a1)[i].x1c;
            ((xS192_65ef *)a1)[i].x1c = ((xS192_65ef *)a1)[i].x1c * -ps_float(a3->dot3(*(const hkVector4 *)((char *)&((xE192 *)&a1->m_contact.m_separatingNormal)[i])));
            ((xS192_65ef *)a1)[i].x3c = ((xS192_65ef *)a1)[i].x4c;
            ((xS192_65ef *)a1)[i].x4c = ((xS192_65ef *)a1)[i].x4c * -ps_float(a3->dot3(*(const hkVector4 *)((char *)&((xE192 *)((char *)a1 + 0x40))[i])));
            ((xS192_65ef *)a1)[i].x6c = ((xS192_65ef *)a1)[i].x7c;
            ((xS192_65ef *)a1)[i].x7c = ((xS192_65ef *)a1)[i].x7c * -ps_float(a3->dot3(*(const hkVector4 *)((char *)&((xE192 *)((char *)a1 + 0x70))[i])));
            ((xS192_65ef *)a1)[i].x9c = ((xS192_65ef *)a1)[i].xac;
            ((xS192_65ef *)a1)[i].xac = ((xS192_65ef *)a1)[i].xac * -ps_float(a3->dot3(*(const hkVector4 *)((char *)&((xE192 *)((char *)a1 + 0xa0))[i])));
        }
        if (!((a2 - 1 + 1) & 3)) {
            return;
        }
        v1 = (a2 - 1 + 1) & 3;
    } else {
        v1 = a2 - 1 + 1;
    }
    int v2;
    int i1;
    for (i1 = 0; i1 < v1; i1++) {
        *(float *)((char *)v2 + 0xc) = *(float *)((char *)v2 + 0x1c);
        *(float *)((char *)v2 + 0x1c) *= -ps_float(a3->dot3(*(const hkVector4 *)(v2 + 16)));
        v2 += 48;
    }
}
#endif

// 0x8043F5F8, size 0x4, hkpSimplexSolverOutput::constructor
extern "C" void *__ct__22hkpSimplexSolverOutputFv(void *self) {
    return self;
}

// 0x8043F5FC, size 0x8, hkArray<..>::begin: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043F604, size 0xA4, hkLocalArray<..>::constructor: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043F6A8, size 0x370, hkLocalArray<..>::destructor: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043FA18, size 0x8, hkArray<..>::setSizeUnchecked: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043FA20, size 0x8, hkArray<..>::getSize: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043FA28, size 0x2C, hkArray<..>::reserve: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043FA54, size 0xA4, hkLocalArray<..>::constructor: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043FAF8, size 0x370, hkLocalArray<..>::destructor: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043FE68, size 0x8, hkArray<..>::setSizeUnchecked: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043FE70, size 0x8, hkArray<..>::begin: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043FE78, size 0x8, hkArray<..>::begin: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043FE80, size 0x8C, hkArray<..>::removeAtAndCopy: instance of a class template, emitted by instances_hkpCharacterProxy below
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

// 0x8043FF50, size 0xA8, hkArray<..>::pushBack: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x8043FFF8, size 0x48, hkArray<..>::indexOf: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x80440040, size 0x48, hkArray<..>::indexOf: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x80440088, size 0x6C, hkArray<..>::pushBack: instance of a class template, emitted by instances_hkpCharacterProxy below
#ifdef NON_MATCHING
// 0x804400F4, size 0x104, hkpCharacterProxy::moveToLinearCastHitPosition. Compiles, but does not match the original code.
extern "C" float moveToLinearCastHitPosition__17hkpCharacterProxyFRC22hkpSimplexSolverOutputRC22hkpAllCdPointCollectorRC18hkpLinearCastInputR9hkVector4(hkpCharacterProxy *a0, void *a1, const hkpAllCdPointCollector *a2, const hkpLinearCastInput *a3, hkVector4 *a4) {
    float t1 = hkMath::sqrt(ps_float(((hkVector4 *)a1)->dot3(*(const hkVector4 *)a1)));
    float t2 = *(float *)((char *)a2->m_hits.m_data + 0xc) - a0->m_keepDistance / -(ps_float(((hkVector4 *)a1)->dot3(a2->m_hits.m_data->m_contact.m_separatingNormal)) / t1) / t1;
    float v1;
    if (t2 < 1.0f) {
        v1 = t2;
    } else {
        v1 = 1.0f;
    }
    float v2;
    if (0.0f > v1) {
        v2 = 0.0f;
    } else {
        v2 = v1;
    }
    float t3 = *(float *)((char *)a1 + 0x20) * (float)(double)v2;
    a4->setInterpolate4(*a4, a3->m_to, (float)(double)v2);
    return t3;
}
#endif

#ifdef NON_MATCHING
// 0x804401F8, size 0x748, hkpCharacterProxy::refreshManifold. Compiles, but does not match the original code.
extern "C" void refreshManifold__17hkpCharacterProxyFR22hkpAllCdPointCollector(hkpCharacterProxy *a0, hkpAllCdPointCollector *a1) {
    a1->m_hits.m_size = 0;
    a1->m_earlyOutDistance = 3.40282e+38f;
    hkpShapePhantom *t1 = a0->m_shapePhantom;
    hkpProcessCollisionInput *t2 = t1->m_world->m_collisionInput;
    hkVector4 tmp1[5];
    *(hkpCollisionDispatcher **)tmp1 = t2->m_dispatcher.m_storage;
    float t3 = t2->m_tolerance.m_storage;
    *(float *)((char *)tmp1 + 0x4) = t3;
    *(hkpShapeCollectionFilter **)((char *)tmp1 + 0x8) = t2->m_filter.m_storage;
    *(hkpConvexListFilter **)((char *)tmp1 + 0xc) = t2->m_convexListFilter.m_storage;
    *(int *)((char *)tmp1 + 0x10) = t2->m_createPredictiveAgents.m_storage;
    ((hkAt<0x20, hkVector4> *)tmp1)->m.operator=(t2->m_aabb32Info.m_bitOffsetLow);
    ((hkAt<0x30, hkVector4> *)tmp1)->m.operator=(t2->m_aabb32Info.m_bitOffsetHigh);
    ((hkAt<0x40, hkVector4> *)tmp1)->m.operator=(t2->m_aabb32Info.m_bitScale);
    *(float *)((char *)tmp1 + 0x4) = a0->m_keepDistance + a0->m_keepContactTolerance + t3;
    ((VObj_0_14_5E2B *)t1)->f14(a1, (const hkpCollisionInput *)tmp1);
    hkVector4 tmp2[2];
    *(int *)tmp2 = (int)__vt__22hkpAllCdPointCollector;
    *(float *)((char *)tmp2 + 0x4) = 3.40282e+38f;
    hkVector4 tmp3[24];
    *(int *)((char *)tmp2 + 0x10) = (int)tmp3;
    *(int *)((char *)tmp2 + 0x14) = 0;
    *(int *)((char *)tmp2 + 0x18) = 0x80000008;
    hkVector4 *v5 = tmp3;
    int tmp4;
    do {
        v5 = &((hkAt<0x30, hkVector4> *)v5)->m;
    } while (v5 < (hkVector4 *)&tmp4);
    *(float *)((char *)tmp2 + 0x4) = 3.40282e+38f;
    *(int *)((char *)tmp2 + 0x14) = 0;
    ((VObj_0_17_DBC4 *)a0)->f17(a1, (const hkpAllCdPointCollector *)tmp2);
    if (tmp2) {
        if (((char *)tmp2 + 0x10)) {
            ((hkArray<hkpRootCdPoint> *)((char *)tmp2 + 0x10))->releaseMemory();
            if (0 > 0 && ((char *)tmp2 + 0x10)) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize((void *)((char *)tmp2 + 0x10), 12, (HK_MEMORY_CLASS)0);
            }
            if (-1 > 0 && ((char *)tmp2 + 0x10)) {
                hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize((void *)((char *)tmp2 + 0x10), 400, (HK_MEMORY_CLASS)0);
            }
        }
        if (tmp2 && 0 > 0 && tmp2) {
            hkThreadMemory__s_threadMemoryInstance->deallocateChunkConstSize(tmp2, 8, (HK_MEMORY_CLASS)0);
        }
        hkDeleteIf<416>(tmp2, -1);
    }
}
#endif

// 0x80440940, size 0x690, TODO: checkSupport__17hkpCharacterProxyFRC9hkVector4R14hkpSurfaceInfo
// 0x80440FD0, size 0x4D0, TODO: checkSupportWithCollector__17hkpCharacterProxyFRC9hkVector4R14hkpSurfaceInfoR22hkpAllCdPointCollector
// 0x804414A0, size 0x68, hkArray<..>::setSize: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x80441508, size 0x68, hkArray<..>::setSize: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x80441570, size 0x10, hkArray<..>::__vc: instance of a class template, emitted by instances_hkpCharacterProxy below
#ifdef NON_MATCHING
// 0x80441580, size 0x300, hkpCharacterProxy::extractSurfaceConstraintInfo. Compiles, but does not match the original code.
extern "C" float extractSurfaceConstraintInfo__17hkpCharacterProxyCFRC14hkpRootCdPointR24hkpSurfaceConstraintInfof(hkpCharacterProxy *a0, const hkpRootCdPoint *a1, hkpSurfaceConstraintInfo *a2, float a3) {
    hkVector4 tmp3;
    hkVector4 tmp2;
    hkVector4 tmp1[2];
    a2->m_plane.m_quad.m_b = a1->m_contact.m_separatingNormal.m_quad.m_b;
    a2->m_plane.m_quad.m_a = a1->m_contact.m_separatingNormal.m_quad.m_a;
    *(float *)((char *)a2 + 0xc) -= a0->m_keepDistance;
    a2->m_staticFriction = a0->m_staticFriction;
    a2->m_dynamicFriction = a0->m_dynamicFriction;
    a2->m_extraUpStaticFriction = a0->m_extraUpStaticFriction;
    a2->m_extraDownStaticFriction = a0->m_extraDownStaticFriction;
    a2->m_velocity.setZero4();
    a2->m_priority = 0;
    char *v4;
    if (a1->m_rootCollidableB->m_broadPhaseHandle.m_type == 1) {
        v4 = ((char *)a1->m_rootCollidableB + a1->m_rootCollidableB->m_ownerOffset);
    } else {
        v4 = 0;
    }
    if (v4) {
        char v5 = 1;
        if (!((signed char)((__cntlzw(v4[216] - 7) >> 5) & 255) != 0) && !((signed char)((__cntlzw(v4[216] - 6) >> 5) & 255) != 0)) {
            v5 = 0;
        }
        if (v5 != 0) {
            tmp2.m_quad.m_b = a1->m_contact.m_position.m_quad.m_b - *(__vec2x32float__ *)((char *)(v4 + 208 + 96) + 0x8);
            tmp2.m_quad.m_a = a1->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v4 + 208) + 0x60);
            a2->m_velocity.setCross(*(const hkVector4 *)(v4 + 208 + 224), tmp2);
            a2->m_velocity.add4(*(const hkVector4 *)(v4 + 208 + 208));
        } else {
            float t1 = *(float *)((char *)v4 + 0x13c);
            __vec2x32float__ t2 = ps_muls0(*(__vec2x32float__ *)((char *)v4 + 0x170), t1);
            tmp1->m_quad.m_b = ps_muls0(*(__vec2x32float__ *)((char *)(v4 + 368) + 0x8), t1);
            float t3 = *(float *)((char *)tmp1 + 0x8);
            tmp3.m_quad.m_b = a1->m_contact.m_position.m_quad.m_b - *(__vec2x32float__ *)((char *)(v4 + 304) + 0x8);
            __vec2x32float__ t4 = (__vec2x32float__)*(float *)((char *)&tmp3 + 0x8);
            tmp1->m_quad.m_a = t2;
            __vec2x32float__ t5 = ps_msub(t2, t4, (a1->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)v4 + 0x130)) * (__vec2x32float__)t3);
            tmp3.m_quad.m_a = a1->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)v4 + 0x130);
            __vec2x32float__ t6 = ps_muls0(*(__vec2x32float__ *)((char *)v4 + 0x130) - *(__vec2x32float__ *)((char *)v4 + 0x120), t1);
            __vec2x32float__ t7 = ps_muls0(*(__vec2x32float__ *)((char *)(v4 + 304) + 0x8) - *(__vec2x32float__ *)((char *)(v4 + 288) + 0x8), t1);
            *(__vec2x32float__ *)((char *)tmp1 + 0x10) = t6;
            *(__vec2x32float__ *)((char *)tmp1 + 0x18) = t7;
            __vec2x32float__ t8 = ps_neg(ps_merge10(ps_msub(t2, ps_merge10(a1->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)v4 + 0x130), a1->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)v4 + 0x130)), ps_muls0(a1->m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)v4 + 0x130), t2)), t5));
            a2->m_velocity.m_quad.m_b = t8 + t7;
            a2->m_velocity.m_quad.m_a = ps_merge11(t5, t8) + t6;
        }
        *(float *)((char *)a2 + 0xc) -= a3 * ps_float(a2->m_velocity.dot3(a2->m_plane));
        if (v4[216] == 7) {
            a2->m_priority = 2;
        }
        if (v4[216] == 6) {
            a2->m_priority = 1;
        }
    }
    float v6 = *(float *)((char *)a2 + 0xc);
    if (v6 < -1.1920929e-07f) {
        float t9 = a0->m_penetrationRecoverySpeed * -v6;
        *(float *)((char *)a2 + 0xc) = 0.0f;
        a2->m_velocity.addMul4(t9, a1->m_contact.m_separatingNormal);
        return ps_float(a1->m_contact.m_separatingNormal.m_quad.m_a * (__vec2x32float__)t9 + a2->m_velocity.m_quad.m_a);
    }
    return v6;
}
#endif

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
// 0x804422D4, size 0xA4, hkLocalArray<..>::constructor: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x80442378, size 0x374, hkLocalArray<..>::destructor: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x804426EC, size 0x8, hkArray<..>::setSizeUnchecked: instance of a class template, emitted by instances_hkpCharacterProxy below
// 0x804426F4, size 0x64, hkArray<..>::removeAt: instance of a class template, emitted by instances_hkpCharacterProxy below
#ifdef NON_MATCHING
// 0x80442758, size 0x62C, hkpCharacterProxy::applySurfaceInteractions. Compiles, but does not match the original code.
extern "C" void applySurfaceInteractions__17hkpCharacterProxyFRC10hkStepInfoRC9hkVector4(hkpCharacterProxy *a0, const hkStepInfo *a1, const hkVector4 *a2) {
    hkVector4 tmp10;
    hkVector4 tmp9;
    int tmp8[2];
    int tmp7[2];
    hkMatrix3 tmp6;
    hkVector4 tmp5;
    hkVector4 tmp4;
    hkVector4 tmp3[3];
    hkVector4 tmp2;
    hkVector4 tmp1;
    float v22;
    int v16;
    float t6;
    float t4;
    float t10;
    float t11;
    int v15;
    float v21;
    int v11;
    int t18;
    int v24;
    int t2;
    int v17;
    char *v18;
    int v12;
    char v13;
    int v14;
    int t1;
    int v19;
    char v20;
    float t3;
    __vec2x32float__ t5;
    __vec2x32float__ t7;
    __vec2x32float__ t8;
    __vec2x32float__ t9;
    __vec2x32float__ t12;
    __vec2x32float__ t13;
    float t14;
    __vec2x32float__ t15;
    __vec2x32float__ t16;
    float v23;
    float t17;
    v11 = 0;
    while (v11 < a0->m_manifold.m_size) {
        v12 = 0;
        while (v12 < *(int *)((char *)a0->m_manifold.m_data[v11].m_rootCollidableB + a0->m_manifold.m_data[v11].m_rootCollidableB->m_ownerOffset + 0x78)) {
            if ((unsigned int)(*(xS16_bdca **)((char *)a0->m_manifold.m_data[v11].m_rootCollidableB + a0->m_manifold.m_data[v11].m_rootCollidableB->m_ownerOffset + 0x74))[v12].x0 == 4864) {
                v13 = 1;
                goto lab7_2;
            }
            v12++;
        }
        v13 = 0;
        lab7_2:;
        if (v13 != 0) {
            v14 = 0;
            while (v14 < *(int *)((char *)a0->m_manifold.m_data[v11].m_rootCollidableB + a0->m_manifold.m_data[v11].m_rootCollidableB->m_ownerOffset + 0x78)) {
                t1 = *(int *)((char *)a0->m_manifold.m_data[v11].m_rootCollidableB + a0->m_manifold.m_data[v11].m_rootCollidableB->m_ownerOffset + 0x74) + v14 * 16;
                if ((unsigned int)(*(xS16_bdca **)((char *)a0->m_manifold.m_data[v11].m_rootCollidableB + a0->m_manifold.m_data[v11].m_rootCollidableB->m_ownerOffset + 0x74))[v14].x0 == 4864) {
                    v15 = *(int *)((char *)t1 + 0x8);
                    v16 = *(int *)((char *)t1 + 0xc);
                    goto lab14_3;
                }
                v14++;
            }
            v15 = 0;
            v16 = 0;
            lab14_3:;
            t2 = a0->m_listeners.m_size - 1;
            for (v17 = t2; v17 >= 0; v17--) {
                if (a0->m_listeners.m_data[v17]) {
                    ((VObj_0_4_662E *)a0->m_listeners.m_data[v17])->f4(a0, v16, &a0->m_manifold.m_data[v11]);
                }
            }
        }
        if (((const hkpCharacterProxy *)a0)->m_manifold.m_data[v11].m_rootCollidableB->m_broadPhaseHandle.m_type == 1) {
            v18 = ((char *)((const hkpCharacterProxy *)a0)->m_manifold.m_data[v11].m_rootCollidableB + ((const hkpCharacterProxy *)a0)->m_manifold.m_data[v11].m_rootCollidableB->m_ownerOffset);
        } else {
            v18 = 0;
        }
        v19 = 0;
        if (v18) {
            v20 = 1;
            if (!((signed char)((__cntlzw(v18[216] - 7) >> 5) & 255) != 0) && !((signed char)((__cntlzw(v18[216] - 6) >> 5) & 255) != 0)) {
                v20 = 0;
            }
            if (!(v20 != 0)) {
                v19 = 1;
            }
        }
        if (v19) {
            *(__vec2x32float__ *)tmp7 = a0->m_manifold.m_data[v11].m_contact.m_position.m_quad.m_a;
            *(__vec2x32float__ *)tmp8 = a0->m_manifold.m_data[v11].m_contact.m_position.m_quad.m_b;
            t3 = *(float *)((char *)&a0->m_manifold.m_data[v11] + 0x1c);
            *(float *)((char *)tmp8 + 0x4) = t3;
            ((hkQuaternion *)&tmp9)->operator=(*(const hkQuaternion *)&a0->m_manifold.m_data[v11].m_contact.m_separatingNormal);
            t4 = *(float *)((char *)v18 + 0x1b8);
            t5 = a0->m_manifold.m_data[v11].m_contact.m_position.m_quad.m_a - *(__vec2x32float__ *)((char *)(v18 + 208) + 0x60);
            tmp10.m_quad.m_b = *(__vec2x32float__ *)((char *)tmp7 + 0x8) - *(__vec2x32float__ *)((char *)(v18 + 208 + 96) + 0x8);
            t6 = *(float *)((char *)&tmp10 + 0x8);
            tmp10.m_quad.m_a = t5;
            t7 = ps_msub(*(__vec2x32float__ *)((char *)(v18 + 208) + 0xe0), (__vec2x32float__)t6, t5 * (__vec2x32float__)t4);
            t8 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)((char *)(v18 + 208) + 0xe0), ps_merge10(t5, t5), ps_muls0(t5, *(__vec2x32float__ *)((char *)(v18 + 208) + 0xe0))), t7));
            *(__vec2x32float__ *)((char *)tmp3 + 0x28) = t8 + *(__vec2x32float__ *)((char *)(v18 + 208) + 0xd8) - a0->m_velocity.m_quad.m_b;
            *(__vec2x32float__ *)((char *)tmp3 + 0x20) = ps_merge11(t7, t8) + *(__vec2x32float__ *)((char *)(v18 + 208) + 0xd0) - a0->m_velocity.m_quad.m_a;
            t9 = ps_sum0((t8 + *(__vec2x32float__ *)((char *)(v18 + 208) + 0xd8) - a0->m_velocity.m_quad.m_b) * a0->m_manifold.m_data[v11].m_contact.m_separatingNormal.m_quad.m_b + (ps_merge11(t7, t8) + *(__vec2x32float__ *)((char *)(v18 + 208) + 0xd0) - a0->m_velocity.m_quad.m_a) * a0->m_manifold.m_data[v11].m_contact.m_separatingNormal.m_quad.m_a, (ps_merge11(t7, t8) + *(__vec2x32float__ *)((char *)(v18 + 208) + 0xd0) - a0->m_velocity.m_quad.m_a) * a0->m_manifold.m_data[v11].m_contact.m_separatingNormal.m_quad.m_a, (ps_merge11(t7, t8) + *(__vec2x32float__ *)((char *)(v18 + 208) + 0xd0) - a0->m_velocity.m_quad.m_a) * a0->m_manifold.m_data[v11].m_contact.m_separatingNormal.m_quad.m_a);
            if (t3 < 0.0f) {
                v21 = 0.9f * -((float)ps_float(t9)) + 0.4f * (t3 * a1->m_invDeltaTime.m_storage);
            } else {
                v21 = 0.9f * -((float)ps_float(t9));
            }
            tmp5.m_quad.m_a = *(__vec2x32float__ *)tmp7;
            tmp5.m_quad.m_b = *(__vec2x32float__ *)tmp8;
            tmp4.setZero4();
            if (v21 < 0.0f) {
                ((VObj_D0_10_A48D *)(v18 + 208))->f10(&tmp6);
                t10 = *(float *)((char *)&tmp9 + 0x8);
                *(__vec2x32float__ *)((char *)tmp3 + 0x18) = *(__vec2x32float__ *)tmp8 - *(__vec2x32float__ *)((char *)(v18 + 304) + 0x8);
                t11 = *(float *)((char *)tmp3 + 0x18);
                *(__vec2x32float__ *)((char *)tmp3 + 0x10) = *(__vec2x32float__ *)tmp7 - *(__vec2x32float__ *)((char *)v18 + 0x130);
                t12 = ps_msub(*(__vec2x32float__ *)tmp7 - *(__vec2x32float__ *)((char *)v18 + 0x130), (__vec2x32float__)t10, tmp9.m_quad.m_a * (__vec2x32float__)t11);
                t13 = ps_neg(ps_merge10(ps_msub(*(__vec2x32float__ *)tmp7 - *(__vec2x32float__ *)((char *)v18 + 0x130), ps_merge10(tmp9.m_quad.m_a, tmp9.m_quad.m_a), ps_muls0(tmp9.m_quad.m_a, *(__vec2x32float__ *)tmp7 - *(__vec2x32float__ *)((char *)v18 + 0x130))), t12));
                tmp3->m_quad.m_a = ps_merge11(t12, t13);
                tmp3->m_quad.m_b = t13;
                setMul3__9hkVector4FRC9hkMatrix3RC9hkVector4(&tmp2, &tmp6, tmp3);
                t14 = v21 / ((float)ps_float(tmp2.dot3(tmp3[0])) + *(float *)((char *)v18 + 0x19c));
                v22 = t14;
                if (t14 < -a0->m_characterStrength * a1->m_deltaTime.m_storage) {
                    v22 = -a0->m_characterStrength * a1->m_deltaTime.m_storage;
                }
                tmp4.setMul4(v22, tmp9);
            }
            tmp1.setMul4(*(const float *)&a1->m_deltaTime, *a2);
            t15 = ps_muls0(a2->m_quad.m_a, a1->m_deltaTime.m_storage) * tmp9.m_quad.m_a;
            t16 = ps_sum0(ps_muls0(a2->m_quad.m_b, a1->m_deltaTime.m_storage) * tmp9.m_quad.m_b + t15, t15, t15);
            if (ps_float(t9) < 0.0f) {
                v23 = ps_float(t16) - ps_float(t9);
            } else {
                v23 = ps_float(t16);
            }
            if (v23 < -1.1920929e-07f) {
                t17 = v23 * a0->m_characterMass;
                tmp4.addMul4(t17, tmp9);
            }
            t18 = a0->m_listeners.m_size - 1;
            for (v24 = t18; v24 >= 0; v24--) {
                if (a0->m_listeners.m_data[v24]) {
                    ((VObj_0_5_D724 *)a0->m_listeners.m_data[v24])->f5(a0, tmp7, &tmp4);
                }
            }
            activate__9hkpEntityFv((hkpEntity *)v18);
            ((VObj_D0_19_F230 *)(v18 + 208))->f19(&tmp4, &tmp5);
        }
        v11++;
    }
}
#endif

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

// 0x80442E3C, size 0x60, hkpCharacterProxy::removeCharacterProxyListener
template <class T> static inline int indexOf__(const hkArray<T> &a, const T &t) { for (int i = 0; i < a.m_size; i++) { if (a.m_data[i] == t) return i; } return -1; }
template <class T> static inline void removeAt__(hkArray<T> &a, int i) { a.m_size--; a.m_data[i] = a.m_data[a.m_size]; }
extern "C" void removeCharacterProxyListener__17hkpCharacterProxyFP25hkpCharacterProxyListener(hkpCharacterProxy *a0, hkpCharacterProxyListener *a1) {
    int i = indexOf__(a0->m_listeners, a1);
    removeAt__(a0->m_listeners, i);
}

// 0x80442E9C, size 0x70, hkpCharacterProxy::fireConstraintsProcessed
void hkpCharacterProxy::fireConstraintsProcessed(const hkArray<hkpRootCdPoint> &a0, hkpSimplexSolverInput &a1) const {
    int t1 = this->m_listeners.m_size - 1;
    for (int v1 = t1; v1 >= 0; v1--) {
        ((VObj_0_1_C6DC *)this->m_listeners.m_data[v1])->f1((int)&a0, (int)&a1);
    }
}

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

// 0x804432CC, size 0x138, hkpCharacterProxy::calcStatistics
extern "C" void calcStatistics__17hkpCharacterProxyCFP21hkStatisticsCollector(hkpCharacterProxy *a0, hkStatisticsCollector *a1) {
    hkAddArray<48>(a1, "Manifold", 8, &a0->m_manifold);
    hkAddArray<4>(a1, "OverlapsPntr", 8, &a0->m_bodies);
    hkAddArray<4>(a1, "Manifold", 8, &a0->m_phantoms);
    hkAddArray<4>(a1, "ListnrPntr", 8, &a0->m_listeners);
}

// 0x80443404, size 0x8, hkpCharacterProxy::@8@entityRemovedCallback: made by the compiler from the class definition
// 0x8044340C, size 0x8, hkpCharacterProxy::@8@destructor: made by the compiler from the class definition
// 0x80443414, size 0x8, hkpCharacterProxy::@12@phantomRemovedCallback: made by the compiler from the class definition
// 0x8044341C, size 0x8, hkpCharacterProxy::@12@destructor: made by the compiler from the class definition

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpCharacterProxy(void *p) {
    ((const hkVector4 *)p)->hkVector4::lengthInverse3();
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
    ((hkArray<hkpRootCdPoint> *)p)->removeAtAndCopy((int)1);
    ((hkArray<hkpRootCdPoint> *)p)->pushBack(*(const hkpRootCdPoint *)p);
    ((const hkArray<hkpRigidBody *> *)p)->indexOf(*(hkpRigidBody *const *)p);
    ((const hkArray<hkpPhantom *> *)p)->indexOf(*(hkpPhantom *const *)p);
    ((hkArray<hkpPhantom *> *)p)->pushBack(*(hkpPhantom *const *)p);
    ((hkArray<hkpSurfaceConstraintInteraction> *)p)->setSize((int)1);
    ((hkArray<hkpSurfaceConstraintInfo> *)p)->setSize((int)1);
    ((hkArray<hkpSurfaceConstraintInteraction> *)p)->operator[]((int)1);
    new ((hkInst_ *)p) hkLocalArray<hkpRootCdPoint>((int)1);
    ((hkLocalArray<hkpRootCdPoint> *)p)->~hkLocalArray();
    ((hkArray<hkpRootCdPoint> *)p)->setSizeUnchecked((int)1);
    ((hkArray<hkpRootCdPoint> *)p)->removeAt((int)1);
}
#pragma dont_inline reset
