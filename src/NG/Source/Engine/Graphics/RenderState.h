#ifdef NON_MATCHING
// 0x80256848, size 0x100, line 594. Compiles, but does not match the original code.
void Graphics::RenderState::SetAlphaTest(unsigned short a0, int a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    short t1 = *(short *)((char *)Graphics::RenderState::stateNodes + 0x8);
    if (t1 != -2) {
        if (t1 == -1) {
            unsigned short t2 = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0xa);
            if (t2 <= a0) {
                int t3 = Graphics::RenderState::stateDeltaSize;
                int t4 = Graphics::RenderState::stateStackSize;
                Graphics::RenderState::stateStack[t4].id = 1;
                Graphics::RenderState::stateDeltas[t3].id = 1;
                int t5 = t4 + 1;
                int t6 = t3 + 1;
                Graphics::RenderState::stateDeltas[t3].priority = a0;
                int t7 = *(int *)((char *)Graphics::RenderState::stateNodes + 0xc);
                Graphics::RenderState::stateStack[t4].priority = t2;
                Graphics::RenderState::stateStack[t4].value.i = t7;
                Graphics::RenderState::stateStackSize = t5;
                Graphics::RenderState::stateDeltas[t3].value.i = a1;
                *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x8) = t3;
                Graphics::RenderState::stateDeltaSize = t6;
            }
        } else {
            unsigned short t8 = Graphics::RenderState::stateDeltas[t1].priority;
            if (t8 <= a0) {
                int t9 = Graphics::RenderState::stateStackSize;
                unsigned int t10 = Graphics::RenderState::stateDeltas[t1].value.i;
                int t11 = t9 + 1;
                Graphics::RenderState::stateStack[t9].id = 1;
                Graphics::RenderState::stateStack[t9].priority = t8;
                Graphics::RenderState::stateStack[t9].value.i = t10;
                Graphics::RenderState::stateStackSize = t11;
                Graphics::RenderState::stateDeltas[t1].value.i = a1;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80256948, size 0x100, line 595. Compiles, but does not match the original code.
void Graphics::RenderState::SetAlphaBlend(unsigned short a0, int a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    short t1 = *(short *)((char *)Graphics::RenderState::stateNodes + 0x10);
    if (t1 != -2) {
        if (t1 == -1) {
            unsigned short t2 = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x12);
            if (t2 <= a0) {
                int t3 = Graphics::RenderState::stateDeltaSize;
                int t4 = Graphics::RenderState::stateStackSize;
                Graphics::RenderState::stateStack[t4].id = 2;
                Graphics::RenderState::stateDeltas[t3].id = 2;
                int t5 = t4 + 1;
                int t6 = t3 + 1;
                Graphics::RenderState::stateDeltas[t3].priority = a0;
                int t7 = *(int *)((char *)Graphics::RenderState::stateNodes + 0x14);
                Graphics::RenderState::stateStack[t4].priority = t2;
                Graphics::RenderState::stateStack[t4].value.i = t7;
                Graphics::RenderState::stateStackSize = t5;
                Graphics::RenderState::stateDeltas[t3].value.i = a1;
                *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x10) = t3;
                Graphics::RenderState::stateDeltaSize = t6;
            }
        } else {
            unsigned short t8 = Graphics::RenderState::stateDeltas[t1].priority;
            if (t8 <= a0) {
                int t9 = Graphics::RenderState::stateStackSize;
                unsigned int t10 = Graphics::RenderState::stateDeltas[t1].value.i;
                int t11 = t9 + 1;
                Graphics::RenderState::stateStack[t9].id = 2;
                Graphics::RenderState::stateStack[t9].priority = t8;
                Graphics::RenderState::stateStack[t9].value.i = t10;
                Graphics::RenderState::stateStackSize = t11;
                Graphics::RenderState::stateDeltas[t1].value.i = a1;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80256B48, size 0x100, line 598. Compiles, but does not match the original code.
void Graphics::RenderState::SetCull(unsigned short a0, Graphics::RenderStateCull a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    short t1 = *(short *)((char *)Graphics::RenderState::stateNodes + 0x28);
    if (t1 != -2) {
        if (t1 == -1) {
            unsigned short t2 = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x2a);
            if (t2 <= a0) {
                int t3 = Graphics::RenderState::stateDeltaSize;
                int t4 = Graphics::RenderState::stateStackSize;
                Graphics::RenderState::stateStack[t4].id = 5;
                Graphics::RenderState::stateDeltas[t3].id = 5;
                int t5 = t4 + 1;
                int t6 = t3 + 1;
                Graphics::RenderState::stateDeltas[t3].priority = a0;
                int t7 = *(int *)((char *)Graphics::RenderState::stateNodes + 0x2c);
                Graphics::RenderState::stateStack[t4].priority = t2;
                Graphics::RenderState::stateStack[t4].value.i = t7;
                Graphics::RenderState::stateStackSize = t5;
                Graphics::RenderState::stateDeltas[t3].value.i = a1;
                *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0x28) = t3;
                Graphics::RenderState::stateDeltaSize = t6;
            }
        } else {
            unsigned short t8 = Graphics::RenderState::stateDeltas[t1].priority;
            if (t8 <= a0) {
                int t9 = Graphics::RenderState::stateStackSize;
                unsigned int t10 = Graphics::RenderState::stateDeltas[t1].value.i;
                int t11 = t9 + 1;
                Graphics::RenderState::stateStack[t9].id = 5;
                Graphics::RenderState::stateStack[t9].priority = t8;
                Graphics::RenderState::stateStack[t9].value.i = t10;
                Graphics::RenderState::stateStackSize = t11;
                Graphics::RenderState::stateDeltas[t1].value.i = a1;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80256A48, size 0x100, line 609. Compiles, but does not match the original code.
void Graphics::RenderState::SetColorWrite0(unsigned short a0, int a1) {
int d__ __attribute__((aligned(16))); (void)d__;
    short t1 = *(short *)((char *)Graphics::RenderState::stateNodes + 0xa8);
    if (t1 != -2) {
        if (t1 == -1) {
            unsigned short t2 = *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0xaa);
            if (t2 <= a0) {
                int t3 = Graphics::RenderState::stateDeltaSize;
                int t4 = Graphics::RenderState::stateStackSize;
                Graphics::RenderState::stateStack[t4].id = 21;
                Graphics::RenderState::stateDeltas[t3].id = 21;
                int t5 = t4 + 1;
                int t6 = t3 + 1;
                Graphics::RenderState::stateDeltas[t3].priority = a0;
                int t7 = *(int *)((char *)Graphics::RenderState::stateNodes + 0xac);
                Graphics::RenderState::stateStack[t4].priority = t2;
                Graphics::RenderState::stateStack[t4].value.i = t7;
                Graphics::RenderState::stateStackSize = t5;
                Graphics::RenderState::stateDeltas[t3].value.i = a1;
                *(unsigned short *)((char *)Graphics::RenderState::stateNodes + 0xa8) = t3;
                Graphics::RenderState::stateDeltaSize = t6;
            }
        } else {
            unsigned short t8 = Graphics::RenderState::stateDeltas[t1].priority;
            if (t8 <= a0) {
                int t9 = Graphics::RenderState::stateStackSize;
                unsigned int t10 = Graphics::RenderState::stateDeltas[t1].value.i;
                int t11 = t9 + 1;
                Graphics::RenderState::stateStack[t9].id = 21;
                Graphics::RenderState::stateStack[t9].priority = t8;
                Graphics::RenderState::stateStack[t9].value.i = t10;
                Graphics::RenderState::stateStackSize = t11;
                Graphics::RenderState::stateDeltas[t1].value.i = a1;
            }
        }
    }
}
#endif

// 0x80256C48, size 0x2C, line 1198
void Graphics::RenderState::BeginRenderMode() {
    Graphics::RenderState::stateStack[Graphics::RenderState::stateStackSize].id = 65535;
    Graphics::RenderState::stateStackSize = Graphics::RenderState::stateStackSize + 1;
}

#ifdef NON_MATCHING
// 0x80256C74, size 0xC8, line 1207. Compiles, but does not match the original code.
void Graphics::RenderState::EndRenderMode() {
int d__ __attribute__((aligned(16))); (void)d__;
    int t1;
    int t2;
    int v1;
    int v2;
    short t3;
    int v3;
    unsigned int t4;
    unsigned short t5;
    unsigned int t6;
    t1 = Graphics::RenderState::stateStackSize;
    t2 = Graphics::RenderState::stateDeltaSize;
    v1 = t1;
    v2 = t2;
    while (v1 > 0) {
        Graphics::RenderState::stateStackSize = v1 - 1;
        if (Graphics::RenderState::stateStack[v1 - 1].id != 65535) {
            t3 = Graphics::RenderState::stateNodes[Graphics::RenderState::stateStack[v1 - 1].id & 65535].dirtyIndex;
            if (t3 == -1) {
                Graphics::RenderState::stateDeltas[v2].id = Graphics::RenderState::stateStack[v1 - 1].id;
                Graphics::RenderState::stateDeltas[v2].priority = Graphics::RenderState::stateStack[v1 - 1].priority;
                t4 = Graphics::RenderState::stateStack[v1 - 1].value.i;
                Graphics::RenderState::stateNodes[Graphics::RenderState::stateStack[v1 - 1].id & 65535].dirtyIndex = v2;
                Graphics::RenderState::stateDeltas[v2].value.i = t4;
                Graphics::RenderState::stateDeltaSize = v2 + 1;
                v3 = v2 + 1;
            } else {
                t5 = Graphics::RenderState::stateStack[v1 - 1].priority;
                Graphics::RenderState::stateDeltas[t3].id = Graphics::RenderState::stateStack[v1 - 1].id;
                t6 = Graphics::RenderState::stateStack[v1 - 1].value.i;
                Graphics::RenderState::stateDeltas[t3].priority = t5;
                Graphics::RenderState::stateDeltas[t3].value.i = t6;
                v3 = v2;
            }
        } else {
            v1--;
            break;
        }
        v1 = v1;
        v2 = v3;
    }
}
#endif
