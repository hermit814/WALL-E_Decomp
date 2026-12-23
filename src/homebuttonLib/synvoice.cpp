// synvoice.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
#ifdef NON_MATCHING
extern "C" void AXFreeVoice(void *);
extern "C" void HBMFreeIndex(int);
extern "C" void HBMFreeIndexByKey(int);
extern "C" int HBMGetIndex(int);
extern "C" void HBMMIXReleaseChannel(void *);
extern "C" void __HBMSYNRunVolumeEnvelope(void *);
extern "C" void __HBMSYNUpdateMix(void *);
extern "C" void __HBMSYNUpdateSrc(void *);
extern "C" int __HBMSYNVoice[];
#endif

#ifdef NON_MATCHING
// 0x80607A48, size 0xA4. Compiles, but does not match the original code.
extern "C" void __HBMSYNClearVoiceReferences(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x14);
    int t2 = *(int *)((char *)a0 + 0x18);
    int t3 = HBMGetIndex(t2);
    HBMFreeIndex(t3);
    int t4 = __HBMSYNVoice[0] + t3 * 76;
    HBMMIXReleaseChannel(a0);
    if ((unsigned int)*(int *)((char *)((int)((char *)t1 + *(unsigned char *)((char *)t4 + 0xc) * 512) + (*(unsigned char *)((char *)t4 + 0xd) << 2)) + 0x408) == (unsigned int)t4) {
        *(int *)((char *)((int)((char *)t1 + *(unsigned char *)((char *)t4 + 0xc) * 512) + (*(unsigned char *)((char *)t4 + 0xd) << 2)) + 0x408) = 0;
    }
    *(int *)((char *)t4 + 0x8) = 0;
    (*(int *)((char *)t1 + 0x404))--;
}
#endif

// 0x80607AEC, size 0xC
extern "C" void __HBMSYNSetVoiceToRelease(int a0) {
    *(int *)((char *)a0 + 0x30) = 3;
}

#ifdef NON_MATCHING
// 0x80607AF8, size 0xF0. Compiles, but does not match the original code.
extern "C" void __HBMSYNServiceVoice(int a0) {
    int t1 = __HBMSYNVoice[0] + a0 * 76;
    void *t2 = *(void **)((char *)t1 + 0x8);
    if (t2) {
        if (!*(int *)((char *)t1 + 0x20) && !*(unsigned short *)((char *)*(void **)((char *)t1 + 0x4) + 0x38)) {
            int t3 = (int)((char *)t2 + *(unsigned char *)((char *)t1 + 0xc) * 512) + (*(unsigned char *)((char *)t1 + 0xd) << 2);
            if ((unsigned int)*(int *)((char *)t3 + 0x408) == (unsigned int)t1) {
                *(int *)((char *)t3 + 0x408) = 0;
            }
            *(int *)((char *)t1 + 0x30) = 4;
        }
        __HBMSYNRunVolumeEnvelope((void *)t1);
        if ((unsigned int)*(int *)((char *)t1 + 0x30) == 4) {
            *(int *)((char *)t1 + 0x8) = 0;
            HBMMIXReleaseChannel((void *)*(int *)((char *)t1 + 0x4));
            HBMFreeIndexByKey(*(int *)((char *)*(void **)((char *)t1 + 0x4) + 0x18));
            AXFreeVoice(*(int *)((char *)t1 + 0x4));
            (*(int *)((char *)t2 + 0x404))--;
        } else {
            __HBMSYNUpdateMix((void *)t1);
            __HBMSYNUpdateSrc((void *)t1);
        }
    }
}
#endif
