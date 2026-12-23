// AXFXReverbHiExpDpl2.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int AXGetMode(void);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
int __AllocDelayLine(void *);
void __BzeroDelayLines(void *);
extern int __EarlySizeTable[];
extern int __FilterSizeTable[];
void __FreeDelayLine(void *);
int __InitParams(void *);

// 0x802CA64C, size 0x1C0
int AXFXReverbHiExpInitDpl2(void *a0) {
    int t1 = OSDisableInterrupts();
    int v4;
    if ((unsigned int)AXGetMode() != 2) {
        OSRestoreInterrupts(t1);
        v4 = 0;
    } else {
        float t2 = *(float *)((char *)a0 + 0x144);
        *(int *)((char *)a0 + 0x13c) = 1;
        int v3;
        if (t2 < 0.0f) {
            int t3 = OSDisableInterrupts();
            *(int *)((char *)a0 + 0x13c) = *(int *)((char *)a0 + 0x13c) | 1;
            __FreeDelayLine(a0);
            OSRestoreInterrupts(t3);
            OSRestoreInterrupts(t1);
            v3 = 0;
        } else {
            float t4 = 32000.0f * t2;
            *(int *)((char *)a0 + 0x20) = __EarlySizeTable[23];
            *(int *)((char *)a0 + 0x48) = (unsigned int)t4;
            *(int *)((char *)a0 + 0x94) = __FilterSizeTable[54];
            *(int *)((char *)a0 + 0x98) = __FilterSizeTable[55];
            *(int *)((char *)a0 + 0x9c) = __FilterSizeTable[56];
            *(int *)((char *)a0 + 0xdc) = __FilterSizeTable[57];
            *(int *)((char *)a0 + 0xe0) = __FilterSizeTable[58];
            *(int *)((char *)a0 + 0x114) = __FilterSizeTable[59];
            *(int *)((char *)a0 + 0x118) = __FilterSizeTable[60];
            *(int *)((char *)a0 + 0x11c) = __FilterSizeTable[61];
            *(int *)((char *)a0 + 0x120) = __FilterSizeTable[62];
            int v2;
            if (!__AllocDelayLine(a0)) {
                int t5 = OSDisableInterrupts();
                *(int *)((char *)a0 + 0x13c) = *(int *)((char *)a0 + 0x13c) | 1;
                __FreeDelayLine(a0);
                OSRestoreInterrupts(t5);
                OSRestoreInterrupts(t1);
                v2 = 0;
            } else {
                __BzeroDelayLines(a0);
                int v1;
                if (!__InitParams(a0)) {
                    int t6 = OSDisableInterrupts();
                    *(int *)((char *)a0 + 0x13c) = *(int *)((char *)a0 + 0x13c) | 1;
                    __FreeDelayLine(a0);
                    OSRestoreInterrupts(t6);
                    OSRestoreInterrupts(t1);
                    v1 = 0;
                } else {
                    *(int *)((char *)a0 + 0x13c) = *(int *)((char *)a0 + 0x13c) & 0xfffffffe;
                    OSRestoreInterrupts(t1);
                    v1 = 1;
                }
                v2 = v1;
            }
            v3 = v2;
        }
        v4 = v3;
    }
    return v4;
}

// 0x802CA80C, size 0x54
void AXFXReverbHiExpShutdownDpl2(void *a0) {
    int t1 = OSDisableInterrupts();
    *(int *)((char *)a0 + 0x13c) = *(int *)((char *)a0 + 0x13c) | 1;
    __FreeDelayLine(a0);
    OSRestoreInterrupts(t1);
}

// 0x802CA860, size 0x5B0, TODO: AXFXReverbHiExpCallbackDpl2
// 0x802CBAB0, size 0x174, TODO: __AllocDelayLine
// 0x802CBBF4, size 0x124, TODO: __BzeroDelayLines
// 0x802CBCF4, size 0x114, TODO: __FreeDelayLine
// 0x802CBDE4, size 0x334, TODO: __InitParams
