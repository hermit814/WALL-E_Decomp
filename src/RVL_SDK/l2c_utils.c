// l2c_utils.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void *l2cu_build_header(int a0, int a1, int a2, int a3);
void l2cu_release_ccb(void *a0);
void l2cu_release_lcb(void *a0);
typedef struct xE124 { char b[124]; } xE124;
void *BTM_InqDbRead(void *);
void *BTM_ReadLocalFeatures(void);
void *GKI_dequeue(void *);
void GKI_enqueue(void *, void *);
void GKI_freebuf(void *);
void *GKI_getpoolbuf(int);
void LogMsg_0(int, int);
void btm_acl_removed(int);
void btm_remove_sco_links(int);
int btsnd_hcic_create_conn(void *, int, int, int, int, int);
void btu_start_timer(void *, int, int);
void btu_stop_timer(int);
void l2c_link_adjust_allocation(void);
void l2c_link_check_send_pkts(void *, int, void *);
int l2c_link_hci_disc_comp(int, int);
extern int l2cb[];
int memcmp(const void *, const void *, unsigned long);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
int l2cu_create_conn_after_switch(void *a0);
typedef struct xS184_a340 { unsigned char x0; char p1[3]; int x4; void *x8; int xc; char p10[76]; unsigned char x5c; char p5d[3]; int x60; void *x64; int x68; char p6c[76]; } xS184_a340;
int BTM_SwitchRole(int, int, int);
void LogMsg_1(int, int, int);
extern int btm_cb[];
int btm_is_sco_active_by_bdaddr(int);
int btm_sec_disconnect(int, int);
void btsnd_hcic_write_auto_flush_tout(void *, int, int);
extern int btu_cb[];
#endif

// 0x802EBE1C, size 0xD4
int l2cu_allocate_lcb(int a0) {
    int *v1 = l2cb + 2;
    for (int i1 = 0; i1 < 4; i1++) {
        if (!*(unsigned char *)v1) {
            memset(v1, 0, 92);
            *(unsigned char *)v1 = 1;
            memcpy(((char *)v1 + 0x2a), (const void *)a0, 6);
            v1[1] = 0;
            *(unsigned short *)((char *)v1 + 0x28) = 65535;
            v1[20] = 0;
            *(unsigned short *)((char *)v1 + 0x32) = 65535;
            v1[8] = (int)v1;
            *(unsigned short *)((char *)v1 + 0x38) = 0;
            *(unsigned short *)((char *)v1 + 0x58) = *(unsigned short *)((char *)l2cb + 0x7ba);
            *(unsigned char *)((char *)v1 + 0x31) = 0;
            *(unsigned short *)((char *)l2cb + 0x7b8) = *(unsigned short *)((char *)l2cb + 0x7b8) + 1;
            l2c_link_adjust_allocation();
            return (int)v1;
        }
        v1 += 23;
    }
    return 0;
}

// 0x802EBEF0, size 0x100
void l2cu_release_lcb(void *a0) {
    char *t1 = (char *)a0;
    int *t2 = (int *)(t1 + 0x50);
    *(unsigned char *)a0 = 0;
    btu_stop_timer((int)(t1 + 0x10));
    if (*t2) {
        GKI_freebuf((void *)*t2);
        *t2 = 0;
    }
    btm_remove_sco_links((int)(t1 + 0x2a));
    t2 = (int *)(t1 + 0x8);
    for (void *v1 = (void *)*t2; v1; v1 = (void *)*t2) {
        l2cu_release_ccb((void *)v1);
    }
    if ((unsigned int)(*(int *)(t1 + 0x4) - 4) <= 1) {
        btm_acl_removed((int)(t1 + 0x2a));
    }
    for (; *(int *)(t1 + 0x44); GKI_freebuf(GKI_dequeue((void *)(t1 + 0x44)))) {
    }
    unsigned short *t4 = (unsigned short *)((char *)l2cb + 0x7b8);
    if (*t4 >= 1) {
        (*t4)--;
    }
    *(unsigned short *)((char *)l2cb + 0x4) += *(unsigned short *)(t1 + 0x38);
    l2c_link_adjust_allocation();
    void (*t3)(int) = *(void (**)(int))(t1 + 0x54);
    if (t3) {
        *(int *)(t1 + 0x54) = 0;
        t3(1);
    }
}

// 0x802EBFF0, size 0x88
void *l2cu_find_lcb_by_bd_addr(int a0) {
    int v2;
    void *v1;
    int t2;
    v1 = (void *)(l2cb + 2);
    for (v2 = 0; v2 < 4; v2++) {
        if (*(unsigned char *)v1) {
            t2 = memcmp((const void *)((char *)v1 + 0x2a), (const void *)a0, 6);
            if (!t2) {
                return v1;
            }
        }
        v1 = (void *)((char *)v1 + 0x5c);
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x802EC078, size 0x90. Compiles, but does not match the original code.
void *l2cu_find_lcb_by_handle(int a0) {
    if (*(unsigned char *)((char *)l2cb + 0x2) && *(unsigned short *)((char *)l2cb + 0x2a) == (unsigned int)a0) {
        return l2cb + 2;
    } else {
        if (*(unsigned char *)((char *)l2cb + 0x19) && *(unsigned short *)((char *)l2cb + 0x41) == (unsigned int)a0) {
            return l2cb + 2 + 23;
        } else {
            if (*(unsigned char *)((char *)l2cb + 0x30) && *(unsigned short *)((char *)l2cb + 0x58) == (unsigned int)a0) {
                return l2cb + 2 + 23 + 23;
            } else {
                if (*(unsigned char *)((char *)l2cb + 0x47) && *(unsigned short *)((char *)l2cb + 0x6f) == (unsigned int)a0) {
                    return l2cb + 2 + 23 + 23 + 23;
                } else {
                    return 0;
                }
            }
        }
    }
}
#endif

// 0x802EC108, size 0x10
int l2cu_get_conn_role(void) {
    return *(unsigned char *)((char *)l2cb + 0x1);
}

// 0x802EC118, size 0xC4
void *l2cu_build_header(int a0, int a1, int a2, int a3) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        return 0;
    }
    int t2 = a0 | 8192;
    *(unsigned short *)((char *)t1 + 0x4) = 0;
    int t3 = a1 + 8;
    *(unsigned short *)((char *)t1 + 0x2) = a1 + 12;
    int t4 = a1 + 4;
    *(unsigned char *)((char *)t1 + 0x8) = t2;
    *(unsigned char *)((char *)t1 + 0x9) = t2 >> 8;
    *(unsigned char *)((char *)t1 + 0xa) = t3;
    *(unsigned char *)((char *)t1 + 0xb) = t3 >> 8;
    *(unsigned char *)((char *)t1 + 0xc) = t4;
    *(unsigned char *)((char *)t1 + 0xd) = t4 >> 8;
    *(unsigned char *)((char *)t1 + 0xe) = 1;
    *(unsigned char *)((char *)t1 + 0xf) = 0;
    *(unsigned char *)((char *)t1 + 0x10) = a2;
    *(unsigned char *)((char *)t1 + 0x11) = a3;
    *(unsigned char *)((char *)t1 + 0x12) = a1;
    *(unsigned char *)((char *)t1 + 0x13) = (a1 >> 8) & 255;
    return t1;
}

// 0x802EC1DC, size 0xFC
static inline int l2cu_send_peer_cmd_reject_inl1(unsigned int t1) {
    int t3 = t1;
    return ~(t3 - 2 | 2 - t3) >> 31 & 4;
}
void l2cu_send_peer_cmd_reject(void *a0, int a1, int a2, int a3, int a4) {
    int v1 = (unsigned int)a1 == 1 ? 2 : l2cu_send_peer_cmd_reject_inl1(a1);
    void *t2 = l2cu_build_header(*(unsigned short *)((char *)a0 + 0x28), (unsigned short)(v1 + 2), 1, a2);
    if (t2 == 0) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer cmd_rej");
        }
    } else {
        *(unsigned char *)((char *)t2 + 0x14) = a1;
        void *v2 = (void *)((char *)t2 + 0x16);
        *(unsigned char *)((char *)t2 + 0x15) = a1 >> 8 & 255;
        if ((unsigned short)v1 >= 2) {
            *(unsigned char *)v2 = a3;
            *(unsigned char *)((char *)v2 + 0x1) = a3 >> 8 & 255;
            v2 = (void *)((char *)v2 + 0x2);
        }
        if ((unsigned short)v1 >= 4) {
            *(unsigned char *)v2 = a4;
            *(unsigned char *)((char *)v2 + 0x1) = a4 >> 8 & 255;
        }
        l2c_link_check_send_pkts(a0, 0, t2);
    }
}

// 0x802EC2D8, size 0xC4
void l2cu_send_peer_connect_req(void *a0) {
    int t1 = *(unsigned char *)((char *)*(void **)((char *)a0 + 0x10) + 0x31) + 1;
    *(unsigned char *)((char *)*(void **)((char *)a0 + 0x10) + 0x31) = t1;
    unsigned char t2 = (unsigned char)t1;
    *(unsigned char *)((char *)a0 + 0x35) = t1;
    unsigned short t3 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28);
    void *t4 = l2cu_build_header(t3, 4, 2, t2);
    if (!t4) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer for conn_req");
        }
    } else {
        *(unsigned char *)((char *)t4 + 0x14) = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x30) + 0x2);
        *(unsigned char *)((char *)t4 + 0x15) = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x30) + 0x2) >> 8;
        *(unsigned char *)((char *)t4 + 0x16) = *(unsigned short *)((char *)a0 + 0x14);
        *(unsigned char *)((char *)t4 + 0x17) = *(unsigned short *)((char *)a0 + 0x14) >> 8;
        l2c_link_check_send_pkts((void *)*(int *)((char *)a0 + 0x10), 0, t4);
    }
}

// 0x802EC39C, size 0xD8
void l2cu_send_peer_connect_rsp(void *a0, int a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28);
    unsigned char t2 = *(unsigned char *)((char *)a0 + 0x36);
    void *t3 = l2cu_build_header(t1, 8, 3, t2);
    if (!t3) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer for conn_req");
        }
    } else {
        *(unsigned char *)((char *)t3 + 0x14) = *(unsigned short *)((char *)a0 + 0x14);
        *(unsigned char *)((char *)t3 + 0x15) = *(unsigned short *)((char *)a0 + 0x14) >> 8;
        *(unsigned char *)((char *)t3 + 0x16) = *(unsigned short *)((char *)a0 + 0x16);
        *(unsigned char *)((char *)t3 + 0x17) = *(unsigned short *)((char *)a0 + 0x16) >> 8;
        *(unsigned char *)((char *)t3 + 0x18) = a1;
        *(unsigned char *)((char *)t3 + 0x19) = a1 >> 8;
        *(unsigned char *)((char *)t3 + 0x1a) = a2;
        *(unsigned char *)((char *)t3 + 0x1b) = (a2 >> 8) & 255;
        l2c_link_check_send_pkts((void *)*(int *)((char *)a0 + 0x10), 0, t3);
    }
}

// 0x802EC474, size 0xC0
void l2cu_reject_connection(void *a0, int a1, int a2, int a3) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x28);
    void *t2 = l2cu_build_header(t1, 8, 3, a2);
    if (!t2) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer for conn_req");
        }
    } else {
        *(unsigned char *)((char *)t2 + 0x14) = 0;
        *(unsigned char *)((char *)t2 + 0x15) = 0;
        *(unsigned char *)((char *)t2 + 0x16) = a1;
        *(unsigned char *)((char *)t2 + 0x17) = a1 >> 8;
        *(unsigned char *)((char *)t2 + 0x18) = a3;
        *(unsigned char *)((char *)t2 + 0x19) = (a3 >> 8) & 255;
        *(unsigned char *)((char *)t2 + 0x1a) = 0;
        *(unsigned char *)((char *)t2 + 0x1b) = 0;
        l2c_link_check_send_pkts(a0, 0, t2);
    }
}

// 0x802EC534, size 0x2F8
void l2cu_send_peer_config_req(void *a0, void *a1) {
    unsigned short v1 = 0;
    char *const t1 = (char *)*(void **)((char *)a0 + 0x10) + 0x31;
    (*(unsigned char *)t1)++;
    unsigned char *t2 = (unsigned char *)((char *)a0 + 0x35);
    *t2 = *(unsigned char *)t1;
    if (*(unsigned char *)((char *)a1 + 0x2)) {
        v1 = 4;
    }
    if (*(unsigned char *)((char *)a1 + 0x20)) {
        v1 = (unsigned short)(v1 + 4);
    }
    if (*(unsigned char *)((char *)a1 + 0x6)) {
        v1 = (unsigned short)(v1 + 24);
    }
    if (*(unsigned char *)((char *)a1 + 0x24)) {
        v1 = v1 + 11;
    }
    void *t4 = l2cu_build_header(*(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28), (unsigned short)(v1 + 4), 4, (unsigned char)*t2);
    if (!t4) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer for conn_req");
        }
    } else {
        void *v2 = (void *)((char *)t4 + 0x18);
        *(unsigned char *)(0x14 + (char *)t4) = *(unsigned short *)((char *)a0 + 0x16);
        *(unsigned char *)((char *)t4 + 0x15) = *(unsigned short *)((char *)a0 + 0x16) >> 8;
        *(unsigned char *)((char *)t4 + 0x16) = 0;
        *(unsigned char *)((char *)t4 + 0x17) = 0;
        if (*(unsigned char *)((char *)a1 + 0x2)) {
            *(unsigned char *)v2 = 1;
            *(unsigned char *)((char *)v2 + 0x1) = 2;
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned short *)((char *)a1 + 0x4);
            *(unsigned char *)((char *)v2 + 0x3) = *(unsigned short *)((char *)a1 + 0x4) >> 8;
            v2 = (void *)((char *)v2 + 0x4);
        }
        if (*(unsigned char *)((char *)a1 + 0x20)) {
            *(unsigned char *)v2 = 2;
            *(unsigned char *)((char *)v2 + 0x1) = 2;
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned short *)((char *)a1 + 0x22);
            *(unsigned char *)((char *)v2 + 0x3) = *(unsigned short *)((char *)a1 + 0x22) >> 8;
            v2 = (void *)((char *)v2 + 0x4);
        }
        if (*(unsigned char *)((char *)a1 + 0x6)) {
            *(unsigned char *)v2 = 3;
            *(unsigned char *)((char *)v2 + 0x1) = 22;
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned char *)((char *)a1 + 0x8);
            *(unsigned char *)((char *)v2 + 0x3) = *(unsigned char *)((char *)a1 + 0x9);
            int *t3 = (int *)((char *)a1 + 0xc);
            *(unsigned char *)((char *)v2 + 0x4) = *t3;
            *(unsigned char *)((char *)v2 + 0x5) = *t3 >> 8 & 255;
            *(unsigned char *)((char *)v2 + 0x6) = *t3 >> 16 & 255;
            *(unsigned char *)((char *)v2 + 0x7) = (unsigned int)*t3 >> 24;
            t3 = (int *)((char *)a1 + 0x10);
            *(unsigned char *)((char *)v2 + 0x8) = *t3;
            *(unsigned char *)((char *)v2 + 0x9) = *t3 >> 8 & 255;
            *(unsigned char *)((char *)v2 + 0xa) = *t3 >> 16 & 255;
            *(unsigned char *)((char *)v2 + 0xb) = (unsigned int)*t3 >> 24;
            int *t5 = (int *)((char *)a1 + 0x14);
            *(unsigned char *)((char *)v2 + 0xc) = *t5;
            *(unsigned char *)((char *)v2 + 0xd) = *t5 >> 8 & 255;
            *(unsigned char *)((char *)v2 + 0xe) = *t5 >> 16 & 255;
            *(unsigned char *)((char *)v2 + 0xf) = (unsigned int)*t5 >> 24;
            int *t6 = (int *)((char *)a1 + 0x18);
            *(unsigned char *)((char *)v2 + 0x10) = *(int *)((char *)a1 + 0x18);
            *(unsigned char *)((char *)v2 + 0x11) = *t6 >> 8 & 255;
            *(unsigned char *)((char *)v2 + 0x12) = *t6 >> 16 & 255;
            t3 = (int *)((char *)a1 + 0x1c);
            *(unsigned char *)((char *)v2 + 0x13) = (unsigned int)*t6 >> 24;
            *(unsigned char *)((char *)v2 + 0x14) = *t3;
            *(unsigned char *)((char *)v2 + 0x15) = *t3 >> 8 & 255;
            *(unsigned char *)((char *)v2 + 0x16) = *t3 >> 16 & 255;
            *(unsigned char *)((char *)v2 + 0x17) = (unsigned int)*t3 >> 24;
            v2 = (void *)((char *)v2 + 0x18);
        }
        if (*(unsigned char *)((char *)a1 + 0x24)) {
            *(unsigned char *)v2 = 4;
            *(unsigned char *)((char *)v2 + 0x1) = 9;
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned char *)((char *)a1 + 0x26);
            *(unsigned char *)((char *)v2 + 0x3) = *(unsigned char *)((char *)a1 + 0x27);
            *(unsigned char *)((char *)v2 + 0x4) = *(unsigned char *)((char *)a1 + 0x28);
            *(unsigned char *)((char *)v2 + 0x5) = *(unsigned short *)((char *)a1 + 0x2a);
            *(unsigned char *)((char *)v2 + 0x6) = *(unsigned short *)((char *)a1 + 0x2a) >> 8;
            *(unsigned char *)((char *)v2 + 0x7) = *(unsigned short *)((char *)a1 + 0x2c);
            *(unsigned char *)((char *)v2 + 0x8) = *(unsigned short *)((char *)a1 + 0x2c) >> 8;
            *(unsigned char *)((char *)v2 + 0x9) = *(unsigned short *)((char *)a1 + 0x2e);
            *(unsigned char *)((char *)v2 + 0xa) = *(unsigned short *)((char *)a1 + 0x2e) >> 8;
        }
        l2c_link_check_send_pkts((void *)*(int *)((char *)a0 + 0x10), 0, t4);
    }
}

// 0x802EC82C, size 0x2F8
void l2cu_send_peer_config_rsp(void *a0, void *a1) {
    unsigned short v1 = 0;
    if (*(unsigned char *)((char *)a1 + 0x2)) {
        v1 = 4;
    }
    if (*(unsigned char *)((char *)a1 + 0x20)) {
        v1 = (unsigned short)(v1 + 4);
    }
    if (*(unsigned char *)((char *)a1 + 0x6)) {
        v1 = (unsigned short)(v1 + 24);
    }
    if (*(unsigned char *)((char *)a1 + 0x24)) {
        v1 = (unsigned short)(v1 + 11);
    }
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x36);
    unsigned short t2 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28);
    void *t3 = l2cu_build_header(t2, (unsigned short)(v1 + 6), 5, t1);
    if (!t3) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer for conn_req");
        }
    } else {
        void *v2 = (void *)((char *)t3 + 0x1a);
        *(unsigned char *)((char *)t3 + 0x14) = *(unsigned short *)((char *)a0 + 0x16);
        *(unsigned char *)((char *)t3 + 0x15) = *(unsigned short *)((char *)a0 + 0x16) >> 8;
        *(unsigned char *)((char *)t3 + 0x16) = 0;
        *(unsigned char *)((char *)t3 + 0x17) = 0;
        *(unsigned char *)((char *)t3 + 0x18) = *(unsigned short *)a1;
        *(unsigned char *)((char *)t3 + 0x19) = *(unsigned short *)a1 >> 8;
        if (*(unsigned char *)((char *)a1 + 0x2)) {
            *(unsigned char *)v2 = 1;
            *(unsigned char *)((char *)v2 + 0x1) = 2;
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned short *)((char *)a1 + 0x4);
            *(unsigned char *)((char *)v2 + 0x3) = *(unsigned short *)((char *)a1 + 0x4) >> 8;
            v2 = (void *)((char *)v2 + 0x4);
        }
        if (*(unsigned char *)((char *)a1 + 0x20)) {
            *(unsigned char *)v2 = 2;
            *(unsigned char *)((char *)v2 + 0x1) = 2;
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned short *)((char *)a1 + 0x22);
            *(unsigned char *)((char *)v2 + 0x3) = *(unsigned short *)((char *)a1 + 0x22) >> 8;
            v2 = (void *)((char *)v2 + 0x4);
        }
        if (*(unsigned char *)((char *)a1 + 0x6)) {
            *(unsigned char *)v2 = 3;
            *(unsigned char *)((char *)v2 + 0x1) = 22;
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned char *)((char *)a1 + 0x8);
            *(unsigned char *)((char *)v2 + 0x3) = *(unsigned char *)((char *)a1 + 0x9);
            *(unsigned char *)((char *)v2 + 0x4) = *(int *)((char *)a1 + 0xc);
            *(unsigned char *)((char *)v2 + 0x5) = (*(int *)((char *)a1 + 0xc) >> 8) & 255;
            *(unsigned char *)((char *)v2 + 0x6) = (*(int *)((char *)a1 + 0xc) >> 16) & 255;
            *(unsigned char *)((char *)v2 + 0x7) = (unsigned int)*(int *)((char *)a1 + 0xc) >> 24;
            *(unsigned char *)((char *)v2 + 0x8) = *(int *)((char *)a1 + 0x10);
            *(unsigned char *)((char *)v2 + 0x9) = (*(int *)((char *)a1 + 0x10) >> 8) & 255;
            *(unsigned char *)((char *)v2 + 0xa) = (*(int *)((char *)a1 + 0x10) >> 16) & 255;
            *(unsigned char *)((char *)v2 + 0xb) = (unsigned int)*(int *)((char *)a1 + 0x10) >> 24;
            *(unsigned char *)((char *)v2 + 0xc) = *(int *)((char *)a1 + 0x14);
            *(unsigned char *)((char *)v2 + 0xd) = (*(int *)((char *)a1 + 0x14) >> 8) & 255;
            *(unsigned char *)((char *)v2 + 0xe) = (*(int *)((char *)a1 + 0x14) >> 16) & 255;
            *(unsigned char *)((char *)v2 + 0xf) = (unsigned int)*(int *)((char *)a1 + 0x14) >> 24;
            *(unsigned char *)((char *)v2 + 0x10) = *(int *)((char *)a1 + 0x18);
            *(unsigned char *)((char *)v2 + 0x11) = (*(int *)((char *)a1 + 0x18) >> 8) & 255;
            *(unsigned char *)((char *)v2 + 0x12) = (*(int *)((char *)a1 + 0x18) >> 16) & 255;
            *(unsigned char *)((char *)v2 + 0x13) = (unsigned int)*(int *)((char *)a1 + 0x18) >> 24;
            *(unsigned char *)((char *)v2 + 0x14) = *(int *)((char *)a1 + 0x1c);
            *(unsigned char *)((char *)v2 + 0x15) = (*(int *)((char *)a1 + 0x1c) >> 8) & 255;
            *(unsigned char *)((char *)v2 + 0x16) = (*(int *)((char *)a1 + 0x1c) >> 16) & 255;
            *(unsigned char *)((char *)v2 + 0x17) = (unsigned int)*(int *)((char *)a1 + 0x1c) >> 24;
            v2 = (void *)((char *)v2 + 0x18);
        }
        if (*(unsigned char *)((char *)a1 + 0x24)) {
            *(unsigned char *)v2 = 4;
            *(unsigned char *)((char *)v2 + 0x1) = 9;
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned char *)((char *)a1 + 0x26);
            *(unsigned char *)((char *)v2 + 0x3) = *(unsigned char *)((char *)a1 + 0x27);
            *(unsigned char *)((char *)v2 + 0x4) = *(unsigned char *)((char *)a1 + 0x28);
            *(unsigned char *)((char *)v2 + 0x5) = *(unsigned short *)((char *)a1 + 0x2a);
            *(unsigned char *)((char *)v2 + 0x6) = *(unsigned short *)((char *)a1 + 0x2a) >> 8;
            *(unsigned char *)((char *)v2 + 0x7) = *(unsigned short *)((char *)a1 + 0x2c);
            *(unsigned char *)((char *)v2 + 0x8) = *(unsigned short *)((char *)a1 + 0x2c) >> 8;
            *(unsigned char *)((char *)v2 + 0x9) = *(unsigned short *)((char *)a1 + 0x2e);
            *(unsigned char *)((char *)v2 + 0xa) = *(unsigned short *)((char *)a1 + 0x2e) >> 8;
        }
        l2c_link_check_send_pkts((void *)*(int *)((char *)a0 + 0x10), 0, t3);
    }
}

#ifdef NON_MATCHING
// 0x802ECB24, size 0x1B4. Compiles, but does not match the original code.
void l2cu_send_peer_config_rej(void *a0, void *a1, int a2, int a3) {
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer for cfg_rej");
        }
    } else {
        *(unsigned short *)((char *)t1 + 0x4) = 0;
        *(unsigned char *)((char *)t1 + 0x8) = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28) | 8192;
        *(unsigned char *)((char *)t1 + 0x9) = (*(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28) | 8192) >> 8;
        *(unsigned char *)((char *)t1 + 0xc) = a3 + 10;
        *(unsigned char *)((char *)t1 + 0xd) = (a3 + 10) >> 8;
        *(unsigned char *)((char *)t1 + 0xe) = 1;
        *(unsigned char *)((char *)t1 + 0xf) = 0;
        *(unsigned char *)((char *)t1 + 0x10) = 5;
        *(unsigned char *)((char *)t1 + 0x11) = *(unsigned char *)((char *)a0 + 0x36);
        *(unsigned char *)((char *)t1 + 0x12) = a3 + 6;
        *(unsigned char *)((char *)t1 + 0x13) = (a3 + 6) >> 8;
        *(unsigned char *)((char *)t1 + 0x14) = *(unsigned short *)((char *)a0 + 0x16);
        *(unsigned char *)((char *)t1 + 0x15) = *(unsigned short *)((char *)a0 + 0x16) >> 8;
        *(unsigned char *)((char *)t1 + 0x16) = 0;
        *(unsigned char *)((char *)t1 + 0x17) = 0;
        *(unsigned char *)((char *)t1 + 0x18) = 3;
        *(unsigned char *)((char *)t1 + 0x19) = 0;
        void *v1 = a1;
        void *v2 = (void *)((char *)t1 + 0x1a);
        while (v1 < (void *)((char *)a1 + a2)) {
            unsigned char t2 = *(unsigned char *)((char *)v1 + 0x1);
            void *v6;
            void *v7;
            switch (*(unsigned char *)v1 & 127) {
            case 1:
            case 2:
            case 3: {
                v6 = (void *)(((char *)v1 + t2) + 2);
                v7 = v2;
                break;
            }
            default: {
                int t3 = t2 + 2;
                char *v4;
                char *v5;
                if (t3 <= a2) {
                    char *v3;
                    if (!(*(unsigned char *)v1 & 128)) {
                        memcpy(v2, v1, t3);
                        v3 = ((char *)v2 + t3);
                    } else {
                        v3 = (char *)v2;
                    }
                    v4 = v3;
                    v5 = ((char *)v1 + t3);
                } else {
                    v4 = (char *)v2;
                    v5 = ((char *)a1 + a2);
                }
                v6 = (void *)v5;
                v7 = v4;
                break;
            }
            }
            v1 = (void *)v6;
            v2 = v7;
        }
        *(unsigned char *)((char *)t1 + 0xa) = (int)v2 - (int)((char *)t1 + 0xa) - 2;
        *(unsigned char *)((char *)t1 + 0xb) = (((int)v2 - (int)((char *)t1 + 0xa) - 2) >> 8) & 255;
        *(unsigned short *)((char *)t1 + 0x2) = (unsigned short)((int)v2 - (int)((char *)t1 + 0xa) - 2) + 4;
        l2c_link_check_send_pkts((void *)*(int *)((char *)a0 + 0x10), (int)a0, t1);
    }
}
#endif

// 0x802ECCD8, size 0xD4
void l2cu_send_peer_disc_req(void *a0) {
    int t1 = *(unsigned char *)((char *)*(void **)((char *)a0 + 0x10) + 0x31) + 1;
    *(unsigned char *)((char *)*(void **)((char *)a0 + 0x10) + 0x31) = t1;
    unsigned char t2 = (unsigned char)t1;
    *(unsigned char *)((char *)a0 + 0x35) = t1;
    unsigned short t3 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28);
    void *t4 = l2cu_build_header(t3, 4, 6, t2);
    if (!t4) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer for conn_req");
        }
    } else {
        *(unsigned char *)((char *)t4 + 0x14) = *(unsigned short *)((char *)a0 + 0x16);
        *(unsigned char *)((char *)t4 + 0x15) = *(unsigned short *)((char *)a0 + 0x16) >> 8;
        *(unsigned char *)((char *)t4 + 0x16) = *(unsigned short *)((char *)a0 + 0x14);
        *(unsigned char *)((char *)t4 + 0x17) = *(unsigned short *)((char *)a0 + 0x14) >> 8;
        *(unsigned short *)((char *)t4 + 0x6) = 0;
        GKI_enqueue((void *)(*(int *)((char *)a0 + 0x10) + 68), t4);
        l2c_link_check_send_pkts((void *)*(int *)((char *)a0 + 0x10), 0, 0);
    }
}

// 0x802ECDAC, size 0xC0
void l2cu_send_peer_disc_rsp(void *a0, int a1, int a2, int a3) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x28);
    void *t2 = l2cu_build_header(t1, 4, 7, a1);
    if (!t2) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer for conn_req");
        }
    } else {
        *(unsigned char *)((char *)t2 + 0x14) = a2;
        *(unsigned char *)((char *)t2 + 0x15) = a2 >> 8;
        *(unsigned char *)((char *)t2 + 0x16) = a3;
        *(unsigned char *)((char *)t2 + 0x17) = (a3 >> 8) & 255;
        *(unsigned short *)((char *)t2 + 0x6) = 0;
        GKI_enqueue(((char *)a0 + 0x44), t2);
        l2c_link_check_send_pkts(a0, 0, 0);
    }
}

#ifdef NON_MATCHING
// 0x802ECE6C, size 0x170. Compiles, but does not match the original code.
void l2cu_send_peer_echo_req(void *a0, int a1, int a2) {
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x31);
    unsigned short t2 = *(unsigned short *)((char *)a0 + 0x28);
    (*(unsigned char *)((char *)a0 + 0x31))++;
    unsigned char t3 = (unsigned char)*(unsigned char *)((char *)a0 + 0x31);
    void *t4 = l2cu_build_header(t2, a2, 8, t3);
    if (!t4) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer for echo_req");
        }
    } else {
        if (a2 && a2 > 0) {
            int v1 = a1 + 0;
            int i;
            for (i = 0; i < a2; i++) {
                ((unsigned char *)((char *)t4 + 0x14))[i] = *(unsigned char *)v1;
                v1++;
            }
        }
        l2c_link_check_send_pkts(a0, 0, t4);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802ECFDC, size 0x19C. Compiles, but does not match the original code.
void l2cu_send_peer_echo_rsp(void *a0, int a1, int a2, int a3) {
    int v1 = a3;
    unsigned short v2;
    if (*(unsigned short *)((char *)btu_cb + 0x7e) < 660) {
        v2 = *(unsigned short *)((char *)btu_cb + 0x7c);
    } else {
        v2 = 660;
    }
    if ((unsigned int)a3 > (unsigned short)(v2 - 12)) {
        v1 = 0;
    }
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x28);
    void *t2 = l2cu_build_header(t1, v1, 9, a1);
    if (!t2) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer for conn_req");
        }
    } else {
        if (v1 && v1 > 0) {
            int v3 = a2 + 0;
            int i;
            for (i = 0; i < v1; i++) {
                ((unsigned char *)((char *)t2 + 0x14))[i] = *(unsigned char *)v3;
                v3++;
            }
        }
        l2c_link_check_send_pkts(a0, 0, t2);
    }
}
#endif

// 0x802ED178, size 0xA4
void l2cu_send_peer_info_rsp(void *a0, int a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x28);
    void *t2 = l2cu_build_header(t1, 4, 11, a1);
    if (!t2) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no buffer for conn_req");
        }
    } else {
        *(unsigned char *)((char *)t2 + 0x14) = a2;
        *(unsigned char *)((char *)t2 + 0x15) = (a2 >> 8) & 255;
        *(unsigned char *)((char *)t2 + 0x16) = 1;
        *(unsigned char *)((char *)t2 + 0x17) = 0;
        l2c_link_check_send_pkts(a0, 0, t2);
    }
}

// 0x802ED21C, size 0x10C
void *l2cu_allocate_ccb(void *a0) {
    int t1 = l2cb[492];
    if (!t1) {
        return 0;
    }
    l2cb[492] = *(int *)((char *)t1 + 0x8);
    *(unsigned char *)t1 = 1;
    *(unsigned short *)((char *)t1 + 0x14) = (unsigned short)((t1 - (int)(l2cb + 94)) / 124) + 64;
    *(void **)((char *)t1 + 0x10) = a0;
    if (!*(int *)((char *)a0 + 0x8)) {
        *(int *)((char *)a0 + 0xc) = t1;
        *(int *)((char *)a0 + 0x8) = t1;
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0xc) = 0;
    } else {
        *(int *)((char *)t1 + 0x8) = 0;
        *(int *)((char *)t1 + 0xc) = *(int *)((char *)a0 + 0xc);
        *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x8) = t1;
        *(int *)((char *)a0 + 0xc) = t1;
    }
    *(unsigned short *)((char *)t1 + 0x3c) = 65535;
    *(unsigned short *)((char *)t1 + 0x3a) = 672;
    *(unsigned short *)((char *)t1 + 0x38) = 672;
    *(unsigned char *)((char *)t1 + 0x59) = 1;
    *(unsigned char *)((char *)t1 + 0x41) = 1;
    *(int *)((char *)t1 + 0x5c) = 0;
    *(int *)((char *)t1 + 0x44) = 0;
    *(int *)((char *)t1 + 0x60) = 0;
    *(int *)((char *)t1 + 0x48) = 0;
    *(int *)((char *)t1 + 0x64) = 0;
    *(int *)((char *)t1 + 0x4c) = 0;
    *(int *)((char *)t1 + 0x68) = -1;
    *(int *)((char *)t1 + 0x50) = -1;
    *(int *)((char *)t1 + 0x6c) = -1;
    *(int *)((char *)t1 + 0x54) = -1;
    *(unsigned char *)((char *)t1 + 0x34) = 0;
    *(int *)((char *)t1 + 0x4) = 0;
    *(unsigned char *)((char *)t1 + 0x37) = 1;
    *(int *)((char *)t1 + 0x28) = t1;
    return (void *)t1;
}

#ifdef NON_MATCHING
// 0x802ED328, size 0x1A4. Compiles, but does not match the original code.
void l2cu_release_ccb(void *a0) {
    void *t1 = *(void **)((char *)a0 + 0x10);
    if (*(unsigned char *)a0) {
        *(unsigned char *)a0 = 0;
        btu_stop_timer((int)((char *)a0 + 0x18));
        while (*(int *)((char *)a0 + 0x70)) {
            GKI_freebuf(GKI_dequeue(((char *)a0 + 0x70)));
        }
        *(int *)((char *)a0 + 0x10) = 0;
        if ((unsigned int)*(int *)((char *)t1 + 0x8) == (unsigned int)a0) {
            void *t2 = *(void **)((char *)a0 + 0x8);
            *(void **)((char *)t1 + 0x8) = t2;
            if (t2) {
                *(int *)((char *)t2 + 0xc) = 0;
            }
        } else {
            if ((unsigned int)*(int *)((char *)t1 + 0xc) == (unsigned int)a0) {
                void *t3 = *(void **)((char *)a0 + 0xc);
                *(void **)((char *)t1 + 0xc) = t3;
                *(int *)((char *)t3 + 0x8) = 0;
            } else {
                *(int *)((char *)*(void **)((char *)a0 + 0xc) + 0x8) = *(int *)((char *)a0 + 0x8);
                *(int *)((char *)*(void **)((char *)a0 + 0x8) + 0xc) = *(int *)((char *)a0 + 0xc);
            }
        }
        if (!l2cb[492]) {
            l2cb[492] = (int)a0;
            l2cb[493] = (int)a0;
            *(int *)((char *)a0 + 0x8) = 0;
            *(int *)((char *)a0 + 0xc) = 0;
        } else {
            *(int *)((char *)a0 + 0x8) = 0;
            *(int *)((char *)a0 + 0xc) = l2cb[493];
            *(void **)((char *)l2cb[493] + 0x8) = a0;
            l2cb[493] = (int)a0;
        }
        if (*(unsigned char *)t1 && *(int *)((char *)t1 + 0x4) == 4 && !*(int *)((char *)t1 + 0x8)) {
            unsigned short t4 = *(unsigned short *)((char *)t1 + 0x58);
            unsigned short v3;
            if (!t4) {
                unsigned short t5 = *(unsigned short *)((char *)t1 + 0x28);
                unsigned char t6 = (unsigned char)btm_sec_disconnect(t5, 19);
                if (t6 == 1) {
                    *(int *)((char *)t1 + 0x4) = 5;
                    v3 = 30;
                } else {
                    if (!t6) {
                        *(int *)((char *)t1 + 0x4) = 5;
                        v3 = 65535;
                    } else {
                        v3 = 1;
                    }
                }
            } else {
                v3 = t4;
            }
            unsigned short t7 = v3;
            if (t7 != 65535) {
                btu_start_timer(((char *)t1 + 0x10), 2, t7);
            }
        }
    }
}
#endif

// 0x802ED4CC, size 0x5C
void *l2cu_find_ccb_by_cid(int a0, int a1) {
    char *v1 = 0;
    if ((unsigned int)a1 >= 64) {
        v1 = ((char *)&((xE124 *)(l2cb + 94))[(unsigned short)(a1 - 64)]);
        if (!*(unsigned char *)((char *)&((xE124 *)l2cb)[(unsigned short)(a1 - 64)] + 0x178)) {
            v1 = 0;
        } else if (a0 && (unsigned int)a0 != (unsigned int)*(int *)((char *)v1 + 0x10)) {
            v1 = 0;
        }
    }
    return v1;
}

#ifdef NON_MATCHING
// 0x802ED528, size 0x4C. Compiles, but does not match the original code.
void l2cu_allocate_rcb(int a0) {
    int v1 = a0;
    int *v2 = l2cb + 404;
    for (int v3 = 0; v3 < 8; v3++) {
        if (!*(unsigned char *)v2) {
            *(unsigned char *)v2 = 1;
            *(unsigned short *)((char *)v2 + 0x2) = v1;
            return;
        }
        v2 += 11;
    }
}
#endif

// 0x802ED574, size 0x10
void l2cu_release_rcb(int a0) {
    *(unsigned char *)a0 = 0;
    *(unsigned short *)((char *)a0 + 0x2) = 0;
}

#ifdef NON_MATCHING
// 0x802ED584, size 0xB8. Compiles, but does not match the original code.
void *l2cu_find_rcb_by_psm(int a0) {
    int v1 = a0;
    int *v2 = l2cb + 404;
    int v3 = 0;
    for (int i1 = 0; i1 < 2; i1++) {
        if (*(unsigned char *)v2 && *(unsigned short *)((char *)v2 + 0x2) == (unsigned int)v1) {
            return v2;
        } else {
            if (*(unsigned char *)((char *)v2 + 0xb) && *(unsigned short *)((char *)v2 + 0xd) == (unsigned int)v1) {
                return v2 + 11;
            } else {
                if (*(unsigned char *)((char *)v2 + 0x16) && *(unsigned short *)((char *)v2 + 0x18) == (unsigned int)v1) {
                    return v2 + 11 + 11;
                } else {
                    if (!*(unsigned char *)((char *)v2 + 0x21) || *(unsigned short *)((char *)v2 + 0x23) != (unsigned int)v1) {
                    }
                }
            }
            v2 = v2 + 11 + 11 + 11 + 11;
            v3 = v3 + 1 + 1 + 1 + 1;
        }
        return 0;
                    }
                    return v2 + 11 + 11 + 11;
}
#endif

#ifdef NON_MATCHING
// 0x802ED63C, size 0x148. Compiles, but does not match the original code.
int l2cu_process_peer_cfg_req(void *a0, void *a1) {
    int v1 = 1;
    int v2 = 1;
    int v3 = 1;
    if (*(unsigned char *)((char *)a1 + 0x2)) {
        unsigned short t1 = *(unsigned short *)((char *)a1 + 0x4);
        if (t1 >= 48) {
            *(unsigned short *)((char *)a0 + 0x3a) = t1;
            if (t1 > 1691) {
                *(unsigned short *)((char *)a1 + 0x4) = 1691;
                *(unsigned short *)((char *)a0 + 0x3a) = 1691;
            }
        } else {
            v1 = 0;
            *(unsigned short *)((char *)a1 + 0x4) = 48;
        }
    }
    if (*(unsigned char *)((char *)a1 + 0x20) && !*(unsigned short *)((char *)a1 + 0x22)) {
        v3 = 0;
        *(unsigned short *)((char *)a1 + 0x22) = 65535;
    }
    if (*(unsigned char *)((char *)a1 + 0x6)) {
        if (*(unsigned char *)((char *)a1 + 0x9) <= 2) {
            *(int *)((char *)a0 + 0x40) = *(int *)((char *)a1 + 0x8);
            *(int *)((char *)a0 + 0x44) = *(int *)((char *)a1 + 0xc);
            *(int *)((char *)a0 + 0x48) = *(int *)((char *)a1 + 0x10);
            *(int *)((char *)a0 + 0x4c) = *(int *)((char *)a1 + 0x14);
            *(int *)((char *)a0 + 0x50) = *(int *)((char *)a1 + 0x18);
            *(int *)((char *)a0 + 0x54) = *(int *)((char *)a1 + 0x1c);
        } else {
            v2 = 0;
            *(unsigned char *)((char *)a1 + 0x9) = 1;
        }
    }
    int v4 = 0;
    int v5 = 0;
    if (v1 && v3 && v2) {
        v5 = 1;
    }
    if (v5) {
        v4 = 1;
    }
    if (!v4) {
        *(unsigned short *)a1 = 1;
        if (v1) {
            *(unsigned char *)((char *)a1 + 0x2) = 0;
        }
        if (v3) {
            *(unsigned char *)((char *)a1 + 0x20) = 0;
        }
        if (v2) {
            *(unsigned char *)((char *)a1 + 0x6) = 0;
        }
        *(unsigned char *)((char *)a1 + 0x24) = 0;
        return v4;
    }
    return v4;
}
#endif

#ifdef NON_MATCHING
// 0x802ED784, size 0x40. Compiles, but does not match the original code.
void l2cu_process_peer_cfg_rsp(void *a0, void *a1) {
    if (!*(unsigned char *)((char *)a1 + 0x6)) {
        return;
    }
    *(int *)((char *)a0 + 0x58) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)a0 + 0x5c) = *(int *)((char *)a1 + 0xc);
    *(int *)((char *)a0 + 0x60) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)a0 + 0x64) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)a0 + 0x68) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)a0 + 0x6c) = *(int *)((char *)a1 + 0x1c);
}
#endif

#ifdef NON_MATCHING
// 0x802ED7C4, size 0x110. Compiles, but does not match the original code.
void l2cu_process_our_cfg_req(void *a0, void *a1) {
    if (*(unsigned char *)((char *)a1 + 0x2)) {
        unsigned short t1 = *(unsigned short *)((char *)a1 + 0x4);
        *(unsigned short *)((char *)a0 + 0x38) = t1;
        if (t1 > 1691) {
            *(unsigned short *)((char *)a1 + 0x4) = 1691;
            *(unsigned short *)((char *)a0 + 0x38) = 1691;
        }
    }
    if (*(unsigned char *)((char *)a1 + 0x6)) {
        int t2 = *(int *)((char *)a1 + 0xc);
        *(int *)((char *)a0 + 0x58) = *(int *)((char *)a1 + 0x8);
        *(int *)((char *)a0 + 0x5c) = t2;
        int t3 = *(int *)((char *)a1 + 0x14);
        *(int *)((char *)a0 + 0x60) = *(int *)((char *)a1 + 0x10);
        *(int *)((char *)a0 + 0x64) = t3;
        int t4 = *(int *)((char *)a1 + 0x1c);
        *(int *)((char *)a0 + 0x68) = *(int *)((char *)a1 + 0x18);
        *(int *)((char *)a0 + 0x6c) = t4;
    }
    if (*(unsigned char *)((char *)a1 + 0x20) && *(unsigned short *)((char *)a1 + 0x22)) {
        *(unsigned short *)((char *)a0 + 0x3c) = *(unsigned short *)((char *)a1 + 0x22);
        void *t5 = *(void **)((char *)a0 + 0x10);
        if (*(unsigned short *)((char *)a1 + 0x22) < (unsigned int)*(unsigned short *)((char *)t5 + 0x32)) {
            *(unsigned short *)((char *)t5 + 0x32) = *(unsigned short *)((char *)a1 + 0x22);
            if (*(unsigned short *)((char *)a1 + 0x22) <= 1279) {
                unsigned short t6 = (unsigned short)((((*(unsigned short *)((char *)a1 + 0x22) & 65535) << 3) + 3) / 5);
                void *t7 = GKI_getpoolbuf(2);
                if (t7) {
                    btsnd_hcic_write_auto_flush_tout(t7, *(unsigned short *)((char *)t5 + 0x28), t6);
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802ED8D4, size 0x40. Compiles, but does not match the original code.
void l2cu_process_our_cfg_rsp(void *a0, void *a1) {
    if (!*(unsigned char *)((char *)a1 + 0x6)) {
        return;
    }
    *(int *)((char *)a0 + 0x40) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)a0 + 0x44) = *(int *)((char *)a1 + 0xc);
    *(int *)((char *)a0 + 0x48) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)a0 + 0x4c) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)a0 + 0x50) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)a0 + 0x54) = *(int *)((char *)a1 + 0x1c);
}
#endif

// 0x802ED914, size 0x6C
void l2cu_device_reset(void) {
    int v2;
    void *v1;
    v1 = (void *)(l2cb + 2);
    for (v2 = 0; v2 < 4; v2++) {
        if (*(unsigned char *)v1 && *(unsigned short *)((char *)v1 + 0x28) != 65535) {
            l2c_link_hci_disc_comp(*(unsigned short *)((char *)v1 + 0x28), 255);
        }
        v1 = (void *)((char *)v1 + 0x5c);
    }
}

#ifdef NON_MATCHING
// 0x802ED980, size 0x118. Compiles, but does not match the original code.
void l2cu_create_conn(void *a0) {
    *(int *)((char *)a0 + 0x4) = 3;
    int *v1 = l2cb + 2;
    int v2 = 0;
    do {
        if (v1 != a0 && *(unsigned char *)v1 && *(unsigned char *)((char *)v1 + 0x30) == 1) {
            int t1 = btm_is_sco_active_by_bdaddr((int)((char *)v1 + 0x2a));
            if (*(unsigned char *)l2cb >= 3) {
                char *v3;
                if ((unsigned char)t1 == 1) {
                    v3 = "TRUE";
                } else {
                    v3 = "FALSE";
                }
                LogMsg_1(0x80002, (int)"l2cu_create_conn - btm_is_sco_active_by_bdaddr() is_sco_active = %s", (int)v3);
            }
            if ((unsigned char)t1 != 1 && *(unsigned char *)((char *)btm_cb + 0x640) & 32) {
                *(int *)((char *)a0 + 0x4) = 2;
                *(unsigned char *)((char *)a0 + 0x30) = 0;
                BTM_SwitchRole((int)((char *)v1 + 0x2a), 0, 0);
                btu_start_timer(((char *)a0 + 0x10), 2, 10);
                return;
            }
        }
        int t2 = v2 + 1;
        v1 += 23;
        v2 = t2;
    } while (v2 < 4);
    l2cu_create_conn_after_switch(a0);
}
#endif

// 0x802EDA98, size 0xD0
int l2cu_create_conn_after_switch(void *a0) {
    void *t1 = BTM_ReadLocalFeatures();
    unsigned char t3 = *(unsigned char *)(unsigned char *)t1;
    *(int *)((char *)a0 + 0x4) = 3;
    char *t4 = (char *)a0;
    int t2 = t3 >> 5 & 1;
    t1 = BTM_InqDbRead((void *)(t4 + 0x2a));
    unsigned char v2;
    int v3;
    if (t1) {
        t3 = *(unsigned char *)((char *)t1 + 0xb);
        v2 = *(unsigned char *)((char *)t1 + 0xd);
        v3 = *(unsigned short *)t1 | 32768;
    } else {
        t3 = 1;
        v3 = v2 = 0;
    }
    if (!(unsigned char)btsnd_hcic_create_conn((void *)(t4 + 0x2a), 24, t3, v2, v3, t2)) {
        if (*(unsigned char *)l2cb >= 1) {
            LogMsg_0(0x80000, (int)"L2CAP - no buffer for l2cu_create_conn");
        }
        l2cu_release_lcb(a0);
        return 0;
    }
    btu_start_timer((void *)(t4 + 0x10), 2, 60);
    return 1;
}

#ifdef NON_MATCHING
// 0x802EDB68, size 0x90. Compiles, but does not match the original code.
int l2cu_find_lcb_by_state(int a0) {
    if (*(unsigned char *)((char *)l2cb + 0x2) && *(int *)((char *)l2cb + 0x6) == a0) {
        return (int)(l2cb + 2);
    } else {
        if (*(unsigned char *)((char *)l2cb + 0x19) && *(int *)((char *)l2cb + 0x1d) == a0) {
            return (int)(l2cb + 2 + 23);
        } else {
            if (*(unsigned char *)((char *)l2cb + 0x30) && l2cb[13] == a0) {
                return (int)(l2cb + 2 + 23 + 23);
            } else {
                if (*(unsigned char *)((char *)l2cb + 0x47) && *(int *)((char *)l2cb + 0x4b) == a0) {
                    return (int)(l2cb + 2 + 23 + 23 + 23);
                } else {
                    return 0;
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802EDBF8, size 0xE8. Compiles, but does not match the original code.
int l2cu_lcb_disconnecting(void) {
    int v1 = 0;
    int v2 = 0;
    int i;
    for (i = 0; i < 2; i++) {
        if (((xS184_a340 *)(l2cb + 2))[i].x0) {
            if (!((xS184_a340 *)(l2cb + 2))[i].x8 || ((xS184_a340 *)(l2cb + 2))[i].x4 == 5) {
                return 1;
            }
            if ((unsigned int)((xS184_a340 *)(l2cb + 2))[i].x8 == (unsigned int)((xS184_a340 *)(l2cb + 2))[i].xc && *(unsigned char *)((xS184_a340 *)(l2cb + 2))[i].x8 && (unsigned int)(*(int *)((char *)((xS184_a340 *)(l2cb + 2))[i].x8 + 0x4) - 7) <= 1) {
                return 1;
            }
        }
        if (((xS184_a340 *)(l2cb + 2))[i].x5c) {
            if (!((xS184_a340 *)(l2cb + 2))[i].x64 || ((xS184_a340 *)(l2cb + 2))[i].x60 == 5) {
                return 1;
            }
            if ((unsigned int)((xS184_a340 *)(l2cb + 2))[i].x64 == (unsigned int)((xS184_a340 *)(l2cb + 2))[i].x68 && *(unsigned char *)((xS184_a340 *)(l2cb + 2))[i].x64 && (unsigned int)(*(int *)((char *)((xS184_a340 *)(l2cb + 2))[i].x64 + 0x4) - 7) <= 1) {
                return 1;
            }
        }
        v2 = v2 + 1 + 1;
    }
    return v1;
}
#endif
