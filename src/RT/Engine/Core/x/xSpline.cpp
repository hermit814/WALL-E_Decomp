// 0x8005DBE0, size 0x238, line 254
// TODO: float ArcLength3(xCoef3 *, double, double)
//   locals: unsigned int i; double A; double B; double C; double D; double E; double h; double sum; double u

// 0x8005DE20, size 0x190, line 317
// TODO: void EvalCoef3(xCoef3 *, float, unsigned int, xVec3 *)

// 0x8005DFB0, size 0x210, line 464
// TODO: void BasisBspline(float (*)[4], float *)
//   locals: unsigned int i; unsigned int k; unsigned int c; float Ntemp[4]; float d2; float d1

// 0x8005E1C0, size 0x55C, line 574
// TODO: void xSpline3_EvalSeg(const xSpline3 *, float, unsigned int, xVec3 *)
//   locals: xCoef3 tempCoef; float flr; unsigned int seg

// 0x8005E720, size 0x794, line 639
// TODO: float ArcEvalIterate(const xSpline3 *, float, unsigned int, xVec3 *, unsigned int)
//   locals: xCoef3 tempCoef; float umin; float umax; float smin; float smax; float sseg; float utest; float arctest; int m
//           in; int max; int test; int seg; int segmul

// 0x8005EEC0, size 0x48, line 733
float xSpline3_EvalArcApprox(const xSpline3 *a0, float a1, unsigned int a2, xVec3 *a3) {
    if (a0->arcLength) {
        float t1 = ArcEvalIterate(a0, a1, a2, a3, 0);
        return t1;
    } else {
        xSpline3_EvalSeg(a0, a1, a2, a3);
        return a1;
    }
}

// 0x8005EF10, size 0x79C, line 766
// TODO: void xSpline3_ArcInit(xSpline3 *, unsigned int)
//   locals: unsigned int i; unsigned int seg; float len; float arcsum; xCoef3 tempCoef

#ifdef NON_MATCHING
// 0x8005F6B0, size 0x598, line 905. Compiles, but does not match the original code.
xSpline3 *AllocSpline3(xVec3 *points, float *time, unsigned int numpoints, unsigned int numalloc, unsigned int flags, unsigned int type) {
    void *t1 = Memory::AllocGlobalHeap(44, (Memory::GlobalHeapEnum)0, (eMemMgrTag)60, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t2 = memWatermark.allocList.heap;
            eMemMgrTag t3 = memWatermark.allocList.memTag;
            void *t4 = Memory::AllocGlobalHeap(16, t2, t3, false);
            if (t4) {
                ((xSpline3 *)t4)->N = 0;
                ((xSpline3 *)t4)->allocN = 0;
                ((xSpline3 *)t4)->points = (xVec3 *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t4;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            int t5 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t6 = t5 << 2;
            Memory::GlobalHeapEnum t7 = memWatermark.allocList.heap;
            eMemMgrTag t8 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t6, t7, t8, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t9 = memWatermark.allocList.heap;
            eMemMgrTag t10 = memWatermark.allocList.memTag;
            void *t11 = Memory::AllocGlobalHeap(16, t9, t10, false);
            if (t11) {
                ((xSpline3 *)t11)->N = 0;
                ((xSpline3 *)t11)->allocN = 0;
                ((xSpline3 *)t11)->points = (xVec3 *)0xffffffff;
            }
            int t12 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t11;
            Memory::GlobalHeapEnum t13 = memWatermark.allocList.heap;
            int t14 = t12 << 2;
            eMemMgrTag t15 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t14, t13, t15, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    int t16 = memWatermark.allocList.blockSize;
    int t17 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t17;
    int t18 = t17 - 1;
    memWatermark.allocList.backBlock->pool[t18 - t18 / t16 * t16] = t1;
    memset(t1, 0, 44);
    unsigned int v1;
    if (numalloc < numpoints) {
        v1 = numpoints;
    } else {
        v1 = numalloc;
    }
    ((xSpline3 *)t1)->type = type;
    unsigned int t19 = v1 - 1;
    ((xSpline3 *)t1)->flags = flags;
    unsigned int t20 = (t19 + 1) * 12;
    ((xSpline3 *)t1)->N = numpoints - 1;
    ((xSpline3 *)t1)->allocN = t19;
    ((xSpline3 *)t1)->p12 = 0;
    ((xSpline3 *)t1)->bctrl = 0;
    ((xSpline3 *)t1)->knot = 0;
    ((xSpline3 *)t1)->coef = 0;
    ((xSpline3 *)t1)->arcSample = 0;
    ((xSpline3 *)t1)->arcLength = 0;
    void *t21 = Memory::AllocGlobalHeap(t20, (Memory::GlobalHeapEnum)0, (eMemMgrTag)60, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            Memory::GlobalHeapEnum t22 = memWatermark.allocList.heap;
            eMemMgrTag t23 = memWatermark.allocList.memTag;
            void *t24 = Memory::AllocGlobalHeap(16, t22, t23, false);
            if (t24) {
                ((xSpline3 *)t24)->N = 0;
                ((xSpline3 *)t24)->allocN = 0;
                ((xSpline3 *)t24)->points = (xVec3 *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t24;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            int t25 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            int t26 = t25 << 2;
            Memory::GlobalHeapEnum t27 = memWatermark.allocList.heap;
            eMemMgrTag t28 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t26, t27, t28, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            Memory::GlobalHeapEnum t29 = memWatermark.allocList.heap;
            eMemMgrTag t30 = memWatermark.allocList.memTag;
            void *t31 = Memory::AllocGlobalHeap(16, t29, t30, false);
            if (t31) {
                ((xSpline3 *)t31)->N = 0;
                ((xSpline3 *)t31)->allocN = 0;
                ((xSpline3 *)t31)->points = (xVec3 *)0xffffffff;
            }
            int t32 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t31;
            Memory::GlobalHeapEnum t33 = memWatermark.allocList.heap;
            int t34 = t32 << 2;
            eMemMgrTag t35 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t34, t33, t35, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    int t36 = memWatermark.allocList.blockSize;
    int t37 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t37;
    int t38 = t37 - 1;
    memWatermark.allocList.backBlock->pool[t38 - t38 / t36 * t36] = t21;
    memset(t21, 0, t20);
    ((xSpline3 *)t1)->points = (xVec3 *)t21;
    memcpy(t21, points, (((xSpline3 *)t1)->N + 1) * 12);
    if (time) {
        unsigned int t39 = (((xSpline3 *)t1)->allocN + 1) << 2;
        void *t40 = Memory::AllocGlobalHeap(t39, (Memory::GlobalHeapEnum)0, (eMemMgrTag)60, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                Memory::GlobalHeapEnum t41 = memWatermark.allocList.heap;
                eMemMgrTag t42 = memWatermark.allocList.memTag;
                void *t43 = Memory::AllocGlobalHeap(16, t41, t42, false);
                if (t43) {
                    ((xSpline3 *)t43)->N = 0;
                    ((xSpline3 *)t43)->allocN = 0;
                    ((xSpline3 *)t43)->points = (xVec3 *)0xffffffff;
                }
                memWatermark.allocList.backBlock->next = (Block *)t43;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                int t44 = memWatermark.allocList.blockSize;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                int t45 = t44 << 2;
                Memory::GlobalHeapEnum t46 = memWatermark.allocList.heap;
                eMemMgrTag t47 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t45, t46, t47, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                Memory::GlobalHeapEnum t48 = memWatermark.allocList.heap;
                eMemMgrTag t49 = memWatermark.allocList.memTag;
                void *t50 = Memory::AllocGlobalHeap(16, t48, t49, false);
                if (t50) {
                    ((xSpline3 *)t50)->N = 0;
                    ((xSpline3 *)t50)->allocN = 0;
                    ((xSpline3 *)t50)->points = (xVec3 *)0xffffffff;
                }
                int t51 = memWatermark.allocList.blockSize;
                memWatermark.allocList.blockPool = (Block *)t50;
                Memory::GlobalHeapEnum t52 = memWatermark.allocList.heap;
                int t53 = t51 << 2;
                eMemMgrTag t54 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t53, t52, t54, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
        }
        int t55 = memWatermark.allocList.blockSize;
        int t56 = memWatermark.allocList.size + 1;
        memWatermark.allocList.size = t56;
        int t57 = t56 - 1;
        memWatermark.allocList.backBlock->pool[t57 - t57 / t55 * t55] = t40;
        memset(t40, 0, t39);
        ((xSpline3 *)t1)->time = (float *)t40;
        memcpy(t40, time, (((xSpline3 *)t1)->N + 1) << 2);
    } else {
        ((xSpline3 *)t1)->time = 0;
    }
    return (xSpline3 *)t1;
}
#endif
