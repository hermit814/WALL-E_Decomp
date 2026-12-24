// btm_acl.c
// Functions are listed in the order of the original object.

#include "bt/btm_int.h"

extern tBTM_CB btm_cb;
typedef struct { UINT8 pad_00[0x7C]; UINT16 hcit_acl_data_size; UINT16 hcit_acl_pkt_size; } tBTU_CB_;
extern tBTU_CB_ btu_cb;
#define HCI_DEFAULT_INACT_TOUT 0x7D00
#define HCI_EDR3_DH5_PACKET_SIZE 1021
#define HCI_EDR2_DH5_PACKET_SIZE 679
#define HCI_EDR3_DH3_PACKET_SIZE 552
#define HCI_DH5_PACKET_SIZE 339
#define HCI_EDR2_DH3_PACKET_SIZE 367
#define HCI_DM5_PACKET_SIZE 224
#define HCI_DH3_PACKET_SIZE 183
#define HCI_DM3_PACKET_SIZE 121
#define HCI_EDR3_DH1_PACKET_SIZE 83
#define HCI_EDR2_DH1_PACKET_SIZE 54
#define HCI_DH1_PACKET_SIZE 27
#define HCI_DM1_PACKET_SIZE 17
typedef struct { UINT8 status; UINT8 hci_status; BD_ADDR rem_bda; UINT16 settings; } tBTM_LNK_POLICY_RESULTS;
typedef struct { UINT8 status; UINT8 hci_status; INT8 rssi; BD_ADDR rem_bda; } tBTM_RSSI_RESULTS;
typedef struct { UINT8 status; UINT8 hci_status; UINT8 link_quality; BD_ADDR rem_bda; } tBTM_LINK_QUALITY_RESULTS;
typedef struct { UINT8 qos_flags; UINT8 service_type; UINT32 token_rate; UINT32 token_bucket_size; UINT32 peak_bandwidth; UINT32 latency; UINT32 delay_variation; } FLOW_SPEC;
typedef struct { FLOW_SPEC flow; UINT16 handle; UINT8 status; } tBTM_QOS_SETUP_CMPL;
void btm_pm_sm_alloc(UINT8 ind);
tBTM_SEC_DEV_REC *btm_find_dev_by_handle(UINT16 handle);
tBTM_SEC_DEV_REC *btm_find_dev(BD_ADDR bd_addr);
void l2c_link_hci_disc_comp(UINT16 handle, UINT8 reason);
BOOLEAN btm_is_sco_active_by_bdaddr(BD_ADDR remote_bda);
tBTM_STATUS BTM_ReadPowerMode(BD_ADDR remote_bda, tBTM_PM_MODE *p_mode);
tBTM_STATUS BTM_SetPowerMode(UINT8 pm_id, BD_ADDR remote_bda, tBTM_PM_PWR_MD *p_mode);
UINT8 *BTM_ReadLocalFeatures(void);
BOOLEAN btsnd_hcic_read_rmt_clk_offset(UINT16 handle);
BOOLEAN btsnd_hcic_rmt_ver_req(UINT16 handle);
BOOLEAN btsnd_hcic_rmt_features_req(UINT16 handle);
BOOLEAN btsnd_hcic_change_conn_type(UINT16 handle, UINT16 packet_types);
BOOLEAN btsnd_hcic_write_link_super_tout(UINT16 handle, UINT16 timeout);
BOOLEAN btsnd_hcic_set_conn_encrypt(UINT16 handle, BOOLEAN enable);
BOOLEAN btsnd_hcic_switch_role(BD_ADDR bd_addr, UINT8 role);
BOOLEAN btsnd_hcic_write_policy_set(UINT16 handle, UINT16 settings);
BOOLEAN btsnd_hcic_read_policy_set(UINT16 handle);
BOOLEAN btsnd_hcic_read_rssi(UINT16 handle);
BOOLEAN btsnd_hcic_get_link_quality(UINT16 handle);
BOOLEAN btsnd_hcic_disconnect(UINT16 handle, UINT8 reason);
BOOLEAN btsnd_hcic_qos_setup(UINT16 handle, UINT8 flags, UINT8 service_type, UINT32 token_rate, UINT32 peak, UINT32 latency, UINT32 delay_var);
tBTM_STATUS btm_set_packet_types(tACL_CONN *p, UINT16 pkt_types);
static void btm_establish_continue(tACL_CONN *p);
tBTM_STATUS BTM_SetLinkPolicy(BD_ADDR remote_bda, UINT16 *settings);
tBTM_STATUS BTM_SetLinkSuperTout(BD_ADDR remote_bda, UINT16 timeout);

// 0x802D57B4, size 0x1C
void btm_acl_init(void) {
    /* Initialize nonzero defaults */
    btm_cb.btm_def_link_super_tout = HCI_DEFAULT_INACT_TOUT;
    btm_cb.acl_disc_reason = 0xff;
}

tACL_CONN *btm_bda_to_acl(BD_ADDR bda) {
    tACL_CONN *p = &btm_cb.acl_db[0];
    UINT16 xx;

    for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p++) {
        if ((p->in_use) && (!memcmp(p->remote_addr, bda, BD_ADDR_LEN))) return p;
    }

    /* If here, no BD Addr found */
    return (tACL_CONN *)NULL;
}

// 0x802D57D0, size 0x84
UINT8 btm_handle_to_acl_index(UINT16 hci_handle) {
    tACL_CONN *p = &btm_cb.acl_db[0];
    UINT8 xx;

    for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p++) {
        if ((p->in_use) && (p->hci_handle == hci_handle)) break;
    }

    /* If here, no BD Addr found */
    return xx;
}

// 0x802D5854, size 0x314
void btm_acl_created(BD_ADDR bda, DEV_CLASS dc, UINT8 *bdn, UINT16 hci_handle, UINT8 link_role) {
    tBTM_SEC_DEV_REC *p_dev_rec = NULL;
    tACL_CONN *p;
    UINT8 xx;
    UINT8 yy;

    /* Ensure we don't have duplicates */
    p = btm_bda_to_acl(bda);
    if (p != (tACL_CONN *)NULL) {
        p->hci_handle = hci_handle;
        p->link_role = link_role;
        BTM_TRACE_EVENT6("Duplicate btm_acl_created: RemBdAddr: %02x%02x%02x%02x%02x%02x", bda[0], bda[1], bda[2], bda[3], bda[4], bda[5]);
        return;
    }

    /* Allocate acl_db entry */
    for (xx = 0, p = &btm_cb.acl_db[0]; xx < MAX_L2CAP_LINKS; xx++, p++) {
        if (!p->in_use) {
            p->in_use = TRUE;
            p->hci_handle = hci_handle;
            p->link_role = link_role;
            p->restore_pkt_types = 0;
            btm_pm_sm_alloc(xx);
            memcpy(p->remote_addr, bda, BD_ADDR_LEN);

            if (dc) memcpy(p->remote_dc, dc, DEV_CLASS_LEN);

            if (bdn) memcpy(p->remote_name, bdn, BTM_MAX_REM_BD_NAME_LEN);

            btsnd_hcic_read_rmt_clk_offset(p->hci_handle);
            btsnd_hcic_rmt_ver_req(p->hci_handle);

            p_dev_rec = btm_find_dev_by_handle(hci_handle);

            if (p_dev_rec) {
                /* If remote features already known, copy them and continue connection setup */
                for (yy = 0; yy < BD_FEATURES_LEN; yy++) {
                    if (p_dev_rec->features[yy]) {
                        memcpy(p->features, p_dev_rec->features, BD_FEATURES_LEN);
                        btm_establish_continue(p);
                        return;
                    }
                }
            }

            /* If here, features are not known yet */
            btsnd_hcic_rmt_features_req(p->hci_handle);
            return;
        }
    }
}

// 0x802D5B68, size 0xC4
void btm_acl_removed(BD_ADDR bda) {
    tACL_CONN *p;

    p = btm_bda_to_acl(bda);
    if (p != (tACL_CONN *)NULL) {
        p->in_use = FALSE;

        if (btm_cb.p_acl_changed_cb) (*btm_cb.p_acl_changed_cb)(bda, NULL, NULL, NULL, FALSE);
    }
}

// 0x802D5C2C, size 0x64
void btm_acl_device_down(void) {
    tACL_CONN *p = &btm_cb.acl_db[0];
    UINT16 xx;

    for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p++) {
        if (p->in_use) l2c_link_hci_disc_comp(p->hci_handle, HCI_ERR_HW_FAILURE);
    }
}

// 0x802D5C90, size 0x21C
tBTM_STATUS BTM_SwitchRole(BD_ADDR remote_bd_addr, UINT8 new_role, tBTM_CMPL_CB *p_cb) {
    tACL_CONN *p;
    tBTM_SEC_DEV_REC *p_dev_rec = NULL;
    BOOLEAN is_sco_active;
    tBTM_STATUS status;
    tBTM_PM_MODE pwr_mode;
    tBTM_PM_PWR_MD settings;

    /* Make sure the local device supports switching */
    if (!(HCI_SWITCH_SUPPORTED(btm_cb.devcb.local_features))) return BTM_MODE_UNSUPPORTED;

    if ((p = btm_bda_to_acl(remote_bd_addr)) == NULL) return BTM_UNKNOWN_ADDR;

    /* Finished if already in desired role */
    if (p->link_role == new_role) return BTM_SUCCESS;

    /* Check if there is any SCO Active on this BD Address */
    is_sco_active = btm_is_sco_active_by_bdaddr(remote_bd_addr);

    if (is_sco_active == TRUE) return BTM_NO_RESOURCES;

    /* Ignore role switch request if the previous request was not completed */
    if (p->switch_role_state != BTM_ACL_SWKEY_STATE_IDLE) {
        BTM_TRACE_DEBUG0("Role change request declined since the previous request for this device is not completed ");
        return BTM_BUSY;
    }

    memset(&btm_cb.devcb.switch_role_ref_data, 0, sizeof(btm_cb.devcb.switch_role_ref_data));

    /* Cannot switch role when parked or sniffed */
    if ((status = BTM_ReadPowerMode(p->remote_addr, &pwr_mode)) != BTM_SUCCESS) return status;

    /* Wake up the link if in sniff or park before attempting switch */
    if (pwr_mode == BTM_PM_MD_PARK || pwr_mode == BTM_PM_MD_SNIFF) {
        settings.mode = BTM_PM_MD_ACTIVE;
        status = BTM_SetPowerMode(BTM_PM_SET_ONLY_ID, p->remote_addr, &settings);
        if (status != BTM_CMD_STARTED) return BTM_WRONG_MODE;

        p->switch_role_state = BTM_ACL_SWKEY_STATE_MODE_CHANGE;
    } else {
        /* some devices do not support switch while encryption is on */
        if (((p_dev_rec = btm_find_dev(remote_bd_addr)) != NULL) && ((p_dev_rec->sec_flags & BTM_SEC_ENCRYPTED) != 0)) {
            if (!btsnd_hcic_set_conn_encrypt(p->hci_handle, FALSE)) return BTM_NO_RESOURCES;

            p->switch_role_state = BTM_ACL_SWKEY_STATE_ENCRYPTION_OFF;
        } else {
            if (!btsnd_hcic_switch_role(remote_bd_addr, new_role)) return BTM_NO_RESOURCES;

            p->switch_role_state = BTM_ACL_SWKEY_STATE_IN_PROGRESS;
        }
    }

    memcpy(btm_cb.devcb.switch_role_ref_data.remote_bd_addr, remote_bd_addr, BD_ADDR_LEN);
    btm_cb.devcb.switch_role_ref_data.role = new_role;
    btm_cb.devcb.p_switch_role_cb = p_cb;
    return BTM_CMD_STARTED;
}

// 0x802D5EAC, size 0x170
void btm_acl_encrypt_change(UINT16 handle, UINT8 status, UINT8 encr_enable) {
    tACL_CONN *p;
    UINT8 xx;

    xx = btm_handle_to_acl_index(handle);
    /* don't assume that we can never get a bad hci_handle */
    if (xx < MAX_L2CAP_LINKS) p = &btm_cb.acl_db[xx];
    else return;

    /* Process Role Switch if active */
    if (p->switch_role_state == BTM_ACL_SWKEY_STATE_ENCRYPTION_OFF) {
        /* if encryption turn off failed we still will try to switch role */
        if (encr_enable) p->switch_role_state = BTM_ACL_SWKEY_STATE_IDLE;
        else p->switch_role_state = BTM_ACL_SWKEY_STATE_SWITCHING;

        if (!btsnd_hcic_switch_role(p->remote_addr, (UINT8)!p->link_role)) {
            p->switch_role_state = BTM_ACL_SWKEY_STATE_IDLE;

            if (btm_cb.devcb.p_switch_role_cb) {
                (*btm_cb.devcb.p_switch_role_cb)(&btm_cb.devcb.switch_role_ref_data);
                btm_cb.devcb.p_switch_role_cb = NULL;
            }
        }
    }
    /* Finished enabling Encryption after role switch */
    else if (p->switch_role_state == BTM_ACL_SWKEY_STATE_ENCRYPTION_ON) {
        p->switch_role_state = BTM_ACL_SWKEY_STATE_IDLE;

        if (btm_cb.devcb.p_switch_role_cb) {
            (*btm_cb.devcb.p_switch_role_cb)(&btm_cb.devcb.switch_role_ref_data);
            btm_cb.devcb.p_switch_role_cb = NULL;
        }
    }
}

// 0x802D601C, size 0x1F0
tBTM_STATUS BTM_SetLinkPolicy(BD_ADDR remote_bda, UINT16 *settings) {
    tACL_CONN *p;
    UINT8 *localFeatures = BTM_ReadLocalFeatures();

    /* First, check if hold mode is supported */
    if (*settings != 0) {
        if ((*settings & HCI_ENABLE_MASTER_SLAVE_SWITCH) && (!HCI_SWITCH_SUPPORTED(localFeatures))) {
            *settings &= (~HCI_ENABLE_MASTER_SLAVE_SWITCH);
            BTM_TRACE_API1("BTM_SetLinkPolicy switch not supported (settings: 0x%04x)", *settings);
        }
        if ((*settings & HCI_ENABLE_HOLD_MODE) && (!HCI_HOLD_MODE_SUPPORTED(localFeatures))) {
            *settings &= (~HCI_ENABLE_HOLD_MODE);
            BTM_TRACE_API1("BTM_SetLinkPolicy hold not supported (settings: 0x%04x)", *settings);
        }
        if ((*settings & HCI_ENABLE_SNIFF_MODE) && (!HCI_SNIFF_MODE_SUPPORTED(localFeatures))) {
            *settings &= (~HCI_ENABLE_SNIFF_MODE);
            BTM_TRACE_API1("BTM_SetLinkPolicy sniff not supported (settings: 0x%04x)", *settings);
        }
        if ((*settings & HCI_ENABLE_PARK_MODE) && (!HCI_PARK_MODE_SUPPORTED(localFeatures))) {
            *settings &= (~HCI_ENABLE_PARK_MODE);
            BTM_TRACE_API1("BTM_SetLinkPolicy park not supported (settings: 0x%04x)", *settings);
        }
    }

    if ((p = btm_bda_to_acl(remote_bda)) != NULL) return btsnd_hcic_write_policy_set(p->hci_handle, *settings) ? BTM_CMD_STARTED : BTM_NO_RESOURCES;

    /* If here, no BD Addr found */
    return BTM_UNKNOWN_ADDR;
}

// 0x802D620C, size 0x10
void BTM_SetDefaultLinkPolicy(UINT16 settings) { btm_cb.btm_def_link_policy = settings; }

tBTM_STATUS BTM_ReadLinkPolicy(BD_ADDR remote_bda, tBTM_CMPL_CB *p_cb) {
    tACL_CONN *p;

    BTM_TRACE_API6("BTM_ReadLinkPolicy: RemBdAddr: %02x%02x%02x%02x%02x%02x", remote_bda[0], remote_bda[1], remote_bda[2], remote_bda[3], remote_bda[4], remote_bda[5]);

    /* If someone already waiting on the version, do not allow another */
    if (btm_cb.devcb.p_rlinkp_cmpl_cb) return BTM_BUSY;

    p = btm_bda_to_acl(remote_bda);
    if (p != (tACL_CONN *)NULL) {
        btu_start_timer(&btm_cb.devcb.rlinkp_timer, BTU_TTYPE_BTM_ACL, BTM_DEV_REPLY_TIMEOUT);
        btm_cb.devcb.p_rlinkp_cmpl_cb = p_cb;

        if (!btsnd_hcic_read_policy_set(p->hci_handle)) {
            btm_cb.devcb.p_rlinkp_cmpl_cb = NULL;
            btu_stop_timer(&btm_cb.devcb.rlinkp_timer);
            return BTM_NO_RESOURCES;
        }

        return BTM_CMD_STARTED;
    }

    /* If here, no BD Addr found */
    return BTM_UNKNOWN_ADDR;
}

// 0x802D621C, size 0x104
void btm_read_link_policy_complete(UINT8 *p) {
    tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_rlinkp_cmpl_cb;
    tBTM_LNK_POLICY_RESULTS lnkpol;
    UINT16 handle;
    tACL_CONN *p_acl_cb = &btm_cb.acl_db[0];
    UINT16 index;

    btu_stop_timer(&btm_cb.devcb.rlinkp_timer);

    /* If there was a callback address for read local version, call it */
    btm_cb.devcb.p_rlinkp_cmpl_cb = NULL;

    if (p_cb) {
        STREAM_TO_UINT8(lnkpol.hci_status, p);

        if (lnkpol.hci_status == HCI_SUCCESS) {
            lnkpol.status = BTM_SUCCESS;

            STREAM_TO_UINT16(handle, p);

            STREAM_TO_UINT16(lnkpol.settings, p);

            /* Search through the list of active channels for the correct BD Addr */
            for (index = 0; index < MAX_L2CAP_LINKS; index++, p_acl_cb++) {
                if ((p_acl_cb->in_use) && (handle == p_acl_cb->hci_handle)) {
                    memcpy(lnkpol.rem_bda, p_acl_cb->remote_addr, BD_ADDR_LEN);
                    break;
                }
            }
        } else {
            lnkpol.status = BTM_ERR_PROCESSING;
        }

        (*p_cb)(&lnkpol);
    }
}

// 0x802D6320, size 0x8C
void btm_read_remote_version_complete(UINT8 *p) {
    tACL_CONN *p_acl_cb = &btm_cb.acl_db[0];
    UINT8 status;
    UINT16 handle;
    int xx;

    STREAM_TO_UINT8(status, p);
    if (status == HCI_SUCCESS) {
        STREAM_TO_UINT16(handle, p);

        /* Look up the connection by handle and copy features */
        for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p_acl_cb++) {
            if ((p_acl_cb->in_use) && (p_acl_cb->hci_handle == handle)) {
                STREAM_TO_UINT8(p_acl_cb->lmp_version, p);
                STREAM_TO_UINT16(p_acl_cb->manufacturer, p);
                STREAM_TO_UINT16(p_acl_cb->lmp_subversion, p);
                break;
            }
        }
    }
}

// 0x802D63AC, size 0x22C
void btm_read_remote_features_complete(UINT8 *p) {
    tACL_CONN *p_acl_cb = &btm_cb.acl_db[0];
    tBTM_SEC_DEV_REC *p_dev_rec;
    UINT8 status;
    UINT16 handle;
    int xx, yy;

    STREAM_TO_UINT8(status, p);
    if (status == HCI_SUCCESS) {
        STREAM_TO_UINT16(handle, p);

        /* Look up the connection by handle and copy features */
        for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p_acl_cb++) {
            if ((p_acl_cb->in_use) && (p_acl_cb->hci_handle == handle)) {
                for (yy = 0; yy < BD_FEATURES_LEN; yy++) STREAM_TO_UINT8(p_acl_cb->features[yy], p);

                if ((p_dev_rec = btm_find_dev_by_handle(handle)) != NULL) memcpy(p_dev_rec->features, p_acl_cb->features, BD_FEATURES_LEN);

                btm_establish_continue(p_acl_cb);
                break;
            }
        }
    }
}

tBTM_STATUS btm_set_packet_types(tACL_CONN *p, UINT16 pkt_types) {
    UINT16 temp_pkt_types;

    /* Save in the ACL control blocks, types that we support */
    temp_pkt_types = (pkt_types & BTM_ACL_SUPPORTED_PKTS_MASK & btm_cb.btm_acl_pkt_types_supported);

    /* OR in any exception packet types if at least 2.0 version of spec */
    if (btm_cb.devcb.local_version.hci_version >= HCI_PROTO_VERSION_2_0) {
        temp_pkt_types |= ((pkt_types & BTM_ACL_EXCEPTION_PKTS_MASK) | (btm_cb.btm_acl_pkt_types_supported & BTM_ACL_EXCEPTION_PKTS_MASK));
    } else {
        temp_pkt_types &= (~BTM_ACL_EXCEPTION_PKTS_MASK);
    }

    BTM_TRACE_EVENT1("SetPacketType Mask -> 0x%04x", temp_pkt_types);

    if (!btsnd_hcic_change_conn_type(p->hci_handle, temp_pkt_types)) return BTM_NO_RESOURCES;

    p->pkt_types_mask = temp_pkt_types;

    return BTM_CMD_STARTED;
}
static void btm_establish_continue(tACL_CONN *p) {
    /* Set the packet types to the default allowed by the device */
    btm_set_packet_types(p, btm_cb.btm_acl_pkt_types_supported);

    if (btm_cb.btm_def_link_policy) BTM_SetLinkPolicy(p->remote_addr, &btm_cb.btm_def_link_policy);

    BTM_SetLinkSuperTout(p->remote_addr, btm_cb.btm_def_link_super_tout);

    if (btm_cb.p_acl_changed_cb) (*btm_cb.p_acl_changed_cb)(p->remote_addr, p->remote_dc, p->remote_name, p->features, TRUE);
}

// 0x802D65D8, size 0x10
void BTM_SetDefaultLinkSuperTout(UINT16 timeout) { btm_cb.btm_def_link_super_tout = timeout; }

tBTM_STATUS BTM_SetLinkSuperTout(BD_ADDR remote_bda, UINT16 timeout) {
    tACL_CONN *p = btm_bda_to_acl(remote_bda);

    if (p != (tACL_CONN *)NULL) {
        p->link_super_tout = timeout;

        /* Only send if current role is Master; 2.0 spec requires this */
        if (p->link_role == BTM_ROLE_MASTER) {
            if (!btsnd_hcic_write_link_super_tout(p->hci_handle, timeout)) return BTM_NO_RESOURCES;

            return BTM_CMD_STARTED;
        } else {
            return BTM_SUCCESS;
        }
    }

    /* If here, no BD Addr found */
    return BTM_UNKNOWN_ADDR;
}

// 0x802D65E8, size 0xD8
BOOLEAN BTM_IsAclConnectionUp(BD_ADDR remote_bda) {
    tACL_CONN *p;

    BTM_TRACE_API6("BTM_ReadClockOffset: RemBdAddr: %02x%02x%02x%02x%02x%02x", remote_bda[0], remote_bda[1], remote_bda[2], remote_bda[3], remote_bda[4], remote_bda[5]);

    p = btm_bda_to_acl(remote_bda);
    if (p != (tACL_CONN *)NULL) return TRUE;

    /* If here, no BD Addr found */
    return FALSE;
}

// 0x802D66C0, size 0x5C
UINT16 BTM_GetNumAclLinks(void) {
    tACL_CONN *p = &btm_cb.acl_db[0];
    UINT16 xx, yy;

    for (xx = yy = 0; xx < MAX_L2CAP_LINKS; xx++, p++) {
        if (p->in_use) yy++;
    }

    return yy;
}

// 0x802D671C, size 0x10
UINT8 btm_get_acl_disc_reason_code(void) { return btm_cb.acl_disc_reason; }

// 0x802D672C, size 0x9C
UINT16 BTM_GetHCIConnHandle(BD_ADDR remote_bda) {
    tACL_CONN *p;

    p = btm_bda_to_acl(remote_bda);
    if (p != (tACL_CONN *)NULL) return p->hci_handle;

    /* If here, no BD Addr found */
    return 0xFFFF;
}

// 0x802D67C8, size 0x9C
void btm_process_clk_off_comp_evt(UINT16 hci_handle, UINT16 clock_offset) {
    UINT8 xx;

    /* Look up the connection by handle and set the current mode */
    if ((xx = btm_handle_to_acl_index(hci_handle)) < MAX_L2CAP_LINKS) btm_cb.acl_db[xx].clock_offset = clock_offset;
}

// 0x802D6864, size 0x1F4
void btm_acl_role_changed(UINT8 hci_status, BD_ADDR bd_addr, UINT8 new_role) {
    UINT8 *p_bda = (bd_addr) ? bd_addr : btm_cb.connecting_bda;
    tACL_CONN *p = btm_bda_to_acl(p_bda);
    tBTM_ROLE_SWITCH_CMPL *p_data = &btm_cb.devcb.switch_role_ref_data;

    /* Ignore any stray events */
    if (p == NULL) return;

    p_data->hci_status = hci_status;

    if (hci_status == HCI_SUCCESS) {
        p_data->role = new_role;
        memcpy(p_data->remote_bd_addr, p_bda, BD_ADDR_LEN);

        /* Update cached value */
        p->link_role = new_role;
    }

    /* Reload LSTO: link supervision timeout is reset in the LM after a role switch */
    if (bd_addr) BTM_SetLinkSuperTout(p->remote_addr, p->link_super_tout);

    /* if switching state is switching we need to turn encryption on */
    /* if idle, we did not change encryption */
    if (p->switch_role_state == BTM_ACL_SWKEY_STATE_SWITCHING) {
        if (btsnd_hcic_set_conn_encrypt(p->hci_handle, TRUE)) {
            p->switch_role_state = BTM_ACL_SWKEY_STATE_ENCRYPTION_ON;
            return;
        }
    }

    /* Set the switch_role_state to IDLE since the reply received from HCI */
    /* regardless of its result either success or failed. */
    if (p != NULL && p->switch_role_state == BTM_ACL_SWKEY_STATE_IN_PROGRESS) p->switch_role_state = BTM_ACL_SWKEY_STATE_IDLE;

    /* if role switch complete is needed, report it now */
    if (btm_cb.devcb.p_switch_role_cb) {
        (*btm_cb.devcb.p_switch_role_cb)(p_data);
        btm_cb.devcb.p_switch_role_cb = NULL;
    }

    BTM_TRACE_EVENT2("Role Switch Event: new_role 0x%02x, HCI Status 0x%02x", p_data->role, p_data->hci_status);
}

// 0x802D6A58, size 0x5C
void btm_acl_timeout(TIMER_LIST_ENT *p_tle) {
    UINT32 timer_type = p_tle->param;

    if (timer_type == TT_DEV_RLNKP) {
        tBTM_LNK_POLICY_RESULTS lnkpol;
        tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_rlinkp_cmpl_cb;

        lnkpol.status = BTM_ERR_PROCESSING;
        lnkpol.settings = 0;

        btm_cb.devcb.p_rlinkp_cmpl_cb = NULL;

        if (p_cb) (*p_cb)(&lnkpol);
    }
}

// 0x802D6AB4, size 0x1A0
UINT16 btm_get_max_packet_size(BD_ADDR addr) {
    tACL_CONN *p = btm_bda_to_acl(addr);
    UINT16 pkt_types = 0;
    UINT16 pkt_size = 0;

    if (p != NULL) {
        pkt_types = p->pkt_types_mask;
    } else {
        /* Special case for when info for the local device is requested */
        if (memcmp(btm_cb.devcb.local_addr, addr, BD_ADDR_LEN) == 0) pkt_types = btm_cb.btm_acl_pkt_types_supported;
    }

    if (pkt_types) {
        if (!(pkt_types & BTM_ACL_PKT_TYPES_MASK_NO_3_DH5)) pkt_size = HCI_EDR3_DH5_PACKET_SIZE;
        else if (!(pkt_types & BTM_ACL_PKT_TYPES_MASK_NO_2_DH5)) pkt_size = HCI_EDR2_DH5_PACKET_SIZE;
        else if (!(pkt_types & BTM_ACL_PKT_TYPES_MASK_NO_3_DH3)) pkt_size = HCI_EDR3_DH3_PACKET_SIZE;
        else if (pkt_types & BTM_ACL_PKT_TYPES_MASK_DH5) pkt_size = HCI_DH5_PACKET_SIZE;
        else if (!(pkt_types & BTM_ACL_PKT_TYPES_MASK_NO_2_DH3)) pkt_size = HCI_EDR2_DH3_PACKET_SIZE;
        else if (pkt_types & BTM_ACL_PKT_TYPES_MASK_DM5) pkt_size = HCI_DM5_PACKET_SIZE;
        else if (pkt_types & BTM_ACL_PKT_TYPES_MASK_DH3) pkt_size = HCI_DH3_PACKET_SIZE;
        else if (pkt_types & BTM_ACL_PKT_TYPES_MASK_DM3) pkt_size = HCI_DM3_PACKET_SIZE;
        else if (!(pkt_types & BTM_ACL_PKT_TYPES_MASK_NO_3_DH1)) pkt_size = HCI_EDR3_DH1_PACKET_SIZE;
        else if (!(pkt_types & BTM_ACL_PKT_TYPES_MASK_NO_2_DH1)) pkt_size = HCI_EDR2_DH1_PACKET_SIZE;
        else if (pkt_types & BTM_ACL_PKT_TYPES_MASK_DH1) pkt_size = HCI_DH1_PACKET_SIZE;
        else if (pkt_types & BTM_ACL_PKT_TYPES_MASK_DM1) pkt_size = HCI_DM1_PACKET_SIZE;
    }

    if (pkt_size == HCI_EDR3_DH5_PACKET_SIZE && btu_cb.hcit_acl_data_size == 1017) pkt_size = 1017;

    return pkt_size;
}

// 0x802D6C54, size 0x44
tBTM_STATUS BTM_AclRegisterForChanges(tBTM_ACL_DB_CHANGE_CB *p_cb) {
    if (!p_cb) btm_cb.p_acl_changed_cb = NULL;
    else if (btm_cb.p_acl_changed_cb) return BTM_BUSY;
    else btm_cb.p_acl_changed_cb = p_cb;

    return BTM_SUCCESS;
}

tBTM_STATUS BTM_SetQoS(BD_ADDR bd, FLOW_SPEC *p_flow, tBTM_CMPL_CB *p_cb) {
    tACL_CONN *p = &btm_cb.acl_db[0];

    BTM_TRACE_API6("BTM_SetQoS: BdAddr: %02x%02x%02x%02x%02x%02x", bd[0], bd[1], bd[2], bd[3], bd[4], bd[5]);

    /* If someone already waiting on the version, do not allow another */
    if (btm_cb.devcb.p_qossu_cmpl_cb) return BTM_BUSY;

    if ((p = btm_bda_to_acl(bd)) != NULL) {
        btu_start_timer(&btm_cb.devcb.qossu_timer, BTU_TTYPE_BTM_ACL, BTM_DEV_REPLY_TIMEOUT);
        btm_cb.devcb.p_qossu_cmpl_cb = p_cb;

        if (!btsnd_hcic_qos_setup(p->hci_handle, p_flow->qos_flags, p_flow->service_type, p_flow->token_rate, p_flow->peak_bandwidth, p_flow->latency, p_flow->delay_variation)) {
            btm_cb.devcb.p_qossu_cmpl_cb = NULL;
            btu_stop_timer(&btm_cb.devcb.qossu_timer);
            return BTM_NO_RESOURCES;
        } else {
            return BTM_CMD_STARTED;
        }
    }

    /* If here, no BD Addr found */
    return BTM_UNKNOWN_ADDR;
}

// 0x802D6C98, size 0xD8
void btm_qos_setup_complete(UINT8 status, UINT16 handle, FLOW_SPEC *p_flow) {
    tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_qossu_cmpl_cb;
    tBTM_QOS_SETUP_CMPL qossu;

    btu_stop_timer(&btm_cb.devcb.qossu_timer);

    btm_cb.devcb.p_qossu_cmpl_cb = NULL;

    if (p_cb) {
        qossu.status = status;
        qossu.handle = handle;
        if (p_flow != NULL) {
            qossu.flow.qos_flags = p_flow->qos_flags;
            qossu.flow.service_type = p_flow->service_type;
            qossu.flow.token_rate = p_flow->token_rate;
            qossu.flow.peak_bandwidth = p_flow->peak_bandwidth;
            qossu.flow.latency = p_flow->latency;
            qossu.flow.delay_variation = p_flow->delay_variation;
        }
        BTM_TRACE_DEBUG1("BTM: p_flow->delay_variation: 0x%02x", p_flow->delay_variation);
        (*p_cb)(&qossu);
    }
}

// 0x802D6D70, size 0x13C
tBTM_STATUS BTM_ReadRSSI(BD_ADDR remote_bda, tBTM_CMPL_CB *p_cb) {
    tACL_CONN *p;

    BTM_TRACE_API6("BTM_ReadRSSI: RemBdAddr: %02x%02x%02x%02x%02x%02x", remote_bda[0], remote_bda[1], remote_bda[2], remote_bda[3], remote_bda[4], remote_bda[5]);

    /* If someone already waiting on the version, do not allow another */
    if (btm_cb.devcb.p_rssi_cmpl_cb) return BTM_BUSY;

    p = btm_bda_to_acl(remote_bda);
    if (p != (tACL_CONN *)NULL) {
        btu_start_timer(&btm_cb.devcb.rssi_timer, BTU_TTYPE_BTM_ACL, BTM_DEV_REPLY_TIMEOUT);

        btm_cb.devcb.p_rssi_cmpl_cb = p_cb;

        if (!btsnd_hcic_read_rssi(p->hci_handle)) {
            btm_cb.devcb.p_rssi_cmpl_cb = NULL;
            btu_stop_timer(&btm_cb.devcb.rssi_timer);
            return BTM_NO_RESOURCES;
        } else {
            return BTM_CMD_STARTED;
        }
    }

    /* If here, no BD Addr found */
    return BTM_UNKNOWN_ADDR;
}

// 0x802D6EAC, size 0x13C
tBTM_STATUS BTM_ReadLinkQuality(BD_ADDR remote_bda, tBTM_CMPL_CB *p_cb) {
    tACL_CONN *p;

    BTM_TRACE_API6("BTM_ReadLinkQuality: RemBdAddr: %02x%02x%02x%02x%02x%02x", remote_bda[0], remote_bda[1], remote_bda[2], remote_bda[3], remote_bda[4], remote_bda[5]);

    /* If someone already waiting on the version, do not allow another */
    if (btm_cb.devcb.p_lnk_qual_cmpl_cb) return BTM_BUSY;

    p = btm_bda_to_acl(remote_bda);
    if (p != (tACL_CONN *)NULL) {
        btu_start_timer(&btm_cb.devcb.lnk_quality_timer, BTU_TTYPE_BTM_ACL, BTM_DEV_REPLY_TIMEOUT);
        btm_cb.devcb.p_lnk_qual_cmpl_cb = p_cb;

        if (!btsnd_hcic_get_link_quality(p->hci_handle)) {
            btu_stop_timer(&btm_cb.devcb.lnk_quality_timer);
            btm_cb.devcb.p_lnk_qual_cmpl_cb = NULL;
            return BTM_NO_RESOURCES;
        } else {
            return BTM_CMD_STARTED;
        }
    }

    /* If here, no BD Addr found */
    return BTM_UNKNOWN_ADDR;
}

// 0x802D6FE8, size 0x11C
void btm_read_rssi_complete(UINT8 *p) {
    tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_rssi_cmpl_cb;
    tBTM_RSSI_RESULTS results;
    UINT16 handle;
    tACL_CONN *p_acl_cb = &btm_cb.acl_db[0];
    UINT16 index;

    btu_stop_timer(&btm_cb.devcb.rssi_timer);

    /* If there was a callback registered for read rssi, call it */
    btm_cb.devcb.p_rssi_cmpl_cb = NULL;

    if (p_cb) {
        STREAM_TO_UINT8(results.hci_status, p);

        if (results.hci_status == HCI_SUCCESS) {
            results.status = BTM_SUCCESS;

            STREAM_TO_UINT16(handle, p);

            STREAM_TO_UINT8(results.rssi, p);
            BTM_TRACE_EVENT2("BTM RSSI Complete: rssi %d, hci status 0x%02x", results.rssi, results.hci_status);

            /* Search through the list of active channels for the correct BD Addr */
            for (index = 0; index < MAX_L2CAP_LINKS; index++, p_acl_cb++) {
                if ((p_acl_cb->in_use) && (handle == p_acl_cb->hci_handle)) {
                    memcpy(results.rem_bda, p_acl_cb->remote_addr, BD_ADDR_LEN);
                    break;
                }
            }
        } else {
            results.status = BTM_ERR_PROCESSING;
        }

        (*p_cb)(&results);
    }
}

// 0x802D7104, size 0x118
void btm_read_link_quality_complete(UINT8 *p) {
    tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_lnk_qual_cmpl_cb;
    tBTM_LINK_QUALITY_RESULTS results;
    UINT16 handle;
    tACL_CONN *p_acl_cb = &btm_cb.acl_db[0];
    UINT16 index;

    btu_stop_timer(&btm_cb.devcb.rssi_timer);

    /* If there was a callback registered for read link quality, call it */
    btm_cb.devcb.p_lnk_qual_cmpl_cb = NULL;

    if (p_cb) {
        STREAM_TO_UINT8(results.hci_status, p);

        if (results.hci_status == HCI_SUCCESS) {
            results.status = BTM_SUCCESS;

            STREAM_TO_UINT16(handle, p);

            STREAM_TO_UINT8(results.link_quality, p);
            BTM_TRACE_EVENT2("BTM Link Quality Complete: Link Quality %d, hci status 0x%02x", results.link_quality, results.hci_status);

            /* Search through the list of active channels for the correct BD Addr */
            for (index = 0; index < MAX_L2CAP_LINKS; index++, p_acl_cb++) {
                if ((p_acl_cb->in_use) && (handle == p_acl_cb->hci_handle)) {
                    memcpy(results.rem_bda, p_acl_cb->remote_addr, BD_ADDR_LEN);
                    break;
                }
            }
        } else {
            results.status = BTM_ERR_PROCESSING;
        }

        (*p_cb)(&results);
    }
}

// 0x802D721C, size 0xBC
tBTM_STATUS btm_remove_acl(BD_ADDR bd_addr) {
    UINT16 hci_handle = BTM_GetHCIConnHandle(bd_addr);

    if (!btsnd_hcic_disconnect(hci_handle, HCI_ERR_PEER_USER)) return BTM_NO_RESOURCES;

    return BTM_SUCCESS;
}

// 0x802D72D8, size 0x220
void btm_chg_all_acl_pkt_types(BOOLEAN one_slot) {
    tACL_CONN *p = &btm_cb.acl_db[0];
    UINT8 xx;
    UINT16 pkt_types;
    tBTM_PM_MODE mode;
    tBTM_PM_PWR_MD settings;

    if (one_slot) {
        for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p++) {
            if (p->in_use) {
                BTM_TRACE_DEBUG1("btm BEFORE SCO setting to 1 slot; hci hdl 0x%x", p->hci_handle);
                p->restore_pkt_types = p->pkt_types_mask;

                pkt_types = BTM_ACL_PKT_TYPES_MASK_DM1 | BTM_ACL_PKT_TYPES_MASK_DH1;
                if (btm_cb.devcb.local_version.hci_version >= HCI_PROTO_VERSION_2_0)
                    pkt_types |= (BTM_ACL_PKT_TYPES_MASK_NO_2_DH3 | BTM_ACL_PKT_TYPES_MASK_NO_3_DH3 | BTM_ACL_PKT_TYPES_MASK_NO_2_DH5 | BTM_ACL_PKT_TYPES_MASK_NO_3_DH5);

                btm_set_packet_types(p, pkt_types);
            }
        }
    } else {
        for (xx = 0; xx < MAX_L2CAP_LINKS; xx++, p++) {
            if (p->in_use && p->restore_pkt_types) {
                if (BTM_ReadPowerMode(p->remote_addr, &mode) == BTM_SUCCESS) {
                    if (mode == BTM_PM_MD_SNIFF) {
                        BTM_TRACE_DEBUG1("btm last SCO removed; unsniffing hci hdl 0x%x", p->hci_handle);
                        settings.mode = BTM_PM_MD_ACTIVE;
                        BTM_SetPowerMode(BTM_PM_SET_ONLY_ID, p->remote_addr, &settings);
                    } else {
                        BTM_TRACE_DEBUG2("btm last SCO removed; hci hdl 0x%x, types 0x%02x", p->hci_handle, p->pkt_types_mask);
                        btm_set_packet_types(p, p->restore_pkt_types);
                        p->restore_pkt_types = 0;
                    }
                }
            }
        }
    }
}
