// synmix.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void HBMMIXSetAuxA(void *, int);
extern "C" void HBMMIXSetFader(void *, int);
extern "C" void HBMMIXSetInput(void *, int);
extern "C" void HBMMIXSetPan(void *, int);
extern "C" int __HBMSYNVolumeAttenuation[];

// 0x80607250, size 0x28
extern "C" void __HBMSYNSetupVolume(int a0) {
    *(int *)((char *)a0 + 0x2c) = *(int *)((char *)*(int *)((char *)a0 + 0x10) + 0x4) + __HBMSYNVolumeAttenuation[*(unsigned char *)((char *)a0 + 0xe)];
}

// 0x80607278, size 0x18
extern "C" void __HBMSYNSetupPan(int a0) {
    *(unsigned char *)((char *)a0 + 0xf) = *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x8) + *(unsigned char *)((char *)a0 + 0xc)) + 0xec);
}

// 0x80607290, size 0x14
extern "C" int __HBMSYNGetVoiceInput(int a0) {
    return (*(int *)((char *)a0 + 0x2c) + *(int *)((char *)a0 + 0x34)) >> 16;
}

// 0x806072A4, size 0x24
extern "C" int __HBMSYNGetVoiceFader(int a0) {
    return (*(int *)((char *)*(int *)((char *)a0 + 0x8) + 0x68) + *(int *)((char *)(*(int *)((char *)a0 + 0x8) + (*(unsigned char *)((char *)a0 + 0xc) << 2)) + 0x6c)) >> 16;
}

// 0x806072C8, size 0xA0
extern "C" void __HBMSYNUpdateMix(void *a0) {
    HBMMIXSetInput((void *)*(int *)((char *)a0 + 0x4), (*(int *)((char *)a0 + 0x2c) + *(int *)((char *)a0 + 0x34)) >> 16);
    HBMMIXSetAuxA((void *)*(int *)((char *)a0 + 0x4), *(int *)((char *)(*(int *)((char *)a0 + 0x8) + (*(unsigned char *)((char *)a0 + 0xc) << 2)) + 0xac) >> 16);
    HBMMIXSetFader((void *)*(int *)((char *)a0 + 0x4), (*(int *)((char *)*(void **)((char *)a0 + 0x8) + 0x68) + *(int *)((char *)*(void **)((char *)a0 + 0x8) + *(unsigned char *)((char *)a0 + 0xc) * 4 + 0x6c)) >> 16);
    HBMMIXSetPan((void *)*(int *)((char *)a0 + 0x4), *(unsigned char *)((char *)(*(int *)((char *)a0 + 0x8) + *(unsigned char *)((char *)a0 + 0xc)) + 0xec));
}
