// AXFXReverbHi.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void AXFXReverbHiExpCallback(void *, void *);
int AXFXReverbHiExpInit(void *);
void AXFXReverbHiExpShutdown(void *);

// 0x802C9718, size 0x64
int AXFXReverbHiInit(void *a0) {
    float t1 = *(float *)((char *)a0 + 0x158);
    *(int *)((char *)a0 + 0x110) = 5;
    *(float *)((char *)a0 + 0x114) = t1;
    *(float *)((char *)a0 + 0x118) = t1;
    *(int *)((char *)a0 + 0x11c) = 0;
    *(float *)((char *)a0 + 0x120) = *(float *)((char *)a0 + 0x150);
    *(float *)((char *)a0 + 0x124) = *(float *)((char *)a0 + 0x148);
    *(float *)((char *)a0 + 0x128) = *(float *)((char *)a0 + 0x154);
    *(float *)((char *)a0 + 0x12c) = *(float *)((char *)a0 + 0x15c);
    *(float *)((char *)a0 + 0x130) = 0.0f;
    *(float *)((char *)a0 + 0x134) = 1.0f;
    *(int *)((char *)a0 + 0x138) = 0;
    *(int *)((char *)a0 + 0x13c) = 0;
    *(float *)((char *)a0 + 0x140) = *(float *)((char *)a0 + 0x14c);
    *(float *)((char *)a0 + 0x144) = 0.0f;
    return AXFXReverbHiExpInit(a0);
}

// 0x802C977C, size 0x24
int AXFXReverbHiShutdown(int a0) {
    AXFXReverbHiExpShutdown((void *)a0);
    return 1;
}

// 0x802C97A0, size 0x4
void AXFXReverbHiCallback(int a0, int a1) {
    AXFXReverbHiExpCallback((void *)a0, (void *)a1);
}
