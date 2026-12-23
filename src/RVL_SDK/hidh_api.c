// hidh_api.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void hidh_search_callback(int a0);
typedef struct xE52 { char b[52]; } xE52;
typedef struct xS52_703e { unsigned char x0; char p1[9]; unsigned char xa; char pb[1]; unsigned char xc; char pd[39]; } xS52_703e;
void GKI_freebuf(void *);
void LogMsg_0(int, int);
void LogMsg_1(int, int, int);
int SDP_InitDiscoveryDb(void *, int, int, void *, int, void *);
int SDP_ServiceSearchRequest(int, int, int);
extern int hh_cb[];
int hidh_conn_initiate(int);
int hidh_conn_reg(void);
int hidh_conn_snd_data(int, int, int, int, int, void *);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
typedef struct xS416_9300 { unsigned char x0; char p1[51]; unsigned char x34; char p35[51]; unsigned char x68; char p69[51]; unsigned char x9c; char p9d[51]; unsigned char xd0; char pd1[51]; unsigned char x104; char p105[51]; unsigned char x138; char p139[51]; unsigned char x16c; char p16d[51]; } xS416_9300;
typedef struct xS52_3659 { unsigned char x0; char p1[9]; unsigned char xa; char pb[1]; unsigned char xc; char pd[3]; unsigned char x10; char p11[3]; unsigned short x14; unsigned short x16; char p18[28]; } xS52_3659;
typedef struct xS52_fc64 { unsigned char x0; char p1[7]; unsigned short x8; unsigned char xa; char pb[1]; unsigned char xc; char pd[39]; } xS52_fc64;
int BTM_SetSecurityLevel(int, int, int, int, int, int, int);
void *SDP_FindAttributeInRec(void *, int);
int SDP_FindServiceUUIDInDb(void *, int, void *);
void btu_stop_timer(int);
void hidh_conn_dereg(void);
int hidh_conn_disconnect(int);
int memcmp(const void *, const void *, unsigned long);
void *memcpy(void *, const void *, unsigned long);
#endif

// 0x802E4DF8, size 0xC8
int HID_HostGetSDPRecord(int a0, int a1, int a2, int a3) {
    int v3;
    if (*(unsigned char *)((char *)hh_cb + 0x380)) {
        v3 = 16;
    } else {
        hh_cb[226] = a1;
        int tmp1[6];
        *(unsigned short *)tmp1 = 2;
        *(unsigned short *)((char *)tmp1 + 0x4) = 4388;
        SDP_InitDiscoveryDb((void *)a1, a2, 1, tmp1, 0, 0);
        int v2;
        if ((unsigned char)SDP_ServiceSearchRequest(a0, a1, (int)hidh_search_callback)) {
            hh_cb[225] = a3;
            *(unsigned char *)((char *)hh_cb + 0x380) = 1;
            v2 = 0;
        } else {
            v2 = 3;
        }
        v3 = v2;
    }
    return v3;
}

#ifdef NON_MATCHING
// 0x802E4EC0, size 0x450. Compiles, but does not match the original code.
void hidh_search_callback(int a0) {
    int tmp1[6];
    int v2 = 0;
    *(unsigned short *)tmp1 = 2;
    int t1 = hh_cb[226];
    *(unsigned short *)((char *)tmp1 + 0x4) = 4388;
    *(unsigned char *)((char *)hh_cb + 0x380) = v2;
    if (a0) {
        ((void (*)(int, int, int))hh_cb[225])(a0, 0, 0);
        return;
    }
    int t2 = SDP_FindServiceUUIDInDb((void *)t1, (int)tmp1, 0);
    if (!t2) {
        ((void (*)(int, int, int))hh_cb[225])(12, 0, 0);
        return;
    }
    memset(hh_cb + 227, 0, 116);
    void *t3 = SDP_FindAttributeInRec((void *)t2, 518);
    if ((((((!t3 || *(unsigned short *)((char *)t3 + 0x6) >> 12 != 6) || !*(void **)((char *)t3 + 0x8)) || *(unsigned short *)((char *)*(void **)((char *)t3 + 0x8) + 0x6) >> 12 != 6) || !*(void **)((char *)*(void **)((char *)t3 + 0x8) + 0x8)) || !*(void **)*(void **)((char *)*(void **)((char *)t3 + 0x8) + 0x8)) || *(unsigned short *)((char *)*(void **)*(void **)((char *)*(void **)((char *)t3 + 0x8) + 0x8) + 0x6) >> 12 != 4) {
        ((int (*)(int, int, int))hh_cb[225])(13, 0, 0);
        return;
    }
    *(unsigned short *)((char *)hh_cb + 0x14b) = *(unsigned short *)((char *)*(void **)*(void **)((char *)*(void **)((char *)t3 + 0x8) + 0x8) + 0x6) & 4095;
    if (*(unsigned short *)((char *)*(void **)*(void **)((char *)*(void **)((char *)t3 + 0x8) + 0x8) + 0x6) & 4095) {
        *(void **)((char *)hh_cb + 0x14f) = (void *)((char *)*(void **)*(void **)((char *)*(void **)((char *)t3 + 0x8) + 0x8) + 0x8);
    }
    void *t4 = SDP_FindAttributeInRec((void *)t2, 516);
    if (t4 && *(unsigned char *)((char *)t4 + 0x8)) {
        v2 |= 1;
    }
    void *t5 = SDP_FindAttributeInRec((void *)t2, 517);
    if (t5 && *(unsigned char *)((char *)t5 + 0x8)) {
        v2 = (unsigned short)(v2 | 4);
    }
    void *t6 = SDP_FindAttributeInRec((void *)t2, 525);
    if (t6 && *(unsigned char *)((char *)t6 + 0x8)) {
        v2 = (unsigned short)(v2 | 2);
    }
    void *t7 = SDP_FindAttributeInRec((void *)t2, 520);
    if (t7 && *(unsigned char *)((char *)t7 + 0x8)) {
        v2 = (unsigned short)(v2 | 8);
    }
    void *t8 = SDP_FindAttributeInRec((void *)t2, 521);
    if (t8 && *(unsigned char *)((char *)t8 + 0x8)) {
        v2 = (unsigned short)(v2 | 16);
    }
    void *t9 = SDP_FindAttributeInRec((void *)t2, 522);
    if (t9 && *(unsigned char *)((char *)t9 + 0x8)) {
        v2 = (unsigned short)(v2 | 32);
    }
    void *t10 = SDP_FindAttributeInRec((void *)t2, 256);
    if (t10) {
        int t11 = *(unsigned short *)((char *)t10 + 0x6) & 4095;
        if ((unsigned int)t11 < 32) {
            memcpy(hh_cb + 227, (const void *)((char *)t10 + 0x8), t11);
            ((unsigned char *)(hh_cb + 227))[t11] = 0;
        } else {
            memcpy(hh_cb + 227, (const void *)((char *)t10 + 0x8), 31);
            *(unsigned char *)((char *)hh_cb + 0x103) = 0;
        }
    } else {
        *(unsigned char *)((char *)hh_cb + 0xe3) = 0;
    }
    void *t12 = SDP_FindAttributeInRec((void *)t2, 257);
    if (t12) {
        int t13 = *(unsigned short *)((char *)t12 + 0x6) & 4095;
        if ((unsigned int)t13 < 32) {
            memcpy(hh_cb + 227 + 8, (const void *)((char *)t12 + 0x8), t13);
            *(unsigned char *)((char *)(hh_cb + 227) + t13 + 0x20) = 0;
        } else {
            memcpy(hh_cb + 227 + 8, (const void *)((char *)t12 + 0x8), 31);
            *(unsigned char *)((char *)hh_cb + 0x123) = 0;
        }
    } else {
        *(unsigned char *)((char *)hh_cb + 0x103) = 0;
    }
    void *t14 = SDP_FindAttributeInRec((void *)t2, 258);
    if (t14) {
        int t15 = *(unsigned short *)((char *)t14 + 0x6) & 4095;
        if ((unsigned int)t15 < 32) {
            memcpy(hh_cb + 227 + 16, (const void *)((char *)t14 + 0x8), t15);
            *(unsigned char *)((char *)(hh_cb + 227) + t15 + 0x40) = 0;
        } else {
            memcpy(hh_cb + 227 + 16, (const void *)((char *)t14 + 0x8), 31);
            *(unsigned char *)((char *)hh_cb + 0x143) = 0;
        }
    } else {
        *(unsigned char *)((char *)hh_cb + 0x123) = 0;
    }
    void *t16 = SDP_FindAttributeInRec((void *)t2, 512);
    if (t16) {
        *(unsigned short *)((char *)hh_cb + 0x143) = *(unsigned short *)((char *)t16 + 0x8);
    }
    void *t17 = SDP_FindAttributeInRec((void *)t2, 515);
    if (t17) {
        *(unsigned char *)((char *)hh_cb + 0x148) = *(unsigned char *)((char *)t17 + 0x8);
    }
    void *t18 = SDP_FindAttributeInRec((void *)t2, 514);
    if (t18) {
        *(unsigned char *)((char *)hh_cb + 0x147) = *(unsigned char *)((char *)t18 + 0x8);
    }
    void *t19 = SDP_FindAttributeInRec((void *)t2, 513);
    if (t19) {
        *(unsigned short *)((char *)hh_cb + 0x145) = *(unsigned short *)((char *)t19 + 0x8);
    }
    void *t20 = SDP_FindAttributeInRec((void *)t2, 524);
    if (t20) {
        v2 = (unsigned short)(v2 | 64);
        *(unsigned short *)((char *)hh_cb + 0x149) = *(unsigned short *)((char *)t20 + 0x8);
    }
    hh_cb[255] = t2;
    ((void (*)(int, int, int *))hh_cb[225])(0, (unsigned short)v2, hh_cb + 227);
}
#endif

// 0x802E5310, size 0x44
void HID_HostInit(void) {
    memset(hh_cb, 0, 1028);
    *(unsigned char *)((char *)hh_cb + 0x401) = 0;
}

// 0x802E5354, size 0x7C
int HID_HostRegister(int a0) {
    if (!!*(unsigned char *)((char *)hh_cb + 0x400)) {
        return 2;
    }
    if (!a0) {
        return 5;
    }
    int t1 = hidh_conn_reg();
    if (!!(unsigned char)t1) {
        return t1;
    }
    hh_cb[208] = a0;
    *(unsigned char *)((char *)hh_cb + 0x400) = 1;
    return 0;
}

#ifdef NON_MATCHING
// 0x802E53D0, size 0xE4. Compiles, but does not match the original code.
int HID_HostDeregister(void) {
    unsigned char *t1 = (unsigned char *)((char *)hh_cb + 0x400);
    if (!*t1) {
        return 1;
    }
    for (unsigned int v1 = 0; v1 < 16; v1++) {
        if (*t1 && (unsigned char)v1 <= 16 && ((xS52_3659 *)hh_cb)[(unsigned char)v1].x0) {
            xS52_3659 *t2 = (xS52_3659 *)hh_cb + (unsigned char)v1;
            if (*t1 && (unsigned char)v1 <= 16 && t2->x0) {
                t2->xc = 1;
                btu_stop_timer((int)((char *)&((xE52 *)hh_cb)[(unsigned char)v1] + 28));
                if (t2->xa == 1) {
                    t2->xc = 1;
                    hidh_conn_disconnect((unsigned char)v1);
                }
            }
            t2->x10 = t2->x0 = 0;
            t2->x14 = t2->x16 = 0;
        }
    }
    hidh_conn_dereg();
    *(unsigned char *)((char *)hh_cb + 1024U) = 0;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802E54B4, size 0x190. Compiles, but does not match the original code.
int HID_HostAddDev(int a0, int a1, void *a2) {
    if (!*(unsigned char *)((char *)hh_cb + 0x400)) {
        return 1;
    }
    int v1;
    for (v1 = 0; v1 < 16; v1++) {
        if (!memcmp((const void *)a0, (const void *)((char *)&((xE52 *)((char *)hh_cb + 0x1))[v1]), 6)) {
            break;
        }
    }
    int v2;
    if (v1 == 16) {
        v2 = 0;
        int i;
        for (i = 0; i < 2; i++) {
            if (((xS416_9300 *)hh_cb)[i].x0) {
                if (!((xS416_9300 *)hh_cb)[i].x34) {
                    v2++;
                    break;
                }
                if (!((xS416_9300 *)hh_cb)[i].x68) {
                    v2 = v2 + 1 + 1;
                    break;
                }
                if (!((xS416_9300 *)hh_cb)[i].x9c) {
                    v2 = v2 + 1 + 1 + 1;
                    break;
                }
                if (!((xS416_9300 *)hh_cb)[i].xd0) {
                    v2 = v2 + 1 + 1 + 1 + 1;
                    break;
                }
                if (!((xS416_9300 *)hh_cb)[i].x104) {
                    v2 = v2 + 1 + 1 + 1 + 1 + 1;
                    break;
                }
                if (!((xS416_9300 *)hh_cb)[i].x138) {
                    v2 = v2 + 1 + 1 + 1 + 1 + 1 + 1;
                    break;
                }
                if (!((xS416_9300 *)hh_cb)[i].x16c) {
                    v2 = v2 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
                    break;
                }
            } else {
                break;
            }
            v2 = v2 + 1 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
        }
    } else {
        v2 = v1;
    }
    if (v2 != 16) {
        if (!((xS52_fc64 *)hh_cb)[v2].x0) {
            ((xS52_fc64 *)hh_cb)[v2].x0 = 1;
            memcpy((void *)((char *)&((xE52 *)((char *)hh_cb + 0x1))[v2]), (const void *)a0, 6);
            ((xS52_fc64 *)hh_cb)[v2].xa = 0;
            ((xS52_fc64 *)hh_cb)[v2].xc = 0;
        }
        ((xS52_fc64 *)hh_cb)[v2].x8 = a1;
        *(unsigned char *)a2 = v2;
        return 0;
    }
    return 3;
}
#endif

#ifdef NON_MATCHING
// 0x802E5644, size 0xC8. Compiles, but does not match the original code.
int HID_HostRemoveDev(int a0) {
    if (!*(unsigned char *)((char *)hh_cb + 0x400)) {
        return 1;
    }
    if ((unsigned int)a0 > 16 || !((xS52_3659 *)hh_cb)[a0].x0) {
        return 5;
    }
    if (*(unsigned char *)((char *)hh_cb + 0x400) && (unsigned int)a0 <= 16 && ((xS52_3659 *)hh_cb)[a0].x0) {
        ((xS52_3659 *)hh_cb)[a0].xc = 1;
        btu_stop_timer((int)(((char *)&((xE52 *)hh_cb)[a0]) + 28));
        if (((xS52_3659 *)hh_cb)[a0].xa == 1) {
            ((xS52_3659 *)hh_cb)[a0].xc = 1;
            hidh_conn_disconnect(a0);
        }
    }
    ((xS52_3659 *)hh_cb)[a0].x0 = 0;
    ((xS52_3659 *)hh_cb)[a0].x10 = 0;
    ((xS52_3659 *)hh_cb)[a0].x16 = 0;
    ((xS52_3659 *)hh_cb)[a0].x14 = 0;
    return 0;
}
#endif

// 0x802E570C, size 0x64
static inline xS52_703e *HID_HostOpenDev_inl1() {
    xS52_703e *t1 = (xS52_703e *)hh_cb;
    return t1;
}
int HID_HostOpenDev(int a0) {
    if (!*(unsigned char *)((char *)hh_cb + 0x400)) {
        return 1;
    }
    if ((unsigned int)a0 > 16 || !HID_HostOpenDev_inl1()[a0].x0) {
        return 5;
    }
    if (HID_HostOpenDev_inl1()[a0].xa) {
        return 10;
    } else {
        HID_HostOpenDev_inl1()[a0].xc = 1;
        return hidh_conn_initiate(a0);
    }
}

// 0x802E5770, size 0x140
int HID_HostWriteDev(int a0, int a1, int a2, int a3, int a4, int a5) {
    int v1 = 0;
    if (!*(unsigned char *)((char *)hh_cb + 0x400)) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 1) {
            LogMsg_0(0x1e0000, (int)"HID_ERR_NOT_REGISTERED");
        }
        v1 = 1;
    }
    if ((unsigned int)a0 > 16 || !*(unsigned char *)((char *)&((xE52 *)hh_cb)[a0])) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 1) {
            LogMsg_0(0x1e0000, (int)"HID_ERR_INVALID_PARAM");
        }
        v1 = 5;
    }
    if (*(unsigned char *)((char *)&((xE52 *)hh_cb)[a0] + 0xa) != 1) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 1) {
            LogMsg_1(0x1e0000, (int)"HID_ERR_NO_CONNECTION dev_handle %d", a0);
        }
        v1 = 4;
    }
    if (v1) {
        if (a5) {
            GKI_freebuf((void *)a5);
        }
    } else {
        v1 = hidh_conn_snd_data(a0, a1, a2, a3, a4, (void *)a5);
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x802E58B0, size 0xA0. Compiles, but does not match the original code.
int HID_HostCloseDev(int a0) {
    if (!*(unsigned char *)((char *)hh_cb + 0x400)) {
        return 1;
    }
    if ((unsigned int)a0 > 16 || !((xS52_703e *)hh_cb)[a0].x0) {
        return 5;
    }
    xS52_703e *t1 = (xS52_703e *)hh_cb;
    t1[a0].xc = 1;
    btu_stop_timer((int)((char *)&((xE52 *)hh_cb)[a0] + 28));
    if (t1[a0].xa != 1) {
        return 4;
    }
    t1[a0].xc = 1;
    return hidh_conn_disconnect(a0);
}
#endif

#ifdef NON_MATCHING
// 0x802E5950, size 0x228. Compiles, but does not match the original code.
int HID_HostSetSecurityLevel(int a0, int a1) {
    unsigned char t1 = BTM_SetSecurityLevel(0, a0, 32, a1, 17, 6, 1);
    if (!t1) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 1) {
            LogMsg_0(0x1e0000, (int)"Security Registration 1 failed");
        }
        return 3;
    }
    unsigned char t2 = BTM_SetSecurityLevel(1, a0, 32, a1, 17, 6, 1);
    if (!t2) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 1) {
            LogMsg_0(0x1e0000, (int)"Security Registration 2 failed");
        }
        return 3;
    }
    unsigned char t3 = BTM_SetSecurityLevel(0, a0, 33, 0, 17, 6, 2);
    if (!t3) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 1) {
            LogMsg_0(0x1e0000, (int)"Security Registration 3 failed");
        }
        return 3;
    }
    unsigned char t4 = BTM_SetSecurityLevel(1, a0, 33, 0, 17, 6, 2);
    if (!t4) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 1) {
            LogMsg_0(0x1e0000, (int)"Security Registration 4 failed");
        }
        return 3;
    }
    unsigned char t5 = BTM_SetSecurityLevel(1, a0, 34, 0, 19, 6, 0);
    if (!t5) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 1) {
            LogMsg_0(0x1e0000, (int)"Security Registration 5 failed");
        }
        return 3;
    }
    unsigned char t6 = BTM_SetSecurityLevel(0, a0, 34, 0, 19, 6, 0);
    if (!t6) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 1) {
            LogMsg_0(0x1e0000, (int)"Security Registration 6 failed");
        }
        return 3;
    }
    return 0;
}
#endif
