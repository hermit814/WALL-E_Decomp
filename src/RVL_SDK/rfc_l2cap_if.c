// rfc_l2cap_if.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int L2CA_ConnectRsp(void *, int, int, int, int);
int L2CA_DisconnectRsp(int);
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
void *rfc_alloc_multiplexer_channel(int, int);
extern int rfc_cb[];
void rfc_mx_sm_execute(void *, int, int);
#ifdef NON_MATCHING
void RFCOMM_BufDataInd(int a0, void *a1);
void RFCOMM_ConfigCnf(int a0, int a1);
void RFCOMM_ConfigInd(int a0, int a1);
void RFCOMM_CongestionStatusInd(int a0, int a1);
void RFCOMM_ConnectCnf(int a0, int a1);
void RFCOMM_ConnectInd(int a0, int a1, int a2, int a3);
void RFCOMM_DisconnectInd(int a0, int a1);
void RFCOMM_QoSViolationInd(void);
void GKI_freebuf(void *);
int L2CA_Register(int, void *);
void *port_find_dlci_port(int);
void *port_find_mcb_dlci_port(int, int);
void rfc_inc_credit(void *, int);
int rfc_parse_data(void *, void *, void *);
void rfc_port_sm_execute(void *, int, int);
void rfc_process_l2cap_congestion(void *, int);
void rfc_process_mx_message(int, void *);
void rfc_send_dm(void *, int, int);
#endif

#ifdef NON_MATCHING
// 0x802EF704, size 0x7C. Compiles, but does not match the original code.
int rfcomm_l2cap_if_init(void) {
    *(void (**)(int, int, int, int))((char *)rfc_cb + 0x5) = RFCOMM_ConnectInd;
    *(void (**)(int, int))((char *)rfc_cb + 0x9) = RFCOMM_ConnectCnf;
    *(int *)((char *)rfc_cb + 0xd) = 0;
    *(void (**)(int, int))((char *)rfc_cb + 0x11) = RFCOMM_ConfigInd;
    *(void (**)(int, int))((char *)rfc_cb + 0x15) = RFCOMM_ConfigCnf;
    *(void (**)(int, int))((char *)rfc_cb + 0x19) = RFCOMM_DisconnectInd;
    *(int *)((char *)rfc_cb + 0x1d) = 0;
    *(void (**)())((char *)rfc_cb + 0x21) = RFCOMM_QoSViolationInd;
    *(void (**)(int, void *))((char *)rfc_cb + 0x25) = RFCOMM_BufDataInd;
    *(void (**)(int, int))((char *)rfc_cb + 0x29) = RFCOMM_CongestionStatusInd;
    return L2CA_Register(3, rfc_cb + 5);
}
#endif

// 0x802EF780, size 0x8C
void RFCOMM_ConnectInd(int a0, int a1, int a2, int a3) {
    int tmp1;
    *((unsigned char *)&tmp1) = a3;
    void *t1 = rfc_alloc_multiplexer_channel(a0, 0);
    (&rfc_cb[a1 - 64])[15] = (int)t1;
    if (!t1) {
        L2CA_ConnectRsp((void *)a0, *((unsigned char *)&tmp1), a1, 4, 0);
    } else {
        *(unsigned short *)((char *)t1 + 0x68) = a1;
        rfc_mx_sm_execute(t1, 10, (int)&tmp1);
    }
}

// 0x802EF80C, size 0x104
void RFCOMM_ConnectCnf(int a0, int a1) {
    int tmp1;
    *((unsigned short *)&tmp1) = a1;
    int v3;
    if (a0 - 64 >= 10) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_1(0x90000, (int)"rfc_find_lcid_mcb LCID:0x%x", a0);
        }
        v3 = 0;
    } else {
        int t1 = (&rfc_cb[a0 - 64])[15];
        int v2;
        if (t1 && *(unsigned short *)((char *)t1 + 0x68) != (unsigned int)a0) {
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
                LogMsg_2(0x90001, (int)"rfc_find_lcid_mcb LCID reused LCID:0x%x current:0x%x", a0, *(unsigned short *)((char *)t1 + 0x68));
            }
            v2 = 0;
        } else {
            v2 = t1;
        }
        v3 = v2;
    }
    if (!v3) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_1(0x90000, (int)"RFCOMM_ConnectCnf LCID:0x%x", a0);
        }
    } else {
        *(unsigned short *)((char *)v3 + 0x68) = a0;
        rfc_mx_sm_execute((void *)v3, 9, (int)&tmp1);
    }
}

// 0x802EF910, size 0x108
void RFCOMM_ConfigInd(int a0, int a1) {
    int v2;
    if (a0 - 64 >= 10) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_1(0x90000, (int)"rfc_find_lcid_mcb LCID:0x%x", a0);
        }
        v2 = 0;
    } else {
        int t1 = (&rfc_cb[a0 - 64])[15];
        int v1;
        if (t1 && *(unsigned short *)((char *)t1 + 0x68) != (unsigned int)a0) {
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
                LogMsg_2(0x90001, (int)"rfc_find_lcid_mcb LCID reused LCID:0x%x current:0x%x", a0, *(unsigned short *)((char *)t1 + 0x68));
            }
            v1 = 0;
        } else {
            v1 = t1;
        }
        v2 = v1;
    }
    if (!v2) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_1(0x90000, (int)"RFCOMM_ConfigInd LCID:0x%x", a0);
        }
    } else {
        rfc_mx_sm_execute((void *)v2, 12, a1);
    }
}

// 0x802EFA18, size 0x108
void RFCOMM_ConfigCnf(int a0, int a1) {
    int v2;
    if (a0 - 64 >= 10) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_1(0x90000, (int)"rfc_find_lcid_mcb LCID:0x%x", a0);
        }
        v2 = 0;
    } else {
        int t1 = (&rfc_cb[a0 - 64])[15];
        int v1;
        if (t1 && *(unsigned short *)((char *)t1 + 0x68) != (unsigned int)a0) {
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
                LogMsg_2(0x90001, (int)"rfc_find_lcid_mcb LCID reused LCID:0x%x current:0x%x", a0, *(unsigned short *)((char *)t1 + 0x68));
            }
            v1 = 0;
        } else {
            v1 = t1;
        }
        v2 = v1;
    }
    if (!v2) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_1(0x90000, (int)"RFCOMM_ConfigCnf LCID:0x%x", a0);
        }
    } else {
        rfc_mx_sm_execute((void *)v2, 11, a1);
    }
}

// 0x802EFB20, size 0x4
void RFCOMM_QoSViolationInd(void) {
}

// 0x802EFB24, size 0x124
void RFCOMM_DisconnectInd(int a0, int a1) {
    int v1;
    if (a0 - 64 >= 10) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_1(0x90000, (int)"rfc_find_lcid_mcb LCID:0x%x", a0);
        }
        v1 = 0;
    } else {
        v1 = (&rfc_cb[a0 - 64])[15];
        if (v1 && *(unsigned short *)((char *)v1 + 0x68) != (unsigned int)a0) {
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
                LogMsg_2(0x90001, (int)"rfc_find_lcid_mcb LCID reused LCID:0x%x current:0x%x", a0, *(unsigned short *)((char *)v1 + 0x68));
            }
            v1 = 0;
        }
    }
    if (a1) {
        L2CA_DisconnectRsp(a0);
    }
    if (!v1) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
            LogMsg_1(0x90001, (int)"RFCOMM_DisconnectInd LCID:0x%x", a0);
        }
    } else {
        rfc_mx_sm_execute((void *)v1, 14, 0);
    }
}

#ifdef NON_MATCHING
// 0x802EFC48, size 0x2A0. Compiles, but does not match the original code.
void RFCOMM_BufDataInd(int a0, void *a1) {
    void *v1;
    if (a0 - 64 >= 10) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_1(0x90000, (int)"rfc_find_lcid_mcb LCID:0x%x", a0);
        }
        v1 = 0;
    } else {
        v1 = (void *)((&rfc_cb[a0 - 64])[15]);
        if (v1 && *(unsigned short *)((char *)v1 + 0x68) != (unsigned int)a0) {
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
                LogMsg_2(0x90001, (int)"rfc_find_lcid_mcb LCID reused LCID:0x%x current:0x%x", a0, *(unsigned short *)((char *)v1 + 0x68));
            }
            v1 = 0;
        }
    }
    if (!v1) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
            LogMsg_1(0x90001, (int)"RFCOMM_BufDataInd LCID:0x%x", a0);
        }
        GKI_freebuf(a1);
        return;
    }
    int t1 = rfc_parse_data((void *)v1, rfc_cb, a1);
    unsigned char t2 = (unsigned char)t1;
    if (t2 == 50) {
        GKI_freebuf(a1);
        return;
    }
    unsigned char t3 = *(unsigned char *)rfc_cb;
    if (!t3) {
        if (t2 == 4) {
            rfc_process_mx_message((int)v1, a1);
            return;
        }
        rfc_mx_sm_execute((void *)v1, t2, 0);
        GKI_freebuf(a1);
        return;
    }
    void *t4 = port_find_mcb_dlci_port((int)v1, t3);
    void *v2 = t4;
    if (!t4 || !*(int *)((char *)t4 + 0x6c)) {
        if ((unsigned char)t1) {
            unsigned char t5 = *(unsigned char *)((char *)v1 + 0x6d);
            if (t5 && !*(unsigned char *)((char *)rfc_cb + 0x2)) {
                rfc_send_dm((void *)v1, *(unsigned char *)rfc_cb, *(unsigned char *)((char *)rfc_cb + 0x4));
            } else if (!t5 && *(unsigned char *)((char *)rfc_cb + 0x2)) {
                rfc_send_dm((void *)v1, *(unsigned char *)rfc_cb, *(unsigned char *)((char *)rfc_cb + 0x4));
            }
            GKI_freebuf(a1);
            return;
        }
        unsigned char t6 = *(unsigned char *)rfc_cb;
        void *t7 = port_find_dlci_port(t6);
        v2 = t7;
        if (!t7) {
            rfc_send_dm((void *)v1, *(unsigned char *)rfc_cb, 1);
            GKI_freebuf(a1);
            return;
        }
        *(unsigned char *)((char *)((int)v1 + *(unsigned char *)rfc_cb) + 0x24) = *(unsigned char *)t7;
        *(int *)((char *)t7 + 0x6c) = (int)v1;
    }
    unsigned char t8 = (unsigned char)t1;
    if (t8 == 4) {
        if (*(unsigned short *)((char *)a1 + 0x2)) {
            rfc_port_sm_execute(v2, t8, (int)a1);
        } else {
            GKI_freebuf(a1);
        }
        if (*(unsigned char *)((char *)rfc_cb + 0x5)) {
            rfc_inc_credit(v2, *(unsigned char *)((char *)rfc_cb + 0x5));
        }
    } else {
        rfc_port_sm_execute(v2, t8, 0);
        GKI_freebuf(a1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802EFEE8, size 0x134. Compiles, but does not match the original code.
void RFCOMM_CongestionStatusInd(int a0, int a1) {
    int t1 = a0 - 64;
    void *v2;
    if (t1 >= 10) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_1(0x90000, (int)"rfc_find_lcid_mcb LCID:0x%x", a0);
        }
        v2 = 0;
    } else {
        int t2 = (&rfc_cb[t1])[15];
        int v1;
        if (t2 && *(unsigned short *)((char *)t2 + 0x68) != (unsigned int)a0) {
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
                LogMsg_2(0x90001, (int)"rfc_find_lcid_mcb LCID reused LCID:0x%x current:0x%x", a0, *(unsigned short *)((char *)t2 + 0x68));
            }
            v1 = 0;
        } else {
            v1 = t2;
        }
        v2 = (void *)(v1);
    }
    if (!v2) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_1(0x90000, (int)"RFCOMM_CongestionStatusInd dropped LCID:0x%x", a0);
        }
    } else {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_1(0x90003, (int)"RFCOMM_CongestionStatusInd LCID:0x%x", a0);
        }
        rfc_process_l2cap_congestion((void *)v2, a1);
    }
}
#endif

// 0x802F001C, size 0x1C
void rfc_save_lcid_mcb(int a0, int a1) {
    (&rfc_cb[a1 - 64])[15] = a0;
}
