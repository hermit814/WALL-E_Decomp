// hkpMoppDefaultAssembler.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

#define HK_BODIES
#define INLINE_DTORS
#include "walle/types.h"
#include "walle/havok_inline.h"

void pool_seed_0(volatile float *f, volatile double *d) {
    *f = 0.5f; *f = 0.2f; *f = 1.0f; *f = 0.0f; *f = 0.05f; *f = -1.0f; *f = 0.25f; *f = 0.3f;
    *f = 0.32f; *f = 0.34f; *d = 0.0;
}
extern const unsigned char pool_0030[8]; const unsigned char pool_0030[8] = { 255, 255, 255, 255, 255, 255, 255, 255 };
void pool_seed_1(volatile float *f, volatile double *d) {
    *f = 0.9f; *d = 4503601774854144.0; *f = 0.1f; *f = -0.1f; *d = 1.0; *d = 1.4142135381698608; *d = 0.5; *d = 1.7320507764816284;
    *d = 0.3333333432674408; *f = 65536.0f; *f = 254.0f;
}
extern const unsigned char pool_0080[24]; const unsigned char pool_0080[24] = { 104, 107, 112, 77, 111, 112, 112, 68, 101, 102, 97, 117, 108, 116, 65, 115, 115, 101, 109, 98, 108, 101, 114, 0 };
extern const unsigned char pool_0098[17]; const unsigned char pool_0098[17] = { 104, 107, 112, 77, 111, 112, 112, 65, 115, 115, 101, 109, 98, 108, 101, 114, 0 };
extern const unsigned char pool_00AC[19]; const unsigned char pool_00AC[19] __attribute__((aligned(4))) = { 104, 107, 82, 101, 102, 101, 114, 101, 110, 99, 101, 100, 79, 98, 106, 101, 99, 116, 0 };
extern const unsigned char pool_00C0[13]; const unsigned char pool_00C0[13] __attribute__((aligned(2))) = { 104, 107, 66, 97, 115, 101, 79, 98, 106, 101, 99, 116, 0 };
// Functions and globals defined in other units, or later in this one
extern "C" void addCut__23hkpMoppDefaultAssemblerFPC15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfo(void *self, void *a1, void *a2);
extern "C" int addJumpChunk__23hkpMoppDefaultAssemblerFi(void *a0, int a1);
extern "C" void addProperty__23hkpMoppDefaultAssemblerFii(void *a0, int a1, int a2);
extern "C" int addTerminals__23hkpMoppDefaultAssemblerFP19hkpMoppTreeTerminalRC24hkpMoppAssemblerNodeInfoRC24hkpMoppAssemblerNodeInfo(void *a0, void *a1, void *a2, void *a3);
extern "C" void fixScale__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNode(void *self, void *a1);
struct VObj_0_3_E8EA { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(int); };
extern "C" void deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory *, void *, int, int);
extern "C" int m_directions__23hkpMoppDefaultAssembler[];
extern "C" void resize__20hkpMoppCodeGeneratorFv(void *);
#ifdef NON_MATCHING
extern "C" void addJump__23hkpMoppDefaultAssemblerFUi(void *a0, unsigned int a1);
extern "C" int assembleCutAndTerminalCommand__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(void *self, void *a1, void *a2, void *a3);
extern "C" int assemblesubNode__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(void *a0, void *a1, void *a2, void *a3);
extern "C" void calcReoffset__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(void *a0, void *a1, void *a2, void *a3);
extern "C" int calcRescaleBits__23hkpMoppDefaultAssemblerFRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(void *a0, void *a1, void *a2);
extern "C" void calcTermCut__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeR23hkpMoppAssemblerCutInfo(void *self, void *a1, void *a2);
extern "C" int calcTerminalIdsForChunks__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeii(void *a0, void *a1, int a2, int a3);
extern "C" void getSplitCode__23hkpMoppDefaultAssemblerFRC9hkVector4(void *a0, const hkVector4 *a1);
extern "C" void initTopDown__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR30hkpMoppAssemblerRescaleCommand(void *self, void *a1, void *a2, void *a3, void *a4);
extern "C" void preCalcCutPositions__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC23hkpMoppAssemblerCutInfoR23hkpMoppAssemblerCutInfo(void *a0, void *a1, void *a2, void *a3);
extern "C" int preCalcScale__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(void *a0, void *a1, void *a2, void *a3);
extern "C" void recalcRescale__23hkpMoppDefaultAssemblerFRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR30hkpMoppAssemblerRescaleCommand(void *a0, void *a1, void *a2, void *a3);
extern "C" void releaseNode__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNode(void *self, void *a1);
extern "C" hkBool shouldAssemble__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfo(void *self, void *a1, void *a2);
extern "C" void updateParams__23hkpMoppDefaultAssemblerFRCQ216hkpMoppAssembler22hkpMoppAssemblerParams(void *a0, void *a1);
inline __vec2x32float__ ps_merge00(register float a, register float b) { register __vec2x32float__ r; asm { ps_merge00 r, a, b } return r; }
inline __vec2x32float__ ps_muls0(register __vec2x32float__ a, register float b) { register __vec2x32float__ r; asm { ps_muls0 r, a, b } return r; }
inline __vec2x32float__ ps_sum0(register __vec2x32float__ a, register __vec2x32float__ b, register __vec2x32float__ c) { register __vec2x32float__ r; asm { ps_sum0 r, a, b, c } return r; }
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS32_3bed { __vec2x32float__ x0; __vec2x32float__ x8; char p10[4]; int x14; char p18[8]; } xS32_3bed;
extern "C" int __vt__23hkpMoppDefaultAssembler[];
extern "C" void _reserveMore__11hkArrayUtilFPvi(void *, int);
extern "C" int assembleNonTerminalCommand__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR30hkpMoppAssemblerRescaleCommand(void *, void *, void *, void *, void *);
extern "C" void findPlanes__23hkpMoppDefaultAssemblerFPC23hkpMoppTreeInternalNodeRC24hkpMoppAssemblerNodeInfoRiRi(void *, void *, void *, int *, int *);
extern "C" int hkFloatToInt__6hkMathFf(float);
extern "C" int hkFloorToInt__6hkMathFf(float);
inline float ps_float(register __vec2x32float__ a) { register float r; asm { fmr r, a } return r; }
#endif

#ifdef NON_MATCHING
// 0x8042DD38, size 0x3C, hkpMoppDefaultAssembler::updateParams. Compiles, but does not match the original code.
extern "C" void updateParams__23hkpMoppDefaultAssemblerFRCQ216hkpMoppAssembler22hkpMoppAssemblerParams(void *a0, void *a1) {
    float t1 = *(float *)((char *)a1 + 0x4);
    float t2 = *(float *)((char *)a1 + 0x8);
    int t3 = *(int *)((char *)a1 + 0x20);
    unsigned char t4 = *(unsigned char *)((char *)a1 + 0x24);
    *(float *)((char *)a0 + 0x40) = *(float *)a1;
    *(float *)((char *)a0 + 0x44) = t1;
    *(float *)((char *)a0 + 0x48) = t2;
    *(__vec2x32float__ *)((char *)a0 + 0x50) = *(__vec2x32float__ *)((char *)a1 + 0x10);
    *(__vec2x32float__ *)((char *)a0 + 0x58) = *(__vec2x32float__ *)((char *)a1 + 0x18);
    *(int *)((char *)a0 + 0x60) = t3;
    *(unsigned char *)((char *)a0 + 0x64) = t4;
}
#endif

#ifdef NON_MATCHING
// 0x8042DD74, size 0x2E8, hkpMoppDefaultAssembler::constructor. Compiles, but does not match the original code.
extern "C" int __ct__23hkpMoppDefaultAssemblerFRCQ216hkpMoppAssembler22hkpMoppAssemblerParamsP20hkpMoppCodeGeneratorP15hkpMoppMediator(void *a0, void *a1, void *a2, void *a3) {
    *(int *)a0 = (int)__vt__23hkpMoppDefaultAssembler;
    *(unsigned short *)((char *)a0 + 0x6) = 1;
    *(float *)((char *)a0 + 0x40) = 0.5f;
    *(float *)((char *)a0 + 0x44) = 0.2f;
    *(float *)((char *)a0 + 0x48) = 1.0f;
    *(int *)((char *)a0 + 0x60) = 5;
    *(__vec2x32float__ *)((char *)a0 + 0x50) = ps_merge00(0.2f, 0.2f);
    *(__vec2x32float__ *)((char *)a0 + 0x58) = ps_merge00(0.05f, 0.0f);
    *(unsigned char *)((char *)a0 + 0x64) = 1;
    *(__vec2x32float__ *)m_directions__23hkpMoppDefaultAssembler = ps_merge00(1.0f, 0.0f);
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x8) = ps_merge00(0.0f, 0.0f);
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x20) = ps_merge00(0.0f, 1.0f);
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 8) + 0x8) = ps_merge00(0.0f, 0.0f);
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x40) = ps_merge00(0.0f, 0.0f);
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 16) + 0x8) = ps_merge00(1.0f, 0.0f);
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x10) = 0.0f;
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x30) = 0.0f;
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x50) = 0.0f;
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x60) = ps_merge00(0.0f, 1.0f);
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 24) + 0x8) = ps_merge00(1.0f, 0.0f);
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x80) = ps_merge00(1.0f, 0.0f);
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 32) + 0x8) = ps_merge00(1.0f, 0.0f);
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0xa0) = ps_merge00(1.0f, 1.0f);
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 40) + 0x8) = ps_merge00(0.0f, 0.0f);
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x70) = 0.2f;
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x90) = 0.2f;
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0xb0) = 0.2f;
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0xc0) = ps_merge00(0.0f, 1.0f);
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 48) + 0x8) = ps_merge00(-1.0f, 0.0f);
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0xe0) = ps_merge00(1.0f, 0.0f);
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 56) + 0x8) = ps_merge00(-1.0f, 0.0f);
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x100) = ps_merge00(1.0f, -1.0f);
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 64) + 0x8) = ps_merge00(0.0f, 0.0f);
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x120) = ps_merge00(1.0f, 1.0f);
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0xd0) = 0.25f;
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0xf0) = 0.25f;
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x110) = 0.25f;
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 72) + 0x8) = ps_merge00(1.0f, 0.0f);
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x140) = ps_merge00(1.0f, 1.0f);
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 80) + 0x8) = ps_merge00(-1.0f, 0.0f);
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x160) = ps_merge00(1.0f, -1.0f);
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 88) + 0x8) = ps_merge00(1.0f, 0.0f);
    *(__vec2x32float__ *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x180) = ps_merge00(1.0f, -1.0f);
    *(__vec2x32float__ *)((char *)(m_directions__23hkpMoppDefaultAssembler + 96) + 0x8) = ps_merge00(-1.0f, 0.0f);
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x130) = 0.3f;
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x150) = 0.32f;
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x170) = 0.32f;
    *(float *)((char *)m_directions__23hkpMoppDefaultAssembler + 0x190) = 0.34f;
    for (int v1 = 0; v1 < 13; v1++) {
        ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 = ps_muls0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, (float)__fsel((1.0f - ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0)) * ((float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))) * (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0)))) + (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))), (1.0f - ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0)) * ((float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))) * (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0)))) + (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))), 0.0));
        ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 = ps_muls0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8, (float)__fsel((1.0f - ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0)) * ((float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))) * (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0)))) + (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))), (1.0f - ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0)) * ((float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))) * (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))))) * (0.5f * (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0)))) + (float)__frsqrte(ps_float(ps_sum0(((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x8 + ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0, ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0 * ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x0))), 0.0));
        ((xS32_3bed *)m_directions__23hkpMoppDefaultAssembler)[v1].x14 = v1;
    }
    updateParams__23hkpMoppDefaultAssemblerFRCQ216hkpMoppAssembler22hkpMoppAssemblerParams(a0, a1);
    *(void **)((char *)a0 + 0x10) = a2;
    *(void **)((char *)a0 + 0x8) = a3;
    *(int *)((char *)a0 + 0xc) = 0;
    return (int)a0;
}
#endif

// 0x8042E05C, size 0x54, hkpMoppDefaultAssembler::destructor
extern "C" void *__dt__23hkpMoppDefaultAssemblerFv(void *self, int a1) {
    if (self && a1 > 0) {
        deallocateChunk__14hkThreadMemoryFPvi15HK_MEMORY_CLASS(hkThreadMemory__s_threadMemoryInstance, self, *(unsigned short *)((char *)self + 0x4), 40);
    }
    return self;
}

// 0x8042E0B0, size 0x88, hkpMoppDefaultAssembler::releaseNode
extern "C" void releaseNode__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNode(void *self, void *a1) {
    if (!*(char *)((char *)a1 + 0x4) && *(char *)((char *)self + 0x64)) {
        ((VObj_0_3_E8EA *)*(int *)((char *)self + 0xc))->f3(*(int *)((char *)a1 + 0x70));
        ((VObj_0_3_E8EA *)*(int *)((char *)self + 0xc))->f3(*(int *)((char *)a1 + 0x74));
        *(int *)((char *)a1 + 0x70) = 0;
        *(int *)((char *)a1 + 0x74) = 0;
    }
}

// 0x8042E138, size 0x34, hkpMoppDefaultAssembler::shouldAssemble
extern "C" hkBool shouldAssemble__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfo(void *self, void *a1, void *a2) {
    if (*(int *)((char *)a1 + 0x8) < 22) {
        return 1;
    } else {
        if (*(int *)a2 > *(int *)((char *)self + 0x18)) {
            return 1;
        } else {
            return 0;
        }
    }
}

// 0x8042E16C, size 0x30, hkpMoppDefaultAssembler::calcRescaleBits
extern "C" int calcRescaleBits__23hkpMoppDefaultAssemblerFRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(void *a0, void *a1, void *a2) {
    int t1 = *(int *)((char *)a2 + 0x8) - 8;
    int t2 = *(int *)((char *)a1 + 0x24) - (t1 > 0 ? t1 : 0);
    if (t2 <= *(int *)((char *)a1 + 0x24)) {
        return t2;
    }
    return *(int *)((char *)a1 + 0x24);
}

#ifdef NON_MATCHING
// 0x8042E19C, size 0x178, hkpMoppDefaultAssembler::recalcRescale. Compiles, but does not match the original code.
extern "C" void recalcRescale__23hkpMoppDefaultAssemblerFRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR30hkpMoppAssemblerRescaleCommand(void *a0, void *a1, void *a2, void *a3) {
    int t1 = calcRescaleBits__23hkpMoppDefaultAssemblerFRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(a0, a1, a2);
    *(unsigned char *)a3 = 0;
    if (t1 > 0) {
        int v1;
        if (t1 < 4) {
            v1 = t1;
        } else {
            v1 = 4;
        }
        int v2 = v1;
        while (true) {
            *(int *)((char *)a2 + 0x24) = *(int *)((char *)a1 + 0x24) - v2;
            int t2 = (*(int *)((char *)a2 + 0xc) - *(int *)((char *)a1 + 0x28)) >> *(int *)((char *)a1 + 0x24);
            *(int *)((char *)a2 + 0x28) = (t2 << *(int *)((char *)a1 + 0x24)) + *(int *)((char *)a1 + 0x28);
            *(int *)((char *)a3 + 0x8) = t2;
            if ((*(int *)((char *)a2 + 0x10) - *(int *)((char *)a2 + 0x28)) >> *(int *)((char *)a2 + 0x24) >= 255) {
                v2--;
                continue;
            }
            int t3 = (*(int *)((char *)a2 + 0x14) - *(int *)((char *)a1 + 0x2c)) >> *(int *)((char *)a1 + 0x24);
            *(int *)((char *)a2 + 0x2c) = (t3 << *(int *)((char *)a1 + 0x24)) + *(int *)((char *)a1 + 0x2c);
            *(int *)((char *)a3 + 0xc) = t3;
            if ((*(int *)((char *)a2 + 0x18) - *(int *)((char *)a2 + 0x2c)) >> *(int *)((char *)a2 + 0x24) >= 255) {
                v2--;
                continue;
            }
            int t4 = (*(int *)((char *)a2 + 0x1c) - *(int *)((char *)a1 + 0x30)) >> *(int *)((char *)a1 + 0x24);
            *(int *)((char *)a2 + 0x30) = (t4 << *(int *)((char *)a1 + 0x24)) + *(int *)((char *)a1 + 0x30);
            *(int *)((char *)a3 + 0x10) = t4;
            if ((*(int *)((char *)a2 + 0x20) - *(int *)((char *)a2 + 0x30)) >> *(int *)((char *)a2 + 0x24) < 255) {
                break;
            }
            v2--;
        }
        *(unsigned char *)a3 = 1;
        *(int *)((char *)a3 + 0x4) = v2;
        return;
    }
    *(int *)((char *)a2 + 0x24) = *(int *)((char *)a1 + 0x24);
    *(int *)((char *)a2 + 0x28) = *(int *)((char *)a1 + 0x28);
    *(int *)((char *)a2 + 0x2c) = *(int *)((char *)a1 + 0x2c);
    *(int *)((char *)a2 + 0x30) = *(int *)((char *)a1 + 0x30);
}
#endif

#ifdef NON_MATCHING
// 0x8042E314, size 0x5B8, hkpMoppDefaultAssembler::preCalcScale. Compiles, but does not match the original code.
extern "C" int preCalcScale__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(void *a0, void *a1, void *a2, void *a3) {
    int tmp1[2];
    int tmp2;
    int tmp3;
    int tmp4[28];
    int arr_14637[2] = { -1, -1 };
    int v5 = *(int *)((char *)a3 + 0x8);
    int v10;
    if (*(char *)((char *)a1 + 0x4)) {
        float v6 = *(float *)((char *)a0 + 0x48);
        for (int v7 = 0; v7 < 3; v7++) {
            if (!*(char *)((char *)a1 + 0x39)) {
                *(unsigned char *)((char *)((char *)a1 + 0x38) + v7 + 0x3) = 1;
            }
            float t1 = ((float *)((char *)a0 + 0x50))[v7];
            if (*(float *)((char *)&((xE8 *)a1)[v7] + 0x10) - *(float *)((char *)&((xE8 *)a1)[v7] + 0xc) < t1 && t1 < v6) {
                float t2 = t1 * *(float *)((char *)a0 + 0x3c);
                int t3 = hkFloatToInt__6hkMathFf(t2);
                if (t3 << 7 >= 1 << v5) {
                    v6 = t1;
                } else if (!*(char *)((char *)a1 + 0x39)) {
                    *(unsigned char *)((char *)((char *)a1 + 0x38) + v7 + 0x3) = 2;
                }
            }
        }
        float t4 = v6 * (0.9f * *(float *)((char *)a0 + 0x3c));
        int v8 = hkFloatToInt__6hkMathFf(t4);
        int v9 = 0;
        while (v8) {
            v8 = (unsigned int)v8 >> 1;
            v9++;
        }
        if (v9 + 6 > v5) {
            v5 = v9 + 6;
        }
        return v5;
    }
    if (!*(char *)((char *)a1 + 0x39) && *(int *)a3 < *(int *)((char *)a0 + 0x1c)) {
        int t6 = calcRescaleBits__23hkpMoppDefaultAssemblerFRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(a0, a2, a3);
        char v11;
        if (t6 > 2) {
            v11 = 1;
        } else {
            v11 = 0;
        }
        if (v11) {
            *(unsigned char *)((char *)a1 + 0x3a) = 1;
        }
    }
    if ((signed char)(*(char *)((char *)a1 + 0x3a) == 1)) {
        *((unsigned char *)&tmp3) = 0;
        recalcRescale__23hkpMoppDefaultAssemblerFRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR30hkpMoppAssemblerRescaleCommand(a0, a2, a3, &tmp3);
    }
    tmp1[1] = arr_14637[0];
    tmp2 = arr_14637[1];
    int v12 = 0x7fffffff;
    int t7 = *(int *)((char *)a1 + 0x70);
    tmp1[0] = *(int *)((char *)a1 + 0x74);
    int *v13 = &tmp2;
    int *v14 = tmp1;
    for (int v15 = 1; v15 >= 0; v15--) {
        int t8 = *v14;
        if (t8) {
            tmp4[0] = *(int *)a3;
            *(unsigned char *)((char *)tmp4 + 0x4) = *(unsigned char *)((char *)a3 + 0x4);
            tmp4[2] = *(int *)((char *)a3 + 0x8);
            tmp4[4] = *(int *)((char *)a3 + 0x10);
            tmp4[3] = *(int *)((char *)a3 + 0xc);
            tmp4[6] = *(int *)((char *)a3 + 0x18);
            tmp4[5] = *(int *)((char *)a3 + 0x14);
            tmp4[8] = *(int *)((char *)a3 + 0x20);
            tmp4[7] = *(int *)((char *)a3 + 0x1c);
            tmp4[9] = *(int *)((char *)a3 + 0x24);
            tmp4[11] = *(int *)((char *)a3 + 0x2c);
            tmp4[10] = *(int *)((char *)a3 + 0x28);
            tmp4[12] = *(int *)((char *)a3 + 0x30);
            tmp4[13] = *(int *)((char *)a3 + 0x34);
            tmp4[14] = *(int *)((char *)a3 + 0x38);
            tmp4[15] = *(int *)((char *)a3 + 0x3c);
            tmp4[16] = *(int *)((char *)a3 + 0x40);
            tmp4[17] = *(int *)((char *)a3 + 0x44);
            tmp4[14] = *(int *)((char *)t8 + 0x28) - *(int *)((char *)t8 + 0x24);
            tmp4[15] = *(int *)((char *)t8 + 0x2c);
            int v17 = t8;
            for (int v16 = 0; v16 < *(int *)((char *)t8 + 0x2c); v16++) {
                (&tmp4[v16])[16] = *(int *)((char *)v17 + 0x30);
                (&tmp4[v16])[17] = *(int *)((char *)v17 + 0x34) - *(int *)((char *)v17 + 0x30);
                v17 += 4;
            }
            int v18 = 0;
            int v19 = t8;
            for (int v20 = 0; v20 < 3; v20++) {
                float t9 = (*(float *)((char *)v19 + 0xc) - ((float *)((char *)a0 + 0x30))[v20]) * *(float *)((char *)a0 + 0x3c);
                int t10 = hkFloorToInt__6hkMathFf(t9);
                *(int *)((char *)&((xE8 *)tmp4)[v20] + 0xc) = t10;
                float t11 = (*(float *)((char *)v19 + 0x10) - ((float *)((char *)a0 + 0x30))[v20]) * *(float *)((char *)a0 + 0x3c);
                int t12 = hkFloorToInt__6hkMathFf(t11);
                *(int *)((char *)&((xE8 *)tmp4)[v20] + 0x10) = t12 + 1;
                int v21;
                if (v18 > t12 + 1 - *(int *)((char *)&((xE8 *)tmp4)[v20] + 0xc)) {
                    v21 = v18;
                } else {
                    v21 = t12 + 1 - *(int *)((char *)&((xE8 *)tmp4)[v20] + 0xc);
                }
                v18 = v21;
                v19 += 8;
            }
            tmp4[0] = *(int *)a3 + 1;
            int v22 = tmp4[6] - tmp4[5];
            *(unsigned char *)((char *)tmp4 + 0x4) = 0;
            if (tmp4[4] - tmp4[3] > v22) {
                v22 = tmp4[4] - tmp4[3];
            }
            int v23 = tmp4[8] - tmp4[7];
            if (v22 > v23) {
                v23 = v22;
            }
            int v24 = v23;
            int v25 = 0;
            while (v24) {
                v24 = (unsigned int)v24 >> 1;
                v25++;
            }
            int v26 = v23 + (1 << v25 - 4);
            int v27 = 0;
            while (v26) {
                v26 = (unsigned int)v26 >> 1;
                v27++;
            }
            int v28 = -1;
            if (v27 > -1) {
                v28 = v27;
            }
            int v29 = v23 + (1 << v25 - 4);
            int v30 = 0;
            while (v29) {
                v29 = (unsigned int)v29 >> 1;
                v30++;
            }
            if (v30 > v28) {
                v28 = v30;
            }
            int v31 = v23 + (1 << v25 - 4);
            int v32 = 0;
            while (v31) {
                v31 = (unsigned int)v31 >> 1;
                v32++;
            }
            if (v32 > v28) {
                v28 = v32;
            }
            int v33 = 24;
            if (v28 <= 24) {
                v33 = v28;
            }
            tmp4[2] = v33;
            int t13 = preCalcScale__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(a0, (void *)t8, a3, tmp4);
            int v34 = tmp4[2];
            *v13 = t13;
            if (v12 < v34) {
                v34 = v12;
            }
            v12 = v34;
        }
        v13--;
        v14--;
    }
    v10 = v12 + 2;
    if (v5 + 2 < v10) {
        v10 = v5 + 2;
    }
    int v35 = tmp1[1];
    if (t7) {
        if (*(char *)((char *)a1 + 0x39)) {
            if (!*(char *)((char *)t7 + 0x39) && v35 < v10) {
                *(unsigned char *)((char *)t7 + 0x3a) = 1;
            }
        } else if (v35 < v5) {
            *(unsigned char *)((char *)t7 + 0x3a) = 1;
        }
        if ((signed char)(*(char *)((char *)t7 + 0x3a) == 0)) {
            if (v10 < v35) {
                v35 = v10;
            }
            v10 = v35;
        }
    }
    int v36 = tmp2;
    if (tmp1[0]) {
        if (*(char *)((char *)a1 + 0x39)) {
            if (!*(char *)((char *)tmp1[0] + 0x39) && v36 < v10) {
                *(unsigned char *)((char *)tmp1[0] + 0x3a) = 1;
            }
        } else if (v36 < v5) {
            *(unsigned char *)((char *)tmp1[0] + 0x3a) = 1;
        }
        if ((signed char)(*(char *)((char *)tmp1[0] + 0x3a) == 0)) {
            if (v10 < v36) {
                v36 = v10;
            }
            v10 = v36;
        }
    }
    return v10;
}
#endif

#ifdef NON_MATCHING
// 0x8042E8CC, size 0x2A0, hkpMoppAssemblerNodeInfo::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__24hkpMoppAssemblerNodeInfoFRC24hkpMoppAssemblerNodeInfoPC15hkpMoppTreeNodeRCQ211hkpMoppCode8CodeInfo(void *a0, void *a1, void *a2, const hkpMoppCode::CodeInfo *a3) {
    int t1 = *(int *)((char *)a2 + 0x28) - *(int *)((char *)a2 + 0x24);
    unsigned char t2 = *(unsigned char *)((char *)a1 + 0x4);
    int t3 = *(int *)((char *)a1 + 0x8);
    int t4 = *(int *)((char *)a1 + 0xc);
    int t5 = *(int *)((char *)a1 + 0x10);
    int t6 = *(int *)((char *)a1 + 0x14);
    int t7 = *(int *)((char *)a1 + 0x18);
    int t8 = *(int *)((char *)a1 + 0x1c);
    int t9 = *(int *)((char *)a1 + 0x20);
    int t10 = *(int *)((char *)a1 + 0x24);
    int t11 = *(int *)((char *)a1 + 0x28);
    int t12 = *(int *)((char *)a1 + 0x2c);
    int t13 = *(int *)((char *)a1 + 0x30);
    int t14 = *(int *)((char *)a1 + 0x34);
    int t15 = *(int *)((char *)a1 + 0x40);
    int t16 = *(int *)((char *)a1 + 0x44);
    int t17 = *(int *)((char *)a2 + 0x2c);
    *(int *)a0 = *(int *)a1;
    *(unsigned char *)((char *)a0 + 0x4) = t2;
    *(int *)((char *)a0 + 0x8) = t3;
    *(int *)((char *)a0 + 0xc) = t4;
    *(int *)((char *)a0 + 0x10) = t5;
    *(int *)((char *)a0 + 0x14) = t6;
    *(int *)((char *)a0 + 0x18) = t7;
    *(int *)((char *)a0 + 0x1c) = t8;
    *(int *)((char *)a0 + 0x20) = t9;
    *(int *)((char *)a0 + 0x24) = t10;
    *(int *)((char *)a0 + 0x28) = t11;
    *(int *)((char *)a0 + 0x2c) = t12;
    *(int *)((char *)a0 + 0x30) = t13;
    *(int *)((char *)a0 + 0x34) = t14;
    *(int *)((char *)a0 + 0x38) = t1;
    *(int *)((char *)a0 + 0x3c) = t17;
    *(int *)((char *)a0 + 0x40) = t15;
    *(int *)((char *)a0 + 0x44) = t16;
    for (int v1 = 0; v1 < *(int *)((char *)a2 + 0x2c); v1++) {
        int t18 = *(int *)((char *)&((xE4 *)a2)[v1] + 0x30);
        int t19 = *(int *)((char *)&((xE4 *)a2)[v1] + 0x34);
        *(int *)((char *)&((xE4 *)a0)[v1] + 0x40) = t18;
        *(int *)((char *)&((xE4 *)a0)[v1] + 0x44) = t19 - t18;
    }
    int v2 = 0;
    for (int v3 = 0; v3 < 3; v3++) {
        float t20 = (*(float *)((char *)&((xE8 *)a2)[v3] + 0xc) - ((float *)a3)[v3]) * *(float *)((char *)a3 + 0xc);
        int t21 = hkFloorToInt__6hkMathFf(t20);
        float t22 = *(float *)((char *)&((xE8 *)a2)[v3] + 0x10) - ((float *)a3)[v3];
        *(int *)((char *)&((xE8 *)a0)[v3] + 0xc) = t21;
        float t23 = t22 * *(float *)((char *)a3 + 0xc);
        int t24 = hkFloorToInt__6hkMathFf(t23);
        *(int *)((char *)&((xE8 *)a0)[v3] + 0x10) = t24 + 1;
        int v4;
        if (v2 > t24 + 1 - *(int *)((char *)&((xE8 *)a0)[v3] + 0xc)) {
            v4 = v2;
        } else {
            v4 = t24 + 1 - *(int *)((char *)&((xE8 *)a0)[v3] + 0xc);
        }
        v2 = v4;
    }
    *(int *)a0 = *(int *)a1 + 1;
    int v5 = *(int *)((char *)a0 + 0x18) - *(int *)((char *)a0 + 0x14);
    *(unsigned char *)((char *)a0 + 0x4) = 0;
    if (*(int *)((char *)a0 + 0x10) - *(int *)((char *)a0 + 0xc) > v5) {
        v5 = *(int *)((char *)a0 + 0x10) - *(int *)((char *)a0 + 0xc);
    }
    int v6 = *(int *)((char *)a0 + 0x20) - *(int *)((char *)a0 + 0x1c);
    if (v5 > v6) {
        v6 = v5;
    }
    int v7 = v6;
    int v8 = 0;
    while (v7) {
        v7 = (unsigned int)v7 >> 1;
        v8++;
    }
    int v9 = 0;
    int v10 = v6 + (1 << v8 - 4);
    while (v10) {
        v9++;
        v10 = (unsigned int)v10 >> 1;
    }
    int v11 = -1;
    if (v9 > -1) {
        v11 = v9;
    }
    int v12 = v6 + (1 << v8 - 4);
    int v13 = 0;
    while (v12) {
        v12 = (unsigned int)v12 >> 1;
        v13++;
    }
    if (v13 > v11) {
        v11 = v13;
    }
    int v14 = v6 + (1 << v8 - 4);
    int v15 = 0;
    while (v14) {
        v14 = (unsigned int)v14 >> 1;
        v15++;
    }
    if (v15 > v11) {
        v11 = v15;
    }
    int v16 = 24;
    if (v11 <= 24) {
        v16 = v11;
    }
    *(int *)((char *)a0 + 0x8) = v16;
    return a0;
}
#endif

// 0x8042EB6C, size 0x28, hkpMoppDefaultAssembler::fixScale
extern "C" void fixScale__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNode(void *self, void *a1) {
    void *v1 = a1;
    while (v1) {
        if (*(char *)((char *)v1 + 0x39)) {
            return;
        }
        *(unsigned char *)((char *)v1 + 0x39) = 1;
        v1 = (void *)*(int *)v1;
    }
}

#ifdef NON_MATCHING
// 0x8042EB94, size 0x10C, hkpMoppDefaultAssembler::calcTermCut. Compiles, but does not match the original code.
extern "C" void calcTermCut__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeR23hkpMoppAssemblerCutInfo(void *self, void *a1, void *a2) {
    int v1 = 0;
    void *v2 = ((char *)a1 + 0x38);
    void *v3 = a2;
    void *v4 = ((char *)self + 0x50);
    void *v5 = a1;
    do {
        float t1 = *(float *)((char *)v5 + 0x10) - *(float *)((char *)v5 + 0xc);
        float t2 = (float)(1 << *(int *)((char *)a2 + 0x24)) / *(float *)((char *)self + 0x3c);
        float v6;
        if (t2 > *(float *)((char *)self + 0x48)) {
            v6 = t2;
        } else {
            v6 = *(float *)((char *)self + 0x48);
        }
        float v8;
        if (t1 < *(float *)v4) {
            float v7;
            if (v6 < *(float *)v4) {
                v7 = v6;
            } else {
                v7 = *(float *)v4;
            }
            v8 = v7;
        } else {
            v8 = v6;
        }
        float t3 = v8 * *(float *)((char *)self + 0x3c);
        int t4 = hkFloatToInt__6hkMathFf(t3);
        int t5 = v1 + 1;
        int t6 = *(int *)((char *)v3 + 0x10) + t4;
        *(int *)((char *)v2 + 0xc) = *(int *)((char *)v3 + 0xc) - t4;
        *(int *)((char *)v2 + 0x18) = t6 + 1;
        v1 = t5;
        v2 = ((char *)v2 + 0x4);
        v3 = ((char *)v3 + 0x8);
        v4 = ((char *)v4 + 0x4);
        v5 = ((char *)v5 + 0x8);
    } while (v1 < 3);
}
#endif

#ifdef NON_MATCHING
// 0x8042ECA0, size 0x5FC, hkpMoppDefaultAssembler::preCalcCutPositions. Compiles, but does not match the original code.
extern "C" void preCalcCutPositions__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC23hkpMoppAssemblerCutInfoR23hkpMoppAssemblerCutInfo(void *a0, void *a1, void *a2, void *a3) {
    int tmp5[26];
    int tmp4;
    int tmp3[2];
    int tmp2;
    int tmp1;
    if (!*(char *)((char *)a1 + 0x38)) {
        if (*(char *)((char *)a1 + 0x4)) {
            *(int *)((char *)a3 + 0x48) = (*(int *)((char *)a3 + 0xc) >> *(int *)((char *)a3 + 0x24)) << *(int *)((char *)a3 + 0x24);
            *(int *)((char *)a3 + 0x54) = ((*(int *)((char *)a3 + 0x10) >> *(int *)((char *)a3 + 0x24)) + 1) << *(int *)((char *)a3 + 0x24);
            *(int *)((char *)a3 + 0x4c) = (*(int *)((char *)a3 + 0x14) >> *(int *)((char *)a3 + 0x24)) << *(int *)((char *)a3 + 0x24);
            *(int *)((char *)a3 + 0x58) = ((*(int *)((char *)a3 + 0x18) >> *(int *)((char *)a3 + 0x24)) + 1) << *(int *)((char *)a3 + 0x24);
            *(int *)((char *)a3 + 0x50) = (*(int *)((char *)a3 + 0x1c) >> *(int *)((char *)a3 + 0x24)) << *(int *)((char *)a3 + 0x24);
            *(int *)((char *)a3 + 0x5c) = ((*(int *)((char *)a3 + 0x20) >> *(int *)((char *)a3 + 0x24)) + 1) << *(int *)((char *)a3 + 0x24);
            calcTermCut__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeR23hkpMoppAssemblerCutInfo(a0, a1, a3);
            return;
        }
        *((unsigned char *)&tmp4) = 0;
        if ((signed char)(*(char *)((char *)a1 + 0x3a) == 1)) {
            recalcRescale__23hkpMoppDefaultAssemblerFRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR30hkpMoppAssemblerRescaleCommand(a0, a2, a3, &tmp4);
        }
        *(int *)((char *)a3 + 0x48) = (*(int *)((char *)a3 + 0xc) >> *(int *)((char *)a3 + 0x24)) << *(int *)((char *)a3 + 0x24);
        *(int *)((char *)a3 + 0x54) = ((*(int *)((char *)a3 + 0x10) >> *(int *)((char *)a3 + 0x24)) + 1) << *(int *)((char *)a3 + 0x24);
        *(int *)((char *)a3 + 0x4c) = (*(int *)((char *)a3 + 0x14) >> *(int *)((char *)a3 + 0x24)) << *(int *)((char *)a3 + 0x24);
        *(int *)((char *)a3 + 0x58) = ((*(int *)((char *)a3 + 0x18) >> *(int *)((char *)a3 + 0x24)) + 1) << *(int *)((char *)a3 + 0x24);
        *(int *)((char *)a3 + 0x50) = (*(int *)((char *)a3 + 0x1c) >> *(int *)((char *)a3 + 0x24)) << *(int *)((char *)a3 + 0x24);
        *(int *)((char *)a3 + 0x5c) = ((*(int *)((char *)a3 + 0x20) >> *(int *)((char *)a3 + 0x24)) + 1) << *(int *)((char *)a3 + 0x24);
        int t1 = *(int *)((char *)a1 + 0x60);
        int t2 = getSplitCode__23hkpMoppDefaultAssemblerFRC9hkVector4(a0, (const hkVector4 *)t1);
        findPlanes__23hkpMoppDefaultAssemblerFPC23hkpMoppTreeInternalNodeRC24hkpMoppAssemblerNodeInfoRiRi(a0, a1, a3, &tmp2, &tmp1);
        int t3 = *(int *)((char *)a1 + 0x74);
        tmp3[0] = t3;
        tmp3[1] = *(int *)((char *)a1 + 0x70);
        int v6 = 0;
        do {
            tmp5[25] = (*(int *)((char *)&((xE8 *)a3)[v6] + 0x10) - *(int *)((char *)&((xE8 *)a3)[v6] + 0xc)) ^ 0x80000000;
            tmp5[24] = 0x43300000;
            hkFloatToInt__6hkMathFf(*(float *)((char *)a0 + 0x44) * *(float *)((char *)a0 + 0x3c));
            *(int *)((char *)&((xE4 *)((char *)a1 + 0x38))[v6] + 0xc) = 0;
            *(int *)((char *)&((xE4 *)((char *)a1 + 0x38))[v6] + 0x18) = 0x7fffffff;
            v6++;
        } while (v6 < 3);
        int t4 = t2 << 2;
        for (int v7 = 0; v7 < 2; v7++) {
            int t5 = tmp3[v7];
            int t6 = t5 + 56;
            if (t5) {
                tmp5[0] = *(int *)a3;
                *(unsigned char *)((char *)tmp5 + 0x4) = *(unsigned char *)((char *)a3 + 0x4);
                tmp5[2] = *(int *)((char *)a3 + 0x8);
                tmp5[4] = *(int *)((char *)a3 + 0x10);
                tmp5[3] = *(int *)((char *)a3 + 0xc);
                tmp5[6] = *(int *)((char *)a3 + 0x18);
                tmp5[5] = *(int *)((char *)a3 + 0x14);
                tmp5[8] = *(int *)((char *)a3 + 0x20);
                tmp5[7] = *(int *)((char *)a3 + 0x1c);
                tmp5[9] = *(int *)((char *)a3 + 0x24);
                tmp5[11] = *(int *)((char *)a3 + 0x2c);
                tmp5[10] = *(int *)((char *)a3 + 0x28);
                tmp5[12] = *(int *)((char *)a3 + 0x30);
                tmp5[13] = *(int *)((char *)a3 + 0x34);
                tmp5[14] = *(int *)((char *)a3 + 0x38);
                tmp5[15] = *(int *)((char *)a3 + 0x3c);
                tmp5[16] = *(int *)((char *)a3 + 0x40);
                tmp5[17] = *(int *)((char *)a3 + 0x44);
                tmp5[14] = *(int *)((char *)t5 + 0x28) - *(int *)((char *)t5 + 0x24);
                tmp5[15] = *(int *)((char *)t5 + 0x2c);
                int v9 = t5;
                for (int v8 = 0; v8 < *(int *)((char *)t5 + 0x2c); v8++) {
                    (&tmp5[v8])[16] = *(int *)((char *)v9 + 0x30);
                    (&tmp5[v8])[17] = *(int *)((char *)v9 + 0x34) - *(int *)((char *)v9 + 0x30);
                    v9 += 4;
                }
                int v10 = 0;
                int v11 = t5;
                for (int v12 = 0; v12 < 3; v12++) {
                    float t7 = (*(float *)((char *)v11 + 0xc) - ((float *)((char *)a0 + 0x30))[v12]) * *(float *)((char *)a0 + 0x3c);
                    *(int *)((char *)&((xE8 *)tmp5)[v12] + 0xc) = hkFloorToInt__6hkMathFf(t7);
                    float t8 = (*(float *)((char *)v11 + 0x10) - ((float *)((char *)a0 + 0x30))[v12]) * *(float *)((char *)a0 + 0x3c);
                    *(int *)((char *)&((xE8 *)tmp5)[v12] + 0x10) = hkFloorToInt__6hkMathFf(t8) + 1;
                    int v13;
                    if (v10 > hkFloorToInt__6hkMathFf(t8) + 1 - *(int *)((char *)&((xE8 *)tmp5)[v12] + 0xc)) {
                        v13 = v10;
                    } else {
                        v13 = hkFloorToInt__6hkMathFf(t8) + 1 - *(int *)((char *)&((xE8 *)tmp5)[v12] + 0xc);
                    }
                    v10 = v13;
                    v11 += 8;
                }
                tmp5[0] = *(int *)a3 + 1;
                int v14 = tmp5[6] - tmp5[5];
                *(unsigned char *)((char *)tmp5 + 0x4) = 0;
                if (tmp5[4] - tmp5[3] > v14) {
                    v14 = tmp5[4] - tmp5[3];
                }
                int v15 = tmp5[8] - tmp5[7];
                if (v14 > v15) {
                    v15 = v14;
                }
                int v16 = v15;
                int v17 = 0;
                while (v16) {
                    v16 = (unsigned int)v16 >> 1;
                    v17++;
                }
                int v18 = v15 + (1 << v17 - 4);
                int v19 = 0;
                while (v18) {
                    v18 = (unsigned int)v18 >> 1;
                    v19++;
                }
                int v20 = -1;
                if (v19 > -1) {
                    v20 = v19;
                }
                int v21 = v15 + (1 << v17 - 4);
                int v22 = 0;
                while (v21) {
                    v21 = (unsigned int)v21 >> 1;
                    v22++;
                }
                if (v22 > v20) {
                    v20 = v22;
                }
                int v23 = v15 + (1 << v17 - 4);
                int v24 = 0;
                while (v23) {
                    v23 = (unsigned int)v23 >> 1;
                    v24++;
                }
                if (v24 > v20) {
                    v20 = v24;
                }
                int v25 = 24;
                if (v20 <= 24) {
                    v25 = v20;
                }
                tmp5[2] = v25;
                preCalcCutPositions__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC23hkpMoppAssemblerCutInfoR23hkpMoppAssemblerCutInfo(a0, (void *)t5, a3, tmp5);
                if ((unsigned int)t5 == (unsigned int)t3) {
                    if (t2 <= 2) {
                        *(int *)((char *)(t4 + t5) + 0x44) = 0;
                    }
                } else if (t2 <= 2) {
                    *(int *)((char *)(t4 + t5) + 0x50) = 0x7fffffff;
                }
                int v26 = t6;
                for (int v27 = 0; v27 < 3; v27++) {
                    char t9 = *(char *)((char *)(t6 + v27) + 0x3);
                    if (t9 == 1 && *(int *)((char *)v26 + 0xc) <= *(int *)((char *)&((xE4 *)a3)[v27] + 0x48) && *(int *)((char *)v26 + 0x18) >= *(int *)((char *)&((xE4 *)a3)[v27] + 0x54)) {
                        char v28;
                        if (t9 > *(char *)((char *)((char *)a1 + 0x38) + v27 + 0x3)) {
                            v28 = t9;
                        } else {
                            v28 = *(char *)((char *)((char *)a1 + 0x38) + v27 + 0x3);
                        }
                        *(unsigned char *)((char *)((char *)a1 + 0x38) + v27 + 0x3) = v28;
                        *(unsigned char *)((char *)(t6 + v27) + 0x3) = 0;
                    }
                    if (t9 == 2 && *(int *)((char *)v26 + 0xc) <= *(int *)((char *)&((xE8 *)a3)[v27] + 0xc) && *(int *)((char *)v26 + 0x18) >= *(int *)((char *)&((xE8 *)a3)[v27] + 0x10)) {
                        *(unsigned char *)((char *)((char *)a1 + 0x38) + v27 + 0x3) = t9;
                        *(unsigned char *)((char *)(t6 + v27) + 0x3) = 0;
                    }
                    if ((signed char)(*(char *)((char *)(t6 + v27) + 0x3) == 0)) {
                        int v29 = *(int *)((char *)v26 + 0xc);
                        if (*(int *)((char *)&((xE4 *)((char *)a1 + 0x38))[v27] + 0xc) > v29) {
                            v29 = *(int *)((char *)&((xE4 *)((char *)a1 + 0x38))[v27] + 0xc);
                        }
                        *(int *)((char *)&((xE4 *)((char *)a1 + 0x38))[v27] + 0xc) = v29;
                        int v30 = *(int *)((char *)v26 + 0x18);
                        if (*(int *)((char *)&((xE4 *)((char *)a1 + 0x38))[v27] + 0x18) < v30) {
                            v30 = *(int *)((char *)&((xE4 *)((char *)a1 + 0x38))[v27] + 0x18);
                        }
                        *(int *)((char *)&((xE4 *)((char *)a1 + 0x38))[v27] + 0x18) = v30;
                    }
                    v26 += 4;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8042F29C, size 0x2A0, hkpMoppAssemblerCutInfo::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__23hkpMoppAssemblerCutInfoFRC23hkpMoppAssemblerCutInfoPC15hkpMoppTreeNodeRCQ211hkpMoppCode8CodeInfo(void *a0, void *a1, void *a2, const hkpMoppCode::CodeInfo *a3) {
    int t1 = *(int *)((char *)a2 + 0x28) - *(int *)((char *)a2 + 0x24);
    unsigned char t2 = *(unsigned char *)((char *)a1 + 0x4);
    int t3 = *(int *)((char *)a1 + 0x8);
    int t4 = *(int *)((char *)a1 + 0xc);
    int t5 = *(int *)((char *)a1 + 0x10);
    int t6 = *(int *)((char *)a1 + 0x14);
    int t7 = *(int *)((char *)a1 + 0x18);
    int t8 = *(int *)((char *)a1 + 0x1c);
    int t9 = *(int *)((char *)a1 + 0x20);
    int t10 = *(int *)((char *)a1 + 0x24);
    int t11 = *(int *)((char *)a1 + 0x28);
    int t12 = *(int *)((char *)a1 + 0x2c);
    int t13 = *(int *)((char *)a1 + 0x30);
    int t14 = *(int *)((char *)a1 + 0x34);
    int t15 = *(int *)((char *)a1 + 0x40);
    int t16 = *(int *)((char *)a1 + 0x44);
    int t17 = *(int *)((char *)a2 + 0x2c);
    *(int *)a0 = *(int *)a1;
    *(unsigned char *)((char *)a0 + 0x4) = t2;
    *(int *)((char *)a0 + 0x8) = t3;
    *(int *)((char *)a0 + 0xc) = t4;
    *(int *)((char *)a0 + 0x10) = t5;
    *(int *)((char *)a0 + 0x14) = t6;
    *(int *)((char *)a0 + 0x18) = t7;
    *(int *)((char *)a0 + 0x1c) = t8;
    *(int *)((char *)a0 + 0x20) = t9;
    *(int *)((char *)a0 + 0x24) = t10;
    *(int *)((char *)a0 + 0x28) = t11;
    *(int *)((char *)a0 + 0x2c) = t12;
    *(int *)((char *)a0 + 0x30) = t13;
    *(int *)((char *)a0 + 0x34) = t14;
    *(int *)((char *)a0 + 0x38) = t1;
    *(int *)((char *)a0 + 0x3c) = t17;
    *(int *)((char *)a0 + 0x40) = t15;
    *(int *)((char *)a0 + 0x44) = t16;
    for (int v1 = 0; v1 < *(int *)((char *)a2 + 0x2c); v1++) {
        int t18 = *(int *)((char *)&((xE4 *)a2)[v1] + 0x30);
        int t19 = *(int *)((char *)&((xE4 *)a2)[v1] + 0x34);
        *(int *)((char *)&((xE4 *)a0)[v1] + 0x40) = t18;
        *(int *)((char *)&((xE4 *)a0)[v1] + 0x44) = t19 - t18;
    }
    int v2 = 0;
    for (int v3 = 0; v3 < 3; v3++) {
        float t20 = (*(float *)((char *)&((xE8 *)a2)[v3] + 0xc) - ((float *)a3)[v3]) * *(float *)((char *)a3 + 0xc);
        int t21 = hkFloorToInt__6hkMathFf(t20);
        float t22 = *(float *)((char *)&((xE8 *)a2)[v3] + 0x10) - ((float *)a3)[v3];
        *(int *)((char *)&((xE8 *)a0)[v3] + 0xc) = t21;
        float t23 = t22 * *(float *)((char *)a3 + 0xc);
        int t24 = hkFloorToInt__6hkMathFf(t23);
        *(int *)((char *)&((xE8 *)a0)[v3] + 0x10) = t24 + 1;
        int v4;
        if (v2 > t24 + 1 - *(int *)((char *)&((xE8 *)a0)[v3] + 0xc)) {
            v4 = v2;
        } else {
            v4 = t24 + 1 - *(int *)((char *)&((xE8 *)a0)[v3] + 0xc);
        }
        v2 = v4;
    }
    *(int *)a0 = *(int *)a1 + 1;
    int v5 = *(int *)((char *)a0 + 0x18) - *(int *)((char *)a0 + 0x14);
    *(unsigned char *)((char *)a0 + 0x4) = 0;
    if (*(int *)((char *)a0 + 0x10) - *(int *)((char *)a0 + 0xc) > v5) {
        v5 = *(int *)((char *)a0 + 0x10) - *(int *)((char *)a0 + 0xc);
    }
    int v6 = *(int *)((char *)a0 + 0x20) - *(int *)((char *)a0 + 0x1c);
    if (v5 > v6) {
        v6 = v5;
    }
    int v7 = v6;
    int v8 = 0;
    while (v7) {
        v7 = (unsigned int)v7 >> 1;
        v8++;
    }
    int v9 = 0;
    int v10 = v6 + (1 << v8 - 4);
    while (v10) {
        v9++;
        v10 = (unsigned int)v10 >> 1;
    }
    int v11 = -1;
    if (v9 > -1) {
        v11 = v9;
    }
    int v12 = v6 + (1 << v8 - 4);
    int v13 = 0;
    while (v12) {
        v12 = (unsigned int)v12 >> 1;
        v13++;
    }
    if (v13 > v11) {
        v11 = v13;
    }
    int v14 = v6 + (1 << v8 - 4);
    int v15 = 0;
    while (v14) {
        v14 = (unsigned int)v14 >> 1;
        v15++;
    }
    if (v15 > v11) {
        v11 = v15;
    }
    int v16 = 24;
    if (v11 <= 24) {
        v16 = v11;
    }
    *(int *)((char *)a0 + 0x8) = v16;
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x8042F53C, size 0x8C, hkpMoppDefaultAssembler::initTopDown. Compiles, but does not match the original code.
extern "C" void initTopDown__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR30hkpMoppAssemblerRescaleCommand(void *self, void *a1, void *a2, void *a3, void *a4) {
    if ((signed char)(*(char *)((char *)a1 + 0x3a) == 1)) {
        recalcRescale__23hkpMoppDefaultAssemblerFRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR30hkpMoppAssemblerRescaleCommand(self, a2, a3, a4);
    }
    calcReoffset__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(self, a1, a2, a3);
}
#endif

#ifdef NON_MATCHING
// 0x8042F5C8, size 0x80C, hkpMoppDefaultAssembler::assemblesubNode. Compiles, but does not match the original code.
extern "C" int assemblesubNode__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(void *a0, void *a1, void *a2, void *a3) {
    if (*(char *)((char *)a1 + 0x38)) {
        return 3;
    }
    int v5 = 0;
    int v6 = 0;
    if (*(int *)a3 <= *(int *)((char *)a0 + 0x18) && !(*(int *)a3 % *(int *)((char *)a0 + 0x60))) {
        v6 = 1;
    }
    if (v6 && (signed char)(*(char *)((char *)a3 + 0x4) == 0)) {
        v5 = 1;
    }
    if (v5) {
        *(unsigned char *)((char *)a3 + 0x4) = 1;
        int v7 = -1;
        int t1 = *(int *)((char *)a0 + 0x18);
        int v8 = v7;
        while (!*(char *)((char *)a1 + 0x38)) {
            int t2 = *(int *)((char *)*(void **)((char *)a0 + 0x10) + 0xc);
            int tmp4[21];
            tmp4[0] = *(int *)a3;
            *(unsigned char *)((char *)tmp4 + 0x4) = *(unsigned char *)((char *)a3 + 0x4);
            tmp4[2] = *(int *)((char *)a3 + 0x8);
            tmp4[4] = *(int *)((char *)a3 + 0x10);
            tmp4[3] = *(int *)((char *)a3 + 0xc);
            tmp4[6] = *(int *)((char *)a3 + 0x18);
            tmp4[5] = *(int *)((char *)a3 + 0x14);
            tmp4[8] = *(int *)((char *)a3 + 0x20);
            tmp4[7] = *(int *)((char *)a3 + 0x1c);
            tmp4[9] = *(int *)((char *)a3 + 0x24);
            tmp4[11] = *(int *)((char *)a3 + 0x2c);
            tmp4[10] = *(int *)((char *)a3 + 0x28);
            tmp4[12] = *(int *)((char *)a3 + 0x30);
            tmp4[13] = *(int *)((char *)a3 + 0x34);
            tmp4[14] = *(int *)((char *)a3 + 0x38);
            tmp4[15] = *(int *)((char *)a3 + 0x3c);
            tmp4[16] = *(int *)((char *)a3 + 0x40);
            tmp4[17] = *(int *)((char *)a3 + 0x44);
            v7 = assemblesubNode__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(a0, a1, a2, tmp4);
            if (*(int *)((char *)a0 + 0x28) > *(int *)((char *)a0 + 0x24)) {
                v8 = v7;
                break;
            }
            if (t2 == *(int *)((char *)*(void **)((char *)a0 + 0x10) + 0xc)) {
                if (*(int *)((char *)a0 + 0x18) < 0) {
                    v8 = v7;
                    break;
                }
                *(int *)((char *)a0 + 0x18) -= *(int *)((char *)a0 + 0x60);
            }
            v8 = v7;
        }
        *(int *)((char *)a0 + 0x18) = t1;
        *(unsigned char *)((char *)a3 + 0x4) = 0;
        return v8;
    }
    if (*(char *)((char *)a1 + 0x4)) {
        fixScale__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNode(a0, a1);
        int t4 = shouldAssemble__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfo(a0, a1, a3);
        if (!!(signed char)((unsigned int)t4 >> 24)) {
            return assembleCutAndTerminalCommand__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(a0, a1, a2, a3);
        }
        return -1;
    }
    int tmp1;
    *((unsigned char *)&tmp1) = 0;
    initTopDown__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR30hkpMoppAssemblerRescaleCommand(a0, a1, a2, a3, &tmp1);
    void *t6 = *(void **)((char *)a1 + 0x74);
    int v9 = -1;
    int v10 = -1;
    if (t6) {
        int tmp3[18];
        tmp3[0] = *(int *)a3;
        *(unsigned char *)((char *)tmp3 + 0x4) = *(unsigned char *)((char *)a3 + 0x4);
        tmp3[2] = *(int *)((char *)a3 + 0x8);
        tmp3[4] = *(int *)((char *)a3 + 0x10);
        tmp3[3] = *(int *)((char *)a3 + 0xc);
        tmp3[6] = *(int *)((char *)a3 + 0x18);
        tmp3[5] = *(int *)((char *)a3 + 0x14);
        tmp3[8] = *(int *)((char *)a3 + 0x20);
        tmp3[7] = *(int *)((char *)a3 + 0x1c);
        tmp3[9] = *(int *)((char *)a3 + 0x24);
        tmp3[11] = *(int *)((char *)a3 + 0x2c);
        tmp3[10] = *(int *)((char *)a3 + 0x28);
        tmp3[12] = *(int *)((char *)a3 + 0x30);
        tmp3[13] = *(int *)((char *)a3 + 0x34);
        tmp3[14] = *(int *)((char *)a3 + 0x38);
        tmp3[15] = *(int *)((char *)a3 + 0x3c);
        tmp3[16] = *(int *)((char *)a3 + 0x40);
        tmp3[17] = *(int *)((char *)a3 + 0x44);
        tmp3[14] = *(int *)((char *)t6 + 0x28) - *(int *)((char *)t6 + 0x24);
        tmp3[15] = *(int *)((char *)t6 + 0x2c);
        for (int v11 = 0; v11 < *(int *)((char *)t6 + 0x2c); v11++) {
            (&tmp3[v11])[16] = *(int *)((char *)&((xE4 *)t6)[v11] + 0x30);
            (&tmp3[v11])[17] = *(int *)((char *)&((xE4 *)t6)[v11] + 0x34) - *(int *)((char *)&((xE4 *)t6)[v11] + 0x30);
        }
        int v12 = 0;
        for (int v13 = 0; v13 < 3; v13++) {
            float t7 = (*(float *)((char *)&((xE8 *)t6)[v13] + 0xc) - ((float *)((char *)a0 + 0x30))[v13]) * *(float *)((char *)a0 + 0x3c);
            int t8 = hkFloorToInt__6hkMathFf(t7);
            *(int *)((char *)&((xE8 *)tmp3)[v13] + 0xc) = t8;
            float t9 = (*(float *)((char *)&((xE8 *)t6)[v13] + 0x10) - ((float *)((char *)a0 + 0x30))[v13]) * *(float *)((char *)a0 + 0x3c);
            int t10 = hkFloorToInt__6hkMathFf(t9);
            *(int *)((char *)&((xE8 *)tmp3)[v13] + 0x10) = t10 + 1;
            int v14;
            if (v12 > t10 + 1 - *(int *)((char *)&((xE8 *)tmp3)[v13] + 0xc)) {
                v14 = v12;
            } else {
                v14 = t10 + 1 - *(int *)((char *)&((xE8 *)tmp3)[v13] + 0xc);
            }
            v12 = v14;
        }
        tmp3[0] = *(int *)a3 + 1;
        int v15 = tmp3[6] - tmp3[5];
        *(unsigned char *)((char *)tmp3 + 0x4) = 0;
        if (tmp3[4] - tmp3[3] > v15) {
            v15 = tmp3[4] - tmp3[3];
        }
        int v16 = tmp3[8] - tmp3[7];
        if (v15 > v16) {
            v16 = v15;
        }
        int v17 = v16;
        int v18 = 0;
        while (v17) {
            v17 = (unsigned int)v17 >> 1;
            v18++;
        }
        int v19 = v16 + (1 << v18 - 4);
        int v20 = 0;
        while (v19) {
            v19 = (unsigned int)v19 >> 1;
            v20++;
        }
        int v21 = -1;
        if (v20 > -1) {
            v21 = v20;
        }
        int v22 = v16 + (1 << v18 - 4);
        int v23 = 0;
        while (v22) {
            v22 = (unsigned int)v22 >> 1;
            v23++;
        }
        if (v23 > v21) {
            v21 = v23;
        }
        int v24 = v16 + (1 << v18 - 4);
        int v25 = 0;
        while (v24) {
            v24 = (unsigned int)v24 >> 1;
            v25++;
        }
        if (v25 > v21) {
            v21 = v25;
        }
        int v26 = 24;
        if (v21 <= 24) {
            v26 = v21;
        }
        tmp3[2] = v26;
        int t11 = assemblesubNode__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(a0, t6, a3, tmp3);
        v9 = t11;
        if (t11 >= 0) {
            releaseNode__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNode(a0, t6);
        }
    }
    void *t12 = *(void **)((char *)a1 + 0x70);
    if (t12) {
        int tmp2[18];
        tmp2[0] = *(int *)a3;
        *(unsigned char *)((char *)tmp2 + 0x4) = *(unsigned char *)((char *)a3 + 0x4);
        tmp2[2] = *(int *)((char *)a3 + 0x8);
        tmp2[4] = *(int *)((char *)a3 + 0x10);
        tmp2[3] = *(int *)((char *)a3 + 0xc);
        tmp2[6] = *(int *)((char *)a3 + 0x18);
        tmp2[5] = *(int *)((char *)a3 + 0x14);
        tmp2[8] = *(int *)((char *)a3 + 0x20);
        tmp2[7] = *(int *)((char *)a3 + 0x1c);
        tmp2[9] = *(int *)((char *)a3 + 0x24);
        tmp2[11] = *(int *)((char *)a3 + 0x2c);
        tmp2[10] = *(int *)((char *)a3 + 0x28);
        tmp2[12] = *(int *)((char *)a3 + 0x30);
        tmp2[13] = *(int *)((char *)a3 + 0x34);
        tmp2[14] = *(int *)((char *)a3 + 0x38);
        tmp2[15] = *(int *)((char *)a3 + 0x3c);
        tmp2[16] = *(int *)((char *)a3 + 0x40);
        tmp2[17] = *(int *)((char *)a3 + 0x44);
        tmp2[14] = *(int *)((char *)t12 + 0x28) - *(int *)((char *)t12 + 0x24);
        tmp2[15] = *(int *)((char *)t12 + 0x2c);
        for (int v27 = 0; v27 < *(int *)((char *)t12 + 0x2c); v27++) {
            (&tmp2[v27])[16] = *(int *)((char *)&((xE4 *)t12)[v27] + 0x30);
            (&tmp2[v27])[17] = *(int *)((char *)&((xE4 *)t12)[v27] + 0x34) - *(int *)((char *)&((xE4 *)t12)[v27] + 0x30);
        }
        int v28 = 0;
        for (int v29 = 0; v29 < 3; v29++) {
            float t13 = (*(float *)((char *)&((xE8 *)t12)[v29] + 0xc) - ((float *)((char *)a0 + 0x30))[v29]) * *(float *)((char *)a0 + 0x3c);
            int t14 = hkFloorToInt__6hkMathFf(t13);
            *(int *)((char *)&((xE8 *)tmp2)[v29] + 0xc) = t14;
            float t15 = (*(float *)((char *)&((xE8 *)t12)[v29] + 0x10) - ((float *)((char *)a0 + 0x30))[v29]) * *(float *)((char *)a0 + 0x3c);
            int t16 = hkFloorToInt__6hkMathFf(t15);
            *(int *)((char *)&((xE8 *)tmp2)[v29] + 0x10) = t16 + 1;
            int v30;
            if (v28 > t16 + 1 - *(int *)((char *)&((xE8 *)tmp2)[v29] + 0xc)) {
                v30 = v28;
            } else {
                v30 = t16 + 1 - *(int *)((char *)&((xE8 *)tmp2)[v29] + 0xc);
            }
            v28 = v30;
        }
        tmp2[0] = *(int *)a3 + 1;
        int v31 = tmp2[6] - tmp2[5];
        *(unsigned char *)((char *)tmp2 + 0x4) = 0;
        if (tmp2[4] - tmp2[3] > v31) {
            v31 = tmp2[4] - tmp2[3];
        }
        int v32 = tmp2[8] - tmp2[7];
        if (v31 > v32) {
            v32 = v31;
        }
        int v33 = v32;
        int v34 = 0;
        while (v33) {
            v33 = (unsigned int)v33 >> 1;
            v34++;
        }
        int v35 = v32 + (1 << v34 - 4);
        int v36 = 0;
        while (v35) {
            v35 = (unsigned int)v35 >> 1;
            v36++;
        }
        int v37 = -1;
        if (v36 > -1) {
            v37 = v36;
        }
        int v38 = v32 + (1 << v34 - 4);
        int v39 = 0;
        while (v38) {
            v38 = (unsigned int)v38 >> 1;
            v39++;
        }
        if (v39 > v37) {
            v37 = v39;
        }
        int v40 = v32 + (1 << v34 - 4);
        int v41 = 0;
        while (v40) {
            v40 = (unsigned int)v40 >> 1;
            v41++;
        }
        if (v41 > v37) {
            v37 = v41;
        }
        int v42 = 24;
        if (v37 <= 24) {
            v42 = v37;
        }
        tmp2[2] = v42;
        int t17 = assemblesubNode__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(a0, t12, a3, tmp2);
        v10 = t17;
        if (t17 >= 0) {
            releaseNode__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNode(a0, t12);
        }
    }
    if (v10 < 0 || v9 < 0) {
        return -1;
    }
    int t18 = shouldAssemble__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfo(a0, a1, a3);
    if (!(signed char)((unsigned int)t18 >> 24)) {
        return -1;
    }
    (*(int *)((char *)a0 + 0x28))++;
    int t19 = assembleNonTerminalCommand__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR30hkpMoppAssemblerRescaleCommand(a0, a1, a2, a3, &tmp1);
    return t19 + (v9 + v10);
}
#endif

// 0x8042FDD4, size 0x8, hkpMoppCodeGenerator::getPos
extern "C" int getPos__20hkpMoppCodeGeneratorFv(void *self) {
    return *(int *)((char *)self + 0xc);
}

// 0x8042FDDC, size 0xE54, TODO: calcChunkPoints__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR11hkArray<Ui>
// 0x80430C30, size 0x18, hkArray<..>::constructor
hkArray<unsigned int>::hkArray() {
    this->m_data = 0;
    this->m_size = 0;
    this->m_capacityAndFlags = 0x80000000;
}

// 0x80430C48, size 0x5C, hkArray<..>::expandOne: instance of a class template, made by instances_hkpMoppDefaultAssembler below
#ifdef NON_MATCHING
// 0x80430CA4, size 0x158, hkpMoppDefaultAssembler::calcTerminalIdsForChunks. Compiles, but does not match the original code.
extern "C" int calcTerminalIdsForChunks__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeii(void *a0, void *a1, int a2, int a3) {
    int v1 = a2;
    *(unsigned char *)((char *)a1 + 0x38) = 0;
    int v2;
    if (*(int *)((char *)a1 + 0x40) >= 0) {
        v1 = *(int *)((char *)a1 + 0x40);
        v2 = 0;
    } else {
        v2 = a3;
    }
    if (*(int *)((char *)*(void **)((char *)a0 + 0x14) + 0x1c)) {
        *(int *)((char *)a1 + 0x24) = v2;
    }
    if (*(char *)((char *)a1 + 0x4)) {
        if (*(int *)((char *)*(void **)((char *)a0 + 0x14) + 0x1c)) {
            *(int *)((char *)*(void **)((char *)a1 + 0x60) + 0x10) = *(int *)*(void **)((char *)a1 + 0x60);
            void *t1 = *(void **)((char *)a0 + 0x14);
            if (*(int *)((char *)t1 + 0x8) == (*(int *)((char *)t1 + 0xc) & 0x3fffffff)) {
                _reserveMore__11hkArrayUtilFPvi((void *)((char *)t1 + 0x4), 8);
            }
            int t3 = *(int *)((char *)t1 + 0x4) + ((*(int *)((char *)t1 + 0x8))++ << 3);
            *(int *)((char *)t3 + 0x4) = (v1 << 8) | v2;
            *(int *)t3 = *(int *)*(void **)((char *)a1 + 0x60);
            *(int *)*(void **)((char *)a1 + 0x60) = v2;
            v2++;
        }
    } else {
        int t4 = *(int *)((char *)a1 + 0x74);
        int t5 = calcTerminalIdsForChunks__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeii(a0, (void *)t4, v1, v2);
        int t6 = *(int *)((char *)a1 + 0x70);
        v2 = calcTerminalIdsForChunks__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeii(a0, (void *)t6, v1, t5);
    }
    if (*(int *)((char *)*(void **)((char *)a0 + 0x14) + 0x1c)) {
        *(int *)((char *)a1 + 0x24) = 0;
        *(int *)((char *)a1 + 0x28) = v2;
    }
    if (*(int *)((char *)a1 + 0x40) >= 0) {
        return a3;
    }
    return v2;
}
#endif

// 0x80430DFC, size 0x37C, TODO: copyCodeAndEmbedTerminals__FP24hkpMoppCompilerChunkInfoP20hkpMoppCodeGeneratorP20hkpMoppCodeGeneratorR11hkArray<Ui>
// 0x80431178, size 0x904, TODO: assembleSubNodeIntoChunks__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoiR11hkArray<Ui>
// 0x80431A7C, size 0x10, hkArray<..>::__vc: instance of a class template, made by instances_hkpMoppDefaultAssembler below
// 0x80431A8C, size 0x78, hkpMoppDefaultAssembler::calcReoffset
static inline int *calcReoffset__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo_inl1(void *t1) {
    return (int *)((char *)t1 + 0x38);
}
extern "C" void calcReoffset__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(void *a0, void *a1, void *a2, void *a3) {
    int *t2 = (int *)((char *)a3 + 0x34);
    *t2 = *(int *)((char *)a2 + 0x34);
    int *t3 = (int *)((char *)a1 + 0x24);
    if ((unsigned int)(*t3 - *t2 + *calcReoffset__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo_inl1(a3)) < 32) {
        return;
    }
    if ((unsigned int)*calcReoffset__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo_inl1(a3) <= 2) {
        if ((unsigned int)(*t3 - *t2 + *calcReoffset__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo_inl1(a3)) < 256) {
            return;
        }
    }
    int *t4 = (int *)((char *)a2 + 0x38);
    if ((unsigned int)*calcReoffset__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo_inl1(a3) >= 32 || (unsigned int)*t4 < 32) {
        if ((unsigned int)*calcReoffset__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo_inl1(a3) >= 256 || (unsigned int)*t4 < 256) {
            if ((unsigned int)*calcReoffset__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo_inl1(a3) >= 0x10000) {
                return;
            }
            if ((unsigned int)*t4 < 0x10000) {
                return;
            }
        }
    }
    *t2 = *t3;
}

// 0x80431B04, size 0x3E8, hkpMoppDefaultAssembler::addProperty
extern "C" void addProperty__23hkpMoppDefaultAssemblerFii(void *a0, int a1, int a2) {
    if (a2 < 0) {
        void *t1 = *(void **)((char *)a0 + 0x10);
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = a2;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (a2 >> 8) & 255;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (a2 >> 16) & 255;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (unsigned int)a2 >> 24;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = a1 + 104;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
    } else if (a2 < 256) {
        void *t2 = *(void **)((char *)a0 + 0x10);
        *(unsigned char *)(*(char **)((char *)t2 + 0x10) + ((*(int *)((char *)t2 + 0x8) - *(int *)((char *)t2 + 0xc)) - 0x1)) = a2;
        (*(int *)((char *)t2 + 0xc))++;
        if (*(int *)((char *)t2 + 0xc) >= *(int *)((char *)t2 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t2);
        }
        *(unsigned char *)(*(char **)((char *)t2 + 0x10) + ((*(int *)((char *)t2 + 0x8) - *(int *)((char *)t2 + 0xc)) - 0x1)) = a1 + 96;
        (*(int *)((char *)t2 + 0xc))++;
        if (*(int *)((char *)t2 + 0xc) >= *(int *)((char *)t2 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t2);
        }
    } else if (a2 < 0x10000) {
        void *t3 = *(void **)((char *)a0 + 0x10);
        *(unsigned char *)(*(char **)((char *)t3 + 0x10) + ((*(int *)((char *)t3 + 0x8) - *(int *)((char *)t3 + 0xc)) - 0x1)) = a2;
        (*(int *)((char *)t3 + 0xc))++;
        if (*(int *)((char *)t3 + 0xc) >= *(int *)((char *)t3 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t3);
        }
        *(unsigned char *)(*(char **)((char *)t3 + 0x10) + ((*(int *)((char *)t3 + 0x8) - *(int *)((char *)t3 + 0xc)) - 0x1)) = a2 >> 8;
        (*(int *)((char *)t3 + 0xc))++;
        if (*(int *)((char *)t3 + 0xc) >= *(int *)((char *)t3 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t3);
        }
        *(unsigned char *)(*(char **)((char *)t3 + 0x10) + ((*(int *)((char *)t3 + 0x8) - *(int *)((char *)t3 + 0xc)) - 0x1)) = a1 + 100;
        (*(int *)((char *)t3 + 0xc))++;
        if (*(int *)((char *)t3 + 0xc) >= *(int *)((char *)t3 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t3);
        }
    } else {
        void *t4 = *(void **)((char *)a0 + 0x10);
        *(unsigned char *)(*(char **)((char *)t4 + 0x10) + ((*(int *)((char *)t4 + 0x8) - *(int *)((char *)t4 + 0xc)) - 0x1)) = a2;
        (*(int *)((char *)t4 + 0xc))++;
        if (*(int *)((char *)t4 + 0xc) >= *(int *)((char *)t4 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t4);
        }
        *(unsigned char *)(*(char **)((char *)t4 + 0x10) + ((*(int *)((char *)t4 + 0x8) - *(int *)((char *)t4 + 0xc)) - 0x1)) = (a2 >> 8) & 255;
        (*(int *)((char *)t4 + 0xc))++;
        if (*(int *)((char *)t4 + 0xc) >= *(int *)((char *)t4 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t4);
        }
        *(unsigned char *)(*(char **)((char *)t4 + 0x10) + ((*(int *)((char *)t4 + 0x8) - *(int *)((char *)t4 + 0xc)) - 0x1)) = (a2 >> 16) & 255;
        (*(int *)((char *)t4 + 0xc))++;
        if (*(int *)((char *)t4 + 0xc) >= *(int *)((char *)t4 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t4);
        }
        *(unsigned char *)(*(char **)((char *)t4 + 0x10) + ((*(int *)((char *)t4 + 0x8) - *(int *)((char *)t4 + 0xc)) - 0x1)) = (unsigned int)a2 >> 24;
        (*(int *)((char *)t4 + 0xc))++;
        if (*(int *)((char *)t4 + 0xc) >= *(int *)((char *)t4 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t4);
        }
        *(unsigned char *)(*(char **)((char *)t4 + 0x10) + ((*(int *)((char *)t4 + 0x8) - *(int *)((char *)t4 + 0xc)) - 0x1)) = a1 + 104;
        (*(int *)((char *)t4 + 0xc))++;
        if (*(int *)((char *)t4 + 0xc) >= *(int *)((char *)t4 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t4);
        }
    }
}

// 0x80431EEC, size 0xE8, hkpMoppDefaultAssembler::addJumpChunk
extern "C" int addJumpChunk__23hkpMoppDefaultAssemblerFi(void *a0, int a1) {
    void *t1 = *(void **)((char *)a0 + 0x10);
    *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = a1;
    (*(int *)((char *)t1 + 0xc))++;
    if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t1);
    }
    *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = a1 >> 8;
    (*(int *)((char *)t1 + 0xc))++;
    if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t1);
    }
    *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = 12;
    (*(int *)((char *)t1 + 0xc))++;
    if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t1);
    }
    return 3;
}

// 0x80431FD4, size 0x170, hkpMoppDefaultAssembler::addDataOffset
extern "C" int addDataOffset__23hkpMoppDefaultAssemblerFii(void *a0, int a1, int a2) {
    void *t1 = *(void **)((char *)a0 + 0x10);
    *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = a2;
    int t2 = *(int *)((char *)t1 + 0xc) + 1;
    *(int *)((char *)t1 + 0xc) = t2;
    if (t2 >= *(int *)((char *)t1 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t1);
    }
    void *t3 = *(void **)((char *)a0 + 0x10);
    *(unsigned char *)(*(char **)((char *)t3 + 0x10) + ((*(int *)((char *)t3 + 0x8) - *(int *)((char *)t3 + 0xc)) - 0x1)) = (a2 >> 8) & 255;
    int t4 = *(int *)((char *)t3 + 0xc) + 1;
    *(int *)((char *)t3 + 0xc) = t4;
    if (t4 >= *(int *)((char *)t3 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t3);
    }
    void *t5 = *(void **)((char *)a0 + 0x10);
    *(unsigned char *)(*(char **)((char *)t5 + 0x10) + ((*(int *)((char *)t5 + 0x8) - *(int *)((char *)t5 + 0xc)) - 0x1)) = a1;
    int t6 = *(int *)((char *)t5 + 0xc) + 1;
    *(int *)((char *)t5 + 0xc) = t6;
    if (t6 >= *(int *)((char *)t5 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t5);
    }
    *(unsigned char *)(*(char **)((char *)t5 + 0x10) + ((*(int *)((char *)t5 + 0x8) - *(int *)((char *)t5 + 0xc)) - 0x1)) = a1 >> 8;
    int t7 = *(int *)((char *)t5 + 0xc) + 1;
    *(int *)((char *)t5 + 0xc) = t7;
    if (t7 >= *(int *)((char *)t5 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t5);
    }
    *(unsigned char *)(*(char **)((char *)t5 + 0x10) + ((*(int *)((char *)t5 + 0x8) - *(int *)((char *)t5 + 0xc)) - 0x1)) = 13;
    int t8 = *(int *)((char *)t5 + 0xc) + 1;
    *(int *)((char *)t5 + 0xc) = t8;
    if (t8 >= *(int *)((char *)t5 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t5);
    }
    return 5;
}

#ifdef NON_MATCHING
// 0x80432144, size 0x128, hkpMoppDefaultAssembler::addRescale. Compiles, but does not match the original code.
extern "C" void addRescale__23hkpMoppDefaultAssemblerFRC30hkpMoppAssemblerRescaleCommand(void *a0, void *a1) {
    void *t1 = *(void **)((char *)a0 + 0x10);
    *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = *(int *)((char *)a1 + 0x10);
    int t2 = *(int *)((char *)t1 + 0xc) + 1;
    *(int *)((char *)t1 + 0xc) = t2;
    if (t2 >= *(int *)((char *)t1 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t1);
    }
    void *t3 = *(void **)((char *)a0 + 0x10);
    *(unsigned char *)(*(char **)((char *)t3 + 0x10) + ((*(int *)((char *)t3 + 0x8) - *(int *)((char *)t3 + 0xc)) - 0x1)) = *(int *)((char *)a1 + 0xc);
    int t4 = *(int *)((char *)t3 + 0xc) + 1;
    *(int *)((char *)t3 + 0xc) = t4;
    if (t4 >= *(int *)((char *)t3 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t3);
    }
    void *t5 = *(void **)((char *)a0 + 0x10);
    *(unsigned char *)(*(char **)((char *)t5 + 0x10) + ((*(int *)((char *)t5 + 0x8) - *(int *)((char *)t5 + 0xc)) - 0x1)) = *(int *)((char *)a1 + 0x8);
    int t6 = *(int *)((char *)t5 + 0xc) + 1;
    *(int *)((char *)t5 + 0xc) = t6;
    if (t6 >= *(int *)((char *)t5 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t5);
    }
    void *t7 = *(void **)((char *)a0 + 0x10);
    *(unsigned char *)(*(char **)((char *)t7 + 0x10) + ((*(int *)((char *)t7 + 0x8) - *(int *)((char *)t7 + 0xc)) - 0x1)) = *(int *)((char *)a1 + 0x4);
    int t8 = *(int *)((char *)t7 + 0xc) + 1;
    *(int *)((char *)t7 + 0xc) = t8;
    if (t8 >= *(int *)((char *)t7 + 0x8)) {
        resize__20hkpMoppCodeGeneratorFv(t7);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8043226C, size 0x2A4, hkpMoppDefaultAssembler::addTermIdOffset. Compiles, but does not match the original code.
extern "C" void addTermIdOffset__23hkpMoppDefaultAssemblerFUi(void *a0, unsigned int a1) {
    if (a1 < 256) {
        void *t1 = *(void **)((char *)a0 + 0x10);
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = a1;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = 9;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
    } else if (a1 < 0x10000) {
        void *t2 = *(void **)((char *)a0 + 0x10);
        *(unsigned char *)(*(char **)((char *)t2 + 0x10) + ((*(int *)((char *)t2 + 0x8) - *(int *)((char *)t2 + 0xc)) - 0x1)) = a1;
        (*(int *)((char *)t2 + 0xc))++;
        if (*(int *)((char *)t2 + 0xc) >= *(int *)((char *)t2 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t2);
        }
        *(unsigned char *)(*(char **)((char *)t2 + 0x10) + ((*(int *)((char *)t2 + 0x8) - *(int *)((char *)t2 + 0xc)) - 0x1)) = a1 >> 8;
        (*(int *)((char *)t2 + 0xc))++;
        if (*(int *)((char *)t2 + 0xc) >= *(int *)((char *)t2 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t2);
        }
        *(unsigned char *)(*(char **)((char *)t2 + 0x10) + ((*(int *)((char *)t2 + 0x8) - *(int *)((char *)t2 + 0xc)) - 0x1)) = 10;
        (*(int *)((char *)t2 + 0xc))++;
        if (*(int *)((char *)t2 + 0xc) >= *(int *)((char *)t2 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t2);
        }
    } else {
        void *t3 = *(void **)((char *)a0 + 0x10);
        *(unsigned char *)(*(char **)((char *)t3 + 0x10) + ((*(int *)((char *)t3 + 0x8) - *(int *)((char *)t3 + 0xc)) - 0x1)) = a1;
        (*(int *)((char *)t3 + 0xc))++;
        if (*(int *)((char *)t3 + 0xc) >= *(int *)((char *)t3 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t3);
        }
        *(unsigned char *)(*(char **)((char *)t3 + 0x10) + ((*(int *)((char *)t3 + 0x8) - *(int *)((char *)t3 + 0xc)) - 0x1)) = (a1 >> 8) & 255;
        (*(int *)((char *)t3 + 0xc))++;
        if (*(int *)((char *)t3 + 0xc) >= *(int *)((char *)t3 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t3);
        }
        *(unsigned char *)(*(char **)((char *)t3 + 0x10) + ((*(int *)((char *)t3 + 0x8) - *(int *)((char *)t3 + 0xc)) - 0x1)) = (a1 >> 16) & 255;
        (*(int *)((char *)t3 + 0xc))++;
        if (*(int *)((char *)t3 + 0xc) >= *(int *)((char *)t3 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t3);
        }
        *(unsigned char *)(*(char **)((char *)t3 + 0x10) + ((*(int *)((char *)t3 + 0x8) - *(int *)((char *)t3 + 0xc)) - 0x1)) = a1 >> 24;
        (*(int *)((char *)t3 + 0xc))++;
        if (*(int *)((char *)t3 + 0xc) >= *(int *)((char *)t3 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t3);
        }
        *(unsigned char *)(*(char **)((char *)t3 + 0x10) + ((*(int *)((char *)t3 + 0x8) - *(int *)((char *)t3 + 0xc)) - 0x1)) = 11;
        (*(int *)((char *)t3 + 0xc))++;
        if (*(int *)((char *)t3 + 0xc) >= *(int *)((char *)t3 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t3);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80432510, size 0x314, hkpMoppDefaultAssembler::addCut. Compiles, but does not match the original code.
extern "C" void addCut__23hkpMoppDefaultAssemblerFPC15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfo(void *self, void *a1, void *a2) {
    int v1 = 0;
    void *v2 = a2;
    void *v3 = a2;
    do {
        if ((signed char)(*(char *)((char *)((char *)a1 + 0x38) + v1 + 0x3) == 1)) {
            void *t1 = *(void **)((char *)self + 0x10);
            int t2 = (*(int *)((char *)v2 + 0xc) - *(int *)((char *)v3 + 0x28)) >> *(int *)((char *)a2 + 0x24);
            *(unsigned char *)((char *)(*(int *)((char *)t1 + 0x10) + (*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc))) - 0x1) = ((*(int *)((char *)v2 + 0x10) - *(int *)((char *)v3 + 0x28)) >> *(int *)((char *)a2 + 0x24)) + 1;
            int t3 = *(int *)((char *)t1 + 0xc) + 1;
            *(int *)((char *)t1 + 0xc) = t3;
            if (t3 >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
            void *t4 = *(void **)((char *)self + 0x10);
            *(unsigned char *)((char *)(*(int *)((char *)t4 + 0x10) + (*(int *)((char *)t4 + 0x8) - *(int *)((char *)t4 + 0xc))) - 0x1) = t2;
            int t5 = *(int *)((char *)t4 + 0xc) + 1;
            *(int *)((char *)t4 + 0xc) = t5;
            if (t5 >= *(int *)((char *)t4 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t4);
            }
            void *t6 = *(void **)((char *)self + 0x10);
            *(unsigned char *)((char *)(*(int *)((char *)t6 + 0x10) + (*(int *)((char *)t6 + 0x8) - *(int *)((char *)t6 + 0xc))) - 0x1) = v1 + 38;
            int t7 = *(int *)((char *)t6 + 0xc) + 1;
            *(int *)((char *)t6 + 0xc) = t7;
            if (t7 >= *(int *)((char *)t6 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t6);
            }
        }
        if ((signed char)(*(char *)((char *)((char *)a1 + 0x38) + v1 + 0x3) == 2)) {
            void *t8 = *(void **)((char *)self + 0x10);
            int t9 = *(int *)((char *)v2 + 0x10);
            int t10 = *(int *)((char *)v2 + 0xc);
            *(unsigned char *)((char *)(*(int *)((char *)t8 + 0x10) + (*(int *)((char *)t8 + 0x8) - *(int *)((char *)t8 + 0xc))) - 0x1) = t9 + 1;
            int t11 = *(int *)((char *)t8 + 0xc) + 1;
            *(int *)((char *)t8 + 0xc) = t11;
            if (t11 >= *(int *)((char *)t8 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t8);
            }
            *(unsigned char *)((char *)(*(int *)((char *)t8 + 0x10) + (*(int *)((char *)t8 + 0x8) - *(int *)((char *)t8 + 0xc))) - 0x1) = ((t9 + 1) >> 8) & 255;
            int t12 = *(int *)((char *)t8 + 0xc) + 1;
            *(int *)((char *)t8 + 0xc) = t12;
            if (t12 >= *(int *)((char *)t8 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t8);
            }
            *(unsigned char *)((char *)(*(int *)((char *)t8 + 0x10) + (*(int *)((char *)t8 + 0x8) - *(int *)((char *)t8 + 0xc))) - 0x1) = ((t9 + 1) >> 16) & 255;
            int t13 = *(int *)((char *)t8 + 0xc) + 1;
            *(int *)((char *)t8 + 0xc) = t13;
            if (t13 >= *(int *)((char *)t8 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t8);
            }
            void *t14 = *(void **)((char *)self + 0x10);
            *(unsigned char *)((char *)(*(int *)((char *)t14 + 0x10) + (*(int *)((char *)t14 + 0x8) - *(int *)((char *)t14 + 0xc))) - 0x1) = t10;
            int t15 = *(int *)((char *)t14 + 0xc) + 1;
            *(int *)((char *)t14 + 0xc) = t15;
            if (t15 >= *(int *)((char *)t14 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t14);
            }
            *(unsigned char *)((char *)(*(int *)((char *)t14 + 0x10) + (*(int *)((char *)t14 + 0x8) - *(int *)((char *)t14 + 0xc))) - 0x1) = (t10 >> 8) & 255;
            int t16 = *(int *)((char *)t14 + 0xc) + 1;
            *(int *)((char *)t14 + 0xc) = t16;
            if (t16 >= *(int *)((char *)t14 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t14);
            }
            *(unsigned char *)((char *)(*(int *)((char *)t14 + 0x10) + (*(int *)((char *)t14 + 0x8) - *(int *)((char *)t14 + 0xc))) - 0x1) = (t10 >> 16) & 255;
            int t17 = *(int *)((char *)t14 + 0xc) + 1;
            *(int *)((char *)t14 + 0xc) = t17;
            if (t17 >= *(int *)((char *)t14 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t14);
            }
            void *t18 = *(void **)((char *)self + 0x10);
            *(unsigned char *)((char *)(*(int *)((char *)t18 + 0x10) + (*(int *)((char *)t18 + 0x8) - *(int *)((char *)t18 + 0xc))) - 0x1) = v1 + 41;
            int t19 = *(int *)((char *)t18 + 0xc) + 1;
            *(int *)((char *)t18 + 0xc) = t19;
            if (t19 >= *(int *)((char *)t18 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t18);
            }
        }
        v1 = v1 + 1;
        v2 = ((char *)v2 + 0x8);
        v3 = ((char *)v3 + 0x4);
    } while (v1 < 3);
}
#endif

#ifdef NON_MATCHING
// 0x80432824, size 0x400, hkpMoppDefaultAssembler::addSplit. Compiles, but does not match the original code.
extern "C" void addSplit__23hkpMoppDefaultAssemblerFii24HK_MOPP_SPLIT_DIRECTIONSii(void *a0, int a1, int a2, int a3, int a4, int a5) {
    void *t1 = *(void **)((char *)a0 + 0x10);
    int t2 = *(int *)((char *)t1 + 0xc);
    int t3 = t2 - a5;
    if (a3 < 3) {
        int t4 = t2 - a4;
        if (t4 <= 0 && t3 <= 248) {
            if (a2 - a1 == 1) {
                int v1;
                if (t3 > 251) {
                    addJump__23hkpMoppDefaultAssemblerFUi(a0, a5);
                    v1 = *(int *)((char *)*(void **)((char *)a0 + 0x10) + 0xc);
                } else {
                    v1 = a5;
                }
                addJump__23hkpMoppDefaultAssemblerFUi(a0, a4);
                void *t6 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t6 + 0x10) + ((*(int *)((char *)t6 + 0x8) - *(int *)((char *)t6 + 0xc)) - 0x1)) = *(int *)((char *)t6 + 0xc) - v1;
                int t7 = *(int *)((char *)t6 + 0xc) + 1;
                *(int *)((char *)t6 + 0xc) = t7;
                if (t7 >= *(int *)((char *)t6 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t6);
                }
                void *t8 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t8 + 0x10) + ((*(int *)((char *)t8 + 0x8) - *(int *)((char *)t8 + 0xc)) - 0x1)) = a1;
                int t9 = *(int *)((char *)t8 + 0xc) + 1;
                *(int *)((char *)t8 + 0xc) = t9;
                if (t9 >= *(int *)((char *)t8 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t8);
                }
                void *t10 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t10 + 0x10) + ((*(int *)((char *)t10 + 0x8) - *(int *)((char *)t10 + 0xc)) - 0x1)) = a3 + 32;
                int t11 = *(int *)((char *)t10 + 0xc) + 1;
                *(int *)((char *)t10 + 0xc) = t11;
                if (t11 >= *(int *)((char *)t10 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t10);
                }
            } else {
                int v2;
                if (t3 > 251) {
                    addJump__23hkpMoppDefaultAssemblerFUi(a0, a5);
                    v2 = *(int *)((char *)*(void **)((char *)a0 + 0x10) + 0xc);
                } else {
                    v2 = a5;
                }
                addJump__23hkpMoppDefaultAssemblerFUi(a0, a4);
                void *t13 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t13 + 0x10) + ((*(int *)((char *)t13 + 0x8) - *(int *)((char *)t13 + 0xc)) - 0x1)) = *(int *)((char *)t13 + 0xc) - v2;
                int t14 = *(int *)((char *)t13 + 0xc) + 1;
                *(int *)((char *)t13 + 0xc) = t14;
                if (t14 >= *(int *)((char *)t13 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t13);
                }
                void *t15 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t15 + 0x10) + ((*(int *)((char *)t15 + 0x8) - *(int *)((char *)t15 + 0xc)) - 0x1)) = a1;
                int t16 = *(int *)((char *)t15 + 0xc) + 1;
                *(int *)((char *)t15 + 0xc) = t16;
                if (t16 >= *(int *)((char *)t15 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t15);
                }
                void *t17 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t17 + 0x10) + ((*(int *)((char *)t17 + 0x8) - *(int *)((char *)t17 + 0xc)) - 0x1)) = a2;
                int t18 = *(int *)((char *)t17 + 0xc) + 1;
                *(int *)((char *)t17 + 0xc) = t18;
                if (t18 >= *(int *)((char *)t17 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t17);
                }
                void *t19 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t19 + 0x10) + ((*(int *)((char *)t19 + 0x8) - *(int *)((char *)t19 + 0xc)) - 0x1)) = a3 + 16;
                int t20 = *(int *)((char *)t19 + 0xc) + 1;
                *(int *)((char *)t19 + 0xc) = t20;
                if (t20 >= *(int *)((char *)t19 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t19);
                }
            }
        } else {
            if (t4 < 0x10000 && t3 < 0x10000) {
                *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - t2) - 0x1)) = t3;
                int t21 = *(int *)((char *)t1 + 0xc) + 1;
                *(int *)((char *)t1 + 0xc) = t21;
                if (t21 >= *(int *)((char *)t1 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t1);
                }
                void *t22 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t22 + 0x10) + ((*(int *)((char *)t22 + 0x8) - *(int *)((char *)t22 + 0xc)) - 0x1)) = (t3 >> 8) & 255;
                int t23 = *(int *)((char *)t22 + 0xc) + 1;
                *(int *)((char *)t22 + 0xc) = t23;
                if (t23 >= *(int *)((char *)t22 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t22);
                }
                void *t24 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t24 + 0x10) + ((*(int *)((char *)t24 + 0x8) - *(int *)((char *)t24 + 0xc)) - 0x1)) = t4;
                int t25 = *(int *)((char *)t24 + 0xc) + 1;
                *(int *)((char *)t24 + 0xc) = t25;
                if (t25 >= *(int *)((char *)t24 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t24);
                }
                void *t26 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t26 + 0x10) + ((*(int *)((char *)t26 + 0x8) - *(int *)((char *)t26 + 0xc)) - 0x1)) = (t4 >> 8) & 255;
                int t27 = *(int *)((char *)t26 + 0xc) + 1;
                *(int *)((char *)t26 + 0xc) = t27;
                if (t27 >= *(int *)((char *)t26 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t26);
                }
                void *t28 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t28 + 0x10) + ((*(int *)((char *)t28 + 0x8) - *(int *)((char *)t28 + 0xc)) - 0x1)) = a1;
                int t29 = *(int *)((char *)t28 + 0xc) + 1;
                *(int *)((char *)t28 + 0xc) = t29;
                if (t29 >= *(int *)((char *)t28 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t28);
                }
                void *t30 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t30 + 0x10) + ((*(int *)((char *)t30 + 0x8) - *(int *)((char *)t30 + 0xc)) - 0x1)) = a2;
                int t31 = *(int *)((char *)t30 + 0xc) + 1;
                *(int *)((char *)t30 + 0xc) = t31;
                if (t31 >= *(int *)((char *)t30 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t30);
                }
                void *t32 = *(void **)((char *)a0 + 0x10);
                *(unsigned char *)(*(char **)((char *)t32 + 0x10) + ((*(int *)((char *)t32 + 0x8) - *(int *)((char *)t32 + 0xc)) - 0x1)) = a3 + 35;
                int t33 = *(int *)((char *)t32 + 0xc) + 1;
                *(int *)((char *)t32 + 0xc) = t33;
                if (t33 >= *(int *)((char *)t32 + 0x8)) {
                    resize__20hkpMoppCodeGeneratorFv(t32);
                }
            } else {
                if (a2 - a1 == 1) {
                    int v3;
                    if (t3 > 251) {
                        addJump__23hkpMoppDefaultAssemblerFUi(a0, a5);
                        v3 = *(int *)((char *)*(void **)((char *)a0 + 0x10) + 0xc);
                    } else {
                        v3 = a5;
                    }
                    addJump__23hkpMoppDefaultAssemblerFUi(a0, a4);
                    void *t35 = *(void **)((char *)a0 + 0x10);
                    *(unsigned char *)(*(char **)((char *)t35 + 0x10) + ((*(int *)((char *)t35 + 0x8) - *(int *)((char *)t35 + 0xc)) - 0x1)) = *(int *)((char *)t35 + 0xc) - v3;
                    int t36 = *(int *)((char *)t35 + 0xc) + 1;
                    *(int *)((char *)t35 + 0xc) = t36;
                    if (t36 >= *(int *)((char *)t35 + 0x8)) {
                        resize__20hkpMoppCodeGeneratorFv(t35);
                    }
                    void *t37 = *(void **)((char *)a0 + 0x10);
                    *(unsigned char *)(*(char **)((char *)t37 + 0x10) + ((*(int *)((char *)t37 + 0x8) - *(int *)((char *)t37 + 0xc)) - 0x1)) = a1;
                    int t38 = *(int *)((char *)t37 + 0xc) + 1;
                    *(int *)((char *)t37 + 0xc) = t38;
                    if (t38 >= *(int *)((char *)t37 + 0x8)) {
                        resize__20hkpMoppCodeGeneratorFv(t37);
                    }
                    void *t39 = *(void **)((char *)a0 + 0x10);
                    *(unsigned char *)(*(char **)((char *)t39 + 0x10) + ((*(int *)((char *)t39 + 0x8) - *(int *)((char *)t39 + 0xc)) - 0x1)) = a3 + 32;
                    int t40 = *(int *)((char *)t39 + 0xc) + 1;
                    *(int *)((char *)t39 + 0xc) = t40;
                    if (t40 >= *(int *)((char *)t39 + 0x8)) {
                        resize__20hkpMoppCodeGeneratorFv(t39);
                    }
                } else {
                    int v4;
                    if (t3 > 251) {
                        addJump__23hkpMoppDefaultAssemblerFUi(a0, a5);
                        v4 = *(int *)((char *)*(void **)((char *)a0 + 0x10) + 0xc);
                    } else {
                        v4 = a5;
                    }
                    addJump__23hkpMoppDefaultAssemblerFUi(a0, a4);
                    void *t42 = *(void **)((char *)a0 + 0x10);
                    *(unsigned char *)(*(char **)((char *)t42 + 0x10) + ((*(int *)((char *)t42 + 0x8) - *(int *)((char *)t42 + 0xc)) - 0x1)) = *(int *)((char *)t42 + 0xc) - v4;
                    int t43 = *(int *)((char *)t42 + 0xc) + 1;
                    *(int *)((char *)t42 + 0xc) = t43;
                    if (t43 >= *(int *)((char *)t42 + 0x8)) {
                        resize__20hkpMoppCodeGeneratorFv(t42);
                    }
                    void *t44 = *(void **)((char *)a0 + 0x10);
                    *(unsigned char *)(*(char **)((char *)t44 + 0x10) + ((*(int *)((char *)t44 + 0x8) - *(int *)((char *)t44 + 0xc)) - 0x1)) = a1;
                    int t45 = *(int *)((char *)t44 + 0xc) + 1;
                    *(int *)((char *)t44 + 0xc) = t45;
                    if (t45 >= *(int *)((char *)t44 + 0x8)) {
                        resize__20hkpMoppCodeGeneratorFv(t44);
                    }
                    void *t46 = *(void **)((char *)a0 + 0x10);
                    *(unsigned char *)(*(char **)((char *)t46 + 0x10) + ((*(int *)((char *)t46 + 0x8) - *(int *)((char *)t46 + 0xc)) - 0x1)) = a2;
                    int t47 = *(int *)((char *)t46 + 0xc) + 1;
                    *(int *)((char *)t46 + 0xc) = t47;
                    if (t47 >= *(int *)((char *)t46 + 0x8)) {
                        resize__20hkpMoppCodeGeneratorFv(t46);
                    }
                    void *t48 = *(void **)((char *)a0 + 0x10);
                    *(unsigned char *)(*(char **)((char *)t48 + 0x10) + ((*(int *)((char *)t48 + 0x8) - *(int *)((char *)t48 + 0xc)) - 0x1)) = a3 + 16;
                    int t49 = *(int *)((char *)t48 + 0xc) + 1;
                    *(int *)((char *)t48 + 0xc) = t49;
                    if (t49 >= *(int *)((char *)t48 + 0x8)) {
                        resize__20hkpMoppCodeGeneratorFv(t48);
                    }
                }
            }
        }
    } else {
        int v5;
        if (t3 > 251) {
            addJump__23hkpMoppDefaultAssemblerFUi(a0, a5);
            v5 = *(int *)((char *)*(void **)((char *)a0 + 0x10) + 0xc);
        } else {
            v5 = a5;
        }
        addJump__23hkpMoppDefaultAssemblerFUi(a0, a4);
        void *t51 = *(void **)((char *)a0 + 0x10);
        *(unsigned char *)(*(char **)((char *)t51 + 0x10) + ((*(int *)((char *)t51 + 0x8) - *(int *)((char *)t51 + 0xc)) - 0x1)) = *(int *)((char *)t51 + 0xc) - v5;
        int t52 = *(int *)((char *)t51 + 0xc) + 1;
        *(int *)((char *)t51 + 0xc) = t52;
        if (t52 >= *(int *)((char *)t51 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t51);
        }
        void *t53 = *(void **)((char *)a0 + 0x10);
        *(unsigned char *)(*(char **)((char *)t53 + 0x10) + ((*(int *)((char *)t53 + 0x8) - *(int *)((char *)t53 + 0xc)) - 0x1)) = a1;
        int t54 = *(int *)((char *)t53 + 0xc) + 1;
        *(int *)((char *)t53 + 0xc) = t54;
        if (t54 >= *(int *)((char *)t53 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t53);
        }
        void *t55 = *(void **)((char *)a0 + 0x10);
        *(unsigned char *)(*(char **)((char *)t55 + 0x10) + ((*(int *)((char *)t55 + 0x8) - *(int *)((char *)t55 + 0xc)) - 0x1)) = a2;
        int t56 = *(int *)((char *)t55 + 0xc) + 1;
        *(int *)((char *)t55 + 0xc) = t56;
        if (t56 >= *(int *)((char *)t55 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t55);
        }
        void *t57 = *(void **)((char *)a0 + 0x10);
        *(unsigned char *)(*(char **)((char *)t57 + 0x10) + ((*(int *)((char *)t57 + 0x8) - *(int *)((char *)t57 + 0xc)) - 0x1)) = a3 + 16;
        int t58 = *(int *)((char *)t57 + 0xc) + 1;
        *(int *)((char *)t57 + 0xc) = t58;
        if (t58 >= *(int *)((char *)t57 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t57);
        }
    }
}
#endif

// 0x80432C24, size 0x54, hkpMoppDefaultAssembler::checkAndAddProperties
extern "C" void checkAndAddProperties__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(void *self, void *a1, void *a2, void *a3) {
    if (*(int *)a1) {
        if (*(int *)((char *)a3 + 0x44)) {
            return;
        }
        if (!*(int *)((char *)a2 + 0x44)) {
            return;
        }
        addProperty__23hkpMoppDefaultAssemblerFii(self, 0, *(int *)((char *)a3 + 0x40));
        return;
    } else {
        if (*(int *)((char *)a3 + 0x44)) {
            return;
        }
        if (!*(int *)((char *)a3 + 0x40)) {
            return;
        }
        addProperty__23hkpMoppDefaultAssemblerFii(self, 0, *(int *)((char *)a3 + 0x40));
        return;
    }
}

#ifdef NON_MATCHING
// 0x80432C78, size 0x434, hkpMoppDefaultAssembler::addTerminals. Compiles, but does not match the original code.
extern "C" int addTerminals__23hkpMoppDefaultAssemblerFP19hkpMoppTreeTerminalRC24hkpMoppAssemblerNodeInfoRC24hkpMoppAssemblerNodeInfo(void *a0, void *a1, void *a2, void *a3) {
    void *t1 = *(void **)((char *)a0 + 0x10);
    int t2 = *(int *)((char *)t1 + 0xc);
    int t3 = *(int *)*(void **)((char *)a1 + 0x60) - *(int *)((char *)a3 + 0x34);
    if ((unsigned int)t3 < 32) {
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - t2) - 0x1)) = t3 + 48;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
    } else if ((unsigned int)t3 < 256) {
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - t2) - 0x1)) = t3;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = 80;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
    } else if ((unsigned int)t3 < 0x10000) {
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - t2) - 0x1)) = t3;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = t3 >> 8;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = 81;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
    } else if ((unsigned int)t3 < 0x1000000) {
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - t2) - 0x1)) = t3;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (t3 >> 8) & 255;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (t3 >> 16) & 255;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = 82;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
    } else {
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - t2) - 0x1)) = t3;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (t3 >> 8) & 255;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (t3 >> 16) & 255;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (unsigned int)t3 >> 24;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
        *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = 83;
        (*(int *)((char *)t1 + 0xc))++;
        if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
            resize__20hkpMoppCodeGeneratorFv(t1);
        }
    }
    for (int v1 = 0; v1 < *(int *)((char *)a1 + 0x2c); v1++) {
        if (*(int *)((char *)&((xE4 *)a1)[v1] + 0x30) && *(int *)((char *)&((xE4 *)a2)[v1] + 0x44)) {
            addProperty__23hkpMoppDefaultAssemblerFii(a0, v1, *(int *)((char *)&((xE4 *)a1)[v1] + 0x30));
        }
    }
    return *(int *)((char *)*(void **)((char *)a0 + 0x10) + 0xc) - t2;
}
#endif

#ifdef NON_MATCHING
// 0x804330AC, size 0x398, hkpMoppDefaultAssembler::addJump. Compiles, but does not match the original code.
extern "C" void addJump__23hkpMoppDefaultAssemblerFUi(void *a0, unsigned int a1) {
    void *t1 = *(void **)((char *)a0 + 0x10);
    int t2 = *(int *)((char *)t1 + 0xc);
    unsigned int t3 = t2 - a1;
    if ((int)t3 > 0) {
        if ((int)t3 < 255) {
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - t2) - 0x1)) = t3;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = 5;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
        } else if ((int)t3 < 65535) {
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - t2) - 0x1)) = t3;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = t3 >> 8;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = 6;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
        } else if ((int)t3 < 0xffffff) {
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - t2) - 0x1)) = t3;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (t3 >> 8) & 255;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (t3 >> 16) & 255;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = 7;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
        } else {
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - t2) - 0x1)) = t3;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (t3 >> 8) & 255;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = (t3 >> 16) & 255;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = t3 >> 24;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
            *(unsigned char *)(*(char **)((char *)t1 + 0x10) + ((*(int *)((char *)t1 + 0x8) - *(int *)((char *)t1 + 0xc)) - 0x1)) = 8;
            (*(int *)((char *)t1 + 0xc))++;
            if (*(int *)((char *)t1 + 0xc) >= *(int *)((char *)t1 + 0x8)) {
                resize__20hkpMoppCodeGeneratorFv(t1);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80433444, size 0xF4, hkpMoppDefaultAssembler::getSplitCode. Compiles, but does not match the original code.
extern "C" void getSplitCode__23hkpMoppDefaultAssemblerFRC9hkVector4(void *a0, const hkVector4 *a1) {
    if (*(float *)a1 > 0.1f) {
        if (*(float *)((char *)a1 + 0x8) > 0.1f) {
            if (*(float *)((char *)a1 + 0x4) > 0.1f) {
                return;
            }
            if (!(*(float *)((char *)a1 + 0x4) < -0.1f)) {
                return;
            }
            return;
        }
        if (*(float *)((char *)a1 + 0x8) < -0.1f) {
            if (*(float *)((char *)a1 + 0x4) > 0.1f) {
                return;
            }
            if (!(*(float *)((char *)a1 + 0x4) < -0.1f)) {
                return;
            }
            return;
        }
        if (*(float *)((char *)a1 + 0x4) > 0.1f) {
            return;
        }
        if (!(*(float *)((char *)a1 + 0x4) < -0.1f)) {
            return;
        }
        return;
    }
    if (*(float *)((char *)a1 + 0x4) > 0.1f) {
        if (*(float *)((char *)a1 + 0x8) > 0.1f) {
            return;
        }
        if (!(*(float *)((char *)a1 + 0x8) < -0.1f)) {
            return;
        }
        return;
    }
}
#endif

// 0x80433538, size 0x39C, TODO: findPlanes__23hkpMoppDefaultAssemblerFPC23hkpMoppTreeInternalNodeRC24hkpMoppAssemblerNodeInfoRiRi
#ifdef NON_MATCHING
// 0x804338D4, size 0x94, hkpMoppDefaultAssembler::getScaleInfo. Compiles, but does not match the original code.
extern "C" float getScaleInfo__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodePQ211hkpMoppCode8CodeInfo(void *a0, void *a1, hkpMoppCode::CodeInfo *a2) {
    float t1 = *(float *)((char *)a1 + 0x14);
    float t2 = *(float *)((char *)a1 + 0xc);
    *(__vec2x32float__ *)((char *)a2 + 0x8) = ps_merge00(*(float *)((char *)a1 + 0x1c), 0.0f);
    *(__vec2x32float__ *)a2 = ps_merge00(t2, t1);
    float v1;
    if (0.0f > *(float *)((char *)a1 + 0x10) - *(float *)((char *)a1 + 0xc)) {
        v1 = 0.0f;
    } else {
        v1 = *(float *)((char *)a1 + 0x10) - *(float *)((char *)a1 + 0xc);
    }
    float v2;
    if (v1 > *(float *)((char *)a1 + 0x18) - *(float *)((char *)a1 + 0x14)) {
        v2 = v1;
    } else {
        v2 = *(float *)((char *)a1 + 0x18) - *(float *)((char *)a1 + 0x14);
    }
    float v3;
    if (v2 > *(float *)((char *)a1 + 0x20) - *(float *)((char *)a1 + 0x1c)) {
        v3 = v2;
    } else {
        v3 = *(float *)((char *)a1 + 0x20) - *(float *)((char *)a1 + 0x1c);
    }
    *(float *)((char *)a2 + 0xc) = 65536.0f * (254.0f / v3);
    return 254.0f / v3;
}
#endif

// 0x80433968, size 0xA8, hkpMoppDefaultAssembler::assembleCutAndTerminalCommand
extern "C" int assembleCutAndTerminalCommand__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfo(void *self, void *a1, void *a2, void *a3) {
    fixScale__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNode(self, a1);
    int t1 = *(int *)((char *)self + 0x10);
    *(int *)((char *)self + 0x28) = *(int *)((char *)self + 0x28) + 1;
    int t2 = *(int *)((char *)t1 + 0xc);
    addTerminals__23hkpMoppDefaultAssemblerFP19hkpMoppTreeTerminalRC24hkpMoppAssemblerNodeInfoRC24hkpMoppAssemblerNodeInfo(self, a1, a2, a3);
    addCut__23hkpMoppDefaultAssemblerFPC15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfo(self, a1, a3);
    *(int *)((char *)a1 + 0x5c) = *(int *)((char *)*(int *)((char *)self + 0x10) + 0xc);
    int t3 = *(int *)((char *)*(int *)((char *)self + 0x10) + 0xc);
    *(unsigned char *)((char *)a1 + 0x38) = 1;
    return t3 - t2;
}

// 0x80433A10, size 0x104, TODO: assembleNonTerminalCommand__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeRC24hkpMoppAssemblerNodeInfoR24hkpMoppAssemblerNodeInfoR30hkpMoppAssemblerR...
// 0x80433B14, size 0x64, hkpMoppDefaultAssembler::assembleJumpChunkCommand
extern "C" int assembleJumpChunkCommand__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNode(void *self, void *a1) {
    int t1 = *(int *)((char *)*(int *)((char *)self + 0x10) + 0xc);
    addJumpChunk__23hkpMoppDefaultAssemblerFi(self, *(int *)((char *)a1 + 0x40));
    int t2 = *(int *)((char *)*(int *)((char *)self + 0x10) + 0xc);
    *(int *)((char *)a1 + 0x5c) = t2;
    int t3 = t2 - t1;
    *(unsigned char *)((char *)a1 + 0x38) = 1;
    return t3;
}

// 0x80433B78, size 0x2C4, TODO: assemble__23hkpMoppDefaultAssemblerFP15hkpMoppTreeNodeP14hkpMoppNodeMgri
#ifdef NON_MATCHING
// 0x80433E3C, size 0x234, hkpMoppAssemblerNodeInfo::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__24hkpMoppAssemblerNodeInfoFPC15hkpMoppTreeNodeRCQ211hkpMoppCode8CodeInfo(void *a0, void *a1, const hkpMoppCode::CodeInfo *a2) {
    int v1 = 0;
    for (int v2 = 0; v2 < 3; v2++) {
        float t1 = (*(float *)((char *)&((xE8 *)a1)[v2] + 0xc) - ((float *)a2)[v2]) * *(float *)((char *)a2 + 0xc);
        int t2 = hkFloorToInt__6hkMathFf(t1);
        float t3 = *(float *)((char *)&((xE8 *)a1)[v2] + 0x10) - ((float *)a2)[v2];
        *(int *)((char *)&((xE8 *)a0)[v2] + 0xc) = t2;
        float t4 = t3 * *(float *)((char *)a2 + 0xc);
        int t5 = hkFloorToInt__6hkMathFf(t4);
        *(int *)((char *)&((xE8 *)a0)[v2] + 0x10) = t5 + 1;
        int v3;
        if (v1 > t5 + 1 - *(int *)((char *)&((xE8 *)a0)[v2] + 0xc)) {
            v3 = v1;
        } else {
            v3 = t5 + 1 - *(int *)((char *)&((xE8 *)a0)[v2] + 0xc);
        }
        v1 = v3;
    }
    int t6 = *(int *)((char *)a1 + 0x2c);
    int t7 = *(int *)((char *)a1 + 0x28) - *(int *)((char *)a1 + 0x24);
    *(int *)a0 = -1;
    *(unsigned char *)((char *)a0 + 0x4) = 0;
    *(int *)((char *)a0 + 0x24) = 16;
    *(int *)((char *)a0 + 0x28) = 0;
    *(int *)((char *)a0 + 0x2c) = 0;
    *(int *)((char *)a0 + 0x30) = 0;
    *(int *)((char *)a0 + 0x34) = 0;
    *(int *)((char *)a0 + 0x38) = t7;
    *(int *)((char *)a0 + 0x3c) = t6;
    for (int v4 = 0; v4 < *(int *)((char *)a1 + 0x2c); v4++) {
        int t8 = *(int *)((char *)&((xE4 *)a1)[v4] + 0x30);
        int t9 = *(int *)((char *)&((xE4 *)a1)[v4] + 0x34);
        *(int *)((char *)&((xE4 *)a0)[v4] + 0x40) = t8;
        *(int *)((char *)&((xE4 *)a0)[v4] + 0x44) = t9 - t8;
    }
    int v5 = *(int *)((char *)a0 + 0x18) - *(int *)((char *)a0 + 0x14);
    if (*(int *)((char *)a0 + 0x10) - *(int *)((char *)a0 + 0xc) > v5) {
        v5 = *(int *)((char *)a0 + 0x10) - *(int *)((char *)a0 + 0xc);
    }
    int v6 = *(int *)((char *)a0 + 0x20) - *(int *)((char *)a0 + 0x1c);
    if (v5 > v6) {
        v6 = v5;
    }
    int v7 = v6;
    int v8 = 0;
    while (v7) {
        v7 = (unsigned int)v7 >> 1;
        v8++;
    }
    int v9 = 0;
    int v10 = v6 + (1 << v8 - 4);
    while (v10) {
        v9++;
        v10 = (unsigned int)v10 >> 1;
    }
    int v11 = -1;
    if (v9 > -1) {
        v11 = v9;
    }
    int v12 = v6 + (1 << v8 - 4);
    int v13 = 0;
    while (v12) {
        v12 = (unsigned int)v12 >> 1;
        v13++;
    }
    if (v13 > v11) {
        v11 = v13;
    }
    int v14 = v6 + (1 << v8 - 4);
    int v15 = 0;
    while (v14) {
        v14 = (unsigned int)v14 >> 1;
        v15++;
    }
    if (v15 > v11) {
        v11 = v15;
    }
    int v16 = 24;
    if (v11 <= 24) {
        v16 = v11;
    }
    *(int *)((char *)a0 + 0x8) = v16;
    return a0;
}
#endif

#ifdef NON_MATCHING
// 0x80434070, size 0x234, hkpMoppAssemblerCutInfo::constructor. Compiles, but does not match the original code.
extern "C" void *__ct__23hkpMoppAssemblerCutInfoFPC15hkpMoppTreeNodeRCQ211hkpMoppCode8CodeInfo(void *a0, void *a1, const hkpMoppCode::CodeInfo *a2) {
    int v1 = 0;
    for (int v2 = 0; v2 < 3; v2++) {
        float t1 = (*(float *)((char *)&((xE8 *)a1)[v2] + 0xc) - ((float *)a2)[v2]) * *(float *)((char *)a2 + 0xc);
        int t2 = hkFloorToInt__6hkMathFf(t1);
        float t3 = *(float *)((char *)&((xE8 *)a1)[v2] + 0x10) - ((float *)a2)[v2];
        *(int *)((char *)&((xE8 *)a0)[v2] + 0xc) = t2;
        float t4 = t3 * *(float *)((char *)a2 + 0xc);
        int t5 = hkFloorToInt__6hkMathFf(t4);
        *(int *)((char *)&((xE8 *)a0)[v2] + 0x10) = t5 + 1;
        int v3;
        if (v1 > t5 + 1 - *(int *)((char *)&((xE8 *)a0)[v2] + 0xc)) {
            v3 = v1;
        } else {
            v3 = t5 + 1 - *(int *)((char *)&((xE8 *)a0)[v2] + 0xc);
        }
        v1 = v3;
    }
    int t6 = *(int *)((char *)a1 + 0x2c);
    int t7 = *(int *)((char *)a1 + 0x28) - *(int *)((char *)a1 + 0x24);
    *(int *)a0 = -1;
    *(unsigned char *)((char *)a0 + 0x4) = 0;
    *(int *)((char *)a0 + 0x24) = 16;
    *(int *)((char *)a0 + 0x28) = 0;
    *(int *)((char *)a0 + 0x2c) = 0;
    *(int *)((char *)a0 + 0x30) = 0;
    *(int *)((char *)a0 + 0x34) = 0;
    *(int *)((char *)a0 + 0x38) = t7;
    *(int *)((char *)a0 + 0x3c) = t6;
    for (int v4 = 0; v4 < *(int *)((char *)a1 + 0x2c); v4++) {
        int t8 = *(int *)((char *)&((xE4 *)a1)[v4] + 0x30);
        int t9 = *(int *)((char *)&((xE4 *)a1)[v4] + 0x34);
        *(int *)((char *)&((xE4 *)a0)[v4] + 0x40) = t8;
        *(int *)((char *)&((xE4 *)a0)[v4] + 0x44) = t9 - t8;
    }
    int v5 = *(int *)((char *)a0 + 0x18) - *(int *)((char *)a0 + 0x14);
    if (*(int *)((char *)a0 + 0x10) - *(int *)((char *)a0 + 0xc) > v5) {
        v5 = *(int *)((char *)a0 + 0x10) - *(int *)((char *)a0 + 0xc);
    }
    int v6 = *(int *)((char *)a0 + 0x20) - *(int *)((char *)a0 + 0x1c);
    if (v5 > v6) {
        v6 = v5;
    }
    int v7 = v6;
    int v8 = 0;
    while (v7) {
        v7 = (unsigned int)v7 >> 1;
        v8++;
    }
    int v9 = 0;
    int v10 = v6 + (1 << v8 - 4);
    while (v10) {
        v9++;
        v10 = (unsigned int)v10 >> 1;
    }
    int v11 = -1;
    if (v9 > -1) {
        v11 = v9;
    }
    int v12 = v6 + (1 << v8 - 4);
    int v13 = 0;
    while (v12) {
        v12 = (unsigned int)v12 >> 1;
        v13++;
    }
    if (v13 > v11) {
        v11 = v13;
    }
    int v14 = v6 + (1 << v8 - 4);
    int v15 = 0;
    while (v14) {
        v14 = (unsigned int)v14 >> 1;
        v15++;
    }
    if (v15 > v11) {
        v11 = v15;
    }
    int v16 = 24;
    if (v11 <= 24) {
        v16 = v11;
    }
    *(int *)((char *)a0 + 0x8) = v16;
    return a0;
}
#endif

// 0x804342A4, size 0xC, hkpMoppDefaultAssembler::getSplittingPlaneDirections
extern "C" int getSplittingPlaneDirections__23hkpMoppDefaultAssemblerCFv(void *a0) {
    return (int)m_directions__23hkpMoppDefaultAssembler;
}

// 0x804342B0, size 0x8, hkpMoppDefaultAssembler::getNumSplittingPlaneDirections
extern "C" int getNumSplittingPlaneDirections__23hkpMoppDefaultAssemblerCFv(void *self) {
    return 13;
}

// 0x804342B8, size 0x280, hkArray<..>::insertAt: instance of a class template, made by instances_hkpMoppDefaultAssembler below

// members of class templates that the original unit emits
#pragma dont_inline on
void instances_hkpMoppDefaultAssembler(void *p) {
    ((hkArray<hkpMoppCompilerChunkInfo::Chunk> *)p)->expandOne();
    ((hkArray<hkpMoppCompilerChunkInfo::Chunk> *)p)->operator[]((int)1);
    ((hkArray<unsigned int> *)p)->insertAt((int)1, (const unsigned int *)p, (int)1);
}
#pragma dont_inline reset
