// btm_sco.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
int BTM_RemoveSco(int a0);
typedef struct xE52 { char b[52]; } xE52;
void GKI_freebuf(void *);
extern int btm_cb[];
int btsnd_hcic_disconnect(int, int);
int memcmp(const void *, const void *, unsigned long);
#ifdef NON_MATCHING
int BTM_ChangeEScoLinkParms(int a0, void *a1);
void btm_esco_conn_rsp(int a0, int a1, int a2, void *a3);
typedef struct xS52_17e4 { char p0[8]; unsigned short x8; char pa[2]; unsigned char xc; unsigned char xd; char pe[2]; int x10; char p14[26]; unsigned char x2e; char p2f[5]; } xS52_17e4;
typedef struct xS52_8e7a { char p0[8]; unsigned short x8; unsigned short xa; char pc[4]; int x10; char p14[16]; unsigned short x24; unsigned short x26; char p28[7]; unsigned char x2f; unsigned char x30; char p31[3]; } xS52_8e7a;
typedef struct xS52_e303 { void (*x0)(int); void (*x4)(int); unsigned short x8; unsigned short xa; char pc[1]; unsigned char xd; char pe[14]; unsigned short x1c; char p1e[2]; unsigned short x20; unsigned char x22; char p23[1]; unsigned short x24; unsigned short x26; unsigned short x28; unsigned short x2a; unsigned short x2c; unsigned char x2e; char p2f[1]; unsigned short x30; char p32[2]; } xS52_e303;
typedef struct xS52_f612 { int x0; int x4; char p8[2]; unsigned short xa; unsigned short xc; char pe[38]; } xS52_f612;
int BTM_GetHCIConnHandle(int);
void *GKI_getpoolbuf(int);
void LogMsg_0(int, int);
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
void LogMsg_6(int, int, int, int, int, int, int, int);
void btm_chg_all_acl_pkt_types(int);
extern int btm_esco_defaults[];
void btsnd_hcic_accept_conn(void *, void *, int);
void btsnd_hcic_accept_esco_conn(void *, void *, int, int, int, int, int, int);
int btsnd_hcic_add_SCO_conn(int, int);
int btsnd_hcic_change_conn_type(int, int);
void btsnd_hcic_reject_conn(void *, void *, int);
void btsnd_hcic_reject_esco_conn(void *, void *, int);
int btsnd_hcic_setup_esco_conn(int, int, int, int, int, int, int);
void *memcpy(void *, const void *, unsigned long);
#endif

#ifdef NON_MATCHING
// 0x802DBE08, size 0x44. Compiles, but does not match the original code.
void btm_sco_init(void) {
    int t1 = btm_esco_defaults[0];
    int t2 = btm_esco_defaults[1];
    int t3 = btm_esco_defaults[2];
    int t4 = btm_esco_defaults[3];
    *(unsigned short *)((char *)btm_cb + 0x18f6) = 65535;
    btm_cb[1598] = t1;
    btm_cb[1599] = t2;
    btm_cb[1600] = t3;
    btm_cb[1601] = t4;
    *(unsigned char *)((char *)btm_cb + 0x1909) = 2;
}
#endif

#ifdef NON_MATCHING
// 0x802DBE4C, size 0x1DC. Compiles, but does not match the original code.
void btm_esco_conn_rsp(int a0, int a1, int a2, void *a3) {
    char *v1 = 0;
    void *t1 = GKI_getpoolbuf(2);
    if (!t1) {
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 1) {
            LogMsg_0(0xd0000, (int)"btm_esco_conn_rsp -> No Resources");
        }
    } else {
        if ((unsigned int)a0 < 3) {
            v1 = ((char *)&((xE52 *)(btm_cb + 1557))[a0]);
        }
        if (a1) {
            if (v1) {
                *(unsigned short *)((char *)v1 + 0x8) = (__cntlzw(*(unsigned short *)((char *)v1 + 0x8) - 2) >> 5) & 65535;
            }
            if (!!*(unsigned char *)((char *)btm_cb + 0x1908)) {
                btsnd_hcic_reject_esco_conn(t1, (void *)a2, a1);
                return;
            }
            btsnd_hcic_reject_conn(t1, (void *)a2, a1);
            return;
        }
        btm_chg_all_acl_pkt_types(1);
        *(unsigned short *)((char *)v1 + 0x8) = 3;
        if (*(unsigned char *)((char *)btm_cb + 0x1908) && v1[46] == 2) {
            if (a3) {
                *(int *)((char *)v1 + 0x14) = *(int *)a3;
                *(int *)((char *)v1 + 0x18) = *(int *)((char *)a3 + 0x4);
                *(int *)((char *)v1 + 0x1c) = *(int *)((char *)a3 + 0x8);
                *(int *)((char *)v1 + 0x20) = *(int *)((char *)a3 + 0xc);
            }
            unsigned short t2 = *(unsigned short *)((char *)btm_cb + 0x1904);
            *(unsigned short *)((char *)v1 + 0x20) = t2;
            unsigned short t3 = *(unsigned short *)((char *)btm_cb + 0x656);
            int v2 = (t2 & t3) & 63;
            if (!((t2 & t3) & 56)) {
                v2 = (unsigned short)(v2 | 8);
            }
            if (*(unsigned char *)((char *)btm_cb + 0x636) >= 3) {
                v2 = (unsigned short)(v2 | ((t2 | t3) & 960));
            }
            btsnd_hcic_accept_esco_conn(t1, (void *)a2, *(int *)((char *)v1 + 0x14), *(int *)((char *)v1 + 0x18), *(unsigned short *)((char *)v1 + 0x1c), *(unsigned short *)((char *)v1 + 0x1e), v1[34], (unsigned short)v2);
            *(unsigned short *)((char *)v1 + 0x20) = v2;
            return;
        }
        btsnd_hcic_accept_conn(t1, (void *)a2, 0);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802DC028, size 0x18C. Compiles, but does not match the original code.
void btm_sco_chk_pend_unpark(int a0, int a1, int a2) {
    int *v1 = btm_cb + 1557;
    unsigned int v2 = 0;
    do {
        if (*(unsigned short *)((char *)v1 + 0x8) == 6 && !a2 && !a0) {
            unsigned short t1 = BTM_GetHCIConnHandle((int)(v1 + 10));
            unsigned short t2 = t1;
            if ((unsigned int)a1 == t2) {
                if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
                    LogMsg_2(0xd0002, (int)"btm_sco_chk_pend_unpark -> (e)SCO Link for ACL handle 0x%04x, Desired Type %d", t2, *(unsigned char *)((char *)btm_cb + 0x1909));
                }
                btm_chg_all_acl_pkt_types(1);
                int v6;
                if (!*(unsigned char *)((char *)btm_cb + 0x1908)) {
                    unsigned short t3 = t1;
                    int t4 = (*(unsigned short *)((char *)v1 + 0x20) & 7) << 5;
                    if (!(unsigned char)btsnd_hcic_add_SCO_conn(t3, t4)) {
                        v6 = 3;
                    } else {
                        v6 = 1;
                    }
                } else {
                    int t5 = (*(unsigned short *)((char *)v1 + 0x20) & *(unsigned short *)((char *)btm_cb + 0x656)) & 63;
                    unsigned short v4;
                    if (*(unsigned char *)((char *)btm_cb + 0x636) >= 3) {
                        v4 = (unsigned short)(t5 | ((*(unsigned short *)((char *)v1 + 0x20) | *(unsigned short *)((char *)btm_cb + 0x656)) & 960));
                    } else {
                        v4 = t5;
                    }
                    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
                        LogMsg_6(0xd0002, (int)"      txbw 0x%x, rxbw 0x%x, lat 0x%x, voice 0x%x, retrans 0x%02x, pkt 0x%04x", v1[5], v1[6], *(unsigned short *)((char *)v1 + 0x1c), *(unsigned short *)((char *)v1 + 0x1e), *(unsigned char *)((char *)v1 + 0x22), v4);
                    }
                    int t6 = v1[5];
                    unsigned short t7 = t1;
                    int t8 = v1[6];
                    unsigned short t9 = *(unsigned short *)((char *)v1 + 0x1c);
                    unsigned short t10 = *(unsigned short *)((char *)v1 + 0x1e);
                    unsigned char t11 = *(unsigned char *)((char *)v1 + 0x22);
                    if (!(unsigned char)btsnd_hcic_setup_esco_conn(t7, t6, t8, t9, t10, t11, v4)) {
                        v6 = 3;
                    } else {
                        *(unsigned short *)((char *)v1 + 0x20) = v4;
                        v6 = 1;
                    }
                }
                if ((unsigned int)v6 == 1) {
                    *(unsigned short *)((char *)v1 + 0x8) = 3;
                }
            }
        }
        unsigned int t12 = v2 + 1;
        v1 += 13;
        v2 = t12;
    } while (v2 < 3);
}
#endif

#ifdef NON_MATCHING
// 0x802DC1B4, size 0x1E0. Compiles, but does not match the original code.
void btm_sco_conn_req(int a0, int a1, int a2) {
    int tmp1;
    int tmp2[3];
    for (unsigned int v3 = 0; v3 < 3; v3++) {
        unsigned short t1 = ((xS52_17e4 *)(btm_cb + 1557))[v3].x8;
        if (t1 == 1 && ((xS52_17e4 *)(btm_cb + 1557))[v3].xd) {
            if (!memcmp((const void *)((char *)&((xE52 *)(btm_cb + 1557 + 10))[v3]), (const void *)a0, 6)) {
                ((xS52_17e4 *)(btm_cb + 1557))[v3].xd = 1;
                ((xS52_17e4 *)(btm_cb + 1557))[v3].x2e = a2;
                memcpy((void *)((char *)&((xE52 *)(btm_cb + 1557 + 10))[v3]), (const void *)a0, 6);
                if (!((xS52_17e4 *)(btm_cb + 1557))[v3].x10) {
                    btm_esco_conn_rsp((unsigned short)v3, 0, a0, 0);
                    return;
                }
                memcpy((void *)((char *)&tmp1 + 0x2), (const void *)a0, 6);
                memcpy(tmp2, (const void *)a1, 3);
                *(unsigned char *)((char *)tmp2 + 0x3) = a2;
                ((xS52_17e4 *)(btm_cb + 1557))[v3].x8 = 2;
                *((unsigned short *)&tmp1) = v3;
                (*(void (**)(int, int *))((char *)&((xE52 *)(btm_cb + 1557))[v3] + 0x10))(2, &tmp1);
                return;
            }
        } else if (t1 == 3) {
            if (!memcmp((const void *)((char *)&((xE52 *)(btm_cb + 1557 + 10))[v3]), (const void *)a0, 6)) {
                ((xS52_17e4 *)(btm_cb + 1557))[v3].xd = 1;
                ((xS52_17e4 *)(btm_cb + 1557))[v3].x2e = a2;
                memcpy((void *)((char *)&((xE52 *)(btm_cb + 1557 + 10))[v3]), (const void *)a0, 6);
                if (!((xS52_17e4 *)(btm_cb + 1557))[v3].x10) {
                    btm_esco_conn_rsp((unsigned short)v3, 0, a0, 0);
                    return;
                }
                memcpy((void *)((char *)&tmp1 + 0x2), (const void *)a0, 6);
                memcpy(tmp2, (const void *)a1, 3);
                *(unsigned char *)((char *)tmp2 + 0x3) = a2;
                ((xS52_17e4 *)(btm_cb + 1557))[v3].x8 = 2;
                *((unsigned short *)&tmp1) = v3;
                (*(void (**)(int, int *))((char *)&((xE52 *)(btm_cb + 1557))[v3] + 0x10))(2, &tmp1);
                return;
            }
        }
    }
    if (btm_cb[1556]) {
        int v4;
        for (v4 = 0; v4 < 3; v4++) {
            if (!((xS52_17e4 *)(btm_cb + 1557))[v4].x8) {
                ((xS52_17e4 *)(btm_cb + 1557))[v4].xc = 0;
                ((xS52_17e4 *)(btm_cb + 1557))[v4].x8 = 1;
                ((xS52_17e4 *)(btm_cb + 1557))[v4].x2e = a2;
                memcpy((void *)((char *)&((xE52 *)(btm_cb + 1557 + 10))[v4]), (const void *)a0, 6);
                ((xS52_17e4 *)(btm_cb + 1557))[v4].xd = 1;
                break;
            }
        }
        if ((unsigned short)v4 < 3) {
            ((void (*)())btm_cb[1556])();
            return;
        }
    }
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 2) {
        LogMsg_0(0xd0001, (int)"btm_sco_conn_req: No one wants this SCO connection; rejecting it");
    }
    btm_esco_conn_rsp(3, 13, a0, 0);
}
#endif

#ifdef NON_MATCHING
// 0x802DC394, size 0x1A0. Compiles, but does not match the original code.
void btm_sco_connected(int a0, int a1, int a2, void *a3) {
    int tmp1[2];
    *(unsigned short *)((char *)btm_cb + 0x18f6) = a0;
    int v2 = 0;
    for (unsigned int v3 = 0; v3 < 3; v3++) {
        unsigned short t1 = ((xS52_e303 *)(btm_cb + 1557))[v3].x8;
        if ((unsigned short)(t1 + 0x10000 - 1) <= 2 && ((xS52_e303 *)(btm_cb + 1557))[v3].xd) {
            if (!a1 || !memcmp((const void *)((char *)&((xE52 *)(btm_cb + 1557 + 10))[v3]), (const void *)a1, 6)) {
                if (a0) {
                    if (t1 == 3) {
                        if ((unsigned int)a0 != 35) {
                            ((xS52_e303 *)(btm_cb + 1557))[v3].x8 = 0;
                            (((xS52_e303 *)(btm_cb + 1557))[v3].x4)((unsigned short)v3);
                            break;
                        }
                        break;
                    }
                    ((xS52_e303 *)(btm_cb + 1557))[v3].x8 = 1;
                    break;
                }
                if (t1 == 1) {
                    v2 = 1;
                }
                ((xS52_e303 *)(btm_cb + 1557))[v3].x8 = 4;
                ((xS52_e303 *)(btm_cb + 1557))[v3].xa = a2;
                if (!*(unsigned char *)((char *)btm_cb + 0x1908)) {
                    ((xS52_e303 *)(btm_cb + 1557))[v3].x2e = 0;
                    if (v2) {
                        *(unsigned short *)((char *)tmp1 + 0x2) = ((xS52_e303 *)(btm_cb + 1557))[v3].x20;
                        *(unsigned short *)tmp1 = ((xS52_e303 *)(btm_cb + 1557))[v3].x1c;
                        *(unsigned char *)((char *)tmp1 + 0x4) = ((xS52_e303 *)(btm_cb + 1557))[v3].x22;
                        BTM_ChangeEScoLinkParms((unsigned short)v3, tmp1);
                    }
                } else if (a3) {
                    unsigned short t2 = *(unsigned short *)((char *)a3 + 0x2);
                    ((xS52_e303 *)(btm_cb + 1557))[v3].x24 = *(unsigned short *)a3;
                    ((xS52_e303 *)(btm_cb + 1557))[v3].x26 = t2;
                    unsigned short t3 = *(unsigned short *)((char *)a3 + 0x6);
                    ((xS52_e303 *)(btm_cb + 1557))[v3].x28 = *(unsigned short *)((char *)a3 + 0x4);
                    ((xS52_e303 *)(btm_cb + 1557))[v3].x2a = t3;
                    ((xS52_e303 *)(btm_cb + 1557))[v3].x2c = *(unsigned short *)((char *)a3 + 0x8);
                    *(unsigned short *)((char *)&((xE52 *)(btm_cb + 1557))[v3] + 0x2e) = *(unsigned short *)((char *)a3 + 0xa);
                    ((xS52_e303 *)(btm_cb + 1557))[v3].x30 = *(unsigned short *)((char *)a3 + 0xc);
                }
                (((xS52_e303 *)(btm_cb + 1557))[v3].x0)((unsigned short)v3);
                break;
            }
        }
    }
}
#endif

// 0x802DC534, size 0xB8
int BTM_RemoveSco(int a0) {
    xE52 *t1 = (xE52 *)btm_cb;
    unsigned short *t2 = (unsigned short *)((char *)(t1 + a0) + 0x185c);
    unsigned short t3;
    unsigned short *t4 = (unsigned short *)((char *)(t1 + a0) + 0x185e);
    if ((unsigned int)a0 >= 3 || !(t3 = *t2)) {
        return 7;
    }
    if (*t4 == 65535 || t3 == 6) {
        *t4 = 65535;
        *(int *)((char *)(t1 + a0) + 0x1864) = *t2 = 0;
        return 0;
    }
    *t2 = 5;
    if (!(unsigned char)btsnd_hcic_disconnect(*(unsigned short *)t4, 19)) {
        *t2 = t3;
        return 3;
    }
    return 1;
}

// 0x802DC5EC, size 0x84
void btm_remove_sco_links(int a0) {
    unsigned int v1 = 0;
    int *v2 = btm_cb + 1557;
    do {
        if (*(unsigned char *)((char *)v2 + 0xd)) {
            if (!memcmp(v2 + 10, (const void *)a0, 6)) {
                BTM_RemoveSco((unsigned short)v1);
            }
        }
        unsigned int t1 = v1 + 1;
        v1 = t1;
        v2 += 13;
    } while (v1 < 3);
}

// 0x802DC670, size 0x114, TODO: btm_sco_removed
#ifdef NON_MATCHING
// 0x802DC784, size 0xB4. Compiles, but does not match the original code.
void btm_sco_acl_removed(int a0) {
    unsigned int v1 = 0;
    int *v2 = btm_cb + 1557;
    do {
        if (*(unsigned short *)((char *)v2 + 0x8)) {
            if (a0) {
                if (!memcmp(v2 + 10, (const void *)a0, 6) && *(unsigned char *)((char *)v2 + 0xd)) {
                    *(unsigned short *)((char *)v2 + 0x8) = 0;
                    v2[4] = 0;
                    ((void (*)(int))v2[1])((unsigned short)v1);
                }
            } else {
                *(unsigned short *)((char *)v2 + 0x8) = 0;
                v2[4] = 0;
                ((void (*)(int))v2[1])((unsigned short)v1);
            }
        }
        v1 = v1 + 1;
        v2 += 13;
    } while (v1 < 3);
}
#endif

// 0x802DC838, size 0x4
void btm_route_sco_data(int a0) {
    GKI_freebuf((void *)a0);
}

#ifdef NON_MATCHING
// 0x802DC83C, size 0x1A8. Compiles, but does not match the original code.
int BTM_ChangeEScoLinkParms(int a0, void *a1) {
    if ((unsigned int)a0 >= 3 || *(unsigned short *)((char *)&((xE52 *)btm_cb)[a0] + 0x185c) != 4) {
        return 6;
    }
    if (*(unsigned char *)((char *)&((xE52 *)btm_cb)[a0] + 0x1882) && *(unsigned char *)((char *)btm_cb + 0x1908)) {
        int v1 = (*(unsigned short *)((char *)a1 + 0x2) & *(unsigned short *)((char *)btm_cb + 0x656)) & 63;
        if (*(unsigned char *)((char *)btm_cb + 0x636) >= 3) {
            v1 = (unsigned short)(v1 | ((*(unsigned short *)((char *)a1 + 0x2) | *(unsigned short *)((char *)btm_cb + 0x656)) & 960));
        }
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
            LogMsg_1(0xd0002, (int)"BTM_ChangeEScoLinkParms -> eSCO Link for handle 0x%04x", *(unsigned short *)((char *)&((xE52 *)btm_cb)[a0] + 0x185e));
        }
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
            LogMsg_6(0xd0002, (int)"      txbw 0x%x, rxbw 0x%x, lat 0x%x, voice 0x%x, retrans 0x%02x, pkt 0x%04x", ((xS52_f612 *)(btm_cb + 1562))[a0].x0, ((xS52_f612 *)(btm_cb + 1562))[a0].x4, *(unsigned short *)a1, ((xS52_f612 *)(btm_cb + 1562))[a0].xa, *(unsigned char *)((char *)a1 + 0x4), (unsigned short)v1);
        }
        unsigned short t1 = *(unsigned short *)((char *)&((xE52 *)btm_cb)[a0] + 0x185e);
        int t2 = ((xS52_f612 *)(btm_cb + 1562))[a0].x0;
        int t3 = ((xS52_f612 *)(btm_cb + 1562))[a0].x4;
        unsigned short t4 = *(unsigned short *)a1;
        unsigned short t5 = ((xS52_f612 *)(btm_cb + 1562))[a0].xa;
        unsigned char t6 = *(unsigned char *)((char *)a1 + 0x4);
        unsigned char t7 = btsnd_hcic_setup_esco_conn(t1, t2, t3, t4, t5, t6, (unsigned short)v1);
        if (!t7) {
            return 3;
        }
        *(unsigned short *)((char *)a1 + 0x2) = v1;
    } else {
        unsigned short t8 = *(unsigned short *)((char *)a1 + 0x2);
        ((xS52_f612 *)(btm_cb + 1562))[a0].xc = t8 & (*(unsigned short *)((char *)btm_cb + 0x656) & 7);
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
            LogMsg_2(0xd0002, (int)"BTM_ChangeEScoLinkParms -> SCO Link for handle 0x%04x, pkt 0x%04x", *(unsigned short *)((char *)&((xE52 *)btm_cb)[a0] + 0x185e), ((xS52_f612 *)(btm_cb + 1562))[a0].xc);
        }
        unsigned short t9 = *(unsigned short *)((char *)&((xE52 *)btm_cb)[a0] + 0x185e);
        int t10 = (((xS52_f612 *)(btm_cb + 1562))[a0].xc & 7) << 5;
        unsigned char t11 = btsnd_hcic_change_conn_type(t9, t10);
        if (!t11) {
            return 3;
        }
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x802DC9E4, size 0x104. Compiles, but does not match the original code.
void btm_esco_proc_conn_chg(int a0, int a1, int a2, int a3, int a4, int a5) {
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
        LogMsg_2(0xd0003, (int)"btm_esco_proc_conn_chg -> handle 0x%04x, status 0x%02x", a1, a0);
    }
    for (int v3 = 0; v3 < 3; v3++) {
        if (((xS52_8e7a *)(btm_cb + 1557))[v3].x8 == 4 && (unsigned int)a1 == ((xS52_8e7a *)(btm_cb + 1557))[v3].xa) {
            if (!((xS52_8e7a *)(btm_cb + 1557))[v3].x10) {
                break;
            }
            int loc_c[1];
            memcpy((void *)((char *)loc_c + 0x2), (const void *)((char *)&((xE52 *)(btm_cb + 1557 + 10))[v3]), 6);
            ((xS52_8e7a *)(btm_cb + 1557))[v3].x24 = a4;
            ((xS52_8e7a *)(btm_cb + 1557))[v3].x26 = a5;
            ((xS52_8e7a *)(btm_cb + 1557))[v3].x2f = a2;
            ((xS52_8e7a *)(btm_cb + 1557))[v3].x30 = a3;
            char loc_14[44];
            loc_14[0] = a0;
            int tmp1;
            *((unsigned short *)&tmp1) = v3;
            *(unsigned short *)((char *)&tmp1 + 0x2) = a4;
            *(unsigned short *)loc_c = a5;
            loc_14[1] = a2;
            loc_14[2] = a3;
            (*(void (**)(int, int *))((char *)&((xE52 *)(btm_cb + 1557))[v3] + 0x10))(1, &tmp1);
            break;
        }
    }
}
#endif

// 0x802DCAE8, size 0x70
int btm_is_sco_active(int a0) {
    char *t1 = (char *)btm_cb;
    if ((unsigned int)a0 == *(unsigned short *)(t1 + 0x185e) && *(unsigned short *)(t1 + 0x185c) == 4) {
        return 1;
    } else if ((unsigned int)a0 == *(unsigned short *)(t1 + 0x1892) && *(unsigned short *)(t1 + 0x1890) == 4) {
        return 1;
    } else if ((unsigned int)a0 == *(unsigned short *)(t1 + 0x18c6) && *(unsigned short *)(t1 + 0x18c4) == 4) {
        return 1;
    } else {
        return 0;
    }
}

#ifdef NON_MATCHING
// 0x802DCB58, size 0x60. Compiles, but does not match the original code.
int btm_num_sco_links_active(void) {
    int v2 = 0;
    if ((int)*(unsigned short *)((char *)btm_cb + 0x185c) < 7 && (int)*(unsigned short *)((char *)btm_cb + 0x185c) >= 2) {
        v2 = 1;
    }
    int v4;
    if ((int)*(unsigned short *)((char *)btm_cb + 0x1890) < 7) {
        if ((int)*(unsigned short *)((char *)btm_cb + 0x1890) < 2) {
            v4 = v2;
        } else {
            v4 = v2 + 1;
        }
    } else {
        v4 = v2;
    }
    if ((int)*(unsigned short *)((char *)btm_cb + 0x18c4) < 7) {
        if ((int)*(unsigned short *)((char *)btm_cb + 0x18c4) >= 2) {
            return v4 + 1;
        }
        return v4;
    }
    return v4;
}
#endif

// 0x802DCBB8, size 0x88
int btm_is_sco_active_by_bdaddr(int a0) {
    unsigned int v2;
    void *v1;
    int t2;
    v1 = (void *)(btm_cb + 1557);
    for (v2 = 0; v2 < 3; v2++) {
        t2 = memcmp((const void *)((char *)v1 + 0x28), (const void *)a0, 6);
        if (!t2 && *(unsigned short *)((char *)v1 + 0x8) == 4) {
            return 1;
        }
        v1 = (void *)((char *)v1 + 0x34);
    }
    return 0;
}
