// hidh_conn.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void L2CA_Deregister(int);
int L2CA_Register(int, void *);
void LogMsg_0(int, int);
extern int hh_cb[];
extern int hst_reg_info[];
#ifdef NON_MATCHING
void hidh_sec_check_complete_orig(int a0, void *a1, int a2);
void hidh_sec_check_complete_term(int a0, void *a1, int a2);
typedef struct xE52 { char b[52]; } xE52;
typedef struct xS52_444a { char p0[16]; unsigned char x10; char p11[3]; unsigned short x14; unsigned short x16; char p18[28]; } xS52_444a;
typedef struct xS52_8e8f { char p0[8]; unsigned short x8; char pa[6]; unsigned char x10; unsigned char x11; unsigned char x12; char p13[1]; unsigned short x14; unsigned short x16; char p18[2]; unsigned short x1a; char p1c[24]; } xS52_8e8f;
typedef struct xS52_947d { unsigned char x0; char p1[15]; unsigned char x10; char p11[3]; unsigned short x14; unsigned short x16; char p18[28]; } xS52_947d;
typedef struct xS52_e51a { unsigned char x0; char p1[9]; unsigned char xa; char pb[5]; unsigned char x10; char p11[3]; unsigned short x14; unsigned short x16; char p18[28]; } xS52_e51a;
void GKI_freebuf(void *);
int L2CA_ConfigReq(int, void *);
int L2CA_ConfigRsp(int, void *);
int L2CA_ConnectReq(int, void *);
int L2CA_ConnectRsp(void *, int, int, int, int);
int L2CA_DisconnectReq(int);
int L2CA_DisconnectRsp(int);
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
int btm_get_acl_disc_reason_code(void);
void btm_sec_mx_access_request(int, int, int, int, int, int, int);
int memcmp(const void *, const void *, unsigned long);
#endif

// 0x802E5B78, size 0x158
int hidh_conn_reg(void) {
    void *t1 = (void *)hh_cb;
    *(unsigned char *)((char *)t1 + 0x346) = 1;
    *(unsigned short *)((char *)t1 + 0x348) = 640;
    *(unsigned char *)((char *)t1 + 0x364) = 1;
    *(unsigned short *)((char *)t1 + 0x366) = 65535;
    int t2 = L2CA_Register(17, hst_reg_info);
    int v2;
    if (!(unsigned char)t2) {
        if (*(unsigned char *)((char *)t1 + 0x401) >= 1) {
            LogMsg_0(0x1e0000, (int)"HID Control Registration failed");
        }
        v2 = 14;
    } else {
        int t3 = L2CA_Register(19, hst_reg_info);
        int v1;
        if (!(unsigned char)t3) {
            L2CA_Deregister(17);
            if (*(unsigned char *)((char *)t1 + 0x401) >= 1) {
                LogMsg_0(0x1e0000, (int)"HID Interrupt Registration failed");
            }
            v1 = 14;
        } else {
            *(unsigned char *)t1 = 0;
            *(unsigned char *)((char *)t1 + 0x10) = 0;
            *(unsigned char *)((char *)t1 + 0x34) = 0;
            *(unsigned char *)((char *)t1 + 0x44) = 0;
            *(unsigned char *)((char *)t1 + 0x68) = 0;
            *(unsigned char *)((char *)t1 + 0x78) = 0;
            *(unsigned char *)((char *)t1 + 0x9c) = 0;
            *(unsigned char *)((char *)t1 + 0xac) = 0;
            *(unsigned char *)((char *)t1 + 0xd0) = 0;
            *(unsigned char *)((char *)t1 + 0xe0) = 0;
            *(unsigned char *)((char *)t1 + 0x104) = 0;
            *(unsigned char *)((char *)t1 + 0x114) = 0;
            *(unsigned char *)((char *)t1 + 0x138) = 0;
            *(unsigned char *)((char *)t1 + 0x148) = 0;
            *(unsigned char *)((char *)t1 + 0x16c) = 0;
            *(unsigned char *)((char *)t1 + 0x17c) = 0;
            *(unsigned char *)((char *)t1 + 0x1a0) = 0;
            *(unsigned char *)((char *)t1 + 0x1b0) = 0;
            *(unsigned char *)((char *)t1 + 0x1d4) = 0;
            *(unsigned char *)((char *)t1 + 0x1e4) = 0;
            *(unsigned char *)((char *)t1 + 0x208) = 0;
            *(unsigned char *)((char *)t1 + 0x218) = 0;
            *(unsigned char *)((char *)t1 + 0x23c) = 0;
            *(unsigned char *)((char *)t1 + 0x24c) = 0;
            *(unsigned char *)((char *)t1 + 0x270) = 0;
            *(unsigned char *)((char *)t1 + 0x280) = 0;
            *(unsigned char *)((char *)t1 + 0x2a4) = 0;
            *(unsigned char *)((char *)t1 + 0x2b4) = 0;
            *(unsigned char *)((char *)t1 + 0x2d8) = 0;
            *(unsigned char *)((char *)t1 + 0x2e8) = 0;
            *(unsigned char *)((char *)t1 + 0x30c) = 0;
            *(unsigned char *)((char *)t1 + 0x31c) = 0;
            v1 = 0;
        }
        v2 = v1;
    }
    return v2;
}

// 0x802E5CD0, size 0xA4, TODO: hidh_conn_disconnect
#ifdef NON_MATCHING
// 0x802E5D74, size 0x130. Compiles, but does not match the original code.
void hidh_sec_check_complete_term(int a0, void *a1, int a2) {
    unsigned char t1 = (unsigned char)(((int)a1 - (int)hh_cb) / 52);
    if (!a2 && *(unsigned char *)((char *)a1 + 0x10) == 6) {
        *(unsigned char *)((char *)a1 + 0x10) = 2;
        *(unsigned short *)((char *)a1 + 0x1a) = 0;
        L2CA_ConnectRsp((void *)((char *)a1 + 0x1), *(unsigned char *)((char *)a1 + 0x12), *(unsigned short *)((char *)a1 + 0x14), 0, 0);
        L2CA_ConfigReq(*(unsigned short *)((char *)a1 + 0x14), hh_cb + 209);
        return;
    }
    if (a2) {
        *(unsigned short *)((char *)a1 + 0x1a) = 15;
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
            LogMsg_0(0x1e0003, (int)"HID - disconnect");
        }
        if (!((xS52_444a *)hh_cb)[t1].x14 && !((xS52_444a *)hh_cb)[t1].x16) {
            ((xS52_444a *)hh_cb)[t1].x10 = 0;
        } else {
            ((xS52_444a *)hh_cb)[t1].x10 = 5;
            unsigned short t2 = ((xS52_444a *)hh_cb)[t1].x16;
            if (t2) {
                L2CA_DisconnectReq(t2);
            }
            unsigned short t3 = ((xS52_444a *)hh_cb)[t1].x14;
            if (t3) {
                L2CA_DisconnectReq(t3);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E5EA4, size 0x258. Compiles, but does not match the original code.
void hidh_l2cif_connect_ind(int a0, int a1, int a2, int a3) {
    if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
        LogMsg_2(0x1e0003, (int)"HID - Rcvd L2CAP conn ind, PSM: 0x%04x  CID 0x%x", a2, a1);
    }
    int v1 = 0;
    int *v2 = hh_cb;
    do {
        if (*(unsigned char *)v2) {
            if (!memcmp((const void *)a0, ((char *)v2 + 0x1), 6)) {
                break;
            }
        }
        v1 = v1 + 1;
        v2 += 13;
    } while (v1 < 16);
    if (v1 == 16) {
        L2CA_ConnectRsp((void *)a0, a3, a1, 3, 0);
    } else {
        int v6;
        if ((unsigned int)a2 == 19) {
            int v3;
            if (!((xS52_8e8f *)hh_cb)[v1].x14) {
                if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
                    LogMsg_0(0x1e0001, (int)"HID - Rcvd INTR L2CAP conn ind, but no CTL channel");
                }
                v3 = 0;
            } else {
                v3 = 1;
            }
            int v4;
            if (((xS52_8e8f *)hh_cb)[v1].x10 != 2) {
                if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
                    LogMsg_1(0x1e0001, (int)"HID - Rcvd INTR L2CAP conn ind, wrong state: %d", ((xS52_8e8f *)hh_cb)[v1].x10);
                }
                v4 = 0;
            } else {
                v4 = v3;
            }
            v6 = v4;
        } else {
            int v5;
            if (((xS52_8e8f *)hh_cb)[v1].x10) {
                if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
                    LogMsg_1(0x1e0001, (int)"HID - Rcvd CTL L2CAP conn ind, wrong state: %d", ((xS52_8e8f *)hh_cb)[v1].x10);
                }
                v5 = 0;
            } else {
                v5 = 1;
            }
            v6 = v5;
        }
        if (!v6) {
            L2CA_ConnectRsp((void *)a0, a3, a1, 4, 0);
        } else {
            if ((unsigned int)a2 == 17) {
                ((xS52_8e8f *)hh_cb)[v1].x11 = 0;
                ((xS52_8e8f *)hh_cb)[v1].x14 = a1;
                ((xS52_8e8f *)hh_cb)[v1].x12 = a3;
                ((xS52_8e8f *)hh_cb)[v1].x1a = 256;
                ((xS52_8e8f *)hh_cb)[v1].x10 = 6;
                btm_sec_mx_access_request((int)(((char *)&((xE52 *)hh_cb)[v1]) + 1), 17, 0, 6, -((((xS52_8e8f *)hh_cb)[v1].x8 >> 15) & 1) + 2, (int)hidh_sec_check_complete_term, (int)(((char *)&((xE52 *)hh_cb)[v1])));
            } else {
                ((xS52_8e8f *)hh_cb)[v1].x10 = 3;
                ((xS52_8e8f *)hh_cb)[v1].x16 = a1;
                L2CA_ConnectRsp((void *)a0, a3, a1, 0, 0);
                L2CA_ConfigReq(a1, hh_cb + 209);
                if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
                    LogMsg_2(0x1e0003, (int)"HID - Rcvd L2CAP conn ind, sent config req, PSM: 0x%04x  CID 0x%x", a2, a1);
                }
            }
        }
    }
}
#endif

// 0x802E60FC, size 0x14C, TODO: hidh_proc_repage_timeout
#ifdef NON_MATCHING
// 0x802E6248, size 0x214. Compiles, but does not match the original code.
void hidh_sec_check_complete_orig(int a0, void *a1, int a2) {
    unsigned char t1 = (unsigned char)(((int)a1 - (int)hh_cb) / 52);
    if (!a2 && *(unsigned char *)((char *)a1 + 0x10) == 6) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
            LogMsg_0(0x1e0003, (int)"HID - Originator security pass.");
        }
        *(unsigned short *)((char *)a1 + 0x1a) = 0;
        int t2 = L2CA_ConnectReq(19, (void *)((char *)&((xE52 *)((char *)hh_cb + 0x1))[t1]));
        *(unsigned short *)((char *)a1 + 0x16) = t2;
        if (!(unsigned short)t2) {
            if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
                LogMsg_0(0x1e0001, (int)"HID - INTR Originate failed");
            }
            if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
                LogMsg_0(0x1e0003, (int)"HID - disconnect");
            }
            if (!((xS52_444a *)hh_cb)[t1].x14 && !((xS52_444a *)hh_cb)[t1].x16) {
                ((xS52_444a *)hh_cb)[t1].x10 = 0;
            } else {
                ((xS52_444a *)hh_cb)[t1].x10 = 5;
                unsigned short t3 = ((xS52_444a *)hh_cb)[t1].x16;
                if (t3) {
                    L2CA_DisconnectReq(t3);
                }
                unsigned short t4 = ((xS52_444a *)hh_cb)[t1].x14;
                if (t4) {
                    L2CA_DisconnectReq(t4);
                }
            }
            ((void (*)(int, int, int, int))hh_cb[208])(t1, 1, 512, 0);
            return;
        }
        *(unsigned char *)((char *)a1 + 0x10) = 2;
    }
    if (a2 && *(unsigned char *)((char *)a1 + 0x10) == 6) {
        *(unsigned short *)((char *)a1 + 0x1a) = 15;
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
            LogMsg_0(0x1e0003, (int)"HID - disconnect");
        }
        if (!((xS52_444a *)hh_cb)[t1].x14 && !((xS52_444a *)hh_cb)[t1].x16) {
            ((xS52_444a *)hh_cb)[t1].x10 = 0;
        } else {
            ((xS52_444a *)hh_cb)[t1].x10 = 5;
            unsigned short t5 = ((xS52_444a *)hh_cb)[t1].x16;
            if (t5) {
                L2CA_DisconnectReq(t5);
            }
            unsigned short t6 = ((xS52_444a *)hh_cb)[t1].x14;
            if (t6) {
                L2CA_DisconnectReq(t6);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E645C, size 0x348. Compiles, but does not match the original code.
void hidh_l2cif_connect_cfm(int a0, int a1) {
    char *v1 = 0;
    char *v2 = 0;
    unsigned char v3 = 0;
    int i;
    for (i = 0; i < 4; i++) {
        if (((xS52_947d *)hh_cb)[v3].x0 && ((xS52_947d *)hh_cb)[v3].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v3].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v3].x16) {
                break;
            }
        }
        v3++;
        if (((xS52_947d *)hh_cb)[v3].x0 && ((xS52_947d *)hh_cb)[v3].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v3].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v3].x16) {
                break;
            }
        }
        v3++;
        if (((xS52_947d *)hh_cb)[v3].x0 && ((xS52_947d *)hh_cb)[v3].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v3].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v3].x16) {
                break;
            }
        }
        v3++;
        if (((xS52_947d *)hh_cb)[v3].x0 && ((xS52_947d *)hh_cb)[v3].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v3].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v3].x16) {
                break;
            }
        }
        v3++;
    }
    if (v3 != 16) {
        v2 = ((char *)&((xE52 *)hh_cb)[v3]);
        v1 = v2 + 16;
    }
    if (v1 && v1[1] & 1) {
        unsigned short t1 = *(unsigned short *)((char *)v1 + 0x4);
        if ((unsigned int)a0 == t1 && *v1 != 1) {
            if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
                LogMsg_1(0x1e0001, (int)"HID - Rcvd unexpected conn cnf, CID 0x%x ", a0);
            }
        } else if ((unsigned int)a0 == *(unsigned short *)((char *)v1 + 0x6) && *v1 != 2) {
            if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
                LogMsg_1(0x1e0001, (int)"HID - Rcvd unexpected conn cnf, CID 0x%x ", a0);
            }
        } else {
            if (a1) {
                if ((unsigned int)a0 == t1) {
                    *(unsigned short *)((char *)v1 + 0x4) = 0;
                } else {
                    *(unsigned short *)((char *)v1 + 0x6) = 0;
                }
                if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
                    LogMsg_0(0x1e0003, (int)"HID - disconnect");
                }
                if (!((xS52_947d *)hh_cb)[v3].x14 && !((xS52_947d *)hh_cb)[v3].x16) {
                    ((xS52_947d *)hh_cb)[v3].x10 = 0;
                } else {
                    ((xS52_947d *)hh_cb)[v3].x10 = 5;
                    if (((xS52_947d *)hh_cb)[v3].x16) {
                        L2CA_DisconnectReq(((xS52_947d *)hh_cb)[v3].x16);
                    }
                    if (((xS52_947d *)hh_cb)[v3].x14) {
                        L2CA_DisconnectReq(((xS52_947d *)hh_cb)[v3].x14);
                    }
                }
                ((int (*)(int, int, int, int))hh_cb[208])(v3, 1, a1 | 256, 0);
                return;
            }
            if ((unsigned int)a0 == t1) {
                *v1 = 6;
                *(unsigned short *)((char *)v1 + 0xa) = 256;
                btm_sec_mx_access_request((int)(v2 + 1), 17, 1, 6, -((*(unsigned short *)((char *)v2 + 0x8) >> 15) & 1) + 2, (int)hidh_sec_check_complete_orig, (int)v2);
            } else {
                *v1 = 3;
            }
            L2CA_ConfigReq(a0, hh_cb + 209);
            if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
                LogMsg_1(0x1e0003, (int)"HID - got CTRL conn cnf, sent cfg req, CID: 0x%x", a0);
            }
        }
    } else if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
        LogMsg_1(0x1e0001, (int)"HID - Rcvd unexpected conn cnf, CID 0x%x ", a0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E67A4, size 0x2A8. Compiles, but does not match the original code.
void hidh_l2cif_config_ind(int a0, void *a1) {
    unsigned char v1 = 0;
    char *v2 = 0;
    int i;
    for (i = 0; i < 4; i++) {
        if (((xS52_e51a *)hh_cb)[v1].x0 && ((xS52_e51a *)hh_cb)[v1].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x16) {
                break;
            }
        }
        v1++;
        if (((xS52_e51a *)hh_cb)[v1].x0 && ((xS52_e51a *)hh_cb)[v1].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x16) {
                break;
            }
        }
        v1++;
        if (((xS52_e51a *)hh_cb)[v1].x0 && ((xS52_e51a *)hh_cb)[v1].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x16) {
                break;
            }
        }
        v1++;
        if (((xS52_e51a *)hh_cb)[v1].x0 && ((xS52_e51a *)hh_cb)[v1].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x16) {
                break;
            }
        }
        v1++;
    }
    if (v1 != 16) {
        v2 = ((char *)&((xE52 *)(hh_cb + 4))[v1]);
    }
    if (!v2) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
            LogMsg_1(0x1e0001, (int)"HID - Rcvd L2CAP cfg ind, unknown CID: 0x%x", a0);
        }
    } else {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
            LogMsg_1(0x1e0003, (int)"HID - Rcvd cfg ind, sent cfg cfm, CID: 0x%x", a0);
        }
        if (*(unsigned char *)((char *)a1 + 0x2) && *(unsigned short *)((char *)a1 + 0x4) <= 640) {
            *(unsigned short *)((char *)v2 + 0x8) = *(unsigned short *)((char *)a1 + 0x4);
        } else {
            *(unsigned short *)((char *)v2 + 0x8) = 640;
        }
        *(unsigned char *)((char *)a1 + 0x20) = 0;
        *(unsigned char *)((char *)a1 + 0x2) = 0;
        *(unsigned short *)a1 = 0;
        L2CA_ConfigRsp(a0, a1);
        if ((unsigned int)a0 == *(unsigned short *)((char *)v2 + 0x4)) {
            v2[1] |= 2;
        } else {
            v2[1] |= 8;
        }
        if ((v2[1] & 30) == 30 && *v2 == 3) {
            *v2 = 4;
            ((xS52_e51a *)hh_cb)[v1].xa = 1;
            ((void (*)())hh_cb[208])();
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E6A4C, size 0x30C. Compiles, but does not match the original code.
void hidh_l2cif_config_cfm(int a0, void *a1) {
    char *v1 = 0;
    if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
        LogMsg_2(0x1e0003, (int)"HID - Rcvd cfg cfm, CID: 0x%x  Result: %d", a0, *(unsigned short *)a1);
    }
    unsigned char v2 = 0;
    int i;
    for (i = 0; i < 4; i++) {
        if (((xS52_e51a *)hh_cb)[v2].x0 && ((xS52_e51a *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
        if (((xS52_e51a *)hh_cb)[v2].x0 && ((xS52_e51a *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
        if (((xS52_e51a *)hh_cb)[v2].x0 && ((xS52_e51a *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
        if (((xS52_e51a *)hh_cb)[v2].x0 && ((xS52_e51a *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
    }
    if (v2 != 16) {
        v1 = ((char *)&((xE52 *)(hh_cb + 4))[v2]);
    }
    if (!v1) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
            LogMsg_1(0x1e0001, (int)"HID - Rcvd L2CAP cfg ind, unknown CID: 0x%x", a0);
        }
    } else {
        if (*(unsigned short *)a1) {
            if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
                LogMsg_0(0x1e0003, (int)"HID - disconnect");
            }
            if (!((xS52_e51a *)hh_cb)[v2].x14 && !((xS52_e51a *)hh_cb)[v2].x16) {
                ((xS52_e51a *)hh_cb)[v2].x10 = 0;
            } else {
                ((xS52_e51a *)hh_cb)[v2].x10 = 5;
                if (((xS52_e51a *)hh_cb)[v2].x16) {
                    L2CA_DisconnectReq(((xS52_e51a *)hh_cb)[v2].x16);
                }
                if (((xS52_e51a *)hh_cb)[v2].x14) {
                    L2CA_DisconnectReq(((xS52_e51a *)hh_cb)[v2].x14);
                }
            }
            ((void (*)(int, int, int, int))hh_cb[208])(v2, 1, *(unsigned short *)a1 | 1024, 0);
            return;
        }
        if ((unsigned int)a0 == *(unsigned short *)((char *)v1 + 0x4)) {
            v1[1] |= 4;
        } else {
            v1[1] |= 16;
        }
        if ((v1[1] & 30) == 30 && *v1 == 3) {
            *v1 = 4;
            ((xS52_e51a *)hh_cb)[v2].xa = 1;
            ((void (*)())hh_cb[208])();
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E6D58, size 0x2C4. Compiles, but does not match the original code.
void hidh_l2cif_disconnect_ind(int a0, int a1) {
    char *v1 = 0;
    unsigned short v2 = 0;
    unsigned char v3 = 0;
    int i;
    for (i = 0; i < 4; i++) {
        if (((xS52_e51a *)hh_cb)[v3].x0 && ((xS52_e51a *)hh_cb)[v3].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v3].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v3].x16) {
                break;
            }
        }
        v3++;
        if (((xS52_e51a *)hh_cb)[v3].x0 && ((xS52_e51a *)hh_cb)[v3].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v3].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v3].x16) {
                break;
            }
        }
        v3++;
        if (((xS52_e51a *)hh_cb)[v3].x0 && ((xS52_e51a *)hh_cb)[v3].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v3].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v3].x16) {
                break;
            }
        }
        v3++;
        if (((xS52_e51a *)hh_cb)[v3].x0 && ((xS52_e51a *)hh_cb)[v3].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v3].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v3].x16) {
                break;
            }
        }
        v3++;
    }
    if (v3 != 16) {
        v1 = ((char *)&((xE52 *)(hh_cb + 4))[v3]);
    }
    if (!v1) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
            LogMsg_1(0x1e0001, (int)"HID - Rcvd L2CAP disc, unknown CID: 0x%x", a0);
        }
    } else {
        if (a1) {
            L2CA_DisconnectRsp(a0);
        }
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
            LogMsg_1(0x1e0003, (int)"HID - Rcvd L2CAP disc, CID: 0x%x", a0);
        }
        *v1 = 5;
        if ((unsigned int)a0 == *(unsigned short *)((char *)v1 + 0x4)) {
            *(unsigned short *)((char *)v1 + 0x4) = 0;
        } else {
            *(unsigned short *)((char *)v1 + 0x6) = 0;
        }
        if (!*(unsigned short *)((char *)v1 + 0x4) && !*(unsigned short *)((char *)v1 + 0x6)) {
            ((xS52_e51a *)hh_cb)[v3].xa = 0;
            *v1 = 0;
            if (!a1) {
                v2 = btm_get_acl_disc_reason_code();
            }
            unsigned short v4 = *(unsigned short *)((char *)v1 + 0xa);
            switch (v2) {
            case 5:
            case 6:
            case 14:
            case 23:
            case 24:
            case 37:
            case 38:
            case 41: {
                v4 = 15;
                break;
            }
            }
            ((void (*)(int, int, int, int))hh_cb[208])(v3, 1, v4, 0);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E701C, size 0x248. Compiles, but does not match the original code.
void hidh_l2cif_disconnect_cfm(int a0) {
    unsigned char v1 = 0;
    char *v2 = 0;
    int i;
    for (i = 0; i < 4; i++) {
        if (((xS52_e51a *)hh_cb)[v1].x0 && ((xS52_e51a *)hh_cb)[v1].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x16) {
                break;
            }
        }
        v1++;
        if (((xS52_e51a *)hh_cb)[v1].x0 && ((xS52_e51a *)hh_cb)[v1].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x16) {
                break;
            }
        }
        v1++;
        if (((xS52_e51a *)hh_cb)[v1].x0 && ((xS52_e51a *)hh_cb)[v1].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x16) {
                break;
            }
        }
        v1++;
        if (((xS52_e51a *)hh_cb)[v1].x0 && ((xS52_e51a *)hh_cb)[v1].x10) {
            if ((unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x14 || (unsigned int)a0 == ((xS52_e51a *)hh_cb)[v1].x16) {
                break;
            }
        }
        v1++;
    }
    if (v1 != 16) {
        v2 = ((char *)&((xE52 *)(hh_cb + 4))[v1]);
    }
    if (!v2) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
            LogMsg_1(0x1e0001, (int)"HID - Rcvd L2CAP disc cfm, unknown CID: 0x%x", a0);
        }
    } else {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
            LogMsg_1(0x1e0003, (int)"HID - Rcvd L2CAP disc cfm, CID: 0x%x", a0);
        }
        if ((unsigned int)a0 == *(unsigned short *)((char *)v2 + 0x4)) {
            *(unsigned short *)((char *)v2 + 0x4) = 0;
        } else {
            *(unsigned short *)((char *)v2 + 0x6) = 0;
        }
        if (!*(unsigned short *)((char *)v2 + 0x4) && !*(unsigned short *)((char *)v2 + 0x6)) {
            ((xS52_e51a *)hh_cb)[v1].xa = 0;
            *v2 = 0;
            ((void (*)())hh_cb[208])();
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E7264, size 0x1F8. Compiles, but does not match the original code.
void hidh_l2cif_cong_ind(int a0, int a1) {
    char *v1 = 0;
    unsigned char v2 = 0;
    int i;
    for (i = 0; i < 4; i++) {
        if (((xS52_947d *)hh_cb)[v2].x0 && ((xS52_947d *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
        if (((xS52_947d *)hh_cb)[v2].x0 && ((xS52_947d *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
        if (((xS52_947d *)hh_cb)[v2].x0 && ((xS52_947d *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
        if (((xS52_947d *)hh_cb)[v2].x0 && ((xS52_947d *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
    }
    if (v2 != 16) {
        v1 = ((char *)&((xE52 *)(hh_cb + 4))[v2]);
    }
    if (!v1) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
            LogMsg_1(0x1e0001, (int)"HID - Rcvd L2CAP congestion status, unknown CID: 0x%x", a0);
        }
    } else {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
            LogMsg_2(0x1e0003, (int)"HID - Rcvd L2CAP congestion status, CID: 0x%x  Cong: %d", a0, a1);
        }
        if (a1) {
            v1[1] |= 32;
            return;
        }
        v1[1] &= -33;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E745C, size 0x398. Compiles, but does not match the original code.
void hidh_l2cif_data_ind(int a0, void *a1) {
    char *v1 = 0;
    unsigned char v2 = 0;
    unsigned short t1 = *(unsigned short *)((char *)a1 + 0x4);
    int i;
    for (i = 0; i < 4; i++) {
        if (((xS52_947d *)hh_cb)[v2].x0 && ((xS52_947d *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
        if (((xS52_947d *)hh_cb)[v2].x0 && ((xS52_947d *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
        if (((xS52_947d *)hh_cb)[v2].x0 && ((xS52_947d *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
        if (((xS52_947d *)hh_cb)[v2].x0 && ((xS52_947d *)hh_cb)[v2].x10) {
            if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x14 || (unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x16) {
                break;
            }
        }
        v2++;
    }
    if (v2 != 16) {
        v1 = ((char *)&((xE52 *)(hh_cb + 4))[v2]);
    }
    if (!v1) {
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 2) {
            LogMsg_1(0x1e0001, (int)"HID - Rcvd L2CAP data, unknown CID: 0x%x", a0);
        }
        GKI_freebuf(a1);
        return;
    }
    unsigned char t2 = *(unsigned char *)((char *)a1 + t1 + 0x8);
    int t3 = t2 & 15;
    (*(unsigned short *)((char *)a1 + 0x2))--;
    (*(unsigned short *)((char *)a1 + 0x4))++;
    switch ((t2 >> 4) & 15) {
    case 0:
        ((void (*)(int, int, int, int))hh_cb[208])(v2, 7, t3, 0);
        GKI_freebuf(a1);
        return;
    case 1:
        if (t3 != 5) {
            GKI_freebuf(a1);
            return;
        }
        if (*(unsigned char *)((char *)hh_cb + 0x401) >= 4) {
            LogMsg_0(0x1e0003, (int)"HID - disconnect");
            if (!((xS52_947d *)hh_cb)[v2].x14 && !((xS52_947d *)hh_cb)[v2].x16) {
                ((xS52_947d *)hh_cb)[v2].x10 = 0;
                ((void (*)(int, int, int, int))hh_cb[208])(v2, 8, 0, 0);
                GKI_freebuf(a1);
                return;
            }
            ((xS52_947d *)hh_cb)[v2].x10 = 5;
            if (((xS52_947d *)hh_cb)[v2].x16) {
                L2CA_DisconnectReq(((xS52_947d *)hh_cb)[v2].x16);
                if (((xS52_947d *)hh_cb)[v2].x14) {
                    L2CA_DisconnectReq(((xS52_947d *)hh_cb)[v2].x14);
                    ((void (*)(int, int, int, int))hh_cb[208])(v2, 8, 0, 0);
                    GKI_freebuf(a1);
                    return;
                }
                ((void (*)(int, int, int, int))hh_cb[208])(v2, 8, 0, 0);
                GKI_freebuf(a1);
                return;
            }
            if (((xS52_947d *)hh_cb)[v2].x14) {
                L2CA_DisconnectReq(((xS52_947d *)hh_cb)[v2].x14);
                ((void (*)(int, int, int, int))hh_cb[208])(v2, 8, 0, 0);
                GKI_freebuf(a1);
                return;
            }
            ((void (*)(int, int, int, int))hh_cb[208])(v2, 8, 0, 0);
            GKI_freebuf(a1);
            return;
        }
        if (!((xS52_947d *)hh_cb)[v2].x14 && !((xS52_947d *)hh_cb)[v2].x16) {
            ((xS52_947d *)hh_cb)[v2].x10 = 0;
            ((void (*)(int, int, int, int))hh_cb[208])(v2, 8, 0, 0);
            GKI_freebuf(a1);
            return;
        }
        ((xS52_947d *)hh_cb)[v2].x10 = 5;
        if (((xS52_947d *)hh_cb)[v2].x16) {
            L2CA_DisconnectReq(((xS52_947d *)hh_cb)[v2].x16);
            if (((xS52_947d *)hh_cb)[v2].x14) {
                L2CA_DisconnectReq(((xS52_947d *)hh_cb)[v2].x14);
                ((void (*)(int, int, int, int))hh_cb[208])(v2, 8, 0, 0);
                GKI_freebuf(a1);
                return;
            }
            ((void (*)(int, int, int, int))hh_cb[208])(v2, 8, 0, 0);
            GKI_freebuf(a1);
            return;
        }
        if (((xS52_947d *)hh_cb)[v2].x14) {
            L2CA_DisconnectReq(((xS52_947d *)hh_cb)[v2].x14);
            ((void (*)(int, int, int, int))hh_cb[208])(v2, 8, 0, 0);
            GKI_freebuf(a1);
            return;
        }
        ((void (*)(int, int, int, int))hh_cb[208])(v2, 8, 0, 0);
        GKI_freebuf(a1);
        return;
    case 10:
        if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x16) {
            ((void (*)())hh_cb[208])();
            return;
        }
        ((void (*)())hh_cb[208])();
        return;
    case 11:
        if ((unsigned int)a0 == ((xS52_947d *)hh_cb)[v2].x16) {
            ((void (*)())hh_cb[208])();
            return;
        }
        ((void (*)())hh_cb[208])();
        return;
    default:
        GKI_freebuf(a1);
        return;
    }
}
#endif

// 0x802E77F4, size 0x29C, TODO: hidh_conn_snd_data
// 0x802E7A90, size 0xFC, TODO: hidh_conn_initiate
// 0x802E7B8C, size 0x2C
void hidh_conn_dereg(void) {
    L2CA_Deregister(17);
    L2CA_Deregister(19);
}
