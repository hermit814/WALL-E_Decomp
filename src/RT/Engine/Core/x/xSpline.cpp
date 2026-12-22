#ifdef NON_MATCHING
// 0x8005DBE0, size 0x238, line 254. Compiles, but does not match the original code.
float ArcLength3(xCoef3 *a0, double a1, double a2) {
    double t13;
    unsigned int i;
    unsigned int t26;
    double t15;
    double t17;
    float t7;
    double t19;
    double t21;
    double t3;
    double sum;
    double v1;
    double t23;
    double t25;
    double t28;
    float t8;
    double u;
    float t1;
    float t4;
    float t5;
    float t6;
    float t9;
    float t10;
    float t11;
    double t22;
    double t24;
    double t27;
    double t29;
    t1 = a0->y.a[1];
    t3 = (a2 - a1) / 50.0;
    t4 = a0->y.a[0];
    t5 = a0->y.a[2];
    t6 = a0->x.a[1];
    t7 = a0->x.a[0];
    t8 = a0->z.a[1];
    t9 = a0->x.a[2];
    t10 = a0->z.a[0];
    t11 = a0->z.a[2];
    t13 = 9.0 * (t10 * t10 + (t7 * t7 + t4 * t4));
    t15 = 12.0 * (t10 * t8 + (t7 * t6 + t4 * t1));
    t17 = 6.0 * (t10 * t11 + (t7 * t9 + t4 * t5)) + 4.0 * (t8 * t8 + (t6 * t6 + t1 * t1));
    t19 = 4.0 * (t8 * t11 + (t6 * t9 + t1 * t5));
    t21 = t11 * t11 + (t9 * t9 + t5 * t5);
    u = a1 + t3;
    sum = 0.0;
    i = 2;
    do {
        if (!(i & 1)) {
            t22 = u * (u * (u * (t13 * u + t15) + t17) + t19) + t21;
            t23 = 4.0 * sqrt(t22) + sum;
            v1 = t23;
        } else {
            t24 = u * (u * (u * (t13 * u + t15) + t17) + t19) + t21;
            t25 = 2.0 * sqrt(t24) + sum;
            v1 = t25;
        }
        t26 = i + 1;
        u += t3;
        sum = v1;
        i = t26;
    } while (i <= 50);
    t27 = a2 * (a2 * (a2 * (t13 * a2 + t15) + t17) + t19) + t21;
    t28 = sqrt(t27);
    t29 = a1 * (a1 * (a1 * (t13 * a1 + t15) + t17) + t19) + t21;
    return (float)(t3 * (sum + sqrt(t29) + t28) / 3.0);
}
#endif

// 0x8005DE20, size 0x190, line 317
void EvalCoef3(xCoef3 *a0, float a1, unsigned int a2, xVec3 *a3) {
    switch (a2) {
    case 0:
        a3->x = a1 * (a1 * (a0->x.a[0] * a1 + a0->x.a[1]) + a0->x.a[2]) + a0->x.a[3];
        a3->y = a1 * (a1 * (a0->y.a[0] * a1 + a0->y.a[1]) + a0->y.a[2]) + a0->y.a[3];
        a3->z = a1 * (a1 * (a0->z.a[0] * a1 + a0->z.a[1]) + a0->z.a[2]) + a0->z.a[3];
        return;
    case 1:
        a3->x = a1 * (2.0f * a0->x.a[1] + 3.0f * a0->x.a[0] * a1) + a0->x.a[2];
        a3->y = a1 * (2.0f * a0->y.a[1] + 3.0f * a0->y.a[0] * a1) + a0->y.a[2];
        a3->z = a1 * (2.0f * a0->z.a[1] + 3.0f * a0->z.a[0] * a1) + a0->z.a[2];
        return;
    case 2:
        a3->x = 2.0f * a0->x.a[1] + 6.0f * a0->x.a[0] * a1;
        a3->y = 2.0f * a0->y.a[1] + 6.0f * a0->y.a[0] * a1;
        a3->z = 2.0f * a0->z.a[1] + 6.0f * a0->z.a[0] * a1;
        return;
    case 3:
        a3->x = 6.0f * a0->x.a[0];
        a3->y = 6.0f * a0->y.a[0];
        a3->z = 6.0f * a0->z.a[0];
        return;
    default: {
        a3->x = 0.0f;
        a3->y = 0.0f;
        a3->z = 0.0f;
        return;
    }
    }
}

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
    unsigned int v1;
    unsigned int t20;
    void *t40;
    void *t21;
    unsigned int t39;
    void *t1;
    Memory::GlobalHeapEnum t2;
    eMemMgrTag t3;
    void *t4;
    int t5;
    int t6;
    Memory::GlobalHeapEnum t7;
    eMemMgrTag t8;
    Memory::GlobalHeapEnum t9;
    eMemMgrTag t10;
    void *t11;
    int t12;
    Memory::GlobalHeapEnum t13;
    int t14;
    eMemMgrTag t15;
    int t16;
    int t17;
    int t18;
    unsigned int t19;
    Memory::GlobalHeapEnum t22;
    eMemMgrTag t23;
    void *t24;
    int t25;
    int t26;
    Memory::GlobalHeapEnum t27;
    eMemMgrTag t28;
    Memory::GlobalHeapEnum t29;
    eMemMgrTag t30;
    void *t31;
    int t32;
    Memory::GlobalHeapEnum t33;
    int t34;
    eMemMgrTag t35;
    int t36;
    int t37;
    int t38;
    Memory::GlobalHeapEnum t41;
    eMemMgrTag t42;
    void *t43;
    int t44;
    int t45;
    Memory::GlobalHeapEnum t46;
    eMemMgrTag t47;
    Memory::GlobalHeapEnum t48;
    eMemMgrTag t49;
    void *t50;
    int t51;
    Memory::GlobalHeapEnum t52;
    int t53;
    eMemMgrTag t54;
    int t55;
    int t56;
    int t57;
    t1 = Memory::AllocGlobalHeap(44, (Memory::GlobalHeapEnum)0, (eMemMgrTag)60, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            t2 = memWatermark.allocList.heap;
            t3 = memWatermark.allocList.memTag;
            t4 = Memory::AllocGlobalHeap(16, t2, t3, false);
            if (t4) {
                ((xSpline3 *)t4)->N = 0;
                ((xSpline3 *)t4)->allocN = 0;
                ((xSpline3 *)t4)->points = (xVec3 *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t4;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            t5 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            t6 = t5 << 2;
            t7 = memWatermark.allocList.heap;
            t8 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t6, t7, t8, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            t9 = memWatermark.allocList.heap;
            t10 = memWatermark.allocList.memTag;
            t11 = Memory::AllocGlobalHeap(16, t9, t10, false);
            if (t11) {
                ((xSpline3 *)t11)->N = 0;
                ((xSpline3 *)t11)->allocN = 0;
                ((xSpline3 *)t11)->points = (xVec3 *)0xffffffff;
            }
            t12 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t11;
            t13 = memWatermark.allocList.heap;
            t14 = t12 << 2;
            t15 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t14, t13, t15, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    t16 = memWatermark.allocList.blockSize;
    t17 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t17;
    t18 = t17 - 1;
    memWatermark.allocList.backBlock->pool[t18 - t18 / t16 * t16] = t1;
    memset(t1, 0, 44);
    if (numalloc < numpoints) {
        v1 = numpoints;
    } else {
        v1 = numalloc;
    }
    ((xSpline3 *)t1)->type = type;
    t19 = v1 - 1;
    ((xSpline3 *)t1)->flags = flags;
    t20 = (t19 + 1) * 12;
    ((xSpline3 *)t1)->N = numpoints - 1;
    ((xSpline3 *)t1)->allocN = t19;
    ((xSpline3 *)t1)->p12 = 0;
    ((xSpline3 *)t1)->bctrl = 0;
    ((xSpline3 *)t1)->knot = 0;
    ((xSpline3 *)t1)->coef = 0;
    ((xSpline3 *)t1)->arcSample = 0;
    ((xSpline3 *)t1)->arcLength = 0;
    t21 = Memory::AllocGlobalHeap(t20, (Memory::GlobalHeapEnum)0, (eMemMgrTag)60, false);
    if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
        if (memWatermark.allocList.blockPool) {
            t22 = memWatermark.allocList.heap;
            t23 = memWatermark.allocList.memTag;
            t24 = Memory::AllocGlobalHeap(16, t22, t23, false);
            if (t24) {
                ((xSpline3 *)t24)->N = 0;
                ((xSpline3 *)t24)->allocN = 0;
                ((xSpline3 *)t24)->points = (xVec3 *)0xffffffff;
            }
            memWatermark.allocList.backBlock->next = (Block *)t24;
            memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
            t25 = memWatermark.allocList.blockSize;
            memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
            t26 = t25 << 2;
            t27 = memWatermark.allocList.heap;
            t28 = memWatermark.allocList.memTag;
            memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t26, t27, t28, false);
            memWatermark.allocList.backBlock->idx = 1;
        } else {
            t29 = memWatermark.allocList.heap;
            t30 = memWatermark.allocList.memTag;
            t31 = Memory::AllocGlobalHeap(16, t29, t30, false);
            if (t31) {
                ((xSpline3 *)t31)->N = 0;
                ((xSpline3 *)t31)->allocN = 0;
                ((xSpline3 *)t31)->points = (xVec3 *)0xffffffff;
            }
            t32 = memWatermark.allocList.blockSize;
            memWatermark.allocList.blockPool = (Block *)t31;
            t33 = memWatermark.allocList.heap;
            t34 = t32 << 2;
            t35 = memWatermark.allocList.memTag;
            memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t34, t33, t35, false);
            memWatermark.allocList.blockPool->idx = 0;
            memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
        }
        memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    }
    t36 = memWatermark.allocList.blockSize;
    t37 = memWatermark.allocList.size + 1;
    memWatermark.allocList.size = t37;
    t38 = t37 - 1;
    memWatermark.allocList.backBlock->pool[t38 - t38 / t36 * t36] = t21;
    memset(t21, 0, t20);
    ((xSpline3 *)t1)->points = (xVec3 *)t21;
    memcpy(t21, points, (((xSpline3 *)t1)->N + 1) * 12);
    if (time) {
        t39 = (((xSpline3 *)t1)->allocN + 1) << 2;
        t40 = Memory::AllocGlobalHeap(t39, (Memory::GlobalHeapEnum)0, (eMemMgrTag)60, false);
        if (memWatermark.allocList.size == memWatermark.allocList.blockCount * memWatermark.allocList.blockSize) {
            if (memWatermark.allocList.blockPool) {
                t41 = memWatermark.allocList.heap;
                t42 = memWatermark.allocList.memTag;
                t43 = Memory::AllocGlobalHeap(16, t41, t42, false);
                if (t43) {
                    ((xSpline3 *)t43)->N = 0;
                    ((xSpline3 *)t43)->allocN = 0;
                    ((xSpline3 *)t43)->points = (xVec3 *)0xffffffff;
                }
                memWatermark.allocList.backBlock->next = (Block *)t43;
                memWatermark.allocList.backBlock->next->prev = memWatermark.allocList.backBlock;
                t44 = memWatermark.allocList.blockSize;
                memWatermark.allocList.backBlock = memWatermark.allocList.backBlock->next;
                t45 = t44 << 2;
                t46 = memWatermark.allocList.heap;
                t47 = memWatermark.allocList.memTag;
                memWatermark.allocList.backBlock->pool = (void **)Memory::AllocGlobalHeap(t45, t46, t47, false);
                memWatermark.allocList.backBlock->idx = 1;
            } else {
                t48 = memWatermark.allocList.heap;
                t49 = memWatermark.allocList.memTag;
                t50 = Memory::AllocGlobalHeap(16, t48, t49, false);
                if (t50) {
                    ((xSpline3 *)t50)->N = 0;
                    ((xSpline3 *)t50)->allocN = 0;
                    ((xSpline3 *)t50)->points = (xVec3 *)0xffffffff;
                }
                t51 = memWatermark.allocList.blockSize;
                memWatermark.allocList.blockPool = (Block *)t50;
                t52 = memWatermark.allocList.heap;
                t53 = t51 << 2;
                t54 = memWatermark.allocList.memTag;
                memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t53, t52, t54, false);
                memWatermark.allocList.blockPool->idx = 0;
                memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
            }
            memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
        }
        t55 = memWatermark.allocList.blockSize;
        t56 = memWatermark.allocList.size + 1;
        memWatermark.allocList.size = t56;
        t57 = t56 - 1;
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
