// fmod_sample_software.cpp
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern "C" unsigned int getBytesFromSamples__Q24FMOD6SoundIFUiPUi(void *a0, unsigned int a1, unsigned int *a2);
extern "C" int restoreLoopPointData__Q24FMOD14SampleSoftwareFv(void *a0);
extern "C" int setLoopPointData__Q24FMOD14SampleSoftwareFv(void *a0);
extern "C" void *__ct__Q24FMOD6SampleFv(void *);
extern "C" int __vt__Q24FMOD14SampleSoftware[];
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int setMode__Q24FMOD6SampleFUi(void *, unsigned int);

// 0x8067F590, size 0x4C, FMOD::SampleSoftware::constructor
extern "C" void *__ct__Q24FMOD14SampleSoftwareFv(void *self) {
    __ct__Q24FMOD6SampleFv(self);
    *(int *)((char *)self + 0x130) = (int)__vt__Q24FMOD14SampleSoftware;
    *(int *)((char *)self + 0x140) = 0;
    *(int *)((char *)self + 0x144) = 0;
    *(unsigned char *)((char *)self + 0x154) = 0;
    return self;
}

// 0x8067F5E0, size 0x10C, TODO: release__Q24FMOD14SampleSoftwareFb
// 0x8067F6F0, size 0x54, FMOD::SampleSoftware::setMode
extern "C" int setMode__Q24FMOD14SampleSoftwareFUi(void *self, unsigned int a1) {
    int t1 = setMode__Q24FMOD6SampleFUi(self, a1);
    if (t1) {
        return t1;
    }
    int t2 = setLoopPointData__Q24FMOD14SampleSoftwareFv(self);
    int v1 = 0;
    if (t2) {
        v1 = t2;
    }
    return v1;
}

// 0x8067F750, size 0x164, FMOD::SampleSoftware::lockInternal
extern "C" int lockInternal__Q24FMOD14SampleSoftwareFUiUiPPvPPvPUiPUi(void *a0, unsigned int a1, unsigned int a2, void **a3, void **a4, unsigned int *a5, unsigned int *a6) {
    unsigned int tmp2;
    int t1 = getBytesFromSamples__Q24FMOD6SoundIFUiPUi(a0, 4, &tmp2);
    if (t1) {
        return t1;
    }
    int t2 = *(int *)((char *)a0 + 0x28) + *(int *)((char *)a0 + 0x2c);
    unsigned int tmp1;
    int t3 = getBytesFromSamples__Q24FMOD6SoundIFUiPUi(a0, t2, &tmp1);
    if (t3) {
        return t3;
    }
    unsigned int t4 = tmp1;
    if (a1 >= t4 && a1 < t4 + tmp2) {
        int t5 = restoreLoopPointData__Q24FMOD14SampleSoftwareFv(a0);
        if (t5) {
            return t5;
        }
    }
    int t6 = *(int *)((char *)a0 + 0x24);
    int t7 = *(int *)((char *)a0 + 0x140);
    if (a1 >= t6 || a2 > t6) {
        *a3 = 0;
        if (a4) {
            *a4 = 0;
        }
        *a5 = 0;
        if (a6) {
            *a6 = 0;
        }
        return 37;
    }
    if (a1 + a2 <= t6) {
        *a3 = (void *)(t7 + a1);
        *a5 = a2;
        if (a4) {
            *a4 = 0;
        }
        if (a6) {
            *a6 = 0;
        }
    } else {
        *a3 = (void *)(t7 + a1);
        *a5 = *(int *)((char *)a0 + 0x24) - a1;
        *a4 = (void *)t7;
        *a6 = a2 - (*(int *)((char *)a0 + 0x24) - a1);
    }
    return 0;
}

// 0x8067F8C0, size 0x15C, FMOD::SoundI::getBytesFromSamples
extern "C" unsigned int getBytesFromSamples__Q24FMOD6SoundIFUiPUi(void *a0, unsigned int a1, unsigned int *a2) {
    int v3;
    int v1 = *(int *)((char *)a0 + 0x10);
    int v2 = 0;
    v3 = *(int *)((char *)a0 + 0x3c);
    switch (v1) {
    case 1:
        v2 = 8;
        break;
    case 2:
        v2 = 16;
        break;
    case 3:
        {
            v2 = 24;
            break;
        }
    case 4:
        {
            v2 = 32;
            break;
        }
    case 5:
        v2 = 32;
        break;
    case 6:
        v2 = 0;
        break;
    case 7:
        {
            v2 = 0;
            break;
        }
    case 9:
        {
            v2 = 0;
            break;
        }
    case 8:
        {
            v2 = 0;
            break;
        }
    case 10:
        {
            v2 = 0;
            break;
        }
    case 0:
        v2 = 0;
        break;
    }
    if (v2) {
        *a2 = a1 * v2 >> 3;
    } else {
        switch (v1) {
        case 6:
            *a2 = (a1 + 13) / 14 * 112 / 14;
            break;
        case 7:
            *a2 = (a1 + 63 >> 6) * 2304 >> 6;
            break;
        case 8:
            *a2 = (a1 + 27) / 28 * 448 / 28;
            break;
        case 9:
            *a2 = a1;
            return 0;
        case 10:
            *a2 = a1;
            return 0;
        case 0:
            {
                *a2 = 0;
                break;
            }
        default:
            return 25;
        }
    }
    *a2 *= v3;
    return 0;
}

// 0x8067FA20, size 0x34, FMOD::SampleSoftware::unlockInternal
extern "C" int unlockInternal__Q24FMOD14SampleSoftwareFPvPvUiUi(void *self, void *a1, void *a2, unsigned int a3, unsigned int a4) {
    int t1 = setLoopPointData__Q24FMOD14SampleSoftwareFv(self);
    int v1 = 0;
    if (t1) {
        v1 = t1;
    }
    return v1;
}

// 0x8067FA60, size 0xC, FMOD::SampleSoftware::setBufferData
extern "C" int setBufferData__Q24FMOD14SampleSoftwareFPv(void *self, void *a1) {
    *(void **)((char *)self + 0x140) = a1;
    return 0;
}

// 0x8067FA70, size 0x2A0, FMOD::SampleSoftware::setLoopPointData
extern "C" int setLoopPointData__Q24FMOD14SampleSoftwareFv(void *a0) {
    unsigned int tmp3;
    unsigned int tmp2;
    unsigned int v12;
    unsigned int tmp1;
    unsigned int v15;
    if (4 < (unsigned int)(*(int *)((char *)a0 + 0x10) - 1) || !*(int *)((char *)a0 + 0x148)) {
        return 0;
    }
    int t1 = getBytesFromSamples__Q24FMOD6SoundIFUiPUi(a0, 4, &tmp3);
    if (t1) {
        return t1;
    } else {
        int t3 = getBytesFromSamples__Q24FMOD6SoundIFUiPUi(a0, *(int *)((char *)a0 + 0x28), &tmp2);
        if (t3) {
            return t3;
        }
        int t5 = getBytesFromSamples__Q24FMOD6SoundIFUiPUi(a0, *(int *)((char *)a0 + 0x28) + *(int *)((char *)a0 + 0x2c), &tmp1);
        if (t5) {
            return t5;
        }
        int *t2 = (int *)((char *)a0 + 0x14);
        if (*t2 & 4) {
            int *t4 = (int *)((char *)a0 + 0x140);
            memcpy((void *)*(int *)((char *)a0 + 0x148), (const void *)(*t4 + tmp1), tmp3);
            *(unsigned char *)((char *)a0 + 0x154) = 1;
            switch ((int)*(const int *)((char *)a0 + 0x10)) {
            case 1:
                {
                    unsigned int v6 = *t4 + tmp1 - *(int *)((char *)a0 + 0x3c);
                    unsigned int v5 = *t4 + tmp1;
                    for (int v4 = 0; v4 < *(int *)(0x3c + (char *)a0) << 2; v4++) {
                        *(unsigned char *)v5 = *(unsigned char *)v6;
                        v5++;
                        v6--;
                    }
                    break;
                }
            case 2:
                {
                    unsigned int v9 = *t4 + tmp1 - (*(int *)((char *)a0 + 0x3c) << 1);
                    int v7 = 0;
                    unsigned int v8 = *t4 + tmp1;
                    while (v7 < *(int *)((char *)a0 + 0x3c) << 2) {
                        *(unsigned short *)v8 = (short)*(short *)v9;
                        v8 += 2;
                        v9 = v9 - 2;
                        v7++;
                    }
                    break;
                }
            case 3:
                {
                    int *t6 = t4;
                    int v11 = *t6 + tmp1;
                    v12 = tmp1 + *t6 - *(int *)((char *)a0 + 0x3c) * 3;
                    for (int v10 = 0; v10 < *(int *)((char *)a0 + 0x3c) << 2; v10++) {
                        *(unsigned char *)v11 = *(unsigned char *)v12;
                        *(unsigned char *)((char *)v11 + 0x1) = *(unsigned char *)((char *)v12 + 0x1);
                        *(unsigned char *)((char *)v11 + 0x2) = *(unsigned char *)((char *)v12 + 0x2);
                        v11 += 3;
                        v12 -= 3;
                    }
                    break;
                }
            case 4:
            case 5:
                {
                    v15 = *t4 + tmp1 - (*(int *)((char *)a0 + 0x3c) << 2);
                    unsigned int v14 = tmp1 + *t4;
                    for (int v13 = 0; !(v13 >= *(int *)((char *)a0 + 0x3c) << 2); v13++) {
                        *(int *)v14 = *(int *)v15;
                        v14 += 4;
                        v15 -= 4;
                    }
                    break;
                }
            }
        } else if (*t2 & 2) {
            memcpy((void *)*(int *)((char *)a0 + 0x148), (const void *)(*(int *)((char *)a0 + 0x140) + tmp1), tmp3);
            *(unsigned char *)((char *)a0 + 0x154) = 1;
            memcpy((void *)(*(int *)((char *)a0 + 0x140) + tmp1), (const void *)(*(int *)((char *)a0 + 0x140) + tmp2), tmp3);
        } else if (*t2 & 1 && *(unsigned char *)((char *)a0 + 0x154)) {
            memcpy((void *)(*(int *)((char *)a0 + 0x140) + tmp1), (const void *)*(int *)((char *)a0 + 0x148), tmp3);
        }
        return 0;
    }
}

// 0x8067FD10, size 0xCC, FMOD::SampleSoftware::restoreLoopPointData
extern "C" int restoreLoopPointData__Q24FMOD14SampleSoftwareFv(void *a0) {
    if ((unsigned int)(*(int *)((char *)a0 + 0x10) - 1) > 4 || !*(int *)((char *)a0 + 0x148)) {
        return 0;
    }
    unsigned int tmp3;
    int t1 = getBytesFromSamples__Q24FMOD6SoundIFUiPUi(a0, 4, &tmp3);
    if (t1) {
        return t1;
    }
    int t2 = *(int *)((char *)a0 + 0x28);
    unsigned int tmp2;
    int t3 = getBytesFromSamples__Q24FMOD6SoundIFUiPUi(a0, t2, &tmp2);
    if (t3) {
        return t3;
    }
    int t4 = *(int *)((char *)a0 + 0x28) + *(int *)((char *)a0 + 0x2c);
    unsigned int tmp1;
    int t5 = getBytesFromSamples__Q24FMOD6SoundIFUiPUi(a0, t4, &tmp1);
    if (t5) {
        return t5;
    }
    if (*(unsigned char *)((char *)a0 + 0x154)) {
        memcpy((void *)(*(int *)((char *)a0 + 0x140) + tmp1), (const void *)*(int *)((char *)a0 + 0x148), tmp3);
    }
    return 0;
}
