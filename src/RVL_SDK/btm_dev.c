// btm_dev.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
extern int btm_cb[];
int memcmp(const void *, const void *, unsigned long);
#ifdef NON_MATCHING
void *btm_find_oldest_dev(void);
void *btm_sec_alloc_dev(int a0);
typedef struct xE136 { char b[136]; } xE136;
typedef struct xS136_2dce { char p0[118]; unsigned char x76; char p77[17]; } xS136_2dce;
int BTM_DeleteStoredLinkKey(int, int);
int BTM_GetHCIConnHandle(int);
void *BTM_InqDbRead(void *);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
char *strncpy(char *, const char *, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x802D74F8, size 0x188. Compiles, but does not match the original code.
int BTM_SecAddDevice(int a0, int a1, void *a2, int a3, void *a4, int a5) {
    int v1;
    char *v2;
    void *t1;
    int t2;
    v1 = 0;
    do {
        if (((xS136_2dce *)(btm_cb + 1996))[v1].x76 & 128) {
            if (!memcmp((const void *)((char *)&((xE136 *)(btm_cb + 1996 + 7))[v1]), (const void *)a0, 6)) {
                v2 = ((char *)&((xE136 *)(btm_cb + 1996))[v1]);
                goto lab6_1;
            }
        }
        v1++;
    } while (v1 < 16);
    v2 = 0;
    lab6_1:;
    if (!v2) {
        t1 = btm_sec_alloc_dev(a0);
        v2 = (char *)t1;
        if (!t1) {
            return 0;
        }
    } else {
        t2 = btm_cb[1629];
        *(int *)((char *)v2 + 0xc) = t2;
        btm_cb[1629] = *(int *)((char *)v2 + 0xc) + 1;
    }
    if (a1) {
        memcpy(v2 + 34, (const void *)a1, 3);
    }
    memset(v2 + 53, 0, 65);
    if (a2 && *(unsigned char *)a2) {
        v2[118] |= 8;
        strncpy(v2 + 53, (const char *)a2, 64);
    }
    if (a3) {
        memcpy(v2 + 119, (const void *)a3, 8);
    } else {
        memset(v2 + 119, 0, 8);
    }
    *(int *)((char *)v2 + 0x10) = *(int *)a4;
    *(int *)((char *)v2 + 0x14) = *(int *)((char *)a4 + 0x4);
    if (a5) {
        v2[118] |= 16;
        memcpy(v2 + 37, (const void *)a5, 16);
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x802D7680, size 0xAC. Compiles, but does not match the original code.
int BTM_SecDeleteDevice(int a0) {
    int v2;
    int t1;
    int *v1;
    v1 = btm_cb + 1996;
    v2 = 0;
    do {
        if (*(unsigned char *)((char *)v1 + 0x76) & 128) {
            if (!memcmp(v1 + 7, (const void *)a0, 6)) {
                goto lab6_1;
            }
        }
        t1 = v2 + 1;
        v1 += 34;
        v2 = t1;
    } while (v2 < 16);
    v1 = 0;
    lab6_1:;
    if (!v1) {
        return 0;
    }
    *(unsigned char *)((char *)v1 + 0x76) = 0;
    BTM_DeleteStoredLinkKey(a0, 0);
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x802D772C, size 0xA0. Compiles, but does not match the original code.
int BTM_SecReadDevName(int a0) {
    int v2;
    int t1;
    int *v1;
    void *v3;
    v1 = btm_cb + 1996;
    v2 = 0;
    do {
        if (*(unsigned char *)((char *)v1 + 0x76) & 128) {
            if (!memcmp(v1 + 7, (const void *)a0, 6)) {
                goto lab6_1;
            }
        }
        t1 = v2 + 1;
        v1 += 34;
        v2 = t1;
    } while (v2 < 16);
    v1 = 0;
    lab6_1:;
    v3 = 0;
    if (v1) {
        v3 = ((char *)v1 + 0x35);
    }
    return (int)v3;
}
#endif

#ifdef NON_MATCHING
// 0x802D77CC, size 0x120. Compiles, but does not match the original code.
void *btm_sec_alloc_dev(int a0) {
    char *v1 = 0;
    for (int v2 = 0; v2 < 16; v2++) {
        if (!(*(unsigned char *)((char *)&((xE136 *)btm_cb)[v2] + 0x1fa6) & 128)) {
            v1 = ((char *)&((xE136 *)(btm_cb + 1996))[v2]);
            v2 = (int)((char *)&((xE136 *)btm_cb)[v2]);
            break;
        }
    }
    if (!v1) {
        v1 = (char *)btm_find_oldest_dev();
    }
    memset(v1, 0, 136);
    v1[118] = 128;
    v1[133] = 0;
    void *t1 = BTM_InqDbRead((void *)a0);
    if (t1) {
        memcpy(v1 + 34, (const void *)((char *)t1 + 0x8), 3);
    } else {
        memcpy(v1 + 34, (const void *)((char *)btm_cb + 0x27ba), 3);
    }
    memcpy(v1 + 28, (const void *)a0, 6);
    *(unsigned short *)((char *)v1 + 0x18) = BTM_GetHCIConnHandle(a0);
    int t2 = btm_cb[1629];
    *(int *)((char *)v1 + 0xc) = t2;
    btm_cb[1629] = *(int *)((char *)v1 + 0xc) + 1;
    return v1;
}
#endif

#ifdef NON_MATCHING
// 0x802D78EC, size 0xB8. Compiles, but does not match the original code.
void *btm_find_dev_by_handle(int a0) {
    int v1 = a0;
    int *v2 = btm_cb + 1996;
    int v3 = 0;
    for (int i1 = 0; i1 < 4; i1++) {
        if (*(unsigned char *)((char *)v2 + 0x76) & 128 && *(unsigned short *)((char *)v2 + 0x18) == (unsigned int)v1) {
            return v2;
        } else {
            if (*(unsigned char *)((char *)v2 + 0xfe) & 128 && *(unsigned short *)((char *)v2 + 0x3a) == (unsigned int)v1) {
                return v2 + 34;
            } else {
                if (*(unsigned char *)((char *)v2 + 0x120) & 128 && *(unsigned short *)((char *)v2 + 0x5c) == (unsigned int)v1) {
                    return v2 + 34 + 34;
                } else {
                    if (!(*(unsigned char *)((char *)v2 + 0x142) & 128) || *(unsigned short *)((char *)v2 + 0x7e) != (unsigned int)v1) {
                    }
                }
            }
            v2 = v2 + 34 + 34 + 34 + 34;
            v3 += 3;
        }
        return 0;
                    }
                    return v2 + 34 + 34 + 34;
}
#endif

// 0x802D79A4, size 0x88
int btm_find_dev(int a0) {
    int v1 = 0;
    int *v2 = btm_cb + 1996;
    do {
        if (*(unsigned char *)((char *)v2 + 0x76) & 128) {
            if (!memcmp(v2 + 7, (const void *)a0, 6)) {
                return (int)v2;
            }
        }
        int t1 = v1 + 1;
        v1 = t1;
        v2 += 34;
    } while (v1 < 16);
    return 0;
}

#ifdef NON_MATCHING
// 0x802D7A2C, size 0x198. Compiles, but does not match the original code.
void *btm_find_oldest_dev(void) {
    int *v1 = btm_cb + 1996;
    int *v2 = btm_cb + 1996;
    int v3 = -1;
    int v4 = 0;
    for (int i1 = 0; i1 < 4; i1++) {
        int *v5;
        int v6;
        if (*(unsigned char *)((char *)v2 + 0x76) & 128 && !(*(unsigned char *)((char *)v2 + 0x76) & 16) && (unsigned int)v2[3] < v3) {
            v5 = v2;
            v6 = v2[3];
        } else {
            v5 = v1;
            v6 = v3;
        }
        int *v7;
        int v8;
        if (*(unsigned char *)((char *)v2 + 0xfe) & 128 && !(*(unsigned char *)((char *)v2 + 0xfe) & 16) && (unsigned int)*(int *)((char *)v2 + 0x2e) < v6) {
            v7 = v2 + 34;
            v8 = *(int *)((char *)v2 + 0x2e);
        } else {
            v7 = v5;
            v8 = v6;
        }
        int *v9;
        int v10;
        if (*(unsigned char *)((char *)v2 + 0x120) & 128 && !(*(unsigned char *)((char *)v2 + 0x120) & 16) && (unsigned int)v2[20] < v8) {
            v9 = v2 + 34 + 34;
            v10 = v2[20];
        } else {
            v9 = v7;
            v10 = v8;
        }
        int *v11;
        int v12;
        if (*(unsigned char *)((char *)v2 + 0x142) & 128 && !(*(unsigned char *)((char *)v2 + 0x142) & 16) && (unsigned int)*(int *)((char *)v2 + 0x72) < v10) {
            v11 = v2 + 34 + 34 + 34;
            v12 = *(int *)((char *)v2 + 0x72);
        } else {
            v11 = v9;
            v12 = v10;
        }
        v1 = v11;
        v2 = v2 + 34 + 34 + 34 + 34;
        v3 = v12;
        v4 += 3;
    }
    if ((unsigned int)v3 != 0xffffffff) {
        return v1;
    }
    int *v13 = v1;
    int *v14 = btm_cb + 1996;
    int v15 = 0;
    int v16 = v3;
    for (int i2 = 0; i2 < 4; i2++) {
        int *v17;
        int v18;
        if (*(unsigned char *)((char *)v14 + 0x76) & 128 && (unsigned int)v14[3] < v16) {
            v17 = v14;
            v18 = v14[3];
        } else {
            v17 = v13;
            v18 = v16;
        }
        int *v19;
        int v20;
        if (*(unsigned char *)((char *)v14 + 0xfe) & 128 && (unsigned int)*(int *)((char *)v14 + 0x2e) < v18) {
            v19 = v14 + 34;
            v20 = *(int *)((char *)v14 + 0x2e);
        } else {
            v19 = v17;
            v20 = v18;
        }
        int *v21;
        int v22;
        if (*(unsigned char *)((char *)v14 + 0x120) & 128 && (unsigned int)v14[20] < v20) {
            v21 = v14 + 34 + 34;
            v22 = v14[20];
        } else {
            v21 = v19;
            v22 = v20;
        }
        int *v23;
        int v24;
        if (*(unsigned char *)((char *)v14 + 0x142) & 128 && (unsigned int)*(int *)((char *)v14 + 0x72) < v22) {
            v23 = v14 + 34 + 34 + 34;
            v24 = *(int *)((char *)v14 + 0x72);
        } else {
            v23 = v21;
            v24 = v22;
        }
        v13 = v23;
        v14 = v14 + 34 + 34 + 34 + 34;
        v15 += 3;
        v16 = v24;
    }
    return v13;
}
#endif
