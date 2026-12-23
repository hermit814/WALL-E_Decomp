// AXFXReverbStd.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void AXFXReverbStdExpCallback(void *, void *);
int AXFXReverbStdExpInit(void *);
void AXFXReverbStdExpShutdown(void *);

// 0x802CB4F0, size 0x5C
int AXFXReverbStdInit(void *a0) {
    float t1 = *(float *)((char *)a0 + 0xf8);
    *(int *)((char *)a0 + 0xb4) = 5;
    *(float *)((char *)a0 + 0xb8) = t1;
    *(float *)((char *)a0 + 0xbc) = t1;
    *(int *)((char *)a0 + 0xc0) = 0;
    *(float *)((char *)a0 + 0xc4) = *(float *)((char *)a0 + 0xf0);
    *(float *)((char *)a0 + 0xc8) = *(float *)((char *)a0 + 0xe8);
    *(float *)((char *)a0 + 0xcc) = *(float *)((char *)a0 + 0xf4);
    *(float *)((char *)a0 + 0xd0) = 0.0f;
    *(float *)((char *)a0 + 0xd4) = 1.0f;
    *(int *)((char *)a0 + 0xd8) = 0;
    *(int *)((char *)a0 + 0xdc) = 0;
    *(float *)((char *)a0 + 0xe0) = *(float *)((char *)a0 + 0xec);
    *(float *)((char *)a0 + 0xe4) = 0.0f;
    return AXFXReverbStdExpInit(a0);
}

// 0x802CB54C, size 0x24
int AXFXReverbStdShutdown(int a0) {
    AXFXReverbStdExpShutdown((void *)a0);
    return 1;
}

// 0x802CB570, size 0x4
void AXFXReverbStdCallback(int a0, int a1) {
    AXFXReverbStdExpCallback((void *)a0, (void *)a1);
}
