// syn.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int OSDisableInterrupts(void);
extern "C" int OSRestoreInterrupts(int);
extern "C" int __HBMSYNSynthList[];
#ifdef NON_MATCHING
extern "C" void __HBMSYNRemoveSynthFromList__FP11HBMSYNSYNTH(void *a0);
extern "C" void AXFreeVoice(void *);
extern "C" int AXIsInit(void);
extern "C" void HBMFreeIndexByKey(int);
extern "C" void HBMMIXReleaseChannel(void *);
extern "C" void __HBMSYNResetAllControllers(void *);
extern "C" void __HBMSYNRunInputBufferEvents(void *);
extern "C" void __HBMSYNServiceVoice(int);
extern "C" int __HBMSYNVoice[];
extern "C" int __init;
extern "C" int __s_HBMSYNVoice[];
#endif

// 0x80606560, size 0x8C, __HBMSYNRemoveSynthFromList
extern "C" void __HBMSYNRemoveSynthFromList__FP11HBMSYNSYNTH(void *a0) {
    int t1 = OSDisableInterrupts();
    unsigned int v1 = 0;
    unsigned int v2 = 0;
    unsigned int v3 = __HBMSYNSynthList[0];
    while (v3) {
        if ((unsigned int)v3 != (unsigned int)a0) {
            if (v1) {
                *(int *)v2 = v3;
                v2 = v3;
            } else {
                v2 = v3;
                v1 = v3;
            }
        }
        v3 = (unsigned int)*(void **)v3;
    }
    if (v2) {
        *(int *)v2 = 0;
    }
    __HBMSYNSynthList[0] = v1;
    OSRestoreInterrupts(t1);
}

#ifdef NON_MATCHING
// 0x806065EC, size 0xD8. Compiles, but does not match the original code.
extern "C" void HBMSYNInit(void) {
    if (AXIsInit() && !__init) {
        __HBMSYNVoice[0] = (int)&__s_HBMSYNVoice;
        __s_HBMSYNVoice[2] = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x54) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0xa0) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0xec) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x138) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x184) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x1d0) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x21c) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x268) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x2b4) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x300) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x34c) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x398) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x3e4) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x430) = 0;
        *(int *)((char *)__HBMSYNVoice[0] + 0x47c) = 0;
        __HBMSYNSynthList[0] = 0;
        __init = 1;
    }
}
#endif

#ifdef NON_MATCHING
// 0x806066C4, size 0x18. Compiles, but does not match the original code.
extern "C" void HBMSYNQuit(void) {
    __HBMSYNVoice[0] = 0;
    __init = 0;
}
#endif

#ifdef NON_MATCHING
// 0x806066DC, size 0x6C. Compiles, but does not match the original code.
extern "C" void HBMSYNRunAudioFrame(void) {
    if (__init) {
        int v1 = 0;
        do {
            __HBMSYNServiceVoice(v1);
            int t1 = v1 + 1;
            v1 = t1;
        } while (v1 < 16);
        int t2 = __HBMSYNSynthList[0];
        int v2 = t2;
        while (v2) {
            __HBMSYNRunInputBufferEvents((void *)v2);
            v2 = (int)*(void **)v2;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80606748, size 0x188. Compiles, but does not match the original code.
extern "C" void HBMSYNInitSynth(void *a0, void *a1, int a2, int a3) {
    int t1 = a2 + 0x80000000;
    *(int *)((char *)a0 + 0x4) = (int)(((char *)a1 + *(int *)a1));
    *(int *)((char *)a0 + 0x8) = (int)(((char *)a1 + *(int *)((char *)a1 + 0x4)));
    *(int *)((char *)a0 + 0xc) = (int)(((char *)a1 + *(int *)((char *)a1 + 0x8)));
    *(int *)((char *)a0 + 0x10) = (int)(((char *)a1 + *(int *)((char *)a1 + 0xc)));
    *(int *)((char *)a0 + 0x14) = (int)(((char *)a1 + *(int *)((char *)a1 + 0x10)));
    int t2 = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)a0 + 0x18) = (int)(((char *)a1 + t2));
    *(int *)((char *)a0 + 0x1c) = (unsigned int)t1 >> 1;
    *(int *)((char *)a0 + 0x20) = t1;
    *(int *)((char *)a0 + 0x24) = t1 << 1;
    *(int *)((char *)a0 + 0x68) = 0;
    __HBMSYNResetAllControllers(a0);
    *(void **)((char *)a0 + 0x3fc) = ((char *)a0 + 0xfc);
    *(int *)((char *)a0 + 0x400) = 0;
    *(int *)((char *)a0 + 0x404) = 0;
    void *v1 = a0;
    unsigned int v2 = 0;
    do {
        void *v3 = v1;
        for (int i3 = 0; i3 < 4; i3++) {
            *(int *)((char *)v3 + 0x408) = 0;
            *(int *)((char *)v3 + 0x40c) = 0;
            *(int *)((char *)v3 + 0x410) = 0;
            *(int *)((char *)v3 + 0x414) = 0;
            *(int *)((char *)v3 + 0x418) = 0;
            *(int *)((char *)v3 + 0x41c) = 0;
            *(int *)((char *)v3 + 0x420) = 0;
            *(int *)((char *)v3 + 0x424) = 0;
            *(int *)((char *)v3 + 0x428) = 0;
            *(int *)((char *)v3 + 0x42c) = 0;
            *(int *)((char *)v3 + 0x430) = 0;
            *(int *)((char *)v3 + 0x434) = 0;
            *(int *)((char *)v3 + 0x438) = 0;
            *(int *)((char *)v3 + 0x43c) = 0;
            *(int *)((char *)v3 + 0x440) = 0;
            *(int *)((char *)v3 + 0x444) = 0;
            *(int *)((char *)v3 + 0x448) = 0;
            *(int *)((char *)v3 + 0x44c) = 0;
            *(int *)((char *)v3 + 0x450) = 0;
            *(int *)((char *)v3 + 0x454) = 0;
            *(int *)((char *)v3 + 0x458) = 0;
            *(int *)((char *)v3 + 0x45c) = 0;
            *(int *)((char *)v3 + 0x460) = 0;
            *(int *)((char *)v3 + 0x464) = 0;
            *(int *)((char *)v3 + 0x468) = 0;
            *(int *)((char *)v3 + 0x46c) = 0;
            *(int *)((char *)v3 + 0x470) = 0;
            *(int *)((char *)v3 + 0x474) = 0;
            *(int *)((char *)v3 + 0x478) = 0;
            *(int *)((char *)v3 + 0x47c) = 0;
            *(int *)((char *)v3 + 0x480) = 0;
            *(int *)((char *)v3 + 0x484) = 0;
            v3 = ((char *)v3 + 0x80);
        }
        unsigned int t4 = v2 + 1;
        v1 = ((char *)v1 + 0x200);
        v2 = t4;
    } while (v2 < 16);
    int t5 = OSDisableInterrupts();
    if (__HBMSYNSynthList[0]) {
        *(int *)a0 = __HBMSYNSynthList[0];
    } else {
        *(int *)a0 = 0;
    }
    __HBMSYNSynthList[0] = (int)a0;
    OSRestoreInterrupts(t5);
}
#endif

#ifdef NON_MATCHING
// 0x806068D0, size 0xA8. Compiles, but does not match the original code.
extern "C" void HBMSYNQuitSynth(void *a0) {
    int t1 = OSDisableInterrupts();
    if (*(int *)((char *)a0 + 0x404)) {
        for (int v1 = 0; v1 < 16; v1++) {
            int t2 = __HBMSYNVoice[0] + v1 * 76;
            if ((unsigned int)*(int *)((char *)t2 + 0x8) == (unsigned int)a0) {
                HBMMIXReleaseChannel((void *)*(int *)((char *)t2 + 0x4));
                HBMFreeIndexByKey(*(int *)((char *)*(void **)((char *)t2 + 0x4) + 0x18));
                AXFreeVoice((void *)*(int *)((char *)t2 + 0x4));
                *(int *)((char *)t2 + 0x8) = 0;
            }
        }
    }
    __HBMSYNRemoveSynthFromList__FP11HBMSYNSYNTH(a0);
    OSRestoreInterrupts(t1);
}
#endif

// 0x80606978, size 0x50
extern "C" void HBMSYNMidiInput(void *a0, void *a1) {
    *(unsigned char *)*(void **)((char *)a0 + 0x3fc) = *(unsigned char *)a1;
    void *t1 = *(void **)((char *)a0 + 0x3fc);
    *(void **)((char *)a0 + 0x3fc) = ((char *)t1 + 0x1);
    *(unsigned char *)((char *)t1 + 0x1) = *(unsigned char *)((char *)a1 + 0x1);
    void *t2 = *(void **)((char *)a0 + 0x3fc);
    *(void **)((char *)a0 + 0x3fc) = ((char *)t2 + 0x1);
    *(unsigned char *)((char *)t2 + 0x1) = *(unsigned char *)((char *)a1 + 0x2);
    *(int *)((char *)a0 + 0x3fc) = *(int *)((char *)a0 + 0x3fc) + 1;
    *(int *)((char *)a0 + 0x400) = *(int *)((char *)a0 + 0x400) + 1;
}

// 0x806069C8, size 0xC
extern "C" void HBMSYNSetMasterVolume(int a0, int a1) {
    *(int *)((char *)a0 + 0x68) = a1 << 16;
}
