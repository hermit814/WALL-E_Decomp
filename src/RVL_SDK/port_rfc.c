// port_rfc.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void port_rfc_closed(void *a0, int a1);
void LogMsg_0(int, int);
void LogMsg_2(int, int, int, int);
void LogMsg_3(int, int, int, int, int);
void LogMsg_4(int, int, int, int, int, int);
void RFCOMM_ControlReq(int, int, int);
void RFCOMM_DlcEstablishReq(void *, int, int);
void RFCOMM_DlcEstablishRsp(void *, int, int, int);
void RFCOMM_PortNegReq(void *, int, int);
void RFCOMM_StartRsp(int, int);
void *port_find_dlci_port(int);
void *port_find_mcb_dlci_port(int, int);
extern int rfc_cb[];
void rfc_release_multiplexer_channel(void *);
void rfc_timer_stop(int);
#ifdef NON_MATCHING
void port_rfc_send_tx_data(void *a0);
typedef struct xE164 { char b[164]; } xE164;
typedef struct xS164_8002 { char p0[1]; unsigned char x1; char p2[102]; unsigned char x68; char p69[3]; int x6c; char p70[52]; } xS164_8002;
typedef struct xS164_99a1 { unsigned char x0; char p1[12]; unsigned char xd; unsigned char xe; char pf[3]; unsigned short x12; char p14[88]; int x6c; char p70[24]; int x88; void (*x8c)(int, int); void (*x90)(int, int); char p94[16]; } xS164_99a1;
void *GKI_dequeue(void *);
void GKI_enqueue(void *, void *);
void GKI_freebuf(void *);
void LogMsg_1(int, int, int);
void RFCOMM_DataReq(int, int, int);
void RFCOMM_DlcReleaseReq(int, int);
void RFCOMM_LineStatusReq(int, int, int);
void RFCOMM_ParNegReq(void *, int, int);
void RFCOMM_ParNegRsp(void *, int, int, int, int);
void RFCOMM_PortNegRsp(void *, int, int, int);
void *memcpy(void *, const void *, unsigned long);
void port_flow_control_peer(void *, int, int);
int port_flow_control_user(void *);
int port_get_signal_changes(void *, int, int);
void port_release_port(void *);
void port_select_mtu(void *);
void rfc_check_mcb_active(void *);
void rfc_port_timer_stop(int);
void rfc_send_dm(void *, int, int);
#endif

#ifdef NON_MATCHING
// 0x802EDD30, size 0x160. Compiles, but does not match the original code.
void PORT_StartCnf(int a0, int a1) {
    int v1 = 1;
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_1(0x90003, (int)"PORT_StartCnf result:%d", a1);
    }
    for (int v2 = 0; v2 < 5; v2++) {
        if ((unsigned int)((xS164_99a1 *)(rfc_cb + 26))[v2].x6c == (unsigned int)a0) {
            v1 = 0;
            if (!a1) {
                RFCOMM_ParNegReq((void *)a0, ((xS164_99a1 *)(rfc_cb + 26))[v2].xd, ((xS164_99a1 *)(rfc_cb + 26))[v2].x12);
            } else {
                if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
                    LogMsg_1(0x90001, (int)"PORT_StartCnf failed result:%d", a1);
                }
                if ((unsigned int)a1 == 4) {
                    ((xS164_99a1 *)(rfc_cb + 26))[v2].xe = 24;
                } else {
                    ((xS164_99a1 *)(rfc_cb + 26))[v2].xe = 12;
                }
                rfc_release_multiplexer_channel((void *)a0);
                ((xS164_99a1 *)(rfc_cb + 26))[v2].x6c = 0;
                if (((xS164_99a1 *)(rfc_cb + 26))[v2].x8c && ((xS164_99a1 *)(rfc_cb + 26))[v2].x88 & 32768) {
                    (((xS164_99a1 *)(rfc_cb + 26))[v2].x8c)(32768, ((xS164_99a1 *)(rfc_cb + 26))[v2].x0);
                }
                if (((xS164_99a1 *)(rfc_cb + 26))[v2].x90) {
                    (((xS164_99a1 *)(rfc_cb + 26))[v2].x90)(12, ((xS164_99a1 *)(rfc_cb + 26))[v2].x0);
                }
                port_release_port((void *)((char *)&((xE164 *)(rfc_cb + 26))[v2]));
            }
        }
    }
    if (v1) {
        rfc_check_mcb_active((void *)a0);
    }
}
#endif

// 0x802EDE90, size 0x9C
void PORT_StartInd(int a0) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_0(0x90003, (int)"PORT_StartInd");
    }
    int *v1 = rfc_cb + 26;
    for (int i1 = 0; i1 < 5; i1++) {
        if (!v1[27] || (unsigned int)v1[27] == a0) {
            RFCOMM_StartRsp(a0, 0);
            return;
        }
        v1 += 41;
    }
    RFCOMM_StartRsp(a0, 1);
}

#ifdef NON_MATCHING
// 0x802EDF2C, size 0x1B0. Compiles, but does not match the original code.
void PORT_ParNegInd(void *a0, int a1, int a2, int a3, int a4) {
    void *t1 = port_find_mcb_dlci_port((int)a0, a1);
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_2(0x90003, (int)"PORT_ParNegInd dlci:%d mtu:%d", a1, a2);
    }
    if (!t1) {
        void *t2 = port_find_dlci_port(a1);
        if (!t2) {
            rfc_send_dm(a0, a1, 0);
            rfc_check_mcb_active(a0);
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
                LogMsg_0(0x90003, (int)"PORT_ParNegInd: port not found");
            }
        } else {
            *(unsigned char *)((char *)a0 + a1 + 0x24) = *(unsigned char *)t2;
            memcpy(((char *)t2 + 0x6), ((char *)a0 + 0x62), 6);
            port_select_mtu(t2);
            *(void **)((char *)t2 + 0x6c) = a0;
            unsigned short v1;
            if (*(unsigned short *)((char *)t2 + 0x12) < (unsigned int)a2) {
                v1 = *(unsigned short *)((char *)t2 + 0x12);
            } else {
                v1 = a2;
            }
            *(unsigned short *)((char *)t2 + 0x12) = v1;
            *(unsigned short *)((char *)t2 + 0x14) = v1;
            if (!*(unsigned char *)((char *)a0 + 0x72)) {
                if (!a3) {
                    *(unsigned char *)((char *)a0 + 0x72) = 1;
                } else {
                    *(unsigned char *)((char *)a0 + 0x72) = 2;
                }
            }
            unsigned char v5;
            int v6;
            if (!a3) {
                v5 = 0;
                v6 = 0;
            } else {
                unsigned char v3;
                int v4;
                if (*(unsigned char *)((char *)a0 + 0x72) == 2) {
                    *(unsigned short *)((char *)t2 + 0x98) = a4;
                    if (!a4) {
                        *(unsigned char *)((char *)t2 + 0x24) = 1;
                    }
                    unsigned short v2;
                    if (*(unsigned short *)((char *)t2 + 0x9c) < 7) {
                        v2 = *(unsigned short *)((char *)t2 + 0x9c);
                    } else {
                        v2 = 7;
                    }
                    unsigned char t3 = (unsigned char)v2;
                    *(unsigned short *)((char *)t2 + 0x9a) = t3;
                    v3 = t3;
                    v4 = 224;
                } else {
                    v3 = 0;
                    v4 = 0;
                }
                v5 = v3;
                v6 = v4;
            }
            RFCOMM_ParNegRsp(a0, a1, *(unsigned short *)((char *)t2 + 0x12), v6, v5);
        }
    } else {
        memcpy(((char *)t1 + 0x6), ((char *)a0 + 0x62), 6);
        port_select_mtu(t1);
        *(void **)((char *)t1 + 0x6c) = a0;
        if (*(unsigned short *)((char *)t1 + 0x12) < (unsigned int)a2) {
            a2 = *(unsigned short *)((char *)t1 + 0x12);
        }
        *(unsigned short *)((char *)t1 + 0x12) = a2;
        *(unsigned short *)((char *)t1 + 0x14) = a2;
        if (!*(unsigned char *)((char *)a0 + 0x72)) {
            if (!a3) {
                *(unsigned char *)((char *)a0 + 0x72) = 1;
            } else {
                *(unsigned char *)((char *)a0 + 0x72) = 2;
            }
        }
        unsigned char v11;
        int v12;
        if (!a3) {
            v11 = 0;
            v12 = 0;
        } else {
            unsigned char v9;
            int v10;
            if (*(unsigned char *)((char *)a0 + 0x72) == 2) {
                *(unsigned short *)((char *)t1 + 0x98) = a4;
                if (!a4) {
                    *(unsigned char *)((char *)t1 + 0x24) = 1;
                }
                unsigned short v8;
                if (*(unsigned short *)((char *)t1 + 0x9c) < 7) {
                    v8 = *(unsigned short *)((char *)t1 + 0x9c);
                } else {
                    v8 = 7;
                }
                unsigned char t4 = (unsigned char)v8;
                *(unsigned short *)((char *)t1 + 0x9a) = t4;
                v9 = t4;
                v10 = 224;
            } else {
                v9 = 0;
                v10 = 0;
            }
            v11 = v9;
            v12 = v10;
        }
        RFCOMM_ParNegRsp(a0, a1, *(unsigned short *)((char *)t1 + 0x12), v12, v11);
    }
}
#endif

// 0x802EE0DC, size 0x104
void PORT_ParNegCnf(void *a0, unsigned short a1, int a2, int a3, int a4) {
    void *t1 = port_find_mcb_dlci_port((int)a0, a1);
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_4(0x90003, (int)"PORT_ParNegCnf dlci:%d mtu:%d cl: %d k: %d", a1, a2, a3, a4);
    }
    if (t1) {
        unsigned char *t2 = (unsigned char *)((char *)a0 + 0x72);
        if (!*t2) {
            if ((unsigned int)a3 == 224) {
                *t2 = 2;
            } else {
                *t2 = 1;
            }
        }
        unsigned short *t3 = (unsigned short *)((char *)t1 + 0x12);
        if (*t3 < (unsigned int)a2) {
            a2 = *t3;
        }
        *(unsigned short *)((char *)t1 + 0x14) = *t3 = a2;
        if (*t2 == 2) {
            *(unsigned short *)((char *)t1 + 0x98) = a4;
            if (!a4) {
                *(unsigned char *)((char *)t1 + 0x24) = 1;
            }
        }
        if (*(unsigned char *)((char *)t1 + 0x2) != 1) {
            return;
        }
        RFCOMM_DlcEstablishReq(a0, *(unsigned char *)((char *)t1 + 0xd), *t3);
    }
}

// 0x802EE1E0, size 0x140
void PORT_DlcEstablishInd(int a0, int a1, int a2) {
    void *v1 = port_find_mcb_dlci_port(a0, a1);
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_2(0x90003, (int)"PORT_DlcEstablishInd dlci:%d mtu:%d", a1, a2);
    }
    if (!v1) {
        void *t1 = port_find_dlci_port(a1);
        v1 = t1;
        if (!t1) {
            RFCOMM_DlcEstablishRsp((void *)a0, a1, 0, 1);
            return;
        }
        *(unsigned char *)((char *)(a0 + a1) + 0x24) = *(unsigned char *)t1;
    }
    if (a2 && (unsigned int)a2 < *(unsigned short *)((char *)v1 + 0x14)) {
        *(unsigned short *)((char *)v1 + 0x14) = a2;
    }
    rfc_timer_stop(a0);
    RFCOMM_DlcEstablishRsp((void *)a0, a1, *(unsigned short *)((char *)v1 + 0x12), 0);
    if (*(void (**)(int, int))((char *)v1 + 0x8c) && *(int *)((char *)v1 + 0x88) & 512) {
        (*(void (**)(int, int))((char *)v1 + 0x8c))(512, *(unsigned char *)v1);
    }
    if (*(void (**)(int, int))((char *)v1 + 0x90)) {
        (*(void (**)(int, int))((char *)v1 + 0x90))(0, *(unsigned char *)v1);
    }
    *(unsigned char *)((char *)v1 + 0x2) = 2;
}

// 0x802EE320, size 0x144
void PORT_DlcEstablishCnf(int a0, unsigned char a1, int a2, int a3) {
    unsigned short *t2;
    void *t1 = port_find_mcb_dlci_port(a0, a1);
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_3(0x90003, (int)"PORT_DlcEstablishCnf dlci:%d mtu:%d result:%d", a1, a2, a3);
    }
    if (t1) {
        if (a3) {
            *(unsigned char *)((char *)t1 + 0xe) = 12;
            port_rfc_closed(t1, 12);
        } else {
            t2 = (unsigned short *)((char *)t1 + 0x14);
            if (a2 && (unsigned int)a2 < *t2) {
                *t2 = a2;
            }
            rfc_timer_stop(a0);
            if (*(void (**)(int, int))((char *)t1 + 0x8c) && *(int *)((char *)t1 + 0x88) & 512) {
                (*(void (**)(int, int))((char *)t1 + 0x8c))(512, *(unsigned char *)t1);
            }
            if (*(void (**)(int, int))((char *)t1 + 0x90)) {
                (*(void (**)(int, int))((char *)t1 + 0x90))(0, *(unsigned char *)t1);
            }
            *(unsigned char *)((char *)t1 + 0x2) = 2;
            t2 = (unsigned short *)((char *)t1 + 0x4);
            if (*t2 == 4355 || *t2 == 4369) {
                RFCOMM_PortNegReq((void *)*(int *)((char *)t1 + 0x6c), *(unsigned char *)((char *)t1 + 0xd), 0);
            } else {
                RFCOMM_ControlReq(*(int *)((char *)t1 + 0x6c), *(unsigned char *)((char *)t1 + 0xd), (int)((char *)t1 + 0x5a));
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x802EE464, size 0x150. Compiles, but does not match the original code.
void PORT_PortNegInd(int a0, int a1, void *a2, int a3) {
    void *v1 = port_find_mcb_dlci_port(a0, a1);
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_0(0x90003, (int)"PORT_PortNegInd");
    }
    if (!v1) {
        void *t1 = port_find_dlci_port(a1);
        v1 = t1;
        if (!t1) {
            *(unsigned char *)((char *)t1 + 0x51) = *(unsigned char *)a2;
            *(unsigned char *)((char *)t1 + 0x52) = *(unsigned char *)((char *)a2 + 0x1);
            *(unsigned char *)((char *)t1 + 0x53) = *(unsigned char *)((char *)a2 + 0x2);
            *(unsigned char *)((char *)t1 + 0x54) = *(unsigned char *)((char *)a2 + 0x3);
            *(unsigned char *)((char *)t1 + 0x55) = *(unsigned char *)((char *)a2 + 0x4);
            *(unsigned char *)((char *)t1 + 0x56) = *(unsigned char *)((char *)a2 + 0x5);
            *(unsigned char *)((char *)t1 + 0x57) = *(unsigned char *)((char *)a2 + 0x6);
            *(unsigned char *)((char *)t1 + 0x58) = *(unsigned char *)((char *)a2 + 0x7);
            *(unsigned char *)((char *)t1 + 0x59) = *(unsigned char *)((char *)a2 + 0x8);
            RFCOMM_PortNegRsp((void *)a0, a1, (int)a2, 0);
            return;
        }
        *(unsigned char *)((char *)(a0 + a1) + 0x24) = *(unsigned char *)t1;
    }
    *(unsigned char *)((char *)v1 + 0x51) = *(unsigned char *)a2;
    *(unsigned char *)((char *)v1 + 0x52) = *(unsigned char *)((char *)a2 + 0x1);
    *(unsigned char *)((char *)v1 + 0x53) = *(unsigned char *)((char *)a2 + 0x2);
    *(unsigned char *)((char *)v1 + 0x54) = *(unsigned char *)((char *)a2 + 0x3);
    *(unsigned char *)((char *)v1 + 0x55) = *(unsigned char *)((char *)a2 + 0x4);
    *(unsigned char *)((char *)v1 + 0x56) = *(unsigned char *)((char *)a2 + 0x5);
    *(unsigned char *)((char *)v1 + 0x57) = *(unsigned char *)((char *)a2 + 0x6);
    *(unsigned char *)((char *)v1 + 0x58) = *(unsigned char *)((char *)a2 + 0x7);
    *(unsigned char *)((char *)v1 + 0x59) = *(unsigned char *)((char *)a2 + 0x8);
    RFCOMM_PortNegRsp((void *)a0, a1, (int)a2, a3);
}
#endif

#ifdef NON_MATCHING
// 0x802EE5B4, size 0x118. Compiles, but does not match the original code.
void PORT_PortNegCnf(int a0, int a1, int a2, int a3) {
    void *t1 = port_find_mcb_dlci_port(a0, a1);
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_0(0x90003, (int)"PORT_PortNegCnf");
    }
    if (!t1) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
            LogMsg_0(0x90001, (int)"PORT_PortNegCnf no port");
        }
    } else {
        if (a3) {
            *(unsigned char *)((char *)t1 + 0xe) = 14;
            RFCOMM_DlcReleaseReq(a0, *(unsigned char *)((char *)t1 + 0xd));
            port_rfc_closed(t1, 14);
        } else {
            if (!(*(unsigned char *)((char *)t1 + 0x64) & 1)) {
                RFCOMM_ControlReq(*(int *)((char *)t1 + 0x6c), *(unsigned char *)((char *)t1 + 0xd), (int)((char *)t1 + 0x5a));
            } else {
                if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 2) {
                    LogMsg_0(0x90001, (int)"PORT_PortNegCnf Control Already sent");
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802EE6CC, size 0x178. Compiles, but does not match the original code.
void PORT_ControlInd(int a0, int a1, void *a2) {
    void *t1 = port_find_mcb_dlci_port(a0, a1);
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_0(0x90003, (int)"PORT_ControlInd");
    }
    if (t1 != 0) {
        unsigned char t2 = *(unsigned char *)((char *)t1 + 0x5f);
        unsigned char t3 = *(unsigned char *)a2;
        int t4 = port_get_signal_changes(t1, t2, t3);
        *(unsigned char *)((char *)t1 + 0x5f) = *(unsigned char *)a2;
        *(unsigned char *)((char *)t1 + 0x60) = *(unsigned char *)((char *)a2 + 0x1);
        *(unsigned char *)((char *)t1 + 0x61) = *(unsigned char *)((char *)a2 + 0x2);
        *(unsigned char *)((char *)t1 + 0x62) = *(unsigned char *)((char *)a2 + 0x3);
        *(unsigned char *)((char *)t1 + 0x63) = *(unsigned char *)((char *)a2 + 0x4);
        unsigned char t5 = *(unsigned char *)((char *)t1 + 0x64);
        int v3;
        if ((t5 & 1) == 0) {
            RFCOMM_ControlReq(*(int *)((char *)t1 + 0x6c), *(unsigned char *)((char *)t1 + 0xd), (int)((char *)t1 + 0x5a));
            v3 = t4;
        } else {
            int v1;
            if ((t5 & 4) == 0) {
                v1 = t4 | (*(int *)((char *)t1 + 0x88) & 512);
            } else {
                v1 = t4;
            }
            int v2;
            if ((t5 & 2) != 0) {
                v2 = v1 | port_rfc_send_tx_data(t1);
            } else {
                v2 = v1;
            }
            v3 = v2;
        }
        *(unsigned char *)((char *)t1 + 0x64) = *(unsigned char *)((char *)t1 + 0x64) | 12;
        int v4;
        if (*(unsigned char *)((char *)a2 + 0x1) != 0) {
            v4 = v3 | (*(int *)((char *)t1 + 0x88) & 64);
        } else {
            v4 = v3;
        }
        if (v4 != 0 && *(void (**)(int, int))((char *)t1 + 0x8c) != 0) {
            (*(void (**)(int, int))((char *)t1 + 0x8c))(v4, *(unsigned char *)t1);
        }
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_4(0x90003, (int)"PORT_ControlInd DTR_DSR : %d, RTS_CTS : %d, RI : %d, DCD : %d", *(unsigned char *)((char *)t1 + 0x5f) & 1, (*(unsigned char *)((char *)t1 + 0x5f) >> 1) & 1, (*(unsigned char *)((char *)t1 + 0x5f) >> 2) & 1, (*(unsigned char *)((char *)t1 + 0x5f) >> 3) & 1);
        }
    }
}
#endif

// 0x802EE844, size 0xC4, TODO: PORT_ControlCnf
// 0x802EE908, size 0xC8
void PORT_LineStatusInd(int a0, int a1, int a2) {
    void *t1 = port_find_mcb_dlci_port(a0, a1);
    int v1 = 0;
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_0(0x90003, (int)"PORT_LineStatusInd");
    }
    if (t1) {
        *(unsigned char *)((char *)t1 + 0xf) |= a2;
        if (a2 & 2) {
            v1 |= 8192;
        }
        if (a2 & 1) {
            v1 |= 64;
        }
        if (a2 & 252) {
            v1 |= 128;
        }
        if (*(void (**)(int, int))((char *)t1 + 0x8c) && *(int *)((char *)t1 + 0x88) & v1) {
            (*(void (**)(int, int))((char *)t1 + 0x8c))(*(int *)((char *)t1 + 0x88) & v1, *(unsigned char *)t1);
        }
    }
}

// 0x802EE9D0, size 0x68
void PORT_DlcReleaseInd(int a0, int a1) {
    void *t1 = port_find_mcb_dlci_port(a0, a1);
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_0(0x90003, (int)"PORT_DlcReleaseInd");
    }
    if (t1) {
        port_rfc_closed(t1, 19);
    }
}

// 0x802EEA38, size 0xA0
void PORT_CloseInd(int a0) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_0(0x90003, (int)"PORT_CloseInd");
    }
    int v1 = 0;
    int *v2 = rfc_cb + 26;
    do {
        if ((unsigned int)v2[27] == a0) {
            port_rfc_closed(v2, 16);
        }
        int t1 = v1 + 1;
        v1 = t1;
        v2 += 41;
    } while (v1 < 5);
    rfc_release_multiplexer_channel((void *)a0);
}

// 0x802EEAD8, size 0x98
void Port_TimeOutCloseMux(int a0) {
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_0(0x90003, (int)"Port_TimeOutCloseMux");
    }
    int v1 = 0;
    int *v2 = rfc_cb + 26;
    do {
        if ((unsigned int)v2[27] == a0) {
            port_rfc_closed(v2, 18);
        }
        int t1 = v1 + 1;
        v1 = t1;
        v2 += 41;
    } while (v1 < 5);
}

#ifdef NON_MATCHING
// 0x802EEB70, size 0x200. Compiles, but does not match the original code.
void PORT_DataInd(int a0, int a1, void *a2) {
    void *t1 = port_find_mcb_dlci_port(a0, a1);
    int v1 = 0;
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_1(0x90003, (int)"PORT_DataInd with data length %d", *(unsigned short *)((char *)a2 + 0x2));
    }
    if (!t1) {
        GKI_freebuf(a2);
        return;
    }
    if (*(int *)((char *)t1 + 0x94)) {
        port_flow_control_peer(t1, 1, 1);
        (*(void (**)(int, int, int))((char *)t1 + 0x94))(*(unsigned char *)t1, (int)(((char *)a2 + *(unsigned short *)((char *)a2 + 0x4)) + 8), *(unsigned short *)((char *)a2 + 0x2));
        GKI_freebuf(a2);
        return;
    }
    unsigned short t2 = *(unsigned short *)((char *)a2 + 0x2);
    if ((unsigned int)(*(int *)((char *)t1 + 0x40) + t2) > 12000 || *(unsigned short *)((char *)t1 + 0x38) + 1 > *(unsigned short *)((char *)t1 + 0xa0)) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_0(0x90003, (int)"PORT_DataInd. Buffer over run. Dropping the buffer");
        }
        GKI_freebuf(a2);
        RFCOMM_LineStatusReq(a0, a1, 2);
        return;
    }
    unsigned char t3 = *(unsigned char *)((char *)t1 + 0x4e);
    if (t3 && *(int *)((char *)t1 + 0x88) & 2) {
        int v2 = (int)(((char *)a2 + *(unsigned short *)((char *)a2 + 0x4)) + 8);
        int i;
        unsigned char v3;
        for (i = 0; i < t2; i++) {
            v3 = *(unsigned char *)v2;
            v2++;
            if (v3 == (unsigned int)t3) {
                v1 |= 2;
                break;
            }
        }
    }
    GKI_enqueue((void *)((char *)t1 + 0x30), a2);
    *(int *)((char *)t1 + 0x40) += *(unsigned short *)((char *)a2 + 0x2);
    port_flow_control_peer(t1, 0, 0);
    if (*(unsigned char *)((char *)t1 + 0x3d)) {
        if (v1 & 2) {
            *(unsigned char *)((char *)t1 + 0x65) = 1;
        }
    } else if (*(void (**)(int, int))((char *)t1 + 0x8c) && (v1 | 1) & *(int *)((char *)t1 + 0x88)) {
        (*(void (**)(int, int))((char *)t1 + 0x8c))((v1 | 1) & *(int *)((char *)t1 + 0x88), *(unsigned char *)t1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802EED70, size 0x130. Compiles, but does not match the original code.
void PORT_FlowInd(void *a0, int a1, int a2) {
    char *v1 = 0;
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_1(0x90003, (int)"PORT_FlowInd fc:%d", a2);
    }
    if (!a1) {
        *(unsigned char *)((char *)a0 + 0x71) = a2;
        for (int v2 = 0; v2 < 5; v2++) {
            if (!a1) {
                v1 = ((char *)&((xE164 *)(rfc_cb + 26))[v2]);
                if (((xS164_8002 *)(rfc_cb + 26))[v2].x1 && (unsigned int)((xS164_8002 *)(rfc_cb + 26))[v2].x6c == (unsigned int)a0 && ((xS164_8002 *)(rfc_cb + 26))[v2].x68 == 4) {
                    int t1 = port_flow_control_user(v1);
                    if (*(void (**)())((char *)v1 + 0x8c) && (t1 | port_rfc_send_tx_data(v1)) & *(int *)((char *)v1 + 0x88)) {
                        (*(void (**)())((char *)v1 + 0x8c))();
                    }
                    if (a1) {
                        break;
                    }
                }
            } else {
                int t2 = port_flow_control_user(v1);
                if (*(void (**)())((char *)v1 + 0x8c) && (t2 | port_rfc_send_tx_data(v1)) & *(int *)((char *)v1 + 0x88)) {
                    (*(void (**)())((char *)v1 + 0x8c))();
                }
                if (a1) {
                    break;
                }
            }
        }
    } else {
        void *t3 = port_find_mcb_dlci_port((int)a0, a1);
        v1 = (char *)t3;
        if (t3) {
            *(unsigned char *)((char *)t3 + 0x24) = (__cntlzw(a2) >> 5) & 255;
            for (int v3 = 0; v3 < 5; v3++) {
                if (!a1) {
                    v1 = ((char *)&((xE164 *)(rfc_cb + 26))[v3]);
                    if (((xS164_8002 *)(rfc_cb + 26))[v3].x1 && (unsigned int)((xS164_8002 *)(rfc_cb + 26))[v3].x6c == (unsigned int)a0 && ((xS164_8002 *)(rfc_cb + 26))[v3].x68 == 4) {
                        int t4 = port_flow_control_user(v1);
                        if (*(void (**)())((char *)v1 + 0x8c) && (t4 | port_rfc_send_tx_data(v1)) & *(int *)((char *)v1 + 0x88)) {
                            (*(void (**)())((char *)v1 + 0x8c))();
                        }
                        if (a1) {
                            break;
                        }
                    }
                } else {
                    int t5 = port_flow_control_user(v1);
                    if (*(void (**)())((char *)v1 + 0x8c) && (t5 | port_rfc_send_tx_data(v1)) & *(int *)((char *)v1 + 0x88)) {
                        (*(void (**)())((char *)v1 + 0x8c))();
                    }
                    if (a1) {
                        break;
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802EEEA0, size 0xF8. Compiles, but does not match the original code.
void port_rfc_send_tx_data(void *a0) {
    int v2;
    if (*(int *)((char *)a0 + 0x28)) {
        int v1 = 0;
        while (!*(unsigned char *)((char *)a0 + 0x24) && *(void **)((char *)a0 + 0x6c) && *(unsigned char *)((char *)*(void **)((char *)a0 + 0x6c) + 0x71)) {
            void *t1 = GKI_dequeue((void *)((char *)a0 + 0x18));
            if (!t1) {
                v1 |= 4;
                break;
            }
            if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
                LogMsg_0(0x90003, (int)"Sending RFCOMM_DataReq");
            }
            *(int *)((char *)a0 + 0x28) -= *(unsigned short *)((char *)t1 + 0x2);
            RFCOMM_DataReq(*(int *)((char *)a0 + 0x6c), *(unsigned char *)((char *)a0 + 0xd), (int)t1);
            if (!*(int *)((char *)a0 + 0x28)) {
                v1 = (v1 | 16384) | 4;
                break;
            }
            v1 |= 16384;
        }
        v2 = v1 | port_flow_control_user(a0);
    } else {
        v2 = 0;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802EEF98, size 0x194. Compiles, but does not match the original code.
void port_rfc_closed(void *a0, int a1) {
    int v1 = 0;
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x2);
    int t2 = *(int *)((char *)a0 + 0x6c);
    if (t1 == 1 && *(unsigned char *)((char *)a0 + 0xc)) {
        if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
            LogMsg_0(0x90003, (int)"port_rfc_closed in OPENING state ignored");
        }
        rfc_port_timer_stop((int)a0);
        *(unsigned char *)((char *)a0 + 0x68) = 0;
        if (t2) {
            *(unsigned char *)((char *)(t2 + *(unsigned char *)((char *)a0 + 0xd)) + 0x24) = 0;
            rfc_check_mcb_active((void *)t2);
            *(int *)((char *)a0 + 0x6c) = 0;
        }
        *(unsigned char *)((char *)a0 + 0xd) &= 254;
        return;
    }
    switch (t1) {
    default: {
        unsigned char t3 = *(unsigned char *)((char *)a0 + 0x5f);
        int t4 = t3 & -12;
        *(unsigned char *)((char *)a0 + 0xf) |= 16;
        *(unsigned char *)((char *)a0 + 0x5f) = t4;
        int t5 = port_get_signal_changes(a0, t3, t4);
        v1 = t5;
        if (*(int *)((char *)a0 + 0x88) & 32768) {
            v1 = t5 | 32768;
        }
        break;
    }
    }
    if (*(unsigned char *)((char *)rfc_cb + 0x414) >= 4) {
        LogMsg_2(0x90003, (int)"port_rfc_closed state:%d sending events:%x", *(unsigned char *)((char *)a0 + 0x2), v1);
    }
    if (*(void (**)(int, int))((char *)a0 + 0x8c) && v1) {
        (*(void (**)(int, int))((char *)a0 + 0x8c))(v1, *(unsigned char *)a0);
    }
    if (*(void (**)(int, int))((char *)a0 + 0x90)) {
        (*(void (**)(int, int))((char *)a0 + 0x90))(a1, *(unsigned char *)a0);
    }
    *(unsigned char *)((char *)a0 + 0x68) = 0;
    port_release_port(a0);
}
#endif
