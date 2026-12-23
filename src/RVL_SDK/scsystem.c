// scsystem.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void CloseCallbackFromReloadError(void);
void FinishFromReload(void);
void OpenCallbackFromReload(int a0);
int SCReloadConfFileAsync(void *a0, int a1, int a2);
int SCReplaceIntegerItem(int a0, int a1, int a2);
int UnpackItem(void *a0, void *a1);
extern int BgJobStatus;
extern int ConfBuf[];
extern int ConfFileName[];
extern int Control[];
extern int Initialized;
extern int IsDevKit;
extern int ItemIDMaxPlus1;
extern int ItemIDOffsetTblOffset;
extern int ItemNumTotal;
extern int ItemRestSize;
int NANDCloseAsync(void *, int, void *);
int NANDInit(void);
int NANDPrivateOpenAsync(int, int, int, int, void *);
int OSDisableInterrupts(void);
int OSGetConsoleType(void);
void OSInitThreadQueue(void *);
void OSRegisterVersion(int);
int OSRestoreInterrupts(int);
void OSWakeupThread(void *);
extern int ProductInfoFileName[];
extern int __SCVersion;
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
void CloseCallbackFromReload(int a0);
int CreateItemByID(int a0, int a1, int a2, int a3);
void DeleteItemByID(int a0);
void MyNandCallback(int a0);
void ReadCallbackFromReload(int a0);
void __SCFlushSyncCallback(void);
typedef struct xE2 { char b[2]; } xE2;
extern int ConfBufForFlush[];
extern int ConfDirName[];
extern int DirtyFlag;
int NANDPrivateCreateAsync(int, int, int, int, void *);
int NANDPrivateCreateDirAsync(int, int, int, int, void *);
int NANDPrivateDeleteAsync(int, int, void *);
int NANDPrivateGetStatusAsync(int, int, int, void *);
int NANDPrivateGetTypeAsync(int, int, int, void *);
long NANDReadAsync(void *, void *, unsigned long, void *, void *);
long NANDWriteAsync(void *, const void *, unsigned long, void *, void *);
extern int NameAndIDTbl[];
int ParseConfBuf(void *, int);
int memcmp(const void *, const void *, unsigned long);
void *memmove(void *, const void *, unsigned long);
unsigned long strlen(const char *);
#endif

// 0x8032A3E8, size 0xA0
void SCInit(void) {
    int t1 = OSDisableInterrupts();
    if (*(unsigned char *)&Initialized) {
        OSRestoreInterrupts(t1);
        return;
    }
    *(unsigned char *)&Initialized = 1;
    *(unsigned char *)&BgJobStatus = 1;
    OSRestoreInterrupts(t1);
    OSRegisterVersion(__SCVersion);
    OSInitThreadQueue(Control);
    if (OSGetConsoleType() & 0x10000000) {
        *(unsigned char *)&IsDevKit = 1;
    }
    if (NANDInit() || SCReloadConfFileAsync(ConfBuf, 16384, 0)) {
        *(unsigned char *)&BgJobStatus = 2;
    }
}

#ifdef NON_MATCHING
// 0x8032A488, size 0x11C. Compiles, but does not match the original code.
unsigned int SCCheckStatus(void) {
    int t1 = OSDisableInterrupts();
    unsigned char v1 = *(unsigned char *)&BgJobStatus;
    if (v1 == 3) {
        *(unsigned char *)&BgJobStatus = 1;
        OSRestoreInterrupts(t1);
        int t2 = Control[91];
        int t3 = Control[95];
        if (!ParseConfBuf((void *)t2, t3)) {
            int t4 = OSDisableInterrupts();
            if ((unsigned int)ConfBuf != (unsigned int)Control[91]) {
                memcpy(ConfBuf, (const void *)Control[91], 16384);
            }
            *(unsigned char *)&DirtyFlag = 0;
            OSRestoreInterrupts(t4);
        } else {
            int t5 = OSDisableInterrupts();
            int t6 = Control[91];
            memset((void *)t6, 0, 16384);
            if ((unsigned int)16384 > 12) {
                memcpy((void *)t6, "SCv0", 4);
                memcpy((void *)(t6 + 16380), "SCed", 4);
                *(unsigned short *)((char *)t6 + 0x6) = 8;
            }
            *(unsigned char *)&DirtyFlag = 0;
            OSRestoreInterrupts(t5);
        }
        v1 = 0;
        *(unsigned char *)&BgJobStatus = v1;
    } else {
        OSRestoreInterrupts(t1);
    }
    return v1;
}
#endif

// 0x8032A5A4, size 0x114
int SCReloadConfFileAsync(void *a0, int a1, int a2) {
    if ((unsigned int)a1 < 16384) {
        return -128;
    }
    Control[87] = a2;
    *(unsigned char *)&BgJobStatus = 1;
    Control[88] = 0;
    *(unsigned char *)((char *)Control + 0x15a) = 0;
    Control[95] = 0;
    Control[96] = 0;
    Control[89] = (int)ConfFileName;
    Control[90] = (int)ProductInfoFileName;
    Control[91] = (int)a0;
    Control[92] = 0x80003800;
    Control[93] = 16384;
    Control[94] = 256;
    memset(a0, 0, 16384);
    memcpy(a0, "SCv0", 4);
    memcpy(((char *)a0 + 0x3ffc), "SCed", 4);
    *(unsigned short *)((char *)a0 + 0x6) = 8;
    unsigned char t1 = *(unsigned char *)((char *)Control + 0x15a);
    *(unsigned char *)((char *)Control + 0x159) = 0;
    ItemIDOffsetTblOffset = 0;
    int t2 = (&Control[t1])[89];
    ItemNumTotal = 0;
    ItemRestSize = 0;
    int t3 = NANDPrivateOpenAsync(t2, (int)(Control + 2), 1, (int)OpenCallbackFromReload, Control + 37);
    return t3;
}

#ifdef NON_MATCHING
// 0x8032A6B8, size 0xD0. Compiles, but does not match the original code.
void OpenCallbackFromReload(int a0) {
    if (!a0) {
        *(unsigned char *)((char *)Control + 0x159) = 1;
        if (NANDReadAsync(Control + 2, (void *)(&Control[*(unsigned char *)((char *)Control + 0x15a)])[91], (&Control[*(unsigned char *)((char *)Control + 0x15a)])[93], (void *)ReadCallbackFromReload, Control + 37)) {
            if (!*(unsigned char *)((char *)Control + 0x15a)) {
                Control[88] = a0;
            }
            (&Control[*(unsigned char *)((char *)Control + 0x15a)])[95] = 0;
            if (!*(unsigned char *)((char *)Control + 0x159) || NANDCloseAsync(Control + 2, (int)CloseCallbackFromReloadError, Control + 37)) {
                FinishFromReload();
            }
        }
    } else {
        if (!*(unsigned char *)((char *)Control + 0x15a)) {
            Control[88] = a0;
        }
        (&Control[*(unsigned char *)((char *)Control + 0x15a)])[95] = 0;
        if (!*(unsigned char *)((char *)Control + 0x159) || NANDCloseAsync(Control + 2, (int)CloseCallbackFromReloadError, Control + 37)) {
            FinishFromReload();
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8032A788, size 0xE8. Compiles, but does not match the original code.
void ReadCallbackFromReload(int a0) {
    int v1;
    if ((unsigned int)a0 == (unsigned int)(&Control[*(unsigned char *)((char *)Control + 0x15a)])[93]) {
        (&Control[*(unsigned char *)((char *)Control + 0x15a)])[95] = a0;
        *(unsigned char *)((char *)Control + 0x159) = 0;
        if (NANDCloseAsync(Control + 2, (int)CloseCallbackFromReload, Control + 37)) {
            if (!*(unsigned char *)((char *)Control + 0x15a)) {
                v1 = -128;
                if (a0) {
                    v1 = a0;
                }
                Control[88] = v1;
            }
            (&Control[*(unsigned char *)((char *)Control + 0x15a)])[95] = 0;
            if (!*(unsigned char *)((char *)Control + 0x159) || NANDCloseAsync(Control + 2, (int)CloseCallbackFromReloadError, Control + 37)) {
                FinishFromReload();
            }
        }
    } else {
        if (!*(unsigned char *)((char *)Control + 0x15a)) {
            v1 = -128;
            if (a0) {
                v1 = a0;
            }
            Control[88] = v1;
        }
        (&Control[*(unsigned char *)((char *)Control + 0x15a)])[95] = 0;
        if (!*(unsigned char *)((char *)Control + 0x159) || NANDCloseAsync(Control + 2, (int)CloseCallbackFromReloadError, Control + 37)) {
            FinishFromReload();
        }
    }
}
#endif

// 0x8032A870, size 0x8C
void CloseCallbackFromReload(int a0) {
    if (a0 == 0) {
        FinishFromReload();
    } else {
        if (!*(unsigned char *)((char *)Control + 346U)) {
            Control[88] = a0;
        }
        (Control + *(unsigned char *)((char *)Control + 0x15a))[95] = 0;
        if (*(unsigned char *)((char *)Control - -345) && !NANDCloseAsync(Control + 2, (int)CloseCallbackFromReloadError, Control + 37)) {
            return;
        }
        FinishFromReload();
    }
}

#ifdef NON_MATCHING
// 0x8032A8FC, size 0x13C. Compiles, but does not match the original code.
void FinishFromReload(void) {
    int t4;
    int v1;
    int t1;
    unsigned char t2;
    int t3;
    do {
        t1 = *(unsigned char *)((char *)Control + 0x15a) + 1;
        t2 = (unsigned char)t1;
        *(unsigned char *)((char *)Control + 0x15a) = t1;
        if (t2 >= 2) {
            goto lab4_1;
        }
        *(unsigned char *)((char *)Control + 0x159) = 0;
        t3 = (&Control[t1 & 255])[89];
    } while (NANDPrivateOpenAsync(t3, (int)(Control + 2), 1, (int)OpenCallbackFromReload, Control + 37));
    return;
    lab4_1:;
    if (Control[88]) {
        if (Control[88] >= 0 || Control[88] == -12) {
        }
        t4 = Control[91];
        memset((void *)t4, 0, 16384);
        memcpy((void *)t4, "SCv0", 4);
        memcpy((void *)(t4 + 16380), "SCed", 4);
        *(unsigned short *)((char *)t4 + 0x6) = 8;
        Control[95] = Control[93];
        v1 = 3;
    } else {
        v1 = 3;
    }
    *(unsigned char *)0x800038ff = 0;
    if (Control[87]) {
        ((void (*)(int))Control[87])(Control[88]);
        Control[87] = 0;
    }
    *(unsigned char *)&BgJobStatus = v1;
}
#endif

// 0x8032AA38, size 0x4
void CloseCallbackFromReloadError(void) {
    FinishFromReload();
}

// 0x8032AA3C, size 0x24C, TODO: ParseConfBuf
#ifdef NON_MATCHING
// 0x8032AC88, size 0x198. Compiles, but does not match the original code.
int UnpackItem(void *a0, void *a1) {
    memset(a1, 0, 32);
    unsigned char t1 = *(unsigned char *)a0;
    *(void **)((char *)a1 + 0x14) = (void *)((char *)a0 + 0x1);
    int t2 = t1 & 224;
    *(int *)((char *)a1 + 0xc) = (t1 & 31) + 1;
    *(int *)((char *)a1 + 0x18) = (int)(((char *)a0 + ((t1 & 31) + 1)) + 1);
    switch (t2) {
    case 96:
    case 224: {
        *(int *)((char *)a1 + 0x10) = 1;
        switch (t2) {
        case 32:
        case 64:
            *(unsigned char *)((char *)a1 + 0x9) = 64;
            break;
        default:
            *(unsigned char *)((char *)a1 + 0x8) = t2;
            memcpy(a1, (const void *)*(int *)((char *)a1 + 0x18), *(int *)((char *)a1 + 0x10));
            break;
        }
        *(int *)((char *)a1 + 0x1c) = *(int *)((char *)a1 + 0xc) + *(int *)((char *)a1 + 0x10) + *(int *)((char *)a1 + 0x1c) + 1;
        break;
    }
    case 128: {
        *(int *)((char *)a1 + 0x10) = 2;
        switch (t2) {
        case 32:
        case 64:
            *(unsigned char *)((char *)a1 + 0x9) = 64;
            break;
        default:
            *(unsigned char *)((char *)a1 + 0x8) = t2;
            memcpy(a1, (const void *)*(int *)((char *)a1 + 0x18), *(int *)((char *)a1 + 0x10));
            break;
        }
        int t3 = *(int *)((char *)a1 + 0x1c);
        *(int *)((char *)a1 + 0x1c) = *(int *)((char *)a1 + 0xc) + *(int *)((char *)a1 + 0x10) + t3 + 1;
        break;
    }
    case 160: {
        *(int *)((char *)a1 + 0x10) = 4;
        switch (t2) {
        case 32:
        case 64:
            *(unsigned char *)((char *)a1 + 0x9) = 64;
            break;
        default:
            *(unsigned char *)((char *)a1 + 0x8) = t2;
            memcpy(a1, (const void *)*(int *)((char *)a1 + 0x18), *(int *)((char *)a1 + 0x10));
            break;
        }
        int t4 = *(int *)((char *)a1 + 0x1c);
        *(int *)((char *)a1 + 0x1c) = *(int *)((char *)a1 + 0xc) + *(int *)((char *)a1 + 0x10) + t4 + 1;
        break;
    }
    case 192: {
        *(int *)((char *)a1 + 0x10) = 8;
        switch (t2) {
        case 32:
        case 64:
            *(unsigned char *)((char *)a1 + 0x9) = 64;
            break;
        default:
            *(unsigned char *)((char *)a1 + 0x8) = t2;
            memcpy(a1, (const void *)*(int *)((char *)a1 + 0x18), *(int *)((char *)a1 + 0x10));
            break;
        }
        int t5 = *(int *)((char *)a1 + 0x1c);
        *(int *)((char *)a1 + 0x1c) = *(int *)((char *)a1 + 0xc) + *(int *)((char *)a1 + 0x10) + t5 + 1;
        break;
    }
    case 64: {
        int t6 = *(int *)((char *)a1 + 0x1c);
        int t7 = *(unsigned char *)*(int *)((char *)a1 + 0x18) + 1;
        (*(int *)((char *)a1 + 0x18))++;
        *(int *)((char *)a1 + 0x10) = t7;
        (*(int *)((char *)a1 + 0x1c))++;
        switch (t2) {
        case 32:
        case 64:
            *(unsigned char *)((char *)a1 + 0x9) = 64;
            break;
        default:
            *(unsigned char *)((char *)a1 + 0x8) = t2;
            memcpy(a1, (const void *)*(int *)((char *)a1 + 0x18), *(int *)((char *)a1 + 0x10));
            break;
        }
        int t8 = *(int *)((char *)a1 + 0x1c);
        *(int *)((char *)a1 + 0x1c) = *(int *)((char *)a1 + 0xc) + *(int *)((char *)a1 + 0x10) + t8 + 1;
        break;
    }
    case 32: {
        int t9 = *(int *)((char *)a1 + 0x1c);
        unsigned int t10 = ((*(unsigned char *)((char *)*(int *)((char *)a1 + 0x18) + 0x1) & 0xffff00ff) | ((*(unsigned char *)*(int *)((char *)a1 + 0x18) & 0xff) << 8)) + 1;
        *(int *)((char *)a1 + 0x18) += 2;
        *(int *)((char *)a1 + 0x10) = t10;
        *(int *)((char *)a1 + 0x1c) += 2;
        switch (t2) {
        case 32:
        case 64:
            *(unsigned char *)((char *)a1 + 0x9) = 64;
            break;
        default:
            *(unsigned char *)((char *)a1 + 0x8) = t2;
            memcpy(a1, (const void *)*(int *)((char *)a1 + 0x18), *(int *)((char *)a1 + 0x10));
            break;
        }
        int t11 = *(int *)((char *)a1 + 0x1c);
        *(int *)((char *)a1 + 0x1c) = *(int *)((char *)a1 + 0xc) + *(int *)((char *)a1 + 0x10) + t11 + 1;
        break;
    }
    }
    return *(int *)((char *)a1 + 0x10) != 0;
}
#endif

#ifdef NON_MATCHING
// 0x8032AE20, size 0x190. Compiles, but does not match the original code.
void DeleteItemByID(int a0) {
    if ((unsigned int)a0 < ItemIDMaxPlus1 && ItemIDOffsetTblOffset) {
        unsigned short t1 = ((unsigned short *)((char *)ConfBuf + ItemIDOffsetTblOffset))[-a0];
        if (t1 && ItemNumTotal) {
            unsigned short t2 = ((unsigned short *)((char *)ConfBuf + 0x6))[ItemNumTotal];
            int t3 = *(unsigned short *)((char *)ConfBuf + t1 + 0x2) - *(unsigned short *)((char *)ConfBuf + t1) + 2;
            memmove((void *)((char *)ConfBuf + t1), (const void *)(((char *)ConfBuf + t1) + 2), *(unsigned short *)((char *)ConfBuf + t1) - (t1 + 2));
            char *v1 = ((char *)&((xE2 *)(ConfBuf + 1))[ItemNumTotal]);
            unsigned int i;
            for (i = 0; i < (unsigned int)((int)((char *)&((xE2 *)((char *)(ConfBuf + 1) + 0x2))[ItemNumTotal]) - (int)((char *)ConfBuf + 0x6)) >> 1; i++) {
                if (v1 < (char *)((char *)ConfBuf + t1)) {
                    *(unsigned short *)v1 -= 2;
                } else {
                    *(unsigned short *)v1 -= t3;
                }
                v1 += -2;
            }
            memmove((void *)((char *)ConfBuf + *(unsigned short *)((char *)ConfBuf + t1)), (const void *)(*(unsigned short *)((char *)ConfBuf + t1) + (int)((char *)ConfBuf + t3)), t2 - (*(unsigned short *)((char *)ConfBuf + t1) + t3));
            memset((void *)((char *)ConfBuf + (t2 - t3)), 0, t3);
            int v2 = 0;
            for (int i4 = 0; i4 < ItemIDMaxPlus1; i4++) {
                unsigned short t5 = ((unsigned short *)((char *)ConfBuf + ItemIDOffsetTblOffset))[-v2];
                if (t5 >= (unsigned int)t1) {
                    if (t5 > (unsigned int)t1) {
                        ((unsigned short *)((char *)ConfBuf + ItemIDOffsetTblOffset))[-v2] = t5 - 2;
                    } else {
                        ((unsigned short *)((char *)ConfBuf + ItemIDOffsetTblOffset))[-v2] = 0;
                    }
                }
                v2++;
            }
            int t6 = ItemNumTotal;
            *(unsigned char *)&DirtyFlag = 1;
            ItemRestSize += t3;
            ItemNumTotal--;
            *(unsigned short *)((char *)ConfBuf + 0x4) = ItemNumTotal;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8032AFB0, size 0x278. Compiles, but does not match the original code.
int CreateItemByID(int a0, int a1, int a2, int a3) {
    int v1 = a1;
    int v2 = a3;
    int *v3 = NameAndIDTbl;
    int v4 = 1;
    if ((unsigned int)a0 < ItemIDMaxPlus1 && a2 && (unsigned int)ItemNumTotal < 65535 && ItemIDOffsetTblOffset) {
        switch (a1) {
        case 64: {
            if (a3 && (unsigned int)a3 <= 0x10000) {
                if ((unsigned int)a3 > 256) {
                    v1 = 32;
                    v4 = 3;
                } else {
                    v4 = 2;
                }
            }
            break;
        }
        case 96:
        case 128:
        case 160:
        case 192:
        case 224: {
            int t1 = v4 + v2;
            int v5;
            while (*v3) {
                if (v3[1] != a0) {
                    v3 += 2;
                } else {
                    v5 = *v3;
                    break;
                }
                v5 = *v3;
            }
            if (*v3) {
                unsigned long t2 = strlen((const char *)*v3);
                if (t2 <= 32) {
                    unsigned int t3 = t1 + t2;
                    if ((unsigned int)ItemRestSize >= t3 + 2) {
                        int t4 = ItemNumTotal;
                        memmove((void *)(((char *)ConfBuf + *(unsigned short *)((char *)ConfBuf + 0x6)) + 2), (const void *)((char *)ConfBuf + *(unsigned short *)((char *)ConfBuf + 0x6)), ((unsigned short *)((char *)ConfBuf + 0x6))[t4] - *(unsigned short *)((char *)ConfBuf + 0x6));
                        void *v6 = (void *)((char *)ConfBuf + 0x6);
                        do {
                            *(unsigned short *)v6 += 2;
                            v6 = (void *)((char *)v6 + 0x2);
                        } while (v6 <= (void *)((char *)&((xE2 *)((char *)ConfBuf + 0x6))[t4]));
                        unsigned short t5 = ((unsigned short *)((char *)ConfBuf + 0x6))[t4];
                        ((unsigned char *)ConfBuf)[t5] = v1 | (t2 - 1);
                        memcpy((void *)(((char *)ConfBuf + t5) + 1), (const void *)*v3, t2);
                        unsigned int v7 = t2 + (int)((char *)ConfBuf + t5) + 1;
                        if ((unsigned int)v1 == 64) {
                            *(unsigned char *)v7 = v2 - 1;
                            v7++;
                        } else if ((unsigned int)v1 == 32) {
                            *(unsigned char *)v7 = ((v2 - 1) >> 8) & 255;
                            *(unsigned char *)((char *)v7 + 0x1) = v2 - 1;
                            v7 += 2;
                        }
                        memcpy((void *)v7, (const void *)a2, v2);
                        int t6 = ItemNumTotal;
                        *(unsigned char *)&DirtyFlag = 1;
                        ((unsigned short *)((char *)ConfBuf + ItemIDOffsetTblOffset))[-a0] = (int)((char *)&((xE2 *)((char *)ConfBuf + 0x6))[t4]) - (int)ConfBuf;
                        unsigned short t7 = ((unsigned short *)((char *)ConfBuf + 0x6))[t4];
                        ItemNumTotal++;
                        *(unsigned short *)((char *)&((xE2 *)((char *)ConfBuf + 0x6))[t4] + 0x2) = t7 + t3;
                        ItemRestSize -= t3 + 2;
                        *(unsigned short *)((char *)ConfBuf + 0x4) = ItemNumTotal;
                        return 1;
                    }
                }
            }
            break;
        }
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8032B228, size 0xE0. Compiles, but does not match the original code.
int SCFindByteArrayItem(int a0, int a1, int a2) {
    int tmp1[9];
    int v2 = 0;
    int t1 = OSDisableInterrupts();
    if (a0) {
        int v3;
        if ((unsigned int)a2 < ItemIDMaxPlus1 && ItemIDOffsetTblOffset && ((unsigned short *)((char *)ConfBuf + ItemIDOffsetTblOffset))[-a2]) {
            v3 = UnpackItem((void *)((char *)ConfBuf + *(unsigned short *)((char *)ConfBuf + ((unsigned short *)((char *)ConfBuf + ItemIDOffsetTblOffset))[-a2])), tmp1);
        } else {
            v3 = 0;
        }
        if (v3 && *(unsigned char *)((char *)tmp1 + 0x9) && (unsigned int)tmp1[4] == (unsigned int)a1) {
            memcpy((void *)a0, (const void *)tmp1[6], a1);
            v2 = 1;
        }
    }
    OSRestoreInterrupts(t1);
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x8032B308, size 0x124. Compiles, but does not match the original code.
int SCReplaceByteArrayItem(int a0, int a1, int a2) {
    int tmp1[9];
    int v2 = 0;
    int t1 = OSDisableInterrupts();
    if (a0) {
        int v3;
        if ((unsigned int)a2 < ItemIDMaxPlus1 && ItemIDOffsetTblOffset && ((unsigned short *)((char *)ConfBuf + ItemIDOffsetTblOffset))[-a2]) {
            v3 = UnpackItem((void *)((char *)ConfBuf + *(unsigned short *)((char *)ConfBuf + ((unsigned short *)((char *)ConfBuf + ItemIDOffsetTblOffset))[-a2])), tmp1);
        } else {
            v3 = 0;
        }
        if (v3) {
            if (*(unsigned char *)((char *)tmp1 + 0x9) && (unsigned int)tmp1[4] == (unsigned int)a1) {
                int t3 = tmp1[6];
                if (memcmp((const void *)t3, (const void *)a0, a1)) {
                    memcpy((void *)tmp1[6], (const void *)a0, a1);
                    *(unsigned char *)&DirtyFlag = 1;
                }
                v2 = 1;
            } else {
                DeleteItemByID(a2);
                v2 = CreateItemByID(a2, 64, a0, a1);
            }
        } else {
            v2 = CreateItemByID(a2, 64, a0, a1);
        }
    }
    OSRestoreInterrupts(t1);
    return v2;
}
#endif

#ifdef NON_MATCHING
// 0x8032B42C, size 0x118. Compiles, but does not match the original code.
int SCReplaceIntegerItem(int a0, int a1, int a2) {
    int tmp1[10];
    int t1 = OSDisableInterrupts();
    int v2;
    if ((unsigned int)a1 < ItemIDMaxPlus1 && ItemIDOffsetTblOffset && ((unsigned short *)((char *)ConfBuf + ItemIDOffsetTblOffset))[-a1]) {
        v2 = UnpackItem((void *)((char *)ConfBuf + *(unsigned short *)((char *)ConfBuf + ((unsigned short *)((char *)ConfBuf + ItemIDOffsetTblOffset))[-a1])), tmp1);
    } else {
        v2 = 0;
    }
    int v3;
    if (v2) {
        if (*(unsigned char *)((char *)tmp1 + 0x8) == (unsigned int)a2) {
            int t3 = tmp1[6];
            int t4 = tmp1[4];
            if (memcmp((const void *)t3, (const void *)a0, t4)) {
                memcpy((void *)tmp1[6], (const void *)a0, tmp1[4]);
                *(unsigned char *)&DirtyFlag = 1;
            }
            v3 = 1;
        } else {
            DeleteItemByID(a1);
            v3 = CreateItemByID(a1, a2, a0, 0);
        }
    } else {
        v3 = CreateItemByID(a1, a2, a0, 0);
    }
    OSRestoreInterrupts(t1);
    return v3;
}
#endif

// 0x8032B544, size 0xD4
int SCFindU8Item(int a0, int a1) {
    int t1;
    int tmp1[10];
    int v2 = 0;
    t1 = OSDisableInterrupts();
    int v3;
    char *t2 = (char *)ConfBuf;
    if ((unsigned int)a1 < ItemIDMaxPlus1 && ItemIDOffsetTblOffset && ((unsigned short *)(t2 + ItemIDOffsetTblOffset))[-(int)a1]) {
        v3 = UnpackItem((void *)(t2 + *(unsigned short *)(t2 + ((unsigned short *)(t2 + ItemIDOffsetTblOffset))[-a1])), tmp1);
    } else {
        v3 = 0;
    }
    if (v3) {
        if (*(unsigned char *)((char *)tmp1 + 0x8) == 96) {
            memcpy((void *)a0, (const void *)tmp1[6], tmp1[4]);
            v2 = 1;
        }
    }
    OSRestoreInterrupts(t1);
    return v2;
}

// 0x8032B618, size 0xD4
char SCFindS8Item(int a0, unsigned short a1) {
    int t1;
    int tmp1[10];
    int v2 = 0;
    t1 = OSDisableInterrupts();
    int v3;
    char *t2 = (char *)ConfBuf;
    if ((unsigned int)a1 < ItemIDMaxPlus1 && ItemIDOffsetTblOffset && ((unsigned short *)(t2 + ItemIDOffsetTblOffset))[-a1]) {
        unsigned short *t3 = (unsigned short *)(t2 + ItemIDOffsetTblOffset);
        v3 = UnpackItem((void *)(*(unsigned short *)(t3[-a1] + t2) + t2), tmp1);
    } else {
        v3 = 0;
    }
    if (v3 && *(unsigned char *)((char *)tmp1 - -8) == 96) {
        memcpy((void *)a0, (const void *)tmp1[6], tmp1[4]);
        v2 = 1;
    }
    OSRestoreInterrupts(t1);
    return v2;
}

// 0x8032B6EC, size 0xD4
int SCFindU32Item(int a0, int a1) {
    int t1;
    int tmp1[10];
    int v2 = 0;
    t1 = OSDisableInterrupts();
    int v3;
    char *t2 = (char *)ConfBuf;
    if ((unsigned int)a1 < ItemIDMaxPlus1 && ItemIDOffsetTblOffset && ((unsigned short *)(t2 + ItemIDOffsetTblOffset))[-(int)a1]) {
        v3 = UnpackItem((void *)(t2 + *(unsigned short *)(t2 + ((unsigned short *)(t2 + ItemIDOffsetTblOffset))[-a1])), tmp1);
    } else {
        v3 = 0;
    }
    if (v3 && *(unsigned char *)((char *)tmp1 + 0x8) == 160) {
        memcpy((void *)a0, (const void *)tmp1[6], tmp1[4]);
        v2 = 1;
    }
    OSRestoreInterrupts(t1);
    return v2;
}

// 0x8032B7C0, size 0x2C
void SCReplaceU8Item(int a0, int a1) {
    int tmp1;
    *((unsigned char *)&tmp1) = a0;
    SCReplaceIntegerItem((int)&tmp1, a1, 96);
}

// 0x8032B7EC, size 0xC
void __SCFlushSyncCallback(void) {
    OSWakeupThread(Control);
}

#ifdef NON_MATCHING
// 0x8032B7F8, size 0x21C. Compiles, but does not match the original code.
void SCFlushAsync(int a0) {
    int t1 = OSDisableInterrupts();
    unsigned char t2 = *(unsigned char *)&BgJobStatus;
    if (t2 == 0) {
        *(unsigned char *)&BgJobStatus = 1;
        void (*v1)();
        if (a0 == 0) {
            v1 = __SCFlushSyncCallback;
        } else {
            v1 = (void (*)())a0;
        }
        unsigned char t3 = *(unsigned char *)&DirtyFlag;
        Control[97] = (int)v1;
        Control[98] = 0;
        *(unsigned char *)((char *)Control + 0x159) = 0;
        Control[99] = 16384;
        int v2;
        if (t3 != 0) {
            v2 = 1;
        } else {
            v2 = 0;
        }
        if (v2 == 0) {
            OSRestoreInterrupts(t1);
            if (Control[98] != 0) {
                *(unsigned char *)&DirtyFlag = 1;
            }
            if (Control[97] != 0) {
                int t4 = Control[98];
                Control[97] = 0;
                ((void (*)(int))Control[97])(t4);
                if (Control[0] != 0) {
                    OSWakeupThread(Control);
                }
            }
            *(unsigned char *)&BgJobStatus = Control[98];
        } else {
            *(unsigned char *)&DirtyFlag = 0;
            memcpy(&ConfBufForFlush, &ConfBuf, 16384);
            OSRestoreInterrupts(t1);
            *(unsigned char *)((char *)Control + 0x158) = 0;
            if (NANDPrivateGetTypeAsync((int)ConfFileName, (int)(Control + 84), (int)MyNandCallback, Control + 37) != 0) {
                unsigned char t5 = *(unsigned char *)((char *)Control + 0x159);
                Control[98] = 2;
                if (t5 != 0) {
                    *(unsigned char *)((char *)Control + 0x158) = 9;
                    if (NANDCloseAsync(Control + 2, (int)MyNandCallback, Control + 37) != 0) {
                        if (Control[98] != 0) {
                            *(unsigned char *)&DirtyFlag = 1;
                        }
                        if (Control[97] != 0) {
                            int t6 = Control[98];
                            Control[97] = 0;
                            ((void (*)(int))Control[97])(t6);
                            if (Control[0] != 0) {
                                OSWakeupThread(Control);
                            }
                        }
                        *(unsigned char *)&BgJobStatus = Control[98];
                    }
                } else {
                    if (Control[98] != 0) {
                        *(unsigned char *)&DirtyFlag = 1;
                    }
                    if (Control[97] != 0) {
                        int t7 = Control[98];
                        Control[97] = 0;
                        ((void (*)(int))Control[97])(t7);
                        if (Control[0] != 0) {
                            OSWakeupThread(Control);
                        }
                    }
                    *(unsigned char *)&BgJobStatus = Control[98];
                }
            }
        }
    } else {
        if (a0 != 0) {
            unsigned char v3;
            if (t2 == 1) {
                v3 = t2;
            } else {
                v3 = 2;
            }
            ((void (*)(int))a0)(v3);
        }
        OSRestoreInterrupts(t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x8032BA14, size 0x338. Compiles, but does not match the original code.
void MyNandCallback(int a0) {
    switch (*(unsigned char *)((char *)Control + 0x158)) {
    case 0: {
        if (!a0 && *(unsigned char *)((char *)Control + 0x150) == 1) {
            *(unsigned char *)((char *)Control + 0x158) = 1;
            if (NANDPrivateGetStatusAsync((int)ConfFileName, (int)(Control + 84), (int)MyNandCallback, Control + 37)) {
            }
        } else {
            *(unsigned char *)((char *)Control + 0x158) = 2;
            if (NANDPrivateDeleteAsync((int)ConfFileName, (int)MyNandCallback, Control + 37)) {
            }
        }
        Control[98] = 2;
        if (*(unsigned char *)((char *)Control + 0x159)) {
            *(unsigned char *)((char *)Control + 0x158) = 9;
            if (NANDCloseAsync(Control + 2, (int)MyNandCallback, Control + 37)) {
                if (Control[98]) {
                    *(unsigned char *)&DirtyFlag = 1;
                }
                if (Control[97]) {
                    Control[97] = 0;
                    ((void (*)(int))Control[97])(Control[98]);
                    if (Control[0]) {
                        OSWakeupThread(Control);
                    }
                }
                *(unsigned char *)&BgJobStatus = Control[98];
            }
        } else {
            if (Control[98]) {
                *(unsigned char *)&DirtyFlag = 1;
            }
            int t1 = Control[97];
            if (t1) {
                Control[97] = 0;
                ((void (*)(int))t1)(Control[98]);
                if (Control[0]) {
                    OSWakeupThread(Control);
                }
            }
            *(unsigned char *)&BgJobStatus = Control[98];
        }
        break;
    }
    case 1: {
        if (a0 || *(unsigned char *)((char *)Control + 0x157) != 63) {
            *(unsigned char *)((char *)Control + 0x158) = 2;
            if (NANDPrivateDeleteAsync((int)ConfFileName, (int)MyNandCallback, Control + 37)) {
            }
        }
        Control[98] = 2;
        if (*(unsigned char *)((char *)Control + 0x159)) {
            *(unsigned char *)((char *)Control + 0x158) = 9;
            if (NANDCloseAsync(Control + 2, (int)MyNandCallback, Control + 37)) {
                if (Control[98]) {
                    *(unsigned char *)&DirtyFlag = 1;
                }
                int t2 = Control[97];
                if (t2) {
                    Control[97] = 0;
                    ((void (*)(int))t2)(Control[98]);
                    if (Control[0]) {
                        OSWakeupThread(Control);
                    }
                }
                *(unsigned char *)&BgJobStatus = Control[98];
            }
        } else {
            if (Control[98]) {
                *(unsigned char *)&DirtyFlag = 1;
            }
            int t3 = Control[97];
            if (t3) {
                Control[97] = 0;
                ((void (*)(int))t3)(Control[98]);
                if (Control[0]) {
                    OSWakeupThread(Control);
                }
            }
            *(unsigned char *)&BgJobStatus = Control[98];
        }
        break;
    }
    case 2: {
        *(unsigned char *)((char *)Control + 0x158) = 3;
        if (NANDPrivateGetTypeAsync((int)ConfDirName, (int)(Control + 84), (int)MyNandCallback, Control + 37)) {
        }
        Control[98] = 2;
        if (*(unsigned char *)((char *)Control + 0x159)) {
            *(unsigned char *)((char *)Control + 0x158) = 9;
            if (NANDCloseAsync(Control + 2, (int)MyNandCallback, Control + 37)) {
                if (Control[98]) {
                    *(unsigned char *)&DirtyFlag = 1;
                }
                int t4 = Control[97];
                if (t4) {
                    Control[97] = 0;
                    ((void (*)(int))t4)(Control[98]);
                    if (Control[0]) {
                        OSWakeupThread(Control);
                    }
                }
                *(unsigned char *)&BgJobStatus = Control[98];
            }
        } else {
            if (Control[98]) {
                *(unsigned char *)&DirtyFlag = 1;
            }
            int t5 = Control[97];
            if (t5) {
                Control[97] = 0;
                ((void (*)(int))t5)(Control[98]);
                if (Control[0]) {
                    OSWakeupThread(Control);
                }
            }
            *(unsigned char *)&BgJobStatus = Control[98];
        }
        break;
    }
    case 3: {
        if (a0 || *(unsigned char *)((char *)Control + 0x150) != 2) {
            *(unsigned char *)((char *)Control + 0x158) = 4;
            if (NANDPrivateCreateDirAsync((int)ConfDirName, 63, 0, (int)MyNandCallback, Control + 37)) {
            }
        }
        Control[98] = 2;
        if (*(unsigned char *)((char *)Control + 0x159)) {
            *(unsigned char *)((char *)Control + 0x158) = 9;
            if (NANDCloseAsync(Control + 2, (int)MyNandCallback, Control + 37)) {
                if (Control[98]) {
                    *(unsigned char *)&DirtyFlag = 1;
                }
                int t6 = Control[97];
                if (t6) {
                    Control[97] = 0;
                    ((void (*)(int))t6)(Control[98]);
                    if (Control[0]) {
                        OSWakeupThread(Control);
                    }
                }
                *(unsigned char *)&BgJobStatus = Control[98];
            }
        } else {
            if (Control[98]) {
                *(unsigned char *)&DirtyFlag = 1;
            }
            int t7 = Control[97];
            if (t7) {
                Control[97] = 0;
                ((void (*)(int))t7)(Control[98]);
                if (Control[0]) {
                    OSWakeupThread(Control);
                }
            }
            *(unsigned char *)&BgJobStatus = Control[98];
        }
        break;
    }
    case 4: {
        *(unsigned char *)((char *)Control + 0x158) = 5;
        if (NANDPrivateCreateAsync((int)ConfFileName, 63, 0, (int)MyNandCallback, Control + 37)) {
        }
        Control[98] = 2;
        if (*(unsigned char *)((char *)Control + 0x159)) {
            *(unsigned char *)((char *)Control + 0x158) = 9;
            if (NANDCloseAsync(Control + 2, (int)MyNandCallback, Control + 37)) {
                if (Control[98]) {
                    *(unsigned char *)&DirtyFlag = 1;
                }
                int t8 = Control[97];
                if (t8) {
                    Control[97] = 0;
                    ((void (*)(int))t8)(Control[98]);
                    if (Control[0]) {
                        OSWakeupThread(Control);
                    }
                }
                *(unsigned char *)&BgJobStatus = Control[98];
            }
        } else {
            if (Control[98]) {
                *(unsigned char *)&DirtyFlag = 1;
            }
            int t9 = Control[97];
            if (t9) {
                Control[97] = 0;
                ((void (*)(int))t9)(Control[98]);
                if (Control[0]) {
                    OSWakeupThread(Control);
                }
            }
            *(unsigned char *)&BgJobStatus = Control[98];
        }
        break;
    }
    case 5: {
        *(unsigned char *)((char *)Control + 0x158) = 6;
        if (NANDPrivateOpenAsync((int)ConfFileName, (int)(Control + 2), 2, (int)MyNandCallback, Control + 37)) {
        }
        Control[98] = 2;
        if (*(unsigned char *)((char *)Control + 0x159)) {
            *(unsigned char *)((char *)Control + 0x158) = 9;
            if (NANDCloseAsync(Control + 2, (int)MyNandCallback, Control + 37)) {
                if (Control[98]) {
                    *(unsigned char *)&DirtyFlag = 1;
                }
                int t10 = Control[97];
                if (t10) {
                    Control[97] = 0;
                    ((void (*)(int))t10)(Control[98]);
                    if (Control[0]) {
                        OSWakeupThread(Control);
                    }
                }
                *(unsigned char *)&BgJobStatus = Control[98];
            }
        } else {
            if (Control[98]) {
                *(unsigned char *)&DirtyFlag = 1;
            }
            int t11 = Control[97];
            if (t11) {
                Control[97] = 0;
                ((void (*)(int))t11)(Control[98]);
                if (Control[0]) {
                    OSWakeupThread(Control);
                }
            }
            *(unsigned char *)&BgJobStatus = Control[98];
        }
        break;
    }
    case 6: {
        if (!a0) {
            *(unsigned char *)((char *)Control + 0x159) = 1;
            int t12 = Control[99];
            *(unsigned char *)((char *)Control + 0x158) = 7;
            if (NANDWriteAsync(Control + 2, ConfBufForFlush, t12, (void *)MyNandCallback, Control + 37)) {
            }
        }
        Control[98] = 2;
        if (*(unsigned char *)((char *)Control + 0x159)) {
            *(unsigned char *)((char *)Control + 0x158) = 9;
            if (NANDCloseAsync(Control + 2, (int)MyNandCallback, Control + 37)) {
                if (Control[98]) {
                    *(unsigned char *)&DirtyFlag = 1;
                }
                int t13 = Control[97];
                if (t13) {
                    Control[97] = 0;
                    ((void (*)(int))t13)(Control[98]);
                    if (Control[0]) {
                        OSWakeupThread(Control);
                    }
                }
                *(unsigned char *)&BgJobStatus = Control[98];
            }
        } else {
            if (Control[98]) {
                *(unsigned char *)&DirtyFlag = 1;
            }
            int t14 = Control[97];
            if (t14) {
                Control[97] = 0;
                ((void (*)(int))t14)(Control[98]);
                if (Control[0]) {
                    OSWakeupThread(Control);
                }
            }
            *(unsigned char *)&BgJobStatus = Control[98];
        }
        break;
    }
    case 7: {
        if ((unsigned int)a0 == (unsigned int)Control[99]) {
            *(unsigned char *)((char *)Control + 0x158) = 8;
            *(unsigned char *)((char *)Control + 0x159) = 0;
            if (NANDCloseAsync(Control + 2, (int)MyNandCallback, Control + 37)) {
            }
        }
        Control[98] = 2;
        if (*(unsigned char *)((char *)Control + 0x159)) {
            *(unsigned char *)((char *)Control + 0x158) = 9;
            if (NANDCloseAsync(Control + 2, (int)MyNandCallback, Control + 37)) {
                if (Control[98]) {
                    *(unsigned char *)&DirtyFlag = 1;
                }
                int t15 = Control[97];
                if (t15) {
                    Control[97] = 0;
                    ((void (*)(int))t15)(Control[98]);
                    if (Control[0]) {
                        OSWakeupThread(Control);
                    }
                }
                *(unsigned char *)&BgJobStatus = Control[98];
            }
        } else {
            if (Control[98]) {
                *(unsigned char *)&DirtyFlag = 1;
            }
            int t16 = Control[97];
            if (t16) {
                Control[97] = 0;
                ((void (*)(int))t16)(Control[98]);
                if (Control[0]) {
                    OSWakeupThread(Control);
                }
            }
            *(unsigned char *)&BgJobStatus = Control[98];
        }
        break;
    }
    case 8: {
        if (a0) {
        }
        Control[98] = 2;
        if (*(unsigned char *)((char *)Control + 0x159)) {
            *(unsigned char *)((char *)Control + 0x158) = 9;
            if (NANDCloseAsync(Control + 2, (int)MyNandCallback, Control + 37)) {
                if (Control[98]) {
                    *(unsigned char *)&DirtyFlag = 1;
                }
                int t17 = Control[97];
                if (t17) {
                    Control[97] = 0;
                    ((void (*)(int))t17)(Control[98]);
                    if (Control[0]) {
                        OSWakeupThread(Control);
                    }
                }
                *(unsigned char *)&BgJobStatus = Control[98];
            }
        } else {
            if (Control[98]) {
                *(unsigned char *)&DirtyFlag = 1;
            }
            int t18 = Control[97];
            if (t18) {
                Control[97] = 0;
                ((void (*)(int))t18)(Control[98]);
                if (Control[0]) {
                    OSWakeupThread(Control);
                }
            }
            *(unsigned char *)&BgJobStatus = Control[98];
        }
        break;
    }
    case 9: {
        int t19 = Control[98];
        if (t19) {
            *(unsigned char *)&DirtyFlag = 1;
        }
        int t20 = Control[97];
        if (t20) {
            int t21 = Control[98];
            Control[97] = 0;
            ((void (*)(int))t20)(t21);
            if (Control[0]) {
                OSWakeupThread(Control);
            }
        }
        int t22 = Control[98];
        *(unsigned char *)&BgJobStatus = t22;
        break;
    }
    }
}
#endif
