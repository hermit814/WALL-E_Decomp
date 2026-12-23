// arc.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
int ARCConvertPathToEntrynum(void *a0, void *a1);
void OSPanic(int, int, const char *, ...);
#ifdef NON_MATCHING
int entryToPath(void *a0, int a1, int a2, int a3);
typedef struct xE12 { char b[12]; } xE12;
typedef struct xS12_86f1 { int x0; int x4; int x8; } xS12_86f1;
typedef struct xS12_9090 { int x0; char p4[4]; int x8; } xS12_9090;
extern int _current_locale[];
#endif

// 0x805E837C, size 0xA0
int ARCInitHandle(int a0, int a1) {
    if ((unsigned int)*(int *)a0 != 0x55aa382d) {
        OSPanic((int)"arc.c", 74, "ARCInitHandle: bad archive format");
    }
    *(int *)a1 = a0;
    int t1 = a0 + *(int *)((char *)a0 + 0x4);
    *(int *)((char *)a1 + 0x4) = t1;
    *(int *)((char *)a1 + 0x8) = a0 + *(int *)((char *)a0 + 0xc);
    int t2 = *(int *)((char *)t1 + 0x8) * 12;
    *(int *)((char *)a1 + 0xc) = *(int *)((char *)t1 + 0x8);
    *(int *)((char *)a1 + 0x10) = t1 + t2;
    *(int *)((char *)a1 + 0x14) = *(int *)((char *)a0 + 0x8);
    *(int *)((char *)a1 + 0x18) = 0;
    return 1;
}

// 0x805E841C, size 0x2A4, TODO: ARCOpen
// 0x805E86C0, size 0x50
int ARCFastOpen(void *a0, int a1, void *a2) {
    int t1 = *(int *)((char *)a0 + 0x4);
    if (a1 < 0 || (unsigned int)a1 >= *(int *)((char *)a0 + 0xc) || *(int *)((char *)t1 + a1 * 12) & 0xff000000) {
        return 0;
    }
    *(void **)a2 = a0;
    int t2 = t1 + a1 * 12;
    *(int *)((char *)a2 + 0x4) = *(int *)((char *)t2 + 0x4);
    *(int *)((char *)a2 + 0x8) = *(int *)((char *)t2 + 0x8);
    return 1;
}

#ifdef NON_MATCHING
// 0x805E8710, size 0x264. Compiles, but does not match the original code.
int ARCConvertPathToEntrynum(void *a0, void *a1) {
    char v12;
    char v25;
    char v38;
    void *v7;
    int v10;
    void *v21;
    int v24;
    void *v34;
    int v37;
    void *t1;
    int t2;
    void *v1;
    void *v2;
    void *v3;
    unsigned int v42;
    void *v43;
    int v11;
    int v13;
    int v15;
    char t3;
    unsigned int v29;
    void *v30;
    void *v4;
    void *v5;
    bool t4;
    char *v6;
    unsigned int v8;
    void *v9;
    char v14;
    int v16;
    int v17;
    void *v18;
    void *v19;
    bool t5;
    char *v20;
    unsigned int v22;
    void *v23;
    char v26;
    int v27;
    int v28;
    void *v31;
    bool t6;
    void *v32;
    char *v33;
    unsigned int v35;
    void *v36;
    char v39;
    int v40;
    int v41;
    t1 = *(void **)((char *)a0 + 0x4);
    t2 = _current_locale[14];
    v1 = a0;
    v2 = a1;
    v3 = (void *)(*(int *)((char *)a0 + 0x18));
    while (true) {
        if (!*(char *)v2) {
            v1 = (void *)v3;
            break;
        }
        if (*(char *)v2 == 47) {
            v2 = (void *)((char *)v2 + 0x1);
            v3 = 0;
            continue;
        }
        if (*(char *)v2 == 46) {
            t3 = *(char *)((char *)v2 + 0x1);
            if (t3 == 46) {
                if (*(char *)((char *)v2 + 0x2) == 47) {
                    v2 = (void *)((char *)v2 + 0x3);
                    v3 = (void *)(((xS12_86f1 *)t1)[(int)v3].x4);
                    continue;
                }
                if (!*(char *)((char *)v2 + 0x2)) {
                    v1 = (void *)((xS12_86f1 *)t1)[(int)v3].x4;
                    break;
                }
                v4 = v2;
                while (*(char *)v4 && *(char *)v4 != 47) {
                    v4 = (void *)((char *)v4 + 0x1);
                }
                t4 = *(char *)v4 != 0;
                v5 = (void *)((int)v3 + 1);
                while ((int)v5 < ((xS12_86f1 *)t1)[(int)v3].x8) {
                    v6 = ((char *)&((xE12 *)t1)[(int)v5]);
                    v8 = (int)v5;
                    while (true) {
                        if (!(*(int *)v6 & 0xff000000) && t4 == 1) {
                            goto lab47_4;
                        }
                        if ((int)(*(unsigned char **)((char *)v1 + 0x10))[*(int *)v6 & 0xffffff] != 46 || *(char *)((char *)*(void **)((char *)v1 + 0x10) + (*(int *)v6 & 0xffffff) + 0x1)) {
                            v7 = (void *)((char *)*(void **)((char *)v1 + 0x10) + (*(int *)v6 & 0xffffff));
                            break;
                        }
                        v7 = (void *)((char *)*(void **)((char *)v1 + 0x10) + (*(int *)v6 & 0xffffff));
                        v6 += 12;
                        v8++;
                    }
                    v9 = v2;
                    v10 = (int)v7;
                    while (*(char *)v10) {
                        v11 = 0;
                        if (*(char *)v10 < 0 || *(char *)v10 >= 256) {
                            v11 = 1;
                        }
                        if (v11) {
                            v12 = *(char *)v10;
                        } else {
                            v12 = (*(unsigned char **)((char *)t2 + 0x10))[*(char *)v10];
                        }
                        v13 = 0;
                        if (*(char *)v9 < 0 || *(char *)v9 >= 256) {
                            v13 = 1;
                        }
                        if (v13) {
                            v14 = *(char *)v9;
                        } else {
                            v14 = (*(unsigned char **)((char *)t2 + 0x10))[*(char *)v9];
                        }
                        if (v14 != v12) {
                            v15 = 0;
                            v9 = (void *)((char *)v9 + 0x1);
                            v10++;
                            goto lab46_5;
                        }
                        v9 = (void *)((char *)v9 + 0x1);
                        v10++;
                    }
                    switch (*(char *)v9) {
                    default: {
                        v15 = 0;
                        v16 = v15;
                        break;
                    }
                    case 0:
                    case 47: {
                        v16 = *(char *)v9;
                        break;
                    }
                    }
                    v15 = v16;
                    lab46_5:;
                    if (v15 == 1) {
                        v5 = (void *)(v8);
                        goto lab52_3;
                    }
                    lab47_4:;
                    if (((xS12_86f1 *)t1)[v8].x0 & 0xff000000) {
                        v17 = ((xS12_86f1 *)t1)[v8].x8;
                    } else {
                        v17 = v8 + 1;
                    }
                    v5 = (void *)(v17);
                }
                v1 = (void *)-1;
                v3 = (void *)((int)v5);
                break;
                lab52_3:;
                if (!t4) {
                    v1 = (void *)v5;
                    v3 = (void *)((int)v5);
                    break;
                }
                v29 = (int)v5;
                v30 = (void *)((int)v4 - (int)v2);
            } else {
                if (t3 == 47) {
                    v2 = (void *)((char *)v2 + 0x2);
                    continue;
                }
                if (!t3) {
                    v1 = (void *)v3;
                    break;
                }
                v18 = v2;
                while (*(char *)v18 && *(char *)v18 != 47) {
                    v18 = (void *)((char *)v18 + 0x1);
                }
                t5 = *(char *)v18 != 0;
                v19 = (void *)((int)v3 + 1);
                while ((int)v19 < ((xS12_86f1 *)t1)[(int)v3].x8) {
                    v20 = ((char *)&((xE12 *)t1)[(int)v19]);
                    v22 = (int)v19;
                    while (true) {
                        if (!(*(int *)v20 & 0xff000000) && t5 == 1) {
                            goto lab47_8;
                        }
                        if ((int)(*(unsigned char **)((char *)v1 + 0x10))[*(int *)v20 & 0xffffff] != 46 || *(char *)((char *)*(void **)((char *)v1 + 0x10) + (*(int *)v20 & 0xffffff) + 0x1)) {
                            v21 = (void *)((char *)*(void **)((char *)v1 + 0x10) + (*(int *)v20 & 0xffffff));
                            break;
                        }
                        v21 = (void *)((char *)*(void **)((char *)v1 + 0x10) + (*(int *)v20 & 0xffffff));
                        v20 += 12;
                        v22++;
                    }
                    v23 = v2;
                    v24 = (int)v21;
                    while (*(char *)v24) {
                        v11 = 0;
                        if (*(char *)v24 < 0 || *(char *)v24 >= 256) {
                            v11 = 1;
                        }
                        if (v11) {
                            v25 = *(char *)v24;
                        } else {
                            v25 = (*(unsigned char **)((char *)t2 + 0x10))[*(char *)v24];
                        }
                        v13 = 0;
                        if (*(char *)v23 < 0 || *(char *)v23 >= 256) {
                            v13 = 1;
                        }
                        if (v13) {
                            v26 = *(char *)v23;
                        } else {
                            v26 = (*(unsigned char **)((char *)t2 + 0x10))[*(char *)v23];
                        }
                        if (v26 != v25) {
                            v15 = 0;
                            v23 = (void *)((char *)v23 + 0x1);
                            v24++;
                            goto lab46_9;
                        }
                        v23 = (void *)((char *)v23 + 0x1);
                        v24++;
                    }
                    switch (*(char *)v23) {
                    default: {
                        v15 = 0;
                        v27 = v15;
                        break;
                    }
                    case 0:
                    case 47: {
                        v27 = *(char *)v23;
                        break;
                    }
                    }
                    v15 = v27;
                    lab46_9:;
                    if (v15 == 1) {
                        v19 = (void *)(v22);
                        goto lab52_7;
                    }
                    lab47_8:;
                    if (((xS12_86f1 *)t1)[v22].x0 & 0xff000000) {
                        v28 = ((xS12_86f1 *)t1)[v22].x8;
                    } else {
                        v28 = v22 + 1;
                    }
                    v19 = (void *)(v28);
                }
                v1 = (void *)-1;
                v3 = (void *)((int)v19);
                break;
                lab52_7:;
                if (!t5) {
                    v1 = (void *)v19;
                    v3 = (void *)((int)v19);
                    break;
                }
                v29 = (int)v19;
                v30 = (void *)((int)v18 - (int)v2);
            }
            v42 = v29;
            v43 = (void *)((int)v30);
        } else {
            v31 = v2;
            while (*(char *)v31 && *(char *)v31 != 47) {
                v31 = (void *)((char *)v31 + 0x1);
            }
            t6 = *(char *)v31 != 0;
            v32 = (void *)((int)v3 + 1);
            while ((int)v32 < ((xS12_86f1 *)t1)[(int)v3].x8) {
                v33 = ((char *)&((xE12 *)t1)[(int)v32]);
                v35 = (int)v32;
                while (true) {
                    if (!(*(int *)v33 & 0xff000000) && t6 == 1) {
                        goto lab47_12;
                    }
                    if ((int)(*(unsigned char **)((char *)v1 + 0x10))[*(int *)v33 & 0xffffff] != 46 || *(char *)((char *)*(void **)((char *)v1 + 0x10) + (*(int *)v33 & 0xffffff) + 0x1)) {
                        v34 = (void *)((char *)*(void **)((char *)v1 + 0x10) + (*(int *)v33 & 0xffffff));
                        break;
                    }
                    v34 = (void *)((char *)*(void **)((char *)v1 + 0x10) + (*(int *)v33 & 0xffffff));
                    v33 += 12;
                    v35++;
                }
                v36 = v2;
                v37 = (int)v34;
                while (*(char *)v37) {
                    v11 = 0;
                    if (*(char *)v37 < 0 || *(char *)v37 >= 256) {
                        v11 = 1;
                    }
                    if (v11) {
                        v38 = *(char *)v37;
                    } else {
                        v38 = (*(unsigned char **)((char *)t2 + 0x10))[*(char *)v37];
                    }
                    v13 = 0;
                    if (*(char *)v36 < 0 || *(char *)v36 >= 256) {
                        v13 = 1;
                    }
                    if (v13) {
                        v39 = *(char *)v36;
                    } else {
                        v39 = (*(unsigned char **)((char *)t2 + 0x10))[*(char *)v36];
                    }
                    if (v39 != v38) {
                        v15 = 0;
                        v36 = (void *)((char *)v36 + 0x1);
                        v37++;
                        goto lab46_13;
                    }
                    v36 = (void *)((char *)v36 + 0x1);
                    v37++;
                }
                switch (*(char *)v36) {
                default: {
                    v15 = 0;
                    v40 = v15;
                    break;
                }
                case 0:
                case 47: {
                    v40 = *(char *)v36;
                    break;
                }
                }
                v15 = v40;
                lab46_13:;
                if (v15 == 1) {
                    v32 = (void *)(v35);
                    goto lab52_11;
                }
                lab47_12:;
                if (((xS12_86f1 *)t1)[v35].x0 & 0xff000000) {
                    v41 = ((xS12_86f1 *)t1)[v35].x8;
                } else {
                    v41 = v35 + 1;
                }
                v32 = (void *)(v41);
            }
            v1 = (void *)-1;
            v3 = (void *)((int)v32);
            break;
            lab52_11:;
            if (!t6) {
                v1 = (void *)v32;
                v3 = (void *)((int)v32);
                break;
            }
            v42 = (int)v32;
            v43 = (void *)((int)v31 - (int)v2);
        }
        v2 = (void *)(((char *)v2 + (int)v43) + 1);
        v3 = (void *)(v42);
    }
    return (int)v1;
}
#endif

#ifdef NON_MATCHING
// 0x805E8974, size 0x1C8. Compiles, but does not match the original code.
int entryToPath(void *a0, int a1, int a2, int a3) {
    int t1 = *(int *)((char *)a0 + 0x4);
    if (!a1) {
        return 0;
    }
    int t2 = *(int *)((char *)a0 + 0x10);
    int t3 = *(int *)((char *)(t1 + a1 * 12) + 0x4);
    int t4 = t2 + (*(int *)((char *)t1 + a1 * 12) & 0xffffff);
    unsigned int v10;
    if (!t3) {
        v10 = 0;
    } else {
        int t5 = *(int *)((char *)(t1 + t3 * 12) + 0x4);
        int t6 = t2 + (*(int *)((char *)t1 + t3 * 12) & 0xffffff);
        unsigned int v5;
        if (!t5) {
            v5 = 0;
        } else {
            int t7 = *(int *)((char *)(t1 + t5 * 12) + 0x4);
            int t8 = t2 + (*(int *)((char *)t1 + t5 * 12) & 0xffffff);
            int t9 = entryToPath(a0, t7, a2, a3);
            int v4;
            if ((unsigned int)t9 == (unsigned int)a3) {
                v4 = t9;
            } else {
                *(unsigned char *)((char *)a2 + t9) = 47;
                int v1 = t8;
                int v2 = a2 + (t9 + 1);
                int v3 = a3 - (t9 + 1);
                while (v3 && *(char *)v1) {
                    *(unsigned char *)v2 = *(unsigned char *)v1;
                    v1++;
                    v2++;
                    v3--;
                }
                v4 = t9 + 1 + (a3 - (t9 + 1) - v3);
            }
            v5 = v4;
        }
        unsigned int v9;
        if (v5 == a3) {
            v9 = v5;
        } else {
            *(unsigned char *)((char *)a2 + v5) = 47;
            int v6 = t6;
            unsigned int v7 = a2 + (v5 + 1);
            unsigned int v8 = a3 - (v5 + 1);
            while (v8 && *(char *)v6) {
                *(unsigned char *)v7 = *(unsigned char *)v6;
                v6++;
                v7++;
                v8--;
            }
            v9 = v5 + 1 + (a3 - (v5 + 1) - v8);
        }
        v10 = v9;
    }
    if (v10 == a3) {
        return v10;
    }
    *(unsigned char *)((char *)a2 + v10) = 47;
    unsigned int v11 = a2 + (v10 + 1);
    int v12 = t4;
    unsigned int v13 = a3 - (v10 + 1);
    while (v13 && *(char *)v12) {
        *(unsigned char *)v11 = *(unsigned char *)v12;
        v11++;
        v12++;
        v13--;
    }
    return v10 + 1 + (a3 - (v10 + 1) - v13);
}
#endif

// 0x805E8B3C, size 0x14
int ARCGetStartAddrInMem(int a0) {
    return *(int *)*(int *)a0 + *(int *)((char *)a0 + 0x4);
}

// 0x805E8B50, size 0x8
int ARCGetLength(int a0) {
    return *(int *)((char *)a0 + 0x8);
}

// 0x805E8B58, size 0x8
int ARCClose(void) {
    return 1;
}

// 0x805E8B60, size 0x58
int ARCChangeDir(void *a0, int a1) {
    int t1 = ARCConvertPathToEntrynum(a0, (void *)a1);
    void *t2 = *(void **)((char *)a0 + 0x4);
    if (t1 < 0 || !(*(int *)((char *)t2 + t1 * 12) & 0xff000000)) {
        return 0;
    }
    *(int *)((char *)a0 + 0x18) = t1;
    return 1;
}

// 0x805E8BB8, size 0x7C
int ARCOpenDir(void *a0, int a1, void *a2) {
    int t1 = ARCConvertPathToEntrynum(a0, (void *)a1);
    int t2 = *(int *)((char *)a0 + 0x4);
    if (t1 < 0 || !(*(int *)((char *)t2 + t1 * 12) & 0xff000000)) {
        return 0;
    }
    int t3 = t1 + 1;
    *(int *)((char *)a2 + 0x4) = t1;
    int t4 = t2 + t1 * 12;
    *(void **)a2 = a0;
    *(int *)((char *)a2 + 0x8) = t3;
    *(int *)((char *)a2 + 0xc) = *(int *)((char *)t4 + 0x8);
    return 1;
}

#ifdef NON_MATCHING
// 0x805E8C34, size 0xB8. Compiles, but does not match the original code.
int ARCReadDir(void *a0, void *a1) {
    void *v1 = a0;
    char *v2 = ((char *)&((xE12 *)*(void **)((char *)*(void **)a0 + 0x4))[*(int *)((char *)a0 + 0x8)]);
    unsigned int v3 = *(int *)((char *)a0 + 0x8);
    while (true) {
        if (v3 <= *(int *)((char *)v1 + 0x4) || (unsigned int)*(int *)((char *)v1 + 0xc) <= v3) {
            return 0;
        }
        *(void **)a1 = *(void **)a0;
        *(int *)((char *)a1 + 0x4) = v3;
        *(int *)((char *)a1 + 0x8) = (*(int *)v2 & 0xff000000) != 0;
        int t1 = *(int *)((char *)*(void **)a0 + 0x10) + (*(int *)v2 & 0xffffff);
        *(int *)((char *)a1 + 0xc) = t1;
        if ((int)*(unsigned char *)t1 != 46 || *(char *)((char *)t1 + 0x1)) {
            break;
        }
        v2 += 12;
        v3++;
    }
    int v4;
    if ((*(xS12_9090 **)((char *)*(void **)a0 + 0x4))[v3].x0 & 0xff000000) {
        v4 = (*(xS12_9090 **)((char *)*(void **)a0 + 0x4))[v3].x8;
    } else {
        v4 = v3 + 1;
    }
    *(int *)((char *)v1 + 0x8) = v4;
    return 1;
}
#endif

// 0x805E8CEC, size 0x8
int ARCCloseDir(void) {
    return 1;
}
