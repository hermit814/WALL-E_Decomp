// l2c_api.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.

typedef int bool;
#define true 1
#define false 0


// Functions and globals defined in other units, or later in this one
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
void l2c_csm_execute(void *, int, int);
extern int l2cb[];
void *l2cu_find_ccb_by_cid(int, int);
void *l2cu_find_rcb_by_psm(int);
void l2cu_release_rcb(void *);
#ifdef NON_MATCHING
int BTM_IsDeviceUp(void);
extern const int BT_BD_ANY;
void GKI_freebuf(void *);
void LogMsg_0(int, int);
void LogMsg_3(int, int, int, int, int);
void LogMsg_6(int, int, int, int, int, int, int, int);
void *l2cu_allocate_ccb(void *);
void *l2cu_allocate_lcb(int);
void *l2cu_allocate_rcb(int);
int l2cu_create_conn(void *);
void *l2cu_find_lcb_by_bd_addr(int);
int memcmp(const void *, const void *, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x802E7BB8, size 0x19C. Compiles, but does not match the original code.
int L2CA_Register(int a0, void *a1) {
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_1(0x80002, (int)"L2CAP - L2CA_Register() called for PSM: 0x%04x", a0);
    }
    if (((!*(int *)((char *)a1 + 0x10) || !*(int *)((char *)a1 + 0xc)) || !*(int *)((char *)a1 + 0x20)) || !*(int *)((char *)a1 + 0x14)) {
        if (*(unsigned char *)l2cb >= 1) {
            LogMsg_1(0x80000, (int)"L2CAP - no cb registering PSM: 0x%04x", a0);
        }
        return 0;
    }
    if ((a0 & 257) != 1) {
        if (*(unsigned char *)l2cb >= 1) {
            LogMsg_1(0x80000, (int)"L2CAP - invalid PSM value, PSM: 0x%04x", a0);
        }
        return 0;
    }
    void *t1 = l2cu_find_rcb_by_psm(a0);
    void *v1 = t1;
    if (!t1) {
        void *t2 = l2cu_allocate_rcb(a0);
        v1 = t2;
        if (!t2) {
            if (*(unsigned char *)l2cb >= 2) {
                LogMsg_1(0x80001, (int)"L2CAP - no RCB available, PSM: 0x%04x", a0);
            }
            return 0;
        }
    }
    *(int *)((char *)v1 + 0x4) = *(int *)a1;
    *(int *)((char *)v1 + 0x8) = *(int *)((char *)a1 + 0x4);
    *(int *)((char *)v1 + 0xc) = *(int *)((char *)a1 + 0x8);
    *(int *)((char *)v1 + 0x10) = *(int *)((char *)a1 + 0xc);
    *(int *)((char *)v1 + 0x14) = *(int *)((char *)a1 + 0x10);
    *(int *)((char *)v1 + 0x18) = *(int *)((char *)a1 + 0x14);
    *(int *)((char *)v1 + 0x1c) = *(int *)((char *)a1 + 0x18);
    *(int *)((char *)v1 + 0x20) = *(int *)((char *)a1 + 0x1c);
    *(int *)((char *)v1 + 0x24) = *(int *)((char *)a1 + 0x20);
    *(int *)((char *)v1 + 0x28) = *(int *)((char *)a1 + 0x24);
    return 1;
}
#endif

// 0x802E7D54, size 0x90
void L2CA_Deregister(int a0) {
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_1(0x80002, (int)"L2CAP - L2CA_Deregister() called for PSM: 0x%04x", a0);
    }
    void *t1 = l2cu_find_rcb_by_psm(a0);
    if (t1) {
        l2cu_release_rcb(t1);
    } else {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_1(0x80001, (int)"L2CAP - PSM: 0x%04x not found for deregistration", a0);
        }
    }
}

#ifdef NON_MATCHING
// 0x802E7DE4, size 0x234. Compiles, but does not match the original code.
int L2CA_ConnectReq(int a0, void *a1) {
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_1(0x80002, (int)"L2CA_ConnectReq()  PSM: 0x%04x", a0);
    }
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_6(0x80002, (int)"L2CA_ConnectReq()  BDA: %02x-%02x-%02x-%02x-%02x-%02x", *(unsigned char *)a1, *(unsigned char *)((char *)a1 + 0x1), *(unsigned char *)((char *)a1 + 0x2), *(unsigned char *)((char *)a1 + 0x3), *(unsigned char *)((char *)a1 + 0x4), *(unsigned char *)((char *)a1 + 0x5));
    }
    unsigned char t1 = BTM_IsDeviceUp();
    if (!t1) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP connect req - BTU not ready");
        }
        return 0;
    }
    void *t2 = l2cu_find_rcb_by_psm(a0);
    if (!t2) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_1(0x80001, (int)"L2CAP - no RCB for L2CA_conn_req, PSM: 0x%04x", a0);
        }
        return 0;
    }
    void *t3 = l2cu_find_lcb_by_bd_addr((int)a1);
    void *v1 = t3;
    if (!t3) {
        void *t4 = l2cu_allocate_lcb((int)a1);
        v1 = t4;
        if (!t4) {
            if (*(unsigned char *)l2cb >= 2) {
                LogMsg_0(0x80001, (int)"L2CAP - no LCB for L2CA_conn_req");
            }
            return 0;
        }
        unsigned char t5 = l2cu_create_conn(t4);
        if (!t5) {
            return 0;
        }
    }
    if (*(int *)((char *)v1 + 0x4) == 5) {
        if (*(unsigned char *)l2cb >= 3) {
            LogMsg_0(0x80002, (int)"L2CAP API - L2CA_conn_req rejected - link disconnecting");
        }
        return 0;
    }
    void *t6 = l2cu_allocate_ccb(v1);
    if (!t6) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no CCB for L2CA_conn_req");
        }
        return 0;
    }
    *(void **)((char *)t6 + 0x30) = t2;
    if (*(int *)((char *)v1 + 0x4) == 4) {
        l2c_csm_execute(t6, 20, 0);
    }
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_1(0x80002, (int)"L2CAP - L2CA_conn_req() returned CID: 0x%04x", *(unsigned short *)((char *)t6 + 0x14));
    }
    return *(unsigned short *)((char *)t6 + 0x14);
}
#endif

#ifdef NON_MATCHING
// 0x802E8018, size 0x190. Compiles, but does not match the original code.
int L2CA_ConnectRsp(void *a0, int a1, int a2, int a3, int a4) {
    int tmp1[4];
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_3(0x80002, (int)"L2CA_ConnectRsp()  CID: 0x%04x  Result: %d  Status: %d", a2, a3, a4);
    }
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_6(0x80002, (int)"L2CA_ConnectRsp()  BDA: %02x-%02x-%02x-%02x-%02x-%02x", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
    }
    void *t1 = l2cu_find_lcb_by_bd_addr((int)a0);
    if (!t1) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no LCB for L2CA_conn_rsp");
        }
        return 0;
    }
    void *t2 = l2cu_find_ccb_by_cid((int)t1, a2);
    if (!t2) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_0(0x80001, (int)"L2CAP - no CCB for L2CA_conn_rsp");
        }
        return 0;
    }
    if (*(unsigned char *)((char *)t2 + 0x36) != (unsigned int)a1) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_2(0x80001, (int)"L2CAP - bad id in L2CA_conn_rsp. Exp: %d  Got: %d", *(unsigned char *)((char *)t2 + 0x36), a1);
        }
        return 0;
    }
    if (!a3) {
        l2c_csm_execute(t2, 21, 0);
    } else {
        *(unsigned short *)((char *)tmp1 + 0xa) = a3;
        *(unsigned short *)((char *)tmp1 + 0xc) = a4;
        if ((unsigned int)a3 == 1) {
            l2c_csm_execute(t2, 21, (int)tmp1);
        } else {
            l2c_csm_execute(t2, 22, (int)tmp1);
        }
    }
    return 1;
}
#endif

// 0x802E81A8, size 0xB8
bool L2CA_ConfigReq(int a0, void *a1) {
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_1(0x80002, (int)"L2CA_ConfigReq()  CID: 0x%04x", a0);
    }
    void *t1 = l2cu_find_ccb_by_cid(0, a0);
    if (!t1) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_1(0x80001, (int)"L2CAP - no CCB for L2CA_cfg_req, CID: %d", a0);
        }
        return false;
    } else {
        *(unsigned char *)((char *)a1 + 0x24) = 0;
        l2c_csm_execute(t1, 23, (int)a1);
        return true;
    }
}

// 0x802E8260, size 0xD0
bool L2CA_ConfigRsp(int a0, void *a1) {
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_2(0x80002, (int)"L2CA_ConfigRsp()  CID: 0x%04x  Result: %d", a0, *(unsigned short *)a1);
    }
    void *t1 = l2cu_find_ccb_by_cid(0, a0);
    if (!t1) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_1(0x80001, (int)"L2CAP - no CCB for L2CA_cfg_rsp, CID: %d", a0);
        }
        return false;
    } else {
        if (!*(unsigned short *)a1) {
            l2c_csm_execute(t1, 24, (int)a1);
        } else {
            l2c_csm_execute(t1, 25, (int)a1);
        }
        return true;
    }
}

// 0x802E8330, size 0xA4
bool L2CA_DisconnectReq(int a0) {
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_1(0x80002, (int)"L2CA_DisconnectReq()  CID: 0x%04x", a0);
    }
    void *t1 = l2cu_find_ccb_by_cid(0, a0);
    if (!t1) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_1(0x80001, (int)"L2CAP - no CCB for L2CA_disc_req, CID: %d", a0);
        }
        return false;
    } else {
        l2c_csm_execute(t1, 26, 0);
        return true;
    }
}

// 0x802E83D4, size 0xA4
bool L2CA_DisconnectRsp(int a0) {
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_1(0x80002, (int)"L2CA_DisconnectRsp()  CID: 0x%04x", a0);
    }
    void *t1 = l2cu_find_ccb_by_cid(0, a0);
    if (!t1) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_1(0x80001, (int)"L2CAP - no CCB for L2CA_disc_rsp, CID: %d", a0);
        }
        return false;
    } else {
        l2c_csm_execute(t1, 27, 0);
        return true;
    }
}

#ifdef NON_MATCHING
// 0x802E8478, size 0x124. Compiles, but does not match the original code.
int L2CA_DataWrite(int a0, void *a1) {
    if (*(unsigned char *)l2cb >= 3) {
        LogMsg_2(0x80002, (int)"L2CA_DataWrite()  CID: 0x%04x  Len: %d", a0, *(unsigned short *)((char *)a1 + 0x2));
    }
    void *t1 = l2cu_find_ccb_by_cid(0, a0);
    if (!t1) {
        if (*(unsigned char *)l2cb >= 2) {
            LogMsg_1(0x80001, (int)"L2CAP - no CCB for L2CA_DataWrite, CID: %d", a0);
        }
        GKI_freebuf(a1);
    } else {
        if (*(unsigned short *)((char *)a1 + 0x2) <= (unsigned int)*(unsigned short *)((char *)t1 + 0x3a)) {
            l2c_csm_execute(t1, 29, (int)a1);
            return (*(unsigned char *)((char *)*(void **)((char *)t1 + 0x10) + 0x41) != 0) + 1;
        } else {
            if (*(unsigned char *)l2cb >= 2) {
                LogMsg_0(0x80001, (int)"L2CAP - cannot send message bigger than peer's mtu size");
            }
            GKI_freebuf(a1);
            return 0;
        }
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802E859C, size 0xC8. Compiles, but does not match the original code.
int L2CA_SetIdleTimeout(int a0, int a1, int a2) {
    if (a2) {
        *(unsigned short *)((char *)l2cb + 0x7ba) = a1;
    } else {
        void *t1 = l2cu_find_ccb_by_cid(0, a0);
        if (!t1) {
            if (*(unsigned char *)l2cb >= 2) {
                LogMsg_1(0x80001, (int)"L2CAP - no CCB for L2CA_SetIdleTimeout, CID: %d", a0);
            }
            return 0;
        }
        void *t2 = *(void **)((char *)t1 + 0x10);
        if (t2 && !!*(unsigned char *)t2 && *(int *)((char *)t2 + 0x4) == 4) {
            *(unsigned short *)((char *)t2 + 0x58) = a1;
        }
        return 1;
        }
        return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802E8664, size 0x100. Compiles, but does not match the original code.
int L2CA_SetIdleTimeoutByBdAddr(int a0, int a1) {
    if (memcmp(&BT_BD_ANY, (const void *)a0, 6)) {
        void *t1 = l2cu_find_lcb_by_bd_addr(a0);
        if ((!t1 || !*(unsigned char *)t1) || *(int *)((char *)t1 + 0x4) != 4) {
            return 0;
        }
        *(unsigned short *)((char *)t1 + 0x58) = a1;
    } else {
        if (*(unsigned char *)((char *)l2cb + 0x8) && l2cb[3] == 4) {
            *(unsigned short *)((char *)l2cb + 0x60) = a1;
        }
        if (*(unsigned char *)((char *)l2cb + 0x19) && *(int *)((char *)l2cb + 0x1d) == 4) {
            *(unsigned short *)((char *)l2cb + 0x71) = a1;
        }
        if (*(unsigned char *)((char *)l2cb + 0x75) && *(int *)((char *)l2cb + 0x79) == 4) {
            *(unsigned short *)((char *)l2cb + 0xcd) = a1;
        }
        if (*(unsigned char *)((char *)l2cb + 0xd1) && *(int *)((char *)l2cb + 0xd5) == 4) {
            *(unsigned short *)((char *)l2cb + 0x129) = a1;
        }
    }
    return 1;
}
#endif

// 0x802E8764, size 0x1C
int L2CA_SetTraceLevel(int a0) {
    if ((unsigned int)a0 != 255) {
        *(unsigned char *)l2cb = a0;
    }
    return *(unsigned char *)l2cb;
}

// 0x802E8780, size 0x4
void L2CA_RegisterCompression(void) {
}
