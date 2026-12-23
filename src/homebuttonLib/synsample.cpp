// synsample.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" void __HBMSYNSetupPcm16__FP11HBMSYNVOICE(void *a1);
extern "C" void __HBMSYNSetupPcm8__FP11HBMSYNVOICE(void *a1);
extern "C" void __HBMSYNSetupAdpcm__FP11HBMSYNVOICE(void *);

// 0x806075D8, size 0x214, TODO: __HBMSYNSetupAdpcm__FP11HBMSYNVOICE
#ifdef NON_MATCHING
// 0x806077EC, size 0x110, __HBMSYNSetupPcm16. Compiles, but does not match the original code.
extern "C" void __HBMSYNSetupPcm16__FP11HBMSYNVOICE(void *a1) {
    void *t1 = *(void **)((char *)a1 + 0x10);
    void *t2 = *(void **)((char *)a1 + 0x4);
    if (*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0xc)) {
        *(int *)((char *)a1 + 0x20) = 1;
        int t3 = *(int *)((char *)t1 + 0xc);
        int t4 = *(int *)((char *)*(void **)((char *)a1 + 0x8) + 0x1c) + *(int *)((char *)*(void **)((char *)a1 + 0x18) + 0x4);
        int t5 = t4 + *(int *)((char *)t1 + 0x8);
        *(int *)((char *)t2 + 0x96) = 0x1000a;
        int t6 = t5 + t3 - 1;
        *(int *)((char *)t2 + 0x9a) = t5;
        *(int *)((char *)t2 + 0x9e) = t6;
        *(int *)((char *)t2 + 0xa2) = t4;
        *(int *)((char *)t2 + 0xa6) = 0;
        *(int *)((char *)t2 + 0xaa) = 0;
        *(int *)((char *)t2 + 0xae) = 0;
        *(int *)((char *)t2 + 0xb2) = 0;
        *(int *)((char *)t2 + 0xb6) = 0;
        *(int *)((char *)t2 + 0xba) = 0;
        *(int *)((char *)t2 + 0xbe) = 0;
        *(int *)((char *)t2 + 0xc2) = 0;
        *(int *)((char *)t2 + 0xc6) = 0x8000000;
        *(int *)((char *)t2 + 0xca) = 0;
    } else {
        void *t7 = *(void **)((char *)a1 + 0x18);
        *(int *)((char *)a1 + 0x20) = 0;
        int t8 = *(int *)((char *)t7 + 0x8);
        int t9 = *(int *)((char *)*(void **)((char *)a1 + 0x8) + 0x1c) + *(int *)((char *)t7 + 0x4);
        *(int *)((char *)t2 + 0x96) = 10;
        int t10 = t9 + t8 - 1;
        *(int *)((char *)t2 + 0x9a) = t9;
        *(int *)((char *)t2 + 0x9e) = t10;
        *(int *)((char *)t2 + 0xa2) = t9;
        *(int *)((char *)t2 + 0xa6) = 0;
        *(int *)((char *)t2 + 0xaa) = 0;
        *(int *)((char *)t2 + 0xae) = 0;
        *(int *)((char *)t2 + 0xb2) = 0;
        *(int *)((char *)t2 + 0xb6) = 0;
        *(int *)((char *)t2 + 0xba) = 0;
        *(int *)((char *)t2 + 0xbe) = 0;
        *(int *)((char *)t2 + 0xc2) = 0;
        *(int *)((char *)t2 + 0xc6) = 0x8000000;
        *(int *)((char *)t2 + 0xca) = 0;
    }
    *(int *)((char *)t2 + 0x1c) = (*(int *)((char *)t2 + 0x1c) & 0xffff87ff) | 33792;
}
#endif

#ifdef NON_MATCHING
// 0x806078FC, size 0x110, __HBMSYNSetupPcm8. Compiles, but does not match the original code.
extern "C" void __HBMSYNSetupPcm8__FP11HBMSYNVOICE(void *a1) {
    void *t1 = *(void **)((char *)a1 + 0x10);
    void *t2 = *(void **)((char *)a1 + 0x4);
    if (*(int *)((char *)t1 + 0x8) + *(int *)((char *)t1 + 0xc)) {
        *(int *)((char *)a1 + 0x20) = 1;
        int t3 = *(int *)((char *)t1 + 0xc);
        int t4 = *(int *)((char *)*(void **)((char *)a1 + 0x8) + 0x20) + *(int *)((char *)*(void **)((char *)a1 + 0x18) + 0x4);
        int t5 = t4 + *(int *)((char *)t1 + 0x8);
        *(int *)((char *)t2 + 0x96) = 0x10019;
        int t6 = t5 + t3 - 1;
        *(int *)((char *)t2 + 0x9a) = t5;
        *(int *)((char *)t2 + 0x9e) = t6;
        *(int *)((char *)t2 + 0xa2) = t4;
        *(int *)((char *)t2 + 0xa6) = 0;
        *(int *)((char *)t2 + 0xaa) = 0;
        *(int *)((char *)t2 + 0xae) = 0;
        *(int *)((char *)t2 + 0xb2) = 0;
        *(int *)((char *)t2 + 0xb6) = 0;
        *(int *)((char *)t2 + 0xba) = 0;
        *(int *)((char *)t2 + 0xbe) = 0;
        *(int *)((char *)t2 + 0xc2) = 0;
        *(int *)((char *)t2 + 0xc6) = 0x1000000;
        *(int *)((char *)t2 + 0xca) = 0;
    } else {
        void *t7 = *(void **)((char *)a1 + 0x18);
        *(int *)((char *)a1 + 0x20) = 0;
        int t8 = *(int *)((char *)t7 + 0x8);
        int t9 = *(int *)((char *)*(void **)((char *)a1 + 0x8) + 0x20) + *(int *)((char *)t7 + 0x4);
        *(int *)((char *)t2 + 0x96) = 25;
        int t10 = t9 + t8 - 1;
        *(int *)((char *)t2 + 0x9a) = t9;
        *(int *)((char *)t2 + 0x9e) = t10;
        *(int *)((char *)t2 + 0xa2) = t9;
        *(int *)((char *)t2 + 0xa6) = 0;
        *(int *)((char *)t2 + 0xaa) = 0;
        *(int *)((char *)t2 + 0xae) = 0;
        *(int *)((char *)t2 + 0xb2) = 0;
        *(int *)((char *)t2 + 0xb6) = 0;
        *(int *)((char *)t2 + 0xba) = 0;
        *(int *)((char *)t2 + 0xbe) = 0;
        *(int *)((char *)t2 + 0xc2) = 0;
        *(int *)((char *)t2 + 0xc6) = 0x1000000;
        *(int *)((char *)t2 + 0xca) = 0;
    }
    *(int *)((char *)t2 + 0x1c) = (*(int *)((char *)t2 + 0x1c) & 0xffff87ff) | 33792;
}
#endif

// 0x80607A0C, size 0x3C
extern "C" void __HBMSYNSetupSample(int a0) {
    switch ((int)*(unsigned short *)*(int *)((char *)a0 + 0x18)) {
    case 0:
        __HBMSYNSetupAdpcm__FP11HBMSYNVOICE((void *)a0);
        return;
    case 1:
        __HBMSYNSetupPcm16__FP11HBMSYNVOICE((void *)a0);
        return;
    case 2:
        __HBMSYNSetupPcm8__FP11HBMSYNVOICE((void *)a0);
        return;
    default:
        return;
    }
}
