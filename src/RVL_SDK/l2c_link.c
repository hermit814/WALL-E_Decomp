// l2c_link.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void l2c_link_check_send_pkts(void *a0, int a1, void *a2);
void GKI_enqueue_head(void *, void *);
void GKI_freebuf(void *);
void *GKI_getpoolbuf(int);
void LogMsg_0(int, int);
void LogMsg_1(int, int, int);
void bte_hcisu_send(void *, int);
extern int btm_cb[];
void btm_sco_acl_removed(int);
void btsnd_hcic_accept_conn(void *, void *, int);
void btsnd_hcic_reject_conn(void *, void *, int);
extern int btu_cb[];
void btu_start_timer(void *, int, int);
void l2c_csm_execute(void *, int, int);
extern int l2cb[];
void *l2cu_allocate_lcb(int);
int l2cu_create_conn(void *);
int l2cu_create_conn_after_switch(void *);
void *l2cu_find_lcb_by_bd_addr(int);
void *l2cu_find_lcb_by_handle(int);
int l2cu_find_lcb_by_state(int);
int l2cu_get_conn_role(void);
void l2cu_release_lcb(void *);
#ifdef NON_MATCHING
int l2c_link_hci_disc_comp(int a0, int a1);
int l2c_link_send_to_lower(void *a0, void *a1);
int BTM_ReadPowerMode(int, void *);
int BTM_SetPowerMode(int, int, void *);
void *GKI_dequeue(void *);
void GKI_enqueue(void *, void *);
void LogMsg_2(int, int, int, int);
void btm_acl_created(void *, int, int, int, int);
void *btm_find_dev(int);
int btm_sec_disconnect(int, int);
int btm_sec_is_bonding(int);
void btu_stop_timer(int);
void l2c_process_held_packets(int);
int l2cu_lcb_disconnecting(void);
void l2cu_send_peer_echo_req(void *, int, int);
void *memcpy(void *, const void *, unsigned long);
#endif

// 0x802E9C60, size 0x154
void l2c_link_hci_conn_req(int a0) {
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        void *t2 = l2cu_find_lcb_by_bd_addr(a0);
        if (t2 == 0) {
            t2 = l2cu_allocate_lcb(a0);
            if (t2 == 0) {
                btsnd_hcic_reject_conn(t1, (void *)a0, 20);
                if (*(unsigned char *)l2cb >= 1) {
                    LogMsg_0(0x80000, (int)"L2CAP failed to allocate LCB");
                }
            } else {
                int t4 = l2cu_get_conn_role();
                *(unsigned char *)((char *)t2 + 0x30) = t4;
                btsnd_hcic_accept_conn(t1, (void *)a0, (unsigned char)t4);
                *(int *)((char *)t2 + 0x4) = 3;
                btu_start_timer((char *)t2 + 0x10, 2, 60);
            }
        } else {
            int *t3 = (int *)((char *)t2 + 0x4);
            if (*t3 == 3 || *t3 == 1) {
                btsnd_hcic_accept_conn(t1, (void *)a0, *(unsigned char *)((char *)t2 + 0x30));
                *t3 = 3;
            } else if (*t3 == 5) {
                btsnd_hcic_reject_conn(t1, (void *)a0, 21);
            } else {
                if (*(unsigned char *)l2cb >= 1) {
                    LogMsg_0(0x80000, (int)"L2CAP got conn_req while connected");
                }
                GKI_freebuf(t1);
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x802E9DB4, size 0x238. Compiles, but does not match the original code.
int l2c_link_hci_conn_comp(int a0, int a1, int a2) {
    int tmp1[6];
    *(unsigned char *)((char *)tmp1 + 0x6) = a0;
    memcpy(tmp1, (const void *)a2, 6);
    void *t1 = l2cu_find_lcb_by_bd_addr((int)tmp1);
    if (!t1) {
        if (!(unsigned char)btm_sec_is_bonding(a1) && *(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP got conn_comp for unknown BD_ADDR");
        }
        return 0;
    }
    if (*(int *)((char *)t1 + 0x4) != 3) {
        if (*(unsigned char *)l2cb >= 1) {
            LogMsg_2(0x80000, (int)"L2CAP got conn_comp in bad state: %d  status: 0x%d", *(int *)((char *)t1 + 0x4), a0);
        }
        if (a0) {
            l2c_link_hci_disc_comp(*(unsigned short *)((char *)t1 + 0x28), a0);
        }
        return 0;
    }
    *(unsigned short *)((char *)t1 + 0x28) = a1;
    unsigned char t2 = *(unsigned char *)((char *)tmp1 + 0x6);
    if (!t2) {
        *(int *)((char *)t1 + 0x4) = 4;
        void *t3 = btm_find_dev(a2);
        if (t3) {
            btm_acl_created(tmp1, (int)((char *)t3 + 0x22), (int)((char *)t3 + 0x35), a1, *(unsigned char *)((char *)t1 + 0x30));
        } else {
            btm_acl_created(tmp1, 0, 0, a1, *(unsigned char *)((char *)t1 + 0x30));
        }
        l2c_process_held_packets(0);
        btu_stop_timer((int)((char *)t1 + 0x10));
        void *v2 = *(void **)((char *)t1 + 0x8);
        while (v2) {
            l2c_csm_execute(v2, 0, (int)tmp1);
            v2 = *(void **)((char *)v2 + 0x8);
        }
        if (*(int *)((char *)t1 + 0x54)) {
            l2cu_send_peer_echo_req(t1, 0, 0);
            btu_start_timer((void *)((char *)t1 + 0x10), 2, 30);
        } else if (!*(int *)((char *)t1 + 0x8)) {
            btu_start_timer((void *)((char *)t1 + 0x10), 2, 60);
        }
    } else {
        void *v3;
        if (t2 == 9) {
            if ((unsigned char)l2cu_lcb_disconnecting()) {
                *(int *)((char *)t1 + 0x4) = 1;
                *(unsigned short *)((char *)t1 + 0x28) = 65535;
            } else {
                v3 = *(void **)((char *)t1 + 0x8);
                while (v3) {
                    void *t5 = *(void **)((char *)v3 + 0x8);
                    l2c_csm_execute(v3, 1, (int)tmp1);
                    v3 = t5;
                }
                l2cu_release_lcb(t1);
            }
        } else {
            v3 = *(void **)((char *)t1 + 0x8);
            while (v3) {
                void *t6 = *(void **)((char *)v3 + 0x8);
                l2c_csm_execute(v3, 1, (int)tmp1);
                v3 = t6;
            }
            l2cu_release_lcb(t1);
        }
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x802E9FEC, size 0xB4. Compiles, but does not match the original code.
void l2c_link_sec_comp(int a0, int a1, int a2) {
    int tmp1[4];
    *(unsigned char *)((char *)tmp1 + 0x6) = a2;
    memcpy(tmp1, (const void *)a0, 6);
    void *t1 = l2cu_find_lcb_by_bd_addr(a0);
    if (!t1) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP got sec_comp for unknown BD_ADDR");
        }
    } else {
        void *v2 = *(void **)((char *)t1 + 0x8);
        while (v2) {
            void *t3 = *(void **)((char *)v2 + 0x8);
            l2c_csm_execute(v2, (unsigned char)(-((__cntlzw(a2) >> 5) & 1) + 8), (int)tmp1);
            v2 = t3;
        }
    }
}
#endif

// 0x802EA0A0, size 0xBC
int l2c_link_hci_disc_comp(int a0, int a1) {
    void *t1;
    int v2;
    void *t3;
    void *v3;
    int t4;
    v2 = 1;
    int tmp1;
    *((unsigned char *)&tmp1) = a1;
    t1 = l2cu_find_lcb_by_handle(a0);
    if (!t1) {
        v2 = 0;
    } else {
        if (*(unsigned char *)((char *)btm_cb + 0x27bf) != 14) {
            *(unsigned char *)((char *)btm_cb + 0x27bf) = *((unsigned char *)&tmp1);
        }
        v3 = *(void **)((char *)t1 + 0x8);
        while (v3) {
            t3 = *(void **)((char *)v3 + 0x8);
            l2c_csm_execute(v3, 3, (int)&tmp1);
            v3 = t3;
        }
        btm_sco_acl_removed((int)((char *)t1 + 0x2a));
        l2cu_release_lcb(t1);
    }
    t4 = l2cu_find_lcb_by_state(1);
    if (t4) {
        l2cu_create_conn((void *)t4);
    }
    return v2;
}

// 0x802EA15C, size 0x70
int l2c_link_hci_qos_violation(int a0) {
    void *t1 = l2cu_find_lcb_by_handle(a0);
    if (!t1) {
        return 0;
    }
    void *t2 = *(void **)((char *)t1 + 0x8);
    void *v1 = t2;
    while (v1) {
        if (*(int *)((char *)*(void **)((char *)v1 + 0x30) + 0x20)) {
            l2c_csm_execute(v1, 6, 0);
        }
        v1 = *(void **)((char *)v1 + 0x8);
    }
    return 1;
}

#ifdef NON_MATCHING
// 0x802EA1CC, size 0x174. Compiles, but does not match the original code.
static inline void l2c_link_timeout_inl1(void *t1) {
    __typeof__(*(void (**)(int))((char *)p435 + 0x54)) t3 = *(void (**)(int))((char *)t1 + 0x54);
    if (t3) {
        *(int *)((char *)t1 + 0x54) = 0;
        t3(2);
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - ping timeout");
        }
        void *v2 = *(void **)((char *)t1 + 0x8);
        while (v2) {
            void *t4 = *(void **)((char *)v2 + 0x8);
            l2c_csm_execute(v2, 3, 0);
            v2 = t4;
        }
    }
    if (*(int *)((char *)t1 + 0x8) == 0) {
        unsigned short t5 = *(unsigned short *)((char *)t1 + 0x28);
        unsigned char t6 = (unsigned char)btm_sec_disconnect(t5, 19);
        if (t6 == 1) {
            *(int *)((char *)t1 + 0x4) = 5;
            t5 = 30;
        } else {
            int v3;
            if (t6 == 0) {
                *(int *)((char *)t1 + 0x4) = 5;
                t5 = 65535;
            } else {
                t5 = v3 = 1;
            }
        }
        if (t5 == 65535 == 0) {
            btu_start_timer((char *)t1 + 0x10, 2, t5);
        }
    } else {
        l2c_link_check_send_pkts(t1, 0, 0);
    }
}
void l2c_link_timeout(void *a0) {
    int *t7 = (int *)((char *)a0 + 0x4);
    if (*t7 == 2 || *t7 == 3 || *t7 == 1 || *t7 == 5) {
        void *v1 = *(void **)((char *)a0 + 0x8);
        while (v1) {
            void *t2 = *(void **)((char *)v1 + 0x8);
            l2c_csm_execute(v1, 3, 0);
            v1 = t2;
        }
        l2cu_release_lcb(a0);
    }
    if (*t7 == 4) {
        l2c_link_timeout_inl1(a0);
    }
}
#endif

// 0x802EA340, size 0x108
static inline unsigned short l2c_link_send_to_lower_inl1(unsigned short *t3, void *t4, void *t5, unsigned short t6, unsigned short t7) {
    if (t7 > t6) {
        *(unsigned short *)((char *)t5 + 0x6) = t6;
        t7 = t6;
        *(unsigned char *)((char *)t4 + 0x40) = 1;
    }
    if (t7 > *t3) {
        *(unsigned short *)((char *)t5 + 0x6) = t7 = *t3;
        *(unsigned char *)((char *)t4 + 0x40) = 1;
    }
    return t7;
}
static inline unsigned short l2c_link_send_to_lower_inl2(char *t8) {
    unsigned short t2 = *(unsigned short *)(t8 + 0x4);
    return t2;
}
int l2c_link_send_to_lower(void *a0, void *a1) {
    unsigned short t1 = *(unsigned short *)((char *)a1 + 0x2);
    if (t1 <= *(unsigned short *)((char *)btu_cb + 0x7e)) {
        (*(unsigned short *)((char *)a0 + 0x36))--;
        (*(unsigned short *)((char *)a0 + 0x38))++;
        (*(unsigned short *)((char *)l2cb + 0x4))--;
        bte_hcisu_send(a1, 8448);
    } else {
        unsigned short *t9 = (unsigned short *)((char *)btu_cb + 0x7c);
        unsigned short v1 = (t1 + *t9 - 5) / *t9;
        const unsigned short t2 = l2c_link_send_to_lower_inl2((char *)l2cb);
        v1 = l2c_link_send_to_lower_inl1((unsigned short *)((char *)a0 + 0x36), a0, a1, t2, v1);
        *(unsigned short *)((char *)l2cb + 0x4) -= v1;
        *(unsigned short *)((char *)a0 + 0x36) -= v1;
        *(unsigned short *)((char *)a0 + 0x38) += v1;
        bte_hcisu_send(a1, 8448);
    }
    return 1;
}

#ifdef NON_MATCHING
// 0x802EA448, size 0x2CC. Compiles, but does not match the original code.
void l2c_link_check_send_pkts(void *a0, int a1, void *a2) {
    int tmp1;
    int tmp2[3];
    if (a2) {
        if (*(unsigned short *)((char *)a0 + 0x4c) >= (unsigned int)*(unsigned short *)((char *)a0 + 0x3a) && !*(unsigned char *)((char *)a0 + 0x41)) {
            void *v3 = *(void **)((char *)a0 + 0x8);
            while (v3) {
                if (*(unsigned char *)l2cb >= 2) {
                    LogMsg_1(0x80001, (int)"L2CAP - Congested(), CID: 0x%04x, Congested", *(unsigned short *)((char *)v3 + 0x14));
                }
                if (*(int *)((char *)*(void **)((char *)v3 + 0x30) + 0x28)) {
                    if (*(unsigned char *)l2cb >= 3) {
                        LogMsg_1(0x80002, (int)"L2CAP - Calling CongestionStatus_Cb(), CID: 0x%04x, Congested", *(unsigned short *)((char *)v3 + 0x14));
                    }
                    (*(void (**)(int, int))((char *)*(void **)((char *)v3 + 0x30) + 0x28))(*(unsigned short *)((char *)v3 + 0x14), 1);
                }
                v3 = *(void **)((char *)v3 + 0x8);
            }
            *(unsigned char *)((char *)a0 + 0x41) = 1;
        }
        if (*(unsigned short *)((char *)a0 + 0x4c) <= (unsigned int)*(unsigned short *)((char *)a0 + 0x3e)) {
            *(unsigned short *)((char *)a2 + 0x6) = 0;
            GKI_enqueue((void *)((char *)a0 + 0x44), a2);
        } else {
            GKI_freebuf(a2);
            if (*(unsigned char *)l2cb >= 2) {
                LogMsg_0(0x80001, (int)"!!! L2CAP - buffer dropped");
            }
        }
    }
    if (!*(unsigned char *)((char *)a0 + 0x40)) {
        if (!(unsigned char)BTM_ReadPowerMode((int)((char *)a0 + 0x2a), &tmp1) && *((unsigned char *)&tmp1) == 3 && *(unsigned short *)((char *)a0 + 0x4c)) {
            *(unsigned char *)((char *)tmp2 + 0x8) = 0;
            BTM_SetPowerMode(128, (int)((char *)a0 + 0x2a), tmp2);
            btu_start_timer((void *)((char *)a0 + 0x10), 2, 1);
            return;
        }
        while (*(unsigned short *)((char *)l2cb + 0x4) && *(unsigned short *)((char *)a0 + 0x36)) {
            if (*(void **)((char *)a0 + 0x44) && !*(unsigned short *)((char *)*(void **)((char *)a0 + 0x44) + 0x6)) {
                if (*(unsigned char *)((char *)a0 + 0x40)) {
                    return;
                }
                void *t2 = GKI_dequeue((void *)((char *)a0 + 0x44));
                if (!t2) {
                    break;
                }
                if (!(unsigned char)l2c_link_send_to_lower(a0, t2)) {
                    break;
                }
            } else {
                break;
            }
        }
        if (!*(unsigned char *)((char *)a0 + 0x40)) {
            if (*(unsigned short *)((char *)a0 + 0x4c) && *(unsigned short *)((char *)a0 + 0x36)) {
                btu_start_timer((void *)((char *)a0 + 0x10), 2, 2);
            }
            if (*(unsigned char *)((char *)a0 + 0x41) && *(unsigned short *)((char *)a0 + 0x4c) <= (unsigned int)*(unsigned short *)((char *)a0 + 0x3c)) {
                void *t3 = *(void **)((char *)a0 + 0x8);
                *(unsigned char *)((char *)a0 + 0x41) = 0;
                void *v4 = t3;
                while (v4) {
                    if (*(int *)((char *)*(void **)((char *)v4 + 0x30) + 0x28)) {
                        if (*(unsigned char *)l2cb >= 3) {
                            LogMsg_1(0x80002, (int)"L2CAP - Calling CongestionStatus_Cb(), CID: 0x%04x, Uncongested", *(unsigned short *)((char *)v4 + 0x14));
                        }
                        (*(void (**)(int, int))((char *)*(void **)((char *)v4 + 0x30) + 0x28))(*(unsigned short *)((char *)v4 + 0x14), 0);
                        if (*(unsigned char *)((char *)a0 + 0x41)) {
                            break;
                        }
                    }
                    v4 = *(void **)((char *)v4 + 0x8);
                }
            }
        }
    }
}
#endif

// 0x802EA714, size 0x198, TODO: l2c_link_adjust_allocation
// 0x802EA8AC, size 0xE4
void l2c_link_process_num_completed_pkts(void *a0) {
    unsigned char t1 = *(unsigned char *)a0;
    unsigned char v2 = 0;
    void *v1 = (char *)a0 + 0x1;
    for (char *t6 = (char *)l2cb; v2 < t1; v2++) {
        unsigned short t2 = *(unsigned char *)v1 + (*(unsigned char *)((char *)v1 + 0x1) << 8);
        unsigned short t3 = *(unsigned char *)((char *)v1 + 0x2) + (*(unsigned char *)((char *)v1 - -3) << 8);
        v1 = (char *)v1 + 0x4;
        void *t4 = l2cu_find_lcb_by_handle(t2);
        if (t4) {
            unsigned short *t7 = (unsigned short *)((char *)t4 + 0x36);
            int t5 = *t7 + t3;
            *t7 = t5;
            unsigned short *t8 = (unsigned short *)((char *)t4 + 0x34);
            if ((unsigned short)t5 > *t8) {
                *t7 = *t8;
            }
            t7 = (unsigned short *)((char *)t4 + 0x38);
            if (*t7 > t3) {
                *t7 -= t3;
            } else {
                *t7 = 0;
            }
            *(unsigned short *)(t6 + 0x4) += t3;
            l2c_link_check_send_pkts(t4, 0, 0);
        }
    }
}

// 0x802EA990, size 0x14
void l2c_link_processs_num_bufs(int a0) {
    *(unsigned short *)((char *)l2cb + 0x2) = a0;
    *(unsigned short *)((char *)l2cb + 0x4) = a0;
}

#ifdef NON_MATCHING
// 0x802EA9A4, size 0x1D0. Compiles, but does not match the original code.
int l2cap_link_chk_pkt_start(void *a0) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x4);
    *(unsigned short *)((char *)a0 + 0x6) = 0;
    int t2 = *(unsigned char *)((char *)a0 + t1 + 0x8) + (*(unsigned char *)((char *)a0 + t1 + 0x9) << 8);
    int t3 = *(unsigned char *)((char *)a0 + t1 + 0xa) + (*(unsigned char *)((char *)a0 + t1 + 0xb) << 8);
    l2cb[495] = 0;
    unsigned short t4 = (unsigned short)t3;
    int t5 = (t2 >> 12) & 3;
    int t6 = t2 & 4095;
    void *t7 = l2cu_find_lcb_by_handle(t6);
    if (!t7) {
        return (int)a0;
    }
    void *v3;
    if ((unsigned int)t5 == 2) {
        if (*(int *)((char *)t7 + 0x50)) {
            if (*(unsigned char *)l2cb >= 2) {
                LogMsg_0(0x80001, (int)"L2CAP - dropping incomplete pkt");
            }
            GKI_freebuf((void *)*(int *)((char *)t7 + 0x50));
        }
        *(void **)((char *)t7 + 0x50) = a0;
        l2cb[495] = (int)t7;
        v3 = a0;
    } else {
        void *t8 = *(void **)((char *)t7 + 0x50);
        void *v2;
        if (t8) {
            unsigned short t9 = *(unsigned short *)((char *)t8 + 0x4);
            unsigned short t10 = (unsigned short)(*(unsigned char *)((char *)t8 + t9 + 0xa) + (*(unsigned char *)((char *)t8 + t9 + 0xb) << 8));
            void *v1;
            if (t10 + t4 <= 1695) {
                l2cb[495] = (int)t7;
                if (*(unsigned short *)((char *)a0 + 0x2) > 4) {
                    memcpy((void *)(((char *)t8 + *(unsigned short *)((char *)t8 + 0x4)) + *(unsigned short *)((char *)t8 + 0x2) + 8), (const void *)(((char *)a0 + *(unsigned short *)((char *)a0 + 0x4)) + 12), *(unsigned short *)((char *)a0 + 0x2) - 4);
                    *(unsigned short *)((char *)t8 + 0x2) = *(unsigned short *)((char *)a0 + 0x2) + *(unsigned short *)((char *)t8 + 0x2) - 4;
                }
                GKI_freebuf(a0);
                int t11 = t10 + t4;
                *(unsigned char *)((char *)t8 + t9 + 0xa) = t11;
                *(unsigned char *)((char *)t8 + t9 + 0xb) = (t11 >> 8) & 255;
                v1 = t8;
            } else {
                if (*(unsigned char *)l2cb >= 2) {
                    LogMsg_0(0x80001, (int)"L2CAP - dropping too long pkt");
                }
                GKI_freebuf((void *)*(int *)((char *)t7 + 0x50));
                *(int *)((char *)t7 + 0x50) = 0;
                v1 = 0;
            }
            v2 = v1;
        } else {
            v2 = 0;
        }
        v3 = v2;
    }
    if (!v3) {
        GKI_freebuf(a0);
    }
    return (int)v3;
}
#endif

// 0x802EAB74, size 0x6C
int l2cap_link_chk_pkt_end(void) {
    if (!l2cb[495] || !*(void **)((char *)l2cb[495] + 0x50)) {
        return 1;
    }
    if ((unsigned short)(*(unsigned char *)((char *)*(void **)((char *)l2cb[495] + 0x50) + *(unsigned short *)((char *)*(void **)((char *)l2cb[495] + 0x50) + 0x4) + 0xc) + (*(unsigned char *)((char *)*(void **)((char *)l2cb[495] + 0x50) + *(unsigned short *)((char *)*(void **)((char *)l2cb[495] + 0x50) + 0x4) + 0xd) << 8)) > *(unsigned short *)((char *)*(void **)((char *)l2cb[495] + 0x50) + 0x2) - 8) {
        return 0;
    }
    *(int *)((char *)l2cb[495] + 0x50) = 0;
    return 1;
}

// 0x802EABE0, size 0x80
void l2c_link_role_changed(int a0, int a1) {
    void *t1 = l2cu_find_lcb_by_bd_addr(a0);
    if (t1) {
        *(unsigned char *)((char *)t1 + 0x30) = a1;
    }
    int v1 = 0;
    int *v2 = l2cb + 2;
    do {
        if (*(unsigned char *)v2 && v2[1] == 2) {
            l2cu_create_conn_after_switch(v2);
        }
        int t2 = v1 + 1;
        v1 = t2;
        v2 += 23;
    } while (v1 < 4);
}

// 0x802EAC60, size 0x6C
void l2c_link_role_change_failed(void) {
    int v1 = 0;
    int *v2 = l2cb + 2;
    do {
        if (*(unsigned char *)v2 && v2[1] == 2) {
            l2cu_create_conn_after_switch(v2);
        }
        int t1 = v1 + 1;
        v1 = t1;
        v2 += 23;
    } while (v1 < 4);
}

// 0x802EACCC, size 0xDC
void l2c_link_segments_xmitted(void *a0) {
    int t1 = (*(unsigned char *)((char *)a0 + *(unsigned short *)((char *)a0 + 0x4) + 0x8) + (*(unsigned char *)((char *)a0 + *(unsigned short *)((char *)a0 + 0x4) + 0x9) << 8)) & 4095;
    void *t2 = l2cu_find_lcb_by_handle(t1);
    if (!t2) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_1(0x80001, (int)"L2CAP - rcvd segment complete, unknown handle: %d", t1);
        }
        GKI_freebuf(a0);
    } else {
        if (*(int *)((char *)t2 + 0x4) == 4) {
            *(unsigned short *)((char *)a0 + 0x6) = 0;
            GKI_enqueue_head(((char *)t2 + 0x44), a0);
            *(unsigned char *)((char *)t2 + 0x40) = 0;
            l2c_link_check_send_pkts(t2, 0, 0);
        } else {
            GKI_freebuf(a0);
        }
    }
}

// 0x802EADA8, size 0x44
void l2c_pin_code_request(int a0) {
    void *t1 = l2cu_find_lcb_by_bd_addr(a0);
    if (t1 && !*(int *)((char *)t1 + 0x8)) {
        btu_start_timer(((char *)t1 + 0x10), 2, 120);
    }
}
