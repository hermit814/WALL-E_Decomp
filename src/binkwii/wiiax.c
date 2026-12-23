// wiiax.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int SetStreamVolumePan(void *a0, int a1, int a2, int a3);
void set_both_state(void *a0, int a1);
void set_rate_volume_and_pan(void *a0);
void start_secondary(void *a0);
void start_streaming(void *a0);
void stop_secondary(void *a0);
void AXSetVoiceState(void *, int);
int GoodGetCurrentPosition(void *);
int RADTimerRead(void);
extern int mono_output;
double pow(double, double);
#ifdef NON_MATCHING
void clear(void *a0, int a1, int a2);
void set_addrs(void *a0, int a1);
void AXFreeVoice(void *);
void AXSetVoiceAddr(void *, void *);
void DCFlushRange(void *, unsigned long);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
int Open(void *, int, int, int, int, void *);
unsigned char SCGetSoundMode(void);
extern int aram;
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
extern int numopen;
#endif

#ifdef NON_MATCHING
// 0x806A0754, size 0x70. Compiles, but does not match the original code.
int SetStreamVolumePan(void *a0, int a1, int a2, int a3) {
    memset(((char *)a0 + 0x3c), 0, 48);
    int t1 = *(int *)((char *)a0 + 0x1c);
    *(unsigned short *)((char *)a0 + 0x3c) = a2;
    int t2 = t1 | 274;
    *(unsigned short *)((char *)a0 + 0x40) = a3;
    *(unsigned short *)((char *)a0 + 0x92) = a1;
    *(unsigned short *)((char *)a0 + 0x94) = 0;
    *(int *)((char *)a0 + 0x34) = 3;
    *(int *)((char *)a0 + 0x1c) = t2;
    return 3;
}
#endif

// 0x806A07C4, size 0xB0
void set_rate_volume_and_pan(void *a0) {
    int v1;
    int v2;
    int v3;
    int v4;
    if (mono_output) {
        v1 = 32768;
        v2 = v1;
        v3 = v1;
        v4 = v1;
    } else {
        v1 = 0;
        v2 = *(int *)((char *)a0 + 0xa8);
        if (*(int *)((char *)a0 + 0x78) == 1) {
            v4 = *(int *)((char *)a0 + 0xac);
        } else {
            v4 = 0;
        }
        v3 = *(int *)((char *)a0 + 0xac);
    }
    if (*(int *)((char *)a0 + 0x7c)) {
        SetStreamVolumePan((void *)*(int *)((char *)a0 + 0x7c), *(int *)((char *)a0 + 0xa4), v2, v4);
    }
    if (*(int *)((char *)a0 + 0x80)) {
        SetStreamVolumePan((void *)*(int *)((char *)a0 + 0x80), *(int *)((char *)a0 + 0xa4), v1, v3);
    }
}

#ifdef NON_MATCHING
// 0x806A0874, size 0x13C. Compiles, but does not match the original code.
void clear(void *a0, int a1, int a2) {
    unsigned int v1 = a2;
    if ((unsigned int)(a2 + a1) > *(int *)((char *)a0 + 0x18)) {
        v1 = *(int *)((char *)a0 + 0x18) - a1;
    }
    if (*(int *)((char *)a0 + 0x4)) {
        memset((void *)(*(int *)((char *)a0 + 0x8) + ((unsigned int)a1 >> 1)), 0, (unsigned int)v1 >> 1);
        DCFlushRange((void *)(*(int *)((char *)a0 + 0x8) + ((unsigned int)a1 >> 1)), (unsigned int)v1 >> 1);
        memset((void *)(*(int *)((char *)a0 + 0xc) + ((unsigned int)a1 >> 1)), 0, (unsigned int)v1 >> 1);
        DCFlushRange((void *)(*(int *)((char *)a0 + 0xc) + ((unsigned int)a1 >> 1)), (unsigned int)v1 >> 1);
        if (v1 < a2) {
            memset((void *)*(int *)((char *)a0 + 0x8), 0, (a2 - v1) >> 1);
            DCFlushRange((void *)*(int *)((char *)a0 + 0x8), (a2 - v1) >> 1);
            memset((void *)*(int *)((char *)a0 + 0xc), 0, (a2 - v1) >> 1);
            DCFlushRange((void *)*(int *)((char *)a0 + 0xc), (a2 - v1) >> 1);
        }
    } else {
        memset((void *)(*(int *)((char *)a0 + 0x8) + a1), 0, v1);
        DCFlushRange((void *)(*(int *)((char *)a0 + 0x8) + a1), v1);
        if (v1 < a2) {
            memset((void *)*(int *)((char *)a0 + 0x8), 0, a2 - v1);
            DCFlushRange((void *)*(int *)((char *)a0 + 0x8), a2 - v1);
        }
    }
}
#endif

// 0x806A09B0, size 0x5C
#pragma dont_inline on
void set_both_state(void *a0, int a1) {
    if (*(int *)a0) {
        AXSetVoiceState((void *)*(int *)a0, a1);
    }
    if (*(int *)((char *)a0 + 0x4)) {
        AXSetVoiceState((void *)*(int *)((char *)a0 + 0x4), a1);
    }
}
#pragma dont_inline reset

// 0x806A0A0C, size 0x38
#pragma dont_inline on
void start_secondary(void *a0) {
    set_both_state(a0, 1);
    *(int *)((char *)a0 + 0x38) = 0;
}
#pragma dont_inline reset

// 0x806A0A44, size 0x14
int get_pos(int a0) {
    return *(unsigned short *)((char *)a0 + 0xa4) + (*(unsigned short *)((char *)a0 + 0xa2) << 16);
}

// 0x806A0A58, size 0x74, TODO: GoodGetCurrentPosition
// 0x806A0ACC, size 0x48
#pragma dont_inline on
void start_streaming(void *a0) {
    *(int *)((char *)a0 + 0x34) = 1;
    start_secondary(a0);
    *(int *)((char *)a0 + 0x48) = GoodGetCurrentPosition(a0);
    *(int *)((char *)a0 + 0x50) = RADTimerRead();
}
#pragma dont_inline reset

// 0x806A0B14, size 0x38
#pragma dont_inline on
void stop_secondary(void *a0) {
    set_both_state(a0, 0);
    *(int *)((char *)a0 + 0x38) = 1;
}
#pragma dont_inline reset

#ifdef NON_MATCHING
// 0x806A0B4C, size 0x24C. Compiles, but does not match the original code.
void try_a_mix(void *a0) {
    if ((unsigned int)*(int *)((char *)a0 + 0x40) > *(int *)((char *)a0 + 0x54)) {
        int v1;
        if ((unsigned int)*(int *)((char *)a0 + 0xbc) > *(int *)((char *)a0 + 0x40)) {
            v1 = *(int *)((char *)a0 + 0x40);
        } else {
            v1 = *(int *)((char *)a0 + 0xbc);
        }
        int t1 = *(int *)((char *)a0 + 0xb8);
        int v2;
        if ((unsigned int)(v1 + t1) > *(int *)((char *)a0 + 0x94)) {
            v2 = *(int *)((char *)a0 + 0x94) - t1;
        } else {
            v2 = v1;
        }
        int t2 = *(int *)((char *)a0 + 0x38);
        int v3;
        if ((unsigned int)(t2 + v2) > *(int *)((char *)a0 + 0x30)) {
            v3 = *(int *)((char *)a0 + 0x30) - t2;
        } else {
            v3 = v2;
        }
        unsigned int v22;
        if (*(int *)((char *)a0 + 0x78) != 1) {
            unsigned int t3 = (unsigned int)v3 >> 2;
            unsigned int t4 = (unsigned int)*(int *)((char *)a0 + 0xb8) >> 1;
            unsigned int t5 = *(int *)((char *)a0 + 0x84) + t4;
            unsigned int t6 = *(int *)((char *)a0 + 0x88) + t4;
            unsigned int v19;
            int v20;
            unsigned int v21;
            if (t3) {
                unsigned int t7 = t3 >> 3;
                unsigned int v16;
                int v17;
                unsigned int v18;
                if (t7) {
                    unsigned int v4 = t6;
                    int v5 = t2;
                    unsigned int v6 = t5;
                    for (int i8 = 0; i8 < t7; i8++) {
                        *(unsigned short *)v6 = *(unsigned short *)v5;
                        *(unsigned short *)v4 = *(unsigned short *)((char *)v5 + 0x2);
                        *(unsigned short *)((char *)v6 + 0x2) = *(unsigned short *)((char *)v5 + 0x4);
                        *(unsigned short *)((char *)v4 + 0x2) = *(unsigned short *)((char *)v5 + 0x6);
                        *(unsigned short *)((char *)v6 + 0x4) = *(unsigned short *)((char *)v5 + 0x8);
                        *(unsigned short *)((char *)v4 + 0x4) = *(unsigned short *)((char *)v5 + 0xa);
                        *(unsigned short *)((char *)v6 + 0x6) = *(unsigned short *)((char *)v5 + 0xc);
                        *(unsigned short *)((char *)v4 + 0x6) = *(unsigned short *)((char *)v5 + 0xe);
                        *(unsigned short *)((char *)v6 + 0x8) = *(unsigned short *)((char *)v5 + 0x10);
                        *(unsigned short *)((char *)v4 + 0x8) = *(unsigned short *)((char *)v5 + 0x12);
                        *(unsigned short *)((char *)v6 + 0xa) = *(unsigned short *)((char *)v5 + 0x14);
                        *(unsigned short *)((char *)v4 + 0xa) = *(unsigned short *)((char *)v5 + 0x16);
                        *(unsigned short *)((char *)v6 + 0xc) = *(unsigned short *)((char *)v5 + 0x18);
                        *(unsigned short *)((char *)v4 + 0xc) = *(unsigned short *)((char *)v5 + 0x1a);
                        *(unsigned short *)((char *)v6 + 0xe) = *(unsigned short *)((char *)v5 + 0x1c);
                        *(unsigned short *)((char *)v4 + 0xe) = *(unsigned short *)((char *)v5 + 0x1e);
                        v4 += 16;
                        v5 += 32;
                        v6 += 16;
                    }
                    unsigned int t9 = t3 & 7;
                    unsigned int v10;
                    int v11;
                    unsigned int v12;
                    if (t9) {
                        unsigned int v7 = v4;
                        int v8 = v5;
                        unsigned int v9 = v6;
                        for (int i10 = 0; i10 < t9; i10++) {
                            *(unsigned short *)v9 = *(unsigned short *)v8;
                            *(unsigned short *)v7 = *(unsigned short *)((char *)v8 + 0x2);
                            v7 += 2;
                            v8 += 4;
                            v9 += 2;
                        }
                        v10 = v7;
                        v11 = v8;
                        v12 = v9;
                    } else {
                        v10 = v4;
                        v11 = v5;
                        v12 = v6;
                    }
                    v16 = v10;
                    v17 = v11;
                    v18 = v12;
                } else {
                    unsigned int v13 = t6;
                    int v14 = t2;
                    unsigned int v15 = t5;
                    for (int i11 = 0; i11 < t3; i11++) {
                        *(unsigned short *)v15 = *(unsigned short *)v14;
                        *(unsigned short *)v13 = *(unsigned short *)((char *)v14 + 0x2);
                        v13 += 2;
                        v14 += 4;
                        v15 += 2;
                    }
                    v16 = v13;
                    v17 = v14;
                    v18 = v15;
                }
                v19 = v16;
                v20 = v17;
                v21 = v18;
            } else {
                v19 = t6;
                v20 = t2;
                v21 = t5;
            }
            unsigned int t12 = v21 - t5;
            DCFlushRange((void *)t5, ((t12 >> 31) + t12) & 0xfffffffe);
            unsigned int t13 = v19 - t6;
            DCFlushRange((void *)t6, ((t13 >> 31) + t13) & 0xfffffffe);
            v22 = v20;
        } else {
            int t14 = *(int *)((char *)a0 + 0x84) + t1;
            memcpy((void *)t14, (const void *)t2, v3);
            DCFlushRange((void *)t14, v3);
            int t15 = t2 + (v3 & 0xfffffffe);
            v22 = t15;
        }
        int t16 = OSDisableInterrupts();
        *(int *)((char *)a0 + 0x40) = *(int *)((char *)a0 + 0x40) - v3;
        OSRestoreInterrupts(t16);
        int v23;
        if (v22 >= *(int *)((char *)a0 + 0x30)) {
            v23 = *(int *)((char *)a0 + 0x2c);
        } else {
            v23 = v22;
        }
        int t17 = *(int *)((char *)a0 + 0x94);
        int t18 = *(int *)((char *)a0 + 0xb8) + v3;
        *(int *)((char *)a0 + 0x38) = v23;
        *(int *)((char *)a0 + 0xb8) = t18;
        if ((unsigned int)t18 >= t17) {
            *(int *)((char *)a0 + 0xb8) = t18 - t17;
        }
        int t19 = *(int *)((char *)a0 + 0xb0);
        int t20 = *(int *)((char *)a0 + 0xbc) - v3;
        *(int *)((char *)a0 + 0xbc) = t20;
        if (!t19 && !t20 && !*(int *)((char *)a0 + 0xb4)) {
            start_streaming(((char *)a0 + 0x7c));
        }
    }
}
#endif

// 0x806A0D98, size 0x170, TODO: Ready
// 0x806A0F08, size 0x8
int Lock(void) {
    return 0;
}

// 0x806A0F10, size 0x8
int Unlock(void) {
    return 0;
}

#ifdef NON_MATCHING
// 0x806A0F18, size 0x10C. Compiles, but does not match the original code.
void set_addrs(void *a0, int a1) {
    int tmp1[4];
    *(unsigned short *)tmp1 = 1;
    *(unsigned short *)((char *)tmp1 + 0x2) = 10;
    unsigned int t1 = (unsigned int)*(int *)((char *)a0 + 0x10) >> 1;
    unsigned int t2 = ((unsigned int)(*(int *)((char *)a0 + 0x10) + *(int *)((char *)a0 + 0x1c)) >> 1) - 1;
    unsigned int v2;
    if (a1) {
        v2 = t1;
    } else {
        v2 = *(int *)((char *)*(void **)a0 + 0xa2);
    }
    *(unsigned short *)((char *)tmp1 + 0x4) = t1 >> 16;
    *(unsigned short *)((char *)tmp1 + 0x6) = t1;
    *(unsigned short *)((char *)tmp1 + 0x8) = t2 >> 16;
    *(unsigned short *)((char *)tmp1 + 0xa) = t2;
    *(unsigned short *)((char *)tmp1 + 0xc) = v2 >> 16;
    *(unsigned short *)((char *)tmp1 + 0xe) = v2;
    AXSetVoiceAddr(*(int *)a0, (int)tmp1);
    void *t3 = *(void **)((char *)a0 + 0x4);
    if (t3) {
        unsigned int t4 = (unsigned int)*(int *)((char *)a0 + 0x14) >> 1;
        unsigned int t5 = ((unsigned int)(*(int *)((char *)a0 + 0x14) + *(int *)((char *)a0 + 0x1c)) >> 1) - 1;
        unsigned int v3;
        if (a1) {
            v3 = t4;
        } else {
            v3 = *(int *)((char *)t3 + 0xa2);
        }
        *(unsigned short *)((char *)tmp1 + 0x4) = t4 >> 16;
        *(unsigned short *)((char *)tmp1 + 0x6) = t4;
        *(unsigned short *)((char *)tmp1 + 0x8) = t5 >> 16;
        *(unsigned short *)((char *)tmp1 + 0xa) = t5;
        *(unsigned short *)((char *)tmp1 + 0xc) = v3 >> 16;
        *(unsigned short *)((char *)tmp1 + 0xe) = v3;
        AXSetVoiceAddr(*(int *)((char *)a0 + 0x4), (int)tmp1);
    }
}
#endif

// 0x806A1024, size 0x88
void Volume(void *a0, int a1) {
    if (a1 < 0) {
        a1 = 0;
    }
    if (a1 > 32767) {
        a1 = 32767;
    }
    *(int *)((char *)a0 + 0xa4) = (int)(0.0009765824f * (float)pow((float)a1, 1.6666666269302368));
    set_rate_volume_and_pan(a0);
}

// 0x806A10AC, size 0xD4
void Pan(void *a0, int a1) {
    if (a1 < 0) {
        a1 = 0;
    }
    if (a1 > 0x10000) {
        a1 = 0x10000;
    }
    float t1 = (float)a1 / 65536.0f;
    float t2 = 1.0f - t1;
    *(int *)((char *)a0 + 0xa8) = (int)(32768.0f * (float)pow(t2, 0.30000001192092896));
    *(int *)((char *)a0 + 0xac) = (int)(32768.0f * (float)pow(t1, 0.30000001192092896));
    set_rate_volume_and_pan(a0);
}

#ifdef NON_MATCHING
// 0x806A1180, size 0xA4. Compiles, but does not match the original code.
void SetOnOff(void *a0, int a1) {
    if (a1 && !*(int *)((char *)a0 + 0x64)) {
        *(int *)((char *)a0 + 0xb0) = 0;
        *(int *)((char *)a0 + 0x64) = 1;
        *(int *)((char *)a0 + 0xb8) = 0;
        *(int *)((char *)a0 + 0xbc) = *(int *)((char *)a0 + 0xc0);
    } else if (!a1 && *(int *)((char *)a0 + 0x64)) {
        set_both_state((void *)((char *)a0 + 0x7c), 0);
        set_addrs((void *)((char *)a0 + 0x7c), 1);
        clear((void *)((char *)a0 + 0x7c), 0, *(int *)((char *)a0 + 0x94));
        *(int *)((char *)a0 + 0x64) = 0;
    }
}
#endif

// 0x806A1224, size 0x90
int Pause(void *a0, int a1) {
    void *v1;
    if (a1) {
        if (*(int *)((char *)a0 + 0xb0)) {
            stop_secondary(((char *)a0 + 0x7c));
        }
        *(int *)((char *)a0 + 0xb4) = 1;
        v1 = ((char *)a0 + 0xb4);
    } else {
        if (!*(int *)((char *)a0 + 0xb0)) {
            if (!*(int *)((char *)a0 + 0xbc)) {
                start_streaming(((char *)a0 + 0x7c));
            }
        } else {
            start_secondary(((char *)a0 + 0x7c));
        }
        *(int *)((char *)a0 + 0xb4) = 0;
        v1 = ((char *)a0 + 0xb4);
    }
    return *(int *)v1;
}

#ifdef NON_MATCHING
// 0x806A12B4, size 0x90. Compiles, but does not match the original code.
void Close(void *a0) {
    if (*(int *)((char *)a0 + 0x7c)) {
        *(int *)((char *)a0 + 0xb4) = 1;
        set_both_state(((char *)a0 + 0x7c), 0);
        if (*(int *)((char *)a0 + 0x7c)) {
            AXFreeVoice(*(int *)((char *)a0 + 0x7c));
        }
        if (*(int *)((char *)a0 + 0x80)) {
            AXFreeVoice(*(int *)((char *)a0 + 0x80));
        }
        ((void (*)(int))(&aram)[1])(*(int *)((char *)a0 + 0x84));
        numopen = numopen - 1;
        *(int *)((char *)a0 + 0x7c) = 0;
    }
}
#endif

// 0x806A1344, size 0x398, TODO: Open
#ifdef NON_MATCHING
// 0x806A16DC, size 0x64. Compiles, but does not match the original code.
int BinkOpenAX(void *a0) {
    if (!a0) {
        aram = 0;
        (&aram)[1] = 0;
    } else {
        int t1 = *(int *)((char *)a0 + 0x4);
        aram = *(int *)a0;
        (&aram)[1] = t1;
    }
    if (!SCGetSoundMode()) {
        mono_output = 1;
    }
    return (int)Open;
}
#endif
