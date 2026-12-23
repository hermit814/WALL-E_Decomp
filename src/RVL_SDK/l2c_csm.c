// l2c_csm.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void l2c_csm_closed(void *a0, int a1, int a2);
void l2c_csm_config(void *a0, int a1, int a2);
void l2c_csm_open(void *a0, int a1, int a2);
void l2c_csm_orig_w4_sec_comp(void *a0, int a1, int a2);
void l2c_csm_term_w4_sec_comp(int a0, int a1, int a2);
void l2c_csm_w4_l2ca_connect_rsp(void *a0, int a1, int a2);
void l2c_csm_w4_l2ca_disconnect_rsp(void *a0, int a1, int a2);
void l2c_csm_w4_l2cap_connect_rsp(void *a0, int a1, int a2);
void l2c_csm_w4_l2cap_disconnect_rsp(void *a0, int a1, int a2);
void GKI_freebuf(void *);
void LogMsg_1(int, int, int);
void btm_sec_abort_access_req(int);
void btu_start_timer(void *, int, int);
extern int l2cb[];
void l2cu_release_ccb(void *);
void l2cu_send_peer_connect_rsp(void *, int, int);
void l2cu_send_peer_disc_rsp(void *, int, int, int);
#ifdef NON_MATCHING
void forward_peer_data(void *a0, void *a1);
void *GKI_dequeue(void *);
void GKI_enqueue(void *, void *);
void LogMsg_0(int, int);
void LogMsg_2(int, int, int, int);
int btm_sec_l2cap_access_req(int, int, int, int, int);
extern int btu_cb[];
void btu_stop_timer(int);
void l2c_link_check_send_pkts(void *, int, void *);
void l2c_link_sec_comp(int, int, int);
void l2cu_process_our_cfg_req(void *, void *);
void l2cu_process_our_cfg_rsp(void *, void *);
int l2cu_process_peer_cfg_req(void *, void *);
void l2cu_process_peer_cfg_rsp(void *, void *);
void l2cu_send_peer_config_req(void *, void *);
void l2cu_send_peer_config_rsp(void *, void *);
void l2cu_send_peer_connect_req(void *);
void l2cu_send_peer_disc_req(void *);
#endif

// 0x802E8784, size 0x4C
void l2c_csm_execute(void *a0, int a1, int a2) {
    switch (*(int *)((char *)a0 + 0x4)) {
    case 0:
        l2c_csm_closed(a0, a1, a2);
        return;
    case 1:
        l2c_csm_orig_w4_sec_comp(a0, a1, a2);
        return;
    case 2:
        l2c_csm_term_w4_sec_comp((int)a0, a1, a2);
        return;
    case 3:
        l2c_csm_w4_l2cap_connect_rsp(a0, a1, a2);
        return;
    case 4:
        l2c_csm_w4_l2ca_connect_rsp(a0, a1, a2);
        return;
    case 5:
        l2c_csm_config(a0, a1, a2);
        return;
    case 6:
        l2c_csm_open(a0, a1, a2);
        return;
    case 7:
        l2c_csm_w4_l2cap_disconnect_rsp(a0, a1, a2);
        return;
    case 8:
        l2c_csm_w4_l2ca_disconnect_rsp(a0, a1, a2);
        return;
    default:
        return;
    }
}

#ifdef NON_MATCHING
// 0x802E87D0, size 0x294. Compiles, but does not match the original code.
void l2c_csm_closed(void *a0, int a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x14);
    if (*(unsigned char *)l2cb >= 4) {
        LogMsg_1(0x80003, (int)"L2CAP - st: CLOSED evt: %d", a1);
    }
    switch (a1) {
    case 3:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(t1, 0);
        break;
    case 0:
        *(int *)((char *)a0 + 0x4) = 1;
        btm_sec_l2cap_access_req((int)((char *)*(void **)((char *)a0 + 0x10) + 0x2a), *(unsigned short *)((char *)*(void **)((char *)a0 + 0x30) + 0x2), *(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28), 1, (int)l2c_link_sec_comp);
        break;
    case 1:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_2(0x80002, (int)"L2CAP - Calling ConnectCfm_Cb(), CID: 0x%04x  Status: %d", *(unsigned short *)((char *)a0 + 0x14), *(unsigned char *)((char *)a2 + 0x6));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x8))(t1, *(unsigned char *)((char *)a2 + 0x6));
        break;
    case 20: {
        unsigned short t2 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28);
        unsigned short t3 = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x30) + 0x2);
        if ((unsigned char)btm_sec_l2cap_access_req((int)((char *)*(void **)((char *)a0 + 0x10) + 0x2a), t3, t2, 1, (int)l2c_link_sec_comp) == 1) {
            *(int *)((char *)a0 + 0x4) = 1;
        }
        break;
    }
    case 7:
        l2cu_send_peer_connect_req(a0);
        *(int *)((char *)a0 + 0x4) = 3;
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 60);
        break;
    case 8:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_2(0x80002, (int)"L2CAP - Calling ConnectCfm_Cb(), CID: 0x%04x  Status: %d", *(unsigned short *)((char *)a0 + 0x14), 61166);
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x8))(t1, 3);
        break;
    case 10:
        *(int *)((char *)a0 + 0x4) = 2;
        btm_sec_l2cap_access_req((int)((char *)*(void **)((char *)a0 + 0x10) + 0x2a), *(unsigned short *)((char *)*(void **)((char *)a0 + 0x30) + 0x2), *(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28), 0, (int)l2c_link_sec_comp);
        break;
    case 30:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_2(0x80002, (int)"L2CAP - Calling ConnectCfm_Cb(), CID: 0x%04x  Status: %d", *(unsigned short *)((char *)a0 + 0x14), 61166);
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x8))(t1, (unsigned short)61166);
        break;
    case 19:
    case 29:
        GKI_freebuf((void *)a2);
        break;
    case 26:
        l2cu_release_ccb(a0);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E8A64, size 0x170. Compiles, but does not match the original code.
void l2c_csm_orig_w4_sec_comp(void *a0, int a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x14);
    if (*(unsigned char *)l2cb >= 4) {
        LogMsg_1(0x80003, (int)"L2CAP - st: ORIG_W4_SEC_COMP evt: %d", a1);
    }
    switch (a1) {
    case 3:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(t1, 0);
        break;
    case 7:
        *(int *)((char *)a0 + 0x4) = 3;
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 60);
        l2cu_send_peer_connect_req(a0);
        *(unsigned char *)((char *)a0 + 0x37) = 0;
        break;
    case 8:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_2(0x80002, (int)"L2CAP - Calling ConnectCfm_Cb(), CID: 0x%04x  Status: %d", *(unsigned short *)((char *)a0 + 0x14), 5);
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x8))(t1, 5);
        break;
    case 19:
    case 29:
        GKI_freebuf((void *)a2);
        break;
    case 26:
        btm_sec_abort_access_req(*(int *)((char *)a0 + 0x10) + 42);
        l2cu_release_ccb(a0);
        break;
    }
}
#endif

// 0x802E8BD4, size 0x168
void l2c_csm_term_w4_sec_comp(int a0, int a1, int a2) {
    if (*(unsigned char *)l2cb >= 4) {
        LogMsg_1(0x80003, (int)"L2CAP - st: TERM_W4_SEC_COMP evt: %d", a1);
    }
    switch (a1) {
    case 3:
        btm_sec_abort_access_req(*(int *)((char *)a0 + 0x10) + 42);
        l2cu_release_ccb((void *)a0);
        break;
    case 7:
        *(int *)((char *)a0 + 0x4) = 4;
        btu_start_timer((void *)(a0 + 24), 3, 60);
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Connect_Ind_Cb(), CID: 0x%04x", *(unsigned short *)((char *)a0 + 0x14));
        }
        (*(void (**)(int, int, int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x4))(*(int *)((char *)a0 + 0x10) + 42, *(unsigned short *)((char *)a0 + 0x14), *(unsigned short *)((char *)*(void **)((char *)a0 + 0x30) + 0x2), *(unsigned char *)((char *)a0 + 0x36));
        break;
    case 8:
        l2cu_send_peer_connect_rsp((void *)a0, 3, 0);
        l2cu_release_ccb((void *)a0);
        break;
    case 19:
    case 29:
        GKI_freebuf((void *)a2);
        break;
    case 26:
        l2cu_release_ccb((void *)a0);
        break;
    case 17:
        l2cu_send_peer_disc_rsp((void *)*(int *)((char *)a0 + 0x10), *(unsigned char *)((char *)a0 + 0x36), *(unsigned short *)((char *)a0 + 0x14), *(unsigned short *)((char *)a0 + 0x16));
        btm_sec_abort_access_req(*(int *)((char *)a0 + 0x10) + 42);
        l2cu_release_ccb((void *)a0);
        break;
    }
}

#ifdef NON_MATCHING
// 0x802E8D3C, size 0x244. Compiles, but does not match the original code.
void l2c_csm_w4_l2cap_connect_rsp(void *a0, int a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x14);
    if (*(unsigned char *)l2cb >= 4) {
        LogMsg_1(0x80003, (int)"L2CAP - st: W4_L2CAP_CON_RSP evt: %d", a1);
    }
    switch (a1) {
    case 3:
        *(int *)((char *)a0 + 0x4) = 0;
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(t1, 0);
        break;
    case 11:
        *(unsigned short *)((char *)a0 + 0x16) = *(unsigned short *)((char *)a2 + 0xe);
        *(int *)((char *)a0 + 0x4) = 5;
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 30);
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Connect_Cfm_Cb(), CID: 0x%04x, Success", *(unsigned short *)((char *)a0 + 0x14));
        }
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x8))(*(unsigned short *)((char *)a0 + 0x14), 0);
        break;
    case 12:
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 120);
        if (*(int *)((char *)*(void **)((char *)a0 + 0x30) + 0xc)) {
            if (*(unsigned char *)l2cb >= 3) {
                LogMsg_0(0x80002, (int)"L2CAP - Calling Connect_Pnd_Cb()");
            }
            (*(void (**)(int))((char *)*(void **)((char *)a0 + 0x30) + 0xc))(0);
        }
        break;
    case 13:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_2(0x80002, (int)"L2CAP - Calling Connect_Cfm_Cb(), CID: 0x%04x, Failure Code: %d", *(unsigned short *)((char *)a0 + 0x14), *(unsigned short *)((char *)a2 + 0xa));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x8))(t1, *(unsigned short *)((char *)a2 + 0xa));
        break;
    case 30:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Connect_Cfm_Cb(), CID: 0x%04x, Timeout", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x8))(t1, (unsigned short)61166);
        break;
    case 26:
        l2cu_release_ccb(a0);
        break;
    case 19:
    case 29:
        GKI_freebuf((void *)a2);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E8F80, size 0x1D8. Compiles, but does not match the original code.
void l2c_csm_w4_l2ca_connect_rsp(void *a0, int a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x14);
    if (*(unsigned char *)l2cb >= 4) {
        LogMsg_1(0x80003, (int)"L2CAP - st: W4_L2CA_CON_RSP evt: %d", a1);
    }
    switch (a1) {
    case 3:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(t1, 0);
        break;
    case 21:
        if (a2 && *(unsigned short *)((char *)a2 + 0xa)) {
            l2cu_send_peer_connect_rsp(a0, *(unsigned short *)((char *)a2 + 0xa), *(unsigned short *)((char *)a2 + 0xc));
            btu_start_timer((void *)((char *)a0 + 0x18), 3, 120);
        } else {
            l2cu_send_peer_connect_rsp(a0, 0, 0);
            *(int *)((char *)a0 + 0x4) = 5;
            btu_start_timer((void *)((char *)a0 + 0x18), 3, 30);
        }
        break;
    case 22:
        l2cu_send_peer_connect_rsp(a0, *(unsigned short *)((char *)a2 + 0xa), *(unsigned short *)((char *)a2 + 0xc));
        l2cu_release_ccb(a0);
        break;
    case 30:
        l2cu_send_peer_connect_rsp(a0, 2, 0);
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(t1, 0);
        break;
    case 19:
    case 29:
        GKI_freebuf((void *)a2);
        break;
    case 26:
        l2cu_send_peer_disc_req(a0);
        *(int *)((char *)a0 + 0x4) = 7;
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 30);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E9158, size 0x3C8. Compiles, but does not match the original code.
void l2c_csm_config(void *a0, int a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x14);
    if (*(unsigned char *)l2cb >= 4) {
        LogMsg_1(0x80003, (int)"L2CAP - st: CONFIG evt: %d", a1);
    }
    switch (a1) {
    case 3:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(t1, 0);
        break;
    case 14:
        if ((unsigned char)l2cu_process_peer_cfg_req(a0, (void *)a2)) {
            if (*(unsigned char *)l2cb >= 3) {
                LogMsg_1(0x80002, (int)"L2CAP - Calling Config_Req_Cb(), CID: 0x%04x", *(unsigned short *)((char *)a0 + 0x14));
            }
            (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x10))(*(unsigned short *)((char *)a0 + 0x14), a2);
        } else {
            l2cu_send_peer_config_rsp(a0, (void *)a2);
        }
        break;
    case 15: {
        l2cu_process_peer_cfg_rsp(a0, (void *)a2);
        unsigned char t2 = *(unsigned char *)((char *)a0 + 0x34);
        *(unsigned char *)((char *)a0 + 0x34) |= 2;
        if (*(unsigned char *)((char *)a0 + 0x34) & 1) {
            *(int *)((char *)a0 + 0x4) = 6;
            btu_stop_timer((int)((char *)a0 + 0x18));
            forward_peer_data(a0, 0);
        }
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Config_Rsp_Cb(), CID: 0x%04x", *(unsigned short *)((char *)a0 + 0x14));
        }
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x14))(*(unsigned short *)((char *)a0 + 0x14), a2);
        break;
    }
    case 16:
        btu_stop_timer((int)((char *)a0 + 0x18));
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_2(0x80002, (int)"L2CAP - Calling Config_Rsp_Cb(), CID: 0x%04x, Failure: %d", *(unsigned short *)((char *)a0 + 0x14), *(unsigned short *)a2);
        }
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x14))(*(unsigned short *)((char *)a0 + 0x14), a2);
        break;
    case 17:
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 30);
        *(int *)((char *)a0 + 0x4) = 8;
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(*(unsigned short *)((char *)a0 + 0x14), 1);
        break;
    case 23:
        l2cu_process_our_cfg_req(a0, (void *)a2);
        l2cu_send_peer_config_req(a0, (void *)a2);
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 30);
        break;
    case 24: {
        l2cu_process_our_cfg_rsp(a0, (void *)a2);
        unsigned char t3 = *(unsigned char *)((char *)a0 + 0x34);
        *(unsigned char *)((char *)a0 + 0x34) |= 1;
        if (*(unsigned char *)((char *)a0 + 0x34) & 2) {
            *(int *)((char *)a0 + 0x4) = 6;
            btu_stop_timer((int)((char *)a0 + 0x18));
            forward_peer_data(a0, 0);
        }
        l2cu_send_peer_config_rsp(a0, (void *)a2);
        break;
    }
    case 25:
        l2cu_send_peer_config_rsp(a0, (void *)a2);
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 30);
        break;
    case 26:
        l2cu_send_peer_disc_req(a0);
        *(int *)((char *)a0 + 0x4) = 7;
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 30);
        break;
    case 19:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling DataInd_Cb(), CID: 0x%04x", *(unsigned short *)((char *)a0 + 0x14));
        }
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x24))(*(unsigned short *)((char *)a0 + 0x14), a2);
        break;
    case 29:
        if (*(unsigned char *)((char *)a0 + 0x34) & 2) {
            GKI_enqueue((void *)((char *)a0 + 0x70), (void *)a2);
        } else {
            GKI_freebuf((void *)a2);
        }
        break;
    case 30:
        l2cu_send_peer_disc_req(a0);
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(t1, 0);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E9520, size 0x25C. Compiles, but does not match the original code.
void l2c_csm_open(void *a0, int a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x14);
    if (*(unsigned char *)l2cb >= 4) {
        LogMsg_1(0x80003, (int)"L2CAP - st: OPEN evt: %d", a1);
    }
    switch (a1) {
    case 3:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(t1, 0);
        break;
    case 6:
        if (*(void (**)(int))((char *)*(void **)((char *)a0 + 0x30) + 0x20)) {
            (*(void (**)(int))((char *)*(void **)((char *)a0 + 0x30) + 0x20))(*(int *)((char *)a0 + 0x10) + 42);
        }
        break;
    case 14: {
        int t2 = *(int *)((char *)a0 + 0x4);
        unsigned char t3 = *(unsigned char *)((char *)a0 + 0x34);
        *(int *)((char *)a0 + 0x4) = 5;
        *(unsigned char *)((char *)a0 + 0x34) = 0;
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 30);
        if ((unsigned char)l2cu_process_peer_cfg_req(a0, (void *)a2)) {
            (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x10))(*(unsigned short *)((char *)a0 + 0x14), a2);
        } else {
            btu_stop_timer((int)((char *)a0 + 0x18));
            *(int *)((char *)a0 + 0x4) = t2;
            *(unsigned char *)((char *)a0 + 0x34) = t3;
            l2cu_send_peer_config_rsp(a0, (void *)a2);
        }
        break;
    }
    case 17:
        *(int *)((char *)a0 + 0x4) = 8;
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 30);
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(*(unsigned short *)((char *)a0 + 0x14), 1);
        break;
    case 19:
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x24))(*(unsigned short *)((char *)a0 + 0x14), a2);
        break;
    case 26:
        l2cu_send_peer_disc_req(a0);
        *(int *)((char *)a0 + 0x4) = 7;
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 30);
        break;
    case 29:
        *(unsigned short *)a2 = *(unsigned short *)((char *)a0 + 0x14);
        forward_peer_data(a0, (void *)a2);
        break;
    case 23:
        l2cu_process_our_cfg_req(a0, (void *)a2);
        l2cu_send_peer_config_req(a0, (void *)a2);
        *(int *)((char *)a0 + 0x4) = 5;
        *(unsigned char *)((char *)a0 + 0x34) = 0;
        btu_start_timer((void *)((char *)a0 + 0x18), 3, 30);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E977C, size 0x1E4. Compiles, but does not match the original code.
void l2c_csm_w4_l2cap_disconnect_rsp(void *a0, int a1, int a2) {
    void (*t1)(int, int) = *(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x1c);
    unsigned short t2 = *(unsigned short *)((char *)a0 + 0x14);
    if (*(unsigned char *)l2cb >= 4) {
        LogMsg_1(0x80003, (int)"L2CAP - st: W4_L2CAP_DISC_RSP evt: %d", a1);
    }
    switch (a1) {
    case 3:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(t2, 0);
        break;
    case 18:
        l2cu_release_ccb(a0);
        if (t1) {
            if (*(unsigned char *)l2cb >= 3) {
                LogMsg_1(0x80002, (int)"L2CAP - Calling DisconnectCfm_Cb(), CID: 0x%04x", t2);
            }
            t1(t2, 0);
        }
        break;
    case 17:
        l2cu_send_peer_disc_rsp((void *)*(int *)((char *)a0 + 0x10), *(unsigned char *)((char *)a0 + 0x36), *(unsigned short *)((char *)a0 + 0x14), *(unsigned short *)((char *)a0 + 0x16));
        l2cu_release_ccb(a0);
        if (t1) {
            if (*(unsigned char *)l2cb >= 3) {
                LogMsg_1(0x80002, (int)"L2CAP - Calling DisconnectCfm_Cb(), CID: 0x%04x", t2);
            }
            t1(t2, 0);
        }
        break;
    case 30:
        l2cu_release_ccb(a0);
        if (t1) {
            if (*(unsigned char *)l2cb >= 3) {
                LogMsg_1(0x80002, (int)"L2CAP - Calling DisconnectCfm_Cb(), CID: 0x%04x", t2);
            }
            t1(t2, (unsigned short)61166);
        }
        break;
    case 19:
    case 29:
        GKI_freebuf((void *)a2);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E9960, size 0x15C. Compiles, but does not match the original code.
void l2c_csm_w4_l2ca_disconnect_rsp(void *a0, int a1, int a2) {
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x14);
    if (*(unsigned char *)l2cb >= 4) {
        LogMsg_1(0x80003, (int)"L2CAP - st: W4_L2CA_DISC_RSP evt: %d", a1);
    }
    switch (a1) {
    case 3:
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(t1, 0);
        break;
    case 30:
        l2cu_send_peer_disc_rsp((void *)*(int *)((char *)a0 + 0x10), *(unsigned char *)((char *)a0 + 0x36), *(unsigned short *)((char *)a0 + 0x14), *(unsigned short *)((char *)a0 + 0x16));
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_1(0x80002, (int)"L2CAP - Calling Disconnect_Ind_Cb(), CID: 0x%04x  No Conf Needed", *(unsigned short *)((char *)a0 + 0x14));
        }
        l2cu_release_ccb(a0);
        (*(void (**)(int, int))((char *)*(void **)((char *)a0 + 0x30) + 0x18))(t1, 0);
        break;
    case 27:
        l2cu_send_peer_disc_rsp((void *)*(int *)((char *)a0 + 0x10), *(unsigned char *)((char *)a0 + 0x36), *(unsigned short *)((char *)a0 + 0x14), *(unsigned short *)((char *)a0 + 0x16));
        l2cu_release_ccb(a0);
        break;
    case 19:
    case 29:
        GKI_freebuf((void *)a2);
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E9ABC, size 0x1A4. Compiles, but does not match the original code.
void forward_peer_data(void *a0, void *a1) {
    void *v1 = a1;
    if (a1 && *(unsigned short *)((char *)a0 + 0x78)) {
        GKI_enqueue((void *)((char *)a0 + 0x70), a1);
        v1 = GKI_dequeue((void *)((char *)a0 + 0x70));
    } else if (!a1) {
        v1 = GKI_dequeue((void *)((char *)a0 + 0x70));
    }
    while (v1) {
        unsigned short t1 = *(unsigned short *)((char *)v1 + 0x4);
        if (t1 < 9) {
            if (*(unsigned char *)l2cb >= 1) {
                LogMsg_1(0x80000, (int)"L2CAP - cannot send buffer, offset: %d", t1);
            }
            GKI_freebuf(v1);
            v1 = GKI_dequeue((void *)((char *)a0 + 0x70));
        } else {
            *(unsigned short *)((char *)v1 + 0x4) -= 8;
            *(unsigned short *)((char *)v1 + 0x2) += 4;
            *(unsigned char *)((char *)v1 + (unsigned short)*(unsigned short *)((char *)v1 + 0x4) + 0x8) = *(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28) | 8192;
            *(unsigned char *)((char *)v1 + (unsigned short)*(unsigned short *)((char *)v1 + 0x4) + 0x9) = (*(unsigned short *)((char *)*(void **)((char *)a0 + 0x10) + 0x28) | 8192) >> 8;
            void *v2;
            if (*(unsigned short *)((char *)v1 + 0x2) > (unsigned int)*(unsigned short *)((char *)btu_cb + 0x7c)) {
                *(unsigned char *)((char *)v1 + (unsigned short)*(unsigned short *)((char *)v1 + 0x4) + 0xa) = *(unsigned short *)((char *)btu_cb + 0x7c);
                *(unsigned char *)((char *)v1 + (unsigned short)*(unsigned short *)((char *)v1 + 0x4) + 0xb) = *(unsigned short *)((char *)btu_cb + 0x7c) >> 8;
                v2 = (void *)(((char *)v1 + (unsigned short)*(unsigned short *)((char *)v1 + 0x4)) + 10 + 2);
            } else {
                *(unsigned char *)((char *)v1 + (unsigned short)*(unsigned short *)((char *)v1 + 0x4) + 0xa) = *(unsigned short *)((char *)v1 + 0x2);
                *(unsigned char *)((char *)v1 + (unsigned short)*(unsigned short *)((char *)v1 + 0x4) + 0xb) = *(unsigned short *)((char *)v1 + 0x2) >> 8;
                v2 = (void *)(((char *)v1 + (unsigned short)*(unsigned short *)((char *)v1 + 0x4)) + 10 + 2);
            }
            *(unsigned char *)v2 = *(unsigned short *)((char *)v1 + 0x2) - 4;
            *(unsigned char *)((char *)v2 + 0x1) = (*(unsigned short *)((char *)v1 + 0x2) - 4) >> 8;
            *(unsigned char *)((char *)v2 + 0x2) = *(unsigned short *)((char *)a0 + 0x16);
            *(unsigned char *)((char *)v2 + 0x3) = *(unsigned short *)((char *)a0 + 0x16) >> 8;
            *(unsigned short *)((char *)v1 + 0x2) += 4;
            l2c_link_check_send_pkts((void *)*(int *)((char *)a0 + 0x10), 0, v1);
            v1 = GKI_dequeue((void *)((char *)a0 + 0x70));
        }
    }
}
#endif
