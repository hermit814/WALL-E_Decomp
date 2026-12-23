// bta_dm_act.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void bta_dm_acl_change_cback(int a0, int a1, int a2, int a3, int a4);
void bta_dm_disable_conn_down_timer_cback(void);
void bta_dm_disable_timer_cback(void);
void bta_dm_disc_remname_cback(int a0);
void bta_dm_discover_next_device(void);
void bta_dm_inq_cmpl_cb(void *a0);
void bta_dm_inq_results_cb(void *a0);
int bta_dm_l2cap_server_compress_cback(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7);
void bta_dm_link_quality_cback(void *a0);
void bta_dm_local_addr_cback(int a0);
void bta_dm_reset_complete(void);
void bta_dm_rm_cback(int a0, int a1, int a2, int a3);
void bta_dm_rssi_cback(void *a0);
void bta_dm_search_timer_cback(void);
void bta_dm_service_search_remname_cback(int a0, int a1, int a2);
void bta_dm_signal_strength_timer_cback(void);
typedef struct xE11 { char b[11]; } xE11;
int BTM_AclRegisterForChanges(int);
int BTM_CancelInquiry(void);
int BTM_CancelRemoteDeviceName(void);
int BTM_ClearInqDb(int);
int BTM_GetNumAclLinks(void);
int BTM_InqDbNext(int);
int BTM_IsAclConnectionUp(void *);
int BTM_IsInquiryActive(void);
int BTM_ReadLinkQuality(void *, int);
int BTM_ReadLocalDeviceAddr(int);
int BTM_ReadRSSI(void *, int);
int BTM_ReadRemoteDeviceName(void *, int);
int BTM_SecAddRmtNameNotifyCallback(int);
int BTM_SecDeleteRmtNameNotifyCallback(int);
int BTM_SecRegister(void *);
void BTM_SendHciReset(int);
int BTM_SetConnectability(int, int, int);
void BTM_SetDefaultLinkPolicy(int);
void BTM_SetDefaultLinkSuperTout(int);
int BTM_SetDeviceClass(int);
int BTM_SetDiscoverability(int, int, int);
int BTM_SetLocalDeviceName(int);
void BTM_StartInquiry(void *, int, int);
int BTM_WritePageTimeout(int);
extern const int BT_BD_ANY;
void GKI_freebuf(void *);
void *GKI_getbuf(int);
void *GKI_getpoolbuf(int);
void L2CA_RegisterCompression(int, int);
int L2CA_SetIdleTimeoutByBdAddr(int, int);
void LogMsg_0(int, int);
int WBT_ExtCreateRecord(void);
extern int appl_trace_level;
void bdcpy(void *, void *);
extern int bta_dm_cb[];
extern int bta_dm_cfg[];
void bta_dm_compress_cback(int, int, int, int);
extern int bta_dm_compress_srvcs[];
extern int bta_dm_conn_srvcs[];
int bta_dm_disable_pm(void);
void bta_dm_find_services(int);
void bta_dm_init_pm(void);
extern int bta_dm_search_cb[];
extern int bta_security[];
extern int bta_sys_cb[];
void bta_sys_compress_register(int);
void bta_sys_disable(void);
void bta_sys_rm_register(int);
void bta_sys_sendmsg(int);
void bta_sys_start_timer(int, int, int);
void bta_sys_stop_timer(int);
extern int btm_cb[];
int btm_remove_acl(int);
void btsnd_hcic_write_scan_enable(void *, int);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
char *strncpy(char *, const char *, unsigned long);
#ifdef NON_MATCHING
void bta_dm_pinname_cback(void *a0);
void bta_dm_remname_cback(int a0);
typedef struct xE9 { char b[9]; } xE9;
typedef struct xS11_a3e9 { char p0[6]; unsigned char x6; unsigned char x7; char p8[3]; } xS11_a3e9;
void BTM_DeviceAuthorized(void *, int, void *);
int BTM_InqDbFirst(void);
void *BTM_InqDbRead(void *);
void BTM_PINCodeReply(int, int, int, int, void *);
int BTM_SecBond(void *, int, int, void *);
int BTM_SecReadDevName(int);
int L2CA_SetIdleTimeout(int, int, int);
void LogMsg_1(int, int, int);
void *SDP_FindAttributeInRec(void *, int);
int SDP_FindServiceInDb(void *, int, void *);
int bdcmp(void *, void *);
int bta_dm_co_get_compress_memory(int, int, int);
extern int bta_service_id_to_btm_srv_id_lkup_tbl[];
extern int bta_service_id_to_uuid_lkup_tbl[];
int btm_get_acl_disc_reason_code(void);
int btm_read_trusted_mask(int);
extern int p_bta_dm_rm_cfg;
#endif

// 0x802D0078, size 0x110
void bta_dm_enable(void *a0) {
    memset(bta_dm_search_cb, 0, 124);
    memset(bta_dm_conn_srvcs, 0, 46);
    int tmp1[4];
    memcpy(tmp1, bta_dm_cfg, 3);
    BTM_SetDeviceClass((int)tmp1);
    bta_dm_cb[20] = *(int *)((char *)a0 + 0x8);
    BTM_SecRegister(bta_security);
    BTM_SetDefaultLinkSuperTout(*(unsigned short *)((char *)bta_dm_cfg + 0x8));
    BTM_WritePageTimeout(*(unsigned short *)((char *)bta_dm_cfg + 0x6));
    BTM_SetDefaultLinkPolicy(*(unsigned short *)((char *)bta_dm_cfg + 0x4));
    BTM_AclRegisterForChanges((int)bta_dm_acl_change_cback);
    BTM_ReadLocalDeviceAddr((int)bta_dm_local_addr_cback);
    bta_sys_rm_register((int)bta_dm_rm_cback);
    bta_sys_compress_register((int)bta_dm_compress_cback);
    bta_dm_init_pm();
    memset(bta_dm_compress_srvcs, 0, 45);
    bta_sys_compress_register((int)bta_dm_compress_cback);
    L2CA_RegisterCompression((int)bta_dm_l2cap_server_compress_cback, 0);
    WBT_ExtCreateRecord();
}

// 0x802D0188, size 0xB0
void bta_dm_disable(void) {
    L2CA_SetIdleTimeoutByBdAddr((int)&BT_BD_ANY, 0);
    bta_sys_disable();
    BTM_SetDiscoverability(0, 0, 0);
    BTM_SetConnectability(0, 0, 0);
    bta_dm_disable_pm();
    if (!(unsigned short)BTM_GetNumAclLinks()) {
        bta_dm_cb[31] = (int)bta_dm_disable_conn_down_timer_cback;
        bta_sys_start_timer((int)(bta_dm_cb + 29), 0, 1000);
    } else {
        *(unsigned char *)((char *)bta_dm_cb + 0x72) = 1;
        bta_dm_cb[31] = (int)bta_dm_disable_timer_cback;
        bta_sys_start_timer((int)(bta_dm_cb + 29), 0, 5000);
    }
}

// 0x802D0238, size 0xBC
void bta_dm_disable_timer_cback(void) {
    if (*(unsigned char *)&appl_trace_level >= 4) {
        LogMsg_0(1283, (int)" bta_dm_disable_timer_cback  ");
    }
    if ((unsigned short)BTM_GetNumAclLinks() && !*(unsigned char *)((char *)bta_dm_cb + 0x101)) {
        int v1 = 0;
        while ((unsigned char)v1 < (unsigned int)*(unsigned char *)((char *)bta_dm_cb + 0x4d)) {
            btm_remove_acl((int)((char *)bta_dm_cb + (unsigned char)v1 * 11));
            v1++;
        }
    } else {
        *(unsigned char *)((char *)bta_dm_cb + 0x72) = 0;
        ((void (*)(int, int))bta_dm_cb[20])(1, 0);
    }
}

// 0x802D02F4, size 0x8
int bta_dm_set_dev_name(int a0) {
    int t1 = a0 + 8;
    return BTM_SetLocalDeviceName(t1);
}

// 0x802D02FC, size 0x48
void bta_dm_set_visibility(int a0) {
    BTM_SetDiscoverability(*(unsigned char *)((char *)a0 + 0x8), 0, 0);
    BTM_SetConnectability(*(unsigned char *)((char *)a0 + 0x9), 0, 0);
}

#ifdef NON_MATCHING
// 0x802D0344, size 0x70. Compiles, but does not match the original code.
void bta_dm_bond(void *a0) {
    int tmp1[5];
    int t1 = btm_read_trusted_mask((int)((char *)a0 + 0x8));
    if (t1) {
        memcpy(tmp1, (const void *)t1, 8);
    } else {
        memset(tmp1, 0, 8);
    }
    BTM_SecBond((void *)((char *)a0 + 0x8), *(unsigned char *)((char *)a0 + 0xe), (int)((char *)a0 + 0xf), tmp1);
}
#endif

#ifdef NON_MATCHING
// 0x802D03B4, size 0x9C. Compiles, but does not match the original code.
void bta_dm_pin_reply(void *a0) {
    int tmp1[5];
    int t1 = btm_read_trusted_mask((int)((char *)a0 + 0x8));
    if (t1) {
        memcpy(tmp1, (const void *)t1, 8);
    } else {
        memset(tmp1, 0, 8);
    }
    if (*(unsigned char *)((char *)a0 + 0xe)) {
        BTM_PINCodeReply((int)((char *)a0 + 0x8), 0, *(unsigned char *)((char *)a0 + 0xf), (int)((char *)a0 + 0x10), tmp1);
        return;
    }
    BTM_PINCodeReply((int)((char *)a0 + 0x8), 11, 0, 0, tmp1);
}
#endif

#ifdef NON_MATCHING
// 0x802D0450, size 0xD4. Compiles, but does not match the original code.
void bta_dm_auth_reply(void *a0) {
    int tmp1[5];
    int t1 = btm_read_trusted_mask((int)((char *)a0 + 0x8));
    if (t1) {
        memcpy(tmp1, (const void *)t1, 8);
    } else {
        memset(tmp1, 0, 8);
    }
    switch (*(unsigned char *)((char *)a0 + 0xf)) {
    case 0:
        if (*(unsigned char *)((char *)a0 + 0xe) <= 23) {
            *(int *)((char *)tmp1 + ((bta_service_id_to_btm_srv_id_lkup_tbl[*(unsigned char *)((char *)a0 + 0xe) & 255] >> 3) & 1020)) = *(int *)((char *)tmp1 + ((bta_service_id_to_btm_srv_id_lkup_tbl[*(unsigned char *)((char *)a0 + 0xe) & 255] >> 3) & 1020)) | (1 << bta_service_id_to_btm_srv_id_lkup_tbl[*(unsigned char *)((char *)a0 + 0xe) & 255] - (bta_service_id_to_btm_srv_id_lkup_tbl[*(unsigned char *)((char *)a0 + 0xe) & 255] & 8160));
        }
    default:
        BTM_DeviceAuthorized((void *)((char *)a0 + 0x8), 0, tmp1);
        return;
    }
    BTM_DeviceAuthorized((void *)((char *)a0 + 0x8), 11, tmp1);
}
#endif

// 0x802D0524, size 0x60
void bta_dm_search_start(void *a0) {
    BTM_ClearInqDb(0);
    bta_dm_search_cb[0] = *(int *)((char *)a0 + 0x18);
    bta_dm_search_cb[2] = *(int *)((char *)a0 + 0x14);
    BTM_StartInquiry(((char *)a0 + 0x8), (int)bta_dm_inq_results_cb, (int)bta_dm_inq_cmpl_cb);
}

// 0x802D0584, size 0x84
void bta_dm_search_cancel(void) {
    BTM_ClearInqDb(0);
    if ((unsigned short)BTM_IsInquiryActive()) {
        BTM_CancelInquiry();
        ((void (*)(int, int))bta_dm_search_cb[0])(4, 0);
        void *t1 = GKI_getbuf(272);
        if (t1) {
            *(unsigned short *)t1 = 519;
            bta_sys_sendmsg((int)t1);
        }
    } else {
        if (!bta_dm_search_cb[2]) {
            BTM_CancelRemoteDeviceName();
        }
    }
}

// 0x802D0608, size 0x114
void bta_dm_discover(void *a0) {
    bta_dm_search_cb[0] = *(int *)((char *)a0 + 0x14);
    bta_dm_search_cb[3] = bta_dm_search_cb[2] = *(int *)((char *)a0 + 0x10);
    bta_dm_search_cb[4] = *(unsigned char *)((char *)bta_dm_search_cb + 0x70) = 0;
    *(unsigned char *)((char *)bta_dm_search_cb + 0x20) = 0;
    BTM_SecAddRmtNameNotifyCallback((int)bta_dm_service_search_remname_cback);
    char *t1 = (char *)bta_dm_search_cb;
    bdcpy((void *)(t1 + 0x1a), (void *)((char *)a0 + 0x8));
    if (bta_dm_search_cb[2]) {
        bta_dm_find_services((int)(t1 + 0x1a));
        return;
    }
    unsigned short *t3 = (unsigned short *)((char *)btm_cb + 0x64c);
    if (*t3 < 30000) {
        bta_sys_start_timer((int)(bta_dm_search_cb + 22), 517, *t3 + 100);
    }
    if ((unsigned char)BTM_ReadRemoteDeviceName((void *)((char *)bta_dm_search_cb + 26U), (int)bta_dm_disc_remname_cback) != 1) {
        bta_sys_stop_timer((int)(bta_dm_search_cb + 22));
        void *t2 = GKI_getbuf(272);
        if (t2) {
            bdcpy((void *)((char *)t2 + 0x8), (void *)((char *)bta_dm_search_cb + 0x1a));
            *(unsigned char *)((char *)t2 + 0xe) = 0;
            *(unsigned short *)t2 = 516;
            bta_sys_sendmsg((int)t2);
        }
    }
}

#ifdef NON_MATCHING
// 0x802D071C, size 0x224. Compiles, but does not match the original code.
void bta_dm_inq_cmpl(void *a0) {
    int tmp1[66];
    int tmp2;
    int v3 = 1;
    int t1 = BTM_InqDbFirst();
    bta_dm_search_cb[1] = t1;
    if (t1) {
        v3 = 0;
        if (bta_dm_search_cb[2]) {
            int t2 = t1 + 2;
            if ((unsigned char)BTM_IsAclConnectionUp((void *)t2)) {
                *(unsigned char *)((char *)bta_dm_search_cb + 0x78) = 0;
            } else {
                *(unsigned char *)((char *)bta_dm_search_cb + 0x78) = 1;
            }
            *(unsigned char *)((char *)bta_dm_search_cb + 0x79) = 0;
            BTM_SecAddRmtNameNotifyCallback((int)bta_dm_service_search_remname_cback);
            *(unsigned char *)((char *)bta_dm_search_cb + 0x70) = 0;
            bta_dm_search_cb[4] = 0;
            bta_dm_search_cb[3] = bta_dm_search_cb[2];
            *(unsigned char *)((char *)bta_dm_search_cb + 0x20) = 0;
            bdcpy((void *)((char *)bta_dm_search_cb + 0x1a), (void *)(bta_dm_search_cb[1] + 2));
            bta_dm_find_services(bta_dm_search_cb[1] + 2);
        } else {
            v3 = 1;
            while (bta_dm_search_cb[1]) {
                if (!*(unsigned char *)((char *)bta_dm_search_cb[1] + 0x10)) {
                    if (*(unsigned short *)((char *)btm_cb + 0x64c) < 30000) {
                        bta_sys_start_timer((int)(bta_dm_search_cb + 22), 517, *(unsigned short *)((char *)btm_cb + 0x64c) + 100);
                        int t3 = bta_dm_search_cb[1] + 2;
                        if ((unsigned char)BTM_ReadRemoteDeviceName((void *)t3, (int)bta_dm_remname_cback) != 1) {
                            bta_sys_stop_timer((int)(bta_dm_search_cb + 22));
                            int t4 = bta_dm_search_cb[1] + 2;
                            void *t5 = GKI_getbuf(272);
                            if (t5) {
                                bdcpy((void *)((char *)t5 + 0x8), (void *)t4);
                                *(unsigned char *)((char *)t5 + 0xe) = 0;
                                *(unsigned short *)t5 = 516;
                                bta_sys_sendmsg((int)t5);
                                v3 = 0;
                                break;
                            }
                            v3 = 0;
                            break;
                        }
                        v3 = 0;
                        break;
                    }
                    int t6 = bta_dm_search_cb[1] + 2;
                    if ((unsigned char)BTM_ReadRemoteDeviceName((void *)t6, (int)bta_dm_remname_cback) != 1) {
                        bta_sys_stop_timer((int)(bta_dm_search_cb + 22));
                        int t7 = bta_dm_search_cb[1] + 2;
                        void *t8 = GKI_getbuf(272);
                        if (t8) {
                            bdcpy((void *)((char *)t8 + 0x8), (void *)t7);
                            *(unsigned char *)((char *)t8 + 0xe) = 0;
                            *(unsigned short *)t8 = 516;
                            bta_sys_sendmsg((int)t8);
                            v3 = 0;
                            break;
                        }
                        v3 = 0;
                        break;
                    }
                    v3 = 0;
                    break;
                }
                bdcpy(tmp1, (void *)(bta_dm_search_cb[1] + 2));
                *(unsigned char *)((char *)tmp1 + 0x6) = 0;
                tmp1[64] = 0;
                ((void (*)(int, int *))bta_dm_search_cb[0])(2, tmp1);
                int t9 = bta_dm_search_cb[1];
                bta_dm_search_cb[1] = BTM_InqDbNext(t9);
            }
        }
    }
    if (v3) {
        bta_dm_search_cb[2] = 0;
        void *t10 = GKI_getbuf(272);
        if (t10) {
            *(unsigned short *)t10 = 519;
            bta_sys_sendmsg((int)t10);
        }
    }
    *((unsigned char *)&tmp2) = *(unsigned char *)((char *)a0 + 0x8);
    ((void (*)(int, int *))bta_dm_search_cb[0])(1, &tmp2);
}
#endif

// 0x802D0940, size 0x16C, TODO: bta_dm_rmt_name
// 0x802D0AAC, size 0x64
void bta_dm_disc_rmt_name(void *a0) {
    void *t1 = GKI_getbuf(272);
    if (t1) {
        *(unsigned short *)t1 = 519;
        bta_sys_sendmsg((int)t1);
    }
    *(int *)((char *)a0 + 0x108) = 0;
    ((void (*)(int, void *))bta_dm_search_cb[0])(2, ((char *)a0 + 0x8));
}

#ifdef NON_MATCHING
// 0x802D0B10, size 0x268. Compiles, but does not match the original code.
void bta_dm_sdp_result(void *a0) {
    int v1 = 0;
    unsigned short t1 = *(unsigned short *)((char *)a0 + 0x8);
    void *v2 = 0;
    if (t1 && t1 != 65520 && t1 != 65524) {
        if (t1 == 65521 || (unsigned short)(t1 + 10) <= 1) {
            *(unsigned char *)((char *)bta_dm_search_cb + 0x78) = 0;
        }
        GKI_freebuf((void *)bta_dm_search_cb[5]);
        bta_dm_search_cb[5] = 0;
        BTM_SecDeleteRmtNameNotifyCallback((int)bta_dm_service_search_remname_cback);
        void *t2 = GKI_getbuf(272);
        if (t2) {
            *(unsigned short *)t2 = 520;
            *(unsigned char *)((char *)t2 + 0x10c) = 1;
            *(int *)((char *)t2 + 0x108) = bta_dm_search_cb[4];
            bdcpy((void *)((char *)t2 + 0x8), (void *)((char *)bta_dm_search_cb + 0x1a));
            int *v3 = bta_dm_search_cb + 8;
            if (!*(char *)((char *)bta_dm_search_cb + 0x20)) {
                int t3 = BTM_SecReadDevName((int)((char *)bta_dm_search_cb + 0x1a));
                if (t3) {
                    v3 = (int *)t3;
                }
            }
            strncpy(((char *)t2 + 0xe), (const char *)v3, 32);
            bta_sys_sendmsg((int)t2);
        }
    } else {
        unsigned short t4 = ((unsigned short *)bta_service_id_to_uuid_lkup_tbl)[*(unsigned char *)((char *)bta_dm_search_cb + 0x70) - 1];
        if (t1 != 65524) {
            int t5 = bta_dm_search_cb[5];
            v2 = (void *)(SDP_FindServiceInDb((void *)t5, t4, 0));
            if (v2) {
                if (t4 == 4608) {
                    if (v2) {
                        if (SDP_FindAttributeInRec((void *)v2, (unsigned short)32769)) {
                            v1 = 1;
                        }
                    }
                } else {
                    v1 = 1;
                }
                if (v1) {
                    bta_dm_search_cb[4] |= 1 << *(unsigned char *)((char *)bta_dm_search_cb + 0x70) - 1;
                }
            }
        } else {
            if (t4 == 4608) {
                if (v2) {
                    if (SDP_FindAttributeInRec((void *)v2, (unsigned short)32769)) {
                        v1 = 1;
                    }
                }
            } else {
                v1 = 1;
            }
            if (v1) {
                int t6 = bta_dm_search_cb[4];
                bta_dm_search_cb[4] |= 1 << *(unsigned char *)((char *)bta_dm_search_cb + 0x70) - 1;
            }
        }
        int t7 = bta_dm_search_cb[5];
        GKI_freebuf((void *)t7);
        bta_dm_search_cb[5] = 0;
        if (bta_dm_search_cb[3]) {
            bta_dm_find_services((int)((char *)bta_dm_search_cb + 0x1a));
            return;
        }
        BTM_SecDeleteRmtNameNotifyCallback((int)bta_dm_service_search_remname_cback);
        void *t8 = GKI_getbuf(272);
        if (t8) {
            *(unsigned short *)t8 = 520;
            *(unsigned char *)((char *)t8 + 0x10c) = 0;
            *(int *)((char *)t8 + 0x108) = bta_dm_search_cb[4];
            bdcpy((void *)((char *)t8 + 0x8), (void *)((char *)bta_dm_search_cb + 0x1a));
            int *v4 = bta_dm_search_cb + 8;
            if (!*(char *)((char *)bta_dm_search_cb + 0x20)) {
                int t9 = BTM_SecReadDevName((int)((char *)bta_dm_search_cb + 0x1a));
                if (t9) {
                    v4 = (int *)t9;
                }
            }
            strncpy(((char *)t8 + 0xe), (const char *)v4, 32);
            bta_sys_sendmsg((int)t8);
        }
    }
}
#endif

// 0x802D0D78, size 0x18
void bta_dm_search_cmpl(void) {
    ((void (*)(int, int))bta_dm_search_cb[0])(3, 0);
}

// 0x802D0D90, size 0x50
void bta_dm_disc_result(int a0) {
    ((void (*)(int, int))bta_dm_search_cb[0])(2, a0 + 8);
    void *t1 = GKI_getbuf(272);
    if (t1) {
        *(unsigned short *)t1 = 519;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D0DE0, size 0x88
void bta_dm_search_result(int a0) {
    if (*(int *)((char *)a0 + 0x108)) {
        ((void (*)(int, int))bta_dm_search_cb[0])(2, a0 + 8);
    }
    if (!*(unsigned char *)((char *)bta_dm_search_cb + 0x78)) {
        *(unsigned char *)((char *)bta_dm_search_cb + 0x78) = 0;
        bta_dm_discover_next_device();
    } else {
        *(unsigned char *)((char *)bta_dm_search_cb + 0x79) = 1;
        bta_dm_search_cb[18] = (int)bta_dm_search_timer_cback;
        bta_sys_start_timer((int)(bta_dm_search_cb + 16), 0, 3000);
    }
}

// 0x802D0E68, size 0x4C
void bta_dm_search_timer_cback(void) {
    if (*(unsigned char *)&appl_trace_level >= 4) {
        LogMsg_0(1283, (int)" bta_dm_search_timer_cback  ");
    }
    *(unsigned char *)((char *)bta_dm_search_cb + 0x78) = 0;
    bta_dm_discover_next_device();
}

// 0x802D0EB4, size 0x44
void bta_dm_free_sdp_db(void) {
    if (bta_dm_search_cb[5]) {
        GKI_freebuf((void *)bta_dm_search_cb[5]);
        bta_dm_search_cb[5] = 0;
    }
}

// 0x802D0EF8, size 0x48
void bta_dm_queue_search(int a0) {
    void *t1 = GKI_getbuf(28);
    bta_dm_search_cb[29] = (int)t1;
    memcpy(t1, (const void *)a0, 28);
}

// 0x802D0F40, size 0x48
void bta_dm_queue_disc(int a0) {
    void *t1 = GKI_getbuf(24);
    bta_dm_search_cb[29] = (int)t1;
    memcpy(t1, (const void *)a0, 24);
}

// 0x802D0F88, size 0x44
void bta_dm_search_clear_queue(void) {
    if (bta_dm_search_cb[29]) {
        GKI_freebuf((void *)bta_dm_search_cb[29]);
        bta_dm_search_cb[29] = 0;
    }
}

// 0x802D0FCC, size 0x44
void bta_dm_search_cancel_cmpl(void) {
    if (bta_dm_search_cb[29]) {
        bta_sys_sendmsg(bta_dm_search_cb[29]);
        bta_dm_search_cb[29] = 0;
    }
}

// 0x802D1010, size 0x5C
void bta_dm_search_cancel_transac_cmpl(void) {
    if (bta_dm_search_cb[5]) {
        GKI_freebuf((void *)bta_dm_search_cb[5]);
        bta_dm_search_cb[5] = 0;
    }
    ((void (*)(int, int))bta_dm_search_cb[0])(4, 0);
}

// 0x802D106C, size 0x18
void bta_dm_search_cancel_notify(void) {
    ((void (*)(int, int))bta_dm_search_cb[0])(4, 0);
}

// 0x802D1084, size 0x1A0, TODO: bta_dm_find_services
// 0x802D1224, size 0xE0
void bta_dm_discover_next_device(void) {
    int t1 = bta_dm_search_cb[1];
    int t2 = BTM_InqDbNext(t1);
    bta_dm_search_cb[1] = t2;
    if (t2) {
        int t3 = t2 + 2;
        if ((unsigned char)BTM_IsAclConnectionUp((void *)t3)) {
            *(unsigned char *)((char *)bta_dm_search_cb + 0x78) = 0;
        } else {
            *(unsigned char *)((char *)bta_dm_search_cb + 0x78) = 1;
        }
        *(unsigned char *)((char *)bta_dm_search_cb + 0x79) = 0;
        BTM_SecAddRmtNameNotifyCallback((int)bta_dm_service_search_remname_cback);
        int t4 = bta_dm_search_cb[2];
        int t5 = bta_dm_search_cb[1];
        *(unsigned char *)((char *)bta_dm_search_cb + 0x70) = 0;
        int t6 = t5 + 2;
        bta_dm_search_cb[4] = 0;
        *(unsigned char *)((char *)bta_dm_search_cb + 0x20) = 0;
        bta_dm_search_cb[3] = t4;
        bdcpy(((char *)bta_dm_search_cb + 0x1a), (void *)t6);
        bta_dm_find_services(bta_dm_search_cb[1] + 2);
    } else {
        bta_dm_search_cb[2] = 0;
        void *t7 = GKI_getbuf(272);
        if (t7) {
            *(unsigned short *)t7 = 519;
            bta_sys_sendmsg((int)t7);
        }
    }
}

// 0x802D1304, size 0x48
void bta_dm_sdp_callback(int a0) {
    void *t1 = GKI_getbuf(10);
    if (t1) {
        *(unsigned short *)t1 = 518;
        *(unsigned short *)((char *)t1 + 0x8) = a0;
        bta_sys_sendmsg((int)t1);
    }
}

#ifdef NON_MATCHING
// 0x802D134C, size 0x90. Compiles, but does not match the original code.
void bta_dm_inq_results_cb(void *a0) {
    int tmp1;
    int tmp2[67];
    bdcpy(&tmp1, (void *)((char *)a0 + 0x2));
    memcpy(tmp2, (const void *)((char *)a0 + 0x8), 3);
    *(unsigned char *)((char *)tmp2 + 0x3) = *(unsigned char *)((char *)a0 + 0xe);
    void *t1 = BTM_InqDbRead((void *)((char *)a0 + 0x2));
    if (t1) {
        *(unsigned char *)((char *)tmp2 + 0x4) = 0;
    }
    ((void (*)(int, int *))bta_dm_search_cb[0])(0, &tmp1);
    if (t1) {
        *(unsigned char *)((char *)t1 + 0x10) = *(unsigned char *)((char *)tmp2 + 0x4);
    }
}
#endif

// 0x802D13DC, size 0x4C
void bta_dm_inq_cmpl_cb(void *a0) {
    void *t1 = GKI_getbuf(272);
    if (t1) {
        *(unsigned short *)t1 = 515;
        *(unsigned char *)((char *)t1 + 0x8) = *(unsigned char *)((char *)a0 + 0x1);
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D1428, size 0x40
void bta_dm_service_search_remname_cback(int a0, int a1, int a2) {
    strncpy((char *)(bta_dm_search_cb + 8), (const char *)a2, 31);
    BTM_SecDeleteRmtNameNotifyCallback((int)bta_dm_service_search_remname_cback);
}

// 0x802D1468, size 0x8C
void bta_dm_remname_cback(int a0) {
    bta_sys_stop_timer((int)(bta_dm_search_cb + 22));
    void *t1 = GKI_getbuf(272);
    if (t1) {
        bdcpy(((char *)t1 + 0x8), (void *)(bta_dm_search_cb[1] + 2));
        strncpy((char *)((char *)t1 + 0xe), (const char *)(a0 + 4), 32);
        *(unsigned short *)t1 = 516;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D14F4, size 0x88
void bta_dm_disc_remname_cback(int a0) {
    bta_sys_stop_timer((int)(bta_dm_search_cb + 22));
    void *t1 = GKI_getbuf(272);
    if (t1) {
        bdcpy(((char *)t1 + 0x8), ((char *)bta_dm_search_cb + 0x1a));
        strncpy((char *)((char *)t1 + 0xe), (const char *)(a0 + 4), 32);
        *(unsigned short *)t1 = 516;
        bta_sys_sendmsg((int)t1);
    }
}

// 0x802D157C, size 0x4
int bta_dm_cancel_rmt_name(void) {
    return BTM_CancelRemoteDeviceName();
}

#ifdef NON_MATCHING
// 0x802D1580, size 0xC8. Compiles, but does not match the original code.
int bta_dm_authorize_cback(int a0, int a1, int a2, int a3, int a4) {
    int tmp1;
    bdcpy(&tmp1, (void *)a0);
    int tmp2[69];
    strncpy((char *)tmp2, (const char *)a2, 32);
    int i;
    for (i = 0; i < 23; i++) {
        if ((unsigned int)a4 == (unsigned int)bta_service_id_to_btm_srv_id_lkup_tbl[(i + 1) & 255]) {
            *(unsigned char *)((char *)tmp2 + 0xf8) = i + 1;
            break;
        }
    }
    unsigned char v3;
    if (bta_dm_cb[20] && v3 <= 23) {
        ((void (*)(int, int *))bta_dm_cb[20])(4, &tmp1);
        return 1;
    }
    return 11;
}
#endif

#ifdef NON_MATCHING
// 0x802D1648, size 0xC0. Compiles, but does not match the original code.
void bta_dm_pinname_cback(void *a0) {
    int tmp1;
    int tmp2[66];
    bdcpy(&tmp1, bta_dm_cb + 62);
    *(unsigned char *)((char *)tmp2 + 0xf8) = *(unsigned char *)((char *)bta_dm_cb + 0xfe);
    *(unsigned char *)((char *)tmp2 + 0xf9) = *(unsigned char *)((char *)bta_dm_cb + 0xff);
    *(unsigned char *)((char *)tmp2 + 0xfa) = *(unsigned char *)((char *)bta_dm_cb + 0x100);
    if (a0 && !*(unsigned short *)a0) {
        unsigned short v3 = 32;
        if (*(unsigned short *)((char *)a0 + 0x2) < 32) {
            v3 = *(unsigned short *)((char *)a0 + 0x2);
        }
        memcpy(tmp2, (const void *)((char *)a0 + 0x4), v3);
        *(unsigned char *)((char *)tmp2 + 0x20) = 0;
    } else {
        *(unsigned char *)tmp2 = 0;
    }
    ((void (*)(int, int *))bta_dm_cb[20])(2, &tmp1);
}
#endif

#ifdef NON_MATCHING
// 0x802D1708, size 0x130. Compiles, but does not match the original code.
int bta_dm_pin_cback(int a0, void *a1, void *a2) {
    int tmp1;
    int tmp2[68];
    if (!bta_dm_cb[20]) {
        return 11;
    }
    if (!*(unsigned char *)a2) {
        bdcpy(bta_dm_cb + 62, (void *)a0);
        *(unsigned char *)((char *)bta_dm_cb + 0xfe) = *(unsigned char *)a1;
        *(unsigned char *)((char *)bta_dm_cb + 0xff) = *(unsigned char *)((char *)a1 + 0x1);
        *(unsigned char *)((char *)bta_dm_cb + 0x100) = *(unsigned char *)((char *)a1 + 0x2);
        if ((unsigned char)BTM_ReadRemoteDeviceName((void *)a0, (int)bta_dm_pinname_cback) == 1) {
            return 1;
        }
        if (*(unsigned char *)&appl_trace_level >= 2) {
            LogMsg_0(1281, (int)" bta_dm_pin_cback() -> Failed to start Remote Name Request  ");
        }
    }
    bdcpy(&tmp1, (void *)a0);
    *(unsigned char *)((char *)tmp2 + 0xf8) = *(unsigned char *)a1;
    *(unsigned char *)((char *)tmp2 + 0xf9) = *(unsigned char *)((char *)a1 + 0x1);
    *(unsigned char *)((char *)tmp2 + 0xfa) = *(unsigned char *)((char *)a1 + 0x2);
    strncpy((char *)tmp2, (const char *)a2, 32);
    *(unsigned char *)((char *)tmp2 + 0x20) = 0;
    ((void (*)(int, int *))bta_dm_cb[20])(2, &tmp1);
    return 1;
}
#endif

// 0x802D1838, size 0x8
int bta_dm_link_key_request_cback(void) {
    return 11;
}

// 0x802D1840, size 0x9C, TODO: bta_dm_new_link_key_cback
#ifdef NON_MATCHING
// 0x802D18DC, size 0x84. Compiles, but does not match the original code.
int bta_dm_authentication_complete_cback(int a0, int a1, int a2, int a3) {
    if (a3) {
        int tmp1;
        bdcpy(&tmp1, (void *)a0);
        int tmp2[67];
        memcpy(tmp2, (const void *)a2, 31);
        *(unsigned char *)((char *)tmp2 + 0x1f) = 0;
        *(unsigned char *)((char *)tmp2 + 0xf8) = 0;
        *(unsigned char *)((char *)tmp2 + 0x109) = 0;
        if (bta_dm_cb[20]) {
            ((void (*)(int, int *))bta_dm_cb[20])(3, &tmp1);
        }
    }
    return 0;
}
#endif

// 0x802D1960, size 0x28
void bta_dm_local_addr_cback(int a0) {
    if (!bta_dm_cb[20]) {
        return;
    }
    ((void (*)(int, int))bta_dm_cb[20])(0, a0);
}

#ifdef NON_MATCHING
// 0x802D1988, size 0x3C. Compiles, but does not match the original code.
void bta_dm_signal_strength(void *a0) {
    if (*(unsigned char *)((char *)a0 + 0xc)) {
        *(unsigned char *)((char *)bta_dm_cb + 0x6c) = *(unsigned char *)((char *)a0 + 0x8);
        *(unsigned short *)((char *)bta_dm_cb + 0x70) = *(unsigned short *)((char *)a0 + 0xa);
        bta_dm_signal_strength_timer_cback();
        return;
    }
    bta_sys_stop_timer((int)(bta_dm_cb + 21));
}
#endif

// 0x802D19C4, size 0xF4
void bta_dm_signal_strength_timer_cback(void) {
    unsigned char v2;
    if (*(unsigned char *)((char *)bta_dm_cb + 108U) & 1) {
        for (v2 = 0; v2 < *(unsigned char *)((char *)bta_dm_cb + 0x4d); v2++) {
            BTM_ReadRSSI((void *)(char *)((xE11 *)bta_dm_cb + v2), (int)bta_dm_rssi_cback);
        }
    }
    if (*(unsigned char *)((char *)bta_dm_cb + 0x6c) & 2) {
        for (v2 = 0; v2 < *(unsigned char *)((char *)bta_dm_cb + 0x4d); v2++) {
            BTM_ReadLinkQuality((void *)(char *)((xE11 *)bta_dm_cb + v2), (int)bta_dm_link_quality_cback);
        }
    }
    unsigned short *t1 = (unsigned short *)((char *)bta_dm_cb + 0x70);
    if (*t1) {
        bta_dm_cb[23] = (int)bta_dm_signal_strength_timer_cback;
        bta_sys_start_timer((int)(bta_dm_cb + 21), 0, *t1 * 1000);
    }
}

// 0x802D1AB8, size 0x70
void bta_dm_acl_change_cback(int a0, int a1, int a2, int a3, int a4) {
    void *t1 = GKI_getbuf(18);
    if (t1) {
        bdcpy(((char *)t1 + 0xb), (void *)a0);
        *(unsigned char *)((char *)t1 + 0xa) = a4;
        *(unsigned short *)t1 = 261;
        bta_sys_sendmsg((int)t1);
    }
}

#ifdef NON_MATCHING
// 0x802D1B28, size 0x280. Compiles, but does not match the original code.
void bta_dm_acl_change(void *a0) {
    int tmp1[71];
    if (*(unsigned char *)((char *)a0 + 0xa)) {
        unsigned char v2;
        for (v2 = 0; v2 < (unsigned int)*(unsigned char *)((char *)bta_dm_cb + 0x4d); v2++) {
            if (bdcmp((void *)((char *)&((xE11 *)bta_dm_cb)[v2]), (void *)((char *)a0 + 0xb))) {
            } else {
                break;
            }
        }
        if (v2 == (unsigned int)*(unsigned char *)((char *)bta_dm_cb + 0x4d)) {
            bdcpy((void *)((char *)&((xE11 *)bta_dm_cb)[*(unsigned char *)((char *)bta_dm_cb + 0x4d)]), (void *)((char *)a0 + 0xb));
            (*(unsigned char *)((char *)bta_dm_cb + 0x4d))++;
        }
        ((xS11_a3e9 *)bta_dm_cb)[v2].x6 = 1;
        ((xS11_a3e9 *)bta_dm_cb)[v2].x7 = 0;
        bdcpy(tmp1, (void *)((char *)a0 + 0xb));
        ((void (*)(int, int *))bta_dm_cb[20])(5, tmp1);
        return;
    }
    for (int v3 = 0; (unsigned char)v3 < (unsigned int)*(unsigned char *)((char *)bta_dm_cb + 0x4d); v3++) {
        if (!bdcmp((void *)((char *)&((xE11 *)bta_dm_cb)[(unsigned char)v3]), (void *)((char *)a0 + 0xb))) {
            int v4;
            for (v4 = v3; (unsigned char)v4 < (unsigned int)*(unsigned char *)((char *)bta_dm_cb + 0x4d); v4++) {
                memcpy((void *)((char *)&((xE11 *)bta_dm_cb)[(unsigned char)v4]), (const void *)((char *)&((xE11 *)bta_dm_cb)[(unsigned char)v4 + 1]), 11);
            }
            v3 = v4;
            break;
        }
    }
    (*(unsigned char *)((char *)bta_dm_cb + 0x4d))--;
    if (*(unsigned char *)((char *)bta_dm_search_cb + 0x78)) {
        if (!bdcmp((void *)((char *)bta_dm_search_cb + 0x1a), (void *)((char *)a0 + 0xb))) {
            *(unsigned char *)((char *)bta_dm_search_cb + 0x78) = 0;
            if (*(unsigned char *)((char *)bta_dm_search_cb + 0x79)) {
                if (*(unsigned char *)&appl_trace_level >= 4) {
                    LogMsg_0(1283, (int)" timer stopped  ");
                }
                bta_sys_stop_timer((int)(bta_dm_search_cb + 16));
                bta_dm_discover_next_device();
            }
        }
    }
    if (*(unsigned char *)((char *)bta_dm_cb + 0x72)) {
        if (!(unsigned short)BTM_GetNumAclLinks()) {
            *(unsigned char *)((char *)bta_dm_cb + 0x72) = 0;
            bta_sys_stop_timer((int)(bta_dm_cb + 29));
            bta_dm_cb[31] = (int)bta_dm_disable_conn_down_timer_cback;
            bta_sys_start_timer((int)(bta_dm_cb + 29), 0, 1000);
        }
    }
    bdcpy(tmp1, (void *)((char *)a0 + 0xb));
    *(unsigned char *)((char *)tmp1 + 0x6) = btm_get_acl_disc_reason_code();
    ((void (*)(int, int *))bta_dm_cb[20])(6, tmp1);
}
#endif

// 0x802D1DA8, size 0x1C
void bta_dm_disable_conn_down_timer_cback(void) {
    ((void (*)(int, int, int *))bta_dm_cb[20])(1, 0, bta_dm_cb);
}

#ifdef NON_MATCHING
// 0x802D1DC4, size 0x6C. Compiles, but does not match the original code.
void bta_dm_rssi_cback(void *a0) {
    int tmp1[5];
    if (!*(unsigned char *)a0) {
        bdcpy(tmp1, (void *)((char *)a0 + 0x3));
        *(unsigned char *)((char *)tmp1 + 0x6) = 1;
        *(unsigned char *)((char *)tmp1 + 0x7) = *(unsigned char *)((char *)a0 + 0x2);
        ((void (*)(int, int *))bta_dm_cb[20])(7, tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D1E30, size 0x6C. Compiles, but does not match the original code.
void bta_dm_link_quality_cback(void *a0) {
    int tmp1[5];
    if (!*(unsigned char *)a0) {
        bdcpy(tmp1, (void *)((char *)a0 + 0x3));
        *(unsigned char *)((char *)tmp1 + 0x6) = 2;
        *(unsigned char *)((char *)tmp1 + 0x8) = *(unsigned char *)((char *)a0 + 0x2);
        ((void (*)(int, int *))bta_dm_cb[20])(7, tmp1);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D1E9C, size 0xE4. Compiles, but does not match the original code.
int bta_dm_l2cap_server_compress_cback(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    int *v1 = bta_dm_compress_srvcs;
    int v2 = 0;
    int v4;
    for (int v3 = 0; v3 < 5; v3++) {
        if (*(unsigned char *)((char *)v1 + 0x8) == 1) {
            if (!bdcmp((void *)((char *)&((xE9 *)v1)[v3]), (void *)a0)) {
                if (*(unsigned char *)&appl_trace_level >= 4) {
                    LogMsg_1(1283, (int)"bta_dm_l2cap_server_compress_cback, BTA ID %d", *(unsigned char *)((char *)bta_dm_compress_srvcs + ((v3 << 3) + v3) + 0x6));
                }
                unsigned char t1 = *(unsigned char *)((char *)bta_dm_compress_srvcs + ((v3 << 3) + v3) + 0x6);
                v2 = bta_dm_co_get_compress_memory(t1, a7, v4);
                break;
            }
        }
        v1 = (int *)((char *)v1 + 0x9);
    }
    return v2;
}
#endif

// 0x802D1F80, size 0x238, TODO: bta_dm_compress_cback
#ifdef NON_MATCHING
// 0x802D21B8, size 0x108. Compiles, but does not match the original code.
void bta_dm_rm_cback(int a0, int a1, int a2, int a3) {
    if (!a0) {
        unsigned char v1 = 0;
        while (v1 < (unsigned int)*(unsigned char *)((char *)bta_dm_cb + 0x4d)) {
            unsigned char t1 = v1;
            if (!bdcmp((void *)((char *)&((xE11 *)bta_dm_cb)[t1]), (void *)a3)) {
                ((xS11_a3e9 *)bta_dm_cb)[t1].x6 = 1;
                int t2 = p_bta_dm_rm_cfg;
                unsigned char t3 = *(unsigned char *)((char *)t2 + 0x1);
                unsigned char v2 = t3;
                int v3 = 1;
                while ((unsigned char)v3 <= (unsigned int)v2) {
                    int t4 = ((v3 & 255) << 2) - (unsigned char)v3;
                    int t5 = t2 + t4;
                    int v4;
                    if ((unsigned int)a2 != *(unsigned char *)((char *)t5 + 0x1) && *(unsigned char *)((char *)t5 + 0x1) != 255) {
                        v4 = v3 + 1;
                    } else {
                        if ((unsigned int)a1 == *(unsigned char *)((char *)t5)) {
                            if (*(unsigned char *)((char *)t4 + (t2 + 0x2)) > (unsigned int)((xS11_a3e9 *)bta_dm_cb)[t1].x7) {
                                ((xS11_a3e9 *)bta_dm_cb)[t1].x7 = *(unsigned char *)((char *)t4 + (t2 + 0x2));
                                return;
                            } else {
                                return;
                            }
                        }
                        v4 = v3 + 1;
                    }
                    v3 = v4;
                }
                break;
            }
            v1++;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802D22C0, size 0x84. Compiles, but does not match the original code.
void bta_dm_keep_acl(void *a0) {
    unsigned char t1 = (unsigned char)*(unsigned short *)((char *)a0 + 0x6);
    *(unsigned char *)((char *)bta_dm_cb + 0x101) = *(unsigned short *)((char *)a0 + 0x6);
    if (t1) {
        L2CA_SetIdleTimeoutByBdAddr((int)&BT_BD_ANY, (unsigned short)65535);
        L2CA_SetIdleTimeout(0, (unsigned short)65535, 1);
    } else {
        L2CA_SetIdleTimeoutByBdAddr((int)&BT_BD_ANY, 2);
        L2CA_SetIdleTimeout(0, 2, 1);
    }
}
#endif

// 0x802D2344, size 0x1C
void bta_dm_immediate_disable(void) {
    ((void (*)(int, int, int *))bta_dm_cb[20])(1, 0, bta_dm_cb);
}

// 0x802D2360, size 0x4
void bta_dm_reset_complete(void) {
}

// 0x802D2364, size 0x50
void bta_dm_send_hci_reset(void) {
    *(unsigned char *)((char *)bta_sys_cb + 0x7e) = 1;
    void *t1 = GKI_getpoolbuf(2);
    if (t1) {
        btsnd_hcic_write_scan_enable(t1, 0);
    }
    BTM_SendHciReset((int)bta_dm_reset_complete);
}
