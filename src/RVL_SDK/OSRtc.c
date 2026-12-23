// OSRtc.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
int UnlockSram(int a0, int a1);
void DCInvalidateRange(void *, unsigned long);
int EXIDeselect(int);
int EXIDma(int, int, int, int, int);
int EXIImm(int, void *, int, int, int);
int EXILock(int, int, int);
int EXISelect(int, int, int);
int EXISync(int);
int EXIUnlock(int);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
extern int Scb[];
#ifdef NON_MATCHING
int EXIImmEx(int, int, int, int);
void WriteSramCallback(void);
#endif

// 0x803244D0, size 0x138, TODO: WriteSramCallback
#ifdef NON_MATCHING
// 0x80324608, size 0x200. Compiles, but does not match the original code.
static inline unsigned short __OSInitSram_inl1(int *t1) {
    return *(unsigned short *)((char *)t1 + 0x28);
}
void __OSInitSram(void) {
    int tmp1;
    int t4;
    Scb[18] = Scb[17] = 0;
    DCInvalidateRange(Scb, 64);
    bool v2;
    if (EXILock(0, 1, 0) == 0) {
        v2 = false;
    } else if (EXISelect(0, 1, 3) == 0) {
        EXIUnlock(0);
        v2 = 0;
    } else {
        tmp1 = 0x20000100;
        t4 = EXIImm(0, &tmp1, 4, 1, 0) == 0;
        t4 |= EXISync(0) == 0;
        t4 |= EXIDma(0, (int)Scb, 64, 0, 0) == 0;
        t4 |= EXISync(0) == 0;
        t4 |= EXIDeselect(0) == 0;
        EXIUnlock(0);
        v2 = t4 == 0;
    }
    Scb[19] = v2;
    Scb[16] = 64;
    t4 = OSDisableInterrupts();
    int *v3;
    if (Scb[18]) {
        OSRestoreInterrupts(t4);
        v3 = 0;
    } else {
        Scb[17] = t4;
        v3 = Scb - -5;
        Scb[18] = 1;
    }
    unsigned short v4 = __OSInitSram_inl1(v3);
    UnlockSram(0, 20);
    if ((unsigned int)(v4 & 31744) == 20480 || (unsigned int)(v4 & 192) == 192) {
        v4 = 0;
    }
    t4 = OSDisableInterrupts();
    if (Scb[18]) {
        OSRestoreInterrupts(t4);
        v3 = 0;
    } else {
        v3 = Scb + 5;
        Scb[17] = t4;
        Scb[18] = 1;
    }
    unsigned short *t2 = (unsigned short *)((char *)v3 + 0x28);
    if (v4 == *t2) {
        UnlockSram(0, 20);
        return;
    }
    *t2 = v4;
    UnlockSram(1, 20);
}
#endif

#ifdef NON_MATCHING
// 0x80324808, size 0x2E0. Compiles, but does not match the original code.
int UnlockSram(int a0, int a1) {
    if (a0) {
        if (!a1) {
            if ((unsigned int)(*(unsigned char *)((char *)Scb + 0x13) & 3) > 2) {
                *(unsigned char *)((char *)Scb + 0x13) &= 252;
            }
            int *v2 = Scb + 3;
            *(unsigned short *)Scb = 0;
            *(unsigned short *)((char *)Scb + 0x2) = 0;
            unsigned int v3 = (unsigned int)((int)((char *)(Scb + 5) + 0x1) - (int)v2) >> 1;
            if (v2 < Scb + 5) {
                if (v3 >> 2) {
                    int i;
                    unsigned short v4;
                    unsigned short v5;
                    for (i = 0; i < (int)(v3 >> 2); i++) {
                        unsigned short t1 = *(unsigned short *)Scb;
                        unsigned short t2 = *(unsigned short *)((char *)Scb + 0x2);
                        int t3 = t1 + *(unsigned short *)v2;
                        *(unsigned short *)Scb = t3;
                        int t4 = t2 + ~(*(unsigned short *)v2 | *(unsigned short *)v2);
                        *(unsigned short *)((char *)Scb + 0x2) = t4;
                        int t5 = (unsigned short)t3 + *(unsigned short *)((char *)v2 + 0x2);
                        *(unsigned short *)Scb = t5;
                        int t6 = (unsigned short)t4 + ~(*(unsigned short *)((char *)v2 + 0x2) | *(unsigned short *)((char *)v2 + 0x2));
                        *(unsigned short *)((char *)Scb + 0x2) = t6;
                        int t7 = (unsigned short)t5 + *(unsigned short *)((char *)v2 + 0x4);
                        *(unsigned short *)Scb = t7;
                        int t8 = (unsigned short)t6 + ~(*(unsigned short *)((char *)v2 + 0x4) | *(unsigned short *)((char *)v2 + 0x4));
                        *(unsigned short *)((char *)Scb + 0x2) = t8;
                        *(unsigned short *)Scb = (unsigned short)t7 + *(unsigned short *)((char *)v2 + 0x6);
                        v4 = *(unsigned short *)((char *)v2 + 0x6);
                        v5 = (unsigned short)t8;
                        v2 += 2;
                        *(unsigned short *)((char *)Scb + 0x2) = v5 + ~(v4 | v4);
                    }
                    v3 &= 3;
                    if (v3) {
                        int i1;
                        unsigned short v6;
                        for (i1 = 0; i1 < (int)v3; i1++) {
                            *(unsigned short *)Scb += *(unsigned short *)v2;
                            v6 = *(unsigned short *)v2;
                            v2 = (int *)((char *)v2 + 0x2);
                            *(unsigned short *)((char *)Scb + 0x2) += ~(v6 | v6);
                        }
                    }
                } else {
                    int i2;
                    unsigned short v7;
                    for (i2 = 0; i2 < (int)v3; i2++) {
                        unsigned short t9 = *(unsigned short *)Scb;
                        unsigned short t10 = *(unsigned short *)((char *)Scb + 0x2);
                        *(unsigned short *)Scb += *(unsigned short *)v2;
                        v7 = *(unsigned short *)v2;
                        v2 = (int *)((char *)v2 + 0x2);
                        *(unsigned short *)((char *)Scb + 0x2) += ~(v7 | v7);
                    }
                }
            }
        }
        if ((unsigned int)a1 < Scb[16]) {
            Scb[16] = a1;
        }
        if ((unsigned int)Scb[16] <= 20) {
            if ((unsigned int)(*(unsigned short *)((char *)Scb + 0x3c) & 31744) == 20480 || (unsigned int)(*(unsigned short *)((char *)Scb + 0x3c) & 192) == 192) {
                *(unsigned short *)((char *)Scb + 0x3c) = 0;
            }
        }
        int t11 = Scb[16];
        int t12 = 64 - t11;
        bool v8;
        if (!EXILock(0, 1, (int)WriteSramCallback)) {
            v8 = false;
        } else if (!EXISelect(0, 1, 3)) {
            EXIUnlock(0);
            v8 = false;
        } else {
            int tmp1;
            tmp1 = ((t11 << 6) + 256) | 0xa0000000;
            bool t13 = EXIImm(0, &tmp1, 4, 1, 0) == 0;
            int t14 = t13 | (EXISync(0) == 0);
            int t15 = t14 | (EXIImmEx(0, (int)((char *)Scb + t11), t12, 1) == 0);
            int t16 = t15 | (EXIDeselect(0) == 0);
            EXIUnlock(0);
            v8 = t16 == 0;
        }
        Scb[19] = v8;
        if (v8) {
            Scb[16] = 64;
        }
    }
    Scb[18] = 0;
    OSRestoreInterrupts(Scb[17]);
    return Scb[19];
}
#endif

// 0x80324AE8, size 0x10
int __OSSyncSram(void) {
    return Scb[19];
}

// 0x80324AF8, size 0x124
int __OSReadROM(int a0, int a1, int a2) {
    DCInvalidateRange((void *)a0, a1);
    if (!EXILock(0, 1, 0)) {
        return 0;
    }
    if (!EXISelect(0, 1, 3)) {
        EXIUnlock(0);
        return 0;
    }
    int tmp1;
    tmp1 = a2 << 6;
    bool t1 = EXIImm(0, &tmp1, 4, 1, 0) == 0;
    int t2 = t1 | (EXISync(0) == 0);
    int t3 = t2 | (EXIDma(0, a0, a1, 0, 0) == 0);
    int t4 = t3 | (EXISync(0) == 0);
    int t5 = t4 | (EXIDeselect(0) == 0);
    EXIUnlock(0);
    bool t6 = t5 == 0;
    return t6;
}

// 0x80324C1C, size 0x78
int OSGetWirelessID(int a0) {
    int t1 = OSDisableInterrupts();
    int *v1;
    if (Scb[18]) {
        OSRestoreInterrupts(t1);
        v1 = 0;
    } else {
        Scb[17] = t1;
        Scb[18] = 1;
        v1 = Scb + 5;
    }
    unsigned short t2 = *(unsigned short *)((char *)v1 + a0 * 2 + 0x1c);
    UnlockSram(0, 20);
    return t2;
}

// 0x80324C94, size 0x9C
void OSSetWirelessID(int a0, int a1) {
    int t1 = OSDisableInterrupts();
    int *v1;
    if (Scb[18]) {
        OSRestoreInterrupts(t1);
        v1 = 0;
    } else {
        Scb[17] = t1;
        Scb[18] = 1;
        v1 = Scb + 5;
    }
    if ((unsigned int)a1 != *(unsigned short *)((char *)v1 + a0 * 2 + 0x1c)) {
        *(unsigned short *)((char *)v1 + a0 * 2 + 0x1c) = a1;
        UnlockSram(1, 20);
    } else {
        UnlockSram(0, 20);
    }
}

// 0x80324D30, size 0x11C
bool __OSGetRTCFlags(void *a0) {
    if (false == EXILock(0, 1, 0)) {
        return 0;
    }
    if (!EXISelect(0, 1, 3)) {
        EXIUnlock(0);
        return 0;
    }
    int tmp1 = 0x21000800;
    int t1 = EXIImm(0, &tmp1, 4, 1, 0) == 0;
    t1 |= EXISync(0) == 0;
    t1 |= EXIImm(0, &tmp1, 4, 0, 0) == 0;
    t1 |= EXISync(0) == 0;
    t1 |= EXIDeselect(0) == 0;
    EXIUnlock(0);
    *(int *)a0 = tmp1;
    return t1 == 0;
}

// 0x80324E4C, size 0x110
int __OSClearRTCFlags(void) {
    int tmp2;
    int tmp1;
    tmp1 = 0;
    int v4;
    if (!EXILock(0, 1, 0)) {
        v4 = 0;
    } else {
        int v3;
        if (!EXISelect(0, 1, 3)) {
            EXIUnlock(0);
            v3 = 0;
        } else {
            tmp2 = 0xa1000800;
            bool t1 = EXIImm(0, &tmp2, 4, 1, 0) == 0;
            int t2 = t1 | (EXISync(0) == 0);
            int t3 = t2 | (EXIImm(0, &tmp1, 4, 1, 0) == 0);
            int t4 = t3 | (EXISync(0) == 0);
            int t5 = t4 | (EXIDeselect(0) == 0);
            EXIUnlock(0);
            bool t6 = t5 == 0;
            v3 = t6;
        }
        v4 = v3;
    }
    return v4;
}
