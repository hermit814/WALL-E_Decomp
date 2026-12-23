#ifdef NON_MATCHING
// 0x80256848, size 0x100, line 594. Compiles, but does not match the original code.
void Graphics::RenderState::SetAlphaTest(unsigned short a0, int a1) {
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

// 0x80256C74, size 0xC8, line 1207
// TODO: void Graphics::RenderState::EndRenderMode()
//   locals: StateNode *node
