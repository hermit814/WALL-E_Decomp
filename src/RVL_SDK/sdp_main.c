// sdp_main.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void GKI_freebuf(void *);
int L2CA_ConfigReq(int, void *);
int L2CA_ConfigRsp(int, void *);
int L2CA_ConnectRsp(void *, int, int, int, int);
int L2CA_DisconnectReq(int);
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
void btu_start_timer(void *, int, int);
void *memcpy(void *, const void *, unsigned long);
extern int sdp_cb[];
void sdp_disc_connected(void *);
void sdp_disc_server_rsp(void *, void *);
void sdp_server_handle_client_req(int, void *);
void *sdpu_allocate_ccb(void);
void *sdpu_find_ccb_by_cid(int);
void sdpu_release_ccb(void *);
#ifdef NON_MATCHING
void sdp_config_cfm(int a0, void *a1);
void sdp_config_ind(int a0, void *a1);
void sdp_connect_cfm(int a0, int a1);
void sdp_connect_ind(int a0, int a1, int a2, int a3);
void sdp_data_ind(int a0, int a1);
void sdp_disconnect_cfm(int a0);
void sdp_disconnect_ind(int a0, int a1);
int BTM_SetSecurityLevel(int, int, int, int, int, int, int);
int L2CA_ConnectReq(int, void *);
int L2CA_DisconnectRsp(int);
int L2CA_Register(int, void *);
void LogMsg_0(int, int);
void *memset(void *, int, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x802F6F1C, size 0x1A0. Compiles, but does not match the original code.
void sdp_init(void) {
    memset(sdp_cb, 0, 17972);
    *(unsigned char *)((char *)sdp_cb + 0x2) = 1;
    *(unsigned short *)((char *)sdp_cb + 0x4) = 256;
    *(unsigned char *)((char *)sdp_cb + 0x20) = 1;
    *(unsigned short *)((char *)sdp_cb + 0x22) = 65535;
    *(unsigned short *)((char *)sdp_cb + 0x462c) = 240;
    *(unsigned short *)((char *)sdp_cb + 0x462e) = 21;
    if (!(unsigned char)BTM_SetSecurityLevel(0, (int)"Service Discovery", 0, 0, 1, 0, 0)) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 1) {
            LogMsg_0(0xa0000, (int)"Security Registration Server failed");
        }
    } else {
        if (!(unsigned char)BTM_SetSecurityLevel(1, (int)"Service Discovery", 0, 0, 1, 0, 0)) {
            if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 1) {
                LogMsg_0(0xa0000, (int)"Security Registration for Client failed");
            }
        } else {
            *(unsigned char *)((char *)sdp_cb + 0x4630) = 0;
            sdp_cb[4481] = (int)sdp_connect_ind;
            sdp_cb[4482] = (int)sdp_connect_cfm;
            sdp_cb[4483] = 0;
            sdp_cb[4484] = (int)sdp_config_ind;
            sdp_cb[4485] = (int)sdp_config_cfm;
            sdp_cb[4486] = (int)sdp_disconnect_ind;
            sdp_cb[4487] = (int)sdp_disconnect_cfm;
            sdp_cb[4488] = 0;
            sdp_cb[4489] = (int)sdp_data_ind;
            sdp_cb[4490] = 0;
            if (!(unsigned char)L2CA_Register(1, sdp_cb + 4481) && *(unsigned char *)((char *)sdp_cb + 0x4630) >= 1) {
                LogMsg_0(0xa0000, (int)"SDP Registration failed");
            }
        }
    }
}
#endif

// 0x802F70BC, size 0xC4
void sdp_connect_ind(int a0, int a1, int a2, int a3) {
    void *t1 = sdpu_allocate_ccb();
    if (t1) {
        *(unsigned char *)t1 = 2;
        memcpy(((char *)t1 + 0x2), (const void *)a0, 6);
        *(unsigned short *)((char *)t1 + 0x22) = a1;
        L2CA_ConnectRsp((void *)a0, a3, a1, 0, 0);
        L2CA_ConfigReq(a1, sdp_cb);
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 4) {
            LogMsg_1(0xa0003, (int)"SDP - Rcvd L2CAP conn ind, sent config req, CID 0x%x", *(unsigned short *)((char *)t1 + 0x22));
        }
    }
}

#ifdef NON_MATCHING
// 0x802F7180, size 0x190. Compiles, but does not match the original code.
void sdp_connect_cfm(int a0, int a1) {
    void *t1 = sdpu_find_ccb_by_cid(a0);
    if (!t1) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
            LogMsg_1(0xa0001, (int)"SDP - Rcvd conn cnf for unknown CID 0x%x", a0);
        }
    } else {
        if (!a1 && *(unsigned char *)t1 == 1) {
            *(unsigned char *)t1 = 2;
            L2CA_ConfigReq(a0, sdp_cb);
            if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 4) {
                LogMsg_1(0xa0003, (int)"SDP - got conn cnf, sent cfg req, CID: 0x%x", *(unsigned short *)((char *)t1 + 0x22));
            }
        } else {
            if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
                LogMsg_2(0xa0001, (int)"SDP - Rcvd conn cnf with error: 0x%x  CID 0x%x", a1, *(unsigned short *)((char *)t1 + 0x22));
            }
            if (*(void (**)(int))((char *)t1 + 0x414)) {
                if ((unsigned int)a1 != 14 && (unsigned int)a1 != 5 && (unsigned int)a1 != 24 && (unsigned int)a1 != 41 && (unsigned int)a1 != 6) {
                    if ((unsigned int)a1 == 15) {
                        (*(void (**)(int))((char *)t1 + 0x414))((unsigned short)65527);
                    } else {
                        (*(void (**)(int))((char *)t1 + 0x414))((unsigned short)65521);
                    }
                } else {
                    (*(void (**)(int))((char *)t1 + 0x414))((unsigned short)65526);
                }
            }
            sdpu_release_ccb(t1);
        }
    }
}
#endif

// 0x802F7310, size 0x13C
void sdp_config_ind(int a0, void *a1) {
    void *t1 = sdpu_find_ccb_by_cid(a0);
    if (!t1) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
            LogMsg_1(0xa0001, (int)"SDP - Rcvd L2CAP cfg ind, unknown CID: 0x%x", a0);
        }
    } else {
        if (!*(unsigned char *)((char *)a1 + 0x2)) {
            *(unsigned short *)((char *)t1 + 0x20) = 256;
        } else {
            unsigned short t2 = *(unsigned short *)((char *)a1 + 0x4);
            if (t2 > 256) {
                *(unsigned short *)((char *)t1 + 0x20) = 256;
            } else {
                *(unsigned short *)((char *)t1 + 0x20) = t2;
            }
        }
        *(unsigned char *)((char *)a1 + 0x20) = 0;
        *(unsigned char *)((char *)a1 + 0x2) = 0;
        *(unsigned short *)a1 = 0;
        L2CA_ConfigRsp(a0, a1);
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 4) {
            LogMsg_1(0xa0003, (int)"SDP - Rcvd cfg ind, sent cfg cfm, CID: 0x%x", a0);
        }
        int t3 = *(unsigned char *)((char *)t1 + 0x1) | 2;
        int t4 = t3 & 4;
        *(unsigned char *)((char *)t1 + 0x1) = t3;
        if (t4) {
            *(unsigned char *)t1 = 3;
            if (*(unsigned char *)((char *)t1 + 0x1) & 1) {
                sdp_disc_connected(t1);
            } else {
                btu_start_timer(((char *)t1 + 0x8), 5, 30);
            }
        }
    }
}

#ifdef NON_MATCHING
// 0x802F744C, size 0x17C. Compiles, but does not match the original code.
void sdp_config_cfm(int a0, void *a1) {
    if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 4) {
        LogMsg_2(0xa0003, (int)"SDP - Rcvd cfg cfm, CID: 0x%x  Result: %d", a0, *(unsigned short *)a1);
    }
    void *t1 = sdpu_find_ccb_by_cid(a0);
    if (!t1) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
            LogMsg_1(0xa0001, (int)"SDP - Rcvd L2CAP cfg ind, unknown CID: 0x%x", a0);
        }
    } else {
        if (!*(unsigned short *)a1) {
            int t2 = *(unsigned char *)((char *)t1 + 0x1) | 4;
            int t3 = t2 & 2;
            *(unsigned char *)((char *)t1 + 0x1) = t2;
            if (t3) {
                *(unsigned char *)t1 = 3;
                if (*(unsigned char *)((char *)t1 + 0x1) & 1) {
                    sdp_disc_connected(t1);
                } else {
                    btu_start_timer(((char *)t1 + 0x8), 5, 30);
                }
            }
        } else {
            if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 4) {
                LogMsg_1(0xa0003, (int)"SDP - disconnect  CID: 0x%x", *(unsigned short *)((char *)t1 + 0x22));
            }
            if (*(unsigned char *)t1 != 1) {
                L2CA_DisconnectReq(*(unsigned short *)((char *)t1 + 0x22));
                *(unsigned short *)((char *)t1 + 0x472) = 65522;
            } else {
                if (*(void (**)(int))((char *)t1 + 0x414)) {
                    (*(void (**)(int))((char *)t1 + 0x414))((unsigned short)65522);
                }
                sdpu_release_ccb(t1);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802F75C8, size 0xF8. Compiles, but does not match the original code.
void sdp_disconnect_ind(int a0, int a1) {
    void *t1 = sdpu_find_ccb_by_cid(a0);
    if (!t1) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
            LogMsg_1(0xa0001, (int)"SDP - Rcvd L2CAP disc, unknown CID: 0x%x", a0);
        }
    } else {
        if (a1) {
            L2CA_DisconnectRsp(a0);
        }
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 4) {
            LogMsg_1(0xa0003, (int)"SDP - Rcvd L2CAP disc, CID: 0x%x", a0);
        }
        if (*(void (**)(int))((char *)t1 + 0x414)) {
            (*(void (**)(int))((char *)t1 + 0x414))((unsigned short)(65521 & ~(~((*(unsigned char *)t1 - 3) | (3 - *(unsigned char *)t1)) >> 31)));
        }
        sdpu_release_ccb(t1);
    }
}
#endif

// 0x802F76C0, size 0xD4
void sdp_data_ind(int a0, int a1) {
    void *t1 = sdpu_find_ccb_by_cid(a0);
    if (t1) {
        unsigned char t2 = *(unsigned char *)t1;
        if (t2 == 3) {
            if (*(unsigned char *)((char *)t1 + 0x1) & 1) {
                sdp_disc_server_rsp(t1, (void *)a1);
            } else {
                sdp_server_handle_client_req((int)t1, (void *)a1);
            }
        } else {
            if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
                LogMsg_2(0xa0001, (int)"SDP - Ignored L2CAP data while in state: %d, CID: 0x%x", t2, a0);
            }
        }
    } else {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
            LogMsg_1(0xa0001, (int)"SDP - Rcvd L2CAP data, unknown CID: 0x%x", a0);
        }
    }
    GKI_freebuf((void *)a1);
}

#ifdef NON_MATCHING
// 0x802F7794, size 0x114. Compiles, but does not match the original code.
int sdp_conn_originate(int a0) {
    void *t1 = sdpu_allocate_ccb();
    if (!t1) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
            LogMsg_0(0xa0001, (int)"SDP - no spare CCB for orig");
        }
        return 0;
    }
    if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 4) {
        LogMsg_0(0xa0003, (int)"SDP - Originate started");
    }
    *(unsigned char *)((char *)t1 + 0x1) |= 1;
    memcpy((void *)((char *)t1 + 0x2), (const void *)a0, 6);
    *(unsigned char *)t1 = 1;
    int t2 = L2CA_ConnectReq(1, (void *)a0);
    if ((unsigned short)t2) {
        *(unsigned short *)((char *)t1 + 0x22) = t2;
        return (int)t1;
    }
    if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
        LogMsg_0(0xa0001, (int)"SDP - Originate failed");
    }
    sdpu_release_ccb(t1);
    return 0;
}
#endif

// 0x802F78A8, size 0x9C
void sdp_disconnect(void *a0, int a1) {
    if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 4) {
        LogMsg_1(0xa0003, (int)"SDP - disconnect  CID: 0x%x", *(unsigned short *)((char *)a0 + 0x22));
    }
    if (*(unsigned char *)a0 != 1) {
        L2CA_DisconnectReq(*(unsigned short *)((char *)a0 + 0x22));
        *(unsigned short *)((char *)a0 + 0x472) = a1;
    } else {
        if (*(void (**)(int))((char *)a0 + 0x414)) {
            (*(void (**)(int))((char *)a0 + 0x414))(a1);
        }
        sdpu_release_ccb(a0);
    }
}

// 0x802F7944, size 0xBC
void sdp_disconnect_cfm(int a0) {
    void *t1 = sdpu_find_ccb_by_cid(a0);
    if (!t1) {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 2) {
            LogMsg_1(0xa0001, (int)"SDP - Rcvd L2CAP disc cfm, unknown CID: 0x%x", a0);
        }
    } else {
        if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 4) {
            LogMsg_1(0xa0003, (int)"SDP - Rcvd L2CAP disc cfm, CID: 0x%x", a0);
        }
        if (*(void (**)(int))((char *)t1 + 0x414)) {
            (*(void (**)(int))((char *)t1 + 0x414))(*(unsigned short *)((char *)t1 + 0x472));
        }
        sdpu_release_ccb(t1);
    }
}

#ifdef NON_MATCHING
// 0x802F7A00, size 0x88. Compiles, but does not match the original code.
void sdp_conn_timeout(void *a0) {
    if (*(unsigned char *)((char *)sdp_cb + 0x4630) >= 4) {
        LogMsg_2(0xa0003, (int)"SDP - CCB timeout in state: %d  CID: 0x%x", *(unsigned char *)a0, *(unsigned short *)((char *)a0 + 0x22));
    }
    L2CA_DisconnectReq(*(unsigned short *)((char *)a0 + 0x22));
    if (*(void (**)(int))((char *)a0 + 0x414)) {
        (*(void (**)(int))((char *)a0 + 0x414))((unsigned short)65521);
    }
    sdpu_release_ccb(a0);
}
#endif
