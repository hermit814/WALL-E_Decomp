// btm_pm.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
typedef struct xE34 { char b[34]; } xE34;
extern int btm_cb[];
int memcmp(const void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#ifdef NON_MATCHING
int btm_pm_compare_modes(void *a0, void *a1, void *a2);
int btm_pm_get_set_mode(int a0, void *a1, void *a2, void *a3);
int btm_pm_snd_md_req(int a0, int a1, int a2);
typedef struct xE10 { char b[10]; } xE10;
typedef struct xE284 { char b[284]; } xE284;
typedef struct xE8 { char b[8]; } xE8;
typedef struct xS10_8c4d { char p0[8]; unsigned char x8; char p9[1]; } xS10_8c4d;
typedef struct xS284_7551 { char p0[52]; unsigned short x34; char p36[230]; } xS284_7551;
typedef struct xS284_c43e { char p0[281]; unsigned char x119; char p11a[2]; } xS284_c43e;
typedef struct xS284_f9dd { char p0[52]; unsigned short x34; unsigned short x36; unsigned short x38; char p3a[226]; } xS284_f9dd;
typedef struct xS34_0c74 { char p0[8]; unsigned char x8; char p9[25]; } xS34_0c74;
typedef struct xS34_5acd { char p0[30]; unsigned short x1e; unsigned char x20; unsigned char x21; } xS34_5acd;
void *BTM_ReadLocalFeatures(void);
void GKI_freebuf(void *);
void *GKI_getpoolbuf(int);
void LogMsg_2(int, int, int, int);
void *btm_find_dev(int);
int btm_handle_to_acl_index(int);
int btm_num_sco_links_active(void);
extern int btm_pm_md_comp_matrix[];
extern const int btm_pm_mode_msk;
extern const int btm_pm_mode_off;
int btsnd_hcic_change_conn_type(int, int);
int btsnd_hcic_exit_park_mode(void *, int);
int btsnd_hcic_exit_sniff_mode(void *, int);
int btsnd_hcic_hold_mode(void *, int, int, int);
int btsnd_hcic_park_mode(void *, int, int, int);
int btsnd_hcic_set_conn_encrypt(int, int);
int btsnd_hcic_sniff_mode(void *, int, int, int, int, int);
int btsnd_hcic_switch_role(void *, int);
#endif

#ifdef NON_MATCHING
// 0x802DB174, size 0xBC. Compiles, but does not match the original code.
int BTM_PmRegister(int a0, void *a1, int a2) {
    if (a0 & 4) {
        if (*(unsigned char *)a1 >= 2) {
            return 5;
        }
        *(unsigned char *)((char *)&((xE8 *)btm_cb)[*(unsigned char *)a1 & 255] + 0x558) = 0;
        return 0;
    }
    for (int v1 = 0; v1 < 2; v1++) {
        if (!*(unsigned char *)((char *)&((xE8 *)btm_cb)[v1] + 0x558)) {
            if (a0 & 2) {
                if (!a2) {
                    return 5;
                }
                *(int *)((char *)&((xE8 *)btm_cb)[v1] + 0x554) = a2;
                *(unsigned char *)((char *)&((xE8 *)btm_cb)[v1] + 0x558) = a0;
                *(unsigned char *)a1 = v1;
                return 0;
            }
            *(unsigned char *)((char *)&((xE8 *)btm_cb)[v1] + 0x558) = a0;
            *(unsigned char *)a1 = v1;
            return 0;
        }
    }
    return 3;
}
#endif

#ifdef NON_MATCHING
// 0x802DB230, size 0x1D0. Compiles, but does not match the original code.
int BTM_SetPowerMode(int a0, int a1, void *a2) {
    unsigned char t7;
    int v1 = a0;
    if ((unsigned int)a0 >= 2) {
        v1 = 128;
    }
    if (!a2) {
        return 5;
    }
    int t1 = *(unsigned char *)((char *)a2 + 0x8) & -17;
    unsigned int v2;
    for (v2 = 0; v2 < 4; v2++) {
        if (((xS284_c43e *)(btm_cb + 13))[v2].x119 && !memcmp((const void *)((char *)&((xE284 *)(btm_cb + 13 + 2))[v2]), (const void *)a1, 6)) {
            break;
        }
    }
    if ((unsigned char)v2 == 4) {
        return 7;
    }
    unsigned char t2 = (unsigned char)t1;
    if (t2) {
        int t3 = t2 - 1;
        void *t4 = BTM_ReadLocalFeatures();
        if (!(((unsigned char *)&btm_pm_mode_msk)[t3] & ((unsigned char *)t4)[((unsigned char *)&btm_pm_mode_off)[t3]])) {
            return 4;
        }
    }
    if ((unsigned char)t1 == (unsigned int)((xS34_5acd *)(btm_cb + 307))[(unsigned char)v2].x20) {
        if (!(unsigned char)t1) {
            return 0;
        }
        if (*(unsigned short *)a2 >= (unsigned int)((xS34_5acd *)(btm_cb + 307))[(unsigned char)v2].x1e && *(unsigned short *)((char *)a2 + 0x2) <= (unsigned int)((xS34_5acd *)(btm_cb + 307))[(unsigned char)v2].x1e) {
            return 0;
        }
    }
    if ((unsigned int)v1 != 128 && *(unsigned char *)((char *)&((xE8 *)btm_cb)[v1 & 255] + 0x558) & 1) {
        unsigned short t5 = *(unsigned short *)((char *)a2 + 0x2);
        *(unsigned short *)((v1 * 10) + (int)((char *)&((xE34 *)(btm_cb + 307))[(unsigned char)v2])) = *(unsigned short *)a2;
        *(unsigned short *)((char *)((v1 * 10) + (int)((char *)&((xE34 *)(btm_cb + 307))[(unsigned char)v2])) + 0x2) = t5;
        unsigned short t6 = *(unsigned short *)((char *)a2 + 0x6);
        *(unsigned short *)((char *)((v1 * 10) + (int)((char *)&((xE34 *)(btm_cb + 307))[(unsigned char)v2])) + 0x4) = *(unsigned short *)((char *)a2 + 0x4);
        *(unsigned short *)((char *)((v1 * 10) + (int)((char *)&((xE34 *)(btm_cb + 307))[(unsigned char)v2])) + 0x6) = t6;
        *(unsigned short *)((char *)((v1 * 10) + (int)((char *)&((xE34 *)(btm_cb + 307))[(unsigned char)v2])) + 0x8) = *(unsigned short *)((char *)a2 + 0x8);
        ((xS34_5acd *)(btm_cb + 307))[(unsigned char)v2].x21 = 1;
    }
    switch (((xS34_5acd *)(btm_cb + 307))[(unsigned char)v2].x20) {
    default: {
        t7 = *(unsigned char *)((char *)btm_cb + 0x564);
        if (t7 != 4) {
            break;
        }
        case 1:
        case 4:
            return 13;
        }
        if (t7 != 4 && *(unsigned char *)((char *)btm_cb + 0x564) == 4) {
            return btm_pm_snd_md_req(v1, (unsigned char)v2, (int)a2);
        }
        return 13;
        }
        return btm_pm_snd_md_req(v1, (unsigned char)v2, (int)a2);
}
#endif

// 0x802DB400, size 0xB8
int BTM_ReadPowerMode(unsigned short a0, void *a1) {
    unsigned int v2;
    int *v1 = btm_cb + 13;
    for (v2 = 0; v2 < 4; v2++) {
        if (*(unsigned char *)((char *)v1 + 0x119)) {
            if (!memcmp(v1 + 2, (const void *)a0, 6)) {
                break;
            }
        }
        v1 += 71;
    }
    int t2 = (unsigned char)v2;
    if (t2 == 4) {
        return 7;
    }
    *(unsigned char *)a1 = *(unsigned char *)((char *)((xE34 *)btm_cb + t2) + 0x4ec);
    return 0;
}

#ifdef NON_MATCHING
// 0x802DB4B8, size 0x78. Compiles, but does not match the original code.
int btm_pm_reset(void) {
    int v1 = 0;
    if (*(unsigned char *)((char *)btm_cb + 0x565) != 128 && *(unsigned char *)((char *)&((xE8 *)btm_cb)[*(unsigned char *)((char *)btm_cb + 0x565) & 255] + 0x558) & 2) {
        v1 = *(int *)((char *)&((xE8 *)btm_cb)[*(unsigned char *)((char *)btm_cb + 0x565) & 255] + 0x554);
    }
    *(unsigned char *)((char *)btm_cb + 0x558) = 0;
    *(unsigned char *)((char *)btm_cb + 0x564) = 4;
    *(unsigned char *)((char *)btm_cb + 0x560) = 0;
    if (!v1) {
        return (int)btm_cb;
    }
    return ((int (*)(int, int, int, int))v1)((int)((char *)&((xE284 *)(btm_cb + 15))[4]), 5, 12, 0);
}
#endif

// 0x802DB530, size 0x50
void btm_pm_sm_alloc(int a0) {
    memset((void *)((char *)&((xE34 *)(btm_cb + 307))[a0]), 0, 34);
    *(unsigned char *)((char *)&((xE34 *)(btm_cb + 307))[a0] + 0x20) = 0;
}

#ifdef NON_MATCHING
// 0x802DB580, size 0x21C. Compiles, but does not match the original code.
int btm_pm_compare_modes(void *a0, void *a1, void *a2) {
    if (!a0) {
        unsigned short t1 = *(unsigned short *)((char *)a1 + 0x2);
        *(unsigned short *)a2 = *(unsigned short *)a1;
        *(unsigned short *)((char *)a2 + 0x2) = t1;
        unsigned short t2 = *(unsigned short *)((char *)a1 + 0x6);
        *(unsigned short *)((char *)a2 + 0x4) = *(unsigned short *)((char *)a1 + 0x4);
        *(unsigned short *)((char *)a2 + 0x6) = t2;
        *(unsigned short *)((char *)a2 + 0x8) = *(unsigned short *)((char *)a1 + 0x8);
        return (int)a1;
    } else {
        unsigned char t3 = *(unsigned char *)((char *)a1 + 0x8);
        if (t3 && *(unsigned char *)((char *)a0 + 0x8)) {
            if (*(unsigned char *)((char *)a0 + 0x8) & 16) {
                unsigned short t4 = *(unsigned short *)((char *)a0 + 0x2);
                *(unsigned short *)a2 = *(unsigned short *)a0;
                *(unsigned short *)((char *)a2 + 0x2) = t4;
                unsigned short t5 = *(unsigned short *)((char *)a0 + 0x6);
                *(unsigned short *)((char *)a2 + 0x4) = *(unsigned short *)((char *)a0 + 0x4);
                *(unsigned short *)((char *)a2 + 0x6) = t5;
                *(unsigned short *)((char *)a2 + 0x8) = *(unsigned short *)((char *)a0 + 0x8);
                *(unsigned char *)((char *)a2 + 0x8) = *(unsigned char *)((char *)a2 + 0x8) & -17;
                return (int)a2;
            } else {
                if (t3 & 16) {
                    unsigned short t6 = *(unsigned short *)((char *)a1 + 0x2);
                    *(unsigned short *)a2 = *(unsigned short *)a1;
                    *(unsigned short *)((char *)a2 + 0x2) = t6;
                    unsigned short t7 = *(unsigned short *)((char *)a1 + 0x6);
                    *(unsigned short *)((char *)a2 + 0x4) = *(unsigned short *)((char *)a1 + 0x4);
                    *(unsigned short *)((char *)a2 + 0x6) = t7;
                    *(unsigned short *)((char *)a2 + 0x8) = *(unsigned short *)((char *)a1 + 0x8);
                    *(unsigned char *)((char *)a2 + 0x8) = *(unsigned char *)((char *)a2 + 0x8) & -17;
                    return (int)a2;
                } else {
                    int t8 = *(unsigned char *)((char *)a0 + 0x8) - 1;
                    unsigned char t9 = ((unsigned char *)btm_pm_md_comp_matrix)[(unsigned char)(t3 + ((t8 << 2) - t8) - 1)];
                    if ((int)t9 != 2) {
                        if ((int)t9 < 2) {
                            if ((int)t9 >= 1) {
                                unsigned short t10 = *(unsigned short *)((char *)a0 + 0x2);
                                *(unsigned short *)a2 = *(unsigned short *)a0;
                                *(unsigned short *)((char *)a2 + 0x2) = t10;
                                unsigned short t11 = *(unsigned short *)((char *)a0 + 0x6);
                                *(unsigned short *)((char *)a2 + 0x4) = *(unsigned short *)((char *)a0 + 0x4);
                                *(unsigned short *)((char *)a2 + 0x6) = t11;
                                *(unsigned short *)((char *)a2 + 0x8) = *(unsigned short *)((char *)a0 + 0x8);
                                return (int)a0;
                            }
                            return 0;
                        } else {
                            if ((int)t9 < 4) {
                                *(unsigned char *)((char *)a2 + 0x8) = *(unsigned char *)((char *)a0 + 0x8);
                                unsigned short v1;
                                if (*(unsigned short *)a0 < (unsigned int)*(unsigned short *)a1) {
                                    v1 = *(unsigned short *)a0;
                                } else {
                                    v1 = *(unsigned short *)a1;
                                }
                                *(unsigned short *)a2 = v1;
                                unsigned short v2;
                                if (*(unsigned short *)((char *)a0 + 0x2) > (unsigned int)*(unsigned short *)((char *)a1 + 0x2)) {
                                    v2 = *(unsigned short *)((char *)a0 + 0x2);
                                } else {
                                    v2 = *(unsigned short *)((char *)a1 + 0x2);
                                }
                                unsigned short t12 = *(unsigned short *)a2;
                                *(unsigned short *)((char *)a2 + 0x2) = v2;
                                if (t12 >= (unsigned int)v2) {
                                    if (*(unsigned char *)((char *)a2 + 0x8) == 2) {
                                        unsigned short v3;
                                        if (*(unsigned short *)((char *)a0 + 0x4) > (unsigned int)*(unsigned short *)((char *)a1 + 0x4)) {
                                            v3 = *(unsigned short *)((char *)a0 + 0x4);
                                        } else {
                                            v3 = *(unsigned short *)((char *)a1 + 0x4);
                                        }
                                        *(unsigned short *)((char *)a2 + 0x4) = v3;
                                        unsigned short v4;
                                        if (*(unsigned short *)((char *)a0 + 0x6) > (unsigned int)*(unsigned short *)((char *)a1 + 0x6)) {
                                            v4 = *(unsigned short *)((char *)a0 + 0x6);
                                        } else {
                                            v4 = *(unsigned short *)((char *)a1 + 0x6);
                                        }
                                        *(unsigned short *)((char *)a2 + 0x6) = v4;
                                    }
                                    return (int)a2;
                                }
                                return 0;
                            } else {
                                return 0;
                            }
                        }
                    } else {
                        unsigned short t13 = *(unsigned short *)((char *)a1 + 0x2);
                        *(unsigned short *)a2 = *(unsigned short *)a1;
                        *(unsigned short *)((char *)a2 + 0x2) = t13;
                        unsigned short t14 = *(unsigned short *)((char *)a1 + 0x6);
                        *(unsigned short *)((char *)a2 + 0x4) = *(unsigned short *)((char *)a1 + 0x4);
                        *(unsigned short *)((char *)a2 + 0x6) = t14;
                        *(unsigned short *)((char *)a2 + 0x8) = *(unsigned short *)((char *)a1 + 0x8);
                        return (int)a1;
                    }
                }
            }
        } else {
            return 0;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802DB79C, size 0x160. Compiles, but does not match the original code.
int btm_pm_get_set_mode(int a0, void *a1, void *a2, void *a3) {
    void *v1 = 0;
    int v2;
    if (a2 && *(unsigned char *)((char *)a2 + 0x8) & 16) {
        *(unsigned short *)a3 = *(unsigned short *)a2;
        *(unsigned short *)((char *)a3 + 0x2) = *(unsigned short *)((char *)a2 + 0x2);
        *(unsigned short *)((char *)a3 + 0x4) = *(unsigned short *)((char *)a2 + 0x4);
        *(unsigned short *)((char *)a3 + 0x6) = *(unsigned short *)((char *)a2 + 0x6);
        *(unsigned short *)((char *)a3 + 0x8) = *(unsigned short *)((char *)a2 + 0x8);
        v2 = *(unsigned char *)((char *)a3 + 0x8) & -17;
        *(unsigned char *)((char *)a3 + 0x8) = v2;
        return v2;
    }
    int *v3 = btm_cb;
    for (int v4 = 0; v4 < 2; v4++) {
        if (*(unsigned char *)((char *)v3 + 0x558) & 1) {
            if (!((xS10_8c4d *)a1)[v4].x8) {
                return 0;
            }
            if (!btm_pm_compare_modes(v1, (void *)((char *)&((xE10 *)a1)[v4]), a3)) {
                return 0;
            }
            v1 = a3;
        }
        v3 += 2;
    }
    if (!v1) {
        if (!a2) {
            return 0;
        }
        *(unsigned short *)a3 = *(unsigned short *)a2;
        *(unsigned short *)((char *)a3 + 0x2) = *(unsigned short *)((char *)a2 + 0x2);
        *(unsigned short *)((char *)a3 + 0x4) = *(unsigned short *)((char *)a2 + 0x4);
        *(unsigned short *)((char *)a3 + 0x6) = *(unsigned short *)((char *)a2 + 0x6);
        *(unsigned short *)((char *)a3 + 0x8) = *(unsigned short *)((char *)a2 + 0x8);
    } else if ((unsigned int)a0 == 128) {
        if (btm_pm_compare_modes(a2, v1, a3)) {
        }
        return *(unsigned char *)((char *)a3 + 0x8);
        }
        return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802DB8FC, size 0x234. Compiles, but does not match the original code.
int btm_pm_snd_md_req(int a0, int a1, int a2) {
    int tmp1[6];
    int v2 = 0;
    int t1 = btm_pm_get_set_mode(a0, (void *)((char *)&((xE34 *)(btm_cb + 307))[a1]), (void *)a2, tmp1);
    *(unsigned char *)((char *)tmp1 + 0x8) = t1;
    if (((xS34_5acd *)(btm_cb + 307))[a1].x20 == (unsigned int)(unsigned char)t1) {
        if (!(unsigned char)t1) {
            return 13;
        }
        if (*(unsigned short *)tmp1 >= (unsigned int)((xS34_5acd *)(btm_cb + 307))[a1].x1e && *(unsigned short *)((char *)tmp1 + 0x2) <= (unsigned int)((xS34_5acd *)(btm_cb + 307))[a1].x1e) {
            return 13;
        }
        v2 = 1;
    }
    ((xS34_5acd *)(btm_cb + 307))[a1].x21 = v2;
    if ((unsigned char)t1 && ((xS34_5acd *)(btm_cb + 307))[a1].x20) {
        ((xS34_5acd *)(btm_cb + 307))[a1].x21 = 1;
    }
    void *t2 = GKI_getpoolbuf(2);
    if (!t2) {
        return 3;
    }
    if (((xS34_5acd *)(btm_cb + 307))[a1].x21 == 1) {
        *(unsigned char *)((char *)tmp1 + 0x8) = 0;
    }
    *(unsigned char *)((char *)btm_cb + 0x564) = a1;
    *(unsigned char *)((char *)btm_cb + 0x565) = a0;
    switch ((int)*(unsigned char *)((char *)tmp1 + 0x8)) {
    case 0: {
        switch ((int)((xS34_5acd *)(btm_cb + 307))[a1].x20) {
        case 2:
            btsnd_hcic_exit_sniff_mode(t2, ((xS284_7551 *)btm_cb)[a1].x34);
            break;
        case 3:
            btsnd_hcic_exit_park_mode(t2, ((xS284_7551 *)btm_cb)[a1].x34);
            break;
        default:
            *(unsigned char *)((char *)btm_cb + 0x564) = 4;
            break;
        }
        break;
    }
    case 1:
        btsnd_hcic_hold_mode(t2, ((xS284_7551 *)btm_cb)[a1].x34, *(unsigned short *)tmp1, *(unsigned short *)((char *)tmp1 + 0x2));
        break;
    case 2:
        btsnd_hcic_sniff_mode(t2, ((xS284_7551 *)btm_cb)[a1].x34, *(unsigned short *)tmp1, *(unsigned short *)((char *)tmp1 + 0x2), *(unsigned short *)((char *)tmp1 + 0x4), *(unsigned short *)((char *)tmp1 + 0x6));
        break;
    case 3:
        btsnd_hcic_park_mode(t2, ((xS284_7551 *)btm_cb)[a1].x34, *(unsigned short *)tmp1, *(unsigned short *)((char *)tmp1 + 0x2));
        break;
    default:
        *(unsigned char *)((char *)btm_cb + 0x564) = 4;
        break;
    }
    if (*(unsigned char *)((char *)btm_cb + 0x564) == 4) {
        GKI_freebuf(t2);
    }
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x802DBB30, size 0xB0. Compiles, but does not match the original code.
void btm_pm_proc_cmd_status(int a0) {
    if (*(unsigned char *)((char *)btm_cb + 0x564) < 4) {
        int v1;
        if (!a0) {
            v1 = 4;
            *(unsigned char *)((char *)&((xE34 *)btm_cb)[*(unsigned char *)((char *)btm_cb + 0x564)] + 0x4ec) = 4;
        } else {
            v1 = 5;
        }
        if (*(unsigned char *)((char *)btm_cb + 0x565) != 128 && *(unsigned char *)((char *)&((xE8 *)btm_cb)[*(unsigned char *)((char *)btm_cb + 0x565) & 255] + 0x558) & 2) {
            (*(void (**)(int, int, int, int))((char *)&((xE8 *)btm_cb)[*(unsigned char *)((char *)btm_cb + 0x565) & 255] + 0x554))((int)((char *)&((xE284 *)(btm_cb + 15))[*(unsigned char *)((char *)btm_cb + 0x564)]), v1, 0, a0);
        }
        *(unsigned char *)((char *)btm_cb + 0x564) = 4;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802DBBE0, size 0x228. Compiles, but does not match the original code.
void btm_pm_proc_mode_change(int a0, int a1, int a2, int a3) {
    unsigned char t1 = (unsigned char)btm_handle_to_acl_index(a1);
    if (t1 < 4) {
        if (!a2 && ((xS284_f9dd *)btm_cb)[t1].x38) {
            if (!(unsigned char)btm_num_sco_links_active()) {
                ((xS284_f9dd *)btm_cb)[t1].x38 = 0;
                if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
                    LogMsg_2(0xd0004, (int)"btm mode change AFTER unsniffing; hci hdl 0x%x, types 0x%02x", a1, ((xS284_f9dd *)btm_cb)[t1].x36);
                }
                btsnd_hcic_change_conn_type(((xS284_f9dd *)btm_cb)[t1].x34, ((xS284_f9dd *)btm_cb)[t1].x36);
            }
        }
        *(unsigned char *)((char *)&((xE34 *)btm_cb)[t1] + 0x4ec) = a2;
        *(unsigned short *)((char *)&((xE34 *)btm_cb)[t1] + 0x4ea) = a3;
        if (!a2 && *(unsigned char *)((char *)&((xE34 *)btm_cb)[t1] + 0x4d4) == 1) {
            *(unsigned char *)((char *)&((xE34 *)btm_cb)[t1] + 0x4d4) = 0;
        }
        if (!a2 && ((xS34_0c74 *)((char *)btm_cb + 0x4d6))[t1].x8 == 1) {
            ((xS34_0c74 *)((char *)btm_cb + 0x4d6))[t1].x8 = 0;
        }
        if (*(unsigned char *)((char *)&((xE34 *)btm_cb)[t1] + 0x4ed) == 1) {
            btm_pm_snd_md_req(128, t1, 0);
        }
        for (int v1 = 0; v1 < 2; v1++) {
            if (*(unsigned char *)((char *)&((xE8 *)btm_cb)[v1] + 0x558) & 2) {
                (*(void (**)(int, int, int, int))((char *)&((xE8 *)btm_cb)[v1] + 0x554))((int)((char *)&((xE284 *)(btm_cb + 15))[t1]), a2, a3, a0);
            }
        }
        if (*(unsigned char *)((char *)&((xE284 *)btm_cb)[t1] + 0x14f) == 1) {
            void *t2 = btm_find_dev((int)((char *)&((xE284 *)(btm_cb + 15))[t1]));
            if (t2 && *(unsigned char *)((char *)t2 + 0x76) & 4) {
                if ((unsigned char)btsnd_hcic_set_conn_encrypt(a1, 0)) {
                    *(unsigned char *)((char *)&((xE284 *)btm_cb)[t1] + 0x14f) = 2;
                    return;
                }
            } else {
                int t3 = (__cntlzw(*(unsigned char *)((char *)&((xE284 *)btm_cb)[t1] + 0x14e)) >> 5) & 255;
                if ((unsigned char)btsnd_hcic_switch_role((void *)((char *)&((xE284 *)(btm_cb + 15))[t1]), t3)) {
                    *(unsigned char *)((char *)&((xE284 *)btm_cb)[t1] + 0x14f) = 0;
                    return;
                }
            }
            *(unsigned char *)((char *)&((xE284 *)btm_cb)[t1] + 0x14f) = 0;
            if (btm_cb[395]) {
                *(unsigned char *)((char *)btm_cb + 0x624) = a0;
                ((void (*)(int *))btm_cb[395])(btm_cb + 393);
                btm_cb[395] = 0;
            }
        }
    }
}
#endif
