// 0x8007EF10, size 0x4, line 23
void iSystemEnterCriticalSection() {
}

// 0x8007EF20, size 0x4, line 27
void iSystemLeaveCriticalSection() {
}

#ifdef NON_MATCHING
// 0x8007EF30, size 0x238, line 31. Compiles, but does not match the original code.
void iSystemInit(unsigned int a0) {
    int v1;
    while (memWatermark.allocList.blockPool) {
        memWatermark.allocList.blockPool = (Block *)*(int *)((char *)v1 + 0x4);
        if (*(int *)v1) {
            Memory::FreeGlobalHeap((void *)*(int *)v1, memWatermark.allocList.heap);
        }
        if (v1) {
            Memory::FreeGlobalHeap((void *)v1, memWatermark.allocList.heap);
        }
    }
    memWatermark.allocList.blockPool = 0;
    memWatermark.allocList.backBlock = 0;
    memWatermark.allocList.blockCount = 0;
    memWatermark.allocList.blockSize = 2048;
    Memory::GlobalHeapEnum t1 = memWatermark.allocList.heap;
    eMemMgrTag t2 = memWatermark.allocList.memTag;
    void *t3 = Memory::AllocGlobalHeap(16, t1, t2, false);
    if (t3) {
        *(int *)((char *)t3 + 0x4) = 0;
        *(int *)((char *)t3 + 0x8) = 0;
        *(int *)((char *)t3 + 0xc) = -1;
    }
    int t4 = memWatermark.allocList.blockSize;
    memWatermark.allocList.blockPool = (Block *)t3;
    Memory::GlobalHeapEnum t5 = memWatermark.allocList.heap;
    int t6 = t4 << 2;
    eMemMgrTag t7 = memWatermark.allocList.memTag;
    memWatermark.allocList.blockPool->pool = (void **)Memory::AllocGlobalHeap(t6, t5, t7, false);
    memWatermark.allocList.blockPool->idx = 0;
    memWatermark.allocList.backBlock = memWatermark.allocList.blockPool;
    int t8 = xmath_inited;
    memWatermark.allocList.blockCount = memWatermark.allocList.blockCount + 1;
    if (!t8) {
        xmath_inited = 1;
        rndseed = 0;
        xBinomInit();
    }
    float t9 = g_X3.z;
    float t10 = g_X3.y;
    float t11 = g_Y3.z;
    float t12 = g_Y3.y;
    float t13 = g_Y3.x;
    float t14 = g_Z3.z;
    float t15 = g_Z3.y;
    float t16 = g_Z3.x;
    float t17 = g_O3.z;
    float t18 = g_O3.y;
    float t19 = g_O3.x;
    g_I3.right.x = g_X3.x;
    g_I3.right.y = t10;
    g_I3.right.z = t9;
    g_I3.up.x = t13;
    g_I3.up.y = t12;
    g_I3.up.z = t11;
    g_I3.at.x = t16;
    g_I3.at.y = t15;
    g_I3.at.z = t14;
    g_I3.pos.x = t19;
    g_I3.pos.y = t18;
    g_I3.pos.z = t17;
}
#endif

// 0x8007F170, size 0x4, line 47
void iSystemExit() {
}

// 0x8007F180, size 0x2C, line 3578
long iGetDay() {
    OSCalendarTime td;
    OSTicksToCalendarTime(OSGetTime(), &td);
    return td.mday;
}

// 0x8007F1B0, size 0x30, line 3585
long iGetMonth() {
    OSCalendarTime td;
    OSTicksToCalendarTime(OSGetTime(), &td);
    return td.mon + 1;
}

// 0x8007F1E0, size 0x2C, line 3592
long iGetYear() {
    OSCalendarTime td;
    OSTicksToCalendarTime(OSGetTime(), &td);
    return td.year;
}
