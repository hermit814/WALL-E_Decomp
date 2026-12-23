// NANDCore.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int nandConvertErrorCode(int a0);
int nandGetType(void *a0, void *a1, void *a2, int a3, int a4);
void nandShutdownCallback(int a0, int a1);
void ISFS_ShutdownAsync(int, int);
long long OSGetTime(void);
void *memset(void *, int, unsigned long);
extern int s_homeDir[];
extern int s_libState;
char *strcpy(char *, const char *);
unsigned long strlen(const char *);
int strncmp(const char *, const char *, unsigned long);
char *strncpy(char *, const char *, unsigned long);
int wcscmp(int, int);
void wcsncpy(int, int, int);
#ifdef NON_MATCHING
void nandConvertPath(int a0, int a1, int a2);
void nandGetHeadToken(int a0, void *a1, const void *a2);
void nandGetTypeCallback(int a0, void *a1);
void nandRemoveTailToken(void *a0, void *a1);
void nandReportErrorCode(void);
typedef struct xS8_3ccd { int x0; char p4[4]; } xS8_3ccd;
int ISFS_ReadDir(int, int, void *);
void ISFS_ReadDirAsync(int, int, void *, int, int);
int NANDLoggingAddMessageAsync(int, const char *, ...);
void OSReport(const char *, ...);
extern int s_currentDir[];
int sprintf(char *, const char *, ...);
int strcmp(const char *, const char *);
#endif

#ifdef NON_MATCHING
// 0x8031A55C, size 0xD4. Compiles, but does not match the original code.
void nandRemoveTailToken(void *a0, void *a1) {
    if (*(unsigned char *)a1 == '/' && !*(char *)((char *)a1 + 0x1)) {
        *(unsigned char *)a0 = 47;
        *(unsigned char *)((char *)a0 + 0x1) = 0;
        return;
    }
    int t1 = strlen((const char *)a1) - 1;
    int t2 = t1 + 1;
    int v1 = t1;
    char *v2 = ((char *)a1 + t1);
    int i;
    for (i = 0; i < t2; i++) {
        if (*v2 == 47) {
            if (v1) {
                char *t3 = strncpy((char *)a0, (const char *)a1, v1);
                ((unsigned char *)a0)[v1] = 0;
                v2 = t3;
                break;
            }
            *(unsigned char *)a0 = 47;
            *(unsigned char *)((char *)a0 + 0x1) = 0;
            v2 = (char *)47;
            break;
        }
        v1--;
        v2--;
    }
}
#endif

// 0x8031A630, size 0xD4
void nandGetHeadToken(int a0, void *a1, const void *a2) {
    for (unsigned int v1 = 0; v1 <= strlen((const char *)a2); v1++) {
        char *t1 = (char *)a2;
        if (t1[v1] == 47) {
            strncpy((char *)a0, (const char *)a2, v1);
            ((unsigned char *)a0)[v1] = 0;
            if (!*(char *)(v1 + 0x1 + t1)) {
                *(unsigned char *)a1 = 0;
                break;
            }
            strcpy((char *)a1, (const char *)(t1 + 1 + v1));
            break;
        }
        if (!t1[v1]) {
            strncpy((char *)a0, (const char *)a2, v1);
            *(unsigned char *)a1 = ((unsigned char *)a0)[v1] = 0;
            break;
        }
    }
}

#ifdef NON_MATCHING
// 0x8031A704, size 0x98. Compiles, but does not match the original code.
void nandGetRelativeName(int a0, int a1) {
    if (!strcmp("/", (const char *)a1)) {
        strcpy((char *)a0, "");
        return;
    }
    unsigned long t1 = strlen((const char *)a1);
    int v1 = t1 - 1;
    int v2 = a1 + (t1 - 1);
    int i;
    for (i = 0; i < (int)(t1 - 1 + 1); i++) {
        if (*(unsigned char *)v2 == '/') {
            break;
        }
        v1--;
        v2--;
    }
    strcpy((char *)a0, (const char *)(a1 + v1 + 1));
}
#endif

#ifdef NON_MATCHING
// 0x8031A79C, size 0x13C. Compiles, but does not match the original code.
void nandConvertPath(int a0, int a1, int a2) {
    int tmp1[32];
    int tmp2[32];
    int tmp3[32];
    int tmp4;
    if (!(int)strlen((const char *)a2)) {
        strcpy((char *)a0, (const char *)a1);
        return;
    }
    nandGetHeadToken((int)&tmp4, tmp3, (void *)a2);
    if (!strcmp((const char *)&tmp4, ".")) {
        nandConvertPath(a0, a1, (int)tmp3);
        return;
    }
    if (!strcmp((const char *)&tmp4, "..")) {
        nandRemoveTailToken(tmp2, (void *)a1);
        nandConvertPath(a0, (int)tmp2, (int)tmp3);
        return;
    }
    if (*((char *)&tmp4)) {
        if (!strcmp((const char *)a1, "/")) {
            sprintf((char *)tmp1, "/%s", &tmp4);
        } else {
            sprintf((char *)tmp1, "%s/%s", a1, &tmp4);
        }
        nandConvertPath(a0, (int)tmp1, (int)tmp3);
        return;
    }
    strcpy((char *)a0, (const char *)a1);
}
#endif

// 0x8031A8D8, size 0x34
int nandIsPrivatePath(int a0) {
    return strncmp((const char *)a0, "/shared2", 8) == 0;
}

// 0x8031A90C, size 0x58
int nandIsUnderPrivatePath(void *a0) {
    if (!strncmp((const char *)a0, "/shared2/", 9) && !!*(char *)((char *)a0 + 0x9)) {
        return 1;
    }
    return 0;
}

// 0x8031A964, size 0x14
int nandIsInitialized(void) {
    return s_libState == 2;
}

// 0x8031A978, size 0x4
void nandReportErrorCode(void) {
}

#ifdef NON_MATCHING
// 0x8031A97C, size 0x160. Compiles, but does not match the original code.
int nandConvertErrorCode(int a0) {
    char tmp1[128];
    char tmp2[124];
    int tmp3;
    hkVector4 tmp4[27];
    int arr_3094[82] = { 0, 0, -102, -1, -103, -4, -114, -5, -105, -6, -116, -15, -101, -8, -108, -9, -109, -10, -107, -11, -110, -16, -106, -12, -115, -13, -104, -64, -111, -14, -117, -64, -118, -3, -119, -128, -1, -1, -2, -6, -3, -64, -4, -8, -5, -64, -6, -12, -7, -64, -8, -3, -9, -64, -10, -64, -11, -64, -12, -5, -13, -64, -14, -64, -15, -64, -16, -64, -17, -64, -18, -64, -19, -64, -20, -64, -21, -64, -22, -2, -23, -64 };
    int i;
    for (i = 0; i < 41; i++) {
        (&tmp3)[1] = arr_3094[0];
        *(int *)((char *)&tmp3 + 0x2) = arr_3094[1];
    }
    if (a0 >= 0) {
        return a0;
    }
    int i1;
    for (i1 = 0; i1 < 41; i1++) {
        if (a0 == ((xS8_3ccd *)tmp4)[i1].x0) {
            switch (a0) {
            case -117:
            case -116:
            case -114:
            case -12:
            case -9:
                sprintf(tmp2, "ISFS error code: %d", a0);
                NANDLoggingAddMessageAsync(0, tmp2);
                break;
            }
            nandReportErrorCode(a0);
            return ((int *)tmp4)[i1 * 2 + 1];
        }
    }
    OSReport("CAUTION!  Unexpected error code [%d] was found.\n", a0);
    sprintf(tmp1, "ISFS unexpected error code: %d", a0);
    NANDLoggingAddMessageAsync(0, tmp1);
    nandReportErrorCode(a0);
    return -64;
}
#endif

#ifdef NON_MATCHING
// 0x8031AADC, size 0xC8. Compiles, but does not match the original code.
void nandGenerateAbsPath(int a0, void *a1) {
    if (!(int)strlen((const char *)a1)) {
        strcpy((char *)a0, "");
    } else {
        int v1;
        if ((int)*(unsigned char *)a1 == 47) {
            v1 = 0;
        } else {
            v1 = 1;
        }
        if (v1) {
            nandConvertPath(a0, (int)s_currentDir, (int)a1);
        } else {
            strcpy((char *)a0, (const char *)a1);
            unsigned long t1 = strlen((const char *)a0);
            if ((int)t1 && (int)*(unsigned char *)((char *)(t1 + a0) - 0x1) == 47 && t1 - 1) {
                *(unsigned char *)((char *)(t1 + a0) - 0x1) = 0;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8031ABA4, size 0xA4. Compiles, but does not match the original code.
void nandGetParentDirectory(int a0, int a1) {
    unsigned long t1 = strlen((const char *)a1);
    unsigned long v1 = t1;
    unsigned int v2 = a1 + t1;
    int i;
    for (i = 0; i < t1 + 1; i++) {
        if ((int)*(unsigned char *)v2 == 47) {
            break;
        }
        v1--;
        v2--;
    }
    if (!v1) {
        strcpy((char *)a0, "/");
        return;
    }
    strncpy((char *)a0, (const char *)a1, v1);
    ((unsigned char *)a0)[v1] = 0;
}
#endif

// 0x8031AC48, size 0x12C, TODO: NANDInit
// 0x8031AD74, size 0xCC
int nandOnShutdown(int a0, int a1) {
    int tmp1;
    if (!a0) {
        if ((unsigned int)a1 == 2) {
            tmp1 = 0;
            long long t1 = OSGetTime();
            ISFS_ShutdownAsync((int)nandShutdownCallback, (int)&tmp1);
            while ((long long)(OSGetTime() - t1) / (long long)(((unsigned int)*(int *)0x800000f8 >> 2) / 1000) < 500) {
                if (tmp1) {
                    break;
                }
            }
        }
        return 1;
    }
    return 1;
}

// 0x8031AE40, size 0xC
void nandShutdownCallback(int a0, int a1) {
    *(int *)a1 = 1;
}

#ifdef NON_MATCHING
// 0x8031AE4C, size 0x54. Compiles, but does not match the original code.
int NANDGetHomeDir(char *a0) {
    int v1;
    if (s_libState == 2) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (!v1) {
        return -128;
    }
    strcpy(a0, (const char *)s_homeDir);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x8031AEA0, size 0x3C. Compiles, but does not match the original code.
void nandCallback(int a0, void *a1) {
    nandConvertErrorCode(a0);
    (*(void (**)())((char *)a1 + 0x4))();
}
#endif

#ifdef NON_MATCHING
// 0x8031AEDC, size 0x2D4. Compiles, but does not match the original code.
int nandGetType(void *a0, void *a1, void *a2, int a3, int a4) {
    if (!(int)strlen((const char *)a0)) {
        return;
    }
    if (a3) {
        if (!(int)strlen((const char *)a0)) {
            strcpy(((char *)a2 + 0x34), "");
        } else {
            int v3;
            if ((int)*(unsigned char *)a0 == 47) {
                v3 = 0;
            } else {
                v3 = 1;
            }
            if (v3) {
                nandConvertPath((int)((char *)a2 + 0x34), (int)s_currentDir, (int)a0);
            } else {
                strcpy(((char *)a2 + 0x34), (const char *)a0);
                unsigned long t1 = strlen((const char *)((char *)a2 + 0x34));
                if ((int)t1 && (int)*(unsigned char *)((char *)a2 + t1 + 0x33) == 47 && t1 - 1) {
                    *(unsigned char *)((char *)a2 + t1 + 0x33) = 0;
                }
            }
        }
        if (!a4) {
            int v4;
            if (!strncmp((const char *)((char *)a2 + 0x34), "/shared2/", 9) && *(char *)((char *)a2 + 0x3d)) {
                v4 = 1;
            } else {
                v4 = 0;
            }
            if (v4) {
                return;
            }
            *(void **)((char *)a2 + 0x88) = a1;
            ISFS_ReadDirAsync((int)((char *)a2 + 0x34), 0, (void *)((char *)a2 + 0x30), (int)nandGetTypeCallback, (int)a2);
            return;
        }
        *(void **)((char *)a2 + 0x88) = a1;
        ISFS_ReadDirAsync((int)((char *)a2 + 0x34), 0, (void *)((char *)a2 + 0x30), (int)nandGetTypeCallback, (int)a2);
        return;
    }
    int tmp2[19];
    tmp2[0] = 0;
    tmp2[1] = 0;
    tmp2[2] = 0;
    tmp2[3] = 0;
    tmp2[4] = 0;
    tmp2[5] = 0;
    tmp2[6] = 0;
    tmp2[7] = 0;
    tmp2[8] = 0;
    tmp2[9] = 0;
    tmp2[10] = 0;
    tmp2[11] = 0;
    tmp2[12] = 0;
    tmp2[13] = 0;
    tmp2[14] = 0;
    tmp2[15] = 0;
    if (!(int)strlen((const char *)a0)) {
        strcpy((char *)tmp2, "");
    } else {
        int v5;
        if ((int)*(unsigned char *)a0 == 47) {
            v5 = 0;
        } else {
            v5 = 1;
        }
        if (v5) {
            nandConvertPath((int)tmp2, (int)s_currentDir, (int)a0);
        } else {
            strcpy((char *)tmp2, (const char *)a0);
            unsigned long t2 = strlen((const char *)tmp2);
            if ((int)t2 && (int)*(unsigned char *)((char *)tmp2 + t2 - 0x1) == 47 && t2 - 1) {
                *(unsigned char *)((char *)tmp2 + t2 - 0x1) = 0;
            }
        }
    }
    if (!a4) {
        int v6;
        if (!strncmp((const char *)tmp2, "/shared2/", 9) && *(char *)((char *)tmp2 + 0x9)) {
            v6 = 1;
        } else {
            v6 = 0;
        }
        if (v6) {
            return;
        }
    }
    int tmp1;
    tmp1 = 0;
    int t3 = ISFS_ReadDir((int)tmp2, 0, &tmp1);
    if (!t3 || t3 == -102) {
        *(unsigned char *)a1 = 2;
        return;
    }
    char *v7;
    if (t3 == -101) {
        *(unsigned char *)a1 = 1;
        v7 = 0;
    } else {
        v7 = (char *)t3;
    }
}
#endif

// 0x8031B1B0, size 0x48
long NANDGetTypeAsync(const char *a0, void *a1, void *a2, void *a3) {
    if (s_libState != 2) {
        return -128;
    }
    *(void **)((char *)a3 + 0x4) = a2;
    int t1 = nandGetType((void *)a0, a1, a3, 1, 0);
    return nandConvertErrorCode(t1);
}

// 0x8031B1F8, size 0x48
int NANDPrivateGetTypeAsync(int a0, int a1, int a2, void *a3) {
    if (s_libState != 2) {
        return -128;
    }
    *(int *)((char *)a3 + 0x4) = a2;
    int t1 = nandGetType((void *)a0, (void *)a1, a3, 1, 1);
    return nandConvertErrorCode(t1);
}

#ifdef NON_MATCHING
// 0x8031B240, size 0x78. Compiles, but does not match the original code.
void nandGetTypeCallback(int a0, void *a1) {
    int v2;
    if (a0 && a0 != -102) {
        int v1;
        if (a0 == -101) {
            *(unsigned char *)*(void **)((char *)a1 + 0x88) = 1;
            v1 = 0;
        } else {
            v1 = a0;
        }
        v2 = v1;
    } else {
        *(unsigned char *)*(void **)((char *)a1 + 0x88) = 2;
        v2 = 0;
    }
    nandConvertErrorCode(v2);
    (*(void (**)())((char *)a1 + 0x4))();
}
#endif

// 0x8031B2B8, size 0xC
int nandGetHomeDir(void) {
    return (int)s_homeDir;
}

// 0x8031B2C4, size 0xDC
void NANDInitBanner(void *a0, unsigned long a1, const void *a2, const void *a3) {
    memset(a0, 0, 61600);
    *(int *)((char *)a0 + 0x4) = a1;
    *(int *)a0 = 0x5749424e;
    if (!wcscmp((int)a2, (int)"")) {
        wcsncpy((int)((char *)a0 + 0x20), (int)"\000 \000", 32);
    } else {
        wcsncpy((int)((char *)a0 + 0x20), (int)a2, 32);
    }
    if (!wcscmp((int)a3, (int)"")) {
        wcsncpy((int)((char *)a0 + 0x60), (int)"\000 \000", 32);
    } else {
        wcsncpy((int)((char *)a0 + 0x60), (int)a3, 32);
    }
}
