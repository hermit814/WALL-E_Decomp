// btm_inq.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void btm_process_remote_name(int a0, void *a1, int a2, int a3);
int BTM_IsDeviceUp(void);
void GKI_freebuf(void *);
void LogMsg_0(int, int);
void LogMsg_6(int, int, int, int, int, int, int, int);
extern int btm_cb[];
void btm_sec_rmt_name_request_complete(int, int, int);
int btsnd_hcic_inq_cancel(void);
int btsnd_hcic_rmt_name_req_cancel(void *);
int memcmp(const void *, const void *, unsigned long);
#ifdef NON_MATCHING
int btm_initiate_rem_name(int a0, void *a1, int a2, int a3, int a4);
void *btm_inq_db_new(int a0);
int btm_inq_find_bdaddr(int a0);
void btm_process_inq_complete(int a0);
typedef struct xE168 { char b[168]; } xE168;
typedef struct xE28 { char b[28]; } xE28;
typedef struct xS168_4871 { char p0[26]; unsigned char x1a; char p1b[27]; unsigned char x36; char p37[27]; unsigned char x52; char p53[27]; unsigned char x6e; char p6f[27]; unsigned char x8a; char p8b[27]; unsigned char xa6; char pa7[1]; } xS168_4871;
typedef struct xS28_8be5 { char p0[26]; unsigned char x1a; char p1b[1]; } xS28_8be5;
typedef struct xS28_b249 { int x0; char p4[22]; unsigned char x1a; char p1b[1]; } xS28_b249;
typedef struct xS8_49f6 { unsigned char x0; unsigned char x1; unsigned char x2; unsigned char x3; unsigned char x4; unsigned char x5; unsigned char x6; unsigned char x7; } xS8_49f6;
void *BTM_ReadDeviceClass(void);
int BTM_SetDeviceClass(int);
int GKI_get_tick_count(void);
void *GKI_getbuf(int);
void *GKI_getpoolbuf(int);
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
void LogMsg_3(int, int, int, int, int);
void LogMsg_4(int, int, int, int, int, int);
int btm_set_inq_event_filter(int, int);
int btsnd_hcic_inquiry(void *, int, int);
int btsnd_hcic_per_inq_mode(int, int, void *, int, int);
int btsnd_hcic_rmt_name_req(void *, int, int, int);
void btsnd_hcic_write_cur_iac_lap(void *, int, void *);
void btsnd_hcic_write_inqscan_cfg(void *, int, int);
void btsnd_hcic_write_inqscan_type(void *, int);
void btsnd_hcic_write_inquiry_mode(void *, int);
void btsnd_hcic_write_pagescan_cfg(void *, int, int);
void btsnd_hcic_write_pagescan_type(void *, int);
void btsnd_hcic_write_scan_enable(void *, int);
void btu_start_timer(void *, int, int);
void btu_stop_timer(int);
extern const int general_inq_lap;
extern const int limited_inq_lap;
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x802D9680, size 0x284. Compiles, but does not match the original code.
int BTM_SetDiscoverability(int a0, int a1, int a2) {
    int tmp1;
    int tmp2;
    unsigned int v3 = a1;
    unsigned int v4 = a2;
    switch (a0) {
    default:
        return a0;
    }
    if (*(unsigned char *)((char *)btm_cb + 0x64e) < 3) {
        return 12;
    }
    if (!a1) {
        v3 = 18;
    }
    if (!a2) {
        v4 = 2048;
    }
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
        LogMsg_3(0xd0002, (int)"BTM_SetDiscoverability: mode %d [NonDisc-0, Lim-1, Gen-2], window 0x%04x, interval 0x%04x", a0, v3, v4);
    }
    if (a0) {
        if ((((v3 < 18 || v3 > 4096) || v4 < 18) || v4 > 4096) || v3 > v4) {
            return 5;
        }
    }
    int v5;
    if (a0) {
        void *t1 = GKI_getpoolbuf(2);
        if (!t1) {
            return 3;
        }
        if (a0 & 1) {
            memcpy(&tmp2, &limited_inq_lap, 3);
            memcpy((void *)((char *)&tmp2 + 0x3), &general_inq_lap, 3);
            btsnd_hcic_write_cur_iac_lap(t1, 2, &tmp2);
        } else {
            btsnd_hcic_write_cur_iac_lap(t1, 1, (void *)&general_inq_lap);
        }
        v5 = 0 | 1;
    } else {
        v5 = 0;
    }
    if (v3 != *(unsigned short *)((char *)btm_cb + 0x16a0) || v4 != *(unsigned short *)((char *)btm_cb + 0x16a2)) {
        void *t2 = GKI_getpoolbuf(2);
        if (!t2) {
            return 3;
        }
        *(unsigned short *)((char *)btm_cb + 0x16a0) = v3;
        *(unsigned short *)((char *)btm_cb + 0x16a2) = v4;
        btsnd_hcic_write_inqscan_cfg(t2, v4, v3);
    }
    void *t3 = GKI_getpoolbuf(2);
    if (!t3) {
        return 3;
    }
    unsigned char v6;
    if (*(unsigned short *)((char *)btm_cb + 0x169a)) {
        v6 = (unsigned char)(v5 | 2);
    } else {
        v6 = v5;
    }
    *(unsigned short *)((char *)btm_cb + 0x1698) = a0;
    btsnd_hcic_write_scan_enable(t3, v6);
    void *t4 = BTM_ReadDeviceClass();
    if ((a0 & 1) ^ (((((*(unsigned char *)t4 & 255) << 8) + (*(unsigned char *)((char *)t4 + 0x1) & 224)) >> 5) & 1)) {
        int v7;
        if (a0 & 1) {
            v7 = (unsigned short)(((*(unsigned char *)t4 & 255) << 8) + (*(unsigned char *)((char *)t4 + 0x1) & 224)) | 32;
        } else {
            v7 = (unsigned short)((unsigned short)(((*(unsigned char *)t4 & 255) << 8) + (*(unsigned char *)((char *)t4 + 0x1) & 224)) & -33);
        }
        *(unsigned char *)((char *)&tmp1 + 0x2) = *(unsigned char *)((char *)t4 + 0x2) & 252;
        *(unsigned char *)((char *)&tmp1 + 0x1) = (*(unsigned char *)((char *)t4 + 0x1) & 31) + (v7 & 224);
        *((unsigned char *)&tmp1) = (v7 >> 8) & 255;
        BTM_SetDeviceClass((int)&tmp1);
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802D9904, size 0xB0. Compiles, but does not match the original code.
int BTM_SetInquiryScanType(int a0) {
    if (a0 && (unsigned int)a0 != 1) {
        return 5;
    }
    if (!(*(unsigned char *)((char *)btm_cb + 0x643) & 16)) {
        return 4;
    }
    if ((unsigned int)a0 == *(unsigned short *)((char *)btm_cb + 0x16a4)) {
        return 0;
    }
    if (!(unsigned char)BTM_IsDeviceUp()) {
        return 6;
    }
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 3;
    }
    btsnd_hcic_write_inqscan_type(t1, (unsigned char)a0);
    *(unsigned short *)((char *)btm_cb + 0x16a4) = a0;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802D99B4, size 0xB0. Compiles, but does not match the original code.
int BTM_SetPageScanType(int a0) {
    if (a0 && (unsigned int)a0 != 1) {
        return 5;
    }
    if (!(*(unsigned char *)((char *)btm_cb + 0x643) & 32)) {
        return 4;
    }
    if ((unsigned int)a0 == *(unsigned short *)((char *)btm_cb + 0x16a6)) {
        return 0;
    }
    if (!(unsigned char)BTM_IsDeviceUp()) {
        return 6;
    }
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 3;
    }
    btsnd_hcic_write_pagescan_type(t1, (unsigned char)a0);
    *(unsigned short *)((char *)btm_cb + 0x16a6) = a0;
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802D9A64, size 0x98. Compiles, but does not match the original code.
int BTM_SetInquiryMode(int a0) {
    if (a0 && (unsigned int)a0 != 1) {
        return 5;
    }
    if (!(*(unsigned char *)((char *)btm_cb + 0x643) & 64)) {
        return 4;
    }
    if (!(unsigned char)BTM_IsDeviceUp()) {
        return 6;
    }
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 3;
    }
    btsnd_hcic_write_inquiry_mode(t1, a0);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802D9AFC, size 0x188. Compiles, but does not match the original code.
int BTM_SetConnectability(int a0, int a1, int a2) {
    if (!a0 || (unsigned int)a0 == 1) {
        if (*(unsigned char *)((char *)btm_cb + 0x64e) >= 3) {
            unsigned int v1 = 18;
            if (a1) {
                v1 = a1;
            }
            unsigned int v2 = 2048;
            if (a2) {
                v2 = a2;
            }
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
                LogMsg_3(0xd0002, (int)"BTM_SetConnectability: mode %d [NonConn-0, Conn-1], window 0x%04x, interval 0x%04x", a0, v1, v2);
            }
            if ((unsigned int)a0 == 1) {
                if (v1 >= 18 && v1 <= 4096 && v2 >= 18 && v2 <= 4096 && v1 <= v2) {
                    if (v1 == *(unsigned short *)((char *)btm_cb + 0x169c) && v2 == *(unsigned short *)((char *)btm_cb + 0x169e)) {
                        void *t1 = GKI_getpoolbuf(2);
                        if (t1) {
                            unsigned char v3 = 2;
                            if (*(unsigned short *)((char *)btm_cb + 0x1698)) {
                                v3 = (unsigned char)3;
                            }
                            *(unsigned short *)((char *)btm_cb + 0x169a) = a0;
                            btsnd_hcic_write_scan_enable(t1, v3);
                            return 0;
                        }
                        return 3;
                    } else {
                        void *t2 = GKI_getpoolbuf(2);
                        if (t2) {
                            *(unsigned short *)((char *)btm_cb + 0x169c) = v1;
                            *(unsigned short *)((char *)btm_cb + 0x169e) = v2;
                            btsnd_hcic_write_pagescan_cfg(t2, v2, v1);
                            void *t3 = GKI_getpoolbuf(2);
                            if (t3) {
                                unsigned char v4 = 2;
                                if (*(unsigned short *)((char *)btm_cb + 0x1698)) {
                                    v4 = (unsigned char)3;
                                }
                                *(unsigned short *)((char *)btm_cb + 0x169a) = a0;
                                btsnd_hcic_write_scan_enable(t3, v4);
                                return 0;
                            }
                            return 3;
                        }
                    }
                    return 3;
                }
                return 5;
            } else {
                if (v1 == *(unsigned short *)((char *)btm_cb + 0x169c) && v2 == *(unsigned short *)((char *)btm_cb + 0x169e)) {
                    void *t4 = GKI_getpoolbuf(2);
                    if (t4) {
                        unsigned char v5 = 0;
                        if (*(unsigned short *)((char *)btm_cb + 0x1698)) {
                            v5 = (unsigned char)1;
                        }
                        *(unsigned short *)((char *)btm_cb + 0x169a) = a0;
                        btsnd_hcic_write_scan_enable(t4, v5);
                        return 0;
                    }
                    return 3;
                } else {
                    void *t5 = GKI_getpoolbuf(2);
                    if (t5) {
                        *(unsigned short *)((char *)btm_cb + 0x169c) = v1;
                        *(unsigned short *)((char *)btm_cb + 0x169e) = v2;
                        btsnd_hcic_write_pagescan_cfg(t5, v2, v1);
                        void *t6 = GKI_getpoolbuf(2);
                        if (t6) {
                            unsigned char v6 = 0;
                            if (*(unsigned short *)((char *)btm_cb + 0x1698)) {
                                v6 = (unsigned char)1;
                            }
                            *(unsigned short *)((char *)btm_cb + 0x169a) = a0;
                            btsnd_hcic_write_scan_enable(t6, v6);
                            return 0;
                        }
                        return 3;
                    }
                }
            }
            return 3;
        }
        return 12;
    }
    return 5;
}
#endif

// 0x802D9C84, size 0x10
int BTM_IsInquiryActive(void) {
    return *(unsigned char *)((char *)btm_cb + 0x1848);
}

// 0x802D9C94, size 0x108
int BTM_CancelInquiry(void) {
    void *t4;
    void *t1;
    int v1;
    int t2;
    int t3;
    t1 = (void *)btm_cb;
    v1 = 0;
    if (*(unsigned char *)((char *)t1 + 0x27c0) >= 3) {
        LogMsg_0(0xd0002, (int)"BTM_CancelInquiry called");
    }
    t2 = BTM_IsDeviceUp();
    if (!(unsigned char)t2) {
        return 6;
    }
    if (*(unsigned char *)((char *)t1 + 0x1848) && !(*(unsigned char *)((char *)t1 + 0x1848) & 4)) {
        *(unsigned char *)((char *)t1 + 0x1848) = 0;
        *(unsigned char *)((char *)t1 + 0x1847) = 0;
        *(int *)((char *)t1 + 0x16b4) = 0;
        *(int *)((char *)t1 + 0x16b0) = 0;
        if (*(unsigned char *)((char *)t1 + 0x1844)) {
            *(unsigned char *)((char *)t1 + 0x1844) = 0;
            (*(unsigned char *)((char *)t1 + 0x1845))++;
        } else {
            t3 = btsnd_hcic_inq_cancel();
            if (!(unsigned char)t3) {
                v1 = 3;
            }
        }
        t4 = (void *)btm_cb;
        (*(int *)((char *)t1 + 0x16c0))++;
        if (*(int *)((char *)t4 + 0x16dc)) {
            GKI_freebuf((void *)*(int *)((char *)t4 + 0x16dc));
            *(int *)((char *)t4 + 0x16dc) = 0;
        }
        *(unsigned short *)((char *)t4 + 0x16e0) = 0;
        *(unsigned short *)((char *)t4 + 0x16e2) = 0;
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x802D9D9C, size 0x1B4. Compiles, but does not match the original code.
void BTM_StartInquiry(void *a0, int a1, int a2) {
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
        LogMsg_4(0xd0002, (int)"BTM_StartInquiry: mode: %d, dur: %d, rsps: %d, flt: %d", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3));
    }
    if (*(unsigned char *)((char *)btm_cb + 0x1848) || *(unsigned char *)((char *)btm_cb + 0x1844)) {
        return;
    }
    switch (*(unsigned char *)a0) {
    default:
        return;
    }
    if (!(unsigned char)BTM_IsDeviceUp()) {
        return;
    }
    *(unsigned char *)((char *)btm_cb + 0x1834) = *(unsigned char *)a0;
    *(unsigned char *)((char *)btm_cb + 0x1835) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)btm_cb + 0x1836) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)btm_cb + 0x1837) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)btm_cb + 0x1838) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)btm_cb + 0x1839) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)btm_cb + 0x183a) = *(unsigned char *)((char *)a0 + 0x6);
    *(unsigned char *)((char *)btm_cb + 0x183b) = *(unsigned char *)((char *)a0 + 0x7);
    *(unsigned char *)((char *)btm_cb + 0x183c) = *(unsigned char *)((char *)a0 + 0x8);
    *(unsigned char *)((char *)btm_cb + 0x183d) = *(unsigned char *)((char *)a0 + 0x9);
    *(unsigned char *)((char *)btm_cb + 0x1847) = 3;
    btm_cb[1452] = a2;
    btm_cb[1453] = a1;
    *(unsigned char *)((char *)btm_cb + 0x183f) = 0;
    *(unsigned char *)((char *)btm_cb + 0x1848) = (~((*(unsigned char *)a0 - 1) | (1 - *(unsigned char *)a0)) >> 31) + 2;
    switch ((int)*(unsigned char *)((char *)a0 + 0x3)) {
    case 0:
        *(unsigned char *)((char *)btm_cb + 0x1847) = 2;
        break;
    case 1:
    case 2:
        *(unsigned char *)((char *)btm_cb + 0x1847) = 1;
        *(unsigned char *)((char *)a0 + 0x3) = 0;
        break;
    default:
        return;
    }
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x3);
    if ((unsigned char)btm_set_inq_event_filter(t1, (int)((char *)a0 + 0x4)) != 1) {
        *(unsigned char *)((char *)btm_cb + 0x1847) = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D9F50, size 0xE8. Compiles, but does not match the original code.
int BTM_ReadRemoteDeviceName(void *a0, int a1) {
    char *v3;
    unsigned int v2;
    char *v1;
    v1 = 0;
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
        LogMsg_6(0xd0002, (int)"BTM_ReadRemoteDeviceName: bd addr [%02x%02x%02x%02x%02x%02x]", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
    }
    v2 = 0;
    do {
        if (((xS28_8be5 *)(btm_cb + 1465))[v2].x1a) {
            if (!memcmp((const void *)((char *)&((xE28 *)((char *)(btm_cb + 1465) + 0xa))[v2]), a0, 6)) {
                v3 = ((char *)&((xE28 *)(btm_cb + 1465))[v2]);
                goto lab8_1;
            }
        }
        v2++;
    } while (v2 < 12);
    v3 = 0;
    lab8_1:;
    if (v3) {
        v1 = v3 + 8;
    }
    return btm_initiate_rem_name((int)a0, v1, 1, 40, a1);
}
#endif

// 0x802DA038, size 0x78
int BTM_CancelRemoteDeviceName(void) {
    void *t1 = (void *)btm_cb;
    if (*(unsigned char *)((char *)t1 + 0x27c0) >= 3) {
        LogMsg_0(0xd0002, (int)"BTM_CancelRemoteDeviceName()");
    }
    if (*(unsigned char *)((char *)t1 + 0x16ae) & 1) {
        int t2 = btsnd_hcic_rmt_name_req_cancel((void *)((char *)t1 + 0x16a8));
        if (!(unsigned char)t2) {
            return 3;
        }
        return 1;
    }
    return 6;
}

// 0x802DA0B0, size 0xC0
void *BTM_InqDbRead(void *a0) {
    unsigned int v2;
    void *t1;
    void *v1;
    int t2;
    t1 = (void *)(btm_cb + 1465);
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
        LogMsg_6(0xd0002, (int)"BTM_InqDbRead: bd addr [%02x%02x%02x%02x%02x%02x]", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
    }
    v1 = t1;
    for (v2 = 0; v2 < 12; v2++) {
        if (*(unsigned char *)((char *)v1 + 0x1a)) {
            t2 = memcmp((const void *)((char *)v1 + 0xa), a0, 6);
            if (!t2) {
                return (void *)((char *)v1 + 0x8);
            }
        }
        v1 = (void *)((char *)v1 + 0x1c);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x802DA170, size 0xB8. Compiles, but does not match the original code.
int BTM_InqDbFirst(void) {
    int *v1 = btm_cb + 1465;
    int v2 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        if (((xS168_4871 *)v1)[i].x1a) {
            return (int)((char *)&((xE168 *)(v1 + 2))[i]);
        }
        if (((xS168_4871 *)v1)[i].x36) {
            return (int)((char *)&((xE168 *)(v1 + 9))[i]);
        }
        if (((xS168_4871 *)v1)[i].x52) {
            return (int)((char *)&((xE168 *)(v1 + 16))[i]);
        }
        if (((xS168_4871 *)v1)[i].x6e) {
            return (int)((char *)&((xE168 *)(v1 + 23))[i]);
        }
        if (((xS168_4871 *)v1)[i].x8a) {
            return (int)((char *)&((xE168 *)(v1 + 30))[i]);
        }
        if (((xS168_4871 *)v1)[i].xa6) {
            return (int)((char *)&((xE168 *)(v1 + 37))[i]);
        }
        v1 = (int *)((char *)&((xE168 *)(v1 + 42))[i]);
        v2 = v2 + 1 + 1 + 1 + 1 + 1 + 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802DA228, size 0x13C. Compiles, but does not match the original code.
int BTM_InqDbNext(int a0) {
    if (a0) {
        char *v1 = ((char *)&((xE28 *)(btm_cb + 1465))[(unsigned short)(((a0 - 8) - (int)(btm_cb + 1465)) / 28 + 1)]);
        unsigned short v2 = (unsigned short)(((a0 - 8) - (int)(btm_cb + 1465)) / 28 + 1);
        unsigned int i;
        for (i = 0; i < 12 - (unsigned short)(((a0 - 8) - (int)(btm_cb + 1465)) / 28 + 1); i++) {
            if (((xS28_8be5 *)v1)[i].x1a) {
                return (int)((char *)&((xE28 *)(v1 + 8))[i]);
            }
            v1 = ((char *)&((xE28 *)(v1 + 28))[i]);
            v2++;
        }
        return 0;
    }
    int *v3 = btm_cb + 1465;
    int v4 = 0;
    int i1;
    for (i1 = 0; i1 < 2; i1++) {
        if (((xS168_4871 *)v3)[i1].x1a) {
            return (int)((char *)&((xE168 *)(v3 + 2))[i1]);
        }
        if (((xS168_4871 *)v3)[i1].x36) {
            return (int)((char *)&((xE168 *)(v3 + 9))[i1]);
        }
        if (((xS168_4871 *)v3)[i1].x52) {
            return (int)((char *)&((xE168 *)(v3 + 16))[i1]);
        }
        if (((xS168_4871 *)v3)[i1].x6e) {
            return (int)((char *)&((xE168 *)(v3 + 23))[i1]);
        }
        if (((xS168_4871 *)v3)[i1].x8a) {
            return (int)((char *)&((xE168 *)(v3 + 30))[i1]);
        }
        if (((xS168_4871 *)v3)[i1].xa6) {
            return (int)((char *)&((xE168 *)(v3 + 37))[i1]);
        }
        v3 = (int *)((char *)&((xE168 *)(v3 + 42))[i1]);
        v4 = v4 + 1 + 1 + 1 + 1 + 1 + 1;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802DA364, size 0xD0. Compiles, but does not match the original code.
int BTM_ClearInqDb(int a0) {
    if (!!*(unsigned char *)((char *)btm_cb + 0x1848) || !!*(unsigned char *)((char *)btm_cb + 0x16ae) || !!*(unsigned char *)((char *)btm_cb + 0x1844)) {
        return 2;
    }
    int *v1 = btm_cb + 1465;
    unsigned int v2 = 0;
    do {
        if (*(unsigned char *)((char *)v1 + 0x1a)) {
            if (a0) {
                if (!memcmp(((char *)v1 + 0xa), (const void *)a0, 6)) {
                    *(unsigned char *)((char *)v1 + 0x1a) = 0;
                    if (btm_cb[1455]) {
                        ((void (*)(int *, int))btm_cb[1455])(v1 + 2, 0);
                    }
                }
            } else {
                *(unsigned char *)((char *)v1 + 0x1a) = 0;
                if (btm_cb[1455]) {
                    ((void (*)(int *, int))btm_cb[1455])(v1 + 2, 0);
                }
            }
        }
        unsigned int t1 = v2 + 1;
        v1 += 7;
        v2 = t1;
    } while (v2 < 12);
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802DA434, size 0x198. Compiles, but does not match the original code.
void btm_inq_db_reset(void) {
    int tmp2;
    int tmp1;
    btu_stop_timer((int)(btm_cb + 1457));
    unsigned char t1 = *(unsigned char *)((char *)btm_cb + 0x1848);
    if (t1) {
        *(unsigned char *)((char *)btm_cb + 0x1848) = 0;
        if ((unsigned char)(t1 + 255) <= 1 && btm_cb[1452]) {
            *(unsigned char *)((char *)&tmp1 + 0x1) = 0;
            ((void (*)(void *))btm_cb[1452])((void *)((char *)&tmp1 + 0x1));
        }
    }
    if (*(unsigned char *)((char *)btm_cb + 0x16ae) & 1) {
        btu_stop_timer((int)(btm_cb + 1440));
        *(unsigned char *)((char *)btm_cb + 0x16ae) = 0;
        memset(btm_cb + 1450, 0, 6);
        if (btm_cb[1439]) {
            *((unsigned short *)&tmp2) = 12;
            ((void (*)(int *))btm_cb[1439])(&tmp2);
            btm_cb[1439] = 0;
        }
    }
    if (*(unsigned char *)((char *)btm_cb + 0x1844)) {
        *(unsigned char *)((char *)btm_cb + 0x1844) = 0;
        if (btm_cb[1454]) {
            *((unsigned char *)&tmp1) = 12;
            ((void (*)(int *))btm_cb[1454])(&tmp1);
        }
    }
    *(unsigned char *)((char *)btm_cb + 0x1847) = 0;
    *(unsigned char *)((char *)btm_cb + 0x1845) = 0;
    btm_cb[1453] = 0;
    for (unsigned int v3 = 0; v3 < 12; v3++) {
        if (((xS28_8be5 *)(btm_cb + 1465))[v3].x1a) {
            ((xS28_8be5 *)(btm_cb + 1465))[v3].x1a = 0;
            if (btm_cb[1455]) {
                ((void (*)(int, int))btm_cb[1455])((int)((char *)&((xE28 *)(btm_cb + 1465 + 2))[v3]), 0);
            }
        }
    }
    if (btm_cb[1463]) {
        GKI_freebuf((void *)btm_cb[1463]);
        btm_cb[1463] = 0;
    }
    *(unsigned short *)((char *)btm_cb + 0x16e0) = 0;
    *(unsigned short *)((char *)btm_cb + 0x16e2) = 0;
    *(unsigned short *)((char *)btm_cb + 0x1698) = 0;
    *(unsigned short *)((char *)btm_cb + 0x169a) = 0;
    *(unsigned short *)((char *)btm_cb + 0x16a6) = 0;
    *(unsigned short *)((char *)btm_cb + 0x16a4) = 0;
}
#endif

// 0x802DA5CC, size 0x4
void btm_inq_db_init(void) {
}

#ifdef NON_MATCHING
// 0x802DA5D0, size 0xDC. Compiles, but does not match the original code.
int btm_inq_find_bdaddr(int a0) {
    int t1 = btm_cb[1463];
    if (*(unsigned char *)((char *)btm_cb + 0x1848) & 4 || !t1) {
        return 0;
    }
    unsigned short t2 = *(unsigned short *)((char *)btm_cb + 0x16e0);
    int v1 = t1;
    unsigned short v2;
    for (v2 = 0; v2 < (unsigned int)t2; v2++) {
        if (!memcmp((const void *)(v1 + 4), (const void *)a0, 6) && (unsigned int)*(int *)v1 == (unsigned int)btm_cb[1456]) {
            return 1;
        }
        v1 += 12;
    }
    if (v2 < (unsigned int)*(unsigned short *)((char *)btm_cb + 0x16e2)) {
        *(int *)v1 = btm_cb[1456];
        memcpy((void *)(v1 + 4), (const void *)a0, 6);
        (*(unsigned short *)((char *)btm_cb + 0x16e0))++;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802DA6AC, size 0x104. Compiles, but does not match the original code.
void *btm_inq_db_new(int a0) {
    int v1 = -1;
    int *v2 = btm_cb + 1465;
    int v4 = v1;
    for (int v3 = 0; v3 < 12; v3++) {
        if (!((xS28_b249 *)(btm_cb + 1465))[v3].x1a) {
            memset((void *)((char *)&((xE28 *)(btm_cb + 1465))[v3]), 0, 28);
            memcpy((void *)((char *)&((xE28 *)((char *)(btm_cb + 1465) + 0xa))[v3]), (const void *)a0, 6);
            ((xS28_b249 *)(btm_cb + 1465))[v3].x1a = 1;
            return (void *)((char *)&((xE28 *)(btm_cb + 1465))[v3]);
        }
        int v5;
        if ((unsigned int)((xS28_b249 *)(btm_cb + 1465))[v3].x0 < v4) {
            v2 = (int *)((char *)&((xE28 *)(btm_cb + 1465))[v3]);
            v1 = ((xS28_b249 *)(btm_cb + 1465))[v3].x0;
            v5 = v1;
        } else {
            v5 = v4;
        }
        v4 = v5;
    }
    if (btm_cb[1455]) {
        ((void (*)(int *, int))btm_cb[1455])(v2 + 2, 0);
    }
    memset(v2, 0, 28);
    memcpy((void *)((char *)v2 + 0xa), (const void *)a0, 6);
    *(unsigned char *)((char *)v2 + 0x1a) = 1;
    return v2;
}
#endif

// 0x802DA7B0, size 0xE4, TODO: btm_set_inq_event_filter
#ifdef NON_MATCHING
// 0x802DA894, size 0x220. Compiles, but does not match the original code.
void btm_event_filter_complete(void *a0) {
    int tmp1;
    int t1 = btm_cb[1454];
    if (*(unsigned char *)((char *)btm_cb + 0x1845)) {
        (*(unsigned char *)((char *)btm_cb + 0x1845))--;
        return;
    }
    if (*(unsigned char *)((char *)btm_cb + 0x1844) == 1) {
        int v2;
        if (*(unsigned char *)a0) {
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 2) {
                LogMsg_1(0xd0001, (int)"BTM Warning: Set Event Filter Failed (HCI returned 0x%x)", *(unsigned char *)a0);
            }
            v2 = 10;
            *((unsigned char *)&tmp1) = v2;
        } else {
            v2 = 0;
            *((unsigned char *)&tmp1) = v2;
        }
        unsigned char t2 = *(unsigned char *)((char *)btm_cb + 0x1847);
        if (!t2) {
            *(unsigned char *)((char *)btm_cb + 0x1844) = 0;
            if (t1) {
                ((void (*)(int *))t1)(&tmp1);
            }
        } else {
            if (v2) {
                btm_process_inq_complete(10);
                *(unsigned char *)((char *)btm_cb + 0x1844) = 0;
                *(unsigned char *)((char *)btm_cb + 0x1848) = 0;
                *(unsigned char *)((char *)btm_cb + 0x1847) = 0;
                return;
            }
            if (t2 == 1) {
                unsigned char t3 = *(unsigned char *)((char *)btm_cb + 0x1837);
                int t4 = btm_set_inq_event_filter(t3, (int)(btm_cb + 1550));
                *((unsigned char *)&tmp1) = t4;
                if ((unsigned char)t4 == 1) {
                    *(unsigned char *)((char *)btm_cb + 0x1847) = 2;
                    return;
                }
                *(unsigned char *)((char *)btm_cb + 0x1844) = 0;
                btm_process_inq_complete(10);
                return;
            }
            *(unsigned char *)((char *)btm_cb + 0x1847) = 3;
            unsigned char v3 = 12;
            *(unsigned char *)((char *)btm_cb + 0x1844) = 0;
            if (*(unsigned char *)((char *)btm_cb + 0x1836) <= 12) {
                v3 = *(unsigned char *)((char *)btm_cb + 0x1836);
            }
            const int *v4 = &general_inq_lap;
            *(unsigned char *)((char *)btm_cb + 0x1836) = v3;
            if (*(unsigned char *)((char *)btm_cb + 0x1848) & 1) {
                v4 = &limited_inq_lap;
            }
            if (*(unsigned char *)((char *)btm_cb + 0x1848) & 4) {
                unsigned short t5 = *(unsigned short *)((char *)btm_cb + 0x1842);
                unsigned short t6 = *(unsigned short *)((char *)btm_cb + 0x1840);
                unsigned char t7 = *(unsigned char *)((char *)btm_cb + 0x1835);
                unsigned char t8 = *(unsigned char *)((char *)btm_cb + 0x1836);
                if (!(unsigned char)btsnd_hcic_per_inq_mode(t5, t6, (void *)v4, t7, t8)) {
                    btm_process_inq_complete(3);
                }
            } else {
                if (btm_cb[1463]) {
                    GKI_freebuf((void *)btm_cb[1463]);
                    btm_cb[1463] = 0;
                }
                *(unsigned short *)((char *)btm_cb + 0x16e0) = 0;
                *(unsigned short *)((char *)btm_cb + 0x16e2) = 0;
                void *t9 = GKI_getbuf(1800);
                btm_cb[1463] = (int)t9;
                if (t9) {
                    *(unsigned short *)((char *)btm_cb + 0x16e2) = 150;
                    memset(t9, 0, 1800);
                }
                unsigned char t10 = *(unsigned char *)((char *)btm_cb + 0x1835);
                if (!(unsigned char)btsnd_hcic_inquiry((void *)v4, t10, 0)) {
                    btm_process_inq_complete(3);
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802DAAB4, size 0x278. Compiles, but does not match the original code.
void btm_process_inq_results(void *a0, int a1) {
    unsigned char t4;
    unsigned char v10;
    unsigned char t3;
    unsigned char v9;
    unsigned char t2;
    unsigned char v7;
    char *v12;
    unsigned int v11;
    int v3;
    int t1;
    unsigned char v4;
    unsigned char v5;
    unsigned short t5;
    void *v6;
    void *v8;
    unsigned char t6;
    unsigned char t7;
    unsigned char t8;
    unsigned char t9;
    v3 = 1;
    v4 = 0;
    t1 = btm_cb[1453];
    v5 = 0;
    if (*(unsigned char *)((char *)btm_cb + 0x1848)) {
        t2 = *(unsigned char *)a0;
        v6 = (void *)((char *)a0 + 0x1);
        v7 = 0;
        while (v7 < (unsigned int)t2) {
            int tmp2[5];
            *(unsigned char *)((char *)tmp2 + 0x5) = *(unsigned char *)v6;
            *(unsigned char *)((char *)tmp2 + 0x4) = *(unsigned char *)((char *)v6 + 0x1);
            *(unsigned char *)((char *)tmp2 + 0x3) = *(unsigned char *)((char *)v6 + 0x2);
            *(unsigned char *)((char *)tmp2 + 0x2) = *(unsigned char *)((char *)v6 + 0x3);
            *(unsigned char *)((char *)tmp2 + 0x1) = *(unsigned char *)((char *)v6 + 0x4);
            *(unsigned char *)tmp2 = *(unsigned char *)((char *)v6 + 0x5);
            t3 = *(unsigned char *)((char *)v6 + 0x6);
            t4 = *(unsigned char *)((char *)v6 + 0x7);
            v8 = (void *)((char *)v6 + 0x8);
            if (!a1) {
                v4 = *(unsigned char *)v8;
                v8 = (void *)((char *)v8 + 0x1);
            }
            int tmp1;
            *(unsigned char *)((char *)&tmp1 + 0x2) = *(unsigned char *)v8;
            *(unsigned char *)((char *)&tmp1 + 0x1) = *(unsigned char *)((char *)v8 + 0x1);
            *((unsigned char *)&tmp1) = *(unsigned char *)((char *)v8 + 0x2);
            v9 = t3;
            v10 = t4;
            v6 = (void *)((char *)v8 + 0x5);
            t5 = (unsigned short)(*(unsigned char *)((char *)v8 + 0x3) + (*(unsigned char *)((char *)v8 + 0x4) << 8));
            if (a1) {
                v5 = *(unsigned char *)v6;
                v6 = (void *)((char *)v6 + 0x1);
            }
            if (!(unsigned char)btm_inq_find_bdaddr((int)tmp2)) {
                if (!btm_cb[1555] || (unsigned char)((int (*)(int *, int *))btm_cb[1555])(tmp2, &tmp1)) {
                    v11 = 0;
                    do {
                        if (((xS28_8be5 *)(btm_cb + 1465))[v11].x1a) {
                            if (!memcmp((const void *)((char *)&((xE28 *)((char *)(btm_cb + 1465) + 0xa))[v11]), tmp2, 6)) {
                                v12 = ((char *)&((xE28 *)(btm_cb + 1465))[v11]);
                                goto lab15_2;
                            }
                        }
                        v11++;
                    } while (v11 < 12);
                    v12 = 0;
                    lab15_2:;
                    if (!v12) {
                        v12 = (char *)btm_inq_db_new((int)tmp2);
                        v3 = 1;
                    } else if ((unsigned int)*(int *)((char *)v12 + 0x4) == (unsigned int)btm_cb[1456]) {
                        v3 = 0;
                    }
                    if ((unsigned int)v3 == 1) {
                        v12[19] = v9;
                        t6 = *((unsigned char *)&tmp1);
                        v12[20] = v10;
                        t7 = *(unsigned char *)((char *)&tmp1 + 0x1);
                        v12[21] = v4;
                        t8 = *(unsigned char *)((char *)&tmp1 + 0x2);
                        v12[16] = t6;
                        v12[17] = t7;
                        v12[18] = t8;
                        *(unsigned short *)((char *)v12 + 0x8) = t5 | 32768;
                        if (a1) {
                            v12[22] = v5;
                        } else {
                            v12[22] = 127;
                        }
                        *(int *)v12 = GKI_get_tick_count();
                        *(int *)((char *)v12 + 0x4) = btm_cb[1456];
                        t9 = *(unsigned char *)((char *)btm_cb + 0x183f);
                        (*(unsigned char *)((char *)btm_cb + 0x183f))++;
                        if (!(*(unsigned char *)((char *)btm_cb + 0x1848) & 4) && *(unsigned char *)((char *)btm_cb + 0x1836) && (unsigned char)*(unsigned char *)((char *)btm_cb + 0x183f) == (unsigned int)*(unsigned char *)((char *)btm_cb + 0x1836)) {
                            btsnd_hcic_inq_cancel();
                        }
                        v12[24] = 0;
                        if (t1) {
                            ((void (*)(char *))t1)(v12 + 8);
                        }
                        if (btm_cb[1455]) {
                            ((void (*)(char *, int))btm_cb[1455])(v12 + 8, 1);
                        }
                    }
                }
            }
            v7++;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802DAD2C, size 0x104. Compiles, but does not match the original code.
void btm_process_inq_complete(int a0) {
    int t1 = btm_cb[1452];
    if (*(unsigned char *)((char *)btm_cb + 0x1848)) {
        int v1 = 10;
        btm_cb[1456]++;
        if (!a0) {
            v1 = 0;
        }
        *(unsigned char *)((char *)btm_cb + 0x183e) = v1;
        if (!(*(unsigned char *)((char *)btm_cb + 0x1848) & 4)) {
            btm_cb[1453] = 0;
            *(unsigned char *)((char *)btm_cb + 0x1847) = 0;
            *(unsigned char *)((char *)btm_cb + 0x1848) = 0;
            btm_cb[1452] = 0;
            if (btm_cb[1463]) {
                GKI_freebuf((void *)btm_cb[1463]);
                btm_cb[1463] = 0;
            }
            *(unsigned short *)((char *)btm_cb + 0x16e0) = 0;
            *(unsigned short *)((char *)btm_cb + 0x16e2) = 0;
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
                LogMsg_2(0xd0004, (int)"BTM Inq Compl Callback: status 0x%02x, num results %d", *(unsigned char *)((char *)btm_cb + 0x183e), *(unsigned char *)((char *)btm_cb + 0x183f));
            }
            if (t1) {
                ((void (*)(void *))t1)((void *)((char *)btm_cb + 0x183e));
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802DAE30, size 0x150. Compiles, but does not match the original code.
int btm_initiate_rem_name(int a0, void *a1, int a2, int a3, int a4) {
    int v1 = 1;
    unsigned char v2 = 1;
    int v3 = 1;
    if (!(unsigned char)BTM_IsDeviceUp()) {
        return 6;
    }
    unsigned char t1 = *(unsigned char *)((char *)btm_cb + 0x16ae);
    if (!(t1 & a2)) {
        if ((unsigned int)a2 == 1) {
            if (t1) {
                if (memcmp((const void *)a0, btm_cb + 1450, 6)) {
                    return 2;
                }
                v1 = 0;
            }
            btm_cb[1439] = a4;
        } else if (t1) {
            return 2;
        }
        if (v1) {
            memcpy(btm_cb + 1450, (const void *)a0, 6);
            btu_start_timer(btm_cb + 1440, 10, a3);
            int v4;
            if (a1) {
                unsigned char t2 = *(unsigned char *)((char *)a1 + 0xb);
                unsigned char t3 = *(unsigned char *)((char *)a1 + 0xd);
                int t4 = *(unsigned short *)a1 | 32768;
                v4 = btsnd_hcic_rmt_name_req((void *)a0, t2, t3, t4);
            } else {
                v4 = btsnd_hcic_rmt_name_req((void *)a0, 1, 0, 0);
            }
            v2 = v4;
        }
        if (v2) {
            *(unsigned char *)((char *)btm_cb + 0x16ae) |= a2;
        } else {
            v3 = 3;
        }
    } else {
        v3 = 2;
    }
    return v3;
}
#endif

#ifdef NON_MATCHING
// 0x802DAF80, size 0x158. Compiles, but does not match the original code.
void btm_process_remote_name(int a0, void *a1, int a2, int a3) {
    int tmp2;
    int tmp1;
    int t1 = btm_cb[1439];
    unsigned char t2 = *(unsigned char *)((char *)btm_cb + 0x16ae);
    btu_stop_timer((int)(btm_cb + 1440));
    *(unsigned char *)((char *)btm_cb + 0x16ae) = 0;
    if (!a3) {
        int v3 = 248;
        if ((unsigned int)a2 < 248) {
            v3 = a2;
        }
        *(unsigned short *)((char *)&tmp1 + 0x2) = v3;
        *((unsigned short *)&tmp1) = 0;
        if ((unsigned short)v3) {
            if ((unsigned short)v3 >> 3) {
                unsigned short v4 = (unsigned short)v3;
                int i;
                for (i = 0; i < (int)((unsigned short)v3 >> 3); i++) {
                    ((xS8_49f6 *)&tmp2)[i].x0 = ((xS8_49f6 *)a1)[i].x0;
                    ((xS8_49f6 *)&tmp2)[i].x1 = ((xS8_49f6 *)a1)[i].x1;
                    ((xS8_49f6 *)&tmp2)[i].x2 = ((xS8_49f6 *)a1)[i].x2;
                    ((xS8_49f6 *)&tmp2)[i].x3 = ((xS8_49f6 *)a1)[i].x3;
                    ((xS8_49f6 *)&tmp2)[i].x4 = ((xS8_49f6 *)a1)[i].x4;
                    ((xS8_49f6 *)&tmp2)[i].x5 = ((xS8_49f6 *)a1)[i].x5;
                    ((xS8_49f6 *)&tmp2)[i].x6 = ((xS8_49f6 *)a1)[i].x6;
                    ((xS8_49f6 *)&tmp2)[i].x7 = ((xS8_49f6 *)a1)[i].x7;
                    v4 -= 8;
                }
                if ((unsigned short)v3 & 7) {
                    unsigned short v7 = v4;
                    int v5;
                    int v6;
                    int i1;
                    for (i1 = 0; i1 < ((unsigned short)v3 & 7); i1++) {
                        *(unsigned char *)v6 = *(unsigned char *)v5;
                        v5++;
                        v6++;
                        v7--;
                    }
                }
            } else {
                unsigned short v8 = (unsigned short)v3;
                int i2;
                for (i2 = 0; i2 < (unsigned short)v3; i2++) {
                    ((unsigned char *)&tmp2)[i2] = ((unsigned char *)a1)[i2];
                    v8--;
                }
            }
        }
    } else {
        *(unsigned short *)((char *)&tmp1 + 0x2) = 0;
        *((unsigned short *)&tmp1) = 9;
        *((unsigned char *)&tmp2) = 0;
    }
    memset(btm_cb + 1450, 0, 6);
    if (t2 & 1) {
        btm_cb[1439] = 0;
        if (t1) {
            ((void (*)(int *))t1)(&tmp1);
        }
    }
}
#endif

// 0x802DB0D8, size 0x40
void btm_inq_rmt_name_failed(void) {
    btm_process_remote_name(0, 0, 0, 31);
    btm_sec_rmt_name_request_complete(0, 0, 31);
}
