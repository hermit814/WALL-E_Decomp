// NANDOpenClose.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void nandCloseCallback(int a0, void *a1);
int nandOpen(int a0, int a1, int a2, int a3, int a4);
void nandReadCloseCallback(int a0, void *a1);
int nandSafeCloseAsync(void *a0, int a1, void *a2, int a3);
void nandSafeCloseCallback(int a0, void *a1);
int ISFS_Close(int);
int ISFS_CloseAsync(int, int, int);
int nandConvertErrorCode(int);
int nandIsInitialized(void);
#ifdef NON_MATCHING
void nandOpenCallback(int a0, void *a1);
void nandReadOpenCallback(int a0, void *a1);
int nandSafeOpenAsync(int a0, void *a1, int a2, int a3, int a4, int a5, void *a6, int a7);
void nandSafeOpenCallback(int a0, void *a1);
void nandSimpleSafeCancelCallback(int a0, void *a1);
int ISFS_CreateDirAsync(int, int, int, int, int, int, int);
int ISFS_CreateFileAsync(int, int, int, int, int, int, int);
int ISFS_DeleteAsync(int, int, int);
int ISFS_GetAttrAsync(int, int, int, int, int, int, int, int);
int ISFS_Open(int, int);
int ISFS_OpenAsync(int, int, int, int);
int ISFS_ReadAsync(int, int, int, int, int);
int ISFS_RenameAsync(int, int, int, int);
int ISFS_SeekAsync(int, int, int, int, int);
int ISFS_WriteAsync(int, int, int, int, int);
int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void nandGenerateAbsPath(int, void *);
void nandGetParentDirectory(int, int);
void nandGetRelativeName(int, int);
int nandIsPrivatePath(int);
int sprintf(char *, const char *, ...);
#endif

#ifdef NON_MATCHING
// 0x80319424, size 0x114. Compiles, but does not match the original code.
int nandOpen(int a0, int a1, int a2, int a3, int a4) {
    int tmp1[17];
    tmp1[0] = 0;
    tmp1[1] = 0;
    int v2 = 0;
    tmp1[2] = 0;
    tmp1[3] = 0;
    tmp1[4] = 0;
    tmp1[5] = 0;
    tmp1[6] = 0;
    tmp1[7] = 0;
    tmp1[8] = 0;
    tmp1[9] = 0;
    tmp1[10] = 0;
    tmp1[11] = 0;
    tmp1[12] = 0;
    tmp1[13] = 0;
    tmp1[14] = 0;
    tmp1[15] = 0;
    nandGenerateAbsPath((int)tmp1, (void *)a0);
    if (!a4) {
        if (nandIsPrivatePath((int)tmp1)) {
            return -102;
        }
    }
    if (a1 != 2) {
        if (a1 < 2) {
            v2 = a1 < 1 ? v2 : 1;
        } else if (a1 < 4) {
            v2 = 3;
        }
    } else {
        v2 = 2;
    }
    if (!a3) {
        return ISFS_Open((int)tmp1, v2);
    }
    return ISFS_OpenAsync((int)tmp1, v2, (int)nandOpenCallback, a2);
}
#endif

// 0x80319538, size 0x8C
long NANDOpen(const char *a0, void *a1, unsigned char a2) {
    if (!nandIsInitialized()) {
        return -128;
    }
    int t1 = nandOpen((int)a0, a2, 0, 0, 0);
    if (t1 >= 0) {
        *(int *)a1 = t1;
        *(unsigned char *)((char *)a1 + 0x8a) = 1;
        return 0;
    }
    int t2 = nandConvertErrorCode(t1);
    return t2;
}

// 0x803195C4, size 0x8C
int NANDPrivateOpen(int a0, void *a1, int a2) {
    if (!nandIsInitialized()) {
        return -128;
    }
    int t1 = nandOpen(a0, a2, 0, 0, 1);
    if (t1 >= 0) {
        *(int *)a1 = t1;
        *(unsigned char *)((char *)a1 + 0x8a) = 1;
        return 0;
    }
    int t2 = nandConvertErrorCode(t1);
    return t2;
}

// 0x80319650, size 0x78
int NANDOpenAsync(int a0, int a1, int a2, int a3, void *a4) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(int *)((char *)a4 + 0x4) = a3;
    *(int *)((char *)a4 + 0x8) = a1;
    int t1 = nandOpen(a0, a2, (int)a4, 1, 0);
    int t2 = nandConvertErrorCode(t1);
    return t2;
}

// 0x803196C8, size 0x78
int NANDPrivateOpenAsync(int a0, int a1, int a2, int a3, void *a4) {
    if (!nandIsInitialized()) {
        return -128;
    }
    *(int *)((char *)a4 + 0x4) = a3;
    *(int *)((char *)a4 + 0x8) = a1;
    int t1 = nandOpen(a0, a2, (int)a4, 1, 1);
    int t2 = nandConvertErrorCode(t1);
    return t2;
}

#ifdef NON_MATCHING
// 0x80319740, size 0x78. Compiles, but does not match the original code.
void nandOpenCallback(int a0, void *a1) {
    if (a0 >= 0) {
        *(int *)*(void **)((char *)a1 + 0x8) = a0;
        *(unsigned char *)((char *)*(void **)((char *)a1 + 0x8) + 0x89) = 2;
        *(unsigned char *)((char *)*(void **)((char *)a1 + 0x8) + 0x8a) = 1;
        (*(int (**)(int))((char *)a1 + 0x4))(0);
    } else {
        nandConvertErrorCode(a0);
        (*(void (**)())((char *)a1 + 0x4))();
    }
}
#endif

// 0x803197B8, size 0x6C
long NANDClose(void *a0) {
    if (!nandIsInitialized()) {
        return -128;
    }
    if (*(unsigned char *)((char *)a0 + 0x8a) != 1) {
        return -8;
    }
    int t1 = *(int *)a0;
    int t2 = ISFS_Close(t1);
    if (!t2) {
        *(unsigned char *)((char *)a0 + 0x8a) = 2;
    }
    int t3 = nandConvertErrorCode(t2);
    return t3;
}

// 0x80319824, size 0x88
int NANDCloseAsync(void *a0, int a1, void *a2) {
    if (!nandIsInitialized()) {
        return -128;
    }
    if (*(unsigned char *)((char *)a0 + 0x8a) != 1) {
        return -8;
    }
    *(int *)((char *)a2 + 0x4) = a1;
    *(void **)((char *)a2 + 0x8) = a0;
    int t1 = *(int *)a0;
    int t2 = ISFS_CloseAsync(t1, (int)nandCloseCallback, (int)a2);
    int t3 = nandConvertErrorCode(t2);
    return t3;
}

#ifdef NON_MATCHING
// 0x803198AC, size 0x2C. Compiles, but does not match the original code.
long NANDSimpleSafeOpenAsync(const char *a0, void *a1, unsigned char a2, void *a3, unsigned long a4, void *a5, void *a6) {
    return nandSafeOpenAsync((int)a0, a1, a2, (int)a3, a4, (int)a5, a6, 0);
}
#endif

#ifdef NON_MATCHING
// 0x803198D8, size 0x168. Compiles, but does not match the original code.
int nandSafeOpenAsync(int a0, void *a1, int a2, int a3, int a4, int a5, void *a6, int a7) {
    if (!nandIsInitialized()) {
        return -128;
    }
    int v1;
    if (v1 && a4 & 16383) {
        return -8;
    }
    *(unsigned char *)((char *)a1 + 0x88) = a2;
    *(unsigned char *)((char *)a1 + 0x89) = 0;
    *(int *)((char *)a6 + 0xb8) = v1;
    nandGenerateAbsPath((int)((char *)a1 + 0x8), (void *)a0);
    if (!a7) {
        if (nandIsPrivatePath((int)((char *)a1 + 0x8))) {
            return -1;
        }
    }
    if ((unsigned int)a2 == 1) {
        *(int *)((char *)a6 + 0x4) = a5;
        *(void **)((char *)a6 + 0x8) = a1;
        int t1 = ISFS_OpenAsync((int)((char *)a1 + 0x8), 1, (int)nandReadOpenCallback, (int)a6);
        if (!t1) {
            return 0;
        }
        return nandConvertErrorCode(t1);
    }
    if ((unsigned char)(a2 + 254) <= 1) {
        *(int *)((char *)a6 + 0x4) = a5;
        *(void **)((char *)a6 + 0x8) = a1;
        *(int *)((char *)a6 + 0x7c) = 0;
        *(int *)((char *)a6 + 0x80) = a3;
        *(int *)((char *)a6 + 0x84) = a4;
        int t2 = ISFS_CreateDirAsync((int)"/tmp/sys", 0, 3, 3, 3, (int)nandSafeOpenCallback, (int)a6);
        int v2;
        if (!t2) {
            v2 = 0;
        } else {
            v2 = nandConvertErrorCode(t2);
        }
        return v2;
    }
    return -8;
}
#endif

#ifdef NON_MATCHING
// 0x80319A40, size 0x3F0. Compiles, but does not match the original code.
void nandSafeOpenCallback(int a0, void *a1) {
    int tmp1[4];
    int tmp2[18];
    static int s_counter;
    int v3;
    if (a0 < 0) {
        if (a0 == -105 && !*(int *)((char *)a1 + 0x7c)) {
            v3 = -117;
            void *t1 = *(void **)((char *)a1 + 0x8);
            if (!*(int *)((char *)a1 + 0x7c)) {
                *(unsigned char *)((char *)t1 + 0x89) = 1;
            }
            if (*(int *)((char *)a1 + 0x7c) == 2) {
                *(int *)((char *)t1 + 0x4) = a0;
                *(unsigned char *)((char *)t1 + 0x89) = 2;
            }
            if (*(int *)((char *)a1 + 0x7c) == 2 && *(int *)((char *)a1 + 0xb8)) {
                *(int *)((char *)a1 + 0x7c) += 2;
            } else {
                (*(int *)((char *)a1 + 0x7c))++;
            }
            int t2 = *(int *)((char *)a1 + 0x7c);
            if (t2 == 1) {
                v3 = ISFS_GetAttrAsync((int)((char *)t1 + 0x8), (int)((char *)a1 + 0x18), (int)((char *)a1 + 0x1c), (int)((char *)a1 + 0x20), (int)((char *)a1 + 0x24), (int)((char *)a1 + 0x28), (int)((char *)a1 + 0x2c), (int)nandSafeOpenCallback);
            } else if (t2 == 2) {
                v3 = ISFS_OpenAsync((int)((char *)t1 + 0x8), 1, (int)nandSafeOpenCallback, (int)a1);
            } else if (t2 == 3) {
                int t3 = s_counter;
                s_counter++;
                OSRestoreInterrupts(OSDisableInterrupts());
                *(int *)((char *)a1 + 0x8c) = t3;
                sprintf((char *)tmp2, "%s/%08x", (char *)"/tmp/sys", t3);
                v3 = ISFS_CreateDirAsync((int)tmp2, 0, 3, 0, 0, (int)nandSafeOpenCallback, (int)a1);
            } else if (t2 == 4) {
                nandGetRelativeName((int)tmp1, (int)((char *)t1 + 0x8));
                if (!*(int *)((char *)a1 + 0xb8)) {
                    *(unsigned char *)((char *)t1 + 0x89) = 3;
                    sprintf(((char *)t1 + 0x48), "%s/%08x/%s", (char *)"/tmp/sys", *(int *)((char *)a1 + 0x8c), tmp1);
                } else {
                    sprintf(((char *)t1 + 0x48), "%s/%s", (char *)"/tmp/sys", tmp1);
                }
                int t4 = *(int *)((char *)a1 + 0x20);
                int t5 = *(int *)((char *)a1 + 0x24);
                int t6 = *(int *)((char *)a1 + 0x28);
                int t7 = *(int *)((char *)a1 + 0x2c);
                v3 = ISFS_CreateFileAsync((int)((char *)t1 + 0x48), t4, t5, t6, t7, (int)nandSafeOpenCallback, (int)a1);
            } else if (t2 == 5) {
                *(unsigned char *)((char *)t1 + 0x89) = 4;
                unsigned char t8 = *(unsigned char *)((char *)t1 + 0x88);
                if (t8 == 2) {
                    v3 = ISFS_OpenAsync((int)((char *)t1 + 0x48), 2, (int)nandSafeOpenCallback, (int)a1);
                } else if (t8 == 3) {
                    v3 = ISFS_OpenAsync((int)((char *)t1 + 0x48), 3, (int)nandSafeOpenCallback, (int)a1);
                } else {
                    v3 = -117;
                }
            } else if (t2 == 6) {
                *(int *)t1 = a0;
                *(unsigned char *)((char *)t1 + 0x89) = 5;
                *(int *)((char *)a1 + 0x7c) = 7;
                int t9 = *(int *)((char *)a1 + 0x80);
                int t10 = *(int *)((char *)t1 + 0x4);
                int t11 = *(int *)((char *)a1 + 0x84);
                v3 = ISFS_ReadAsync(t10, t9, t11, (int)nandSafeOpenCallback, (int)a1);
            } else if (t2 == 7) {
                int t12 = *(int *)((char *)t1 + 0x4);
                int t13 = *(int *)((char *)a1 + 0x80);
                int t14 = *(int *)((char *)a1 + 0x84);
                v3 = ISFS_ReadAsync(t12, t13, t14, (int)nandSafeOpenCallback, (int)a1);
            } else if (t2 == 8) {
                if (a0 > 0) {
                    *(int *)((char *)a1 + 0x7c) = 6;
                    int t15 = *(int *)((char *)a1 + 0x80);
                    int t16 = *(int *)t1;
                    v3 = ISFS_WriteAsync(t16, t15, a0, (int)nandSafeOpenCallback, (int)a1);
                } else if (!a0) {
                    int t17 = *(int *)t1;
                    v3 = ISFS_SeekAsync(t17, 0, 0, (int)nandSafeOpenCallback, (int)a1);
                }
            } else if (t2 == 9) {
                if (!a0) {
                    if (!*(int *)((char *)a1 + 0xb8)) {
                        *(unsigned char *)((char *)t1 + 0x8a) = 3;
                    } else {
                        *(unsigned char *)((char *)t1 + 0x8a) = 5;
                    }
                    nandConvertErrorCode(0);
                    (*(int (**)())((char *)a1 + 0x4))();
                    return;
                }
                nandConvertErrorCode(a0);
                (*(void (**)())((char *)a1 + 0x4))();
                return;
            }
            if (v3) {
                nandConvertErrorCode(v3);
                (*(int (**)())((char *)a1 + 0x4))();
            }
        } else {
            nandConvertErrorCode(a0);
            (*(void (**)())((char *)a1 + 0x4))();
        }
    } else {
        int t18 = *(int *)((char *)a1 + 0x7c);
        v3 = -117;
        void *t19 = *(void **)((char *)a1 + 0x8);
        if (!t18) {
            *(unsigned char *)((char *)t19 + 0x89) = 1;
        }
        int t20 = *(int *)((char *)a1 + 0x7c);
        if (t20 == 2) {
            *(int *)((char *)t19 + 0x4) = a0;
            *(unsigned char *)((char *)t19 + 0x89) = 2;
        }
        int t21 = *(int *)((char *)a1 + 0x7c);
        if (t21 == 2 && *(int *)((char *)a1 + 0xb8)) {
            *(int *)((char *)a1 + 0x7c) += 2;
        } else {
            int t22 = *(int *)((char *)a1 + 0x7c);
            (*(int *)((char *)a1 + 0x7c))++;
        }
        int t23 = *(int *)((char *)a1 + 0x7c);
        if (t23 == 1) {
            v3 = ISFS_GetAttrAsync((int)((char *)t19 + 0x8), (int)((char *)a1 + 0x18), (int)((char *)a1 + 0x1c), (int)((char *)a1 + 0x20), (int)((char *)a1 + 0x24), (int)((char *)a1 + 0x28), (int)((char *)a1 + 0x2c), (int)nandSafeOpenCallback);
        } else if (t23 == 2) {
            v3 = ISFS_OpenAsync((int)((char *)t19 + 0x8), 1, (int)nandSafeOpenCallback, (int)a1);
        } else if (t23 == 3) {
            int t24 = s_counter;
            s_counter++;
            OSRestoreInterrupts(OSDisableInterrupts());
            *(int *)((char *)a1 + 0x8c) = t24;
            sprintf((char *)tmp2, "%s/%08x", (char *)"/tmp/sys", t24);
            v3 = ISFS_CreateDirAsync((int)tmp2, 0, 3, 0, 0, (int)nandSafeOpenCallback, (int)a1);
        } else if (t23 == 4) {
            nandGetRelativeName((int)tmp1, (int)((char *)t19 + 0x8));
            if (!*(int *)((char *)a1 + 0xb8)) {
                *(unsigned char *)((char *)t19 + 0x89) = 3;
                sprintf(((char *)t19 + 0x48), "%s/%08x/%s", (char *)"/tmp/sys", *(int *)((char *)a1 + 0x8c), tmp1);
            } else {
                sprintf(((char *)t19 + 0x48), "%s/%s", (char *)"/tmp/sys", tmp1);
            }
            int t25 = *(int *)((char *)a1 + 0x20);
            int t26 = *(int *)((char *)a1 + 0x24);
            int t27 = *(int *)((char *)a1 + 0x28);
            int t28 = *(int *)((char *)a1 + 0x2c);
            v3 = ISFS_CreateFileAsync((int)((char *)t19 + 0x48), t25, t26, t27, t28, (int)nandSafeOpenCallback, (int)a1);
        } else if (t23 == 5) {
            *(unsigned char *)((char *)t19 + 0x89) = 4;
            unsigned char t29 = *(unsigned char *)((char *)t19 + 0x88);
            if (t29 == 2) {
                v3 = ISFS_OpenAsync((int)((char *)t19 + 0x48), 2, (int)nandSafeOpenCallback, (int)a1);
            } else if (t29 == 3) {
                v3 = ISFS_OpenAsync((int)((char *)t19 + 0x48), 3, (int)nandSafeOpenCallback, (int)a1);
            } else {
                v3 = -117;
            }
        } else if (t23 == 6) {
            *(int *)t19 = a0;
            *(unsigned char *)((char *)t19 + 0x89) = 5;
            *(int *)((char *)a1 + 0x7c) = 7;
            int t30 = *(int *)((char *)a1 + 0x80);
            int t31 = *(int *)((char *)t19 + 0x4);
            int t32 = *(int *)((char *)a1 + 0x84);
            v3 = ISFS_ReadAsync(t31, t30, t32, (int)nandSafeOpenCallback, (int)a1);
        } else if (t23 == 7) {
            int t33 = *(int *)((char *)t19 + 0x4);
            int t34 = *(int *)((char *)a1 + 0x80);
            int t35 = *(int *)((char *)a1 + 0x84);
            v3 = ISFS_ReadAsync(t33, t34, t35, (int)nandSafeOpenCallback, (int)a1);
        } else if (t23 == 8) {
            if (a0 > 0) {
                *(int *)((char *)a1 + 0x7c) = 6;
                int t36 = *(int *)((char *)a1 + 0x80);
                int t37 = *(int *)t19;
                v3 = ISFS_WriteAsync(t37, t36, a0, (int)nandSafeOpenCallback, (int)a1);
            } else if (!a0) {
                int t38 = *(int *)t19;
                v3 = ISFS_SeekAsync(t38, 0, 0, (int)nandSafeOpenCallback, (int)a1);
            }
        } else if (t23 == 9) {
            if (!a0) {
                if (!*(int *)((char *)a1 + 0xb8)) {
                    *(unsigned char *)((char *)t19 + 0x8a) = 3;
                } else {
                    *(unsigned char *)((char *)t19 + 0x8a) = 5;
                }
                nandConvertErrorCode(0);
                (*(int (**)())((char *)a1 + 0x4))();
                return;
            }
            nandConvertErrorCode(a0);
            (*(void (**)())((char *)a1 + 0x4))();
            return;
        }
        if (v3) {
            nandConvertErrorCode(v3);
            (*(int (**)())((char *)a1 + 0x4))();
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x80319E30, size 0x98. Compiles, but does not match the original code.
void nandReadOpenCallback(int a0, void *a1) {
    if (a0 >= 0) {
        *(int *)*(void **)((char *)a1 + 0x8) = a0;
        *(unsigned char *)((char *)*(void **)((char *)a1 + 0x8) + 0x89) = 2;
        if (!*(int *)((char *)a1 + 0xb8)) {
            *(unsigned char *)((char *)*(void **)((char *)a1 + 0x8) + 0x8a) = 3;
        } else {
            *(unsigned char *)((char *)*(void **)((char *)a1 + 0x8) + 0x8a) = 5;
        }
        (*(int (**)(int, void *))((char *)a1 + 0x4))(0, a1);
    } else {
        nandConvertErrorCode(a0);
        (*(void (**)())((char *)a1 + 0x4))();
    }
}
#endif

// 0x80319EC8, size 0x8
void NANDSimpleSafeCloseAsync(void *a0, void *a1, void *a2) {
    nandSafeCloseAsync(a0, (int)a1, a2, 1);
}

// 0x80319ED0, size 0xFC
int nandSafeCloseAsync(void *a0, int a1, void *a2, int a3) {
    if (!nandIsInitialized()) {
        return -128;
    }
    if (*(unsigned char *)((char *)a0 + 0x8a) != 3 || a3) {
        if (*(unsigned char *)((char *)a0 + 0x8a) != 5 || !a3) {
            return -8;
        }
    }
    *(int *)((char *)a2 + 0xb8) = a3;
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x88);
    int v2;
    if (t1 == 1) {
        *(void **)((char *)a2 + 0x8) = a0;
        *(int *)((char *)a2 + 0x4) = a1;
        int t2 = *(int *)a0;
        v2 = ISFS_CloseAsync(t2, (int)nandReadCloseCallback, (int)a2);
    } else {
        int v1;
        if ((unsigned char)(t1 + 254) <= 1) {
            *(void **)((char *)a2 + 0x8) = a0;
            *(int *)((char *)a2 + 0x4) = a1;
            *(int *)((char *)a2 + 0x7c) = 10;
            int t4 = *(int *)a0;
            v1 = ISFS_CloseAsync(t4, (int)nandSafeCloseCallback, (int)a2);
        } else {
            v1 = -101;
        }
        v2 = v1;
    }
    return nandConvertErrorCode(v2);
}

#ifdef NON_MATCHING
// 0x80319FCC, size 0x1C4. Compiles, but does not match the original code.
void nandSafeCloseCallback(int a0, void *a1) {
    int tmp1[17];
    if (!a0) {
        int v2 = -117;
        void *t1 = *(void **)((char *)a1 + 0x8);
        if (*(int *)((char *)a1 + 0x7c) == 12) {
            *(unsigned char *)((char *)t1 + 0x89) = 8;
        }
        if (*(int *)((char *)a1 + 0x7c) == 12 && *(int *)((char *)a1 + 0xb8)) {
            *(int *)((char *)a1 + 0x7c) += 2;
        } else {
            (*(int *)((char *)a1 + 0x7c))++;
        }
        int t2 = *(int *)((char *)a1 + 0x7c);
        if (t2 == 11) {
            *(unsigned char *)((char *)t1 + 0x89) = 6;
            int t3 = *(int *)((char *)t1 + 0x4);
            v2 = ISFS_CloseAsync(t3, (int)nandSafeCloseCallback, (int)a1);
        } else if (t2 == 12) {
            *(unsigned char *)((char *)t1 + 0x89) = 7;
            v2 = ISFS_RenameAsync((int)((char *)t1 + 0x48), (int)((char *)t1 + 0x8), (int)nandSafeCloseCallback, (int)a1);
        } else if (t2 == 13) {
            tmp1[0] = 0;
            tmp1[1] = 0;
            tmp1[2] = 0;
            tmp1[3] = 0;
            tmp1[4] = 0;
            tmp1[5] = 0;
            tmp1[6] = 0;
            tmp1[7] = 0;
            tmp1[8] = 0;
            tmp1[9] = 0;
            tmp1[10] = 0;
            tmp1[11] = 0;
            tmp1[12] = 0;
            tmp1[13] = 0;
            tmp1[14] = 0;
            tmp1[15] = 0;
            nandGetParentDirectory((int)tmp1, (int)((char *)t1 + 0x48));
            v2 = ISFS_DeleteAsync((int)tmp1, (int)nandSafeCloseCallback, (int)a1);
        } else if (t2 == 14) {
            if (!*(int *)((char *)a1 + 0xb8)) {
                *(unsigned char *)((char *)t1 + 0x89) = 9;
            }
            *(unsigned char *)((char *)t1 + 0x8a) = 4;
            nandConvertErrorCode(a0);
            (*(void (**)())((char *)a1 + 0x4))();
            return;
        }
        if (v2) {
            nandConvertErrorCode(v2);
            (*(int (**)())((char *)a1 + 0x4))();
        }
    } else {
        nandConvertErrorCode(a0);
        (*(void (**)())((char *)a1 + 0x4))();
    }
}
#endif

#ifdef NON_MATCHING
// 0x8031A190, size 0x5C. Compiles, but does not match the original code.
void nandReadCloseCallback(int a0, void *a1) {
    if (!a0) {
        *(unsigned char *)((char *)*(void **)((char *)a1 + 0x8) + 0x89) = 7;
        *(unsigned char *)((char *)*(void **)((char *)a1 + 0x8) + 0x8a) = 4;
    }
    nandConvertErrorCode(a0);
    (*(void (**)())((char *)a1 + 0x4))();
}
#endif

#ifdef NON_MATCHING
// 0x8031A1EC, size 0x5C. Compiles, but does not match the original code.
void nandCloseCallback(int a0, void *a1) {
    if (!a0) {
        *(unsigned char *)((char *)*(void **)((char *)a1 + 0x8) + 0x89) = 7;
        *(unsigned char *)((char *)*(void **)((char *)a1 + 0x8) + 0x8a) = 2;
    }
    nandConvertErrorCode(a0);
    (*(void (**)())((char *)a1 + 0x4))();
}
#endif

// 0x8031A248, size 0x84, TODO: NANDSimpleSafeCancelAsync
#ifdef NON_MATCHING
// 0x8031A2CC, size 0x290. Compiles, but does not match the original code.
void nandSimpleSafeCancelCallback(int a0, void *a1) {
    void *t1 = *(void **)((char *)a1 + 0x8);
    if (a0 < 0) {
        nandConvertErrorCode(a0);
        (*(void (**)())((char *)a1 + 0x4))();
    }
    if (*(unsigned char *)((char *)a1 + 0x1e) != 64) {
        *(unsigned char *)((char *)t1 + 0x89) = *(unsigned char *)((char *)a1 + 0x1e);
    }
    unsigned char t2 = *(unsigned char *)((char *)t1 + 0x88);
    if (t2 == 1) {
        unsigned char t3 = *(unsigned char *)((char *)t1 + 0x89);
        if (!t3) {
            (*(void (**)(int, void *))((char *)a1 + 0x4))(0, a1);
            return;
        }
        if (t3 != 2) {
            (*(int (**)(int, void *))((char *)a1 + 0x4))(-8, a1);
            return;
        }
        *(unsigned char *)((char *)a1 + 0x1e) = 0;
        int t4 = *(int *)t1;
        int t5 = ISFS_CloseAsync(t4, (int)nandSimpleSafeCancelCallback, (int)a1);
        if (t5) {
            nandConvertErrorCode(t5);
            (*(void (**)())((char *)a1 + 0x4))();
        }
    } else if ((unsigned char)(t2 + 254) <= 1) {
        if (*(unsigned char *)((char *)t1 + 0x89) == 8) {
            (*(void (**)(int, void *))((char *)a1 + 0x4))(-8, a1);
        }
        if (*(unsigned char *)((char *)t1 + 0x89) == 7) {
            *(unsigned char *)((char *)a1 + 0x1e) = 0;
            int t6 = ISFS_DeleteAsync((int)((char *)t1 + 0x48), (int)nandSimpleSafeCancelCallback, (int)a1);
            if (t6) {
                nandConvertErrorCode(t6);
                (*(void (**)())((char *)a1 + 0x4))();
            }
        }
        if (*(unsigned char *)((char *)t1 + 0x89) == 6) {
            *(unsigned char *)((char *)a1 + 0x1e) = 2;
            int t7 = ISFS_DeleteAsync((int)((char *)t1 + 0x48), (int)nandSimpleSafeCancelCallback, (int)a1);
            if (t7) {
                nandConvertErrorCode(t7);
                (*(void (**)())((char *)a1 + 0x4))();
            }
        }
        if (*(unsigned char *)((char *)t1 + 0x89) == 5) {
            *(unsigned char *)((char *)a1 + 0x1e) = 4;
            int t8 = *(int *)t1;
            int t9 = ISFS_CloseAsync(t8, (int)nandSimpleSafeCancelCallback, (int)a1);
            if (t9) {
                nandConvertErrorCode(t9);
                (*(void (**)())((char *)a1 + 0x4))();
            }
        }
        if (*(unsigned char *)((char *)t1 + 0x89) == 4) {
            *(unsigned char *)((char *)a1 + 0x1e) = 2;
            int t10 = ISFS_DeleteAsync((int)((char *)t1 + 0x48), (int)nandSimpleSafeCancelCallback, (int)a1);
            if (t10) {
                nandConvertErrorCode(t10);
                (*(void (**)())((char *)a1 + 0x4))();
            }
        }
        if (*(unsigned char *)((char *)t1 + 0x89) == 2) {
            *(unsigned char *)((char *)a1 + 0x1e) = 0;
            int t11 = *(int *)((char *)t1 + 0x4);
            int t12 = ISFS_CloseAsync(t11, (int)nandSimpleSafeCancelCallback, (int)a1);
            if (t12) {
                nandConvertErrorCode(t12);
                (*(void (**)())((char *)a1 + 0x4))();
            }
        }
        if (*(unsigned char *)((char *)t1 + 0x89) <= 1) {
            (*(void (**)(int, void *))((char *)a1 + 0x4))(0, a1);
        }
    }
}
#endif
