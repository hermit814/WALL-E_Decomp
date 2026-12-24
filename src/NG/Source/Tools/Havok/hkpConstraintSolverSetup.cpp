// hkpConstraintSolverSetup.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpConstraintSolverSetup_0(volatile float *f, volatile double *d) {
    *(volatile __vec2x32float__ *)d = 0.0f; *f = 0.0f; *d = 4503601774854144.0; *f = 0.6f; *f = 0.015625f; *f = 1.0f;
}
extern const unsigned char pool_0024[4]; const unsigned char pool_0024[4] = { 0, 0, 0, 10 };
extern const unsigned char pool_0028[4]; const unsigned char pool_0028[4] = { 0, 0, 0, 4 };
extern const unsigned char pool_002C[4]; const unsigned char pool_002C[4] = { 0, 0, 0, 40 };
extern const unsigned char pool_0030[4]; const unsigned char pool_0030[4] = { 0, 0, 0, 10 };
extern const unsigned char pool_0034[4]; const unsigned char pool_0034[4] = { 0, 0, 0, 64 };
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("MiNumJacobians");
    pool_use_string("MiNumEntities");
}
// Functions and globals defined in other units, or later in this one
extern "C" void hkSolveStepJacobians(int, void *, int, int);
#ifdef NON_MATCHING
extern "C" void entityBatchRecalcAabb__16hkEntityAabbUtilFPC17hkpCollisionInputPCP9hkpEntityi(const hkpCollisionInput *, hkpEntity *const *, int);
extern "C" int hkRigidMotionUtilApplyAccumulators(int, int, int, void *, int, int);
#endif

// 0x803B5C68, size 0x1D0, hkArray<..>::destructor: instance of a class template, emitted by instances_hkpConstraintSolverSetup below
#ifdef NON_MATCHING
// 0x803B5E38, size 0x16C, hkpConstraintSolverSetup::oneStepIntegrate. Compiles, but does not match the original code.
extern "C" void oneStepIntegrate__24hkpConstraintSolverSetupFRC13hkpSolverInfoRC10hkStepInfoPC22hkpVelocityAccumulatorPCP9hkpEntityi(const hkpSolverInfo *a0, const hkStepInfo *a1, void *a2, hkpEntity *const *a3, int a4) {
    hkVector4 tmp8[5];
    int tmp7[2];
    int tmp6[2];
    int tmp5[2];
    int tmp4[2];
    hkVector4 tmp3;
    hkpEntity *tmp2;
    int tmp1;
    for (int v9 = 0; v9 < a4; v9++) {
        tmp2 = a3[v9];
        tmp1 = (int)&tmp2->m_motion;
        unsigned int t1 = tmp2->m_solverData;
        *(int *)((char *)&tmp3 + 0x4) = *(int *)((char *)a2 + t1 + 0x4);
        *((unsigned char *)&tmp3) = ((unsigned char *)a2)[t1];
        *(unsigned char *)((char *)&tmp3 + 0x1) = *(unsigned char *)((char *)a2 + t1 + 0x1);
        *(__vec2x32float__ *)tmp4 = *(__vec2x32float__ *)((char *)a2 + t1 + 0x10);
        *(__vec2x32float__ *)tmp5 = *(__vec2x32float__ *)((char *)a2 + t1 + 0x18);
        *(__vec2x32float__ *)tmp6 = *(__vec2x32float__ *)((char *)a2 + t1 + 0x20);
        *(__vec2x32float__ *)tmp7 = *(__vec2x32float__ *)((char *)a2 + t1 + 0x28);
        tmp8->m_quad.m_a = *(__vec2x32float__ *)((char *)a2 + t1 + 0x30);
        tmp8->m_quad.m_b = *(__vec2x32float__ *)((char *)a2 + t1 + 0x38);
        *(__vec2x32float__ *)((char *)tmp8 + 0x30) = *(__vec2x32float__ *)((char *)a2 + t1 + 0x60);
        *(__vec2x32float__ *)((char *)tmp8 + 0x38) = *(__vec2x32float__ *)((char *)a2 + t1 + 0x68);
        *(__vec2x32float__ *)((char *)tmp8 + 0x40) = *(__vec2x32float__ *)((char *)a2 + t1 + 0x70);
        *(__vec2x32float__ *)((char *)tmp8 + 0x48) = *(__vec2x32float__ *)((char *)a2 + t1 + 0x78);
        *(__vec2x32float__ *)((char *)tmp8 + 0x10) = *(__vec2x32float__ *)((char *)a2 + t1 + 0x10);
        *(__vec2x32float__ *)((char *)tmp8 + 0x18) = *(__vec2x32float__ *)((char *)a2 + t1 + 0x18);
        *(__vec2x32float__ *)((char *)tmp8 + 0x20) = *(__vec2x32float__ *)((char *)a2 + t1 + 0x20);
        *(__vec2x32float__ *)((char *)tmp8 + 0x28) = *(__vec2x32float__ *)((char *)a2 + t1 + 0x28);
        unsigned char t2 = tmp2->m_motion.m_deactivationIntegrateCounter;
        tmp2->m_motion.m_deactivationIntegrateCounter = 255;
        hkRigidMotionUtilApplyAccumulators((int)a0, (int)a1, (int)&tmp3, &tmp1, 1, 0);
        entityBatchRecalcAabb__16hkEntityAabbUtilFPC17hkpCollisionInputPCP9hkpEntityi(tmp2->m_world->m_collisionInput, &tmp2, 1);
        *(unsigned char *)((char *)tmp1 + 0x9) = t2;
    }
}
#endif

// 0x803B5FA4, size 0xB6C, TODO: solve__24hkpConstraintSolverSetupFRC10hkStepInfoRC13hkpSolverInfoR20hkpConstraintQueryInR19hkpSimulationIslandPCP9hkpEntityi
#ifdef NON_MATCHING
// 0x803B6B10, size 0x168, hkpConstraintSolverSetup::initializeSolverState. Compiles, but does not match the original code.
extern "C" void initializeSolverState__24hkpConstraintSolverSetupFR10hkStepInfoR13hkpSolverInfoR20hkpConstraintQueryInPciR28hkpConstraintSolverResources(hkStepInfo *a0, hkpSolverInfo *a1, void *a2, char *a3, int a4, void *a5) {
    *(hkStepInfo **)a5 = a0;
    *(int *)((char *)a5 + 0xc) = (unsigned int)(a3 + 15) & 0xfffffff0;
    *(int *)((char *)a5 + 0x10) = (*(int *)((char *)a5 + 0xc) + (a4 - a4 % 16) * 10 / 64) & 0xfffffff0;
    *(int *)((char *)a5 + 0x18) = *(int *)((char *)a5 + 0x10);
    *(hkpSolverInfo **)((char *)a5 + 0x4) = a1;
    *(void **)((char *)a5 + 0x8) = a2;
    *(int *)((char *)a5 + 0x1c) = (*(int *)((char *)a5 + 0x18) + ((a4 - a4 % 16) << 2) / 64) & 0xfffffff0;
    *(int *)((char *)a5 + 0x20) = (*(int *)((char *)a5 + 0x18) + ((a4 - a4 % 16) << 2) / 64) & 0xfffffff0;
    *(int *)((char *)a5 + 0x24) = (((*(int *)((char *)a5 + 0x18) + ((a4 - a4 % 16) << 2) / 64) & 0xfffffff0) + (unsigned int)(0.6f * (float)((a4 - a4 % 16) * 40) / 64.0f)) & 0xfffffff0;
    *(int *)((char *)a5 + 0x30) = (((*(int *)((char *)a5 + 0x18) + ((a4 - a4 % 16) << 2) / 64) & 0xfffffff0) + (unsigned int)(0.6f * (float)((a4 - a4 % 16) * 40) / 64.0f)) & 0xfffffff0;
    *(int *)((char *)a5 + 0x34) = (((((*(int *)((char *)a5 + 0x18) + ((a4 - a4 % 16) << 2) / 64) & 0xfffffff0) + (unsigned int)(0.6f * (float)((a4 - a4 % 16) * 40) / 64.0f)) & 0xfffffff0) + (unsigned int)((1.0f - 0.6f) * (float)((a4 - a4 % 16) * 40) / 64.0f)) & 0xfffffff0;
    *(int *)((char *)a5 + 0x40) = *(int *)((char *)a5 + 0x34);
    *(char **)((char *)a5 + 0x44) = &a3[a4 - a4 % 16];
    *(int *)((char *)a5 + 0x14) = *(int *)((char *)a5 + 0xc);
    *(int *)((char *)a5 + 0x48) = *(int *)((char *)a5 + 0x40);
    *(int *)((char *)a5 + 0x4c) = *(int *)((char *)a5 + 0x48);
    *(int *)((char *)a5 + 0x28) = *(int *)((char *)a5 + 0x20);
    *(int *)((char *)a5 + 0x2c) = *(int *)((char *)a5 + 0x28);
    *(int *)((char *)a5 + 0x38) = *(int *)((char *)a5 + 0x30);
    *(int *)((char *)a5 + 0x3c) = *(int *)((char *)a5 + 0x38);
}
#endif

// 0x803B6C78, size 0x4, hkpConstraintSolverSetup::shutdownSolver
extern "C" void shutdownSolver__24hkpConstraintSolverSetupFR28hkpConstraintSolverResources(void *a1) {
}

// 0x803B6C7C, size 0x354, TODO: internalAddAccumulators__24hkpConstraintSolverSetupFR28hkpConstraintSolverResourcesPCP9hkpEntityi
// 0x803B6FD0, size 0x314, TODO: internalAddJacobianSchemas__24hkpConstraintSolverSetupFR28hkpConstraintSolverResourcesPP21hkpConstraintInstanceiR34hkArray<23hkpConstraintSchemaInfo>
// 0x803B72E4, size 0x3C, hkpConstraintSolverSetup::internalIsMemoryOkForNewAccumulators
extern "C" int internalIsMemoryOkForNewAccumulators__24hkpConstraintSolverSetupFR28hkpConstraintSolverResourcesPP9hkpEntityi(void *a1, hkpEntity **a2, int a3) {
    int t1 = *(int *)((char *)a1 + 0x10) - *(int *)((char *)a1 + 0x14);
    int v1;
    if ((unsigned int)*(int *)((char *)a1 + 0x14) == *(int *)((char *)a1 + 0xc)) {
        v1 = a3 + 1;
    } else {
        v1 = a3;
    }
    if (v1 << 7 > t1 - 16) {
        return 0;
    } else {
        return 0x1000000;
    }
}

// 0x803B7320, size 0x318, TODO: internalIsMemoryOkForNewJacobianSchemas__24hkpConstraintSolverSetupFR28hkpConstraintSolverResourcesPP21hkpConstraintInstancei
// 0x803B7638, size 0xB8, hkpConstraintSolverSetup::subSolve
extern "C" void subSolve__24hkpConstraintSolverSetupFR28hkpConstraintSolverResourcesQ224hkpConstraintSolverSetup10SolverMode(void *a0, int a1) {
    if (!a1) {
        *(int *)((char *)a0 + 0x2c) = *(int *)((char *)a0 + 0x20);
        *(int *)((char *)a0 + 0x3c) = *(int *)((char *)a0 + 0x30);
    }
    void *v1 = *(void **)((char *)a0 + 0x4c);
    while ((unsigned int)v1 < (unsigned int)*(int *)((char *)a0 + 0x48)) {
        *(float *)v1 = 0.0f;
        v1 = (void *)((char *)v1 + 0x4);
    }
    *(int *)((char *)a0 + 0x4c) = *(int *)((char *)a0 + 0x48);
    if ((unsigned int)*(int *)((char *)a0 + 0x2c) != (unsigned int)*(int *)((char *)a0 + 0x28)) {
        hkSolveStepJacobians(*(int *)((char *)a0 + 0x4), (void *)*(int *)((char *)a0 + 0x2c), *(int *)((char *)a0 + 0xc), *(int *)((char *)a0 + 0x40));
    }
    if ((unsigned int)*(int *)((char *)a0 + 0x3c) != (unsigned int)*(int *)((char *)a0 + 0x38)) {
        hkSolveStepJacobians(*(int *)((char *)a0 + 0x4), (void *)*(int *)((char *)a0 + 0x3c), *(int *)((char *)a0 + 0xc), *(int *)((char *)a0 + 0x40));
    }
    *(int *)((char *)a0 + 0x2c) = *(int *)((char *)a0 + 0x28);
    *(int *)((char *)a0 + 0x3c) = *(int *)((char *)a0 + 0x38);
}


// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpConstraintSolverSetup(void *p) {
    ((hkArray<hkpSimulationIsland *> *)p)->~hkArray();
}
#pragma dont_inline reset
