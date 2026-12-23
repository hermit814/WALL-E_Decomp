// bta_hh_act.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void bta_hh_cback(int a0, int a1, int a2, int a3);
typedef struct xE32 { char b[32]; } xE32;
int HID_HostCloseDev(int);
int HID_HostDeregister(void);
void HID_HostInit(void);
int HID_HostRegister(int);
int HID_HostRemoveDev(int);
int HID_HostSetSecurityLevel(int, int);
void LogMsg_1(int, int, int);
extern int appl_trace_level;
void bdcpy(void *, void *);
extern int bta_hh_cb[];
void bta_hh_clean_up_kdev(void *);
void bta_hh_co_close(int, int);
void bta_hh_co_data(int, int, int, int, int, int);
void bta_hh_sm_execute(void *, int, void *);
void bta_hh_start_sdp(void *, void *);
void bta_hh_trace_dev_db(void);
void bta_sys_conn_close(int, int, int);
void *memset(void *, int, unsigned long);
void utl_freebuf(void *);
#ifdef NON_MATCHING
typedef struct xE6 { char b[6]; } xE6;
typedef struct xS52_b0b4 { char p0[22]; unsigned short x16; char p18[28]; } xS52_b0b4;
void *GKI_getbuf(int);
int HID_HostAddDev(int, int, void *);
int HID_HostOpenDev(int);
int HID_HostWriteDev(int, int, int, int, int, int);
void LogMsg_0(int, int);
void LogMsg_2(int, int, int, int);
void LogMsg_3(int, int, int, int, int);
void bta_hh_add_device_to_list(void *, int, int, void *, int, int);
void bta_hh_co_open(int, int, int, int);
int bta_hh_tod_spt(void *, int);
void bta_sys_busy(int, int, int);
void bta_sys_conn_open(int, int, int);
void bta_sys_idle(int, int, int);
void bta_sys_sco_close(int, int, int);
void bta_sys_sendmsg(int);
extern int hh_cb[];
extern int l2cb[];
void *l2cu_find_ccb_by_cid(int, int);
void *memcpy(void *, const void *, unsigned long);
#endif

// 0x802D339C, size 0x174
void bta_hh_api_enable(void *a0) {
    int v2;
    int t1;
    int tmp1;
    *((unsigned char *)&tmp1) = 6;
    HID_HostInit();
    memset(bta_hh_cb, 0, 560);
    HID_HostSetSecurityLevel((int)"", *(unsigned char *)((char *)a0 + 0x8));
    t1 = HID_HostRegister((int)bta_hh_cback);
    if (!(unsigned char)t1) {
        bta_hh_cb[137] = *(int *)((char *)a0 + 0x30);
        *((unsigned char *)&tmp1) = 0;
        v2 = 0;
        for (int i2 = 0; i2 < 2; i2++) {
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x2c) = 1;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x26) = 255;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x22) = v2;
            *(unsigned char *)((char *)bta_hh_cb + (unsigned char)v2 + 0x214) = 16;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x4c) = 1;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x46) = 255;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x42) = v2 + 1;
            *(unsigned char *)((char *)bta_hh_cb + (unsigned char)v2 + 0x215) = 16;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x6c) = 1;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x66) = 255;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x62) = v2 + 2;
            *(unsigned char *)((char *)bta_hh_cb + (unsigned char)v2 + 0x216) = 16;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x8c) = 1;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x86) = 255;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x82) = v2 + 3;
            *(unsigned char *)((char *)bta_hh_cb + (unsigned char)v2 + 0x217) = 16;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0xac) = 1;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0xa6) = 255;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0xa2) = v2 + 4;
            *(unsigned char *)((char *)bta_hh_cb + (unsigned char)v2 + 0x218) = 16;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0xcc) = 1;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0xc6) = 255;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0xc2) = v2 + 5;
            *(unsigned char *)((char *)bta_hh_cb + (unsigned char)v2 + 0x219) = 16;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0xec) = 1;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0xe6) = 255;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0xe2) = v2 + 6;
            *(unsigned char *)((char *)bta_hh_cb + (unsigned char)v2 + 0x21a) = 16;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x10c) = 1;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x106) = 255;
            *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v2 & 255] + 0x102) = v2 + 7;
            *(unsigned char *)((char *)bta_hh_cb + (unsigned char)v2 + 0x21b) = 16;
            v2 += 8;
        }
    }
    ((void (*)(int, int *))bta_hh_cb[137])(0, &tmp1);
}

// 0x802D3510, size 0x104
void bta_hh_api_disable(void) {
    if (bta_hh_cb[137]) {
        if (!*(unsigned char *)((char *)bta_hh_cb + 0x22d)) {
            int tmp1;
            *((unsigned char *)&tmp1) = 0;
            if ((unsigned char)HID_HostDeregister()) {
                *((unsigned char *)&tmp1) = 6;
            }
            for (unsigned int v2 = 0; v2 < 16; v2++) {
                utl_freebuf((void *)((char *)&((xE32 *)(bta_hh_cb + 5))[v2 & 255]));
            }
            utl_freebuf(bta_hh_cb + 138);
            ((void (*)(int, int *))bta_hh_cb[137])(1, &tmp1);
            memset(bta_hh_cb, 0, 560);
        } else {
            *(unsigned char *)((char *)bta_hh_cb + 0x22e) = 1;
            for (unsigned int v3 = 0; v3 < 16; v3++) {
                if (*(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v3 & 255] + 0x2c) == 3) {
                    bta_hh_sm_execute((void *)((char *)&((xE32 *)(bta_hh_cb + 4))[v3 & 255]), 5889, 0);
                }
            }
        }
    }
}

// 0x802D3614, size 0xA4
void bta_hh_disc_cmpl(void) {
    int tmp1;
    *((unsigned char *)&tmp1) = 0;
    if ((unsigned char)HID_HostDeregister()) {
        *((unsigned char *)&tmp1) = 6;
    }
    for (unsigned int v2 = 0; v2 < 16; v2++) {
        utl_freebuf((void *)((char *)&((xE32 *)(bta_hh_cb + 5))[v2 & 255]));
    }
    utl_freebuf(bta_hh_cb + 138);
    ((void (*)(int, int *))bta_hh_cb[137])(1, &tmp1);
    memset(bta_hh_cb, 0, 560);
}

#ifdef NON_MATCHING
// 0x802D36B8, size 0x134. Compiles, but does not match the original code.
void bta_hh_sdp_cback(int a0, int a1, void *a2) {
    int tmp1;
    unsigned short v2 = a1;
    *((unsigned char *)&tmp1) = 16;
    int t1 = bta_hh_cb[132];
    if (!a0) {
        if (*(unsigned char *)((char *)t1 + 0x14)) {
            v2 = a1 | 32768;
        }
        if (*(unsigned char *)&appl_trace_level >= 4) {
            LogMsg_3(1283, (int)"bta_hh_sdp_cback: p_cb: %d result 0x%02x,                             attr_mask 0x%02x", t1, a0, v2);
        }
        unsigned char t2 = *(unsigned char *)((char *)a2 + 0x64);
        if ((unsigned char)bta_hh_tod_spt((void *)t1, t2)) {
            if (*(unsigned char *)((char *)t1 + 0x16) == 255) {
                int t3 = t1 + 8;
                int t4 = HID_HostAddDev(t3, v2, (void *)((char *)&tmp1 + 0x1));
                *((unsigned char *)&tmp1) = t4;
                if (!(unsigned char)t4) {
                    *(unsigned char *)((char *)bta_hh_cb + *(unsigned char *)((char *)&tmp1 + 0x1) + 0x214) = *(unsigned char *)((char *)t1 + 0x12);
                    bta_hh_add_device_to_list((void *)t1, *(unsigned char *)((char *)&tmp1 + 0x1), v2, (void *)((char *)a2 + 0x68), *(unsigned char *)((char *)a2 + 0x64), *(unsigned char *)((char *)t1 + 0x15));
                } else {
                    *(unsigned char *)((char *)t1 + 0x15) = 0;
                }
            }
        } else {
            *((unsigned char *)&tmp1) = 255;
        }
    }
    utl_freebuf(bta_hh_cb + 138);
    bta_hh_sm_execute((void *)t1, 5895, &tmp1);
}
#endif

// 0x802D37EC, size 0x194, TODO: bta_hh_start_sdp
#ifdef NON_MATCHING
// 0x802D3980, size 0x168. Compiles, but does not match the original code.
void bta_hh_sdp_cmpl(void *a0, void *a1) {
    int tmp1[3];
    if (*(unsigned char *)&appl_trace_level >= 5) {
        LogMsg_1(1284, (int)"bta_hh_sdp_cmpl:  status 0x%2X", *(unsigned char *)a1);
    }
    memset(tmp1, 0, 8);
    *(unsigned char *)((char *)tmp1 + 0x7) = *(unsigned char *)((char *)a0 + 0x16);
    bdcpy(tmp1, (void *)((char *)a0 + 0x8));
    unsigned char v2 = *(unsigned char *)a1;
    if (!v2) {
        if (!*(unsigned char *)((char *)a0 + 0x19)) {
            HID_HostSetSecurityLevel((int)"", *(unsigned char *)((char *)a0 + 0x14));
            unsigned char t1 = *(unsigned char *)((char *)a0 + 0x16);
            int t2 = HID_HostOpenDev(t1);
            unsigned char t3 = (unsigned char)t2;
            v2 = t2;
            if (t3) {
                if (*(unsigned char *)&appl_trace_level >= 5) {
                    LogMsg_1(1284, (int)"bta_hh_sdp_cmpl:  HID_HostOpenDev failed:                     Status 0x%2X", t3);
                }
                HID_HostRemoveDev(*(unsigned char *)((char *)a0 + 0x16));
            }
        } else {
            bta_hh_sm_execute(a0, 5899, 0);
        }
    }
    if (v2) {
        if (*(unsigned char *)a1 == 255) {
            *(unsigned char *)((char *)tmp1 + 0x6) = 10;
        } else {
            *(unsigned char *)((char *)tmp1 + 0x6) = 7;
        }
        ((void (*)(int, int *))bta_hh_cb[137])(2, tmp1);
        bta_hh_sm_execute(a0, 5889, 0);
        if (!*(unsigned char *)((char *)a0 + 0x15) && !*(unsigned char *)((char *)a0 + 0x19)) {
            bta_hh_clean_up_kdev(a0);
        }
        bta_hh_trace_dev_db();
    }
}
#endif

// 0x802D3AE8, size 0x68
void bta_hh_api_disc_act(int a0, int a1) {
    unsigned char v2;
    if (a1) {
        v2 = (unsigned char)*(unsigned short *)((char *)a1 + 0x6);
    } else {
        v2 = *(unsigned char *)((char *)a0 + 0x16);
    }
    int tmp1;
    *(unsigned char *)((char *)&tmp1 + 0x1) = v2;
    *((unsigned char *)&tmp1) = 6;
    if ((unsigned char)HID_HostCloseDev(v2)) {
        ((void (*)(int, int *))bta_hh_cb[137])(3, &tmp1);
    }
}

#ifdef NON_MATCHING
// 0x802D3B50, size 0x128. Compiles, but does not match the original code.
void bta_hh_open_cmpl_act(void *a0, void *a1) {
    int tmp1[3];
    unsigned char v2;
    if (a1) {
        v2 = (unsigned char)*(unsigned short *)((char *)a1 + 0x6);
    } else {
        v2 = *(unsigned char *)((char *)a0 + 0x16);
    }
    memset(tmp1, 0, 8);
    *(unsigned char *)((char *)tmp1 + 0x7) = v2;
    bdcpy(tmp1, (void *)((char *)a0 + 0x8));
    (*(unsigned char *)((char *)bta_hh_cb + 0x22d))++;
    bta_hh_co_open(*(unsigned char *)((char *)a0 + 0x16), *(unsigned char *)((char *)a0 + 0x13), *(unsigned short *)((char *)a0 + 0xe), *(unsigned char *)((char *)a0 + 0x15));
    bta_sys_conn_open(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x1b);
    if (t1) {
        int t2 = HID_HostWriteDev(v2, 7, t1, 0, 0, 0);
        *(unsigned char *)((char *)tmp1 + 0x6) = t2;
        if ((unsigned char)t2) {
            *(unsigned char *)((char *)tmp1 + 0x6) = 8;
            ((void (*)(int, int *))bta_hh_cb[137])(2, tmp1);
        } else {
            *(unsigned short *)((char *)a0 + 0x10) = 2;
        }
    } else {
        *(unsigned char *)((char *)a0 + 0x1a) = 1;
        ((void (*)(int, int *))bta_hh_cb[137])(2, tmp1);
    }
    *(unsigned char *)((char *)a0 + 0x19) = 0;
}
#endif

// 0x802D3C78, size 0xB8
void bta_hh_open_act(void *a0, void *a1) {
    int tmp2[2];
    int tmp1[2];
    unsigned char v3;
    if (a1) {
        v3 = (unsigned char)*(unsigned short *)((char *)a1 + 0x6);
    } else {
        v3 = *(unsigned char *)((char *)a0 + 0x16);
    }
    if (*(unsigned char *)&appl_trace_level >= 4) {
        LogMsg_1(1283, (int)"bta_hh_open_act:  Device[%d] connected", v3);
    }
    if (*(unsigned char *)((char *)a0 + 0x15)) {
        bta_hh_sm_execute(a0, 5899, a1);
    } else {
        *(unsigned char *)((char *)a0 + 0x19) = 1;
        memset(tmp1, 0, 16);
        bdcpy(tmp2, (void *)((char *)a0 + 0x8));
        bta_hh_start_sdp(a0, tmp1);
    }
}

// 0x802D3D30, size 0x58
void bta_hh_data_act(void *a0, void *a1) {
    void *t1 = *(void **)((char *)a1 + 0xc);
    int tmp1 = (int)t1;
    bta_hh_co_data((unsigned char)*(unsigned short *)((char *)a1 + 0x6), (int)((char *)t1 + *(unsigned short *)((char *)t1 + 0x4) + 8), *(unsigned short *)((char *)t1 + 0x2), *(unsigned char *)((char *)a0 + 0x1b), *(unsigned char *)((char *)a0 + 0x13), *(unsigned char *)((char *)a0 + 0x15));
    utl_freebuf(&tmp1);
}

#ifdef NON_MATCHING
// 0x802D3D88, size 0x268. Compiles, but does not match the original code.
void bta_hh_handsk_act(void *a0, void *a1) {
    int tmp3;
    int tmp2[2];
    int tmp1;
    if (*(unsigned char *)&appl_trace_level >= 5) {
        char *v4;
        switch (*(unsigned short *)((char *)a0 + 0x10)) {
        case 4: {
            v4 = (char *)"BTA_HH_GET_RPT_EVT";
            break;
        }
        case 5: {
            v4 = (char *)"BTA_HH_SET_RPT_EVT";
            break;
        }
        case 6: {
            v4 = (char *)"BTA_HH_GET_PROTO_EVT";
            break;
        }
        case 7: {
            v4 = (char *)"BTA_HH_SET_PROTO_EVT";
            break;
        }
        case 8: {
            v4 = (char *)"BTA_HH_GET_IDLE_EVT";
            break;
        }
        case 9: {
            v4 = (char *)"BTA_HH_SET_IDLE_EVT";
            break;
        }
        case 2: {
            v4 = (char *)"BTA_HH_OPEN_EVT";
            break;
        }
        case 0:
        case 1:
        case 3:
        default: {
            v4 = (char *)"Unknown event";
            break;
        }
        }
        LogMsg_2(1284, (int)"HANDSHAKE received for: event = %s data= %d", (int)v4, *(int *)((char *)a1 + 0x8));
    }
    switch (*(unsigned short *)((char *)a0 + 0x10)) {
    case 4:
    case 6:
    case 8: {
        memset(&tmp3, 0, 10);
        *(unsigned char *)((char *)&tmp3 + 0x1) = *(unsigned char *)((char *)a0 + 0x16);
        unsigned char v5;
        switch (*(int *)((char *)a1 + 0x8)) {
        case 1:
        case 2:
        case 3:
        case 4: {
            v5 = (unsigned char)*(int *)((char *)a1 + 0x8);
            break;
        }
        default: {
            v5 = 5;
            break;
        }
        case 0: {
            v5 = *(int *)((char *)a1 + 0x8);
            break;
        }
        }
        *((unsigned char *)&tmp3) = v5;
        ((void (*)(int, int *))bta_hh_cb[137])(*(unsigned short *)((char *)a0 + 0x10), &tmp3);
        *(unsigned short *)((char *)a0 + 0x10) = 0;
        break;
    }
    case 5:
    case 7:
    case 9: {
        *(unsigned char *)((char *)&tmp1 + 0x1) = *(unsigned char *)((char *)a0 + 0x16);
        unsigned char v6;
        switch (*(int *)((char *)a1 + 0x8)) {
        case 1:
        case 2:
        case 3:
        case 4: {
            v6 = (unsigned char)*(int *)((char *)a1 + 0x8);
            break;
        }
        default: {
            v6 = 5;
            break;
        }
        case 0: {
            v6 = *(int *)((char *)a1 + 0x8);
            break;
        }
        }
        *((unsigned char *)&tmp1) = v6;
        ((void (*)(int, int *))bta_hh_cb[137])(*(unsigned short *)((char *)a0 + 0x10), &tmp1);
        *(unsigned short *)((char *)a0 + 0x10) = 0;
        break;
    }
    case 2: {
        int v7 = 0;
        if (*(int *)((char *)a1 + 0x8)) {
            v7 = 8;
        }
        *(unsigned char *)((char *)tmp2 + 0x6) = v7;
        *(unsigned char *)((char *)tmp2 + 0x7) = *(unsigned char *)((char *)a0 + 0x16);
        bdcpy(tmp2, (void *)((char *)a0 + 0x8));
        ((void (*)(int, int *))bta_hh_cb[137])(*(unsigned short *)((char *)a0 + 0x10), tmp2);
        bta_hh_trace_dev_db();
        *(unsigned short *)((char *)a0 + 0x10) = 0;
        if (!*(unsigned char *)((char *)tmp2 + 0x6)) {
            *(unsigned char *)((char *)a0 + 0x1a) = 1;
            bta_sys_idle(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
            return;
        }
        bta_sys_idle(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
        return;
    }
    case 0:
    case 1:
    case 3:
    default:
        if (*(unsigned char *)&appl_trace_level >= 5) {
            LogMsg_0(1284, (int)"unknown transaction type");
        }
        break;
    }
    bta_sys_idle(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
}
#endif

#ifdef NON_MATCHING
// 0x802D3FF0, size 0x1F8. Compiles, but does not match the original code.
void bta_hh_ctrl_dat_act(void *a0, void *a1) {
    int tmp2;
    int tmp1;
    void *t1 = *(void **)((char *)a1 + 0xc);
    tmp1 = (int)t1;
    int t2 = tmp1 + *(unsigned short *)((char *)tmp1 + 0x4);
    if (*(unsigned char *)&appl_trace_level >= 5) {
        char *v3;
        switch (*(unsigned short *)((char *)a0 + 0x10)) {
        case 4: {
            v3 = (char *)"BTA_HH_GET_RPT_EVT";
            break;
        }
        case 5: {
            v3 = (char *)"BTA_HH_SET_RPT_EVT";
            break;
        }
        case 6: {
            v3 = (char *)"BTA_HH_GET_PROTO_EVT";
            break;
        }
        case 7: {
            v3 = (char *)"BTA_HH_SET_PROTO_EVT";
            break;
        }
        case 8: {
            v3 = (char *)"BTA_HH_GET_IDLE_EVT";
            break;
        }
        case 9: {
            v3 = (char *)"BTA_HH_SET_IDLE_EVT";
            break;
        }
        case 2: {
            v3 = (char *)"BTA_HH_OPEN_EVT";
            break;
        }
        case 0:
        case 1:
        case 3:
        default: {
            v3 = (char *)"Unknown event";
            break;
        }
        }
        LogMsg_1(1284, (int)"Ctrl DATA received w4: event[%s]", (int)v3);
    }
    *((unsigned char *)&tmp2) = 0;
    *(unsigned char *)((char *)&tmp2 + 0x1) = *(unsigned char *)((char *)a0 + 0x16);
    unsigned short t3 = *(unsigned short *)((char *)a0 + 0x10);
    switch ((int)t3) {
    case 8:
        *(unsigned char *)((char *)&tmp2 + 0x2) = *(unsigned char *)((char *)t2 + 0x8);
        break;
    case 4:
        memcpy((void *)((char *)&tmp2 + 0x2), (const void *)tmp1, 8);
        break;
    case 6:
        *(unsigned char *)((char *)&tmp2 + 0x2) = *(unsigned char *)((char *)t2 + 0x8);
        break;
    default: {
        if (*(unsigned char *)&appl_trace_level >= 5) {
            char *v4;
            switch (t3) {
            case 4: {
                v4 = (char *)"BTA_HH_GET_RPT_EVT";
                break;
            }
            case 5: {
                v4 = (char *)"BTA_HH_SET_RPT_EVT";
                break;
            }
            case 6: {
                v4 = (char *)"BTA_HH_GET_PROTO_EVT";
                break;
            }
            case 7: {
                v4 = (char *)"BTA_HH_SET_PROTO_EVT";
                break;
            }
            case 8: {
                v4 = (char *)"BTA_HH_GET_IDLE_EVT";
                break;
            }
            case 9: {
                v4 = (char *)"BTA_HH_SET_IDLE_EVT";
                break;
            }
            case 2: {
                v4 = (char *)"BTA_HH_OPEN_EVT";
                break;
            }
            case 0:
            case 1:
            case 3:
            default: {
                v4 = (char *)"Unknown event";
                break;
            }
            }
            LogMsg_1(1284, (int)"invalid  transaction type for DATA payload: 4_evt[%s]", (int)v4);
        }
        break;
    }
    }
    bta_sys_busy(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
    bta_sys_idle(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
    ((void (*)(int, int *))bta_hh_cb[137])(*(unsigned short *)((char *)a0 + 0x10), &tmp2);
    *(unsigned short *)((char *)a0 + 0x10) = 0;
    utl_freebuf(&tmp1);
}
#endif

// 0x802D41E8, size 0x200
void bta_hh_close_act(void *a0, void *a1) {
    int tmp3[2];
    int tmp2;
    int *t2 = (int *)((char *)a1 + 0x8);
    int tmp1;
    unsigned char v4 = 3;
    *(unsigned short *)&tmp2 = 0;
    int t1 = *t2;
    if (*(unsigned char *)((char *)a0 + 0x17)) {
        v4 = 13;
    }
    *(unsigned char *)((char *)&tmp2 + 0x1) = *(unsigned char *)((char *)a0 + 0x16);
    *(unsigned char *)&tmp2 = *t2;
    if (t1 & 1792 || (unsigned int)t1 == 15 || (unsigned int)t1 == 14 || !*(unsigned char *)((char *)a0 + 0x1a)) {
        *(unsigned char *)((char *)tmp3 + 0x7) = *(unsigned char *)((char *)a0 + 0x16);
        *(unsigned char *)((char *)tmp3 + 0x6) = (unsigned int)t1 == 15 ? 12 : 6;
        bdcpy(tmp3, (void *)((char *)a0 + 0x8));
        HID_HostCloseDev(*(unsigned char *)((char *)a0 + 0x16));
        ((void (*)(int, int *))bta_hh_cb[137])(2, tmp3);
        bta_hh_trace_dev_db();
        return;
    }
    bta_hh_co_close(*(unsigned char *)((char *)a0 + 0x16), *(unsigned char *)((char *)a0 + 0x15));
    bta_sys_conn_close(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
    (*(unsigned char *)((char *)bta_hh_cb + 0x22d))--;
    *(unsigned char *)((char *)a0 + 0x1a) = 0;
    if (*(unsigned char *)&tmp2) {
        *(unsigned char *)&tmp2 = 6;
    }
    ((void (*)(int, int *))bta_hh_cb[137])(v4, &tmp2);
    unsigned char *t3 = (unsigned char *)((char *)a0 + 0x17);
    if (*t3) {
        HID_HostRemoveDev(*(unsigned char *)((char *)a0 + 0x16));
        bta_hh_clean_up_kdev(a0);
    }
    bta_hh_trace_dev_db();
    *t3 = 0;
    *(unsigned short *)((char *)a0 + 0x10) = 0;
    char *t4 = (char *)bta_hh_cb;
    if (!*(unsigned char *)(t4 + 0x22d) && *(unsigned char *)((char *)bta_hh_cb + 0x22e)) {
        *(unsigned char *)&tmp1 = 0;
        if ((unsigned char)HID_HostDeregister()) {
            *(unsigned char *)&tmp1 = 6;
        }
        unsigned int v6 = 0;
        while (v6 < 16) {
            utl_freebuf((void *)(char *)&((xE32 *)(bta_hh_cb + 5))[v6 & 255]);
            v6++;
        }
        utl_freebuf(bta_hh_cb + 138);
        ((void (*)(int, int *))bta_hh_cb[137])(1, &tmp1);
        memset(bta_hh_cb, 0, 560);
    }
}

// 0x802D43E8, size 0x1C
void bta_hh_get_dscp_act(int a0) {
    ((void (*)(int, int, int *))bta_hh_cb[137])(10, a0, bta_hh_cb);
}

#ifdef NON_MATCHING
// 0x802D4404, size 0x164. Compiles, but does not match the original code.
void bta_hh_maint_dev_act(void *a0, void *a1) {
    int tmp2[2];
    *(unsigned char *)((char *)tmp2 + 0x6) = 6;
    *(unsigned char *)((char *)tmp2 + 0x7) = 255;
    switch ((int)*(unsigned short *)((char *)a1 + 0x10)) {
    case 11: {
        bdcpy(tmp2, (void *)((char *)a1 + 0x8));
        unsigned char t1 = *(unsigned char *)((char *)a0 + 0x16);
        if (t1 == 255) {
            unsigned short t2 = *(unsigned short *)((char *)a1 + 0xe);
            int tmp1;
            if (!(unsigned char)HID_HostAddDev((int)((char *)a1 + 0x8), t2, &tmp1)) {
                *(unsigned char *)((char *)tmp2 + 0x6) = 0;
                *(unsigned char *)((char *)tmp2 + 0x7) = *((unsigned char *)&tmp1);
                bta_hh_add_device_to_list(a0, *((unsigned char *)&tmp1), *(unsigned short *)((char *)a1 + 0xe), 0, *(unsigned char *)((char *)a1 + 0x12), *(unsigned char *)((char *)a1 + 0x13));
                *(unsigned char *)((char *)bta_hh_cb + *((unsigned char *)&tmp1) + 0x214) = *(unsigned char *)((char *)a0 + 0x12);
            }
        } else {
            *(unsigned char *)((char *)tmp2 + 0x6) = 0;
            *(unsigned char *)((char *)tmp2 + 0x7) = t1;
        }
        bta_hh_trace_dev_db();
        break;
    }
    case 12: {
        *(unsigned char *)((char *)tmp2 + 0x7) = *(unsigned short *)((char *)a1 + 0x6);
        bdcpy(tmp2, (void *)((char *)a0 + 0x8));
        if (*(unsigned char *)((char *)a0 + 0x1c) != 3) {
            unsigned char t3 = *(unsigned char *)((char *)tmp2 + 0x7);
            if (!(unsigned char)HID_HostRemoveDev(t3)) {
                *(unsigned char *)((char *)tmp2 + 0x6) = 0;
                bta_hh_clean_up_kdev(a0);
                ((void (*)(int, int *))bta_hh_cb[137])(*(unsigned short *)((char *)a1 + 0x10), tmp2);
                return;
            }
            ((void (*)(int, int *))bta_hh_cb[137])(*(unsigned short *)((char *)a1 + 0x10), tmp2);
            return;
        }
        ((void (*)(int, int *))bta_hh_cb[137])(*(unsigned short *)((char *)a1 + 0x10), tmp2);
        return;
    }
    default:
        if (*(unsigned char *)&appl_trace_level >= 5) {
            LogMsg_0(1284, (int)"invalid command");
        }
        break;
    }
    ((void (*)(int, int *))bta_hh_cb[137])(*(unsigned short *)((char *)a1 + 0x10), tmp2);
}
#endif

#ifdef NON_MATCHING
// 0x802D4568, size 0x11C. Compiles, but does not match the original code.
void bta_hh_get_acl_q_info(void) {
    unsigned char v2 = 0;
    int tmp1[9];
    memset(tmp1, 0, 30);
    for (unsigned int v3 = 0; v3 < 16; v3++) {
        if (*(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v3 & 255] + 0x28) && *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v3 & 255] + 0x2c) == 3) {
            *(unsigned char *)((char *)&((xE6 *)tmp1)[v2] + 0x6) = *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v3 & 255] + 0x26);
            unsigned short t1 = ((xS52_b0b4 *)hh_cb)[*(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v3 & 255] + 0x26)].x16;
            void *t2 = l2cu_find_ccb_by_cid(0, t1);
            if (t2 && *(void **)((char *)t2 + 0x10) && *(unsigned char *)*(void **)((char *)t2 + 0x10)) {
                *(unsigned short *)((char *)&((xE6 *)tmp1)[v2] + 0x8) = *(unsigned short *)((char *)*(void **)((char *)t2 + 0x10) + 0x4c);
                *(unsigned short *)((char *)&((xE6 *)tmp1)[v2] + 0xa) = *(unsigned short *)((char *)*(void **)((char *)t2 + 0x10) + 0x38);
            }
            v2++;
        }
    }
    *(unsigned short *)tmp1 = *(unsigned short *)((char *)l2cb + 0x4);
    *(unsigned short *)((char *)tmp1 + 0x2) = *(unsigned short *)((char *)l2cb + 0x2);
    *(unsigned short *)((char *)tmp1 + 0x4) = v2;
    ((void (*)(int, int *))bta_hh_cb[137])(15, tmp1);
}
#endif

#ifdef NON_MATCHING
// 0x802D4684, size 0x1C8. Compiles, but does not match the original code.
void bta_hh_write_dev_act(void *a0, void *a1) {
    int tmp1;
    *((unsigned short *)&tmp1) = 0;
    unsigned char t1 = *(unsigned char *)((char *)a1 + 0x8);
    *(unsigned char *)((char *)&tmp1 + 0x1) = *(unsigned char *)((char *)a0 + 0x16);
    unsigned char t2 = *(unsigned char *)((char *)a0 + 0x16);
    unsigned char t3 = *(unsigned char *)((char *)a1 + 0x8);
    unsigned char t4 = *(unsigned char *)((char *)a1 + 0x9);
    unsigned short t5 = *(unsigned short *)((char *)a1 + 0xc);
    unsigned char t6 = *(unsigned char *)((char *)a1 + 0xa);
    int t7 = *(int *)((char *)a1 + 0x10);
    unsigned char t8 = (unsigned char)HID_HostWriteDev(t2, t3, t4, t5, t6, t7);
    if (t8) {
        if (*(unsigned char *)&appl_trace_level >= 1) {
            LogMsg_1(1280, (int)"HID_HostWriteDev Error %d", t8);
        }
        *((unsigned char *)&tmp1) = 6;
        switch (*(unsigned char *)((char *)a1 + 0x8)) {
        default:
            ((void (*)(int, int *))bta_hh_cb[137])(t1, &tmp1);
            return;
        }
        if (*(unsigned char *)((char *)a1 + 0x9) == 5) {
            ((void (*)(int, int *))bta_hh_cb[137])(13, &tmp1);
        }
    } else {
        unsigned char t9 = *(unsigned char *)((char *)a1 + 0x8);
        switch ((int)t9) {
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            *(unsigned short *)((char *)a0 + 0x10) = t1;
            break;
        case 1:
        case 10: {
            if (*(unsigned char *)((char *)a1 + 0x9) == 5) {
                *(unsigned char *)((char *)a0 + 0x17) = 1;
                if (*(unsigned char *)((char *)a1 + 0x8) != 1) {
                    bta_sys_busy(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
                    bta_sys_idle(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
                    return;
                }
                unsigned char t10 = *(unsigned char *)((char *)a1 + 0x9);
                if (t10 != 3) {
                    if (t10 != 4) {
                        return;
                    }
                    bta_sys_busy(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
                    return;
                }
                bta_sys_sco_close(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
                return;
            }
            if (*(unsigned char *)((char *)a1 + 0x8) != 1) {
                bta_sys_busy(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
                bta_sys_idle(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
                return;
            }
            unsigned char t11 = *(unsigned char *)((char *)a1 + 0x9);
            if (t11 == 3) {
                bta_sys_sco_close(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
                return;
            }
            if (t11 == 4) {
                bta_sys_busy(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
                return;
            }
            return;
        }
        default:
            if (*(unsigned char *)&appl_trace_level >= 5) {
                LogMsg_1(1284, (int)"bta_hh_write_dev_act:: cmd type = %d", t9);
            }
            break;
        }
        if (*(unsigned char *)((char *)a1 + 0x8) != 1) {
            bta_sys_busy(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
            bta_sys_idle(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
            return;
        }
        unsigned char t12 = *(unsigned char *)((char *)a1 + 0x9);
        if (t12 == 3) {
            bta_sys_sco_close(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
            return;
        }
        if (t12 == 4) {
            bta_sys_busy(23, *(unsigned char *)((char *)a0 + 0x15), (int)((char *)a0 + 0x8));
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D484C, size 0x298. Compiles, but does not match the original code.
void bta_hh_cback(int a0, int a1, int a2, int a3) {
    int tmp1;
    char *v2 = (char *)"bta_hh_sdp_cback: p_cb: %d result 0x%02x,                             attr_mask 0x%02x";
    int v3 = 5904;
    tmp1 = a3;
    if (*(unsigned char *)&appl_trace_level >= 5) {
        char *v4;
        switch (a1) {
        case 0: {
            v4 = v2 + 940;
            break;
        }
        case 1: {
            v4 = v2 + 960;
            break;
        }
        case 2: {
            v4 = v2 + 980;
            break;
        }
        case 3: {
            v4 = v2 + 1004;
            break;
        }
        case 4: {
            v4 = v2 + 1028;
            break;
        }
        case 5: {
            v4 = v2 + 1052;
            break;
        }
        case 6: {
            v4 = v2 + 1076;
            break;
        }
        case 7: {
            v4 = v2 + 1100;
            break;
        }
        case 8: {
            v4 = v2 + 1124;
            break;
        }
        default: {
            v4 = v2 + 1148;
            break;
        }
        }
        LogMsg_1(1284, (int)(v2 + 1168), (int)v4);
    }
    switch (a1) {
    case 0: {
        v3 = 5890;
        break;
    }
    case 1: {
        v3 = 5891;
        break;
    }
    case 3: {
        v3 = 5892;
        break;
    }
    case 7: {
        v3 = 5894;
        break;
    }
    case 5: {
        v3 = 5893;
        break;
    }
    case 4:
    case 6:
        utl_freebuf(&tmp1);
        break;
    case 8: {
        int v5 = 0;
        int i;
        for (i = 0; i < 2; i++) {
            if ((unsigned int)a0 == *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v5 & 255] + 0x26)) {
                *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[v5 & 255] + 0x27) = 1;
            }
            if ((unsigned int)a0 == *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1) & 255] + 0x26)) {
                *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1) & 255] + 0x27) = 1;
            }
            if ((unsigned int)a0 == *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1) & 255] + 0x26)) {
                *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1) & 255] + 0x27) = 1;
            }
            if ((unsigned int)a0 == *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1 + 1) & 255] + 0x26)) {
                *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1 + 1) & 255] + 0x27) = 1;
            }
            if ((unsigned int)a0 == *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1 + 1 + 1) & 255] + 0x26)) {
                *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1 + 1 + 1) & 255] + 0x27) = 1;
            }
            if ((unsigned int)a0 == *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1 + 1 + 1 + 1) & 255] + 0x26)) {
                *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1 + 1 + 1 + 1) & 255] + 0x27) = 1;
            }
            if ((unsigned int)a0 == *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1 + 1 + 1 + 1 + 1) & 255] + 0x26)) {
                *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1 + 1 + 1 + 1 + 1) & 255] + 0x27) = 1;
            }
            if ((unsigned int)a0 == *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1 + 1 + 1 + 1 + 1 + 1) & 255] + 0x26)) {
                *(unsigned char *)((char *)&((xE32 *)bta_hh_cb)[(v5 + 1 + 1 + 1 + 1 + 1 + 1 + 1) & 255] + 0x27) = 1;
            }
            v5 = v5 + 1 + 1 + 1 + 1 + 1 + 1 + 1 + 1;
        }
        break;
    }
    }
    if ((unsigned int)v3 != 5904) {
        void *t1 = GKI_getbuf(24);
        if (t1) {
            *(unsigned short *)t1 = v3;
            *(unsigned short *)((char *)t1 + 0x6) = a0;
            *(int *)((char *)t1 + 0x8) = a2;
            *(int *)((char *)t1 + 0xc) = tmp1;
            bta_sys_sendmsg((int)t1);
        }
    }
}
#endif
