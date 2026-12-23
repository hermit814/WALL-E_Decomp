// rfc_mx_fsm.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void rfc_mx_sm_sabme_wait_ua(void *a0, int a1, int a2);
void rfc_mx_sm_state_configure(void *a0, int a1, int a2);
void rfc_mx_sm_state_connected(void *a0, int a1);
void rfc_mx_sm_state_disc_wait_ua(void *a0, int a1, int a2);
void rfc_mx_sm_state_idle(void *a0, int a1, int a2);
void rfc_mx_sm_state_wait_conn_cnf(void *a0, int a1, void *a2);
void rfc_mx_sm_state_wait_sabme(void *a0, int a1, void *a2);
void GKI_freebuf(void *);
int L2CA_ConfigRsp(int, void *);
int L2CA_ConnectReq(int, void *);
int L2CA_DisconnectReq(int);
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
void PORT_CloseInd(int);
void PORT_StartCnf(int, int);
void PORT_StartInd(int);
extern int rfc_cb[];
void rfc_release_multiplexer_channel(void *);
void rfc_save_lcid_mcb(int, int);
void rfc_send_disc(void *, int);
void rfc_send_dm(void *, int, int);
void rfc_send_sabme(void *, int);
void rfc_send_ua(void *, int);
void rfc_timer_start(void *, int);
#ifdef NON_MATCHING
void rfc_mx_conf_cnf(void *a0, void *a1);
void rfc_mx_conf_ind(void *a0, void *a1);
int L2CA_ConfigReq(int, void *);
int L2CA_ConnectRsp(void *, int, int, int, int);
void LogMsg_0(int, int);
void *memset(void *, int, unsigned long);
void rfc_timer_stop(int);
#endif

// 0x802F0038, size 0x44
void rfc_mx_sm_execute(void *a0, int a1, int a2) {
    switch (*(unsigned char *)((char *)a0 + 0x6c)) {
    case 0:
        rfc_mx_sm_state_idle(a0, a1, a2);
        return;
    case 1:
        rfc_mx_sm_state_wait_conn_cnf(a0, a1, (void *)a2);
        return;
    case 2:
        rfc_mx_sm_state_configure(a0, a1, a2);
        return;
    case 3:
        rfc_mx_sm_sabme_wait_ua(a0, a1, a2);
        return;
    case 4:
        rfc_mx_sm_state_wait_sabme(a0, a1, (void *)a2);
        return;
    case 5:
        rfc_mx_sm_state_connected(a0, a1);
        return;
    case 6:
        rfc_mx_sm_state_disc_wait_ua(a0, a1, a2);
        return;
    default:
        return;
    }
}

#ifdef NON_MATCHING
// 0x802F007C, size 0x214. Compiles, but does not match the original code.
void rfc_mx_sm_state_idle(void *a0, int a1, int a2) {
    int tmp1[18];
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_1(0x90003, (int)"rfc_mx_sm_state_idle - evt:%d", a1);
    }
    switch (a1) {
    case 6: {
        *(unsigned short *)((char *)a0 + 0x6a) = 666;
        int t1 = L2CA_ConnectReq(3, (void *)((char *)a0 + 0x62));
        unsigned short t2 = (unsigned short)t1;
        *(unsigned short *)((char *)a0 + 0x68) = t1;
        if (!t2) {
            PORT_StartCnf((int)a0, 1);
            return;
        }
        rfc_save_lcid_mcb((int)a0, t2);
        *(unsigned char *)((char *)a0 + 0x6c) = 1;
        return;
    }
    case 7:
    case 9:
    case 11:
    case 12:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_2(0x90000, (int)"Mx error state %d event %d", *(unsigned char *)((char *)a0 + 0x6c), a1);
            return;
        }
        return;
    case 10:
        if (*(unsigned char *)((char *)a0 + 0x6d)) {
            L2CA_ConnectRsp((void *)((char *)a0 + 0x62), *(unsigned char *)a2, *(unsigned short *)((char *)a0 + 0x68), 1, 0);
            return;
        }
        rfc_timer_start(a0, 120);
        L2CA_ConnectRsp((void *)((char *)a0 + 0x62), *(unsigned char *)a2, *(unsigned short *)((char *)a0 + 0x68), 0, 0);
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_0(0x90003, (int)"rfc_mx_send_config_req");
        }
        memset(tmp1, 0, 60);
        *(unsigned char *)((char *)tmp1 + 0x2) = 1;
        *(unsigned short *)((char *)tmp1 + 0x4) = 1691;
        *(unsigned char *)((char *)tmp1 + 0x20) = 0;
        *(unsigned char *)((char *)tmp1 + 0x6) = 0;
        L2CA_ConfigReq(*(unsigned short *)((char *)a0 + 0x68), tmp1);
        *(unsigned char *)((char *)a0 + 0x6c) = 2;
        return;
    case 1:
    case 2:
        break;
    case 3:
        rfc_send_dm(a0, 0, 1);
        break;
    case 4:
        rfc_send_dm(a0, 0, 0);
        break;
    case 0:
    case 5:
    case 8:
    default:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_2(0x90003, (int)"RFCOMM MX ignored - evt:%d in state:%d", a1, *(unsigned char *)((char *)a0 + 0x6c));
        }
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F0290, size 0x1BC. Compiles, but does not match the original code.
void rfc_mx_sm_state_wait_conn_cnf(void *a0, int a1, void *a2) {
    int tmp1[18];
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_1(0x90003, (int)"rfc_mx_sm_state_wait_conn_cnf - evt:%d", a1);
    }
    switch (a1) {
    case 6:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_2(0x90000, (int)"Mx error state %d event %d", *(unsigned char *)((char *)a0 + 0x6c), a1);
            return;
        }
        return;
    case 9:
        if (*(unsigned short *)a2) {
            *(unsigned char *)((char *)a0 + 0x6c) = 0;
            PORT_StartCnf((int)a0, *(unsigned short *)a2);
            return;
        }
        *(unsigned char *)((char *)a0 + 0x6c) = 2;
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_0(0x90003, (int)"rfc_mx_send_config_req");
            memset(tmp1, 0, 60);
            *(unsigned char *)((char *)tmp1 + 0x2) = 1;
            *(unsigned short *)((char *)tmp1 + 0x4) = 1691;
            *(unsigned char *)((char *)tmp1 + 0x20) = 0;
            *(unsigned char *)((char *)tmp1 + 0x6) = 0;
            L2CA_ConfigReq(*(unsigned short *)((char *)a0 + 0x68), tmp1);
            return;
        }
        memset(tmp1, 0, 60);
        *(unsigned char *)((char *)tmp1 + 0x2) = 1;
        *(unsigned short *)((char *)tmp1 + 0x4) = 1691;
        *(unsigned char *)((char *)tmp1 + 0x20) = 0;
        *(unsigned char *)((char *)tmp1 + 0x6) = 0;
        L2CA_ConfigReq(*(unsigned short *)((char *)a0 + 0x68), tmp1);
        return;
    case 14:
        *(unsigned char *)((char *)a0 + 0x6c) = 0;
        PORT_CloseInd((int)a0);
        return;
    case 5:
        *(unsigned char *)((char *)a0 + 0x6c) = 0;
        L2CA_DisconnectReq(*(unsigned short *)((char *)a0 + 0x68));
        PORT_CloseInd((int)a0);
        return;
    default:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_2(0x90003, (int)"RFCOMM MX ignored - evt:%d in state:%d", a1, *(unsigned char *)((char *)a0 + 0x6c));
            return;
        }
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F044C, size 0x128. Compiles, but does not match the original code.
void rfc_mx_sm_state_configure(void *a0, int a1, int a2) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_1(0x90003, (int)"rfc_mx_sm_state_configure - evt:%d", a1);
    }
    switch (a1) {
    case 6:
    case 9:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_2(0x90000, (int)"Mx error state %d event %d", *(unsigned char *)((char *)a0 + 0x6c), a1);
            return;
        }
        return;
    case 12:
        rfc_mx_conf_ind(a0, (void *)a2);
        break;
    case 11:
        rfc_mx_conf_cnf(a0, (void *)a2);
        break;
    case 14:
        *(unsigned char *)((char *)a0 + 0x6c) = 0;
        PORT_CloseInd((int)a0);
        break;
    case 7:
    case 8:
    case 10:
    case 13:
    default:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_2(0x90003, (int)"RFCOMM MX ignored - evt:%d in state:%d", a1, *(unsigned char *)((char *)a0 + 0x6c));
        }
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F0574, size 0x174. Compiles, but does not match the original code.
void rfc_mx_sm_sabme_wait_ua(void *a0, int a1, int a2) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_1(0x90003, (int)"rfc_mx_sm_sabme_wait_ua - evt:%d", a1);
    }
    switch (a1) {
    case 6:
    case 9:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_2(0x90000, (int)"Mx error state %d event %d", *(unsigned char *)((char *)a0 + 0x6c), a1);
            return;
        }
        return;
    case 12:
        rfc_mx_conf_ind(a0, (void *)a2);
        break;
    case 11:
        rfc_mx_conf_cnf(a0, (void *)a2);
        break;
    case 14:
        *(unsigned char *)((char *)a0 + 0x6c) = 0;
        PORT_CloseInd((int)a0);
        break;
    case 1:
        rfc_timer_stop((int)a0);
        *(unsigned char *)((char *)a0 + 0x6c) = 5;
        *(unsigned char *)((char *)a0 + 0x71) = 1;
        PORT_StartCnf((int)a0, 0);
        break;
    case 2:
        rfc_timer_stop((int)a0);
    case 5:
        *(unsigned char *)((char *)a0 + 0x6c) = 0;
        L2CA_DisconnectReq(*(unsigned short *)((char *)a0 + 0x68));
        PORT_StartCnf((int)a0, 1);
        break;
    case 0:
    case 3:
    case 4:
    case 7:
    case 8:
    case 10:
    case 13:
    default:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_2(0x90003, (int)"RFCOMM MX ignored - evt:%d in state:%d", a1, *(unsigned char *)((char *)a0 + 0x6c));
        }
        break;
    }
}
#endif

// 0x802F06E8, size 0x120
void rfc_mx_sm_state_wait_sabme(void *a0, int a1, void *a2) {
    if (*(unsigned char *)((char *)rfc_cb + 1044U) >= 4) {
        LogMsg_1(0x90003, (int)"rfc_mx_sm_state_wait_sabme - evt:%d", a1);
    }
    switch (a1) {
    case 14:
        *(unsigned char *)((char *)a0 + 0x6c) = 0;
        PORT_CloseInd((int)a0);
        return;
    case 0:
        PORT_StartInd((int)a0);
        return;
    case 7:
        if (*(unsigned short *)a2) {
            rfc_send_dm(a0, 0, 1);
            return;
        }
        rfc_send_ua(a0, 0);
        *(unsigned char *)((char *)a0 + 0x6c) = 5;
        *(unsigned char *)((char *)a0 + 0x71) = 1;
        return;
    default:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_2(0x90003, (int)"RFCOMM MX ignored - evt:%d in state:%d", a1, *(unsigned char *)((char *)a0 + 0x6c));
            return;
        }
        return;
    }
}

// 0x802F0808, size 0x118
void rfc_mx_sm_state_connected(void *a0, int a1) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_1(0x90003, (int)"rfc_mx_sm_state_connected - evt:%d", a1);
    }
    switch (a1) {
    case 5:
    case 8:
        rfc_timer_start(a0, 3);
        *(unsigned char *)((char *)a0 + 0x6c) = 6;
        rfc_send_disc(a0, 0);
        return;
    case 14:
        *(unsigned char *)((char *)a0 + 0x6c) = 0;
        PORT_CloseInd((int)a0);
        return;
    case 3:
        rfc_send_ua(a0, 0);
        if (*(unsigned char *)((char *)a0 + 0x6d)) {
            L2CA_DisconnectReq(*(unsigned short *)((char *)a0 + 0x68));
        }
        PORT_CloseInd((int)a0);
        return;
    }
    if (*(unsigned char *)((char *)rfc_cb + 1044U) >= 4) {
        LogMsg_2(0x90003, (int)"RFCOMM MX ignored - evt:%d in state:%d", a1, *(unsigned char *)((char *)a0 + 0x6c));
    }
}

// 0x802F0920, size 0x178
void rfc_mx_sm_state_disc_wait_ua(void *a0, int a1, int a2) {
    if (*(unsigned char *)((char *)rfc_cb + 1044U) >= 4) {
        LogMsg_1(0x90003, (int)"rfc_mx_sm_state_disc_wait_ua - evt:%d", a1);
    }
    switch (a1) {
    case 1:
    case 2:
    case 5:
        unsigned short *t3 = (unsigned short *)((char *)a0 + 0x68);
        L2CA_DisconnectReq(*t3);
        if (*(unsigned char *)((char *)a0 + 0x70)) {
            int t1 = L2CA_ConnectReq(3, (void *)((char *)a0 + 0x62));
            unsigned short t2 = t1;
            *t3 = t1;
            if (!t2) {
                PORT_StartCnf((int)a0, 1);
                return;
            }
            rfc_save_lcid_mcb((int)a0, t2);
            *(unsigned char *)((char *)a0 + 0x70) = 0;
            *(unsigned char *)((char *)a0 + 0x6f) = *(unsigned char *)((char *)a0 + 0x6e) = 0;
            *(unsigned char *)((char *)a0 - -108) = 1;
            return;
        }
        rfc_release_multiplexer_channel(a0);
        return;
    case 3:
        rfc_send_ua(a0, 0);
        return;
    case 4:
        GKI_freebuf((void *)a2);
        rfc_send_dm(a0, 0, 0);
        return;
    case 6:
        *(unsigned char *)((char *)a0 + 0x70) = 1;
        return;
    case 14:
        *(unsigned char *)((char *)a0 + 0x6c) = 0;
        PORT_CloseInd((int)a0);
        return;
    case 8:
        return;
    }
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_2(0x90003, (int)"RFCOMM MX ignored - evt:%d in state:%d", a1, *(unsigned char *)((char *)a0 + 0x6c));
    }
}

// 0x802F0A98, size 0xF4
void rfc_mx_conf_cnf(void *a0, void *a1) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        unsigned short v1;
        if (a1) {
            v1 = *(unsigned short *)a1;
        } else {
            v1 = 0;
        }
        LogMsg_2(0x90003, (int)"rfc_mx_conf_cnf p_cfg:%08x res:%d ", (int)a1, v1);
    }
    if (*(unsigned short *)a1) {
        if (*(unsigned char *)((char *)a0 + 0x6d)) {
            PORT_StartCnf((int)a0, *(unsigned short *)a1);
            L2CA_DisconnectReq(*(unsigned short *)((char *)a0 + 0x68));
        }
        rfc_release_multiplexer_channel(a0);
    } else {
        *(unsigned char *)((char *)a0 + 0x6e) = 1;
        if (*(unsigned char *)((char *)a0 + 0x6c) == 2 && *(unsigned char *)((char *)a0 + 0x6f)) {
            if (*(unsigned char *)((char *)a0 + 0x6d)) {
                *(unsigned char *)((char *)a0 + 0x6c) = 3;
                rfc_send_sabme(a0, 0);
            } else {
                *(unsigned char *)((char *)a0 + 0x6c) = 4;
            }
        }
    }
}

// 0x802F0B8C, size 0xF0
void rfc_mx_conf_ind(void *a0, void *a1) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_1(0x90003, (int)"rfc_mx_conf_ind p_cfg:%0x", (int)a1);
    }
    if (*(unsigned char *)((char *)a1 + 0x2)) {
        *(unsigned short *)((char *)a0 + 0x6a) = *(unsigned short *)((char *)a1 + 0x4) - 6;
    } else {
        *(unsigned short *)((char *)a0 + 0x6a) = 666;
    }
    *(unsigned char *)((char *)a1 + 0x2) = 0;
    *(unsigned char *)((char *)a1 + 0x20) = 0;
    *(unsigned char *)((char *)a1 + 0x6) = 0;
    *(unsigned short *)a1 = 0;
    L2CA_ConfigRsp(*(unsigned short *)((char *)a0 + 0x68), a1);
    *(unsigned char *)((char *)a0 + 0x6f) = 1;
    if (*(unsigned char *)((char *)a0 + 0x6c) == 2 && *(unsigned char *)((char *)a0 + 0x6e)) {
        if (*(unsigned char *)((char *)a0 + 0x6d)) {
            *(unsigned char *)((char *)a0 + 0x6c) = 3;
            rfc_send_sabme(a0, 0);
        } else {
            *(unsigned char *)((char *)a0 + 0x6c) = 4;
        }
    }
}
