// dvdfs.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void cbForReadAsync(int a0, void *a1);
void cbForSeekAsync(int a0, void *a1);
extern int BootInfo;
long DVDCancel(void *);
int DVDReadAbsAsyncPrio(void *, int, int, int, int, int);
int DVDSeekAbsAsyncPrio(void *, int, int, int);
extern int FstStart;
extern int FstStringStart;
extern int MaxEntryNum;
void OSPanic(int, int, const char *, ...);
void OSWakeupThread(void *);
extern int __DVDThreadQueue;
#ifdef NON_MATCHING
void cbForReadSync(void);
int entryToPath(int a0, int a1, int a2);
typedef struct xS12_b873 { int x0; char p4[8]; } xS12_b873;
int DVDConvertPathToEntrynum(const char *);
int OSDisableInterrupts(void);
void OSReport(const char *, ...);
int OSRestoreInterrupts(int);
void OSSleepThread(void *);
extern int __DVDLayoutFormat;
extern int currentDirectory;
#endif

// 0x802FA420, size 0x30
void __DVDFSInit(void) {
    BootInfo = 0x80000000;
    int t1 = *(int *)((char *)0x80000000 + 0x38);
    FstStart = t1;
    if (!t1) {
        return;
    }
    int t2 = *(int *)((char *)t1 + 0x8) * 12;
    MaxEntryNum = *(int *)((char *)t1 + 0x8);
    FstStringStart = t1 + t2;
}

// 0x802FA450, size 0x308, TODO: DVDConvertPathToEntrynum
#ifdef NON_MATCHING
// 0x802FA758, size 0x68. Compiles, but does not match the original code.
int DVDFastOpen(int a0, void *a1) {
    if (a0 < 0 || (unsigned int)a0 >= MaxEntryNum || ((xS12_b873 *)FstStart)[a0].x0 & 0xff000000) {
        return 0;
    }
    *(int *)((char *)a1 + 0x30) = *(int *)((char *)(FstStart + a0 * 12) + 0x4) >> __DVDLayoutFormat;
    *(int *)((char *)a1 + 0x34) = *(int *)((char *)(FstStart + a0 * 12) + 0x8);
    *(int *)((char *)a1 + 0x38) = 0;
    *(int *)((char *)a1 + 0xc) = 0;
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x802FA7C0, size 0x2AC. Compiles, but does not match the original code.
int DVDOpen(const char *a0, void *a1) {
    int tmp1[33];
    int t1 = DVDConvertPathToEntrynum(a0);
    if (t1 < 0) {
        int t2 = currentDirectory;
        int v15;
        if (!t2) {
            v15 = 0;
        } else {
            int t3 = FstStart;
            int t4 = FstStringStart;
            int t5 = t3 + 4;
            int t6 = ((xS12_b873 *)t5)[t2].x0;
            int t7 = t4 + (((xS12_b873 *)t3)[t2].x0 & 0xffffff);
            int v2;
            if (!t6) {
                v2 = 0;
            } else {
                int t8 = ((xS12_b873 *)t5)[t6].x0;
                int t9 = t4 + (((xS12_b873 *)t3)[t6].x0 & 0xffffff);
                int v7;
                if (!t8) {
                    v7 = 0;
                } else {
                    int t10 = ((xS12_b873 *)t5)[t8].x0;
                    int t11 = t4 + (((xS12_b873 *)t3)[t8].x0 & 0xffffff);
                    int t12 = entryToPath(t10, (int)tmp1, 128);
                    int v6;
                    if ((unsigned int)t12 == 128) {
                        v6 = t12;
                    } else {
                        ((unsigned char *)tmp1)[t12] = 47;
                        int v3 = t11;
                        int v4 = 128 - (t12 + 1);
                        char *v5 = ((char *)tmp1 + (t12 + 1));
                        while (v4 && *(char *)v3) {
                            *v5 = *(unsigned char *)v3;
                            v3++;
                            v4--;
                            v5++;
                        }
                        v6 = t12 + 1 + (128 - (t12 + 1) - v4);
                    }
                    v7 = v6;
                }
                if ((unsigned int)v7 == 128) {
                    v2 = v7;
                } else {
                    ((unsigned char *)tmp1)[v7] = 47;
                    char *v8 = ((char *)tmp1 + (v7 + 1));
                    int v9 = t9;
                    int v10 = 128 - (v7 + 1);
                    while (v10 && *(char *)v9) {
                        *v8 = *(unsigned char *)v9;
                        v8++;
                        v9++;
                        v10--;
                    }
                    v2 = v7 + 1 + (128 - (v7 + 1) - v10);
                }
            }
            int v14;
            if ((unsigned int)v2 == 128) {
                v14 = v2;
            } else {
                ((unsigned char *)tmp1)[v2] = 47;
                char *v11 = ((char *)tmp1 + (v2 + 1));
                int v12 = t7;
                int v13 = 128 - (v2 + 1);
                while (v13 && *(char *)v12) {
                    *v11 = *(unsigned char *)v12;
                    v11++;
                    v12++;
                    v13--;
                }
                v14 = v2 + 1 + (128 - (v2 + 1) - v13);
            }
            v15 = v14;
        }
        if ((unsigned int)v15 == 128) {
            *(unsigned char *)((char *)tmp1 + 0x7f) = 0;
        } else if (((xS12_b873 *)FstStart)[t2].x0 & 0xff000000) {
            if ((unsigned int)v15 == 127) {
                ((unsigned char *)tmp1)[v15] = 0;
            } else {
                ((unsigned char *)tmp1)[v15] = 47;
                ((unsigned char *)tmp1)[v15 + 1] = 0;
            }
        } else {
            ((unsigned char *)tmp1)[v15] = 0;
        }
        OSReport("Warning: DVDOpen(): file '%s' was not found under %s.\n", a0, tmp1);
        return 0;
    }
    int t13 = t1 * 12;
    int t14 = FstStart;
    if (((xS12_b873 *)t14)[t1].x0 & 0xff000000) {
        return 0;
    }
    *(int *)((char *)a1 + 0x30) = *(int *)((char *)(t14 + t13) + 0x4) >> __DVDLayoutFormat;
    *(int *)((char *)a1 + 0x34) = *(int *)((char *)(FstStart + t13) + 0x8);
    *(int *)((char *)a1 + 0x38) = 0;
    *(int *)((char *)a1 + 0xc) = 0;
    return 1;
}
#endif

// 0x802FAA6C, size 0x24
int DVDClose(void *a0) {
    DVDCancel(a0);
    return 1;
}

// 0x802FAC50, size 0xD0
int DVDReadAsyncPrio(void *a0, void *a1, int a2, int a3, void *a4, int a5) {
    if (a3 < 0 || (unsigned int)a3 > *(int *)((char *)a0 + 0x34)) {
        OSPanic((int)"dvdfs.c", 823, "DVDReadAsync(): specified area is out of the file  ");
    }
    int t1 = a3 + a2;
    if (t1 < 0 || (unsigned int)t1 >= *(int *)((char *)a0 + 0x34) + 32) {
        OSPanic((int)"dvdfs.c", 829, "DVDReadAsync(): specified area is out of the file  ");
    }
    int t2 = *(int *)((char *)a0 + 0x30);
    *(void **)((char *)a0 + 0x38) = a4;
    DVDReadAbsAsyncPrio(a0, (int)a1, a2, t2 + (a3 >> 2), (int)cbForReadAsync, a5);
    return 1;
}

// 0x802FAD20, size 0x18
void cbForReadAsync(int a0, void *a1) {
    if (!*(int *)((char *)a1 + 0x38)) {
        return;
    }
    ((void (*)(int, void *))*(int *)((char *)a1 + 0x38))(a0, a1);
}

#ifdef NON_MATCHING
// 0x802FAD38, size 0x128. Compiles, but does not match the original code.
int DVDReadPrio(void *a0, int a1, int a2, int a3, int a4) {
    if (a3 < 0 || (unsigned int)a3 > *(int *)((char *)a0 + 0x34)) {
        OSPanic((int)"dvdfs.c", 893, "DVDRead(): specified area is out of the file  ");
    }
    if (a3 + a2 < 0 || (unsigned int)(a3 + a2) >= *(int *)((char *)a0 + 0x34) + 32) {
        OSPanic((int)"dvdfs.c", 899, "DVDRead(): specified area is out of the file  ");
    }
    int t1 = *(int *)((char *)a0 + 0x30) + (a3 >> 2);
    if (!DVDReadAbsAsyncPrio(a0, a1, a2, t1, (int)cbForReadSync, a4)) {
        return -1;
    }
    int t2 = OSDisableInterrupts();
    while (true) {
        int v1;
        if (!*(int *)((char *)a0 + 0xc)) {
            v1 = *(int *)((char *)a0 + 0x20);
            break;
        }
        if (*(int *)((char *)a0 + 0xc) == -1) {
            v1 = -1;
            break;
        }
        if (*(int *)((char *)a0 + 0xc) == 10) {
            v1 = -3;
            break;
        }
        OSSleepThread(&__DVDThreadQueue);
    }
    OSRestoreInterrupts(t2);
    int v2;
    return v2;
}
#endif

// 0x802FAE60, size 0x8
void cbForReadSync(void) {
    OSWakeupThread(&__DVDThreadQueue);
}

// 0x802FAE68, size 0xA0
int DVDSeekAsyncPrio(void *a0, long a1, void *a2, long a3) {
    if (a1 < 0 || (unsigned int)a1 > *(int *)((char *)a0 + 0x34)) {
        OSPanic((int)"dvdfs.c", 980, "DVDSeek(): offset is out of the file  ");
    }
    int t1 = *(int *)((char *)a0 + 0x30);
    *(void **)((char *)a0 + 0x38) = a2;
    DVDSeekAbsAsyncPrio(a0, t1 + (a1 >> 2), (int)cbForSeekAsync, a3);
    return 1;
}

// 0x802FAF08, size 0x18
void cbForSeekAsync(int a0, void *a1) {
    if (!*(int *)((char *)a1 + 0x38)) {
        return;
    }
    ((void (*)(int, void *))*(int *)((char *)a1 + 0x38))(a0, a1);
}

#ifdef NON_MATCHING
// 0x802FAF20, size 0x298. Compiles, but does not match the original code.
int DVDOpenDir(int a0, void *a1) {
    int tmp1[33];
    int t1 = DVDConvertPathToEntrynum((const char *)a0);
    if (t1 < 0) {
        int t2 = currentDirectory;
        int v15;
        if (!t2) {
            v15 = 0;
        } else {
            int t3 = FstStart;
            int t4 = FstStringStart;
            int t5 = t3 + 4;
            int t6 = ((xS12_b873 *)t5)[t2].x0;
            int t7 = t4 + (((xS12_b873 *)t3)[t2].x0 & 0xffffff);
            int v2;
            if (!t6) {
                v2 = 0;
            } else {
                int t8 = ((xS12_b873 *)t5)[t6].x0;
                int t9 = t4 + (((xS12_b873 *)t3)[t6].x0 & 0xffffff);
                int v7;
                if (!t8) {
                    v7 = 0;
                } else {
                    int t10 = ((xS12_b873 *)t5)[t8].x0;
                    int t11 = t4 + (((xS12_b873 *)t3)[t8].x0 & 0xffffff);
                    int t12 = entryToPath(t10, (int)tmp1, 128);
                    int v6;
                    if ((unsigned int)t12 == 128) {
                        v6 = t12;
                    } else {
                        ((unsigned char *)tmp1)[t12] = 47;
                        int v3 = t11;
                        int v4 = 128 - (t12 + 1);
                        char *v5 = ((char *)tmp1 + (t12 + 1));
                        while (v4 && *(char *)v3) {
                            *v5 = *(unsigned char *)v3;
                            v3++;
                            v4--;
                            v5++;
                        }
                        v6 = t12 + 1 + (128 - (t12 + 1) - v4);
                    }
                    v7 = v6;
                }
                if ((unsigned int)v7 == 128) {
                    v2 = v7;
                } else {
                    ((unsigned char *)tmp1)[v7] = 47;
                    char *v8 = ((char *)tmp1 + (v7 + 1));
                    int v9 = t9;
                    int v10 = 128 - (v7 + 1);
                    while (v10 && *(char *)v9) {
                        *v8 = *(unsigned char *)v9;
                        v8++;
                        v9++;
                        v10--;
                    }
                    v2 = v7 + 1 + (128 - (v7 + 1) - v10);
                }
            }
            int v14;
            if ((unsigned int)v2 == 128) {
                v14 = v2;
            } else {
                ((unsigned char *)tmp1)[v2] = 47;
                char *v11 = ((char *)tmp1 + (v2 + 1));
                int v12 = t7;
                int v13 = 128 - (v2 + 1);
                while (v13 && *(char *)v12) {
                    *v11 = *(unsigned char *)v12;
                    v11++;
                    v12++;
                    v13--;
                }
                v14 = v2 + 1 + (128 - (v2 + 1) - v13);
            }
            v15 = v14;
        }
        if ((unsigned int)v15 == 128) {
            *(unsigned char *)((char *)tmp1 + 0x7f) = 0;
        } else if (((xS12_b873 *)FstStart)[t2].x0 & 0xff000000) {
            if ((unsigned int)v15 == 127) {
                ((unsigned char *)tmp1)[v15] = 0;
            } else {
                ((unsigned char *)tmp1)[v15] = 47;
                ((unsigned char *)tmp1)[v15 + 1] = 0;
            }
        } else {
            ((unsigned char *)tmp1)[v15] = 0;
        }
        OSReport("Warning: DVDOpenDir(): file '%s' was not found under %s.\n", a0, tmp1);
        return 0;
    }
    int t13 = t1 * 12;
    if (!(((xS12_b873 *)FstStart)[t1].x0 & 0xff000000)) {
        return 0;
    }
    *(int *)a1 = t1;
    *(int *)((char *)a1 + 0x4) = t1 + 1;
    *(int *)((char *)a1 + 0x8) = *(int *)((char *)(FstStart + t13) + 0x8);
    return 1;
}
#endif

// 0x802FB1B8, size 0x8C
int DVDReadDir(void *a0, void *a1) {
    int t1 = *(int *)((char *)a0 + 0x4);
    if ((unsigned int)t1 <= *(int *)a0 || (unsigned int)*(int *)((char *)a0 + 0x8) <= t1) {
        return 0;
    }
    *(int *)a1 = t1;
    int t2 = t1 * 12;
    *(int *)((char *)a1 + 0x4) = (*(int *)((char *)FstStart + t1 * 12) & 0xff000000) != 0;
    *(int *)((char *)a1 + 0x8) = FstStringStart + (*(int *)((char *)FstStart + t1 * 12) & 0xffffff);
    int v1;
    if (*(int *)((char *)FstStart + t1 * 12) & 0xff000000) {
        v1 = *(int *)((char *)(FstStart + t2) + 0x8);
    } else {
        v1 = t1 + 1;
    }
    *(int *)((char *)a0 + 0x4) = v1;
    return 1;
}

// 0x802FB244, size 0x8
int DVDCloseDir(void) {
    return 1;
}

#ifdef NON_MATCHING
// 0x805E8974, size 0x1C0. Compiles, but does not match the original code.
int entryToPath(int a0, int a1, int a2) {
    if (!a0) {
        return 0;
    }
    int t1 = FstStart;
    int t2 = FstStringStart;
    int t3 = t1 + 4;
    int t4 = ((xS12_b873 *)t3)[a0].x0;
    int t5 = t2 + (((xS12_b873 *)t1)[a0].x0 & 0xffffff);
    unsigned int v1;
    if (!t4) {
        v1 = 0;
    } else {
        int t6 = ((xS12_b873 *)t3)[t4].x0;
        int t7 = t2 + (((xS12_b873 *)t1)[t4].x0 & 0xffffff);
        unsigned int v6;
        if (!t6) {
            v6 = 0;
        } else {
            int t8 = ((xS12_b873 *)t3)[t6].x0;
            int t9 = t2 + (((xS12_b873 *)t1)[t6].x0 & 0xffffff);
            int t10 = entryToPath(t8, a1, a2);
            int v5;
            if ((unsigned int)t10 == (unsigned int)a2) {
                v5 = t10;
            } else {
                ((unsigned char *)a1)[t10] = 47;
                int v2 = t9;
                int v3 = a1 + (t10 + 1);
                int v4 = a2 - (t10 + 1);
                while (v4 && *(char *)v2) {
                    *(unsigned char *)v3 = *(unsigned char *)v2;
                    v2++;
                    v3++;
                    v4--;
                }
                v5 = t10 + 1 + (a2 - (t10 + 1) - v4);
            }
            v6 = v5;
        }
        if (v6 == a2) {
            v1 = v6;
        } else {
            ((unsigned char *)a1)[v6] = 47;
            int v7 = t7;
            unsigned int v8 = a1 + (v6 + 1);
            unsigned int v9 = a2 - (v6 + 1);
            while (v9 && *(char *)v7) {
                *(unsigned char *)v8 = *(unsigned char *)v7;
                v7++;
                v8++;
                v9--;
            }
            v1 = v6 + 1 + (a2 - (v6 + 1) - v9);
        }
    }
    if (v1 == a2) {
        return v1;
    }
    ((unsigned char *)a1)[v1] = 47;
    unsigned int v10 = a1 + (v1 + 1);
    int v11 = t5;
    unsigned int v12 = a2 - (v1 + 1);
    while (v12 && *(char *)v11) {
        *(unsigned char *)v10 = *(unsigned char *)v11;
        v10++;
        v11++;
        v12--;
    }
    return v1 + 1 + (a2 - (v1 + 1) - v12);
}
#endif
