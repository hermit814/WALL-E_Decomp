// synctrl.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void __HBMSYNMidiIn__FP11HBMSYNSYNTHPUc(void *a0, unsigned char *a1);
extern "C" void __HBMSYNNoteOn__FP11HBMSYNSYNTHUcUcUc(void *a0, unsigned char a1, unsigned char a2, unsigned char a3);
typedef struct xE4 { char b[4]; } xE4;
typedef struct xE512 { char b[512]; } xE512;
extern "C" void __HBMSYNSetVoiceToRelease(void *);
extern "C" int __HBMSYNVolumeAttenuation[];
#ifdef NON_MATCHING
extern "C" int AXAcquireVoice(int, int, int);
extern "C" void AXFreeVoice(void *);
extern "C" int HBMAllocIndex(int);
extern "C" void HBMFreeIndex(int);
extern "C" void HBMMIXInitChannel(void *, int, int, int, int);
extern "C" void HBMMIXReleaseChannel(void *);
extern "C" void __HBMSYNClearVoiceReferences(void *);
extern "C" int __HBMSYNGetVoiceFader(void *);
extern "C" int __HBMSYNGetVoiceInput(void *);
extern "C" void __HBMSYNSetupPan(void *);
extern "C" float __HBMSYNSetupPitch(void *);
extern "C" void __HBMSYNSetupSample(void *);
extern "C" void __HBMSYNSetupSrc(void *);
extern "C" void __HBMSYNSetupVolume(void *);
extern "C" void __HBMSYNSetupVolumeEnvelope(void *);
extern "C" int __HBMSYNVoice[];
#endif

#ifdef NON_MATCHING
// 0x806069D4, size 0xDC. Compiles, but does not match the original code.
extern "C" int __HBMSYNResetAllControllers(void *a0) {
    int t1 = __HBMSYNVolumeAttenuation[0];
    int t2 = __HBMSYNVolumeAttenuation[100];
    int v1 = 0;
    for (int i3 = 0; i3 < 2; i3++) {
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x28) = *(int *)((char *)a0 + 0x8);
        unsigned char t4 = (unsigned char)v1;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x6c) = t2;
        *(unsigned char *)((char *)a0 + t4 + 0xec) = 64;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0xac) = t1;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x2c) = *(int *)((char *)a0 + 0x8);
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x70) = t2;
        *(unsigned char *)((char *)a0 + t4 + 0xed) = 64;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0xb0) = t1;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x30) = *(int *)((char *)a0 + 0x8);
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x74) = t2;
        *(unsigned char *)((char *)a0 + t4 + 0xee) = 64;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0xb4) = t1;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x34) = *(int *)((char *)a0 + 0x8);
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x78) = t2;
        *(unsigned char *)((char *)a0 + t4 + 0xef) = 64;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0xb8) = t1;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x38) = *(int *)((char *)a0 + 0x8);
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x7c) = t2;
        *(unsigned char *)((char *)a0 + t4 + 0xf0) = 64;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0xbc) = t1;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x3c) = *(int *)((char *)a0 + 0x8);
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x80) = t2;
        *(unsigned char *)((char *)a0 + t4 + 0xf1) = 64;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0xc0) = t1;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x40) = *(int *)((char *)a0 + 0x8);
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x84) = t2;
        *(unsigned char *)((char *)a0 + t4 + 0xf2) = 64;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0xc4) = t1;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x44) = *(int *)((char *)a0 + 0x8);
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0x88) = t2;
        *(unsigned char *)((char *)a0 + t4 + 0xf3) = 64;
        *(int *)((char *)a0 + (v1 & 255) * 4 + 0xc8) = t1;
        v1 += 8;
    }
    return (int)a0;
}
#endif

#ifdef NON_MATCHING
// 0x80606AB0, size 0x22C, __HBMSYNNoteOn. Compiles, but does not match the original code.
extern "C" void __HBMSYNNoteOn__FP11HBMSYNSYNTHUcUcUc(void *a0, unsigned char a1, unsigned char a2, unsigned char a3) {
    if (a3) {
        int t1 = *(int *)((char *)(((char *)a0 + (a1 & 255) * 512) + 1032) + (a2 & 255) * 4);
        if (t1) {
            __HBMSYNSetVoiceToRelease((void *)t1);
            *(int *)((char *)(((char *)a0 + (a1 & 255) * 512) + 1032) + (a2 & 255) * 4) = 0;
        }
        int t2 = AXAcquireVoice(31, (int)__HBMSYNClearVoiceReferences, (int)a0);
        if (t2) {
            int t3 = *(int *)((char *)t2 + 0x18);
            int t4 = HBMAllocIndex(t3);
            if (t4 >= 0) {
                int t5 = __HBMSYNVoice[0] + t4 * 76;
                *(int *)((char *)t5 + 0x4) = t2;
                *(void **)((char *)t5 + 0x8) = a0;
                *(unsigned char *)((char *)t5 + 0xc) = a1;
                *(unsigned char *)((char *)t5 + 0xd) = a2;
                *(unsigned char *)((char *)t5 + 0xe) = a3;
                unsigned short t6 = *(unsigned short *)((char *)*(void **)((char *)a0 + (a1 & 255) * 4 + 0x28) + (a2 & 255) * 2);
                int v1;
                if (t6 == 65535) {
                    v1 = 0;
                } else {
                    v1 = 1;
                    *(int *)((char *)t5 + 0x10) = *(int *)((char *)a0 + 0xc) + t6 * 24;
                    *(int *)((char *)t5 + 0x14) = *(int *)((char *)a0 + 0x10) + *(int *)((char *)(*(int *)((char *)a0 + 0xc) + t6 * 24) + 0x10) * 80;
                    *(int *)((char *)t5 + 0x18) = *(int *)((char *)a0 + 0x14) + (*(int *)((char *)(*(int *)((char *)a0 + 0xc) + t6 * 24) + 0x14) << 4);
                    *(int *)((char *)t5 + 0x1c) = *(int *)((char *)a0 + 0x18) + *(unsigned short *)((char *)(*(int *)((char *)a0 + 0x14) + (*(int *)((char *)(*(int *)((char *)a0 + 0xc) + t6 * 24) + 0x14) << 4)) + 0xc) * 46;
                }
                if (v1) {
                    *(int *)((char *)(((char *)a0 + (a1 & 255) * 512) + 1032) + (a2 & 255) * 4) = t5;
                    (*(int *)((char *)a0 + 0x404))++;
                    __HBMSYNSetupPitch((void *)t5);
                    __HBMSYNSetupVolume((void *)t5);
                    __HBMSYNSetupPan((void *)t5);
                    __HBMSYNSetupVolumeEnvelope((void *)t5);
                    int t7 = __HBMSYNGetVoiceFader((void *)t5);
                    HBMMIXInitChannel((void *)t2, __HBMSYNGetVoiceInput((void *)t5), *(int *)((char *)a0 + (a1 & 255) * 4 + 0xac) >> 16, *(unsigned char *)((char *)a0 + a1 + 0xec), t7);
                    __HBMSYNSetupSample((void *)t5);
                    __HBMSYNSetupSrc((void *)t5);
                    *(unsigned short *)((char *)t2 + 0x38) = 1;
                    *(int *)((char *)t2 + 0x1c) |= 4;
                } else {
                    *(int *)((char *)t5 + 0x8) = 0;
                    HBMMIXReleaseChannel((void *)t2);
                    HBMFreeIndex(t4);
                    AXFreeVoice(t2);
                }
            } else {
                AXFreeVoice(t2);
            }
        }
    } else {
        int t8 = (int)((char *)a0 + (a1 & 255) * 512) + ((a2 & 255) << 2);
        int t9 = *(int *)((char *)t8 + 0x408);
        if (t9) {
            __HBMSYNSetVoiceToRelease((void *)t9);
            *(int *)((char *)t8 + 0x408) = 0;
        }
    }
}
#endif

// 0x80606CDC, size 0x128, __HBMSYNMidiIn
extern "C" void __HBMSYNMidiIn__FP11HBMSYNSYNTHPUc(void *a0, unsigned char *a1) {
    unsigned char t1 = a1[1];
    int t2 = *a1 & 15;
    switch (*a1 >> 4) {
    case 8:
        xE512 *t3 = (xE512 *)a0;
        if (*(int *)((char *)((int)(char *)(t3 + (t2 & 255)) + (t1 & 255) * 4) - -1032)) {
            __HBMSYNSetVoiceToRelease((void *)*(int *)((char *)((int)(char *)(t3 + (t2 & 255)) + (t1 & 255) * 4) + 0x408));
            *(int *)((char *)((int)(char *)(t3 + (t2 & 255)) + (t1 & 255) * 4) + 0x408) = 0;
        }
        break;
    case 9:
        __HBMSYNNoteOn__FP11HBMSYNSYNTHUcUcUc(a0, t2, t1, a1[2]);
        break;
    case 11:
        unsigned char t4 = a1[2];
        switch (t1) {
        case 7:
            *(int *)((char *)((xE4 *)a0 + (t2 & 255)) + 0x6c) = __HBMSYNVolumeAttenuation[t4 & 255];
            break;
        case 10:
            *(unsigned char *)((char *)a0 + t2 + 0xec) = t4;
            break;
        case 91:
            *(int *)((char *)((xE4 *)a0 + (t2 & 255)) + 0xac) = __HBMSYNVolumeAttenuation[t4 & 255];
            break;
        }
        break;
    case 12:
        *(int *)((char *)((xE4 *)a0 + (t2 & 255)) + 0x28) = *(int *)((char *)a0 + 0x8) + ((t1 & 255) << 8);
        break;
    }
}

// 0x80606E04, size 0x68
extern "C" void __HBMSYNRunInputBufferEvents(int a0) {
    int v1 = a0 + 252;
    while (*(int *)((char *)a0 + 0x400)) {
        __HBMSYNMidiIn__FP11HBMSYNSYNTHPUc((void *)a0, (unsigned char *)v1);
        *(int *)((char *)a0 + 0x400) = *(int *)((char *)a0 + 0x400) - 1;
        v1 += 3;
    }
    *(int *)((char *)a0 + 0x3fc) = a0 + 252;
}
