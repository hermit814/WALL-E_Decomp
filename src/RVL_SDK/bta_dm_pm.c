// bta_dm_pm.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void bta_dm_pm_btm_cback(int a0, int a1, int a2, int a3);
void bta_dm_pm_cback(int a0, int a1, int a2, int a3);
void bta_dm_pm_set_mode(int a0, int a1);
int BTM_PmRegister(int, void *, int);
void *GKI_getbuf(int);
void bdcpy(void *, void *);
extern int bta_dm_cb[];
extern int bta_dm_conn_srvcs[];
void bta_sys_pm_register(int);
void bta_sys_sendmsg(int);
void *memset(void *, int, unsigned long);
extern int p_bta_dm_pm_cfg;
#ifdef NON_MATCHING
void bta_dm_pm_timer_cback(int a0);
typedef struct xE11 { char b[11]; } xE11;
typedef struct xE32 { char b[32]; } xE32;
typedef struct xS11_3fd1 { char p0[9]; unsigned char x9; unsigned char xa; } xS11_3fd1;
int BTM_ReadLocalVersion(void *);
int BTM_ReadPowerMode(int, void *);
int BTM_SetLinkPolicy(int, void *);
int BTM_SetPowerMode(int, int, void *);
void LogMsg_0(int, int);
extern int appl_trace_level;
int bdcmp(void *, void *);
extern int bta_dm_cfg[];
void bta_sys_start_timer(int, int, int);
void bta_sys_stop_timer(int);
void *memcpy(void *, const void *, unsigned long);
extern int p_bta_dm_pm_md;
extern int p_bta_dm_pm_spec;
#endif

// 0x802D2980, size 0x68
void bta_dm_init_pm(void) {
    memset(bta_dm_conn_srvcs, 0, 46);
    if (*(unsigned char *)((char *)p_bta_dm_pm_cfg + 0x1)) {
        bta_sys_pm_register((int)bta_dm_pm_cback);
        BTM_PmRegister(3, ((char *)bta_dm_cb + 0x95), (int)bta_dm_pm_btm_cback);
    }
}

// 0x802D29E8, size 0x18
int bta_dm_disable_pm(void) {
    return BTM_PmRegister(4, ((char *)bta_dm_cb + 0x95), 0);
}

#ifdef NON_MATCHING
// 0x802D2A00, size 0x380. Compiles, but does not match the original code.
void bta_dm_pm_cback(int a0, int a1, int a2, int a3) {
    int tmp1;
    int tmp2;
    int loc_10[1];
    if (!(unsigned char)BTM_ReadLocalVersion(&tmp2) && *(unsigned short *)((char *)loc_10 + 0x2) == 15 && *((unsigned char *)&tmp2) < 3) {
        if ((unsigned int)a0 == 4) {
            *((unsigned short *)&tmp1) = *(unsigned short *)((char *)bta_dm_cfg + 0x4) & 11;
            BTM_SetLinkPolicy(a3, &tmp1);
        } else if ((unsigned int)a0 == 5) {
            *((unsigned short *)&tmp1) = *(unsigned short *)((char *)bta_dm_cfg + 0x4);
            BTM_SetLinkPolicy(a3, &tmp1);
        }
    }
    int v3;
    for (v3 = 1; (unsigned char)v3 <= (unsigned int)*(unsigned char *)((char *)p_bta_dm_pm_cfg + 0x1); v3++) {
        int t1 = p_bta_dm_pm_cfg + (((v3 & 255) << 2) - (unsigned char)v3);
        if ((unsigned int)a1 == ((unsigned char *)p_bta_dm_pm_cfg)[((v3 & 255) << 2) - (unsigned char)v3]) {
            if (*(unsigned char *)((char *)t1 + 0x1) == 255 || (unsigned int)a2 == *(unsigned char *)((char *)t1 + 0x1)) {
                break;
            }
        }
    }
    if ((unsigned char)v3 <= (unsigned int)*(unsigned char *)((char *)p_bta_dm_pm_cfg + 0x1)) {
        for (unsigned int v4 = 0; v4 < 3; v4++) {
            if (*(unsigned char *)((char *)&((xE32 *)bta_dm_cb)[v4 & 255] + 0xb6)) {
                if (!bdcmp((void *)((char *)&((xE32 *)(bta_dm_cb + 44))[v4 & 255]), (void *)a3)) {
                    bta_sys_stop_timer((int)((char *)&((xE32 *)(bta_dm_cb + 38))[v4 & 255]));
                    *(unsigned char *)((char *)&((xE32 *)bta_dm_cb)[v4 & 255] + 0xb6) = 0;
                    break;
                }
            }
        }
        if (*(unsigned char *)((char *)(p_bta_dm_pm_spec + *(unsigned char *)((char *)(p_bta_dm_pm_cfg + (((v3 & 255) << 2) - (unsigned char)v3)) + 0x2) * 74 + ((a0 & 255) << 3)) + 0x2)) {
            int v5;
            for (v5 = 0; (unsigned char)v5 < (unsigned int)*(unsigned char *)bta_dm_conn_srvcs; v5++) {
                if ((unsigned int)a1 == *(unsigned char *)((char *)bta_dm_conn_srvcs + (((v5 & 255) << 3) + (unsigned char)v5) + 0x7) && (unsigned int)a2 == *(unsigned char *)((char *)bta_dm_conn_srvcs + (((v5 & 255) << 3) + (unsigned char)v5) + 0x8) && !bdcmp((void *)(((char *)bta_dm_conn_srvcs + (((v5 & 255) << 3) + (unsigned char)v5)) + 1), (void *)a3)) {
                    break;
                }
            }
            if (*(unsigned char *)((char *)(p_bta_dm_pm_spec + *(unsigned char *)((char *)(p_bta_dm_pm_cfg + (((v3 & 255) << 2) - (unsigned char)v3)) + 0x2) * 74 + ((a0 & 255) << 3)) + 0x2) == 16) {
                int v6;
                if ((unsigned char)v5 != (unsigned int)*(unsigned char *)bta_dm_conn_srvcs) {
                    for (v6 = v5; (unsigned char)v6 < (unsigned int)*(unsigned char *)bta_dm_conn_srvcs; v6++) {
                        memcpy((void *)(((char *)bta_dm_conn_srvcs + (((v6 & 255) << 3) + (unsigned char)v6)) + 1), (const void *)(((char *)bta_dm_conn_srvcs + ((((unsigned char)v6 + 1) << 3) + ((unsigned char)v6 + 1))) + 1), 9);
                    }
                    (*(unsigned char *)bta_dm_conn_srvcs)--;
                } else {
                    v6 = v5;
                }
                for (int v7 = 0; (unsigned char)v7 < (unsigned int)*(unsigned char *)((char *)bta_dm_cb + 0x4d); v7++) {
                    if (!bdcmp((void *)((char *)&((xE11 *)bta_dm_cb)[(unsigned char)v7]), (void *)a3)) {
                        ((xS11_3fd1 *)bta_dm_cb)[(unsigned char)v7].x9 = 0;
                        ((xS11_3fd1 *)bta_dm_cb)[(unsigned char)v7].xa = 0;
                        break;
                    }
                }
                *(unsigned char *)((char *)bta_dm_conn_srvcs + (((v6 & 255) << 3) + (unsigned char)v6) + 0x9) = a0;
                bta_dm_pm_set_mode(a3, 0);
            } else if ((unsigned char)v5 == (unsigned int)*(unsigned char *)bta_dm_conn_srvcs) {
                if (*(unsigned char *)bta_dm_conn_srvcs == 5) {
                    if (*(unsigned char *)&appl_trace_level >= 2) {
                        LogMsg_0(1281, (int)"bta_dm_act no more connected service cbs");
                    }
                } else {
                    *(unsigned char *)((char *)bta_dm_conn_srvcs + (((v5 & 255) << 3) + (unsigned char)v5) + 0x7) = a1;
                    *(unsigned char *)((char *)bta_dm_conn_srvcs + (((v5 & 255) << 3) + (unsigned char)v5) + 0x8) = a2;
                    bdcpy((void *)(((char *)bta_dm_conn_srvcs + (((v5 & 255) << 3) + (unsigned char)v5)) + 1), (void *)a3);
                    (*(unsigned char *)bta_dm_conn_srvcs)++;
                    for (int v8 = 0; (unsigned char)v8 < (unsigned int)*(unsigned char *)((char *)bta_dm_cb + 0x4d); v8++) {
                        if (!bdcmp((void *)((char *)&((xE11 *)bta_dm_cb)[(unsigned char)v8]), (void *)a3)) {
                            ((xS11_3fd1 *)bta_dm_cb)[(unsigned char)v8].x9 = 0;
                            ((xS11_3fd1 *)bta_dm_cb)[(unsigned char)v8].xa = 0;
                            break;
                        }
                    }
                    *(unsigned char *)((char *)bta_dm_conn_srvcs + (((v5 & 255) << 3) + (unsigned char)v5) + 0x9) = a0;
                    bta_dm_pm_set_mode(a3, 0);
                }
            } else {
                for (int v9 = 0; (unsigned char)v9 < (unsigned int)*(unsigned char *)((char *)bta_dm_cb + 0x4d); v9++) {
                    if (!bdcmp((void *)((char *)&((xE11 *)bta_dm_cb)[(unsigned char)v9]), (void *)a3)) {
                        ((xS11_3fd1 *)bta_dm_cb)[(unsigned char)v9].x9 = 0;
                        ((xS11_3fd1 *)bta_dm_cb)[(unsigned char)v9].xa = 0;
                        break;
                    }
                }
                *(unsigned char *)((char *)bta_dm_conn_srvcs + (((v5 & 255) << 3) + (unsigned char)v5) + 0x9) = a0;
                bta_dm_pm_set_mode(a3, 0);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D2D80, size 0x380. Compiles, but does not match the original code.
void bta_dm_pm_set_mode(int a0, int a1) {
    unsigned char v3 = 0;
    unsigned short v4 = 0;
    char v5 = 0;
    char *v6 = 0;
    if (*(unsigned char *)((char *)bta_dm_cb + 0x4d)) {
        for (int v7 = 0; (unsigned char)v7 < (unsigned int)*(unsigned char *)((char *)bta_dm_cb + 0x4d); v7++) {
            if (!bdcmp((void *)((char *)&((xE11 *)bta_dm_cb)[(unsigned char)v7]), (void *)a0)) {
                v6 = ((char *)&((xE11 *)bta_dm_cb)[(unsigned char)v7]);
                v5 = v6[10];
                break;
            }
        }
        if (v6) {
            int v8 = 0;
            int v9 = 0;
            for (int v10 = 0; (unsigned char)v10 < (unsigned int)*(unsigned char *)bta_dm_conn_srvcs; v10++) {
                int t1 = ((v10 & 255) << 3) + (unsigned char)v10;
                int v14;
                int v15;
                if (!bdcmp((void *)(((char *)bta_dm_conn_srvcs + t1) + 1), (void *)a0)) {
                    unsigned char v11;
                    for (v11 = 1; v11 <= (unsigned int)*(unsigned char *)((char *)p_bta_dm_pm_cfg + 0x1); v11++) {
                        int t2 = p_bta_dm_pm_cfg + ((v11 << 2) - v11);
                        if (((unsigned char *)p_bta_dm_pm_cfg)[(v11 << 2) - v11] == (unsigned int)*(unsigned char *)((char *)bta_dm_conn_srvcs + t1 + 0x7)) {
                            unsigned char t3 = *(unsigned char *)((char *)t2 + 0x1);
                            if (t3 == 255 || t3 == (unsigned int)*(unsigned char *)((char *)bta_dm_conn_srvcs + t1 + 0x8)) {
                                break;
                            }
                        }
                    }
                    int t4 = p_bta_dm_pm_spec + *(unsigned char *)((char *)(p_bta_dm_pm_cfg + ((v11 << 2) - v11)) + 0x2) * 74;
                    int t5 = t4 + (*(unsigned char *)((char *)bta_dm_conn_srvcs + t1 + 0x9) << 3);
                    unsigned char t6 = *(unsigned char *)((char *)t5 + 0x2);
                    int t7 = v9 | *(unsigned char *)t4;
                    int v13;
                    if (!(v5 & t6)) {
                        int t8 = t4 + (*(unsigned char *)((char *)bta_dm_conn_srvcs + t1 + 0x9) << 3);
                        int t9 = v8 | *(unsigned char *)((char *)t8 + 0x2);
                        if (*(unsigned char *)((char *)t8 + 0x2) > (unsigned int)(unsigned char)v3) {
                            v4 = *(unsigned short *)((char *)t8 + 0x4);
                            v3 = t6;
                        }
                        v13 = t9;
                    } else {
                        unsigned char t10 = *(unsigned char *)((char *)t5 + 0x6);
                        int v12;
                        if (!(v5 & t10)) {
                            int t11 = t4 + (*(unsigned char *)((char *)bta_dm_conn_srvcs + t1 + 0x9) << 3);
                            int t12 = v8 | *(unsigned char *)((char *)t11 + 0x6);
                            if (*(unsigned char *)((char *)t11 + 0x6) > (unsigned int)v3) {
                                v3 = t10;
                                v4 = *(unsigned short *)((char *)t11 + 0x8);
                            }
                            v12 = t12;
                        } else {
                            v12 = v8;
                        }
                        v13 = v12;
                    }
                    v14 = t7;
                    v15 = v13;
                } else {
                    v14 = v9;
                    v15 = v8;
                }
                v8 = v15;
                v9 = v14;
            }
            if (v3 & 3 && !((unsigned char)v9 & v3)) {
                v3 = (v9 & v8) & 3;
                if (!((v9 & v8) & 3)) {
                    v4 = 0;
                }
            }
            int tmp1;
            int tmp2[5];
            if (!a1 && v4) {
                int v16 = 3;
                for (int v17 = 0; v17 < 3; v17++) {
                    if (!*(unsigned char *)((char *)&((xE32 *)bta_dm_cb)[v17 & 255] + 0xb6)) {
                        *(unsigned char *)((char *)&((xE32 *)bta_dm_cb)[v17 & 255] + 0xb6) = 1;
                        bdcpy((void *)((char *)&((xE32 *)(bta_dm_cb + 44))[v17 & 255]), (void *)a0);
                        *(void (**)(int))((char *)&((xE32 *)bta_dm_cb)[v17 & 255] + 0xa0) = bta_dm_pm_timer_cback;
                        bta_sys_start_timer((int)((char *)&((xE32 *)(bta_dm_cb + 38))[v17 & 255]), 0, v4);
                        return;
                    }
                    v16 = (unsigned char)(v17 + 1);
                }
                if ((unsigned int)v16 == 3) {
                    if (*(unsigned char *)&appl_trace_level >= 2) {
                        LogMsg_0(1281, (int)"bta_dm_act no more pm timers");
                    }
                } else if (v3) {
                    if (v3 == 1) {
                        v6[9] = 1;
                        BTM_ReadPowerMode(a0, (void *)((char *)&tmp1 + 0x1));
                        if (*(unsigned char *)((char *)&tmp1 + 0x1) != 3) {
                            BTM_SetPowerMode(*(unsigned char *)((char *)bta_dm_cb + 0x95), a0, (void *)(p_bta_dm_pm_md + 10));
                        }
                    } else if (v3 == 2) {
                        v6[9] = 2;
                        BTM_ReadPowerMode(a0, &tmp1);
                        if (*((unsigned char *)&tmp1) != 2) {
                            BTM_SetPowerMode(*(unsigned char *)((char *)bta_dm_cb + 0x95), a0, (void *)p_bta_dm_pm_md);
                        }
                    } else if (v3 == 4) {
                        *(unsigned char *)((char *)tmp2 + 0x8) = 0;
                        BTM_SetPowerMode(*(unsigned char *)((char *)bta_dm_cb + 0x95), a0, tmp2);
                    }
                }
            } else if (v3) {
                if (v3 == 1) {
                    v6[9] = 1;
                    BTM_ReadPowerMode(a0, (void *)((char *)&tmp1 + 0x1));
                    if (*(unsigned char *)((char *)&tmp1 + 0x1) != 3) {
                        BTM_SetPowerMode(*(unsigned char *)((char *)bta_dm_cb + 0x95), a0, (void *)(p_bta_dm_pm_md + 10));
                    }
                } else if (v3 == 2) {
                    v6[9] = 2;
                    BTM_ReadPowerMode(a0, &tmp1);
                    if (*((unsigned char *)&tmp1) != 2) {
                        BTM_SetPowerMode(*(unsigned char *)((char *)bta_dm_cb + 0x95), a0, (void *)p_bta_dm_pm_md);
                    }
                } else if (v3 == 4) {
                    *(unsigned char *)((char *)tmp2 + 0x8) = 0;
                    BTM_SetPowerMode(*(unsigned char *)((char *)bta_dm_cb + 0x95), a0, tmp2);
                }
            }
        }
    }
}
#endif

// 0x802D3100, size 0x78
void bta_dm_pm_btm_cback(int a0, int a1, int a2, int a3) {
    void *t1 = GKI_getbuf(20);
    if (t1) {
        *(unsigned short *)t1 = 265;
        *(unsigned char *)((char *)t1 + 0xe) = a1;
        *(unsigned short *)((char *)t1 + 0x10) = a2;
        *(unsigned char *)((char *)t1 + 0x12) = a3;
        bdcpy(((char *)t1 + 0x8), (void *)a0);
        bta_sys_sendmsg((int)t1);
    }
}

#ifdef NON_MATCHING
// 0x802D3178, size 0xF8. Compiles, but does not match the original code.
void bta_dm_pm_timer_cback(int a0) {
    int v1 = 0;
    if (*(unsigned char *)((char *)bta_dm_cb + 0xb6) && (unsigned int)(bta_dm_cb + 38) == (unsigned int)a0) {
        *(unsigned char *)((char *)bta_dm_cb + 0xb6) = 0;
    } else {
        v1 = 1;
        if (*(unsigned char *)((char *)bta_dm_cb + 0xd6) && (unsigned int)(bta_dm_cb + 46) == (unsigned int)a0) {
            *(unsigned char *)((char *)bta_dm_cb + 0xd6) = 0;
        } else {
            v1 = 2;
            if (*(unsigned char *)((char *)bta_dm_cb + 0xf6) && (unsigned int)(bta_dm_cb + 54) == (unsigned int)a0) {
                *(unsigned char *)((char *)bta_dm_cb + 0xf6) = 0;
            } else {
                v1 = 3;
            }
        }
    }
    if ((unsigned int)v1 != 3) {
        void *t1 = GKI_getbuf(14);
        if (t1) {
            *(unsigned short *)t1 = 266;
            bdcpy((void *)((char *)t1 + 0x8), (void *)((char *)&((xE32 *)(bta_dm_cb + 44))[v1 & 255]));
            bta_sys_sendmsg((int)t1);
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D3270, size 0x120. Compiles, but does not match the original code.
void bta_dm_pm_btm_status(void *a0) {
    for (unsigned int v1 = 0; v1 < 3; v1++) {
        if (*(unsigned char *)((char *)&((xE32 *)bta_dm_cb)[v1 & 255] + 0xb6)) {
            if (!bdcmp((void *)((char *)&((xE32 *)(bta_dm_cb + 44))[v1 & 255]), (void *)((char *)a0 + 0x8))) {
                bta_sys_stop_timer((int)((char *)&((xE32 *)(bta_dm_cb + 38))[v1 & 255]));
                *(unsigned char *)((char *)&((xE32 *)bta_dm_cb)[v1 & 255] + 0xb6) = 0;
                break;
            }
        }
    }
    if (*(unsigned char *)((char *)a0 + 0xe)) {
        return;
    }
    if (*(unsigned char *)((char *)a0 + 0x12)) {
        for (int v2 = 0; (unsigned char)v2 < (unsigned int)*(unsigned char *)((char *)bta_dm_cb + 0x4d); v2++) {
            if (!bdcmp((void *)((char *)&((xE11 *)bta_dm_cb)[(unsigned char)v2]), (void *)((char *)a0 + 0x8))) {
                if (!(((xS11_3fd1 *)bta_dm_cb)[(unsigned char)v2].x9 & 3)) {
                    return;
                }
                ((xS11_3fd1 *)bta_dm_cb)[(unsigned char)v2].xa = ((xS11_3fd1 *)bta_dm_cb)[(unsigned char)v2].xa | (((xS11_3fd1 *)bta_dm_cb)[(unsigned char)v2].x9 & 3);
                bta_dm_pm_set_mode((int)((char *)a0 + 0x8), 0);
                return;
            }
        }
    } else {
        bta_dm_pm_set_mode((int)((char *)a0 + 0x8), 0);
    }
}
#endif

// 0x802D3390, size 0xC
void bta_dm_pm_timer(int a0) {
    bta_dm_pm_set_mode(a0 + 8, 1);
}
