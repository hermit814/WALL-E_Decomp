// rfc_port_fsm.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void GKI_freebuf(void *);
void LogMsg_0(int, int);
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
void PORT_DlcEstablishCnf(int, int, int, int);
void PORT_FlowInd(void *, int, int);
void PORT_LineStatusInd(int, int, int);
void PORT_ParNegCnf(void *, int, int, int, int);
void PORT_ParNegInd(void *, int, int, int, int);
void btm_sec_abort_access_req(int);
void *port_find_mcb_dlci_port(int, int);
extern int rfc_cb[];
void rfc_check_send_cmd(void *, int);
void rfc_port_closed(void *);
void rfc_port_timer_start(void *, int);
void rfc_port_timer_stop(int);
void rfc_send_dm(void *, int, int);
void rfc_send_fcoff(int, int);
void rfc_send_fcon(int, int);
void rfc_send_rls(int, int, int, int);
void rfc_send_sabme(void *, int);
#ifdef NON_MATCHING
void rfc_port_sm_disc_wait_ua(int a0, int a1, int a2);
void rfc_port_sm_opened(int a0, int a1, int a2);
void rfc_port_sm_orig_wait_sec_check(int a0, int a1, int a2);
void rfc_port_sm_sabme_wait_ua(int a0, int a1, int a2);
void rfc_port_sm_state_closed(int a0, int a1, int a2);
void rfc_port_sm_term_wait_sec_check(int a0, int a1, int a2);
void rfc_set_port_state(int a0, int a1);
void PORT_ControlCnf(int, int, int);
void PORT_ControlInd(int, int, void *);
void PORT_DataInd(int, int, void *);
void PORT_DlcEstablishInd(int, int, int);
void PORT_DlcReleaseInd(int, int);
void PORT_PortNegCnf(int, int, int, int);
void PORT_PortNegInd(int, int, void *, int);
void Port_TimeOutCloseMux(int);
void btm_sec_mx_access_request(int, int, int, int, int, int, int);
void *memset(void *, int, unsigned long);
void port_rfc_closed(void *, int);
void rfc_dec_credit(void *);
void rfc_sec_check_complete(int, void *, int);
void rfc_send_buf_uih(void *, int, void *);
void rfc_send_disc(void *, int);
void rfc_send_msc(int, int, int, void *);
void rfc_send_rpn(int, int, int, void *, int);
void rfc_send_ua(void *, int);
#endif

#ifdef NON_MATCHING
// 0x802F0C7C, size 0x90. Compiles, but does not match the original code.
void rfc_port_sm_execute(void *a0, int a1, int a2) {
    if (!a0) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
            LogMsg_1(0x90001, (int)"NULL port event %d", a1);
            return;
        }
        return;
    }
    switch ((int)*(unsigned char *)((char *)a0 + 0x68)) {
    case 0:
        rfc_port_sm_state_closed((int)a0, a1, a2);
        return;
    case 1:
        rfc_port_sm_sabme_wait_ua((int)a0, a1, a2);
        return;
    case 2:
        rfc_port_sm_orig_wait_sec_check((int)a0, a1, a2);
        return;
    case 3:
        rfc_port_sm_term_wait_sec_check((int)a0, a1, a2);
        return;
    case 4:
        rfc_port_sm_opened((int)a0, a1, a2);
        return;
    case 5:
        rfc_port_sm_disc_wait_ua((int)a0, a1, a2);
        return;
    default:
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F0D0C, size 0x174. Compiles, but does not match the original code.
void rfc_port_sm_state_closed(int a0, int a1, int a2) {
    switch (a1) {
    case 9: {
        unsigned char t1 = *(unsigned char *)((char *)a0 + 0xd);
        *(unsigned char *)((char *)a0 + 0x68) = 2;
        btm_sec_mx_access_request(*(int *)((char *)a0 + 0x6c) + 98, 3, 1, 3, t1 >> 1, (int)rfc_sec_check_complete, a0);
        break;
    }
    case 13:
        break;
    case 14:
        GKI_freebuf((void *)a2);
    case 0: {
        unsigned char t2 = *(unsigned char *)((char *)a0 + 0xd);
        *(unsigned char *)((char *)a0 + 0x68) = 3;
        btm_sec_mx_access_request(*(int *)((char *)a0 + 0x6c) + 98, 3, 0, 3, t2 >> 1, (int)rfc_sec_check_complete, a0);
        break;
    }
    case 1:
        break;
    case 2:
        rfc_port_closed((void *)a0);
        break;
    case 4:
        GKI_freebuf((void *)a2);
        rfc_send_dm((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), 0);
        break;
    case 3:
        rfc_send_dm((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), 0);
        break;
    case 5:
        Port_TimeOutCloseMux(*(int *)((char *)a0 + 0x6c));
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_2(0x90000, (int)"Port error state %d event %d", *(unsigned char *)((char *)a0 + 0x68), a1);
            return;
        }
        return;
    case 6:
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
    default:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
            LogMsg_1(0x90001, (int)"Port state closed Event ignored %d", a1);
        }
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F0E80, size 0x19C. Compiles, but does not match the original code.
void rfc_port_sm_sabme_wait_ua(int a0, int a1, int a2) {
    switch (a1) {
    case 9:
    case 11:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_2(0x90000, (int)"Port error state %d event %d", *(unsigned char *)((char *)a0 + 0x68), a1);
            return;
        }
        return;
    case 12:
        rfc_port_timer_start((void *)a0, 3);
        rfc_send_disc((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd));
        *(unsigned char *)((char *)a0 + 0x68) = 5;
        *(unsigned char *)((char *)a0 + 0x69) = 0;
        break;
    case 13:
        rfc_port_closed((void *)a0);
        break;
    case 14:
        GKI_freebuf((void *)a2);
    case 1:
        rfc_port_timer_stop(a0);
        *(unsigned char *)((char *)a0 + 0x68) = 4;
        PORT_DlcEstablishCnf((int)*(void **)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), *(unsigned short *)((char *)*(void **)((char *)a0 + 0x6c) + 0x6a), 0);
        break;
    case 2:
        PORT_DlcEstablishCnf((int)*(void **)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), *(unsigned short *)((char *)*(void **)((char *)a0 + 0x6c) + 0x6a), 1);
        rfc_port_closed((void *)a0);
        break;
    case 3:
        rfc_send_ua((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd));
        PORT_DlcEstablishCnf((int)*(void **)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), *(unsigned short *)((char *)*(void **)((char *)a0 + 0x6c) + 0x6a), 1);
        rfc_port_closed((void *)a0);
        break;
    case 0:
        rfc_send_ua((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd));
        break;
    case 4:
        GKI_freebuf((void *)a2);
        break;
    case 5:
        *(unsigned char *)((char *)a0 + 0x68) = 0;
        PORT_DlcEstablishCnf((int)*(void **)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), *(unsigned short *)((char *)*(void **)((char *)a0 + 0x6c) + 0x6a), 1);
        break;
    case 6:
    case 7:
    case 8:
    case 10:
    default:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
            LogMsg_1(0x90001, (int)"Port state sabme_wait_ua Event ignored %d", a1);
        }
        break;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F101C, size 0x1BC. Compiles, but does not match the original code.
void rfc_port_sm_term_wait_sec_check(int a0, int a1, int a2) {
    char *v1 = (char *)"NULL port event %d";
    switch (a1) {
    case 15:
        if (!*(unsigned char *)a2) {
            PORT_DlcEstablishInd((int)*(void **)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), *(unsigned short *)((char *)*(void **)((char *)a0 + 0x6c) + 0x6a));
            return;
        }
        if (*(int *)((char *)a0 + 0x6c)) {
            rfc_send_dm((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), 1);
            port_rfc_closed((void *)a0, 15);
            return;
        }
        return;
    case 9:
    case 12:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_2(0x90000, (int)(v1 + 20), *(unsigned char *)((char *)a0 + 0x68), a1);
            return;
        }
        return;
    case 13:
        btm_sec_abort_access_req(*(int *)((char *)a0 + 0x6c) + 98);
        rfc_port_closed((void *)a0);
        break;
    case 14:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_0(0x90000, (int)(v1 + 252));
        }
        GKI_freebuf((void *)a2);
        break;
    case 0:
        break;
    case 3:
        btm_sec_abort_access_req(*(int *)((char *)a0 + 0x6c) + 98);
        *(unsigned char *)((char *)a0 + 0x68) = 0;
        rfc_send_ua((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd));
        PORT_DlcReleaseInd(*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd));
        break;
    case 4:
        GKI_freebuf((void *)a2);
        break;
    case 11:
        if (!*(unsigned char *)a2) {
            rfc_send_ua((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd));
            *(unsigned char *)((char *)a0 + 0x68) = 4;
            return;
        }
        if (*(int *)((char *)a0 + 0x6c)) {
            rfc_send_dm((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), 1);
            return;
        }
        return;
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
    case 8:
    case 10:
    default:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
            LogMsg_1(0x90001, (int)(v1 + 296), a1);
        }
        break;
    }
}
#endif

// 0x802F11D8, size 0x150
static inline void rfc_port_sm_orig_wait_sec_check_inl1(int t1, int t2, int t3) {
    char *v1 = (char *)"NULL port event %d";
    switch (t2) {
    case 15:
        if (*(unsigned char *)t3) {
            PORT_DlcEstablishCnf(*(int *)((char *)t1 + 0x6c), *(unsigned char *)((char *)t1 + 0xd), 0, 112);
            rfc_port_closed((void *)t1);
            return;
        }
        rfc_send_sabme((void *)*(int *)((char *)t1 + 0x6c), *(unsigned char *)((char *)t1 + 0xd));
        rfc_port_timer_start((void *)t1, 60);
        *(unsigned char *)((char *)t1 + 0x68) = 1;
        return;
    case 0:
    case 9:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_2(0x90000, (int)(v1 + 20), *(unsigned char *)((char *)t1 + 0x68), t2);
            return;
        }
        return;
    case 12:
        btm_sec_abort_access_req(*(int *)((char *)t1 + 0x6c) + 98);
        rfc_port_closed((void *)t1);
        break;
    case 14:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_0(0x90000, (int)(v1 + 408));
        }
        GKI_freebuf((void *)t3);
        break;
    case 4:
        GKI_freebuf((void *)t3);
        break;
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 10:
    case 11:
    case 13:
    default:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
            LogMsg_1(0x90001, (int)(v1 + 456), t2);
        }
        break;
    }
}
void rfc_port_sm_orig_wait_sec_check(int a0, int a1, int a2) {
    rfc_port_sm_orig_wait_sec_check_inl1(a0, a1, a2);
}

#ifdef NON_MATCHING
// 0x802F1328, size 0x1EC. Compiles, but does not match the original code.
void rfc_port_sm_opened(int a0, int a1, int a2) {
    switch (a1) {
    case 9:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_2(0x90000, (int)"Port error state %d event %d", *(unsigned char *)((char *)a0 + 0x68), a1);
            return;
        }
        return;
    case 12:
        rfc_port_timer_start((void *)a0, 3);
        rfc_send_disc((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd));
        *(unsigned char *)((char *)a0 + 0x68) = 5;
        *(unsigned char *)((char *)a0 + 0x69) = 0;
        break;
    case 13:
        rfc_port_closed((void *)a0);
        break;
    case 14:
        if (*(unsigned char *)((char *)*(void **)((char *)a0 + 0x6c) + 0x72) == 2 && *(unsigned short *)((char *)a2 + 0x2) < (unsigned int)*(unsigned short *)((char *)a0 + 0x14) && !*(unsigned char *)((char *)a0 + 0x3d) && *(unsigned short *)((char *)a0 + 0x9c) > (unsigned int)*(unsigned short *)((char *)a0 + 0x9a)) {
            *(unsigned short *)((char *)a2 + 0x6) = (unsigned char)(*(unsigned short *)((char *)a0 + 0x9c) - *(unsigned short *)((char *)a0 + 0x9a));
            *(unsigned short *)((char *)a0 + 0x9a) = *(unsigned short *)((char *)a0 + 0x9c);
        } else {
            *(unsigned short *)((char *)a2 + 0x6) = 0;
        }
        rfc_send_buf_uih((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), (void *)a2);
        rfc_dec_credit((void *)a0);
        break;
    case 1:
        break;
    case 0:
        rfc_send_ua((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd));
        break;
    case 2:
        PORT_DlcReleaseInd(*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd));
        rfc_port_closed((void *)a0);
        break;
    case 3:
        *(unsigned char *)((char *)a0 + 0x68) = 0;
        rfc_send_ua((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd));
        PORT_DlcReleaseInd(*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd));
        break;
    case 4:
        PORT_DataInd(*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), (void *)a2);
        break;
    case 5:
        Port_TimeOutCloseMux(*(int *)((char *)a0 + 0x6c));
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 1) {
            LogMsg_2(0x90000, (int)"Port error state %d event %d", *(unsigned char *)((char *)a0 + 0x68), a1);
            return;
        }
        return;
    case 6:
    case 7:
    case 8:
    case 10:
    case 11:
    default:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
            LogMsg_1(0x90001, (int)"Port state opened Event ignored %d", a1);
        }
        break;
    }
}
#endif

// 0x802F1514, size 0x11C
void rfc_port_sm_disc_wait_ua(int a0, int a1, int a2) {
    int v1 = a1;
    switch (a1) {
    case 9:
    case 11:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) < 1) {
            return;
        }
        LogMsg_2(0x90000, (int)"Port error state %d event %d", *(unsigned char *)((char *)a0 + 0x68), v1);
        return;
    case 13:
        rfc_port_closed((void *)a0);
        break;
    case 14:
        GKI_freebuf((void *)a2);
        break;
    case 1:
        *(unsigned char *)((char *)*(void **)((char *)a0 + 0x6c) + 0x74) = 1;
    case 2:
        rfc_port_closed((void *)a0);
        break;
    case 0:
        rfc_send_dm((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), 1);
        break;
    case 3:
        rfc_send_dm((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), 1);
        break;
    case 4:
        GKI_freebuf((void *)a2);
        rfc_send_dm((void *)*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), 0);
        break;
    case 5:
        rfc_port_closed((void *)a0);
        break;
    case 6:
    case 7:
    case 8:
    case 10:
    case 12:
    default:
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
            LogMsg_1(0x90001, (int)"Port state disc_wait_ua Event ignored %d", v1);
        }
        break;
    }
}

// 0x802F1630, size 0xE8
void rfc_process_pn(void *a0, int a1, void *a2) {
    unsigned char t1 = *(unsigned char *)a2;
    if (a1) {
        if (*(unsigned char *)((char *)a0 + 0x6c) != 6) {
            PORT_ParNegInd(a0, t1, *(unsigned short *)((char *)a2 + 0xe), *(unsigned char *)((char *)a2 + 0xa), *(unsigned char *)((char *)a2 + 0x11));
            return;
        }
        rfc_send_dm(a0, t1, 0);
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
            LogMsg_0(0x90001, (int)"***** MX PN while disconnecting *****");
        }
    } else {
        void *t2 = port_find_mcb_dlci_port((int)a0, t1);
        if (!t2 || !(*(unsigned char *)((char *)t2 + 0x69) & 1)) {
            return;
        }
        *(unsigned char *)((char *)t2 + 0x69) &= 254;
        rfc_port_timer_stop((int)t2);
        PORT_ParNegCnf(a0, t1, *(unsigned short *)((char *)a2 + 0xe), *(unsigned char *)((char *)a2 + 0xa), *(unsigned char *)((char *)a2 + 0x11));
    }
}

#ifdef NON_MATCHING
// 0x802F1718, size 0x30C. Compiles, but does not match the original code.
void rfc_process_rpn(int a0, int a1, int a2, void *a3) {
    int tmp1[6];
    unsigned char t1 = *(unsigned char *)a3;
    void *t2 = port_find_mcb_dlci_port(a0, t1);
    if (!t2) {
        if (a1) {
            memset(tmp1, 0, 9);
            rfc_set_port_state(tmp1, a3);
            PORT_PortNegInd(a0, *(unsigned char *)a3, tmp1, *(unsigned short *)((char *)a3 + 0x12));
        }
    } else {
        if (a1 && a2) {
            *(unsigned char *)tmp1 = *(unsigned char *)((char *)t2 + 0x51);
            *(unsigned char *)((char *)tmp1 + 0x1) = *(unsigned char *)((char *)t2 + 0x52);
            *(unsigned char *)((char *)tmp1 + 0x2) = *(unsigned char *)((char *)t2 + 0x53);
            *(unsigned char *)((char *)tmp1 + 0x3) = *(unsigned char *)((char *)t2 + 0x54);
            *(unsigned char *)((char *)tmp1 + 0x4) = *(unsigned char *)((char *)t2 + 0x55);
            *(unsigned char *)((char *)tmp1 + 0x5) = *(unsigned char *)((char *)t2 + 0x56);
            *(unsigned char *)((char *)tmp1 + 0x6) = *(unsigned char *)((char *)t2 + 0x57);
            *(unsigned char *)((char *)tmp1 + 0x7) = *(unsigned char *)((char *)t2 + 0x58);
            *(unsigned char *)((char *)tmp1 + 0x8) = *(unsigned char *)((char *)t2 + 0x59);
            rfc_send_rpn(a0, *(unsigned char *)a3, 0, (void *)((char *)t2 + 0x51), 0);
            return;
        }
        *(unsigned char *)tmp1 = *(unsigned char *)((char *)t2 + 0x51);
        *(unsigned char *)((char *)tmp1 + 0x1) = *(unsigned char *)((char *)t2 + 0x52);
        *(unsigned char *)((char *)tmp1 + 0x2) = *(unsigned char *)((char *)t2 + 0x53);
        *(unsigned char *)((char *)tmp1 + 0x3) = *(unsigned char *)((char *)t2 + 0x54);
        *(unsigned char *)((char *)tmp1 + 0x4) = *(unsigned char *)((char *)t2 + 0x55);
        *(unsigned char *)((char *)tmp1 + 0x5) = *(unsigned char *)((char *)t2 + 0x56);
        *(unsigned char *)((char *)tmp1 + 0x6) = *(unsigned char *)((char *)t2 + 0x57);
        *(unsigned char *)((char *)tmp1 + 0x7) = *(unsigned char *)((char *)t2 + 0x58);
        *(unsigned char *)((char *)tmp1 + 0x8) = *(unsigned char *)((char *)t2 + 0x59);
        rfc_set_port_state(tmp1, a3);
        if (a1) {
            PORT_PortNegInd(a0, *(unsigned char *)a3, tmp1, *(unsigned short *)((char *)a3 + 0x12));
            return;
        }
        unsigned char t3 = *(unsigned char *)a3;
        void *t4 = port_find_mcb_dlci_port(a0, t3);
        if (!t4 || !(*(unsigned char *)((char *)t4 + 0x69) & 6)) {
            return;
        }
        rfc_port_timer_stop((int)t4);
        unsigned char t5 = *(unsigned char *)((char *)t4 + 0x69);
        if (t5 & 2) {
            *(unsigned char *)((char *)t4 + 0x69) &= -3;
            *(unsigned char *)((char *)t4 + 0x51) = *(unsigned char *)tmp1;
            *(unsigned char *)((char *)t4 + 0x52) = *(unsigned char *)((char *)tmp1 + 0x1);
            *(unsigned char *)((char *)t4 + 0x53) = *(unsigned char *)((char *)tmp1 + 0x2);
            *(unsigned char *)((char *)t4 + 0x54) = *(unsigned char *)((char *)tmp1 + 0x3);
            *(unsigned char *)((char *)t4 + 0x55) = *(unsigned char *)((char *)tmp1 + 0x4);
            *(unsigned char *)((char *)t4 + 0x56) = *(unsigned char *)((char *)tmp1 + 0x5);
            *(unsigned char *)((char *)t4 + 0x57) = *(unsigned char *)((char *)tmp1 + 0x6);
            *(unsigned char *)((char *)t4 + 0x58) = *(unsigned char *)((char *)tmp1 + 0x7);
            *(unsigned char *)((char *)t4 + 0x59) = *(unsigned char *)((char *)tmp1 + 0x8);
            switch (*(unsigned char *)((char *)tmp1 + 0x5)) {
            default:
                *(unsigned char *)((char *)t4 + 0x56) = 12;
                *(unsigned char *)((char *)t4 + 0x69) |= 4;
                rfc_send_rpn(a0, *(unsigned char *)a3, 1, (void *)((char *)t4 + 0x51), 3072);
                rfc_port_timer_start(t4, 60);
                return;
            }
            *(unsigned short *)((char *)a3 + 0x12) = 16255;
        } else {
            *(unsigned char *)((char *)t4 + 0x69) &= -5;
        }
        if ((*(unsigned short *)((char *)a3 + 0x12) & 3072) == 3072 || (*(unsigned short *)((char *)a3 + 0x12) & 12288) == 12288) {
            PORT_PortNegCnf(a0, *(unsigned char *)((char *)t4 + 0xd), (int)tmp1, 0);
            return;
        }
        unsigned char t6 = *(unsigned char *)((char *)t4 + 0x56);
        if (t6 == 12) {
            *(unsigned char *)((char *)t4 + 0x56) = 48;
            *(unsigned char *)((char *)t4 + 0x69) |= 4;
            rfc_send_rpn(a0, *(unsigned char *)a3, 1, (void *)((char *)t4 + 0x51), 12288);
            rfc_port_timer_start(t4, 60);
            return;
        }
        if (t6 == 48) {
            *(unsigned char *)((char *)t4 + 0x56) = 0;
            PORT_PortNegCnf(a0, *(unsigned char *)((char *)t4 + 0xd), (int)tmp1, 0);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F1A24, size 0x16C. Compiles, but does not match the original code.
void rfc_process_msc(int a0, int a1, void *a2) {
    int tmp1[5];
    unsigned char t1 = *(unsigned char *)((char *)a2 + 0x9);
    unsigned char t2 = *(unsigned char *)a2;
    void *t3 = port_find_mcb_dlci_port(a0, t2);
    if (t3) {
        *(unsigned char *)tmp1 = 0;
        if (t1 & 4) {
            *(unsigned char *)tmp1 = 0;
            *(unsigned char *)tmp1 |= 1;
        }
        if (t1 & 8) {
            *(unsigned char *)tmp1 |= 2;
        }
        if (t1 & 64) {
            *(unsigned char *)tmp1 |= 4;
        }
        if (t1 & 128) {
            *(unsigned char *)tmp1 |= 8;
        }
        *(unsigned char *)((char *)tmp1 + 0x4) = (t1 >> 1) & 1;
        unsigned char v2;
        if (*(unsigned char *)((char *)a2 + 0xa)) {
            v2 = *(unsigned char *)((char *)a2 + 0xb);
        } else {
            v2 = 0;
        }
        *(unsigned char *)((char *)tmp1 + 0x1) = v2;
        *(unsigned char *)((char *)tmp1 + 0x2) = 0;
        *(unsigned char *)((char *)tmp1 + 0x3) = 1;
        if (a1) {
            rfc_send_msc(a0, *(unsigned char *)a2, 0, tmp1);
            if (*(unsigned char *)((char *)*(void **)((char *)t3 + 0x6c) + 0x72) != 2) {
                unsigned char t4 = *(unsigned char *)((char *)tmp1 + 0x4);
                *(unsigned char *)((char *)t3 + 0x63) = t4;
                if (t4 != (unsigned int)*(unsigned char *)((char *)t3 + 0x24)) {
                    PORT_FlowInd((void *)a0, *(unsigned char *)a2, (__cntlzw(t4) >> 5) & 255);
                }
            }
            PORT_ControlInd(a0, *(unsigned char *)a2, tmp1);
            return;
        }
        unsigned char t5 = *(unsigned char *)((char *)t3 + 0x69);
        if (t5 & 8) {
            *(unsigned char *)((char *)t3 + 0x69) &= -9;
            rfc_port_timer_stop((int)t3);
            PORT_ControlCnf(*(int *)((char *)t3 + 0x6c), *(unsigned char *)((char *)t3 + 0xd), (int)tmp1);
        }
    }
}
#endif

// 0x802F1B90, size 0x8C
void rfc_process_rls(int a0, int a1, void *a2) {
    if (a1) {
        PORT_LineStatusInd(a0, *(unsigned char *)a2, *(unsigned char *)((char *)a2 + 0x9));
        rfc_send_rls(a0, *(unsigned char *)a2, 0, *(unsigned char *)((char *)a2 + 0x9));
        return;
    }
    unsigned char t1 = *(unsigned char *)a2;
    void *t2 = port_find_mcb_dlci_port(a0, t1);
    if (!t2 || !(*(unsigned char *)((char *)t2 + 0x69) & 16)) {
        return;
    }
    *(unsigned char *)((char *)t2 + 0x69) &= -17;
    rfc_port_timer_stop((int)t2);
}

// 0x802F1C1C, size 0x4
void rfc_process_nsc(void) {
}

// 0x802F1C20, size 0x8
void rfc_process_test_rsp(int a0, int a1) {
    GKI_freebuf((void *)a1);
}

// 0x802F1C28, size 0x64
void rfc_process_fcon(void *a0, int a1) {
    if (a1) {
        *(unsigned char *)((char *)rfc_cb + 0x64) = 0;
        rfc_send_fcon((int)a0, 0);
        if (!*(unsigned char *)((char *)a0 + 0x73)) {
            PORT_FlowInd(a0, 0, 1);
        }
    }
}

// 0x802F1C8C, size 0x64
void rfc_process_fcoff(void *a0, int a1) {
    if (a1) {
        *(unsigned char *)((char *)rfc_cb + 0x64) = 1;
        if (!*(unsigned char *)((char *)a0 + 0x73)) {
            PORT_FlowInd(a0, 0, 0);
        }
        rfc_send_fcoff((int)a0, 0);
    }
}

// 0x802F1CF0, size 0x88
void rfc_process_l2cap_congestion(void *a0, int a1) {
    *(unsigned char *)((char *)a0 + 0x73) = a1;
    if (!a1) {
        rfc_check_send_cmd(a0, 0);
    }
    if (!*(unsigned char *)((char *)rfc_cb + 0x64)) {
        if (!a1) {
            PORT_FlowInd(a0, 0, 1);
        } else {
            PORT_FlowInd(a0, 0, 0);
        }
    }
}

// 0x802F1D78, size 0xA4
void rfc_set_port_state(int a0, int a1) {
    if (*(unsigned short *)((char *)a1 + 0x12) & 1) {
        *(unsigned char *)a0 = *(unsigned char *)((char *)a1 + 0xa);
    }
    if (*(unsigned short *)((char *)a1 + 0x12) & 2) {
        *(unsigned char *)((char *)a0 + 0x1) = *(unsigned char *)((char *)a1 + 0xb);
    }
    if (*(unsigned short *)((char *)a1 + 0x12) & 4) {
        *(unsigned char *)((char *)a0 + 0x2) = *(unsigned char *)((char *)a1 + 0xc);
    }
    if (*(unsigned short *)((char *)a1 + 0x12) & 8) {
        *(unsigned char *)((char *)a0 + 0x3) = *(unsigned char *)((char *)a1 + 0xd);
    }
    if (*(unsigned short *)((char *)a1 + 0x12) & 16) {
        *(unsigned char *)((char *)a0 + 0x4) = *(unsigned char *)((char *)a1 + 0xe);
    }
    if (*(unsigned short *)((char *)a1 + 0x12) & 16128) {
        *(unsigned char *)((char *)a0 + 0x5) = *(unsigned char *)((char *)a1 + 0xf);
    }
    if (*(unsigned short *)((char *)a1 + 0x12) & 32) {
        *(unsigned char *)((char *)a0 + 0x7) = *(unsigned char *)((char *)a1 + 0x10);
    }
    if (!(*(unsigned short *)((char *)a1 + 0x12) & 64)) {
        return;
    }
    *(unsigned char *)((char *)a0 + 0x8) = *(unsigned char *)((char *)a1 + 0x11);
}
