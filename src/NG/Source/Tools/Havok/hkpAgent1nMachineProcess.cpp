// hkpAgent1nMachineProcess.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/types_anon.h"
#include "walle/havok_inline.h"

void pool_seed_hkpAgent1nMachineProcess_0(volatile float *f, volatile double *d) {
    *f = -1.0f; *(volatile __vec2x32float__ *)d = 0.0f; *f = 0.5f; *f = 0.1f; *d = 4503601774854144.0;
}
void pool_use_string(const char *);
void pool_seed_strings_0() {
    pool_use_string("MinumTim");
}
// Functions and globals defined in other units, or later in this one
extern "C" void setInverse__11hkTransformFRC11hkTransform(hkTransform *, const hkTransform *);
#ifdef NON_MATCHING
extern "C" void lerp2__20hkSweptTransformUtilFRC16hkSweptTransformfR11hkTransform(const hkSweptTransform *, float, hkTransform *);
extern "C" void setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(hkTransform *, const hkTransform *, const hkTransform *);
#endif

#ifdef NON_MATCHING
// 0x803F8A90, size 0xE8, hkAgent1nMachine_initInputAtTime. Compiles, but does not match the original code.
extern "C" void hkAgent1nMachine_initInputAtTime__FR14hkpAgent3InputR24hkAgent1nMachineBodyTempR14hkpAgent3Input(hkpAgent3Input *a0, void *a1, hkpAgent3Input *a2) {
    lerp2__20hkSweptTransformUtilFRC16hkSweptTransformfR11hkTransform((const hkSweptTransform *)((char *)a0->m_bodyA.m_storage->m_motion + 0x40), a0->m_input.m_storage->m_stepInfo.m_startTime.m_storage, &((hkAt<0x20, hkTransform> *)a1)->m);
    lerp2__20hkSweptTransformUtilFRC16hkSweptTransformfR11hkTransform((const hkSweptTransform *)((char *)a0->m_bodyB.m_storage->m_motion + 0x40), a0->m_input.m_storage->m_stepInfo.m_startTime.m_storage, &((hkAt<0x60, hkTransform> *)a1)->m);
    a2->m_bodyA.m_storage = (hkpCdBody *)a1;
    a2->m_bodyB.m_storage = (hkpCdBody *)((char *)a1 + 0x10);
    a2->m_contactMgr.m_storage = a0->m_contactMgr.m_storage;
    a2->m_input.m_storage = a0->m_input.m_storage;
    *(hkpShape **)a1 = a0->m_bodyA.m_storage->m_shape;
    *(int *)((char *)a1 + 0x4) = a0->m_bodyA.m_storage->m_shapeKey;
    if (a1) {
        *(hkpCdBody **)((char *)a1 + 0xc) = a0->m_bodyA.m_storage;
        *(void **)((char *)a1 + 0x8) = (void *)((char *)a1 + 0x20);
    }
    if (((char *)a1 + 0x10)) {
        *(hkpCdBody **)((char *)a1 + 0x1c) = a0->m_bodyB.m_storage;
        *(void **)((char *)a1 + 0x18) = (void *)((char *)a1 + 0x60);
    }
    setMulInverseMul__11hkTransformFRC11hkTransformRC11hkTransform(&a2->m_aTb, &((const hkAt<0x20, hkTransform> *)a1)->m, &((const hkAt<0x60, hkTransform> *)a1)->m);
}
#endif

// 0x803F8B78, size 0x5C, hkAgent1nMachine_flipInput
void hkAgent1nMachine_flipInput(hkpAgent3ProcessInput &in, hkpAgent3ProcessInput &out) {
    out.m_bodyA = in.m_bodyB;
    out.m_bodyB = in.m_bodyA;
    out.m_input = in.m_input;
    out.m_offsetPpuSectorMinusSpuSector = in.m_offsetPpuSectorMinusSpuSector;
    out.m_contactMgr = in.m_contactMgr;
    out.m_linearTimInfo.setNeg3(in.m_linearTimInfo);
    out.m_aTb.setInverse(in.m_aTb);
}

// 0x803F8BD4, size 0x1358, TODO: hkAgent1nMachine_Process
// 0x803F9F2C, size 0x1610, TODO: hkAgentNmMachine_Process
