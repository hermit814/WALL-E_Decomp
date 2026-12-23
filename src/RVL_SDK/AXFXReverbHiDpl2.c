// AXFXReverbHiDpl2.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void AXFXReverbHiExpCallbackDpl2(void *, void *);
void AXFXReverbHiExpShutdownDpl2(void *);
#ifdef NON_MATCHING
int AXFXReverbHiExpInitDpl2(void *);
int AXGetMode(void);
#endif

#ifdef NON_MATCHING
// 0x802C97A4, size 0xA4. Compiles, but does not match the original code.
void AXFXReverbHiInitDpl2(void *a0) {
    if ((unsigned int)AXGetMode() != 2) {
        return;
    }
    *(int *)((char *)a0 + 0x140) = 5;
    *(float *)((char *)a0 + 0x144) = *(float *)((char *)a0 + 0x188);
    *(float *)((char *)a0 + 0x148) = *(float *)((char *)a0 + 0x188);
    *(int *)((char *)a0 + 0x14c) = 0;
    *(float *)((char *)a0 + 0x150) = *(float *)((char *)a0 + 0x180);
    *(float *)((char *)a0 + 0x154) = *(float *)((char *)a0 + 0x178);
    *(float *)((char *)a0 + 0x158) = *(float *)((char *)a0 + 0x184);
    *(float *)((char *)a0 + 0x15c) = *(float *)((char *)a0 + 0x18c);
    *(float *)((char *)a0 + 0x160) = 0.0f;
    *(float *)((char *)a0 + 0x164) = 1.0f;
    *(int *)((char *)a0 + 0x168) = 0;
    *(int *)((char *)a0 + 0x16c) = 0;
    *(float *)((char *)a0 + 0x170) = *(float *)((char *)a0 + 0x17c);
    *(float *)((char *)a0 + 0x174) = 0.0f;
    AXFXReverbHiExpInitDpl2(a0);
}
#endif

// 0x802C9848, size 0x24
int AXFXReverbHiShutdownDpl2(int a0) {
    AXFXReverbHiExpShutdownDpl2((void *)a0);
    return 1;
}

// 0x802C986C, size 0x4
void AXFXReverbHiCallbackDpl2(int a0, int a1) {
    AXFXReverbHiExpCallbackDpl2((void *)a0, (void *)a1);
}
