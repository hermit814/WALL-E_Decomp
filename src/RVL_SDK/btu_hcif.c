// btu_hcif.c
// Functions are listed in the order of the original object; the names are the original (mangled) ones.


// Functions and globals defined in other units, or later in this one
void btu_hcif_hdl_command_complete(int a0, int a1, int a2);
void btu_hcif_hdl_command_status(int a0, int a1, void *a2);
void btu_hcif_send_cmd(void *a0);
void *GKI_dequeue(void *);
void GKI_freebuf(void *);
int GKI_queue_is_empty(void *);
void LogMsg_0(int, int);
void LogMsg_1(int, int, int);
void btm_report_device_status(int);
void btm_sco_conn_req(int, int, int);
void btm_sec_conn_req(int, int);
extern int btu_cb[];
void btu_start_timer(void *, int, int);
#ifdef NON_MATCHING
void GKI_enqueue(void *, void *);
void GKI_enqueue_head(void *, void *);
void *GKI_getpoolbuf(int);
void LogMsg_2(int, int, int, int);
void bte_hcisu_send(void *, int);
void btm_acl_role_changed(int, int, int);
extern int btm_cb[];
void btm_delete_stored_link_key_complete(void *);
void btm_esco_proc_conn_chg(int, int, int, int, int, int);
void btm_event_filter_complete(void *);
int btm_is_sco_active(int);
void btm_pm_proc_cmd_status(int);
void btm_process_inq_complete(int);
void btm_process_remote_name(int, void *, int, int);
void btm_qos_setup_complete(int, int, void *);
void btm_read_hci_buf_size_complete(void *);
void btm_read_link_policy_complete(void *);
void btm_read_link_quality_complete(void *);
void btm_read_local_addr_complete(void *);
void btm_read_local_features_complete(void *);
void btm_read_local_name_complete(void *);
void btm_read_local_version_complete(void *);
void btm_read_rssi_complete(void *);
void btm_read_stored_link_key_complete(void *);
void btm_reset_complete(void);
void btm_sco_connected(int, int, int, void *);
void btm_sec_connected(int, int, int, int);
void btm_sec_link_key_notification(void *, int, int);
void btm_sec_rmt_name_request_complete(int, int, int);
void btm_vsc_complete(int, int, int);
void btm_write_stored_link_key_complete(void *);
void btu_stop_timer(int);
int l2c_link_hci_conn_comp(int, int, int);
void l2c_link_role_change_failed(void);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
#endif

// 0x802DFC04, size 0x5B8, TODO: btu_hcif_process_event
#ifdef NON_MATCHING
// 0x802E01BC, size 0x18C. Compiles, but does not match the original code.
void btu_hcif_send_cmd(void *a0) {
    void *v1;
    if (a0 && *(unsigned short *)((char *)btu_cb + 0x6c)) {
        GKI_enqueue(btu_cb + 25, a0);
        v1 = 0;
    } else {
        v1 = a0;
    }
    if (!*(unsigned short *)((char *)btu_cb + 0x80) && !*(unsigned char *)((char *)btm_cb + 0x64e)) {
        *(unsigned short *)((char *)btu_cb + 0x80) = *(unsigned short *)((char *)btu_cb + 0x6c) + 1;
    }
    void *v2 = v1;
    while (*(unsigned short *)((char *)btu_cb + 0x80)) {
        void *v3;
        if (!v2) {
            v3 = GKI_dequeue(btu_cb + 25);
        } else {
            v3 = v2;
        }
        if (v3) {
            unsigned short t2 = (unsigned short)(*(unsigned char *)((char *)v3 + *(unsigned short *)((char *)v3 + 0x4) + 0x8) + (*(unsigned char *)((char *)v3 + *(unsigned short *)((char *)v3 + 0x4) + 0x9) << 8));
            if (t2 != 3075 && t2 != 3125) {
                void *t3 = GKI_getpoolbuf(2);
                if (t3) {
                    memcpy(t3, v3, 8);
                    memcpy((void *)(((char *)t3 + *(unsigned short *)((char *)t3 + 0x4)) + 8), (const void *)(((char *)v3 + *(unsigned short *)((char *)v3 + 0x4)) + 8), *(unsigned short *)((char *)v3 + 0x2));
                    GKI_enqueue(btu_cb + 28, t3);
                    btu_start_timer(btu_cb + 19, 60, 8);
                }
            }
            *(unsigned short *)((char *)btu_cb + 0x80) = *(unsigned short *)((char *)btu_cb + 0x80) - 1;
            bte_hcisu_send(v3, 8192);
        } else {
            v2 = v3;
            break;
        }
        v2 = 0;
    }
    if (v2) {
        GKI_enqueue(btu_cb + 25, v2);
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E0348, size 0xDC. Compiles, but does not match the original code.
void btu_hcif_connection_comp_evt(void *a0) {
    int tmp1[2];
    int tmp2;
    int tmp3[5];
    unsigned char t1 = *(unsigned char *)a0;
    int t2 = *(unsigned char *)((char *)a0 + 0x1) + (*(unsigned char *)((char *)a0 + 0x2) << 8);
    *(unsigned char *)((char *)tmp1 + 0x5) = *(unsigned char *)((char *)a0 + 0x3);
    int t3 = t2 & 4095;
    *(unsigned char *)((char *)tmp1 + 0x4) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)tmp1 + 0x3) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)tmp1 + 0x2) = *(unsigned char *)((char *)a0 + 0x6);
    *(unsigned char *)((char *)tmp1 + 0x1) = *(unsigned char *)((char *)a0 + 0x7);
    *(unsigned char *)tmp1 = *(unsigned char *)((char *)a0 + 0x8);
    unsigned char t4 = *(unsigned char *)((char *)a0 + 0xa);
    if (*(unsigned char *)((char *)a0 + 0x9) == 1) {
        btm_sec_connected((int)tmp1, t3, t1, t4);
        l2c_link_hci_conn_comp(t1, t3, (int)tmp1);
        return;
    }
    memset(&tmp2, 0, 14);
    memcpy(tmp3, tmp1, 6);
    btm_sco_connected(t1, (int)tmp1, t3, &tmp2);
}
#endif

// 0x802E0424, size 0x8C
void btu_hcif_connection_request_evt(int a0) {
    int tmp2[5];
    *(unsigned char *)((char *)tmp2 + 0x5) = *(unsigned char *)a0;
    *(unsigned char *)((char *)tmp2 + 0x4) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)tmp2 + 0x3) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)tmp2 + 0x2) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)tmp2 + 0x1) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)tmp2 = *(unsigned char *)((char *)a0 + 0x5);
    int tmp1;
    *(unsigned char *)((char *)&tmp1 + 0x2) = *(unsigned char *)((char *)a0 + 0x6);
    *(unsigned char *)((char *)&tmp1 + 0x1) = *(unsigned char *)((char *)a0 + 0x7);
    *((unsigned char *)&tmp1) = *(unsigned char *)((char *)a0 + 0x8);
    unsigned char t1 = *(unsigned char *)((char *)a0 + 0x9);
    if (t1 == 1) {
        btm_sec_conn_req((int)tmp2, (int)&tmp1);
    } else {
        btm_sco_conn_req((int)tmp2, (int)&tmp1, t1);
    }
}

#ifdef NON_MATCHING
// 0x802E04B0, size 0x100. Compiles, but does not match the original code.
void btu_hcif_qos_setup_comp_evt(void *a0) {
    unsigned char t1 = *(unsigned char *)a0;
    unsigned short t2 = *(unsigned char *)((char *)a0 + 0x1) + (*(unsigned char *)((char *)a0 + 0x2) << 8);
    int tmp1[6];
    *(unsigned char *)tmp1 = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)tmp1 + 0x1) = *(unsigned char *)((char *)a0 + 0x4);
    tmp1[1] = (*(unsigned char *)((char *)a0 + 0x7) << 16) + *(unsigned char *)((char *)a0 + 0x5) + ((*(unsigned char *)((char *)a0 + 0x8) << 24) + (*(unsigned char *)((char *)a0 + 0x6) << 8));
    tmp1[3] = (*(unsigned char *)((char *)a0 + 0xb) << 16) + *(unsigned char *)((char *)a0 + 0x9) + ((*(unsigned char *)((char *)a0 + 0xc) << 24) + (*(unsigned char *)((char *)a0 + 0xa) << 8));
    tmp1[4] = (*(unsigned char *)((char *)a0 + 0xf) << 16) + *(unsigned char *)((char *)a0 + 0xd) + ((*(unsigned char *)((char *)a0 + 0x10) << 24) + (*(unsigned char *)((char *)a0 + 0xe) << 8));
    tmp1[5] = (*(unsigned char *)((char *)a0 + 0x13) << 16) + *(unsigned char *)((char *)a0 + 0x11) + ((*(unsigned char *)((char *)a0 + 0x14) << 24) + (*(unsigned char *)((char *)a0 + 0x12) << 8));
    btm_qos_setup_complete(t1, t2, tmp1);
}
#endif

#ifdef NON_MATCHING
// 0x802E05B0, size 0xE0. Compiles, but does not match the original code.
void btu_hcif_esco_connection_comp_evt(void *a0) {
    unsigned char t1 = *(unsigned char *)a0;
    unsigned short t2 = *(unsigned char *)((char *)a0 + 0x1) + (*(unsigned char *)((char *)a0 + 0x2) << 8);
    int tmp1[2];
    *(unsigned char *)((char *)tmp1 + 0x5) = *(unsigned char *)((char *)a0 + 0x3);
    unsigned short t3 = t2;
    *(unsigned char *)((char *)tmp1 + 0x4) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)((char *)tmp1 + 0x3) = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)tmp1 + 0x2) = *(unsigned char *)((char *)a0 + 0x6);
    *(unsigned char *)((char *)tmp1 + 0x1) = *(unsigned char *)((char *)a0 + 0x7);
    *(unsigned char *)tmp1 = *(unsigned char *)((char *)a0 + 0x8);
    int tmp3[5];
    *(unsigned char *)((char *)tmp3 + 0x6) = *(unsigned char *)((char *)a0 + 0x9);
    *(unsigned char *)((char *)tmp3 + 0x7) = *(unsigned char *)((char *)a0 + 0xa);
    *(unsigned char *)((char *)tmp3 + 0x8) = *(unsigned char *)((char *)a0 + 0xb);
    int tmp2;
    *((unsigned short *)&tmp2) = *(unsigned char *)((char *)a0 + 0xc) + (*(unsigned char *)((char *)a0 + 0xd) << 8);
    *(unsigned short *)((char *)&tmp2 + 0x2) = *(unsigned char *)((char *)a0 + 0xe) + (*(unsigned char *)((char *)a0 + 0xf) << 8);
    *(unsigned char *)((char *)tmp3 + 0x9) = *(unsigned char *)((char *)a0 + 0x10);
    memcpy(tmp3, tmp1, 6);
    btm_sco_connected(t1, (int)tmp1, t3, &tmp2);
}
#endif

#ifdef NON_MATCHING
// 0x802E0690, size 0x158. Compiles, but does not match the original code.
void btu_hcif_hdl_command_complete(int a0, int a1, int a2) {
    switch (a0) {
    case 3075:
        btm_reset_complete();
        return;
    case 1026:
        btm_process_inq_complete(0);
        return;
    case 3077:
        btm_event_filter_complete((void *)a1);
        return;
    case 3085:
        btm_read_stored_link_key_complete((void *)a1);
        return;
    case 3089:
        btm_write_stored_link_key_complete((void *)a1);
        return;
    case 3090:
        btm_delete_stored_link_key_complete((void *)a1);
        return;
    case 4097:
        btm_read_local_version_complete((void *)a1);
        return;
    case 2060:
        btm_read_link_policy_complete((void *)a1);
        return;
    case 4101:
        btm_read_hci_buf_size_complete((void *)a1);
        return;
    case 4099:
        btm_read_local_features_complete((void *)a1);
        return;
    case 3092:
        btm_read_local_name_complete((void *)a1);
        return;
    case 4105:
        btm_read_local_addr_complete((void *)a1);
        return;
    case 5123:
        btm_read_link_quality_complete((void *)a1);
        return;
    case 5125:
        btm_read_rssi_complete((void *)a1);
        return;
    default:
        if ((unsigned int)((a0 & 64512) + 0) != 64512) {
            return;
        }
        btm_vsc_complete(a1, a0, a2);
        return;
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E07E8, size 0x118. Compiles, but does not match the original code.
void btu_hcif_command_complete_evt(void *a0, int a1) {
    *(unsigned short *)((char *)btu_cb + 0x80) = *(unsigned char *)a0;
    unsigned short t1 = (unsigned short)(*(unsigned char *)((char *)a0 + 0x1) + (*(unsigned char *)((char *)a0 + 0x2) << 8));
    switch (t1) {
    default: {
        void *t2 = GKI_dequeue(btu_cb + 28);
        if (t2) {
            unsigned short t3 = (unsigned short)(*(unsigned char *)((char *)t2 + 0x8) + (*(unsigned char *)((char *)t2 + 0x9) << 8));
            if (t1 == 64588 && t3 != (unsigned int)t1) {
                GKI_enqueue_head(btu_cb + 28, t2);
                return;
            }
            GKI_freebuf(t2);
        }
        if (!(unsigned char)GKI_queue_is_empty(btu_cb + 28)) {
            btu_start_timer(btu_cb + 19, 60, 8);
        } else {
            btu_stop_timer((int)(btu_cb + 19));
        }
        break;
    }
    }
    btu_hcif_hdl_command_complete(t1, (int)((char *)a0 + 0x3), (unsigned short)(a1 - 3));
    btu_hcif_send_cmd(0);
}
#endif

#ifdef NON_MATCHING
// 0x802E0900, size 0x200. Compiles, but does not match the original code.
void btu_hcif_hdl_command_status(int a0, int a1, void *a2) {
    int tmp1[2];
    int tmp2[6];
    switch (a0) {
    case 2049:
    case 2051:
    case 2052:
    case 2053:
    case 2054:
        btm_pm_proc_cmd_status(a1);
        return;
    }
    if (a1) {
        switch (a0) {
        case 1025:
            btm_process_inq_complete(a1);
            return;
        case 1049:
            btm_process_remote_name(0, 0, 0, a1);
            btm_sec_rmt_name_request_complete(0, 0, a1);
            return;
        case 13:
            btm_qos_setup_complete(a1, 0, 0);
            return;
        case 2059:
            btm_acl_role_changed(a1, 0, 255);
            l2c_link_role_change_failed();
            return;
        case 1029:
            if (a2) {
                *(unsigned char *)((char *)tmp1 + 0x5) = *(unsigned char *)((char *)a2 + 0x1);
                *(unsigned char *)((char *)tmp1 + 0x4) = *(unsigned char *)((char *)a2 + 0x2);
                *(unsigned char *)((char *)tmp1 + 0x3) = *(unsigned char *)((char *)a2 + 0x3);
                *(unsigned char *)((char *)tmp1 + 0x2) = *(unsigned char *)((char *)a2 + 0x4);
                *(unsigned char *)((char *)tmp1 + 0x1) = *(unsigned char *)((char *)a2 + 0x5);
                *(unsigned char *)tmp1 = *(unsigned char *)((char *)a2 + 0x6);
                btm_sec_connected((int)tmp1, (unsigned short)65535, a1, 0);
                l2c_link_hci_conn_comp(a1, (unsigned short)65535, (int)tmp1);
                return;
            }
            return;
        case 1064: {
            if (a2) {
                unsigned short t1 = (unsigned short)(*(unsigned char *)((char *)a2 + 0x1) + (*(unsigned char *)((char *)a2 + 0x2) << 8));
                if ((unsigned char)btm_is_sco_active(t1)) {
                    btm_esco_proc_conn_chg(a1, t1, 0, 0, 0, 0);
                    return;
                }
                btm_sco_connected(a1, 0, t1, tmp2);
                return;
            }
            return;
        }
        default:
            if ((unsigned int)((a0 & 64512) + 0) == 64512) {
                btm_vsc_complete((int)a2, a0, 1);
                return;
            }
            return;
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x802E0B00, size 0x128. Compiles, but does not match the original code.
void btu_hcif_command_status_evt(void *a0) {
    unsigned char t1 = *(unsigned char *)a0;
    void *v1 = 0;
    void *v2 = 0;
    *(unsigned short *)((char *)btu_cb + 0x80) = *(unsigned char *)((char *)a0 + 0x1);
    unsigned short t2 = (unsigned short)(*(unsigned char *)((char *)a0 + 0x2) + (*(unsigned char *)((char *)a0 + 0x3) << 8));
    switch (t2) {
    default: {
        void *t3 = GKI_dequeue(btu_cb + 28);
        v1 = t3;
        if (t3) {
            v2 = (void *)(((char *)t3 + *(unsigned short *)((char *)t3 + 0x4)) + 10);
            unsigned short t4 = (unsigned short)(*(unsigned char *)((char *)t3 + *(unsigned short *)((char *)t3 + 0x4) + 0x8) + (*(unsigned char *)((char *)t3 + *(unsigned short *)((char *)t3 + 0x4) + 0x9) << 8));
            if (t4 != (unsigned int)t2) {
                v2 = 0;
                LogMsg_2(0x70001, (int)"Event mismatch opcode=%X cmd opcode=%X", t2, t4);
            }
        }
        if (!(unsigned char)GKI_queue_is_empty(btu_cb + 28)) {
            btu_start_timer(btu_cb + 19, 60, 8);
        } else {
            btu_stop_timer((int)(btu_cb + 19));
        }
        break;
    }
    }
    btu_hcif_hdl_command_status(t2, t1, (void *)v2);
    if (v1) {
        GKI_freebuf(v1);
    }
    btu_hcif_send_cmd(0);
}
#endif

// 0x802E0C28, size 0x158
void btu_hcif_cmd_timeout(void) {
    *(unsigned short *)((char *)btu_cb + 0x80) = 1;
    void *t1 = GKI_dequeue(btu_cb + 28);
    if (!t1) {
        LogMsg_0(0x70001, (int)"Cmd timeout; no cmd in queue");
    } else {
        if (!(unsigned char)GKI_queue_is_empty(btu_cb + 28)) {
            btu_start_timer(btu_cb + 19, 60, 8);
        }
        unsigned short t2 = *(unsigned short *)((char *)t1 + 0x4);
        unsigned short t3 = (unsigned short)(*(unsigned char *)((char *)t1 + t2 + 0x8) + (*(unsigned char *)((char *)t1 + t2 + 0x9) << 8));
        LogMsg_1(0x70001, (int)"BTU HCI command timeout - cmd opcode = 0x%02x", t3);
        switch ((int)t3) {
        case 13:
        case 1025:
        case 1029:
        case 1049:
        case 2049:
        case 2051:
        case 2052:
        case 2053:
        case 2054:
            btu_hcif_hdl_command_status(t3, 31, (void *)(((char *)t1 + t2) + 10));
            break;
        default: {
            int tmp1;
            *((unsigned char *)&tmp1) = 31;
            btu_hcif_hdl_command_complete(t3, (int)&tmp1, 1);
            break;
        }
        }
        GKI_freebuf(t1);
        btm_report_device_status(2);
        btu_hcif_send_cmd(0);
    }
}

#ifdef NON_MATCHING
// 0x802E0D80, size 0xE0. Compiles, but does not match the original code.
void btu_hcif_link_key_notification_evt(void *a0) {
    int tmp1[2];
    int tmp2[4];
    *(unsigned char *)((char *)tmp1 + 0x5) = *(unsigned char *)a0;
    *(unsigned char *)((char *)tmp1 + 0x4) = *(unsigned char *)((char *)a0 + 0x1);
    *(unsigned char *)((char *)tmp1 + 0x3) = *(unsigned char *)((char *)a0 + 0x2);
    *(unsigned char *)((char *)tmp1 + 0x2) = *(unsigned char *)((char *)a0 + 0x3);
    *(unsigned char *)((char *)tmp1 + 0x1) = *(unsigned char *)((char *)a0 + 0x4);
    *(unsigned char *)tmp1 = *(unsigned char *)((char *)a0 + 0x5);
    *(unsigned char *)((char *)tmp2 + 0xf) = *(unsigned char *)((char *)a0 + 0x6);
    *(unsigned char *)((char *)tmp2 + 0xe) = *(unsigned char *)((char *)a0 + 0x7);
    *(unsigned char *)((char *)tmp2 + 0xd) = *(unsigned char *)((char *)a0 + 0x8);
    *(unsigned char *)((char *)tmp2 + 0xc) = *(unsigned char *)((char *)a0 + 0x9);
    *(unsigned char *)((char *)tmp2 + 0xb) = *(unsigned char *)((char *)a0 + 0xa);
    *(unsigned char *)((char *)tmp2 + 0xa) = *(unsigned char *)((char *)a0 + 0xb);
    *(unsigned char *)((char *)tmp2 + 0x9) = *(unsigned char *)((char *)a0 + 0xc);
    *(unsigned char *)((char *)tmp2 + 0x8) = *(unsigned char *)((char *)a0 + 0xd);
    *(unsigned char *)((char *)tmp2 + 0x7) = *(unsigned char *)((char *)a0 + 0xe);
    *(unsigned char *)((char *)tmp2 + 0x6) = *(unsigned char *)((char *)a0 + 0xf);
    *(unsigned char *)((char *)tmp2 + 0x5) = *(unsigned char *)((char *)a0 + 0x10);
    *(unsigned char *)((char *)tmp2 + 0x4) = *(unsigned char *)((char *)a0 + 0x11);
    *(unsigned char *)((char *)tmp2 + 0x3) = *(unsigned char *)((char *)a0 + 0x12);
    *(unsigned char *)((char *)tmp2 + 0x2) = *(unsigned char *)((char *)a0 + 0x13);
    *(unsigned char *)((char *)tmp2 + 0x1) = *(unsigned char *)((char *)a0 + 0x14);
    *(unsigned char *)tmp2 = *(unsigned char *)((char *)a0 + 0x15);
    btm_sec_link_key_notification(tmp1, (int)tmp2, *(unsigned char *)((char *)a0 + 0x16));
}
#endif
