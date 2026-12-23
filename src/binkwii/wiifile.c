// wiifile.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void ReadKickoff(void *a0);
void CancelReadRequests(void *);
int DVDClose(void *);
long DVDGetDriveStatus(void);
#ifdef NON_MATCHING
int BinkFileBGControl(void *a0, int a1);
void BinkFileClose(void *a0);
int BinkFileGetBufferSize(int a0, int a1);
int BinkFileIdle(void *a0);
int BinkFileReadFrame(void *a0, int a1, int a2, int a3, int a4);
int BinkFileReadHeader(void *a0, int a1, int a2, int a3);
int BinkFileSetInfo(void *a0, int a1, int a2, int a3, int a4);
void DVDReadCallback(int a0, void *a1);
int radreadngc(int a0, int a1, int a2, int a3);
int DVDConvertPathToEntrynum(const char *);
int DVDFastOpen(int, void *);
int DVDReadAsyncPrio(void *, void *, int, int, void *, int);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
int RADTimerRead(void);
void dosimulate(void *, int, int);
void intelendian(void *, int);
void *memcpy(void *, const void *, unsigned long);
void *memmove(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#endif

// 0x806A1740, size 0xA0, TODO: intelendian
#ifdef NON_MATCHING
// 0x806A17E0, size 0xF0. Compiles, but does not match the original code.
int radreadngc(int a0, int a1, int a2, int a3) {
    int v6;
    unsigned int v7;
    unsigned int v5;
    int v4;
    int v3;
    long t1;
    v3 = a1;
    v4 = a2;
    v5 = a3;
    v6 = 0;
    while (v5) {
        v7 = (v5 + 31) & 0xffffffe0;
        int tmp1[256];
        int tmp2[2];
        if (v5 >= (((int)tmp2 - ((unsigned int)tmp1 & 0xffffffe0)) & 0xffffffe0)) {
            v7 = ((int)tmp2 - ((unsigned int)tmp1 & 0xffffffe0)) & 0xffffffe0;
        }
        DVDReadAsyncPrio((void *)a0, (void *)((unsigned int)tmp1 & 0xffffffe0), v7, v3, 0, 0);
        while (true) {
            t1 = DVDGetDriveStatus();
            if (t1) {
                if (t1 < 0) {
                    if (t1 >= -1) {
                        break;
                    }
                    continue;
                }
                if (t1 < 12) {
                    if (t1 >= 3) {
                        break;
                    }
                } else {
                    continue;
                }
            } else {
                goto lab12_2;
            }
        }
        return 0;
        lab12_2:;
        if (v7 > v5) {
            v7 = v5;
        }
        memcpy((void *)v4, (const void *)((unsigned int)tmp1 & 0xffffffe0), v7);
        v3 += v7;
        v4 += v7;
        v5 -= v7;
        v6 += v7;
    }
    return v6;
}
#endif

// 0x806A18D0, size 0x58, TODO: CancelReadRequests
#ifdef NON_MATCHING
// 0x806A1928, size 0xD4. Compiles, but does not match the original code.
int BinkFileReadHeader(void *a0, int a1, int a2, int a3) {
    if (a1 != -1 && (unsigned int)*(int *)((char *)a0 + 0x90) != (unsigned int)a1) {
        *(int *)((char *)a0 + 0x90) = a1;
    }
    int t1 = *(int *)((char *)a0 + 0x90);
    int t2 = t1 + *(int *)((char *)a0 + 0xb4);
    int t3 = radreadngc((int)((char *)a0 + 0x54), t2, a2, a3);
    if ((unsigned int)t3 != (unsigned int)a3) {
        *(int *)((char *)a0 + 0x20) = 1;
        CancelReadRequests(a0);
    }
    *(int *)((char *)a0 + 0x90) += t3;
    *(int *)((char *)a0 + 0x98) = *(int *)((char *)a0 + 0x90);
    int v1;
    if ((unsigned int)(*(int *)((char *)a0 + 0xb8) - *(int *)((char *)a0 + 0x90)) < *(const int *)((char *)a0 + 0x40)) {
        v1 = *(int *)((char *)a0 + 0xb8) - *(int *)((char *)a0 + 0x90);
    } else {
        v1 = *(int *)((char *)a0 + 0x40);
    }
    *(int *)((char *)a0 + 0x48) = v1;
    intelendian((void *)a2, t3);
    return t3;
}
#endif

// 0x806A19FC, size 0x9C, TODO: dosimulate
#ifdef NON_MATCHING
// 0x806A1A98, size 0x1A8. Compiles, but does not match the original code.
void DVDReadCallback(int a0, void *a1) {
    void *t1 = *(void **)((char *)a1 + 0x7c);
    if (!*(int *)((char *)t1 + 0xc4)) {
        if ((unsigned int)(a0 + 0) != 32768 && (unsigned int)a0 != (unsigned int)(*(int *)((char *)t1 + 0xb8) - *(int *)((char *)t1 + 0x90) + *(int *)((char *)t1 + 0x94))) {
            *(int *)((char *)t1 + 0x20) = 1;
            *(int *)((char *)t1 + 0x24) = 0;
            return;
        }
        int v1;
        if (*(int *)((char *)t1 + 0x94)) {
            memmove((void *)*(int *)((char *)t1 + 0xac), (const void *)(*(int *)((char *)t1 + 0xac) + *(int *)((char *)t1 + 0x94)), *(int *)((char *)t1 + 0xb8) - *(int *)((char *)t1 + 0x90));
            int t2 = *(int *)((char *)t1 + 0x94);
            *(int *)((char *)t1 + 0x94) = 0;
            v1 = a0 - t2;
        } else {
            v1 = a0;
        }
        *(int *)((char *)t1 + 0x28) += v1;
        *(int *)((char *)t1 + 0x90) += v1;
        *(int *)((char *)t1 + 0xac) += v1;
        if ((unsigned int)*(int *)((char *)t1 + 0xac) >= *(int *)((char *)t1 + 0xa8)) {
            *(int *)((char *)t1 + 0xac) = *(int *)((char *)t1 + 0xa4);
        }
        *(int *)((char *)t1 + 0xa0) -= v1;
        *(int *)((char *)t1 + 0x4c) += v1;
        if ((unsigned int)*(const int *)((char *)t1 + 0x4c) > *(int *)((char *)t1 + 0x44)) {
            *(int *)((char *)t1 + 0x44) = *(int *)((char *)t1 + 0x4c);
        }
        if (*(int *)((char *)t1 + 0xbc)) {
            dosimulate(t1, v1, *(int *)((char *)t1 + 0xcc));
        }
        *(int *)((char *)t1 + 0xcc) = RADTimerRead() - *(int *)((char *)t1 + 0xcc);
        *(int *)((char *)t1 + 0x30) += *(int *)((char *)t1 + 0xcc);
        if (!*(int *)((char *)t1 + 0xc8) && !*(int *)((char *)t1 + 0x2c)) {
            *(int *)((char *)t1 + 0x38) += *(int *)((char *)t1 + 0xcc);
        } else {
            *(int *)((char *)t1 + 0x3c) += *(int *)((char *)t1 + 0xcc);
        }
        *(int *)((char *)t1 + 0x24) = 0;
        if (!*(int *)((char *)t1 + 0x50)) {
            ReadKickoff(t1);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x806A1C40, size 0x12C. Compiles, but does not match the original code.
void ReadKickoff(void *a0) {
    long t1 = DVDGetDriveStatus();
    int t2 = *(int *)((char *)a0 + 0xb8) - *(int *)((char *)a0 + 0x90);
    switch (t1) {
    case -1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 11:
        *(int *)((char *)a0 + 0x20) = 1;
        break;
    default: {
        if (!*(int *)((char *)a0 + 0xc4)) {
            switch (t1) {
            case 0:
            case 10: {
                if ((unsigned int)*(int *)((char *)a0 + 0xa0) >= 32768 && t2) {
                    *(int *)((char *)a0 + 0xc8) = *(int *)((char *)a0 + 0x2c);
                    *(int *)((char *)a0 + 0xcc) = RADTimerRead();
                    *(int *)((char *)a0 + 0x24) = 1;
                    int v2;
                    if ((unsigned int)t2 > 32768) {
                        v2 = 32768;
                    } else {
                        int v1;
                        if (t2 & 31) {
                            *(int *)((char *)a0 + 0x94) = -t2 & 31;
                            v1 = t2 + (-t2 & 31);
                        } else {
                            v1 = t2;
                        }
                        v2 = v1;
                    }
                    DVDReadAsyncPrio((void *)((char *)a0 + 0x54), (void *)*(int *)((char *)a0 + 0xac), v2, *(int *)((char *)a0 + 0xb4) + (*(int *)((char *)a0 + 0x90) - *(int *)((char *)a0 + 0x94)), (void *)DVDReadCallback, 0);
                } else {
                    *(int *)((char *)a0 + 0x48) = *(int *)((char *)a0 + 0x4c);
                }
                break;
            }
            }
        }
        break;
    }
    }
}
#endif

// 0x806A1D6C, size 0xA4
int BinkFileIdle(void *a0) {
    if (!!*(int *)((char *)a0 + 0x20)) {
        return 0;
    }
    if (!!*(int *)((char *)a0 + 0x50)) {
        return 0;
    }
    switch (DVDGetDriveStatus()) {
    case 0:
        ReadKickoff(a0);
        break;
    case -1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 11:
        *(int *)((char *)a0 + 0x20) = 1;
        break;
    }
    int t1 = *(int *)((char *)a0 + 0x24);
    return t1;
}

#ifdef NON_MATCHING
// 0x806A1E10, size 0x8C. Compiles, but does not match the original code.
int BinkFileBGControl(void *a0, int a1) {
    if (a1 & 1) {
        if (!*(int *)((char *)a0 + 0x50)) {
            *(int *)((char *)a0 + 0x50) = 1;
        }
        if (a1 & 0x80000000) {
            do {
            } while (*(int *)((char *)a0 + 0x24));
        }
    } else if (a1 & 2) {
        if ((unsigned int)*(int *)((char *)a0 + 0x50) == 1) {
            *(int *)((char *)a0 + 0x50) = 0;
        }
        if (a1 & 0x80000000) {
            BinkFileIdle(a0);
        }
    }
    return *(int *)((char *)a0 + 0x50);
}
#endif

#ifdef NON_MATCHING
// 0x806A1E9C, size 0x310. Compiles, but does not match the original code.
int BinkFileReadFrame(void *a0, int a1, int a2, int a3, int a4) {
    if (!!*(int *)((char *)a0 + 0x20)) {
        return 0;
    }
    int t1 = RADTimerRead();
    if (a2 != -1 && (unsigned int)*(int *)((char *)a0 + 0x98) != (unsigned int)a2) {
        if ((unsigned int)a2 > *(int *)((char *)a0 + 0x98) && (unsigned int)a2 <= *(int *)((char *)a0 + 0x90)) {
            int t2 = OSDisableInterrupts();
            *(int *)((char *)a0 + 0xa0) += a2 - *(int *)((char *)a0 + 0x98);
            int t3 = *(int *)((char *)a0 + 0x9c) + (a2 - *(int *)((char *)a0 + 0x98));
            *(int *)((char *)a0 + 0x98) = a2;
            *(int *)((char *)a0 + 0x4c) -= a2 - *(int *)((char *)a0 + 0x98);
            *(int *)((char *)a0 + 0x9c) = t3;
            if ((unsigned int)t3 > *(int *)((char *)a0 + 0xa8)) {
                *(int *)((char *)a0 + 0x9c) = t3 - *(int *)((char *)a0 + 0x40);
            }
            OSRestoreInterrupts(t2);
        } else {
            CancelReadRequests(a0);
            int t4 = OSDisableInterrupts();
            *(int *)((char *)a0 + 0x90) = a2;
            *(int *)((char *)a0 + 0x98) = a2;
            *(int *)((char *)a0 + 0xa0) = *(int *)((char *)a0 + 0x40);
            *(int *)((char *)a0 + 0x4c) = 0;
            *(int *)((char *)a0 + 0x9c) = *(int *)((char *)a0 + 0xa4);
            *(int *)((char *)a0 + 0xac) = *(int *)((char *)a0 + 0xa4);
            OSRestoreInterrupts(t4);
        }
    }
    int v12;
    void *v1;
    if (!*(int *)((char *)a0 + 0xa4)) {
        int t5 = RADTimerRead();
        int t6 = *(int *)((char *)a0 + 0x90) + *(int *)((char *)a0 + 0xb4);
        int t7 = radreadngc((int)((char *)a0 + 0x54), t6, a3, a4);
        if ((unsigned int)t7 < a4) {
            *(int *)((char *)a0 + 0x20) = 1;
            CancelReadRequests(a0);
        }
        v1 = (void *)((char *)a0 + 0x98);
        *(int *)((char *)a0 + 0x90) += t7;
        *(int *)((char *)a0 + 0x98) += t7;
        *(int *)((char *)a0 + 0x28) += t7;
        if (*(int *)((char *)a0 + 0xbc)) {
            dosimulate(a0, t7, t5);
        }
        int t8 = RADTimerRead();
        *(int *)((char *)a0 + 0x30) += t8 - t5;
        *(int *)((char *)a0 + 0x34) += t8 - t1;
        v12 = t7;
    } else {
        v1 = (void *)((char *)a0 + 0x98);
        int v2 = a3;
        int v3 = a4;
        int v4 = 0;
        while (v3 && !*(int *)((char *)a0 + 0x20)) {
            ReadKickoff(a0);
            int t9 = *(int *)((char *)a0 + 0x4c);
            int v9;
            int v10;
            int v11;
            if (t9) {
                int v5;
                if ((unsigned int)t9 > v3) {
                    v5 = v3;
                } else {
                    v5 = t9;
                }
                int t10 = *(int *)((char *)a0 + 0x9c);
                int t11 = v3 - v5;
                int t12 = v4 + v5;
                int t13 = *(int *)((char *)a0 + 0xa8) - t10;
                *(int *)v1 += v5;
                int v6;
                int v7;
                if ((unsigned int)t13 <= v5) {
                    memcpy((void *)v2, (const void *)t10, t13);
                    int t14 = v2 + t13;
                    int t15 = v5 - t13;
                    *(int *)((char *)a0 + 0x9c) = *(int *)((char *)a0 + 0xa4);
                    int t16 = OSDisableInterrupts();
                    *(int *)((char *)a0 + 0x4c) -= t13;
                    *(int *)((char *)a0 + 0xa0) += t13;
                    OSRestoreInterrupts(t16);
                    v6 = t15;
                    v7 = t14;
                } else {
                    v6 = v5;
                    v7 = v2;
                }
                int v8;
                if (v6) {
                    memcpy((void *)v7, (const void *)*(int *)((char *)a0 + 0x9c), v6);
                    *(int *)((char *)a0 + 0x9c) += v6;
                    int t17 = OSDisableInterrupts();
                    *(int *)((char *)a0 + 0x4c) -= v6;
                    *(int *)((char *)a0 + 0xa0) += v6;
                    OSRestoreInterrupts(t17);
                    v8 = v7 + v6;
                } else {
                    v8 = v7;
                }
                v9 = t12;
                v10 = v8;
                v11 = t11;
            } else {
                v9 = v4;
                v10 = v2;
                v11 = v3;
            }
            v2 = v10;
            v3 = v11;
            v4 = v9;
        }
        int t18 = RADTimerRead();
        *(int *)((char *)a0 + 0x34) += t18 - t1;
        v12 = v4;
    }
    int t19 = *(int *)((char *)a0 + 0xb8) - *(int *)v1;
    int v13;
    if ((unsigned int)t19 < *(int *)((char *)a0 + 0x40)) {
        v13 = t19;
    } else {
        v13 = *(int *)((char *)a0 + 0x40);
    }
    *(int *)((char *)a0 + 0x48) = v13;
    if ((unsigned int)(*(int *)((char *)a0 + 0x4c) + 0x10000 - 32768) > *(int *)((char *)a0 + 0x48)) {
        *(int *)((char *)a0 + 0x48) = *(int *)((char *)a0 + 0x4c);
    }
    intelendian((void *)a3, v12);
    return v12;
}
#endif

#ifdef NON_MATCHING
// 0x806A21AC, size 0x1C. Compiles, but does not match the original code.
int BinkFileGetBufferSize(int a0, int a1) {
    int t1 = (a1 + 32767) & 0xffff8000;
    if ((unsigned int)t1 < 0x10000) {
        return 0x10000;
    }
    return t1;
}
#endif

#ifdef NON_MATCHING
// 0x806A21C8, size 0x74. Compiles, but does not match the original code.
int BinkFileSetInfo(void *a0, int a1, int a2, int a3, int a4) {
    int t1 = OSDisableInterrupts();
    int t2 = a2 & 0xffff8000;
    *(int *)((char *)a0 + 0xa0) = t2;
    *(int *)((char *)a0 + 0x40) = t2;
    *(int *)((char *)a0 + 0xa4) = a1;
    *(int *)((char *)a0 + 0x9c) = a1;
    *(int *)((char *)a0 + 0xac) = a1;
    *(int *)((char *)a0 + 0xa8) = a1 + t2;
    *(int *)((char *)a0 + 0x4c) = 0;
    *(int *)((char *)a0 + 0xb8) = a3;
    *(int *)((char *)a0 + 0xbc) = a4;
    *(void **)((char *)a0 + 0xd0) = a0;
    return OSRestoreInterrupts(t1);
}
#endif

// 0x806A223C, size 0x40
void BinkFileClose(void *a0) {
    CancelReadRequests(a0);
    if (!*(int *)((char *)a0 + 0xb0)) {
        DVDClose(((char *)a0 + 0x54));
    }
}

#ifdef NON_MATCHING
// 0x806A227C, size 0x154. Compiles, but does not match the original code.
int BinkFileOpen(void *a0, void *a1, int a2) {
    memset(a0, 0, 324);
    if (a2 & 0x800000) {
        int t1 = *(int *)((char *)a1 + 0x2c);
        int t2 = *(int *)((char *)a1 + 0x4);
        int t3 = *(int *)((char *)a1 + 0x8);
        int t4 = *(int *)((char *)a1 + 0xc);
        int t5 = *(int *)((char *)a1 + 0x10);
        int t6 = *(int *)((char *)a1 + 0x14);
        int t7 = *(int *)((char *)a1 + 0x18);
        int t8 = *(int *)((char *)a1 + 0x1c);
        int t9 = *(int *)((char *)a1 + 0x20);
        int t10 = *(int *)((char *)a1 + 0x24);
        int t11 = *(int *)((char *)a1 + 0x28);
        int t12 = *(int *)((char *)a1 + 0x30);
        int t13 = *(int *)((char *)a1 + 0x34);
        int t14 = *(int *)((char *)a1 + 0x38);
        *(int *)((char *)a0 + 0x54) = *(int *)a1;
        *(int *)((char *)a0 + 0x58) = t2;
        *(int *)((char *)a0 + 0x5c) = t3;
        *(int *)((char *)a0 + 0x60) = t4;
        *(int *)((char *)a0 + 0x64) = t5;
        *(int *)((char *)a0 + 0x68) = t6;
        *(int *)((char *)a0 + 0x6c) = t7;
        *(int *)((char *)a0 + 0x70) = t8;
        *(int *)((char *)a0 + 0x74) = t9;
        *(int *)((char *)a0 + 0x78) = t10;
        *(int *)((char *)a0 + 0x7c) = t11;
        *(int *)((char *)a0 + 0x80) = t1;
        *(int *)((char *)a0 + 0x84) = t12;
        *(int *)((char *)a0 + 0x88) = t13;
        *(int *)((char *)a0 + 0x8c) = t14;
        *(int *)((char *)a0 + 0xb0) = 1;
        *(int *)((char *)a0 + 0xb4) = t1;
    } else {
        int t15 = DVDConvertPathToEntrynum((const char *)a1);
        if (t15 == -1) {
            return 0;
        }
        int t16 = DVDFastOpen(t15, (void *)((char *)a0 + 0x54));
        if (t16) {
        }
        *(int (**)(void *, int, int, int))a0 = BinkFileReadHeader;
        *(int (**)(void *, int, int, int, int))((char *)a0 + 0x4) = BinkFileReadFrame;
        *(int (**)(int, int))((char *)a0 + 0x8) = BinkFileGetBufferSize;
        *(void (**)(void *, int, int, int, int))((char *)a0 + 0xc) = BinkFileSetInfo;
        *(int (**)(void *))((char *)a0 + 0x10) = BinkFileIdle;
        *(void (**)(void *))((char *)a0 + 0x14) = BinkFileClose;
        *(int (**)(void *, int))((char *)a0 + 0x18) = BinkFileBGControl;
        return 1;
        }
        return 0;
}
#endif
