// WPADHIDParser.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void abortInitExtension(int a0, int a1);
void DEBUGPrint(const char *, ...);
void WPADiClearQueue(void *);
int WPADiSendReadData(void *, int, int, int, int);
int WPADiSendSetReportType(void *, int, int, int);
int WPADiSendWriteDataCmd(void *, int, int, int);
extern int _retryCnt;
extern int _wpdcb[];
#ifdef NON_MATCHING
void __parse_dpd_data(int a0, void *a1, int a2, int a3, int a4);
void getExtConfig(int a0, int a1);
void getExtType(int a0, int a1);
void getGameInfo(int a0, int a1, int a2);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void WPADiCopyOut(int);
void WPADiCreateKey(int);
void WPADiCreateKeyFor3rd(int);
void WPADiDecode(int, int, int, int);
void WPADiExcludeButton(int);
int WPADiSendWriteData(void *, int, int, int, int);
extern int __OSInIPL;
extern int __a1_input_reports_array[];
extern int _devCmpt;
extern int _devMode;
extern int _devType;
extern int _recv_3e;
extern int _recv_3f;
extern int calibX[];
extern int centerX[];
extern int centerY[];
extern int checkBuffer[];
extern int checkInvalidData[];
double cos(double);
void getDevConfig(int, int);
int memcmp(const void *, const void *, unsigned long);
void *memcpy(void *, const void *, unsigned long);
extern int rolag[];
double sin(double);
#endif

// 0x8033AA84, size 0x150
void abortInitExtension(int a0, int a1) {
    int t1 = _wpdcb[a0];
    if (a1) {
        WPADiClearQueue((void *)(t1 + 1516));
        *(unsigned char *)((char *)t1 + 0x98d) = 0;
        int v1;
        if (a1 == -1) {
            v1 = 253;
        } else if (*(int *)((char *)t1 + 0x840)) {
            if (((unsigned char *)&_retryCnt)[a0]++ < 32) {
                v1 = _wpdcb[a0];
                WPADiClearQueue((void *)(v1 + 1516));
                WPADiSendSetReportType((void *)(v1 + 1516), *(int *)((char *)v1 + 0x8b8), *(unsigned char *)((char *)v1 + 0x98e), (int)abortInitExtension);
                *(unsigned char *)((char *)v1 + 0x98d) = 1;
                WPADiSendWriteDataCmd((void *)(v1 + 1516), 85, 0x4a400f0, (int)abortInitExtension);
                WPADiSendWriteDataCmd((void *)(v1 + 1516), 0, 0x4a400fb, (int)abortInitExtension);
                WPADiSendReadData((void *)(v1 + 1516), v1 + 2356, 6, 0x4a400fa, (int)abortInitExtension);
                return;
            }
            v1 = 252;
        } else {
            DEBUGPrint("detaching extension during initialization.\n");
            WPADiSendSetReportType((void *)(t1 + 1516), *(int *)((char *)t1 + 0x8b8), *(unsigned char *)((char *)t1 + 0x98e), 0);
            return;
        }
        *(unsigned char *)((char *)t1 + 0x8c1) = v1;
        if (*(void (**)(int, int))((char *)t1 + 0x8a0)) {
            (*(void (**)(int, int))((char *)t1 + 0x8a0))(a0, v1);
        }
    }
}

// 0x8033ABD4, size 0xAE8, TODO: getDevConfig
#ifdef NON_MATCHING
// 0x8033B6BC, size 0x4EC. Compiles, but does not match the original code.
void getExtConfig(int a0, int a1) {
    int t1 = _wpdcb[a0];
    int v1 = -1;
    int t2 = *(int *)((char *)t1 + 0x974);
    switch (a1) {
    case -1:
        *(unsigned char *)((char *)t1 + 0x8c1) = 253;
        break;
    case 0:
        *(unsigned char *)((char *)t1 + 0x8c1) = ((unsigned char *)&_devType)[a0];
        break;
    default:
        *(unsigned char *)((char *)t1 + 0x8c1) = 252;
        break;
    }
    *(unsigned char *)((char *)t1 + 0x8c2) = ((unsigned char *)&_devMode)[a0];
    if ((unsigned char)(*(unsigned char *)((char *)t1 + 0x8c1) + 255) <= 1) {
        for (int v2 = 0; v2 < 2; v2++) {
            int v3 = v2 * 16;
            int v4 = 0;
            if (v2 * 16 < v2 * 16 + 14) {
                int v5 = 0;
                int v6 = 0;
                int v7 = 0;
                int v8 = 0;
                if (v2 * 16 <= v2 * 16 + 14 && v2 * 16 + 14 <= 0x7ffffffe) {
                    v8 = 1;
                }
                if (v8 && v2 * 16 <= 0x7ffffffe) {
                    v7 = 1;
                }
                if (v7 && (unsigned int)(v2 * 16) != 0x80000000) {
                    v6 = 1;
                }
                if (v6) {
                    int v9 = 1;
                    if (((v2 * 16 + 14) & 0x80000000) == (-(v2 * 16) & 0x80000000) && (v2 * 16 + 14) & 0x80000000) {
                        v9 = 0;
                    }
                    if (v9) {
                        v5 = 1;
                    }
                }
                int v14;
                if (v5 && v2 * 16 < v2 * 16 + 6) {
                    int v10 = v4;
                    int i;
                    void *v11;
                    unsigned char v12;
                    unsigned char v13;
                    for (i = 0; i < (int)((unsigned int)(v2 * 16 + 6 + 7 - v2 * 16) >> 3); i++) {
                        v11 = (void *)(t2 + v3);
                        v12 = ((unsigned char *)t2)[v3];
                        v13 = *(unsigned char *)((char *)(t2 + v3) + 0x1);
                        v3 += 8;
                        v4 = v10 + v12 + v13 + *(unsigned char *)((char *)v11 + 0x2) + *(unsigned char *)((char *)v11 + 0x3) + *(unsigned char *)((char *)v11 + 0x4) + *(unsigned char *)((char *)v11 + 0x5) + *(unsigned char *)((char *)v11 + 0x6) + *(unsigned char *)((char *)v11 + 0x7);
                        v10 = v4;
                    }
                    v14 = v10;
                } else {
                    v14 = v4;
                }
                int v15 = t2 + v3;
                int i1;
                for (i1 = 0; i1 < v2 * 16 + 14 - v3; i1++) {
                    v3++;
                    v4 = v14 + *(unsigned char *)v15;
                    v15++;
                }
            }
            if ((unsigned char)(v4 + 85) == (unsigned int)*(unsigned char *)((char *)(t2 + v2 * 16) + 0xe) && (unsigned char)(v4 + 170) == (unsigned int)*(unsigned char *)((char *)(t2 + v2 * 16) + 0xf)) {
                v1 = v2 * 16;
            }
        }
        switch ((int)*(unsigned char *)((char *)t1 + 0x8c1)) {
        case 1:
            if (v1 < 0) {
                DEBUGPrint("check sum error.\n");
                *(unsigned short *)((char *)t1 + 0x88e) = 512;
                *(unsigned short *)((char *)t1 + 0x890) = 512;
                *(unsigned short *)((char *)t1 + 0x892) = 512;
                *(unsigned short *)((char *)t1 + 0x894) = 716;
                *(unsigned short *)((char *)t1 + 0x896) = 716;
                *(unsigned short *)((char *)t1 + 0x898) = 716;
            } else {
                *(unsigned short *)((char *)t1 + 0x88e) = (((*(unsigned char *)((char *)(v1 + t2) + 0x3) >> 4) & 3) & 0xfffffc03) | ((((unsigned char *)t2)[v1] & 0xff) << 2);
                *(unsigned short *)((char *)t1 + 0x890) = (((*(unsigned char *)((char *)(v1 + t2) + 0x3) >> 2) & 3) & 0xfffffc03) | ((*(unsigned char *)((char *)(v1 + t2) + 0x1) & 0xff) << 2);
                *(unsigned short *)((char *)t1 + 0x892) = ((*(unsigned char *)((char *)(v1 + t2) + 0x3) & 3) & 0xfffffc03) | ((*(unsigned char *)((char *)(v1 + t2) + 0x2) & 0xff) << 2);
                *(unsigned short *)((char *)t1 + 0x894) = (((*(unsigned char *)((char *)(v1 + t2) + 0x7) >> 4) & 3) & 0xfffffc03) | ((*(unsigned char *)((char *)(v1 + t2) + 0x4) & 0xff) << 2);
                *(unsigned short *)((char *)t1 + 0x896) = (((*(unsigned char *)((char *)(v1 + t2) + 0x7) >> 2) & 3) & 0xfffffc03) | ((*(unsigned char *)((char *)(v1 + t2) + 0x5) & 0xff) << 2);
                *(unsigned short *)((char *)t1 + 0x898) = ((*(unsigned char *)((char *)(v1 + t2) + 0x7) & 3) & 0xfffffc03) | ((*(unsigned char *)((char *)(v1 + t2) + 0x6) & 0xff) << 2);
                *(unsigned short *)((char *)t1 + 0x886) = *(char *)((char *)(v1 + t2) + 0x8);
                *(unsigned short *)((char *)t1 + 0x884) = *(char *)((char *)(v1 + t2) + 0x9);
                *(unsigned short *)((char *)t1 + 0x882) = *(char *)((char *)(v1 + t2) + 0xa);
                *(unsigned short *)((char *)t1 + 0x88c) = *(char *)((char *)(v1 + t2) + 0xb);
                *(unsigned short *)((char *)t1 + 0x88a) = *(char *)((char *)(v1 + t2) + 0xc);
                *(unsigned short *)((char *)t1 + 0x888) = *(char *)((char *)(v1 + t2) + 0xd);
                DEBUGPrint("0G:  fsaccX = %d,  fsaccY = %d,  fsaccZ = %d\n", (short)((((*(unsigned char *)((char *)(v1 + t2) + 0x3) >> 4) & 3) & 0xfffffc03) | ((((unsigned char *)t2)[v1] & 0xff) << 2)), (short)((((*(unsigned char *)((char *)(v1 + t2) + 0x3) >> 2) & 3) & 0xfffffc03) | ((*(unsigned char *)((char *)(v1 + t2) + 0x1) & 0xff) << 2)), (short)(((*(unsigned char *)((char *)(v1 + t2) + 0x3) & 3) & 0xfffffc03) | ((*(unsigned char *)((char *)(v1 + t2) + 0x2) & 0xff) << 2)));
                DEBUGPrint("1G:  fsaccX = %d,  fsaccY = %d,  fsaccZ = %d\n", *(short *)((char *)t1 + 0x894), *(short *)((char *)t1 + 0x896), *(short *)((char *)t1 + 0x898));
                DEBUGPrint("FS:  X = %d,  X max = %d,  X min = %d\n", *(short *)((char *)t1 + 0x882), *(short *)((char *)t1 + 0x886), *(short *)((char *)t1 + 0x884));
                DEBUGPrint("FS:  Y = %d,  Y max = %d,  Y min = %d\n", *(short *)((char *)t1 + 0x888), *(short *)((char *)t1 + 0x88c), *(short *)((char *)t1 + 0x88a));
            }
            break;
        case 2:
            *(unsigned short *)((char *)t1 + 0x886) = ((char *)t2)[v1];
            *(unsigned short *)((char *)t1 + 0x884) = *(char *)((char *)(v1 + t2) + 0x1);
            *(unsigned short *)((char *)t1 + 0x882) = *(char *)((char *)(v1 + t2) + 0x2);
            *(unsigned short *)((char *)t1 + 0x88c) = *(char *)((char *)(v1 + t2) + 0x3);
            *(unsigned short *)((char *)t1 + 0x88a) = *(char *)((char *)(v1 + t2) + 0x4);
            *(unsigned short *)((char *)t1 + 0x888) = *(char *)((char *)(v1 + t2) + 0x5);
            *(unsigned short *)((char *)t1 + 0x892) = *(char *)((char *)(v1 + t2) + 0x6);
            *(unsigned short *)((char *)t1 + 0x890) = *(char *)((char *)(v1 + t2) + 0x7);
            *(unsigned short *)((char *)t1 + 0x88e) = *(char *)((char *)(v1 + t2) + 0x8);
            *(unsigned short *)((char *)t1 + 0x898) = *(char *)((char *)(v1 + t2) + 0x9);
            *(unsigned short *)((char *)t1 + 0x896) = *(char *)((char *)(v1 + t2) + 0xa);
            *(unsigned short *)((char *)t1 + 0x894) = *(char *)((char *)(v1 + t2) + 0xb);
            *(unsigned char *)((char *)t1 + 0x89a) = *(unsigned char *)((char *)(v1 + t2) + 0xc);
            *(unsigned char *)((char *)t1 + 0x89b) = *(unsigned char *)((char *)(v1 + t2) + 0xd);
            DEBUGPrint("CL:  X = %d,  X max = %d,  X min = %d\n");
            DEBUGPrint("CL:  Y = %d,  Y max = %d,  Y min = %d\n", *(short *)((char *)t1 + 0x888), *(short *)((char *)t1 + 0x88c), *(short *)((char *)t1 + 0x88a));
            DEBUGPrint("CR:  X = %d,  X max = %d,  X min = %d\n", *(short *)((char *)t1 + 0x88e), *(short *)((char *)t1 + 0x892), *(short *)((char *)t1 + 0x890));
            DEBUGPrint("CR:  Y = %d,  Y max = %d,  Y min = %d\n", *(short *)((char *)t1 + 0x894), *(short *)((char *)t1 + 0x898), *(short *)((char *)t1 + 0x896));
            DEBUGPrint("LR:  L = %d,  R = %d\n", *(unsigned char *)((char *)t1 + 0x89a), *(unsigned char *)((char *)t1 + 0x89b));
            break;
        }
        *(unsigned char *)((char *)t1 + 0x911) = 0;
    }
    if (*(void (**)(int, int))((char *)t1 + 0x89c)) {
        (*(void (**)(int, int))((char *)t1 + 0x89c))(a0, *(unsigned char *)((char *)t1 + 0x8c1));
        *(int *)((char *)t1 + 0x89c) = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8033BBA8, size 0x2F0. Compiles, but does not match the original code.
void getExtType(int a0, int a1) {
    int t1 = _wpdcb[a0];
    void *t2 = *(void **)((char *)t1 + 0x974);
    int t3 = t1 + 1516;
    if (!a1) {
        DEBUGPrint("devId: %d, subId: %d\n", *(unsigned char *)((char *)t2 + 0x5), *(unsigned char *)t2);
        ((unsigned char *)&_devCmpt)[a0] = 0;
        ((unsigned char *)&_devMode)[a0] = *(unsigned char *)((char *)t2 + 0x4);
        char *v1;
        switch ((int)*(unsigned char *)((char *)t2 + 0x5)) {
        case 0: {
            ((unsigned char *)&_devType)[a0] = 1;
            v1 = ((char *)&_devType + a0);
            break;
        }
        case 1: {
            ((unsigned char *)&_devType)[a0] = 2;
            v1 = ((char *)&_devType + a0);
            break;
        }
        case 3: {
            if (__OSInIPL) {
                v1 = ((char *)&_devType + a0);
                ((unsigned char *)&_devMode)[a0] = 1;
                *v1 = 2;
                ((unsigned char *)&_devCmpt)[a0] = 1;
                if (*v1 == 2) {
                    switch (((unsigned char *)&_devMode)[a0]) {
                    default: {
                        *v1 = 252;
                    }
                    case 1:
                    case 2:
                    case 3: {
                        DEBUGPrint("type : %d\n", *v1);
                        DEBUGPrint("mode : %d\n", ((unsigned char *)&_devMode)[a0]);
                        char t4 = *v1;
                        if ((unsigned char)(t4 + 5) <= 1) {
                            *(unsigned char *)((char *)t1 + 0x8c1) = t4;
                            *(unsigned char *)((char *)t1 + 0x8c2) = ((unsigned char *)&_devMode)[a0];
                            if (!*(int (**)(int, int))((char *)t1 + 0x8a0)) {
                                return;
                            }
                            (*(int (**)(int, int))((char *)t1 + 0x8a0))(a0, *(unsigned char *)((char *)t1 + 0x8c1));
                            return;
                        }
                        if ((unsigned char)(t4 + 255) <= 1) {
                            *(unsigned char *)((char *)t1 + 0x98d) = 2;
                            WPADiSendWriteDataCmd((void *)t3, 170, 0x4a400f0, (int)abortInitExtension);
                            WPADiCreateKey(a0);
                            WPADiSendWriteData((void *)t3, t1 + 2324, 6, 0x4a40040, (int)abortInitExtension);
                            WPADiSendWriteData((void *)t3, t1 + 2330, 6, 0x4a40046, (int)abortInitExtension);
                            WPADiSendWriteData((void *)t3, t1 + 2336, 4, 0x4a4004c, (int)abortInitExtension);
                            WPADiSendReadData((void *)t3, t1 + 2356, 32, 0x4a40020, *(int *)((char *)t1 + 0x8a0));
                            return;
                        }
                        *(unsigned char *)((char *)t1 + 0x98d) = 3;
                        WPADiSendWriteDataCmd((void *)t3, 170, 0x4a400f0, (int)abortInitExtension);
                        WPADiCreateKeyFor3rd(a0);
                        WPADiSendWriteData((void *)t3, t1 + 2324, 6, 0x4a40040, (int)abortInitExtension);
                        WPADiSendWriteData((void *)t3, t1 + 2330, 6, 0x4a40046, (int)abortInitExtension);
                        WPADiSendWriteData((void *)t3, t1 + 2336, 4, 0x4a4004c, (int)abortInitExtension);
                        WPADiSendReadData((void *)t3, t1 + 2356, 32, 0x4a40020, *(int *)((char *)t1 + 0x8a0));
                        return;
                    }
                    }
                } else {
                    DEBUGPrint("type : %d\n", *v1);
                    DEBUGPrint("mode : %d\n", ((unsigned char *)&_devMode)[a0]);
                    char t5 = *v1;
                    if ((unsigned char)(t5 + 5) <= 1) {
                        *(unsigned char *)((char *)t1 + 0x8c1) = t5;
                        *(unsigned char *)((char *)t1 + 0x8c2) = ((unsigned char *)&_devMode)[a0];
                        if (!*(int (**)(int, int))((char *)t1 + 0x8a0)) {
                            return;
                        }
                        (*(int (**)(int, int))((char *)t1 + 0x8a0))(a0, *(unsigned char *)((char *)t1 + 0x8c1));
                        return;
                    }
                    if ((unsigned char)(t5 + 255) <= 1) {
                        *(unsigned char *)((char *)t1 + 0x98d) = 2;
                        WPADiSendWriteDataCmd((void *)t3, 170, 0x4a400f0, (int)abortInitExtension);
                        WPADiCreateKey(a0);
                        WPADiSendWriteData((void *)t3, t1 + 2324, 6, 0x4a40040, (int)abortInitExtension);
                        WPADiSendWriteData((void *)t3, t1 + 2330, 6, 0x4a40046, (int)abortInitExtension);
                        WPADiSendWriteData((void *)t3, t1 + 2336, 4, 0x4a4004c, (int)abortInitExtension);
                        WPADiSendReadData((void *)t3, t1 + 2356, 32, 0x4a40020, *(int *)((char *)t1 + 0x8a0));
                        return;
                    }
                    *(unsigned char *)((char *)t1 + 0x98d) = 3;
                    WPADiSendWriteDataCmd((void *)t3, 170, 0x4a400f0, (int)abortInitExtension);
                    WPADiCreateKeyFor3rd(a0);
                    WPADiSendWriteData((void *)t3, t1 + 2324, 6, 0x4a40040, (int)abortInitExtension);
                    WPADiSendWriteData((void *)t3, t1 + 2330, 6, 0x4a40046, (int)abortInitExtension);
                    WPADiSendWriteData((void *)t3, t1 + 2336, 4, 0x4a4004c, (int)abortInitExtension);
                    WPADiSendReadData((void *)t3, t1 + 2356, 32, 0x4a40020, *(int *)((char *)t1 + 0x8a0));
                    return;
                }
            } else {
                ((unsigned char *)&_devType)[a0] = 251;
                v1 = ((char *)&_devType + a0);
                char t6 = *v1;
                if (t6 == 2) {
                    switch (((unsigned char *)&_devMode)[a0]) {
                    default: {
                        *v1 = 252;
                    }
                    case 1:
                    case 2:
                    case 3: {
                        DEBUGPrint("type : %d\n", *v1);
                        DEBUGPrint("mode : %d\n", ((unsigned char *)&_devMode)[a0]);
                        char t7 = *v1;
                        if ((unsigned char)(t7 + 5) <= 1) {
                            *(unsigned char *)((char *)t1 + 0x8c1) = t7;
                            *(unsigned char *)((char *)t1 + 0x8c2) = ((unsigned char *)&_devMode)[a0];
                            if (!*(int (**)(int, int))((char *)t1 + 0x8a0)) {
                                return;
                            }
                            (*(int (**)(int, int))((char *)t1 + 0x8a0))(a0, *(unsigned char *)((char *)t1 + 0x8c1));
                            return;
                        }
                        if ((unsigned char)(t7 + 255) <= 1) {
                            *(unsigned char *)((char *)t1 + 0x98d) = 2;
                            WPADiSendWriteDataCmd((void *)t3, 170, 0x4a400f0, (int)abortInitExtension);
                            WPADiCreateKey(a0);
                            WPADiSendWriteData((void *)t3, t1 + 2324, 6, 0x4a40040, (int)abortInitExtension);
                            WPADiSendWriteData((void *)t3, t1 + 2330, 6, 0x4a40046, (int)abortInitExtension);
                            WPADiSendWriteData((void *)t3, t1 + 2336, 4, 0x4a4004c, (int)abortInitExtension);
                            WPADiSendReadData((void *)t3, t1 + 2356, 32, 0x4a40020, *(int *)((char *)t1 + 0x8a0));
                            return;
                        }
                        *(unsigned char *)((char *)t1 + 0x98d) = 3;
                        WPADiSendWriteDataCmd((void *)t3, 170, 0x4a400f0, (int)abortInitExtension);
                        WPADiCreateKeyFor3rd(a0);
                        WPADiSendWriteData((void *)t3, t1 + 2324, 6, 0x4a40040, (int)abortInitExtension);
                        WPADiSendWriteData((void *)t3, t1 + 2330, 6, 0x4a40046, (int)abortInitExtension);
                        WPADiSendWriteData((void *)t3, t1 + 2336, 4, 0x4a4004c, (int)abortInitExtension);
                        WPADiSendReadData((void *)t3, t1 + 2356, 32, 0x4a40020, *(int *)((char *)t1 + 0x8a0));
                        return;
                    }
                    }
                } else {
                    DEBUGPrint("type : %d\n", *v1);
                    DEBUGPrint("mode : %d\n", ((unsigned char *)&_devMode)[a0]);
                    char t8 = *v1;
                    if ((unsigned char)(t8 + 5) <= 1) {
                        *(unsigned char *)((char *)t1 + 0x8c1) = t8;
                        *(unsigned char *)((char *)t1 + 0x8c2) = ((unsigned char *)&_devMode)[a0];
                        if (!*(int (**)(int, int))((char *)t1 + 0x8a0)) {
                            return;
                        }
                        (*(int (**)(int, int))((char *)t1 + 0x8a0))(a0, *(unsigned char *)((char *)t1 + 0x8c1));
                        return;
                    }
                    if ((unsigned char)(t8 + 255) <= 1) {
                        *(unsigned char *)((char *)t1 + 0x98d) = 2;
                        WPADiSendWriteDataCmd((void *)t3, 170, 0x4a400f0, (int)abortInitExtension);
                        WPADiCreateKey(a0);
                        WPADiSendWriteData((void *)t3, t1 + 2324, 6, 0x4a40040, (int)abortInitExtension);
                        WPADiSendWriteData((void *)t3, t1 + 2330, 6, 0x4a40046, (int)abortInitExtension);
                        WPADiSendWriteData((void *)t3, t1 + 2336, 4, 0x4a4004c, (int)abortInitExtension);
                        WPADiSendReadData((void *)t3, t1 + 2356, 32, 0x4a40020, *(int *)((char *)t1 + 0x8a0));
                        return;
                    }
                    *(unsigned char *)((char *)t1 + 0x98d) = 3;
                    WPADiSendWriteDataCmd((void *)t3, 170, 0x4a400f0, (int)abortInitExtension);
                    WPADiCreateKeyFor3rd(a0);
                    WPADiSendWriteData((void *)t3, t1 + 2324, 6, 0x4a40040, (int)abortInitExtension);
                    WPADiSendWriteData((void *)t3, t1 + 2330, 6, 0x4a40046, (int)abortInitExtension);
                    WPADiSendWriteData((void *)t3, t1 + 2336, 4, 0x4a4004c, (int)abortInitExtension);
                    WPADiSendReadData((void *)t3, t1 + 2356, 32, 0x4a40020, *(int *)((char *)t1 + 0x8a0));
                    return;
                }
            }
            break;
        }
        default: {
            ((unsigned char *)&_devType)[a0] = 251;
            v1 = ((char *)&_devType + a0);
            break;
        }
        }
        char t9 = *v1;
        if (t9 == 2) {
            switch (((unsigned char *)&_devMode)[a0]) {
            default: {
                *v1 = 252;
                break;
            }
            }
        }
        DEBUGPrint("type : %d\n", *v1);
        DEBUGPrint("mode : %d\n", ((unsigned char *)&_devMode)[a0]);
        char t10 = *v1;
        if ((unsigned char)(t10 + 5) > 1) {
            if ((unsigned char)(t10 + 255) > 1) {
                *(unsigned char *)((char *)t1 + 0x98d) = 3;
                WPADiSendWriteDataCmd((void *)t3, 170, 0x4a400f0, (int)abortInitExtension);
                WPADiCreateKeyFor3rd(a0);
                WPADiSendWriteData((void *)t3, t1 + 2324, 6, 0x4a40040, (int)abortInitExtension);
                WPADiSendWriteData((void *)t3, t1 + 2330, 6, 0x4a40046, (int)abortInitExtension);
                WPADiSendWriteData((void *)t3, t1 + 2336, 4, 0x4a4004c, (int)abortInitExtension);
                WPADiSendReadData((void *)t3, t1 + 2356, 32, 0x4a40020, *(int *)((char *)t1 + 0x8a0));
                return;
            }
            *(unsigned char *)((char *)t1 + 0x98d) = 2;
            WPADiSendWriteDataCmd((void *)t3, 170, 0x4a400f0, (int)abortInitExtension);
            WPADiCreateKey(a0);
            WPADiSendWriteData((void *)t3, t1 + 2324, 6, 0x4a40040, (int)abortInitExtension);
            WPADiSendWriteData((void *)t3, t1 + 2330, 6, 0x4a40046, (int)abortInitExtension);
            WPADiSendWriteData((void *)t3, t1 + 2336, 4, 0x4a4004c, (int)abortInitExtension);
            WPADiSendReadData((void *)t3, t1 + 2356, 32, 0x4a40020, *(int *)((char *)t1 + 0x8a0));
            return;
        }
        *(unsigned char *)((char *)t1 + 0x8c1) = t10;
        *(unsigned char *)((char *)t1 + 0x8c2) = ((unsigned char *)&_devMode)[a0];
        if (*(int (**)(int, int))((char *)t1 + 0x8a0)) {
            (*(int (**)(int, int))((char *)t1 + 0x8a0))(a0, *(unsigned char *)((char *)t1 + 0x8c1));
        }
    } else {
        *(unsigned char *)((char *)t1 + 0x8c1) = 252;
        *(unsigned char *)((char *)t1 + 0x8c2) = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x8033BE98, size 0x190. Compiles, but does not match the original code.
void getGameInfo(int a0, int a1, int a2) {
    int t1 = _wpdcb[a0];
    void *t2 = *(void **)((char *)t1 + 0x974);
    if (!a1) {
        int v1 = 0;
        int v2 = 0;
        for (int i3 = 0; i3 < 2; i3++) {
            int t4 = v1 + 7;
            int t5 = t4 + 7;
            v2 = v2 + ((unsigned char *)t2)[v1] + *(unsigned char *)((char *)t2 + v1 + 0x1) + *(unsigned char *)((char *)t2 + v1 + 0x2) + *(unsigned char *)((char *)t2 + v1 + 0x3) + *(unsigned char *)((char *)t2 + v1 + 0x4) + *(unsigned char *)((char *)t2 + v1 + 0x5) + *(unsigned char *)((char *)t2 + v1 + 0x6) + ((unsigned char *)t2)[t4] + *(unsigned char *)((char *)t2 + t4 + 0x1) + *(unsigned char *)((char *)t2 + t4 + 0x2) + *(unsigned char *)((char *)t2 + t4 + 0x3) + *(unsigned char *)((char *)t2 + t4 + 0x4) + *(unsigned char *)((char *)t2 + t4 + 0x5) + *(unsigned char *)((char *)t2 + t4 + 0x6) + ((unsigned char *)t2)[t5] + *(unsigned char *)((char *)t2 + t5 + 0x1) + *(unsigned char *)((char *)t2 + t5 + 0x2) + *(unsigned char *)((char *)t2 + t5 + 0x3) + *(unsigned char *)((char *)t2 + t5 + 0x4) + *(unsigned char *)((char *)t2 + t5 + 0x5) + *(unsigned char *)((char *)t2 + t5 + 0x6);
            v1 = t5 + 7;
        }
        if (*(unsigned char *)((char *)t2 + 0x2f) == (unsigned int)(unsigned char)(v2 + ((unsigned char *)t2)[v1] + *(unsigned char *)((char *)t2 + v1 + 0x1) + *(unsigned char *)((char *)t2 + v1 + 0x2) + *(unsigned char *)((char *)t2 + v1 + 0x3) + *(unsigned char *)((char *)t2 + v1 + 0x4) + 85)) {
            memcpy((void *)t1, t2, 56);
            *(int *)((char *)(t1 + ((a2 & 255) << 2)) + 0x38) = 0;
        } else {
            *(int *)((char *)(t1 + ((a2 & 255) << 2)) + 0x38) = -4;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8033C028, size 0xB0. Compiles, but does not match the original code.
int WPADiHIDParser(int a0, void *a1) {
    int v1 = 0;
    switch (*(unsigned char *)a1) {
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63: {
        int t1 = OSDisableInterrupts();
        ((void (*)(int, void *))__a1_input_reports_array[*(unsigned char *)a1 - 32])(a0, a1);
        OSRestoreInterrupts(t1);
        WPADiExcludeButton(a0);
        WPADiCopyOut(a0);
        break;
    }
    default: {
        v1 = -1;
        break;
    }
    }
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x8033C0D8, size 0x420. Compiles, but does not match the original code.
void __a1_20_status_report(int a0, void *a1) {
    DEBUGPrint("Received report 20\n");
    int t1 = OSDisableInterrupts();
    int t2 = _wpdcb[a0 & 255];
    if (!*(int *)((char *)t2 + 0x8dc)) {
        OSRestoreInterrupts(t1);
        return;
    }
    int t3 = t2 + *(unsigned char *)((char *)t2 + 0x8c8) * 96 + 160;
    void *v1 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((unsigned char *)t3)[(int)v1] = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        v1 = (void *)((int)v1 + 8 + 8 + 8 + 8 + 8 + 8);
    }
    int t4 = *(int *)((char *)t2 + 0x840);
    *(unsigned short *)((char *)t3) = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    *(int *)((char *)t2 + 0x848) = (*(unsigned char *)((char *)a1 + 0x1) & 128) >> 7;
    *(int *)((char *)t2 + 0x838) = (*(unsigned char *)((char *)a1 + 0x3) >> 3) & 1;
    *(int *)((char *)t2 + 0x83c) = (*(unsigned char *)((char *)a1 + 0x3) >> 2) & 1;
    *(int *)((char *)t2 + 0x840) = (*(unsigned char *)((char *)a1 + 0x3) >> 1) & 1;
    *(int *)((char *)t2 + 0x844) = *(unsigned char *)((char *)a1 + 0x3) & 1;
    *(unsigned char *)((char *)t2 + 0x84d) = (*(unsigned char *)((char *)a1 + 0x3) >> 4) & 15;
    *(unsigned char *)((char *)t2 + 0x84e) = 0;
    *(unsigned char *)((char *)t2 + 0x84f) = *(unsigned char *)((char *)a1 + 0x5) & 240;
    switch (*(unsigned char *)((char *)a1 + 0x6)) {
    default:
        *(unsigned char *)((char *)t2 + 0x84c) = 4;
        break;
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
    case 80:
    case 81:
    case 82:
    case 83:
    case 84:
        *(unsigned char *)((char *)t2 + 0x84c) = 3;
        break;
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
        *(unsigned char *)((char *)t2 + 0x84c) = 2;
        break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
        *(unsigned char *)((char *)t2 + 0x84c) = 1;
        break;
    case 0:
    case 1:
    case 2:
        *(unsigned char *)((char *)t2 + 0x84c) = 0;
        break;
    }
    if (*(int *)((char *)t2 + 0x840)) {
        if (!t4) {
            DEBUGPrint("initialize attachment\n");
            ((unsigned char *)&_retryCnt)[a0] = 0;
            int t5 = _wpdcb[a0 & 255];
            void (*t6)(int, int) = *(void (**)(int, int))((char *)t2 + 0x8a0);
            WPADiClearQueue((void *)(t5 + 1516));
            WPADiSendSetReportType((void *)(t5 + 1516), *(int *)((char *)t5 + 0x8b8), *(unsigned char *)((char *)t5 + 0x98e), (int)abortInitExtension);
            *(unsigned char *)((char *)t5 + 0x98d) = 1;
            WPADiSendWriteDataCmd((void *)(t5 + 1516), 85, 0x4a400f0, (int)abortInitExtension);
            WPADiSendWriteDataCmd((void *)(t5 + 1516), 0, 0x4a400fb, (int)abortInitExtension);
            WPADiSendReadData((void *)(t5 + 1516), t5 + 2356, 6, 0x4a400fa, (int)abortInitExtension);
            *(unsigned char *)((char *)t2 + 0x911) = 0;
            *(unsigned char *)((char *)t2 + 0x8c1) = 255;
            *(unsigned char *)((char *)t2 + 0x8c2) = 0;
            if (t6) {
                t6(a0, 255);
            }
        } else {
            DEBUGPrint("already initialized\n");
        }
    } else {
        *(unsigned char *)((char *)t2 + 0x8c1) = 0;
        *(unsigned char *)((char *)t2 + 0x8c2) = 0;
        WPADiClearQueue((void *)(t2 + 1516));
        WPADiSendSetReportType((void *)(t2 + 1516), *(int *)((char *)t2 + 0x8b8), *(unsigned char *)((char *)t2 + 0x98e), 0);
        if (t4) {
            if (*(void (**)(int, int))((char *)t2 + 0x8a0)) {
                (*(void (**)(int, int))((char *)t2 + 0x8a0))(a0, 0);
            }
        } else {
            DEBUGPrint("already disconnected\n");
        }
    }
    if (*(int *)((char *)t2 + 0x850)) {
        memcpy((void *)*(int *)((char *)t2 + 0x850), (const void *)(t2 + 2104), 24);
        *(int *)((char *)t2 + 0x850) = 0;
    }
    if (*(void (**)(int, int))((char *)t2 + 0x89c) && *(unsigned char *)((char *)t2 + 0x8c0)) {
        (*(void (**)(int, int))((char *)t2 + 0x89c))(a0, 0);
        *(int *)((char *)t2 + 0x89c) = 0;
    }
    *(char *)((char *)t3 + 0x29) = -2;
    *(unsigned char *)((char *)t3 + 0x28) = *(unsigned char *)((char *)t2 + 0x8c1);
    *(unsigned char *)((char *)t2 + 0x8c0) = 0;
    *(unsigned char *)((char *)t2 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t2 + 0x8c8)) >> 5) & 255;
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x8033C4F8, size 0x408. Compiles, but does not match the original code.
void __a1_21_user_data(int a0, void *a1) {
    int t1 = OSDisableInterrupts();
    int t2 = _wpdcb[a0 & 255];
    int t3 = t2 + *(unsigned char *)((char *)t2 + 0x8c8) * 96 + 160;
    void *v1 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((unsigned char *)t3)[(int)v1] = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        v1 = (void *)((int)v1 + 8 + 8 + 8 + 8 + 8 + 8);
    }
    *(unsigned short *)((char *)t3) = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    unsigned char t4 = (unsigned char)((*(unsigned char *)((char *)a1 + 0x3) >> 4) + 1);
    if (*(unsigned char *)((char *)a1 + 0x3) & 15) {
        DEBUGPrint("read error happens!\n");
        *(int *)((char *)t2 + 0x97c) = -1;
        if (*(void (**)(int, int))((char *)t2 + 0x89c)) {
            if (!*(int *)((char *)t2 + 0x8a0) || (unsigned int)*(int *)((char *)t2 + 0x8a0) != (unsigned int)*(void (**)(int, int))((char *)t2 + 0x89c)) {
                (*(void (**)(int, int))((char *)t2 + 0x89c))(a0, -3);
            }
            *(int *)((char *)t2 + 0x89c) = 0;
        }
        *(int *)((char *)t2 + 0x8bc) = 0;
    }
    unsigned short t5 = (unsigned short)*(int *)((char *)t2 + 0x978);
    unsigned int t6 = (unsigned int)*(int *)((char *)t2 + 0x978) >> 16;
    if ((unsigned short)((*(unsigned char *)((char *)a1 + 0x5) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x4) & 0xff) << 8)) >= (unsigned int)t5 && (unsigned short)((*(unsigned char *)((char *)a1 + 0x5) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x4) & 0xff) << 8)) <= t5 + *(unsigned short *)((char *)t2 + 0x980)) {
        memcpy((void *)(*(int *)((char *)t2 + 0x974) + (short)(((*(unsigned char *)((char *)a1 + 0x5) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x4) & 0xff) << 8)) - t5)), (const void *)((char *)a1 + 0x6), t4);
        if (t5 + *(unsigned short *)((char *)t2 + 0x980) == (unsigned short)((*(unsigned char *)((char *)a1 + 0x5) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x4) & 0xff) << 8)) + t4) {
            DEBUGPrint("base addr: %08x\n", *(int *)((char *)t2 + 0x978));
            DEBUGPrint("length   : %d\n", *(unsigned short *)((char *)t2 + 0x980));
            int t7 = -3 & (*(int *)((char *)t2 + 0x97c) >> 31);
            DEBUGPrint("i2c = %04x\n", t6);
            DEBUGPrint("enc = %d\n", *(unsigned char *)((char *)t2 + 0x98d));
            if (t6 == 1188) {
                DEBUGPrint("Access to extension register.\n");
                if ((unsigned char)(*(unsigned char *)((char *)t2 + 0x98d) + 254) <= 1) {
                    DEBUGPrint("Decode!!!!\n");
                    DEBUGPrint("    len = %d, addr = %04x\n", t4, t5);
                    WPADiDecode(a0, *(int *)((char *)t2 + 0x974), t4, t5);
                }
            }
            int t8 = *(int *)((char *)t2 + 0x978);
            if (!t8 && !*(int *)((char *)t2 + 0x8e0)) {
                getDevConfig(a0, t7);
            } else if ((unsigned int)t8 == 5996 && *(int *)((char *)t2 + 0x8e0) == 1) {
                getDevConfig(a0, t7);
            }
            if ((unsigned int)*(int *)((char *)t2 + 0x978) == 0x4a40020) {
                getExtConfig(a0, t7);
            }
            if ((unsigned int)*(int *)((char *)t2 + 0x978) == 0x4a400fa) {
                getExtType(a0, t7);
            }
            if ((unsigned int)*(int *)((char *)t2 + 0x978) == 42) {
                getGameInfo(a0, t7, 0);
            }
            if ((unsigned int)*(int *)((char *)t2 + 0x978) == 98) {
                getGameInfo(a0, t7, 1);
            }
            if (*(void (**)(int, int))((char *)t2 + 0x89c)) {
                (*(void (**)(int, int))((char *)t2 + 0x89c))(a0, t7);
                *(int *)((char *)t2 + 0x89c) = 0;
            }
            *(int *)((char *)t2 + 0x8bc) = 0;
        }
    } else {
        DEBUGPrint("received data is out of range!\n");
    }
    *(char *)((char *)t3 + 0x29) = -2;
    *(unsigned char *)((char *)t3 + 0x28) = *(unsigned char *)((char *)t2 + 0x8c1);
    *(unsigned char *)((char *)t2 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t2 + 0x8c8)) >> 5) & 255;
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x8033C900, size 0x244. Compiles, but does not match the original code.
void __a1_22_ack(int a0, void *a1) {
    int t1 = OSDisableInterrupts();
    DEBUGPrint("Received ack!\n");
    int t2 = _wpdcb[a0 & 255];
    int t3 = t2 + *(unsigned char *)((char *)t2 + 0x8c8) * 96 + 160;
    void *v1 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((unsigned char *)t3)[(int)v1] = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        v1 = (void *)((int)v1 + 8 + 8 + 8 + 8 + 8 + 8);
    }
    *(unsigned short *)((char *)t3) = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    unsigned char t4 = *(unsigned char *)((char *)a1 + 0x3);
    unsigned char t5 = *(unsigned char *)((char *)a1 + 0x4);
    DEBUGPrint("ack --> report ID = %02x, error code = %d\n", t4, t5);
    *(char *)((char *)t3 + 0x29) = -2;
    *(unsigned char *)((char *)t3 + 0x28) = *(unsigned char *)((char *)t2 + 0x8c1);
    int t6 = -3 & ~(-((__cntlzw(t5) >> 5) & 1));
    if (t5) {
        DEBUGPrint("ack error --> report ID = %d, error code = %d\n", t4, t5);
    }
    if (*(unsigned char *)((char *)t2 + 0x987) == (unsigned int)t4) {
        if (*(void (**)(int, int))((char *)t2 + 0x89c)) {
            (*(void (**)(int, int))((char *)t2 + 0x89c))(a0, t6);
            *(int *)((char *)t2 + 0x89c) = 0;
        }
        *(int *)((char *)t2 + 0x8bc) = 0;
    } else {
        DEBUGPrint("invalid ack!\n");
    }
    *(unsigned char *)((char *)t2 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t2 + 0x8c8)) >> 5) & 255;
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x8033CB44, size 0x468. Compiles, but does not match the original code.
void __parse_dpd_data(int a0, void *a1, int a2, int a3, int a4) {
    if ((unsigned int)a2 == 3) {
        for (int v1 = 0; v1 < 4; v1++) {
            if (((v1 & 255) << 2) - (unsigned char)v1 + 2 < a4) {
                unsigned char t1 = *(unsigned char *)((char *)(a3 + (((v1 & 255) << 2) - (unsigned char)v1)) + 0x2);
                short t2 = (short)*(unsigned char *)((char *)(a3 + (((v1 & 255) << 2) - (unsigned char)v1)) + 0x1) | ((t1 & 192) << 2);
                *(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0x8) = (short)*(unsigned char *)(a3 + (((v1 & 255) << 2) - (unsigned char)v1)) | ((t1 & 48) << 4);
                *(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xa) = 767 - t2;
                *(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xc) = t1 & 15;
                *(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xc) = (unsigned char)(int)(3.141592f * ((float)*(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xc) * (float)*(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xc)));
                if ((!*(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xc) || *(short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0x8) == 1023) || *(short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xa) == 767) {
                    *(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0x8) = 0;
                    *(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xa) = 767;
                    *(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xc) = 0;
                }
                *(unsigned char *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xe) = v1;
            } else {
                *(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0x8) = 0;
                *(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xa) = 767;
                *(unsigned short *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xc) = 0;
                *(unsigned char *)((char *)(*(int *)a1 + ((v1 & 255) << 3)) + 0xe) = v1;
            }
        }
    } else if ((unsigned int)a2 == 1) {
        for (int v2 = 0; v2 < 4; v2++) {
            unsigned char t3 = *(unsigned char *)(a3 + (((v2 & 255) << 2) - (unsigned char)v2) - ((v2 >> 1) & 127));
            unsigned char t4 = *(unsigned char *)((char *)(a3 + (((v2 & 255) << 2) - (unsigned char)v2) - ((v2 >> 1) & 127)) + 0x1);
            unsigned char t5 = *(unsigned char *)((char *)(a3 + (((v2 & 254) << 1) + ((v2 >> 1) & 127))) + 0x2);
            int v3;
            if (!(((v2 & 1) ^ ((unsigned char)v2 >> 31)) - ((unsigned char)v2 >> 31))) {
                v3 = (v2 & 255) << 3;
                *(unsigned short *)((char *)(*(int *)a1 + v3) + 0x8) = (short)t3 | ((t5 & 48) << 4);
                *(unsigned short *)((char *)(*(int *)a1 + v3) + 0xa) = 767 - (short)((short)t4 | ((t5 & 192) << 2));
            } else {
                v3 = (v2 & 255) << 3;
                *(unsigned short *)((char *)(*(int *)a1 + v3) + 0x8) = (short)t3 | ((t5 & 3) << 8);
                *(unsigned short *)((char *)(*(int *)a1 + v3) + 0xa) = 767 - (short)((short)t4 | ((t5 & 12) << 6));
            }
            int t6 = *(int *)a1 + v3;
            if (*(short *)((char *)t6 + 0x8) != 1023 && *(short *)((char *)t6 + 0xa) != 767) {
                *(unsigned short *)((char *)t6 + 0xc) = 12;
            } else {
                *(unsigned short *)((char *)t6 + 0x8) = 0;
                *(unsigned short *)((char *)(*(int *)a1 + v3) + 0xa) = 767;
                *(unsigned short *)((char *)(*(int *)a1 + v3) + 0xc) = 0;
            }
            *(unsigned char *)((char *)(*(int *)a1 + v3) + 0xe) = v2;
        }
    }
    for (unsigned int v4 = 0; v4 < 4; v4++) {
        short t7 = *(short *)((char *)(*(int *)a1 + ((v4 & 255) << 3)) + 0x8);
        if (t7 || *(short *)((char *)(*(int *)a1 + ((v4 & 255) << 3)) + 0xa) != 767) {
            int t8 = *(int *)a1 + ((v4 & 255) << 3);
            float t9 = (float)t7 + *(float *)&calibX[a0] - ((float *)&centerX)[a0];
            float t10 = (float)*(short *)((char *)t8 + 0xa) + *(float *)&(calibX + 4)[a0] - ((float *)&centerY)[a0];
            float t11 = t10 * (float)sin(-1.0f * ((float *)&rolag)[a0]);
            *(unsigned short *)((char *)t8 + 0x8) = (int)(((float *)&centerX)[a0] + (t9 * (float)cos(-1.0f * ((float *)&rolag)[a0]) - t11));
            float t12 = t10 * (float)cos(-1.0f * ((float *)&rolag)[a0]);
            *(unsigned short *)((char *)(*(int *)a1 + ((v4 & 255) << 3)) + 0xa) = (int)(((float *)&centerY)[a0] + (t9 * (float)sin(-1.0f * ((float *)&rolag)[a0]) + t12));
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8033CFAC, size 0x1B8. Compiles, but does not match the original code.
void __a1_30_data_type(int a0, void *a1) {
    int t1 = OSDisableInterrupts();
    int t2 = _wpdcb[a0 & 255];
    int t3 = t2 + *(unsigned char *)((char *)t2 + 0x8c8) * 96 + 160;
    int v1 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((unsigned char *)t3)[v1] = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x7) = 0;
        ((unsigned char *)t3)[v1 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v1 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v1 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v1 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v1 + 8 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        v1 = v1 + 8 + 8 + 8 + 8 + 8 + 8;
    }
    *(unsigned short *)t3 = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    if (!*(int *)((char *)t2 + 0x8b8)) {
        *(unsigned char *)((char *)t3 + 0x29) = 0;
    } else {
        *(char *)((char *)t3 + 0x29) = -4;
    }
    *(unsigned char *)((char *)t3 + 0x28) = *(unsigned char *)((char *)t2 + 0x8c1);
    *(int *)((char *)t2 + 0x848) = (*(unsigned char *)((char *)a1 + 0x1) >> 7) & 1;
    *(unsigned char *)((char *)t2 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t2 + 0x8c8)) >> 5) & 255;
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x8033D164, size 0x240. Compiles, but does not match the original code.
void __a1_31_data_type(int a0, void *a1) {
    int t1 = _wpdcb[a0 & 255];
    int t2 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96 + 160;
    int v1 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((unsigned char *)t2)[v1] = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x7) = 0;
        ((unsigned char *)t2)[v1 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v1 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v1 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v1 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v1 + 8 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        v1 = v1 + 8 + 8 + 8 + 8 + 8 + 8;
    }
    *(unsigned short *)t2 = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    if ((unsigned int)*(int *)((char *)t1 + 0x8b8) <= 1) {
        *(unsigned char *)((char *)t2 + 0x29) = 0;
    } else {
        *(char *)((char *)t2 + 0x29) = -4;
    }
    *(unsigned char *)((char *)t2 + 0x28) = *(unsigned char *)((char *)t1 + 0x8c1);
    *(int *)((char *)t1 + 0x848) = (*(unsigned char *)((char *)a1 + 0x1) >> 7) & 1;
    *(unsigned short *)((char *)t2 + 0x2) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x3) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x1) >> 5) & 3)) - *(short *)((char *)t1 + 0x874);
    *(unsigned short *)((char *)t2 + 0x4) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x4) << 2) & 0xfffffffc) | (short)((*(unsigned char *)((char *)a1 + 0x2) >> 4) & 2)) - *(short *)((char *)t1 + 0x876);
    *(unsigned short *)((char *)t2 + 0x6) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x5) << 2) & 0xfffffffc) | (short)((*(unsigned char *)((char *)a1 + 0x2) >> 5) & 2)) - *(short *)((char *)t1 + 0x878);
    int t3 = OSDisableInterrupts();
    *(unsigned char *)((char *)t1 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5) & 255;
    OSRestoreInterrupts(t3);
}
#endif

#ifdef NON_MATCHING
// 0x8033D3A4, size 0x7DC. Compiles, but does not match the original code.
void __a1_32_data_type(int a0, void *a1) {
    int t1 = OSDisableInterrupts();
    int t2 = _wpdcb[a0 & 255];
    int t3 = t2 + *(unsigned char *)((char *)t2 + 0x8c8) * 96 + 160;
    int v1 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((unsigned char *)t3)[v1] = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + v1) + 0x7) = 0;
        ((unsigned char *)t3)[v1 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v1 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v1 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v1 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v1 + 8 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        v1 = v1 + 8 + 8 + 8 + 8 + 8 + 8;
    }
    *(unsigned short *)t3 = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    switch (*(int *)((char *)t2 + 0x8b8)) {
    case 0:
    case 3:
    case 6:
        *(unsigned char *)((char *)t3 + 0x29) = 0;
        break;
    default:
        *(char *)((char *)t3 + 0x29) = -4;
        break;
    }
    *(unsigned char *)((char *)t3 + 0x28) = *(unsigned char *)((char *)t2 + 0x8c1);
    *(int *)((char *)t2 + 0x848) = (*(unsigned char *)((char *)a1 + 0x1) >> 7) & 1;
    memcpy(checkBuffer, (const void *)((char *)a1 + 0x3), 8);
    WPADiDecode(a0, (int)((char *)a1 + 0x3), 8, 0);
    void *v3;
    if (*(int *)((char *)t2 + 0x840)) {
        unsigned char t4 = *(unsigned char *)((char *)t2 + 0x8c1);
        if (t4 == 1) {
            int t5 = t2 + *(unsigned char *)((char *)t2 + 0x8c8) * 96;
            *(unsigned char *)((char *)t5 + 0xd0) = *(unsigned char *)((char *)a1 + 0x3);
            *(unsigned char *)((char *)t5 + 0xd1) = *(unsigned char *)((char *)a1 + 0x4);
            *(unsigned short *)((char *)t5 + 0xca) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x5) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x8) >> 2) & 3)) - *(short *)((char *)t2 + 0x88e);
            *(unsigned short *)((char *)t5 + 0xcc) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x6) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x8) >> 4) & 3)) - *(short *)((char *)t2 + 0x890);
            *(unsigned short *)((char *)t5 + 0xce) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x7) << 2) & 0xfffffffc) | (*(unsigned char *)((char *)a1 + 0x8) >> 6)) - *(short *)((char *)t2 + 0x892);
            *(unsigned short *)((char *)t5 + 0xa0) |= (~(*(unsigned char *)((char *)a1 + 0x8) | *(unsigned char *)((char *)a1 + 0x8)) & 3) << 13;
            if (!*(unsigned char *)((char *)t2 + 0x911)) {
                *(unsigned char *)((char *)t2 + 0x911) = 1;
                *(unsigned short *)((char *)t2 + 0x882) = *(char *)((char *)t5 + 0xd0);
                *(unsigned short *)((char *)t2 + 0x888) = *(char *)((char *)t5 + 0xd1);
            }
            unsigned char t6 = *(unsigned char *)((char *)t5 + 0xd0);
            unsigned char t7 = *(unsigned char *)((char *)t5 + 0xd1);
            short t8 = (short)(t6 - (unsigned char)*(short *)((char *)t2 + 0x882));
            short t9 = (short)(t7 - (unsigned char)*(short *)((char *)t2 + 0x888));
            if (t8 < -128) {
                *(char *)((char *)t5 + 0xd0) = -128;
            } else if (t8 > 127) {
                *(unsigned char *)((char *)t5 + 0xd0) = 127;
            } else {
                *(unsigned char *)((char *)t5 + 0xd0) = t8;
            }
            if (t9 < -128) {
                *(char *)((char *)t5 + 0xd1) = -128;
            } else if (t9 > 127) {
                *(unsigned char *)((char *)t5 + 0xd1) = 127;
            } else {
                *(unsigned char *)((char *)t5 + 0xd1) = t9;
            }
        } else if (t4 == 2) {
            void *v2;
            switch ((int)*(unsigned char *)((char *)t2 + 0x8c2)) {
            case 1: {
                int t10 = t2 + *(unsigned char *)((char *)t2 + 0x8c8) * 96;
                v2 = (void *)(t10 + 160);
                *(unsigned short *)((char *)t10 + 0xcc) = (short)((*(unsigned char *)((char *)a1 + 0x3) & 63) << 4) - 512;
                *(unsigned short *)((char *)t10 + 0xce) = (short)((*(unsigned char *)((char *)a1 + 0x4) & 63) << 4) - 512;
                *(unsigned short *)((char *)v2 + 0x30) = (short)((short)((*(unsigned char *)((char *)a1 + 0x5) >> 7) | __rlwimi((*(unsigned char *)((char *)a1 + 0x4) >> 5) & 6, *(unsigned char *)((char *)a1 + 0x3), 29, 27, 28)) << 5) - 512;
                *(unsigned short *)((char *)v2 + 0x32) = (short)((*(unsigned char *)((char *)a1 + 0x5) & 31) << 5) - 512;
                *(unsigned char *)((char *)v2 + 0x34) = ((((*(unsigned char *)((char *)a1 + 0x5) >> 2) & 24) | ((*(unsigned char *)((char *)a1 + 0x6) >> 5) & 0xffffffe7)) & 31) << 3;
                *(unsigned char *)((char *)v2 + 0x35) = (*(unsigned char *)((char *)a1 + 0x6) & 31) << 3;
                *(unsigned short *)((char *)v2 + 0x2a) = ((*(unsigned char *)((char *)a1 + 0x8) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x7) & 0xff) << 8)) ^ 65535;
                break;
            }
            case 2: {
                int t11 = t2 + *(unsigned char *)((char *)t2 + 0x8c8) * 96;
                *(unsigned short *)((char *)t11 + 0xcc) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x3) << 2) & 0xfffffffc) | (*(unsigned char *)((char *)a1 + 0x7) & 3)) - 512;
                v2 = (void *)(t11 + 160);
                *(unsigned short *)((char *)v2 + 0x30) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x4) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x7) >> 2) & 3)) - 512;
                *(unsigned short *)((char *)v2 + 0x2e) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x5) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x7) >> 4) & 3)) - 512;
                *(unsigned short *)((char *)v2 + 0x32) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x6) << 2) & 0xfffffffc) | (*(unsigned char *)((char *)a1 + 0x7) >> 6)) - 512;
                *(unsigned char *)((char *)v2 + 0x34) = *(unsigned char *)((char *)a1 + 0x8);
                *(unsigned char *)((char *)v2 + 0x35) = *(unsigned char *)((char *)a1 + 0x9);
                *(unsigned short *)((char *)v2 + 0x2a) = ((*(unsigned char *)((char *)a1 + 0xb) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0xa) & 0xff) << 8)) ^ 65535;
                break;
            }
            case 3: {
                int t12 = t2 + *(unsigned char *)((char *)t2 + 0x8c8) * 96;
                v2 = (void *)(t12 + 160);
                *(unsigned short *)((char *)t12 + 0xcc) = (short)((short)*(unsigned char *)((char *)a1 + 0x3) << 2) - 512;
                *(unsigned short *)((char *)t12 + 0xd0) = (short)((short)*(unsigned char *)((char *)a1 + 0x4) << 2) - 512;
                *(unsigned short *)((char *)t12 + 0xce) = (short)((short)*(unsigned char *)((char *)a1 + 0x5) << 2) - 512;
                *(unsigned short *)((char *)t12 + 0xd2) = (short)((short)*(unsigned char *)((char *)a1 + 0x6) << 2) - 512;
                *(unsigned char *)((char *)t12 + 0xd4) = *(unsigned char *)((char *)a1 + 0x7);
                *(unsigned char *)((char *)t12 + 0xd5) = *(unsigned char *)((char *)a1 + 0x8);
                *(unsigned short *)((char *)t12 + 0xca) = ((*(unsigned char *)((char *)a1 + 0xa) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x9) & 0xff) << 8)) ^ 65535;
                break;
            }
            }
            void *v4;
            if (!*(unsigned char *)((char *)t2 + 0x911)) {
                *(unsigned char *)((char *)t2 + 0x911) = 1;
                *(unsigned short *)((char *)t2 + 0x882) = *(short *)((char *)v3 + 0x2c);
                *(unsigned short *)((char *)t2 + 0x888) = *(short *)((char *)v3 + 0x2e);
                *(unsigned short *)((char *)t2 + 0x88e) = *(short *)((char *)v3 + 0x30);
                *(unsigned short *)((char *)t2 + 0x894) = *(short *)((char *)v3 + 0x32);
                *(unsigned char *)((char *)t2 + 0x89a) = *(unsigned char *)((char *)v3 + 0x34);
                *(unsigned char *)((char *)t2 + 0x89b) = *(unsigned char *)((char *)v3 + 0x35);
                v4 = (void *)v3;
            }
            short t13 = *(short *)((char *)v4 + 0x2c);
            short t14 = *(short *)((char *)v4 + 0x2e);
            short t15 = (short)(t13 - *(short *)((char *)t2 + 0x882));
            short t16 = (short)(t14 - *(short *)((char *)t2 + 0x888));
            if (t15 < -512) {
                *(short *)((char *)v4 + 0x2c) = -512;
            } else if (t15 > 511) {
                *(unsigned short *)((char *)v4 + 0x2c) = 511;
            } else {
                *(unsigned short *)((char *)v4 + 0x2c) = t15;
            }
            if (t16 < -512) {
                *(short *)((char *)v4 + 0x2e) = -512;
            } else if (t16 > 511) {
                *(unsigned short *)((char *)v4 + 0x2e) = 511;
            } else {
                *(unsigned short *)((char *)v4 + 0x2e) = t16;
            }
            short t17 = *(short *)((char *)v4 + 0x30);
            short t18 = *(short *)((char *)v4 + 0x32);
            short t19 = (short)(t17 - *(short *)((char *)t2 + 0x88e));
            short t20 = (short)(t18 - *(short *)((char *)t2 + 0x894));
            if (t19 < -512) {
                *(short *)((char *)v4 + 0x30) = -512;
            } else if (t19 > 511) {
                *(unsigned short *)((char *)v4 + 0x30) = 511;
            } else {
                *(unsigned short *)((char *)v4 + 0x30) = t19;
            }
            if (t20 < -512) {
                *(short *)((char *)v4 + 0x32) = -512;
            } else if (t20 > 511) {
                *(unsigned short *)((char *)v4 + 0x32) = 511;
            } else {
                *(unsigned short *)((char *)v4 + 0x32) = t20;
            }
            unsigned char t21 = *(unsigned char *)((char *)v4 + 0x34);
            unsigned char t22 = *(unsigned char *)((char *)v4 + 0x35);
            short t23 = (short)(t21 - *(unsigned char *)((char *)t2 + 0x89a));
            short t24 = (short)(t22 - *(unsigned char *)((char *)t2 + 0x89b));
            if (t23 < 0) {
                *(unsigned char *)((char *)v4 + 0x34) = 0;
            } else {
                *(unsigned char *)((char *)v4 + 0x34) = t23;
            }
            if (t24 < 0) {
                *(unsigned char *)((char *)v4 + 0x35) = 0;
            } else {
                *(unsigned char *)((char *)v4 + 0x35) = t24;
            }
            if (((unsigned char *)&_devCmpt)[a0]) {
                *(unsigned short *)((char *)v4 + 0x30) = 0;
                *(unsigned short *)((char *)v4 + 0x32) = 0;
                *(unsigned char *)((char *)v4 + 0x34) = 0;
                *(unsigned char *)((char *)v4 + 0x35) = 0;
            }
        }
        if (!memcmp(checkBuffer, checkInvalidData, 8) && !*(char *)((char *)t3 + 0x29)) {
            *(char *)((char *)t3 + 0x29) = -7;
        }
    }
    *(unsigned char *)((char *)t2 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t2 + 0x8c8)) >> 5) & 255;
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x8033DB80, size 0x274. Compiles, but does not match the original code.
void __a1_33_data_type(int a0, void *a1) {
    int tmp1;
    int t1 = _wpdcb[a0 & 255];
    int t2 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96 + 160;
    tmp1 = t2;
    int v2 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((unsigned char *)t2)[v2] = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x7) = 0;
        ((unsigned char *)t2)[v2 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v2 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v2 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v2 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v2 + 8 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        v2 = v2 + 8 + 8 + 8 + 8 + 8 + 8;
    }
    *(unsigned short *)tmp1 = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    if ((unsigned int)*(int *)((char *)t1 + 0x8b8) <= 2) {
        *(unsigned char *)((char *)tmp1 + 0x29) = 0;
    } else {
        *(char *)((char *)tmp1 + 0x29) = -4;
    }
    *(unsigned char *)((char *)tmp1 + 0x28) = *(unsigned char *)((char *)t1 + 0x8c1);
    *(int *)((char *)t1 + 0x848) = (*(unsigned char *)((char *)a1 + 0x1) >> 7) & 1;
    *(unsigned short *)((char *)tmp1 + 0x2) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x3) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x1) >> 5) & 3)) - *(short *)((char *)t1 + 0x874);
    *(unsigned short *)((char *)tmp1 + 0x4) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x4) << 2) & 0xfffffffc) | (short)((*(unsigned char *)((char *)a1 + 0x2) >> 4) & 2)) - *(short *)((char *)t1 + 0x876);
    *(unsigned short *)((char *)tmp1 + 0x6) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x5) << 2) & 0xfffffffc) | (short)((*(unsigned char *)((char *)a1 + 0x2) >> 5) & 2)) - *(short *)((char *)t1 + 0x878);
    __parse_dpd_data(a0, &tmp1, *(unsigned char *)((char *)t1 + 0x8cb), (int)((char *)a1 + 0x6), 12);
    int t3 = OSDisableInterrupts();
    *(unsigned char *)((char *)t1 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5) & 255;
    OSRestoreInterrupts(t3);
}
#endif

#ifdef NON_MATCHING
// 0x8033DDF4, size 0x20C. Compiles, but does not match the original code.
void __a1_34_data_type(int a0, void *a1) {
    int t1 = OSDisableInterrupts();
    int t2 = _wpdcb[a0 & 255];
    int t3 = t2 + *(unsigned char *)((char *)t2 + 0x8c8) * 96 + 160;
    void *v1 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((unsigned char *)t3)[(int)v1] = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)v1 + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        ((unsigned char *)t3)[(int)v1 + 8 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x1)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x2)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x3)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x4)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x5)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x6)) = 0;
        *(unsigned char *)((char *)((int)v1 + 8 + 8 + 8 + 8 + 8) + (t3 + 0x7)) = 0;
        v1 = (void *)((int)v1 + 8 + 8 + 8 + 8 + 8 + 8);
    }
    *(unsigned short *)((char *)t3) = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    *(char *)((char *)t3 + 0x29) = -4;
    *(unsigned char *)((char *)t3 + 0x28) = *(unsigned char *)((char *)t2 + 0x8c1);
    *(int *)((char *)t2 + 0x848) = (*(unsigned char *)((char *)a1 + 0x1) >> 7) & 1;
    memcpy(checkBuffer, (const void *)((char *)a1 + 0x3), 19);
    WPADiDecode(a0, (int)((char *)a1 + 0x3), 19, 0);
    if (*(int *)((char *)t2 + 0x840)) {
        if (!memcmp(checkBuffer, checkInvalidData, 19) && !*(char *)((char *)t3 + 0x29)) {
            *(char *)((char *)t3 + 0x29) = -7;
        }
    }
    *(unsigned char *)((char *)t2 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t2 + 0x8c8)) >> 5) & 255;
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x8033E000, size 0x880. Compiles, but does not match the original code.
void __a1_35_data_type(int a0, void *a1) {
    int t1 = _wpdcb[a0 & 255];
    int t2 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96 + 160;
    int v1 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((unsigned char *)t2)[v1] = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + v1) + 0x7) = 0;
        ((unsigned char *)t2)[v1 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v1 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v1 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v1 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v1 + 8 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        v1 = v1 + 8 + 8 + 8 + 8 + 8 + 8;
    }
    *(unsigned short *)t2 = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    switch ((unsigned int)*(int *)((char *)t1 + 0x8b8)) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 6:
    case 7:
        *(unsigned char *)((char *)t2 + 0x29) = 0;
        break;
    default:
        *(char *)((char *)t2 + 0x29) = -4;
        break;
    }
    *(unsigned char *)((char *)t2 + 0x28) = *(unsigned char *)((char *)t1 + 0x8c1);
    *(int *)((char *)t1 + 0x848) = (*(unsigned char *)((char *)a1 + 0x1) >> 7) & 1;
    *(unsigned short *)((char *)t2 + 0x2) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x3) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x1) >> 5) & 3)) - *(short *)((char *)t1 + 0x874);
    *(unsigned short *)((char *)t2 + 0x4) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x4) << 2) & 0xfffffffc) | (short)((*(unsigned char *)((char *)a1 + 0x2) >> 4) & 2)) - *(short *)((char *)t1 + 0x876);
    *(unsigned short *)((char *)t2 + 0x6) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x5) << 2) & 0xfffffffc) | (short)((*(unsigned char *)((char *)a1 + 0x2) >> 5) & 2)) - *(short *)((char *)t1 + 0x878);
    memcpy(checkBuffer, (const void *)((char *)a1 + 0x6), 16);
    WPADiDecode(a0, (int)((char *)a1 + 0x6), 16, 0);
    void *v3;
    if (*(int *)((char *)t1 + 0x840)) {
        unsigned char t3 = *(unsigned char *)((char *)t1 + 0x8c1);
        if (t3 == 1) {
            int t4 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96;
            *(unsigned char *)((char *)t4 + 0xd0) = *(unsigned char *)((char *)a1 + 0x6);
            *(unsigned char *)((char *)t4 + 0xd1) = *(unsigned char *)((char *)a1 + 0x7);
            *(unsigned short *)((char *)t4 + 0xca) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x8) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0xb) >> 2) & 3)) - *(short *)((char *)t1 + 0x88e);
            *(unsigned short *)((char *)t4 + 0xcc) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x9) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0xb) >> 4) & 3)) - *(short *)((char *)t1 + 0x890);
            *(unsigned short *)((char *)t4 + 0xce) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0xa) << 2) & 0xfffffffc) | (*(unsigned char *)((char *)a1 + 0xb) >> 6)) - *(short *)((char *)t1 + 0x892);
            *(unsigned short *)((char *)t4 + 0xa0) |= (~(*(unsigned char *)((char *)a1 + 0xb) | *(unsigned char *)((char *)a1 + 0xb)) & 3) << 13;
            if (!*(unsigned char *)((char *)t1 + 0x911)) {
                *(unsigned char *)((char *)t1 + 0x911) = 1;
                *(unsigned short *)((char *)t1 + 0x882) = *(char *)((char *)t4 + 0xd0);
                *(unsigned short *)((char *)t1 + 0x888) = *(char *)((char *)t4 + 0xd1);
            }
            unsigned char t5 = *(unsigned char *)((char *)t4 + 0xd0);
            unsigned char t6 = *(unsigned char *)((char *)t4 + 0xd1);
            short t7 = (short)(t5 - (unsigned char)*(short *)((char *)t1 + 0x882));
            short t8 = (short)(t6 - (unsigned char)*(short *)((char *)t1 + 0x888));
            if (t7 < -128) {
                *(char *)((char *)t4 + 0xd0) = -128;
            } else if (t7 > 127) {
                *(unsigned char *)((char *)t4 + 0xd0) = 127;
            } else {
                *(unsigned char *)((char *)t4 + 0xd0) = t7;
            }
            if (t8 < -128) {
                *(char *)((char *)t4 + 0xd1) = -128;
            } else if (t8 > 127) {
                *(unsigned char *)((char *)t4 + 0xd1) = 127;
            } else {
                *(unsigned char *)((char *)t4 + 0xd1) = t8;
            }
        } else if (t3 == 2) {
            void *v2;
            switch ((int)*(unsigned char *)((char *)t1 + 0x8c2)) {
            case 1: {
                int t9 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96;
                v2 = (void *)(t9 + 160);
                *(unsigned short *)((char *)t9 + 0xcc) = (short)((*(unsigned char *)((char *)a1 + 0x6) & 63) << 4) - 512;
                *(unsigned short *)((char *)t9 + 0xce) = (short)((*(unsigned char *)((char *)a1 + 0x7) & 63) << 4) - 512;
                *(unsigned short *)((char *)v2 + 0x30) = (short)((short)((*(unsigned char *)((char *)a1 + 0x8) >> 7) | __rlwimi((*(unsigned char *)((char *)a1 + 0x7) >> 5) & 6, *(unsigned char *)((char *)a1 + 0x6), 29, 27, 28)) << 5) - 512;
                *(unsigned short *)((char *)v2 + 0x32) = (short)((*(unsigned char *)((char *)a1 + 0x8) & 31) << 5) - 512;
                *(unsigned char *)((char *)v2 + 0x34) = ((((*(unsigned char *)((char *)a1 + 0x8) >> 2) & 24) | ((*(unsigned char *)((char *)a1 + 0x9) >> 5) & 0xffffffe7)) & 31) << 3;
                *(unsigned char *)((char *)v2 + 0x35) = (*(unsigned char *)((char *)a1 + 0x9) & 31) << 3;
                *(unsigned short *)((char *)v2 + 0x2a) = ((*(unsigned char *)((char *)a1 + 0xb) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0xa) & 0xff) << 8)) ^ 65535;
                break;
            }
            case 2: {
                int t10 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96;
                *(unsigned short *)((char *)t10 + 0xcc) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x6) << 2) & 0xfffffffc) | (*(unsigned char *)((char *)a1 + 0xa) & 3)) - 512;
                v2 = (void *)(t10 + 160);
                *(unsigned short *)((char *)v2 + 0x30) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x7) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0xa) >> 2) & 3)) - 512;
                *(unsigned short *)((char *)v2 + 0x2e) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x8) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0xa) >> 4) & 3)) - 512;
                *(unsigned short *)((char *)v2 + 0x32) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x9) << 2) & 0xfffffffc) | (*(unsigned char *)((char *)a1 + 0xa) >> 6)) - 512;
                *(unsigned char *)((char *)v2 + 0x34) = *(unsigned char *)((char *)a1 + 0xb);
                *(unsigned char *)((char *)v2 + 0x35) = *(unsigned char *)((char *)a1 + 0xc);
                *(unsigned short *)((char *)v2 + 0x2a) = ((*(unsigned char *)((char *)a1 + 0xe) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0xd) & 0xff) << 8)) ^ 65535;
                break;
            }
            case 3: {
                int t11 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96;
                v2 = (void *)(t11 + 160);
                *(unsigned short *)((char *)t11 + 0xcc) = (short)((short)*(unsigned char *)((char *)a1 + 0x6) << 2) - 512;
                *(unsigned short *)((char *)t11 + 0xd0) = (short)((short)*(unsigned char *)((char *)a1 + 0x7) << 2) - 512;
                *(unsigned short *)((char *)t11 + 0xce) = (short)((short)*(unsigned char *)((char *)a1 + 0x8) << 2) - 512;
                *(unsigned short *)((char *)t11 + 0xd2) = (short)((short)*(unsigned char *)((char *)a1 + 0x9) << 2) - 512;
                *(unsigned char *)((char *)t11 + 0xd4) = *(unsigned char *)((char *)a1 + 0xa);
                *(unsigned char *)((char *)t11 + 0xd5) = *(unsigned char *)((char *)a1 + 0xb);
                *(unsigned short *)((char *)t11 + 0xca) = ((*(unsigned char *)((char *)a1 + 0xd) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0xc) & 0xff) << 8)) ^ 65535;
                break;
            }
            }
            void *v4;
            if (!*(unsigned char *)((char *)t1 + 0x911)) {
                *(unsigned char *)((char *)t1 + 0x911) = 1;
                *(unsigned short *)((char *)t1 + 0x882) = *(short *)((char *)v3 + 0x2c);
                *(unsigned short *)((char *)t1 + 0x888) = *(short *)((char *)v3 + 0x2e);
                *(unsigned short *)((char *)t1 + 0x88e) = *(short *)((char *)v3 + 0x30);
                *(unsigned short *)((char *)t1 + 0x894) = *(short *)((char *)v3 + 0x32);
                *(unsigned char *)((char *)t1 + 0x89a) = *(unsigned char *)((char *)v3 + 0x34);
                *(unsigned char *)((char *)t1 + 0x89b) = *(unsigned char *)((char *)v3 + 0x35);
                v4 = (void *)v3;
            }
            short t12 = *(short *)((char *)v4 + 0x2c);
            short t13 = *(short *)((char *)v4 + 0x2e);
            short t14 = (short)(t12 - *(short *)((char *)t1 + 0x882));
            short t15 = (short)(t13 - *(short *)((char *)t1 + 0x888));
            if (t14 < -512) {
                *(short *)((char *)v4 + 0x2c) = -512;
            } else if (t14 > 511) {
                *(unsigned short *)((char *)v4 + 0x2c) = 511;
            } else {
                *(unsigned short *)((char *)v4 + 0x2c) = t14;
            }
            if (t15 < -512) {
                *(short *)((char *)v4 + 0x2e) = -512;
            } else if (t15 > 511) {
                *(unsigned short *)((char *)v4 + 0x2e) = 511;
            } else {
                *(unsigned short *)((char *)v4 + 0x2e) = t15;
            }
            short t16 = *(short *)((char *)v4 + 0x30);
            short t17 = *(short *)((char *)v4 + 0x32);
            short t18 = (short)(t16 - *(short *)((char *)t1 + 0x88e));
            short t19 = (short)(t17 - *(short *)((char *)t1 + 0x894));
            if (t18 < -512) {
                *(short *)((char *)v4 + 0x30) = -512;
            } else if (t18 > 511) {
                *(unsigned short *)((char *)v4 + 0x30) = 511;
            } else {
                *(unsigned short *)((char *)v4 + 0x30) = t18;
            }
            if (t19 < -512) {
                *(short *)((char *)v4 + 0x32) = -512;
            } else if (t19 > 511) {
                *(unsigned short *)((char *)v4 + 0x32) = 511;
            } else {
                *(unsigned short *)((char *)v4 + 0x32) = t19;
            }
            unsigned char t20 = *(unsigned char *)((char *)v4 + 0x34);
            unsigned char t21 = *(unsigned char *)((char *)v4 + 0x35);
            short t22 = (short)(t20 - *(unsigned char *)((char *)t1 + 0x89a));
            short t23 = (short)(t21 - *(unsigned char *)((char *)t1 + 0x89b));
            if (t22 < 0) {
                *(unsigned char *)((char *)v4 + 0x34) = 0;
            } else {
                *(unsigned char *)((char *)v4 + 0x34) = t22;
            }
            if (t23 < 0) {
                *(unsigned char *)((char *)v4 + 0x35) = 0;
            } else {
                *(unsigned char *)((char *)v4 + 0x35) = t23;
            }
            if (((unsigned char *)&_devCmpt)[a0]) {
                *(unsigned short *)((char *)v4 + 0x30) = 0;
                *(unsigned short *)((char *)v4 + 0x32) = 0;
                *(unsigned char *)((char *)v4 + 0x34) = 0;
                *(unsigned char *)((char *)v4 + 0x35) = 0;
            }
        }
        if (!memcmp(checkBuffer, checkInvalidData, 16) && !*(char *)((char *)t2 + 0x29)) {
            *(char *)((char *)t2 + 0x29) = -7;
        }
    }
    int t24 = OSDisableInterrupts();
    *(unsigned char *)((char *)t1 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5) & 255;
    OSRestoreInterrupts(t24);
}
#endif

#ifdef NON_MATCHING
// 0x8033E880, size 0x238. Compiles, but does not match the original code.
void __a1_36_data_type(int a0, void *a1) {
    int tmp1;
    int t1 = OSDisableInterrupts();
    int t2 = _wpdcb[a0 & 255];
    int t3 = t2 + *(unsigned char *)((char *)t2 + 0x8c8) * 96 + 160;
    tmp1 = t3;
    int v2 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((unsigned char *)t3)[v2] = 0;
        *(unsigned char *)((char *)(t3 + v2) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + v2) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + v2) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + v2) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + v2) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + v2) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + v2) + 0x7) = 0;
        ((unsigned char *)t3)[v2 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v2 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v2 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v2 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t3)[v2 + 8 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t3 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        v2 = v2 + 8 + 8 + 8 + 8 + 8 + 8;
    }
    *(unsigned short *)tmp1 = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    *(char *)((char *)tmp1 + 0x29) = -4;
    *(unsigned char *)((char *)tmp1 + 0x28) = *(unsigned char *)((char *)t2 + 0x8c1);
    *(int *)((char *)t2 + 0x848) = (*(unsigned char *)((char *)a1 + 0x1) >> 7) & 1;
    __parse_dpd_data(a0, &tmp1, *(unsigned char *)((char *)t2 + 0x8cb), (int)((char *)a1 + 0x3), 10);
    memcpy(checkBuffer, (const void *)((char *)a1 + 0xd), 9);
    WPADiDecode(a0, (int)((char *)a1 + 0xd), 9, 0);
    if (*(int *)((char *)t2 + 0x840)) {
        if (!memcmp(checkBuffer, checkInvalidData, 9) && !*(char *)((char *)tmp1 + 0x29)) {
            *(char *)((char *)tmp1 + 0x29) = -7;
        }
    }
    *(unsigned char *)((char *)t2 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t2 + 0x8c8)) >> 5) & 255;
    OSRestoreInterrupts(t1);
}
#endif

#ifdef NON_MATCHING
// 0x8033EAB8, size 0x88C. Compiles, but does not match the original code.
void __a1_37_data_type(int a0, void *a1) {
    int t1 = _wpdcb[a0 & 255];
    int t2 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96 + 160;
    int tmp1;
    tmp1 = t2;
    int v2 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        ((unsigned char *)t2)[v2] = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + v2) + 0x7) = 0;
        ((unsigned char *)t2)[v2 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v2 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v2 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v2 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        ((unsigned char *)t2)[v2 + 8 + 8 + 8 + 8 + 8] = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x1) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x2) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x3) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x4) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x5) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x6) = 0;
        *(unsigned char *)((char *)(t2 + (v2 + 8 + 8 + 8 + 8 + 8)) + 0x7) = 0;
        v2 = v2 + 8 + 8 + 8 + 8 + 8 + 8;
    }
    *(unsigned short *)tmp1 = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    if ((unsigned int)*(int *)((char *)t1 + 0x8b8) <= 8) {
        *(unsigned char *)((char *)tmp1 + 0x29) = 0;
    } else {
        *(char *)((char *)tmp1 + 0x29) = -4;
    }
    *(unsigned char *)((char *)tmp1 + 0x28) = *(unsigned char *)((char *)t1 + 0x8c1);
    *(int *)((char *)t1 + 0x848) = (*(unsigned char *)((char *)a1 + 0x1) >> 7) & 1;
    *(unsigned short *)((char *)tmp1 + 0x2) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x3) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x1) >> 5) & 3)) - *(short *)((char *)t1 + 0x874);
    *(unsigned short *)((char *)tmp1 + 0x4) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x4) << 2) & 0xfffffffc) | (short)((*(unsigned char *)((char *)a1 + 0x2) >> 4) & 2)) - *(short *)((char *)t1 + 0x876);
    *(unsigned short *)((char *)tmp1 + 0x6) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x5) << 2) & 0xfffffffc) | (short)((*(unsigned char *)((char *)a1 + 0x2) >> 5) & 2)) - *(short *)((char *)t1 + 0x878);
    __parse_dpd_data(a0, &tmp1, *(unsigned char *)((char *)t1 + 0x8cb), (int)((char *)a1 + 0x6), 10);
    memcpy(checkBuffer, (const void *)((char *)a1 + 0x10), 6);
    WPADiDecode(a0, (int)((char *)a1 + 0x10), 6, 0);
    int v4;
    if (*(int *)((char *)t1 + 0x840)) {
        unsigned char t3 = *(unsigned char *)((char *)t1 + 0x8c1);
        if (t3 == 1) {
            int t4 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96;
            *(unsigned char *)((char *)t4 + 0xd0) = *(unsigned char *)((char *)a1 + 0x10);
            *(unsigned char *)((char *)t4 + 0xd1) = *(unsigned char *)((char *)a1 + 0x11);
            *(unsigned short *)((char *)t4 + 0xca) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x12) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x15) >> 2) & 3)) - *(short *)((char *)t1 + 0x88e);
            *(unsigned short *)((char *)t4 + 0xcc) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x13) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x15) >> 4) & 3)) - *(short *)((char *)t1 + 0x890);
            *(unsigned short *)((char *)t4 + 0xce) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x14) << 2) & 0xfffffffc) | (*(unsigned char *)((char *)a1 + 0x15) >> 6)) - *(short *)((char *)t1 + 0x892);
            *(unsigned short *)((char *)t4 + 0xa0) |= (~(*(unsigned char *)((char *)a1 + 0x15) | *(unsigned char *)((char *)a1 + 0x15)) & 3) << 13;
            if (!*(unsigned char *)((char *)t1 + 0x911)) {
                *(unsigned char *)((char *)t1 + 0x911) = 1;
                *(unsigned short *)((char *)t1 + 0x882) = *(char *)((char *)t4 + 0xd0);
                *(unsigned short *)((char *)t1 + 0x888) = *(char *)((char *)t4 + 0xd1);
            }
            unsigned char t5 = *(unsigned char *)((char *)t4 + 0xd0);
            unsigned char t6 = *(unsigned char *)((char *)t4 + 0xd1);
            short t7 = (short)(t5 - (unsigned char)*(short *)((char *)t1 + 0x882));
            short t8 = (short)(t6 - (unsigned char)*(short *)((char *)t1 + 0x888));
            if (t7 < -128) {
                *(char *)((char *)t4 + 0xd0) = -128;
            } else if (t7 > 127) {
                *(unsigned char *)((char *)t4 + 0xd0) = 127;
            } else {
                *(unsigned char *)((char *)t4 + 0xd0) = t7;
            }
            if (t8 < -128) {
                *(char *)((char *)t4 + 0xd1) = -128;
            } else if (t8 > 127) {
                *(unsigned char *)((char *)t4 + 0xd1) = 127;
            } else {
                *(unsigned char *)((char *)t4 + 0xd1) = t8;
            }
        } else if (t3 == 2) {
            int v3;
            switch ((int)*(unsigned char *)((char *)t1 + 0x8c2)) {
            case 1: {
                int t9 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96;
                v3 = t9 + 160;
                *(unsigned short *)((char *)t9 + 0xcc) = (short)((*(unsigned char *)((char *)a1 + 0x10) & 63) << 4) - 512;
                *(unsigned short *)((char *)t9 + 0xce) = (short)((*(unsigned char *)((char *)a1 + 0x11) & 63) << 4) - 512;
                *(unsigned short *)((char *)v3 + 0x30) = (short)((short)((*(unsigned char *)((char *)a1 + 0x12) >> 7) | __rlwimi((*(unsigned char *)((char *)a1 + 0x11) >> 5) & 6, *(unsigned char *)((char *)a1 + 0x10), 29, 27, 28)) << 5) - 512;
                *(unsigned short *)((char *)v3 + 0x32) = (short)((*(unsigned char *)((char *)a1 + 0x12) & 31) << 5) - 512;
                *(unsigned char *)((char *)v3 + 0x34) = ((((*(unsigned char *)((char *)a1 + 0x12) >> 2) & 24) | ((*(unsigned char *)((char *)a1 + 0x13) >> 5) & 0xffffffe7)) & 31) << 3;
                *(unsigned char *)((char *)v3 + 0x35) = (*(unsigned char *)((char *)a1 + 0x13) & 31) << 3;
                *(unsigned short *)((char *)v3 + 0x2a) = ((*(unsigned char *)((char *)a1 + 0x15) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x14) & 0xff) << 8)) ^ 65535;
                break;
            }
            case 2: {
                int t10 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96;
                *(unsigned short *)((char *)t10 + 0xcc) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x10) << 2) & 0xfffffffc) | (*(unsigned char *)((char *)a1 + 0x14) & 3)) - 512;
                v3 = t10 + 160;
                *(unsigned short *)((char *)v3 + 0x30) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x11) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x14) >> 2) & 3)) - 512;
                *(unsigned short *)((char *)v3 + 0x2e) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x12) << 2) & 0xfffffffc) | ((*(unsigned char *)((char *)a1 + 0x14) >> 4) & 3)) - 512;
                *(unsigned short *)((char *)v3 + 0x32) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x13) << 2) & 0xfffffffc) | (*(unsigned char *)((char *)a1 + 0x14) >> 6)) - 512;
                *(unsigned char *)((char *)v3 + 0x34) = *(unsigned char *)((char *)a1 + 0x15);
                *(unsigned short *)((char *)v3 + 0x2a) = 0;
                *(unsigned char *)((char *)v3 + 0x35) = 0;
                break;
            }
            case 3: {
                int t11 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96;
                *(unsigned short *)((char *)t11 + 0xcc) = (short)((short)*(unsigned char *)((char *)a1 + 0x10) << 2) - 512;
                v3 = t11 + 160;
                *(unsigned short *)((char *)t11 + 0xd0) = (short)((short)*(unsigned char *)((char *)a1 + 0x11) << 2) - 512;
                *(unsigned short *)((char *)t11 + 0xce) = (short)((short)*(unsigned char *)((char *)a1 + 0x12) << 2) - 512;
                *(unsigned short *)((char *)t11 + 0xd2) = (short)((short)*(unsigned char *)((char *)a1 + 0x13) << 2) - 512;
                *(unsigned char *)((char *)t11 + 0xd4) = *(unsigned char *)((char *)a1 + 0x14);
                *(unsigned char *)((char *)t11 + 0xd5) = *(unsigned char *)((char *)a1 + 0x15);
                *(unsigned short *)((char *)t11 + 0xca) = 0;
                break;
            }
            }
            int v5;
            if (!*(unsigned char *)((char *)t1 + 0x911)) {
                *(unsigned char *)((char *)t1 + 0x911) = 1;
                *(unsigned short *)((char *)t1 + 0x882) = *(short *)((char *)v4 + 0x2c);
                *(unsigned short *)((char *)t1 + 0x888) = *(short *)((char *)v4 + 0x2e);
                *(unsigned short *)((char *)t1 + 0x88e) = *(short *)((char *)v4 + 0x30);
                *(unsigned short *)((char *)t1 + 0x894) = *(short *)((char *)v4 + 0x32);
                *(unsigned char *)((char *)t1 + 0x89a) = *(unsigned char *)((char *)v4 + 0x34);
                *(unsigned char *)((char *)t1 + 0x89b) = *(unsigned char *)((char *)v4 + 0x35);
                v5 = v4;
            }
            short t12 = *(short *)((char *)v5 + 0x2c);
            short t13 = *(short *)((char *)v5 + 0x2e);
            short t14 = (short)(t12 - *(short *)((char *)t1 + 0x882));
            short t15 = (short)(t13 - *(short *)((char *)t1 + 0x888));
            if (t14 < -512) {
                *(short *)((char *)v5 + 0x2c) = -512;
            } else if (t14 > 511) {
                *(unsigned short *)((char *)v5 + 0x2c) = 511;
            } else {
                *(unsigned short *)((char *)v5 + 0x2c) = t14;
            }
            if (t15 < -512) {
                *(short *)((char *)v5 + 0x2e) = -512;
            } else if (t15 > 511) {
                *(unsigned short *)((char *)v5 + 0x2e) = 511;
            } else {
                *(unsigned short *)((char *)v5 + 0x2e) = t15;
            }
            short t16 = *(short *)((char *)v5 + 0x30);
            short t17 = *(short *)((char *)v5 + 0x32);
            short t18 = (short)(t16 - *(short *)((char *)t1 + 0x88e));
            short t19 = (short)(t17 - *(short *)((char *)t1 + 0x894));
            if (t18 < -512) {
                *(short *)((char *)v5 + 0x30) = -512;
            } else if (t18 > 511) {
                *(unsigned short *)((char *)v5 + 0x30) = 511;
            } else {
                *(unsigned short *)((char *)v5 + 0x30) = t18;
            }
            if (t19 < -512) {
                *(short *)((char *)v5 + 0x32) = -512;
            } else if (t19 > 511) {
                *(unsigned short *)((char *)v5 + 0x32) = 511;
            } else {
                *(unsigned short *)((char *)v5 + 0x32) = t19;
            }
            unsigned char t20 = *(unsigned char *)((char *)v5 + 0x34);
            unsigned char t21 = *(unsigned char *)((char *)v5 + 0x35);
            short t22 = (short)(t20 - *(unsigned char *)((char *)t1 + 0x89a));
            short t23 = (short)(t21 - *(unsigned char *)((char *)t1 + 0x89b));
            if (t22 < 0) {
                *(unsigned char *)((char *)v5 + 0x34) = 0;
            } else {
                *(unsigned char *)((char *)v5 + 0x34) = t22;
            }
            if (t23 < 0) {
                *(unsigned char *)((char *)v5 + 0x35) = 0;
            } else {
                *(unsigned char *)((char *)v5 + 0x35) = t23;
            }
            if (((unsigned char *)&_devCmpt)[a0]) {
                *(unsigned short *)((char *)v5 + 0x30) = 0;
                *(unsigned short *)((char *)v5 + 0x32) = 0;
                *(unsigned char *)((char *)v5 + 0x34) = 0;
                *(unsigned char *)((char *)v5 + 0x35) = 0;
            }
        }
        if (!memcmp(checkBuffer, checkInvalidData, 6) && !*(char *)((char *)tmp1 + 0x29)) {
            *(char *)((char *)tmp1 + 0x29) = -7;
        }
    }
    int t24 = OSDisableInterrupts();
    *(unsigned char *)((char *)t1 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5) & 255;
    OSRestoreInterrupts(t24);
}
#endif

// 0x8033F344, size 0x4
void __a1_3d_data_type(void) {
}

#ifdef NON_MATCHING
// 0x8033F348, size 0x5E4. Compiles, but does not match the original code.
void __a1_3e_data_type(int a0, void *a1) {
    int t1 = _wpdcb[a0 & 255];
    int t2 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96 + 160;
    if (!((unsigned char *)&_recv_3e)[a0] && !((unsigned char *)&_recv_3f)[a0]) {
        int v1 = 0;
        int i;
        for (i = 0; i < 2; i++) {
            ((unsigned char *)t2)[v1] = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x7) = 0;
            ((unsigned char *)t2)[v1 + 8] = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x7) = 0;
            ((unsigned char *)t2)[v1 + 8 + 8] = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x7) = 0;
            ((unsigned char *)t2)[v1 + 8 + 8 + 8] = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x7) = 0;
            ((unsigned char *)t2)[v1 + 8 + 8 + 8 + 8] = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x7) = 0;
            ((unsigned char *)t2)[v1 + 8 + 8 + 8 + 8 + 8] = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x7) = 0;
            v1 = v1 + 8 + 8 + 8 + 8 + 8 + 8;
        }
    }
    *(unsigned short *)t2 = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    switch (*(int *)((char *)t1 + 0x8b8)) {
    case 0:
    case 1:
    case 9:
        *(unsigned char *)((char *)t2 + 0x29) = 0;
        break;
    default:
        *(char *)((char *)t2 + 0x29) = -4;
        break;
    }
    *(unsigned char *)((char *)t2 + 0x28) = *(unsigned char *)((char *)t1 + 0x8c1);
    *(int *)((char *)t1 + 0x848) = 0;
    *(unsigned short *)((char *)t2 + 0x2) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x3) << 2) & 0xfffffffc) | (short)((*(unsigned char *)((char *)a1 + 0x1) >> 6) & 2)) - *(short *)((char *)t1 + 0x874);
    *(unsigned short *)((char *)t2 + 0x6) = *(short *)((char *)t2 + 0x6) | (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x2) << 3) & 0xffffff00) | ((*(unsigned char *)((char *)a1 + 0x1) & 96) << 1));
    *(unsigned short *)((char *)t2 + 0x8) = (short)*(unsigned char *)((char *)a1 + 0x4) | ((*(unsigned char *)((char *)a1 + 0x6) & 48) << 4);
    *(unsigned short *)((char *)t2 + 0xa) = 767 - (short)((short)*(unsigned char *)((char *)a1 + 0x5) | ((*(unsigned char *)((char *)a1 + 0x6) & 192) << 2));
    *(unsigned short *)((char *)t2 + 0x32) = (((short)((*(unsigned char *)((char *)a1 + 0xb) & 255) << 8) | *(unsigned char *)((char *)a1 + 0xc)) & 1023) << 6;
    *(unsigned char *)((char *)t2 + 0x34) = *(unsigned char *)((char *)a1 + 0x6) & 15;
    *(unsigned short *)((char *)t2 + 0x2a) = *(char *)((char *)a1 + 0x7) & ~(~((*(char *)((char *)a1 + 0x7) + 1) | (-1 - *(char *)((char *)a1 + 0x7))) >> 31);
    *(unsigned short *)((char *)t2 + 0x2c) = *(char *)((char *)a1 + 0x8) & ~(~((*(char *)((char *)a1 + 0x8) + 1) | (-1 - *(char *)((char *)a1 + 0x8))) >> 31);
    *(unsigned short *)((char *)t2 + 0x2e) = *(char *)((char *)a1 + 0x9) & ~(~((*(char *)((char *)a1 + 0x9) + 1) | (-1 - *(char *)((char *)a1 + 0x9))) >> 31);
    *(unsigned short *)((char *)t2 + 0x2a) = *(short *)((char *)t2 + 0x2a) << 3;
    *(unsigned short *)((char *)t2 + 0x2c) = 767 - (short)(*(short *)((char *)t2 + 0x2c) << 3);
    *(unsigned short *)((char *)t2 + 0x2e) = (short)(*(char *)((char *)a1 + 0x9) & ~(~((*(char *)((char *)a1 + 0x9) + 1) | (-1 - *(char *)((char *)a1 + 0x9))) >> 31)) << 3;
    *(unsigned short *)((char *)t2 + 0x30) = 767 - (short)((short)(*(char *)((char *)a1 + 0xa) & ~(~((*(char *)((char *)a1 + 0xa) + 1) | (-1 - *(char *)((char *)a1 + 0xa))) >> 31)) << 3);
    *(unsigned short *)((char *)t2 + 0xc) = (int)(3.141592f * ((float)*(char *)((char *)t2 + 0x34) * (float)*(char *)((char *)t2 + 0x34)));
    if (((!(unsigned short)(int)(3.141592f * ((float)*(char *)((char *)t2 + 0x34) * (float)*(char *)((char *)t2 + 0x34))) || *(short *)((char *)t2 + 0x8) == 1023) || *(short *)((char *)t2 + 0xa) == 767) || (int)*(unsigned char *)((char *)t2 + 0x34) == 15) {
        *(unsigned short *)((char *)t2 + 0x8) = 0;
        *(unsigned short *)((char *)t2 + 0xa) = 767;
        *(unsigned short *)((char *)t2 + 0xc) = 0;
        *(unsigned short *)((char *)t2 + 0x32) = 0;
        *(unsigned char *)((char *)t2 + 0x34) = 0;
    }
    *(unsigned char *)((char *)t2 + 0xe) = 0;
    *(unsigned short *)((char *)t2 + 0x10) = (short)*(unsigned char *)((char *)a1 + 0xd) | ((*(unsigned char *)((char *)a1 + 0xf) & 48) << 4);
    *(unsigned short *)((char *)t2 + 0x12) = 767 - (short)((short)*(unsigned char *)((char *)a1 + 0xe) | ((*(unsigned char *)((char *)a1 + 0xf) & 192) << 2));
    *(unsigned short *)((char *)t2 + 0x3e) = (((short)((*(unsigned char *)((char *)a1 + 0x14) & 255) << 8) | *(unsigned char *)((char *)a1 + 0x15)) & 1023) << 6;
    *(unsigned char *)((char *)t2 + 0x40) = *(unsigned char *)((char *)a1 + 0xf) & 15;
    *(unsigned short *)((char *)t2 + 0x36) = *(char *)((char *)a1 + 0x10) & ~(~((*(char *)((char *)a1 + 0x10) + 1) | (-1 - *(char *)((char *)a1 + 0x10))) >> 31);
    *(unsigned short *)((char *)t2 + 0x38) = *(char *)((char *)a1 + 0x11) & ~(~((*(char *)((char *)a1 + 0x11) + 1) | (-1 - *(char *)((char *)a1 + 0x11))) >> 31);
    *(unsigned short *)((char *)t2 + 0x3a) = *(char *)((char *)a1 + 0x12) & ~(~((*(char *)((char *)a1 + 0x12) + 1) | (-1 - *(char *)((char *)a1 + 0x12))) >> 31);
    *(unsigned short *)((char *)t2 + 0x36) = (short)(*(char *)((char *)a1 + 0x10) & ~(~((*(char *)((char *)a1 + 0x10) + 1) | (-1 - *(char *)((char *)a1 + 0x10))) >> 31)) << 3;
    *(unsigned short *)((char *)t2 + 0x38) = 767 - (short)((short)(*(char *)((char *)a1 + 0x11) & ~(~((*(char *)((char *)a1 + 0x11) + 1) | (-1 - *(char *)((char *)a1 + 0x11))) >> 31)) << 3);
    *(unsigned short *)((char *)t2 + 0x3a) = (short)(*(char *)((char *)a1 + 0x12) & ~(~((*(char *)((char *)a1 + 0x12) + 1) | (-1 - *(char *)((char *)a1 + 0x12))) >> 31)) << 3;
    *(unsigned short *)((char *)t2 + 0x3c) = 767 - (short)((short)(*(char *)((char *)a1 + 0x13) & ~(~((*(char *)((char *)a1 + 0x13) + 1) | (-1 - *(char *)((char *)a1 + 0x13))) >> 31)) << 3);
    *(unsigned short *)((char *)t2 + 0x14) = (int)(3.141592f * ((float)(*(unsigned char *)((char *)a1 + 0xf) & 15) * (float)(*(unsigned char *)((char *)a1 + 0xf) & 15)));
    if (((!(unsigned short)(int)(3.141592f * ((float)(*(unsigned char *)((char *)a1 + 0xf) & 15) * (float)(*(unsigned char *)((char *)a1 + 0xf) & 15))) || *(short *)((char *)t2 + 0x10) == 1023) || *(short *)((char *)t2 + 0x12) == 767) || (int)*(unsigned char *)((char *)t2 + 0x40) == 15) {
        *(unsigned short *)((char *)t2 + 0x10) = 0;
        *(unsigned short *)((char *)t2 + 0x12) = 767;
        *(unsigned short *)((char *)t2 + 0x14) = 0;
        *(unsigned short *)((char *)t2 + 0x3e) = 0;
        *(unsigned char *)((char *)t2 + 0x40) = 0;
    }
    *(unsigned char *)((char *)t2 + 0x16) = 1;
    int t3 = OSDisableInterrupts();
    ((unsigned char *)&_recv_3e)[a0] = 1;
    if (1 && ((unsigned char *)&_recv_3f)[a0]) {
        *(unsigned short *)((char *)t2 + 0x6) = *(short *)((char *)t2 + 0x6) - *(short *)((char *)t1 + 0x878);
        *(unsigned char *)((char *)t1 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5) & 255;
        ((unsigned char *)&_recv_3f)[a0] = 0;
        ((unsigned char *)&_recv_3e)[a0] = 0;
    }
    OSRestoreInterrupts(t3);
}
#endif

#ifdef NON_MATCHING
// 0x8033F92C, size 0x5F4. Compiles, but does not match the original code.
void __a1_3f_data_type(int a0, void *a1) {
    int t1 = _wpdcb[a0 & 255];
    int t2 = t1 + *(unsigned char *)((char *)t1 + 0x8c8) * 96 + 160;
    if (!((unsigned char *)&_recv_3e)[a0] && !((unsigned char *)&_recv_3f)[a0]) {
        int v1 = 0;
        int i;
        for (i = 0; i < 2; i++) {
            ((unsigned char *)t2)[v1] = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + v1) + 0x7) = 0;
            ((unsigned char *)t2)[v1 + 8] = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8)) + 0x7) = 0;
            ((unsigned char *)t2)[v1 + 8 + 8] = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8)) + 0x7) = 0;
            ((unsigned char *)t2)[v1 + 8 + 8 + 8] = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8)) + 0x7) = 0;
            ((unsigned char *)t2)[v1 + 8 + 8 + 8 + 8] = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8)) + 0x7) = 0;
            ((unsigned char *)t2)[v1 + 8 + 8 + 8 + 8 + 8] = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x1) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x2) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x3) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x4) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x5) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x6) = 0;
            *(unsigned char *)((char *)(t2 + (v1 + 8 + 8 + 8 + 8 + 8)) + 0x7) = 0;
            v1 = v1 + 8 + 8 + 8 + 8 + 8 + 8;
        }
    }
    *(unsigned short *)t2 = ((*(unsigned char *)((char *)a1 + 0x1) & 0xffff00ff) | ((*(unsigned char *)((char *)a1 + 0x2) & 0xff) << 8)) & 40735;
    switch (*(int *)((char *)t1 + 0x8b8)) {
    case 0:
    case 1:
    case 9:
        *(unsigned char *)((char *)t2 + 0x29) = 0;
        break;
    default:
        *(char *)((char *)t2 + 0x29) = -4;
        break;
    }
    *(unsigned char *)((char *)t2 + 0x28) = *(unsigned char *)((char *)t1 + 0x8c1);
    *(int *)((char *)t1 + 0x848) = 0;
    *(unsigned short *)((char *)t2 + 0x4) = (short)((short)((short)(*(unsigned char *)((char *)a1 + 0x3) << 2) & 0xfffffffc) | (short)((*(unsigned char *)((char *)a1 + 0x1) >> 6) & 2)) - *(short *)((char *)t1 + 0x876);
    *(unsigned short *)((char *)t2 + 0x6) = *(short *)((char *)t2 + 0x6) | (short)__rlwimi((*(unsigned char *)((char *)a1 + 0x1) >> 3) & 12, *(unsigned char *)((char *)a1 + 0x2), 31, 26, 27);
    *(unsigned short *)((char *)t2 + 0x18) = (short)*(unsigned char *)((char *)a1 + 0x4) | ((*(unsigned char *)((char *)a1 + 0x6) & 48) << 4);
    *(unsigned short *)((char *)t2 + 0x1a) = 767 - (short)((short)*(unsigned char *)((char *)a1 + 0x5) | ((*(unsigned char *)((char *)a1 + 0x6) & 192) << 2));
    *(unsigned short *)((char *)t2 + 0x4a) = (((short)((*(unsigned char *)((char *)a1 + 0xb) & 255) << 8) | *(unsigned char *)((char *)a1 + 0xc)) & 1023) << 6;
    *(unsigned char *)((char *)t2 + 0x4c) = *(unsigned char *)((char *)a1 + 0x6) & 15;
    *(unsigned short *)((char *)t2 + 0x42) = *(char *)((char *)a1 + 0x7) & ~(~((*(char *)((char *)a1 + 0x7) + 1) | (-1 - *(char *)((char *)a1 + 0x7))) >> 31);
    *(unsigned short *)((char *)t2 + 0x44) = *(char *)((char *)a1 + 0x8) & ~(~((*(char *)((char *)a1 + 0x8) + 1) | (-1 - *(char *)((char *)a1 + 0x8))) >> 31);
    *(unsigned short *)((char *)t2 + 0x46) = *(char *)((char *)a1 + 0x9) & ~(~((*(char *)((char *)a1 + 0x9) + 1) | (-1 - *(char *)((char *)a1 + 0x9))) >> 31);
    *(unsigned short *)((char *)t2 + 0x42) = *(short *)((char *)t2 + 0x42) << 3;
    *(unsigned short *)((char *)t2 + 0x44) = 767 - (short)(*(short *)((char *)t2 + 0x44) << 3);
    *(unsigned short *)((char *)t2 + 0x46) = (short)(*(char *)((char *)a1 + 0x9) & ~(~((*(char *)((char *)a1 + 0x9) + 1) | (-1 - *(char *)((char *)a1 + 0x9))) >> 31)) << 3;
    *(unsigned short *)((char *)t2 + 0x48) = 767 - (short)((short)(*(char *)((char *)a1 + 0xa) & ~(~((*(char *)((char *)a1 + 0xa) + 1) | (-1 - *(char *)((char *)a1 + 0xa))) >> 31)) << 3);
    *(unsigned short *)((char *)t2 + 0x1c) = (int)(3.141592f * ((float)*(char *)((char *)t2 + 0x4c) * (float)*(char *)((char *)t2 + 0x4c)));
    if (((!(unsigned short)(int)(3.141592f * ((float)*(char *)((char *)t2 + 0x4c) * (float)*(char *)((char *)t2 + 0x4c))) || *(short *)((char *)t2 + 0x18) == 1023) || *(short *)((char *)t2 + 0x1a) == 767) || (int)*(unsigned char *)((char *)t2 + 0x4c) == 15) {
        *(unsigned short *)((char *)t2 + 0x18) = 0;
        *(unsigned short *)((char *)t2 + 0x1a) = 767;
        *(unsigned short *)((char *)t2 + 0x1c) = 0;
        *(unsigned short *)((char *)t2 + 0x4a) = 0;
        *(unsigned char *)((char *)t2 + 0x4c) = 0;
    }
    *(unsigned char *)((char *)t2 + 0x1e) = 2;
    *(unsigned short *)((char *)t2 + 0x20) = (short)*(unsigned char *)((char *)a1 + 0xd) | ((*(unsigned char *)((char *)a1 + 0xf) & 48) << 4);
    *(unsigned short *)((char *)t2 + 0x22) = 767 - (short)((short)*(unsigned char *)((char *)a1 + 0xe) | ((*(unsigned char *)((char *)a1 + 0xf) & 192) << 2));
    *(unsigned short *)((char *)t2 + 0x56) = (((short)((*(unsigned char *)((char *)a1 + 0x14) & 255) << 8) | *(unsigned char *)((char *)a1 + 0x15)) & 1023) << 6;
    *(unsigned char *)((char *)t2 + 0x58) = *(unsigned char *)((char *)a1 + 0xf) & 15;
    *(unsigned short *)((char *)t2 + 0x4e) = *(char *)((char *)a1 + 0x10) & ~(~((*(char *)((char *)a1 + 0x10) + 1) | (-1 - *(char *)((char *)a1 + 0x10))) >> 31);
    *(unsigned short *)((char *)t2 + 0x50) = *(char *)((char *)a1 + 0x11) & ~(~((*(char *)((char *)a1 + 0x11) + 1) | (-1 - *(char *)((char *)a1 + 0x11))) >> 31);
    *(unsigned short *)((char *)t2 + 0x52) = *(char *)((char *)a1 + 0x12) & ~(~((*(char *)((char *)a1 + 0x12) + 1) | (-1 - *(char *)((char *)a1 + 0x12))) >> 31);
    *(unsigned short *)((char *)t2 + 0x4e) = (short)(*(char *)((char *)a1 + 0x10) & ~(~((*(char *)((char *)a1 + 0x10) + 1) | (-1 - *(char *)((char *)a1 + 0x10))) >> 31)) << 3;
    *(unsigned short *)((char *)t2 + 0x50) = 767 - (short)((short)(*(char *)((char *)a1 + 0x11) & ~(~((*(char *)((char *)a1 + 0x11) + 1) | (-1 - *(char *)((char *)a1 + 0x11))) >> 31)) << 3);
    *(unsigned short *)((char *)t2 + 0x52) = (short)(*(char *)((char *)a1 + 0x12) & ~(~((*(char *)((char *)a1 + 0x12) + 1) | (-1 - *(char *)((char *)a1 + 0x12))) >> 31)) << 3;
    *(unsigned short *)((char *)t2 + 0x54) = 767 - (short)((short)(*(char *)((char *)a1 + 0x13) & ~(~((*(char *)((char *)a1 + 0x13) + 1) | (-1 - *(char *)((char *)a1 + 0x13))) >> 31)) << 3);
    *(unsigned short *)((char *)t2 + 0x24) = (int)(3.141592f * ((float)(*(unsigned char *)((char *)a1 + 0xf) & 15) * (float)(*(unsigned char *)((char *)a1 + 0xf) & 15)));
    if (((!(unsigned short)(int)(3.141592f * ((float)(*(unsigned char *)((char *)a1 + 0xf) & 15) * (float)(*(unsigned char *)((char *)a1 + 0xf) & 15))) || *(short *)((char *)t2 + 0x20) == 1023) || *(short *)((char *)t2 + 0x22) == 767) || (int)*(unsigned char *)((char *)t2 + 0x58) == 15) {
        *(unsigned short *)((char *)t2 + 0x20) = 0;
        *(unsigned short *)((char *)t2 + 0x22) = 767;
        *(unsigned short *)((char *)t2 + 0x24) = 0;
        *(unsigned short *)((char *)t2 + 0x56) = 0;
        *(unsigned char *)((char *)t2 + 0x58) = 0;
    }
    *(unsigned char *)((char *)t2 + 0x26) = 3;
    int t3 = OSDisableInterrupts();
    ((unsigned char *)&_recv_3f)[a0] = 1;
    if (((unsigned char *)&_recv_3e)[a0] && ((unsigned char *)&_recv_3f)[a0]) {
        *(unsigned short *)((char *)t2 + 0x6) = *(short *)((char *)t2 + 0x6) - *(short *)((char *)t1 + 0x878);
        *(unsigned char *)((char *)t1 + 0x8c8) = (__cntlzw(*(unsigned char *)((char *)t1 + 0x8c8)) >> 5) & 255;
        ((unsigned char *)&_recv_3f)[a0] = 0;
        ((unsigned char *)&_recv_3e)[a0] = 0;
    }
    OSRestoreInterrupts(t3);
}
#endif

// 0x8033FF20, size 0x4
void __a1_unused_report(void) {
}
