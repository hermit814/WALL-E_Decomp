// btm_acl.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
typedef struct xS284_e10c { char p0[58]; unsigned short x3a; char p3c[224]; } xS284_e10c;
extern int btm_cb[];
int l2c_link_hci_disc_comp(int, int);
#ifdef NON_MATCHING
int BTM_SetLinkPolicy(int a0, void *a1);
typedef struct xE284 { char b[284]; } xE284;
typedef struct xS284_6984 { unsigned short x0; unsigned short x2; char p4[268]; unsigned char x110; unsigned char x111; unsigned char x112; unsigned char x113; unsigned char x114; unsigned char x115; unsigned char x116; unsigned char x117; char p118[1]; unsigned char x119; char p11a[2]; } xS284_6984;
typedef struct xS284_c43e { char p0[281]; unsigned char x119; char p11a[2]; } xS284_c43e;
typedef struct xS284_f1a9 { unsigned short x0; char p2[279]; unsigned char x119; char p11a[2]; } xS284_f1a9;
void *BTM_ReadLocalFeatures(void);
int BTM_ReadPowerMode(int, void *);
int BTM_SetPowerMode(int, int, void *);
void LogMsg_0(int, int);
void LogMsg_1(int, int, int);
void LogMsg_2(int, int, int, int);
void LogMsg_6(int, int, int, int, int, int, int, int);
void *btm_find_dev(int);
void *btm_find_dev_by_handle(int);
int btm_is_sco_active_by_bdaddr(int);
int btsnd_hcic_change_conn_type(int, int);
int btsnd_hcic_disconnect(int, int);
int btsnd_hcic_get_link_quality(int);
int btsnd_hcic_read_rssi(int);
int btsnd_hcic_set_conn_encrypt(int, int);
int btsnd_hcic_switch_role(void *, int);
int btsnd_hcic_write_link_super_tout(int, int);
int btsnd_hcic_write_policy_set(int, int);
extern int btu_cb[];
void btu_start_timer(void *, int, int);
void btu_stop_timer(int);
int memcmp(const void *, const void *, unsigned long);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#endif

// 0x802D57B4, size 0x1C
void btm_acl_init(void) {
    *(unsigned short *)((char *)btm_cb + 0x4c6) = 32000;
    *(unsigned char *)((char *)btm_cb + 0x27bf) = 255;
}

// 0x802D57D0, size 0x84
int btm_handle_to_acl_index(int a0) {
    char *t1 = (char *)btm_cb;
    unsigned int v1 = 0;
    char *t2 = t1;
    if (!*(unsigned char *)(t2 + 0x14d) || *(unsigned short *)(t2 + 0x34) != (unsigned int)a0) {
        v1 = 1;
        if (!*(unsigned char *)(t2 + 0x269) || *(unsigned short *)(t2 + 0x150) != (unsigned int)a0) {
            v1 = 2;
            if (!*(unsigned char *)(t2 + 0x385) || *(unsigned short *)(t2 + 0x26c) != (unsigned int)a0) {
                v1 = 3;
                if (!*(unsigned char *)(t2 + 0x4a1) || *(unsigned short *)(t2 + 0x388) != (unsigned int)a0) {
                    v1 = 4;
                }
            }
        }
    }
    return v1;
}

// 0x802D5854, size 0x314, TODO: btm_acl_created
#ifdef NON_MATCHING
// 0x802D5B68, size 0xC4. Compiles, but does not match the original code.
void btm_acl_removed(int a0) {
    unsigned int v2;
    unsigned int t1;
    int *v1;
    v1 = btm_cb + 13;
    v2 = 0;
    do {
        if (*(unsigned char *)((char *)v1 + 0x119)) {
            if (!memcmp(v1 + 2, (const void *)a0, 6)) {
                goto lab6_1;
            }
        }
        t1 = v2 + 1;
        v1 += 71;
        v2 = t1;
    } while (v2 < 4);
    v1 = 0;
    lab6_1:;
    if (v1) {
        *(unsigned char *)((char *)v1 + 0x119) = 0;
        if (btm_cb[306]) {
            ((void (*)(int, int, int, int, int))btm_cb[306])(a0, 0, 0, 0, 0);
        }
    }
}
#endif

// 0x802D5C2C, size 0x64
void btm_acl_device_down(void) {
    unsigned int v1 = 0;
    int *v2 = btm_cb + 13;
    do {
        if (*(unsigned char *)((char *)v2 + 0x119)) {
            l2c_link_hci_disc_comp(*(unsigned short *)v2, 3);
        }
        unsigned int t1 = v1 + 1;
        v1 = t1;
        v2 += 71;
    } while (v1 < 4);
}

#ifdef NON_MATCHING
// 0x802D5C90, size 0x21C. Compiles, but does not match the original code.
int BTM_SwitchRole(int a0, int a1, int a2) {
    int tmp1;
    int tmp2[4];
    char *v4;
    unsigned int v3;
    int t1;
    void *t2;
    unsigned short t3;
    if (!(*(unsigned char *)((char *)btm_cb + 0x640) & 32)) {
        return 4;
    }
    v3 = 0;
    do {
        if (((xS284_c43e *)(btm_cb + 13))[v3].x119) {
            if (!memcmp((const void *)((char *)&((xE284 *)(btm_cb + 13 + 2))[v3]), (const void *)a0, 6)) {
                v4 = ((char *)&((xE284 *)(btm_cb + 13))[v3]);
                goto lab8_1;
            }
        }
        v3++;
    } while (v3 < 4);
    v4 = 0;
    lab8_1:;
    if (!v4) {
        return 7;
    }
    if (v4[282] == (unsigned int)a1) {
        return 0;
    }
    if ((unsigned char)btm_is_sco_active_by_bdaddr(a0) == 1) {
        return 3;
    }
    if (v4[283]) {
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
            LogMsg_0(0xd0004, (int)"Role change request declined since the previous request for this device is not completed ");
        }
        return 2;
    }
    memset(btm_cb + 393, 0, 8);
    t1 = BTM_ReadPowerMode((int)(v4 + 8), &tmp1);
    if ((unsigned char)t1) {
        return t1;
    }
    if ((unsigned char)(*((unsigned char *)&tmp1) + 254) <= 1) {
        *(unsigned char *)((char *)tmp2 + 0x8) = 0;
        if ((unsigned char)BTM_SetPowerMode(128, (int)(v4 + 8), tmp2) != 1) {
            return 6;
        }
        v4[283] = 1;
    } else {
        t2 = btm_find_dev(a0);
        if (t2 && *(unsigned char *)((char *)t2 + 0x76) & 4) {
            t3 = *(unsigned short *)v4;
            if (!(unsigned char)btsnd_hcic_set_conn_encrypt(t3, 0)) {
                return 3;
            }
            v4[283] = 2;
        } else {
            if (!(unsigned char)btsnd_hcic_switch_role((void *)a0, a1)) {
                return 3;
            }
            v4[283] = 5;
        }
    }
    memcpy((void *)((char *)btm_cb + 0x626), (const void *)a0, 6);
    *(unsigned char *)((char *)btm_cb + 0x625) = a1;
    btm_cb[395] = a2;
    return 1;
}
#endif

#ifdef NON_MATCHING
// 0x802D5EAC, size 0x170. Compiles, but does not match the original code.
void btm_acl_encrypt_change(int a0, int a1, int a2) {
    unsigned int v1 = 0;
    if (!*(unsigned char *)((char *)btm_cb + 0x14d) || *(unsigned short *)((char *)btm_cb + 0x34) != (unsigned int)a0) {
        v1 = 1;
        if (!*(unsigned char *)((char *)btm_cb + 0x269) || *(unsigned short *)((char *)btm_cb + 0x150) != (unsigned int)a0) {
            v1 = 2;
            if (!*(unsigned char *)((char *)btm_cb + 0x385) || *(unsigned short *)((char *)btm_cb + 0x26c) != (unsigned int)a0) {
                v1 = 3;
                if (!*(unsigned char *)((char *)btm_cb + 0x4a1) || *(unsigned short *)((char *)btm_cb + 0x388) != (unsigned int)a0) {
                    v1 = 4;
                }
            }
        }
    }
    if (v1 < 4) {
        unsigned char t1 = *(unsigned char *)((char *)&((xE284 *)btm_cb)[v1] + 0x14f);
        if (t1 == 2) {
            if (a2) {
                *(unsigned char *)((char *)&((xE284 *)btm_cb)[v1] + 0x14f) = 0;
            } else {
                *(unsigned char *)((char *)&((xE284 *)btm_cb)[v1] + 0x14f) = 3;
            }
            if (!(unsigned char)btsnd_hcic_switch_role((void *)((char *)&((xE284 *)(btm_cb + 15))[v1]), (__cntlzw(*(unsigned char *)((char *)&((xE284 *)btm_cb)[v1] + 0x14e)) >> 5) & 255)) {
                *(unsigned char *)((char *)&((xE284 *)btm_cb)[v1] + 0x14f) = 0;
                if (btm_cb[395]) {
                    ((void (*)(int *))btm_cb[395])(btm_cb + 393);
                    btm_cb[395] = 0;
                }
            }
        } else if (t1 == 4) {
            *(unsigned char *)((char *)&((xE284 *)btm_cb)[v1] + 0x14f) = 0;
            if (btm_cb[395]) {
                ((void (*)(int *))btm_cb[395])(btm_cb + 393);
                btm_cb[395] = 0;
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D601C, size 0x1F0. Compiles, but does not match the original code.
int BTM_SetLinkPolicy(int a0, void *a1) {
    void *t1;
    int *v2;
    unsigned int v1;
    int t2;
    int t3;
    int t4;
    int t5;
    unsigned short t7;
    unsigned short t8;
    t1 = BTM_ReadLocalFeatures();
    if (*(unsigned short *)a1) {
        if (*(unsigned short *)a1 & 1 && !(*(unsigned char *)t1 & 32)) {
            t2 = *(unsigned short *)a1 & 65534;
            *(unsigned short *)a1 = t2;
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
                LogMsg_1(0xd0002, (int)"BTM_SetLinkPolicy switch not supported (settings: 0x%04x)", t2);
            }
        }
        if (*(unsigned short *)a1 & 2 && !(*(unsigned char *)t1 & 64)) {
            t3 = *(unsigned short *)a1 & -3;
            *(unsigned short *)a1 = t3;
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
                LogMsg_1(0xd0002, (int)"BTM_SetLinkPolicy hold not supported (settings: 0x%04x)", (unsigned short)t3);
            }
        }
        if (*(unsigned short *)a1 & 4 && !(*(unsigned char *)t1 & 128)) {
            t4 = *(unsigned short *)a1 & -5;
            *(unsigned short *)a1 = t4;
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
                LogMsg_1(0xd0002, (int)"BTM_SetLinkPolicy sniff not supported (settings: 0x%04x)", (unsigned short)t4);
            }
        }
        if (*(unsigned short *)a1 & 8 && !(*(unsigned char *)((char *)t1 + 0x1) & 1)) {
            t5 = *(unsigned short *)a1 & -9;
            *(unsigned short *)a1 = t5;
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
                LogMsg_1(0xd0002, (int)"BTM_SetLinkPolicy park not supported (settings: 0x%04x)", (unsigned short)t5);
            }
        }
    }
    v1 = 0;
    v2 = btm_cb + 13;
    do {
        if (*(unsigned char *)((char *)v2 + 0x119)) {
            if (!memcmp(v2 + 2, (const void *)a0, 6)) {
                goto lab23_1;
            }
        }
        v1 = v1 + 1;
        v2 += 71;
    } while (v1 < 4);
    v2 = 0;
    lab23_1:;
    if (!v2) {
        return 7;
    }
    t7 = *(unsigned short *)v2;
    t8 = *(unsigned short *)a1;
    if (!!(unsigned char)btsnd_hcic_write_policy_set(t7, t8)) {
        return 1;
    }
    return 3;
}
#endif

// 0x802D620C, size 0x10
void BTM_SetDefaultLinkPolicy(int a0) {
    *(unsigned short *)((char *)btm_cb + 0x4c4) = a0;
}

// 0x802D621C, size 0x104, TODO: btm_read_link_policy_complete
// 0x802D6320, size 0x8C
void btm_read_remote_version_complete(void *a0) {
    int *v3 = btm_cb + 13;
    if (*(unsigned char *)a0) {
        return;
    }
    char *t2 = (char *)a0;
    unsigned short t1 = *(unsigned char *)(t2 - -1) + (*(unsigned char *)(t2 + 0x2) << 8);
    for (int i2 = 0; i2 < 4; ++i2) {
        if (*(unsigned char *)((char *)v3 + 0x119) && *(unsigned short *)v3 == t1) {
            *(unsigned char *)((char *)v3 + 0x118) = *(unsigned char *)(t2 + 0x3);
            *(unsigned short *)((char *)v3 + 0x10a) = *(unsigned char *)(t2 + 0x4) + (*(unsigned char *)(t2 + 0x5) << 8);
            *(unsigned short *)((char *)v3 + 0x10c) = *(unsigned char *)(t2 + 0x6) + (*(unsigned char *)(t2 + 0x7) << 8);
            return;
        }
        v3 += 71;
    }
}

#ifdef NON_MATCHING
// 0x802D63AC, size 0x22C. Compiles, but does not match the original code.
void btm_read_remote_features_complete(void *a0) {
    int v1;
    unsigned int v2;
    char *v3;
    unsigned short t6;
    unsigned short t1;
    int i;
    void *t2;
    unsigned short t3;
    int t4;
    unsigned short t5;
    int t7;
    if (!*(unsigned char *)a0) {
        t1 = (unsigned short)(*(unsigned char *)((char *)a0 + 0x1) + (*(unsigned char *)((char *)a0 + 0x2) << 8));
        for (i = 0; i < 4; i++) {
            if (((xS284_6984 *)(btm_cb + 13))[i].x119 && ((xS284_6984 *)(btm_cb + 13))[i].x0 == (unsigned int)t1) {
                ((xS284_6984 *)(btm_cb + 13))[i].x110 = *(unsigned char *)((char *)a0 + 0x3);
                ((xS284_6984 *)(btm_cb + 13))[i].x111 = *(unsigned char *)((char *)a0 + 0x4);
                ((xS284_6984 *)(btm_cb + 13))[i].x112 = *(unsigned char *)((char *)a0 + 0x5);
                ((xS284_6984 *)(btm_cb + 13))[i].x113 = *(unsigned char *)((char *)a0 + 0x6);
                ((xS284_6984 *)(btm_cb + 13))[i].x114 = *(unsigned char *)((char *)a0 + 0x7);
                ((xS284_6984 *)(btm_cb + 13))[i].x115 = *(unsigned char *)((char *)a0 + 0x8);
                ((xS284_6984 *)(btm_cb + 13))[i].x116 = *(unsigned char *)((char *)a0 + 0x9);
                ((xS284_6984 *)(btm_cb + 13))[i].x117 = *(unsigned char *)((char *)a0 + 0xa);
                t2 = btm_find_dev_by_handle(t1);
                if (t2) {
                    memcpy((void *)((char *)t2 + 0x77), (const void *)((char *)&((xE284 *)(btm_cb + 13 + 68))[i]), 8);
                }
                t3 = *(unsigned short *)((char *)btm_cb + 0x654);
                t4 = t3 & 52248;
                v1 = t4 & 0xffffccf9;
                if (*(unsigned char *)((char *)btm_cb + 0x636) >= 3) {
                    v1 = (unsigned short)(t4 | (t3 & 13062));
                }
                if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
                    LogMsg_1(0xd0003, (int)"SetPacketType Mask -> 0x%04x", (unsigned short)v1);
                }
                t5 = ((xS284_6984 *)(btm_cb + 13))[i].x0;
                if ((unsigned char)btsnd_hcic_change_conn_type(t5, (unsigned short)v1)) {
                    ((xS284_6984 *)(btm_cb + 13))[i].x2 = v1;
                }
                if (*(unsigned short *)((char *)btm_cb + 0x4c4)) {
                    BTM_SetLinkPolicy((int)((char *)&((xE284 *)(btm_cb + 13 + 2))[i]), btm_cb + 305);
                }
                t6 = *(unsigned short *)((char *)btm_cb + 0x4c6);
                v2 = 0;
                do {
                    if (((xS284_6984 *)(btm_cb + 13))[v2].x119) {
                        if (!memcmp((const void *)((char *)&((xE284 *)(btm_cb + 13 + 2))[v2]), (const void *)((char *)&((xE284 *)(btm_cb + 13 + 2))[i]), 6)) {
                            v3 = ((char *)&((xE284 *)(btm_cb + 13))[v2]);
                            goto lab20_2;
                        }
                    }
                    v2++;
                } while (v2 < 4);
                v3 = 0;
                lab20_2:;
                if (v3) {
                    *(unsigned short *)((char *)v3 + 0x10e) = t6;
                    if (!v3[282]) {
                        btsnd_hcic_write_link_super_tout(*(unsigned short *)v3, t6);
                    }
                }
                t7 = btm_cb[306];
                if (!t7) {
                    break;
                }
                ((void (*)(int, int, int, int, int))t7)((int)((char *)&((xE284 *)(btm_cb + 13 + 2))[i]), (int)((char *)&((xE284 *)((char *)(btm_cb + 13) + 0xe))[i]), (int)((char *)&((xE284 *)((char *)(btm_cb + 13) + 0x11))[i]), (int)((char *)&((xE284 *)(btm_cb + 13 + 68))[i]), 1);
                break;
            }
        }
    }
}
#endif

// 0x802D65D8, size 0x10
void BTM_SetDefaultLinkSuperTout(int a0) {
    *(unsigned short *)((char *)btm_cb + 0x4c6) = a0;
}

#ifdef NON_MATCHING
// 0x802D65E8, size 0xD8. Compiles, but does not match the original code.
int BTM_IsAclConnectionUp(void *a0) {
    unsigned int v2;
    unsigned int t1;
    int *v1;
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
        LogMsg_6(0xd0002, (int)"BTM_ReadClockOffset: RemBdAddr: %02x%02x%02x%02x%02x%02x", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
    }
    v1 = btm_cb + 13;
    v2 = 0;
    do {
        if (*(unsigned char *)((char *)v1 + 0x119)) {
            if (!memcmp(v1 + 2, a0, 6)) {
                goto lab8_1;
            }
        }
        t1 = v2 + 1;
        v1 += 71;
        v2 = t1;
    } while (v2 < 4);
    v1 = 0;
    lab8_1:;
    if (v1) {
        return 1;
    }
    return 0;
}
#endif

// 0x802D66C0, size 0x5C
int BTM_GetNumAclLinks(void) {
    unsigned short v1 = 0;
    char *t1 = (char *)btm_cb;
    if (*(unsigned char *)(t1 + 0x14d)) {
        v1 = 1;
    }
    if (*(unsigned char *)(t1 + 0x269)) {
        v1++;
    }
    if (*(unsigned char *)(t1 + 0x385)) {
        ++v1;
    }
    if (*(unsigned char *)(t1 + 0x4a1)) {
        return (unsigned short)(v1 + 1);
    }
    return v1;
}

// 0x802D671C, size 0x10
int btm_get_acl_disc_reason_code(void) {
    return *(unsigned char *)((char *)btm_cb + 0x27bf);
}

#ifdef NON_MATCHING
// 0x802D672C, size 0x9C. Compiles, but does not match the original code.
int BTM_GetHCIConnHandle(int a0) {
    unsigned int v2;
    unsigned int t1;
    int *v1;
    v1 = btm_cb + 13;
    v2 = 0;
    do {
        if (*(unsigned char *)((char *)v1 + 0x119)) {
            if (!memcmp(v1 + 2, (const void *)a0, 6)) {
                goto lab6_1;
            }
        }
        t1 = v2 + 1;
        v1 += 71;
        v2 = t1;
    } while (v2 < 4);
    v1 = 0;
    lab6_1:;
    if (!v1) {
        return 65535;
    }
    return *(unsigned short *)v1;
}
#endif

// 0x802D67C8, size 0x9C
static inline char *btm_process_clk_off_comp_evt_inl1() {
    char *t1 = (char *)btm_cb;
    return t1;
}
void btm_process_clk_off_comp_evt(int a0, int a1) {
    unsigned int v1 = 0;
    char *t1 = btm_process_clk_off_comp_evt_inl1();
    if (!*(unsigned char *)(t1 + 0x14d) || *(unsigned short *)(t1 + 0x34) != (unsigned int)a0) {
        v1 = 1;
        if (!*(unsigned char *)(t1 + 0x269) || *(unsigned short *)(t1 + 0x150) != (unsigned int)a0) {
            v1 = 2;
            if (!*(unsigned char *)(t1 + 0x385) || *(unsigned short *)(t1 + 0x26c) != (unsigned int)a0) {
                v1 = 3;
                if (!*(unsigned char *)(t1 + 0x4a1) || *(unsigned short *)(t1 + 0x388) != (unsigned int)a0) {
                    v1 = 4;
                }
            }
        }
    }
    if (v1 >= 4) {
        return;
    }
    ((xS284_e10c *)btm_cb)[v1].x3a = a1;
}

#ifdef NON_MATCHING
// 0x802D6864, size 0x1F4. Compiles, but does not match the original code.
void btm_acl_role_changed(int a0, int a1, int a2) {
    unsigned int v2;
    unsigned short t1;
    char *v3;
    unsigned int v4;
    void *v1;
    char *v5;
    unsigned short t2;
    if (a1) {
        v1 = (void *)(a1);
    } else {
        v1 = (void *)(btm_cb + 2541);
    }
    v2 = 0;
    do {
        if (((xS284_c43e *)(btm_cb + 13))[v2].x119) {
            if (!memcmp((const void *)((char *)&((xE284 *)(btm_cb + 13 + 2))[v2]), (const void *)v1, 6)) {
                v3 = ((char *)&((xE284 *)(btm_cb + 13))[v2]);
                goto lab9_1;
            }
        }
        v2++;
    } while (v2 < 4);
    v3 = 0;
    lab9_1:;
    if (v3) {
        *(unsigned char *)((char *)btm_cb + 0x189) = a0;
        if (!a0) {
            *(unsigned char *)((char *)btm_cb + 0x18a) = a2;
            memcpy((void *)((char *)(btm_cb + 393) + 0x2), (const void *)v1, 6);
            v3[282] = a2;
        }
        if (a1) {
            t1 = *(unsigned short *)((char *)v3 + 0x10e);
            v4 = 0;
            do {
                if (((xS284_c43e *)(btm_cb + 13))[v4].x119) {
                    if (!memcmp((const void *)((char *)&((xE284 *)(btm_cb + 13 + 2))[v4]), v3 + 8, 6)) {
                        v5 = ((char *)&((xE284 *)(btm_cb + 13))[v4]);
                        goto lab19_2;
                    }
                }
                v4++;
            } while (v4 < 4);
            v5 = 0;
            lab19_2:;
            if (v5) {
                *(unsigned short *)((char *)v5 + 0x10e) = t1;
                if (!v5[282]) {
                    btsnd_hcic_write_link_super_tout(*(unsigned short *)v5, t1);
                }
            }
        }
        if (v3[283] == 3) {
            t2 = *(unsigned short *)v3;
            if ((unsigned char)btsnd_hcic_set_conn_encrypt(t2, 1)) {
                v3[283] = 4;
                return;
            }
        }
        if (v3 && v3[283] == 5) {
            v3[283] = 0;
        }
        if (btm_cb[395]) {
            ((void (*)(int *))btm_cb[395])(btm_cb + 393);
            btm_cb[395] = 0;
        }
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
            LogMsg_2(0xd0003, (int)"Role Switch Event: new_role 0x%02x, HCI Status 0x%02x", *(unsigned char *)((char *)btm_cb + 0x18a), *(unsigned char *)((char *)btm_cb + 0x189));
        }
    }
}
#endif

// 0x802D6A58, size 0x5C
void btm_acl_timeout(void *a0) {
    if ((unsigned int)*(int *)((char *)a0 + 0x10) == 4) {
        int t1 = btm_cb[369];
        int tmp1[6];
        *(unsigned char *)tmp1 = 10;
        *(unsigned short *)((char *)tmp1 + 0x8) = 0;
        btm_cb[369] = 0;
        if (t1) {
            ((void (*)(int *))t1)(tmp1);
        }
    }
}

#ifdef NON_MATCHING
// 0x802D6AB4, size 0x1A0. Compiles, but does not match the original code.
int btm_get_max_packet_size(int a0) {
    int v4;
    unsigned int v1;
    char *v2;
    unsigned short v3;
    v1 = 0;
    do {
        if (((xS284_c43e *)(btm_cb + 13))[v1].x119) {
            if (!memcmp((const void *)((char *)&((xE284 *)(btm_cb + 13 + 2))[v1]), (const void *)a0, 6)) {
                v2 = ((char *)&((xE284 *)(btm_cb + 13))[v1]);
                goto lab6_1;
            }
        }
        v1++;
    } while (v1 < 4);
    v2 = 0;
    lab6_1:;
    v3 = 0;
    v4 = 0;
    if (v2) {
        v3 = *(unsigned short *)((char *)v2 + 0x2);
    } else if (!memcmp(btm_cb + 396, (const void *)a0, 6)) {
        v3 = *(unsigned short *)((char *)btm_cb + 0x654);
    }
    if (v3) {
        if (!(v3 & 8192)) {
            v4 = 1021;
        } else if (!(v3 & 4096)) {
            v4 = 679;
        } else if (!(v3 & 512)) {
            v4 = 552;
        } else if (v3 & 32768) {
            v4 = 339;
        } else if (!(v3 & 256)) {
            v4 = 367;
        } else if (v3 & 16384) {
            v4 = 224;
        } else if (v3 & 2048) {
            v4 = 183;
        } else if (v3 & 1024) {
            v4 = 121;
        } else if (!(v3 & 4)) {
            v4 = 83;
        } else if (!(v3 & 2)) {
            v4 = 54;
        } else if (v3 & 16) {
            v4 = 27;
        } else if (v3 & 8) {
            v4 = 17;
        }
    }
    if ((unsigned int)v4 == 1021 && *(unsigned short *)((char *)btu_cb + 0x7c) == 1017) {
        v4 = 1017;
    }
    return v4;
}
#endif

// 0x802D6C54, size 0x44
int BTM_AclRegisterForChanges(int a0) {
    if (!a0) {
        btm_cb[306] = 0;
    } else {
        if (btm_cb[306]) {
            return 2;
        }
        btm_cb[306] = a0;
    }
    return 0;
}

#ifdef NON_MATCHING
// 0x802D6C98, size 0xD8. Compiles, but does not match the original code.
void btm_qos_setup_complete(int a0, int a1, void *a2) {
    int tmp1[9];
    int t1 = btm_cb[390];
    btu_stop_timer((int)(btm_cb + 384));
    btm_cb[390] = 0;
    if (t1) {
        *(unsigned char *)((char *)tmp1 + 0x1a) = a0;
        *(unsigned short *)((char *)tmp1 + 0x18) = a1;
        if (a2) {
            *(unsigned char *)tmp1 = *(unsigned char *)a2;
            *(unsigned char *)((char *)tmp1 + 0x1) = *(unsigned char *)((char *)a2 + 0x1);
            tmp1[1] = *(int *)((char *)a2 + 0x4);
            tmp1[3] = *(int *)((char *)a2 + 0xc);
            tmp1[4] = *(int *)((char *)a2 + 0x10);
            tmp1[5] = *(int *)((char *)a2 + 0x14);
        }
        if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
            LogMsg_1(0xd0004, (int)"BTM: p_flow->delay_variation: 0x%02x", *(int *)((char *)a2 + 0x14));
        }
        ((void (*)(int *))t1)(tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D6D70, size 0x13C. Compiles, but does not match the original code.
void BTM_ReadRSSI(void *a0, int a1) {
    unsigned int v2;
    unsigned int t1;
    int *v1;
    unsigned short t2;
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
        LogMsg_6(0xd0002, (int)"BTM_ReadRSSI: RemBdAddr: %02x%02x%02x%02x%02x%02x", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
    }
    if (btm_cb[376]) {
        return;
    } else {
        v1 = btm_cb + 13;
        v2 = 0;
        do {
            if (*(unsigned char *)((char *)v1 + 0x119)) {
                if (!memcmp(v1 + 2, a0, 6)) {
                    goto lab10_1;
                }
            }
            t1 = v2 + 1;
            v1 += 71;
            v2 = t1;
        } while (v2 < 4);
        v1 = 0;
        lab10_1:;
        if (v1) {
            btu_start_timer(btm_cb + 370, 9, 3);
            btm_cb[376] = a1;
            t2 = *(unsigned short *)v1;
            if (!(unsigned char)btsnd_hcic_read_rssi(t2)) {
                btm_cb[376] = 0;
                btu_stop_timer((int)(btm_cb + 370));
            }
        }
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D6EAC, size 0x13C. Compiles, but does not match the original code.
void BTM_ReadLinkQuality(void *a0, int a1) {
    unsigned int v2;
    unsigned int t1;
    int *v1;
    unsigned short t2;
    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 3) {
        LogMsg_6(0xd0002, (int)"BTM_ReadLinkQuality: RemBdAddr: %02x%02x%02x%02x%02x%02x", *(unsigned char *)a0, *(unsigned char *)((char *)a0 + 0x1), *(unsigned char *)((char *)a0 + 0x2), *(unsigned char *)((char *)a0 + 0x3), *(unsigned char *)((char *)a0 + 0x4), *(unsigned char *)((char *)a0 + 0x5));
    }
    if (btm_cb[383]) {
        return;
    } else {
        v1 = btm_cb + 13;
        v2 = 0;
        do {
            if (*(unsigned char *)((char *)v1 + 0x119)) {
                if (!memcmp(v1 + 2, a0, 6)) {
                    goto lab10_1;
                }
            }
            t1 = v2 + 1;
            v1 += 71;
            v2 = t1;
        } while (v2 < 4);
        v1 = 0;
        lab10_1:;
        if (v1) {
            btu_start_timer(btm_cb + 377, 9, 3);
            btm_cb[383] = a1;
            t2 = *(unsigned short *)v1;
            if (!(unsigned char)btsnd_hcic_get_link_quality(t2)) {
                btu_stop_timer((int)(btm_cb + 377));
                btm_cb[383] = 0;
            }
        }
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D6FE8, size 0x11C. Compiles, but does not match the original code.
void btm_read_rssi_complete(void *a0) {
    unsigned short t5;
    int t1;
    unsigned char t2;
    unsigned char t3;
    unsigned short t4;
    int v2;
    t1 = btm_cb[376];
    btu_stop_timer((int)(btm_cb + 370));
    btm_cb[376] = 0;
    if (t1) {
        t2 = *(unsigned char *)a0;
        int tmp1;
        *(unsigned char *)((char *)&tmp1 + 0x1) = t2;
        if (!t2) {
            *((unsigned char *)&tmp1) = 0;
            t3 = *(unsigned char *)((char *)a0 + 0x3);
            t4 = *(unsigned char *)((char *)a0 + 0x1) + (*(unsigned char *)((char *)a0 + 0x2) << 8);
            *(unsigned char *)((char *)&tmp1 + 0x2) = t3;
            t5 = t4;
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
                LogMsg_2(0xd0003, (int)"BTM RSSI Complete: rssi %d, hci status 0x%02x", *(char *)((char *)&tmp1 + 0x2), *(unsigned char *)((char *)&tmp1 + 0x1));
            }
            v2 = 0;
            do {
                if (((xS284_f1a9 *)(btm_cb + 13))[v2].x119 && t5 == (unsigned int)((xS284_f1a9 *)(btm_cb + 13))[v2].x0) {
                    v2 = (int)memcpy((void *)((char *)&tmp1 + 0x3), (const void *)((char *)&((xE284 *)(btm_cb + 13 + 2))[v2]), 6);
                    goto lab11_1;
                }
                v2++;
            } while (v2 < 4);
            lab11_1:;
        } else {
            *((unsigned char *)&tmp1) = 10;
        }
        ((void (*)(int *))t1)(&tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D7104, size 0x118. Compiles, but does not match the original code.
void btm_read_link_quality_complete(void *a0) {
    unsigned short t5;
    int t1;
    unsigned char t2;
    unsigned char t3;
    unsigned short t4;
    int v2;
    t1 = btm_cb[383];
    btu_stop_timer((int)(btm_cb + 370));
    btm_cb[383] = 0;
    if (t1) {
        t2 = *(unsigned char *)a0;
        int tmp1;
        *(unsigned char *)((char *)&tmp1 + 0x1) = t2;
        if (!t2) {
            *((unsigned char *)&tmp1) = 0;
            t3 = *(unsigned char *)((char *)a0 + 0x3);
            t4 = *(unsigned char *)((char *)a0 + 0x1) + (*(unsigned char *)((char *)a0 + 0x2) << 8);
            *(unsigned char *)((char *)&tmp1 + 0x2) = t3;
            t5 = t4;
            if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
                LogMsg_2(0xd0003, (int)"BTM Link Quality Complete: Link Quality %d, hci status 0x%02x", *(unsigned char *)((char *)&tmp1 + 0x2), *(unsigned char *)((char *)&tmp1 + 0x1));
            }
            v2 = 0;
            do {
                if (((xS284_f1a9 *)(btm_cb + 13))[v2].x119 && t5 == (unsigned int)((xS284_f1a9 *)(btm_cb + 13))[v2].x0) {
                    v2 = (int)memcpy((void *)((char *)&tmp1 + 0x3), (const void *)((char *)&((xE284 *)(btm_cb + 13 + 2))[v2]), 6);
                    goto lab11_1;
                }
                v2++;
            } while (v2 < 4);
            lab11_1:;
        } else {
            *((unsigned char *)&tmp1) = 10;
        }
        ((void (*)(int *))t1)(&tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D721C, size 0xBC. Compiles, but does not match the original code.
int btm_remove_acl(int a0) {
    unsigned int v2;
    unsigned int t1;
    int *v1;
    unsigned short v3;
    v1 = btm_cb + 13;
    v2 = 0;
    do {
        if (*(unsigned char *)((char *)v1 + 0x119)) {
            if (!memcmp(v1 + 2, (const void *)a0, 6)) {
                goto lab6_1;
            }
        }
        t1 = v2 + 1;
        v1 += 71;
        v2 = t1;
    } while (v2 < 4);
    v1 = 0;
    lab6_1:;
    if (v1) {
        v3 = *(unsigned short *)v1;
    } else {
        v3 = 65535;
    }
    if (!(unsigned char)btsnd_hcic_disconnect(v3, 19)) {
        return 3;
    }
    return 0;
}
#endif

#ifdef NON_MATCHING
// 0x802D72D8, size 0x220. Compiles, but does not match the original code.
void btm_chg_all_acl_pkt_types(int a0) {
    int tmp1;
    int tmp2[5];
    int *v3 = btm_cb + 13;
    if (a0) {
        for (unsigned int v4 = 0; v4 < 4; v4++) {
            if (*(unsigned char *)((char *)v3 + 0x119)) {
                if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
                    LogMsg_1(0xd0004, (int)"btm BEFORE SCO setting to 1 slot; hci hdl 0x%x", *(unsigned short *)v3);
                }
                unsigned short v5 = 24;
                *(unsigned short *)((char *)v3 + 0x4) = *(unsigned short *)((char *)v3 + 0x2);
                if (*(unsigned char *)((char *)btm_cb + 0x636) >= 3) {
                    v5 = (unsigned short)(v5 | 13056);
                }
                int v6 = ((v5 & *(unsigned short *)((char *)btm_cb + 0x654)) & 52248) & 0xffffccf9;
                if (*(unsigned char *)((char *)btm_cb + 0x636) >= 3) {
                    v6 = (unsigned short)(((v5 & *(unsigned short *)((char *)btm_cb + 0x654)) & 52248) | ((v5 | *(unsigned short *)((char *)btm_cb + 0x654)) & 13062));
                }
                if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
                    LogMsg_1(0xd0003, (int)"SetPacketType Mask -> 0x%04x", (unsigned short)v6);
                }
                unsigned short t1 = *(unsigned short *)v3;
                if ((unsigned char)btsnd_hcic_change_conn_type(t1, (unsigned short)v6)) {
                    *(unsigned short *)((char *)v3 + 0x2) = v6;
                }
            }
            v3 += 71;
        }
        return;
    }
    for (unsigned int v7 = 0; v7 < 4; v7++) {
        if (*(unsigned char *)((char *)v3 + 0x119) && *(unsigned short *)((char *)v3 + 0x4)) {
            if (!(unsigned char)BTM_ReadPowerMode((int)(v3 + 2), &tmp1)) {
                if (*((unsigned char *)&tmp1) == 2) {
                    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
                        LogMsg_1(0xd0004, (int)"btm last SCO removed; unsniffing hci hdl 0x%x", *(unsigned short *)v3);
                    }
                    *(unsigned char *)((char *)tmp2 + 0x8) = 0;
                    BTM_SetPowerMode(128, (int)(v3 + 2), tmp2);
                } else {
                    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 5) {
                        LogMsg_2(0xd0004, (int)"btm last SCO removed; hci hdl 0x%x, types 0x%02x", *(unsigned short *)v3, *(unsigned short *)((char *)v3 + 0x2));
                    }
                    int v8 = ((*(unsigned short *)((char *)v3 + 0x4) & *(unsigned short *)((char *)btm_cb + 0x654)) & 52248) & 0xffffccf9;
                    if (*(unsigned char *)((char *)btm_cb + 0x636) >= 3) {
                        v8 = (unsigned short)(((*(unsigned short *)((char *)v3 + 0x4) & *(unsigned short *)((char *)btm_cb + 0x654)) & 52248) | ((*(unsigned short *)((char *)v3 + 0x4) | *(unsigned short *)((char *)btm_cb + 0x654)) & 13062));
                    }
                    if (*(unsigned char *)((char *)btm_cb + 0x27c0) >= 4) {
                        LogMsg_1(0xd0003, (int)"SetPacketType Mask -> 0x%04x", (unsigned short)v8);
                    }
                    unsigned short t2 = *(unsigned short *)v3;
                    if ((unsigned char)btsnd_hcic_change_conn_type(t2, (unsigned short)v8)) {
                        *(unsigned short *)((char *)v3 + 0x2) = v8;
                    }
                    *(unsigned short *)((char *)v3 + 0x4) = 0;
                }
            }
        }
        v3 += 71;
    }
}
#endif
