// fmod_time.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" int FMOD_OS_Time_GetNs__FPUi(unsigned int *);

// 0x8068EDD0, size 0x30, FMOD::TimeStamp::constructor
extern "C" void *__ct__Q24FMOD9TimeStampFv(void *self) {
    *(int *)self = 0;
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(unsigned char *)((char *)self + 0x28) = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x2c) = 0;
    *(int *)((char *)self + 0x30) = 0;
    *(unsigned char *)((char *)self + 0x34) = 0;
    return self;
}

// 0x8068EE00, size 0x38, FMOD::TimeStamp::stampIn
extern "C" int stampIn__Q24FMOD9TimeStampFv(void *self) {
    FMOD_OS_Time_GetNs__FPUi((unsigned int *)self);
    *(unsigned char *)((char *)self + 0x34) = 1;
    return 0;
}

#ifdef NON_MATCHING
// 0x8068EE40, size 0x148, FMOD::TimeStamp::stampOut. Compiles, but does not match the original code.
extern "C" int stampOut__Q24FMOD9TimeStampFi(void *a0, int a1) {
    float t1 = (float)a1 / 100.0f;
    unsigned int tmp1;
    FMOD_OS_Time_GetNs__FPUi(&tmp1);
    *(int *)((char *)a0 + 0x4) = tmp1;
    unsigned int t2 = tmp1;
    *(int *)((char *)a0 + 0x14) = t2;
    float v2;
    if (t2 < *(int *)((char *)a0 + 0x10)) {
        v2 = 0.0f;
    } else {
        v2 = (float)(t2 - *(int *)((char *)a0 + 0x10));
    }
    float t3 = *(float *)((char *)a0 + 0x1c);
    float t4 = *(float *)((char *)a0 + 0x18);
    *(float *)((char *)a0 + 0x18) *= t1;
    float t5 = (t3 * t1 + v2) * (1.0f - t1);
    *(float *)((char *)a0 + 0x1c) = t3 * t1 + v2;
    if ((unsigned int)*(int *)((char *)a0 + 0x4) > *(int *)a0) {
        *(float *)((char *)a0 + 0x18) = *(float *)((char *)a0 + 0x18) + 100.0f * (float)(*(int *)((char *)a0 + 0x4) - *(int *)a0 - *(int *)((char *)a0 + 0x2c)) / t5;
    }
    *(float *)((char *)a0 + 0x24) = *(float *)((char *)a0 + 0x18) * (1.0f - t1);
    *(int *)((char *)a0 + 0x10) = tmp1;
    *(int *)((char *)a0 + 0x2c) = 0;
    *(int *)((char *)a0 + 0x30) = 0;
    *(unsigned char *)((char *)a0 + 0x34) = 0;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8068EF90, size 0xB4, FMOD::TimeStamp::setPaused. Compiles, but does not match the original code.
extern "C" int setPaused__Q24FMOD9TimeStampFb(void *self, bool a1) {
    if (!*(unsigned char *)((char *)self + 0x34)) {
        return 0;
    }
    if (a1) {
        if (!*(int *)((char *)self + 0x30)) {
            FMOD_OS_Time_GetNs__FPUi((unsigned int *)((char *)self + 0x8));
        }
        *(int *)((char *)self + 0x30) = *(int *)((char *)self + 0x30) + 1;
    } else {
        int t1 = *(int *)((char *)self + 0x30) - 1;
        *(int *)((char *)self + 0x30) = t1;
        if (!t1) {
            FMOD_OS_Time_GetNs__FPUi((unsigned int *)((char *)self + 0xc));
            if ((unsigned int)*(int *)((char *)self + 0xc) > *(int *)((char *)self + 0x8)) {
                *(int *)((char *)self + 0x2c) = *(int *)((char *)self + 0x2c) + (*(int *)((char *)self + 0xc) - *(int *)((char *)self + 0x8));
            }
        }
    }
    *(unsigned char *)((char *)self + 0x28) = a1;
    return 0;
}
#endif
