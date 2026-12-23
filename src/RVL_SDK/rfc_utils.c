// rfc_utils.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void *GKI_dequeue(void *);
void GKI_enqueue(void *, void *);
int L2CA_DataWrite(int, void *);
void LogMsg_0(int, int);
void LogMsg_1(int, int, int);
void PORT_FlowInd(void *, int, int);
void btu_start_timer(void *, int, int);
void btu_stop_timer(int);
extern int rfc_cb[];
extern int rfc_crctable[];
void rfc_mx_sm_execute(void *, int, int);
void rfc_port_sm_execute(void *, int, int);
#ifdef NON_MATCHING
typedef struct xE120 { char b[120]; } xE120;
typedef struct xS120_d20b { char p0[16]; int x10; char p14[89]; unsigned char x6d; char p6e[10]; } xS120_d20b;
void GKI_init_q(void *);
int memcmp(const void *, const void *, unsigned long);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
void port_rfc_closed(void *, int);
#endif

// 0x802F3990, size 0x38, TODO: rfc_calc_fcs
// 0x802F39C8, size 0x4C
int rfc_check_fcs(int a0, void *a1, int a2) {
    unsigned char v1 = 255;
    while ((unsigned short)a0--) {
        v1 = ((unsigned char *)rfc_crctable)[v1 ^ *(unsigned char *)a1];
        a1 = (void *)((char *)a1 + 0x1);
    }
    return __cntlzw(((unsigned char *)rfc_crctable)[v1 ^ a2] - 207) >> 5 & 255;
}

#ifdef NON_MATCHING
// 0x802F3A14, size 0x158. Compiles, but does not match the original code.
void rfc_alloc_multiplexer_channel(int a0, int a1) {
    char *v1;
    if (*(unsigned char *)((char *)rfc_cb + 0x408)) {
        if (!memcmp((const void *)((char *)rfc_cb + 0x3fe), (const void *)a0, 6)) {
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
                LogMsg_0(0x90003, (int)"rfc_timer_stop");
            }
            btu_stop_timer((int)((char *)&((xE120 *)(rfc_cb + 231))[0]));
            v1 = ((char *)&((xE120 *)(rfc_cb + 231))[0]);
            return;
        }
    }
    int v2 = *(unsigned char *)((char *)rfc_cb + 0x65) + 1;
    if (v2 >= 1) {
        v2 = 0;
    }
    if (!*(unsigned char *)((char *)&((xE120 *)rfc_cb)[v2] + 0x408)) {
        memset((void *)((char *)&((xE120 *)(rfc_cb + 231))[v2]), 0, 120);
        memcpy((void *)((char *)&((xE120 *)((char *)(rfc_cb + 231) + 0x62))[v2]), (const void *)a0, 6);
        GKI_init_q((void *)((char *)&((xE120 *)(rfc_cb + 231 + 6))[v2]));
        ((xS120_d20b *)(rfc_cb + 231))[v2].x6d = a1;
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_1(0x90003, (int)"rfc_timer_start - timeout:%d", 60);
        }
        ((xS120_d20b *)(rfc_cb + 231))[v2].x10 = (int)((char *)&((xE120 *)(rfc_cb + 231))[v2]);
        btu_start_timer((void *)((char *)&((xE120 *)(rfc_cb + 231))[v2]), 11, 60);
        v1 = ((char *)&((xE120 *)(rfc_cb + 231))[v2]);
        *(unsigned char *)((char *)rfc_cb + 0x65) = v2;
        return;
    }
    v1 = 0;
}
#endif

// 0x802F3B6C, size 0x88, TODO: rfc_release_multiplexer_channel
// 0x802F3BF4, size 0x74
void rfc_timer_start(void *a0, int a1) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_1(0x90003, (int)"rfc_timer_start - timeout:%d", a1);
    }
    *(void **)((char *)a0 + 0x10) = a0;
    btu_start_timer(a0, 11, a1);
}

// 0x802F3C68, size 0x58
void rfc_timer_stop(int a0) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_0(0x90003, (int)"rfc_timer_stop");
    }
    btu_stop_timer(a0);
}

#ifdef NON_MATCHING
// 0x802F3CC0, size 0x80. Compiles, but does not match the original code.
void rfc_port_timer_start(void *a0, int a1) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_1(0x90003, (int)"rfc_port_timer_start - timeout:%d", a1);
    }
    *(void **)((char *)a0 + 0x80) = a0;
    btu_start_timer(((char *)a0 + 0x70), 12, a1);
}
#endif

// 0x802F3D40, size 0x58
void rfc_port_timer_stop(int a0) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_0(0x90003, (int)"rfc_port_timer_stop");
    }
    btu_stop_timer(a0 + 112);
}

// 0x802F3D98, size 0xC4
void rfc_check_mcb_active(void *a0) {
    for (int v1 = 0; v1 < 61; v1++) {
        if (*(unsigned char *)((char *)a0 + (unsigned short)v1 + 0x24)) {
            *(unsigned char *)((char *)a0 + 0x74) = 0;
            return;
        }
    }
    if (*(unsigned char *)((char *)a0 + 0x74)) {
        *(unsigned char *)((char *)a0 + 0x74) = 0;
        rfc_mx_sm_execute(a0, 8, 0);
    } else {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_1(0x90003, (int)"rfc_timer_start - timeout:%d", 2);
        }
        *(void **)((char *)a0 + 0x10) = a0;
        btu_start_timer(a0, 11, 2);
    }
}

// 0x802F3E5C, size 0x3C
void rfcomm_process_timeout(void *a0) {
    if ((int)*(unsigned short *)((char *)a0 + 0x14) != 12) {
        if ((int)*(unsigned short *)((char *)a0 + 0x14) >= 12) {
            return;
        }
        if ((int)*(unsigned short *)((char *)a0 + 0x14) < 11) {
            return;
        }
        rfc_mx_sm_execute((void *)*(int *)((char *)a0 + 0x10), 5, 0);
        return;
    } else {
        rfc_port_sm_execute((void *)*(int *)((char *)a0 + 0x10), 5, 0);
        return;
    }
}

#ifdef NON_MATCHING
// 0x802F3E98, size 0x54. Compiles, but does not match the original code.
void rfc_sec_check_complete(int a0, void *a1, int a2) {
    int tmp1;
    *((unsigned char *)&tmp1) = a2;
    if (*(unsigned char *)((char *)a1 + 0x1)) {
        switch (*(unsigned char *)((char *)a1 + 0x68)) {
        default:
            return;
        }
        rfc_port_sm_execute(a1, 15, (int)&tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F3EEC, size 0x158. Compiles, but does not match the original code.
void rfc_port_closed(void *a0) {
    void *t1;
    unsigned short v1;
    t1 = *(void **)((char *)a0 + 0x6c);
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 5) {
        LogMsg_0(0x90004, (int)"rfc_port_closed");
    }
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_0(0x90003, (int)"rfc_port_timer_stop");
    }
    btu_stop_timer((int)((char *)a0 + 0x70));
    *(unsigned char *)((char *)a0 + 0x68) = 0;
    if (t1) {
        *(unsigned char *)((char *)t1 + *(unsigned char *)((char *)a0 + 0xd) + 0x24) = 0;
        *(unsigned char *)((char *)a0 + 0xd) = 0;
        for (v1 = 0; v1 < 61; v1++) {
            if (*(unsigned char *)((char *)t1 + v1 + 0x24)) {
                *(unsigned char *)((char *)t1 + 0x74) = 0;
                goto lab14_1;
            }
        }
        if (*(unsigned char *)((char *)t1 + 0x74)) {
            *(unsigned char *)((char *)t1 + 0x74) = 0;
            rfc_mx_sm_execute(t1, 8, 0);
        } else {
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
                LogMsg_1(0x90003, (int)"rfc_timer_start - timeout:%d", 2);
            }
            *(void **)((char *)t1 + 0x10) = t1;
            btu_start_timer(t1, 11, 2);
        }
        lab14_1:;
        port_rfc_closed(a0, 19);
        return;
    } else {
        port_rfc_closed(a0, 19);
        return;
    }
}
#endif

// 0x802F4044, size 0x8C
void rfc_inc_credit(void *a0, int a1) {
    if (*(unsigned char *)((char *)*(void **)((char *)a0 + 0x6c) + 0x72) == 2) {
        int t1 = *(unsigned short *)((char *)a0 + 0x98) + a1;
        *(unsigned short *)((char *)a0 + 0x98) = t1;
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_1(0x90003, (int)"rfc_inc_credit:%d", (unsigned short)t1);
        }
        if (*(unsigned char *)((char *)a0 + 0x24) == 1) {
            PORT_FlowInd((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), 1);
        }
    }
}

// 0x802F40D0, size 0x3C
void rfc_dec_credit(int a0) {
    if (*(unsigned char *)((char *)*(int *)((char *)a0 + 0x6c) + 0x72) != 2) {
        return;
    }
    if (*(unsigned short *)((char *)a0 + 0x98)) {
        *(unsigned short *)((char *)a0 + 0x98) = *(unsigned short *)((char *)a0 + 0x98) - 1;
    }
    if (*(unsigned short *)((char *)a0 + 0x98)) {
        return;
    }
    *(unsigned char *)((char *)a0 + 0x24) = 1;
}

// 0x802F410C, size 0x64
void rfc_check_send_cmd(void *a0, int a1) {
    char *t2 = (char *)a0;
    if (a1) {
        GKI_enqueue(t2 + 0x18, (void *)a1);
    }
    while (!*(unsigned char *)(t2 + 0x73)) {
        void *t1 = GKI_dequeue(t2 + 0x18);
        if (t1) {
            L2CA_DataWrite(*(unsigned short *)(t2 + 0x68), t1);
        } else {
            break;
        }
    }
}
