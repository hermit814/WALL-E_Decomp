// btm_devctl.c
// Functions are listed in the order of the original object.

#include "bt/btm_int.h"

extern tBTM_CB btm_cb;
typedef struct { UINT8 pad_00[0x7C]; UINT16 hcit_acl_data_size; UINT16 hcit_acl_pkt_size; } tBTU_CB_;
extern tBTU_CB_ btu_cb;
void btm_inq_db_reset(void);
void btm_discovery_db_reset(void);
void btm_acl_device_down(void);
void btm_pm_reset(void);
void btm_sec_dev_reset(void);
void l2cu_device_reset(void);
void l2c_link_processs_num_bufs(UINT16 num_lm_acl_bufs);
tBTM_STATUS BTM_SetPinType(UINT8 pin_type, PIN_CODE pin_code, UINT8 pin_code_len);
tBTM_STATUS BTM_SetInquiryMode(UINT8 mode);
tBTM_STATUS BTM_SetPageScanType(UINT16 scan_type);
tBTM_STATUS BTM_SetInquiryScanType(UINT16 scan_type);
BOOLEAN btsnd_hcic_reset(void);
BOOLEAN btsnd_hcic_set_afh_channels(UINT8 first, UINT8 last);
void btsnd_hcic_read_buffer_size(void *buffer);
void btsnd_hcic_write_dev_class(void *buffer, DEV_CLASS dev_class);
void btsnd_hcic_change_name(void *buffer, char *name);
BOOLEAN btsnd_hcic_read_local_ver(void);
BOOLEAN btsnd_hcic_read_bd_addr(void);
BOOLEAN btsnd_hcic_read_local_features(void);
BOOLEAN btsnd_hcic_set_host_buf_size(UINT16 acl_len, UINT8 sco_len, UINT16 acl_num, UINT16 sco_num);
void btsnd_hcic_vendor_spec_cmd(void *buffer, UINT16 opcode, UINT8 len, UINT8 *p_data);
void btsnd_hcic_write_page_tout(void *buffer, UINT16 timeout);
void btsnd_hcic_read_stored_key(void *buffer, BD_ADDR bd_addr, BOOLEAN read_all_flag);
void btsnd_hcic_write_stored_key(void *buffer, UINT8 num_keys, BD_ADDR *bd_addr, LINK_KEY *link_key);
BOOLEAN btsnd_hcic_delete_stored_key(BD_ADDR bd_addr, BOOLEAN delete_all_flag);
#define BTM_DEV_RESET_TIMEOUT 4
#define BTM_INFO_TIMEOUT 1
#define BTM_DEV_RETRIES 5
#define HCIC_PREAMBLE_SIZE 3
#define HCI_DATA_PREAMBLE_SIZE 4
#define HCI_MAX_NUM_OF_LINK_KEYS_PER_CMMD 11
#define LMP_COMPID_DEFAULT 18
#define HCI_DEF_INQUIRYSCAN_WINDOW 0x0012
#define HCI_DEF_INQUIRYSCAN_INTERVAL 0x0800
#define HCI_DEF_PAGESCAN_WINDOW 0x0012
#define HCI_DEF_PAGESCAN_INTERVAL 0x0800
#define HCI_DEF_SCAN_TYPE 0
#define BTM_DEFAULT_SCAN_TYPE 1
#define BTM_INQ_RESULT_WITH_RSSI 1
#define BTM_CB_EVT_READ_STORED_LINK_KEYS 2
#define BTM_CB_EVT_WRITE_STORED_LINK_KEYS 3
#define BTM_CB_EVT_DELETE_STORED_LINK_KEYS 4
typedef struct { UINT8 event; UINT8 status; UINT16 max_keys; UINT16 read_keys; } tBTM_READ_STORED_LINK_KEY_COMPLETE;
typedef struct { UINT8 event; UINT8 status; UINT8 num_keys; } tBTM_WRITE_STORED_LINK_KEY_COMPLETE;
typedef struct { UINT8 event; UINT8 status; UINT16 num_keys; } tBTM_DELETE_STORED_LINK_KEY_COMPLETE;
typedef struct { UINT8 event; UINT8 num_keys; } tBTM_RETURN_LINK_KEYS_EVT;
typedef struct { BD_ADDR bd_addr; LINK_KEY link_key; } tBTM_STORED_LINK_KEYS;
tBTM_STATUS BTM_SetAfhChannels(UINT8 first, UINT8 last);
tBTM_STATUS BTM_SetDeviceClass(DEV_CLASS dev_class);
tBTM_STATUS BTM_SetLocalDeviceName(char *p_name);
static void btm_issue_reset(void) {
    btm_cb.devcb.state = BTM_DEV_STATE_WAIT_RESET_CMPLT;
    btm_cb.devcb.retry_cnt = BTM_DEV_RETRIES;
    btu_start_timer(&btm_cb.devcb.reset_timer, BTU_TTYPE_BTM_DEV_CTL, BTM_DEV_RESET_TIMEOUT);
    btsnd_hcic_reset();
}
static void btm_get_hci_buf_size(void) {
    void *p;

    if (--btm_cb.devcb.retry_cnt == 0) {
        btm_issue_reset();
    } else {
        btu_start_timer(&btm_cb.devcb.reset_timer, BTU_TTYPE_BTM_DEV_CTL, BTM_INFO_TIMEOUT);

        if ((p = HCI_GET_CMD_BUF()) != NULL) btsnd_hcic_read_buffer_size(p);
    }
}
static void btm_get_local_version(void) {
    if (--btm_cb.devcb.retry_cnt == 0) {
        btm_issue_reset();
    } else {
        btu_start_timer(&btm_cb.devcb.reset_timer, BTU_TTYPE_BTM_DEV_CTL, BTM_INFO_TIMEOUT);
        btsnd_hcic_read_local_ver();
        btsnd_hcic_read_bd_addr();
        btm_pm_reset();
    }
}
static void btm_get_local_features(void) {
    if (--btm_cb.devcb.retry_cnt == 0) {
        btm_issue_reset();
    } else {
        btu_start_timer(&btm_cb.devcb.reset_timer, BTU_TTYPE_BTM_DEV_CTL, BTM_INFO_TIMEOUT);
        btsnd_hcic_read_local_features();
    }
}

// 0x802D7BC4, size 0xA0
void btm_dev_init(void) {
    /* Initialize nonzero defaults */
    memcpy(btm_cb.devcb.dev_class, "\0\x1F\0", DEV_CLASS_LEN);

    btm_cb.devcb.page_timeout = 0x1400;
    btm_cb.devcb.reset_timer.param = TT_DEV_RESET;
    btm_cb.devcb.rln_timer.param = TT_DEV_RLN;
    btm_cb.devcb.rlinkp_timer.param = TT_DEV_RLNKP;

    btm_cb.btm_acl_pkt_types_supported = BTM_ACL_SUPPORTED_PKTS_MASK;
    btm_cb.btm_sco_pkt_types_supported = 0x3F;

    btm_cb.first_disabled_channel = 0xff; /* To allow disabling 0th channel alone */
    btm_cb.last_disabled_channel = 0xff;  /* To allow disabling 0th channel alone */

    btm_issue_reset();
}

// 0x802D7C64, size 0xB0
void btm_db_reset(void) {
    tBTM_CMPL_CB *p_cb;
    tBTM_STATUS status = BTM_DEV_RESET;

    btm_inq_db_reset();

    btm_discovery_db_reset();

    if (btm_cb.devcb.p_rln_cmpl_cb) {
        p_cb = btm_cb.devcb.p_rln_cmpl_cb;
        btm_cb.devcb.p_rln_cmpl_cb = NULL;

        if (p_cb) (*p_cb)((void *)NULL);
    }

    if (btm_cb.devcb.p_rlinkp_cmpl_cb) {
        p_cb = btm_cb.devcb.p_rlinkp_cmpl_cb;
        btm_cb.devcb.p_rlinkp_cmpl_cb = NULL;

        if (p_cb) (*p_cb)(&status);
    }

    if (btm_cb.devcb.p_rssi_cmpl_cb) {
        p_cb = btm_cb.devcb.p_rssi_cmpl_cb;
        btm_cb.devcb.p_rssi_cmpl_cb = NULL;

        if (p_cb) (*p_cb)(&status);
    }
}

// 0x802D7D14, size 0x9C
void BTM_DeviceReset(tBTM_CMPL_CB *p_cb) {
    /* If device is already resetting, do not accept another reset request */
    if (!btm_cb.devcb.p_reset_cmpl_cb || btm_cb.devcb.p_reset_cmpl_cb == p_cb) {
        /* Flush all ACL connections */
        btm_acl_device_down();

        /* Clear the callback, so application would not hang on reset */
        btm_db_reset();

        btm_cb.devcb.p_reset_cmpl_cb = p_cb;
        btm_issue_reset();

        if (btm_cb.devcb.p_dev_status_cb) (*btm_cb.devcb.p_dev_status_cb)(BTM_DEV_STATUS_DOWN);
    }
}

// 0x802D7DB0, size 0xA8
void BTM_SendHciReset(tBTM_CMPL_CB *p_cb) {
    if (!btm_cb.devcb.p_reset_cmpl_cb || btm_cb.devcb.p_reset_cmpl_cb == p_cb || btm_cb.devcb.p_hci_reset_cb == p_cb) {
        /* Flush all ACL connections */
        btm_acl_device_down();

        /* Clear the callback, so application would not hang on reset */
        btm_db_reset();

        btm_cb.devcb.p_hci_reset_cb = p_cb;
        btm_issue_reset();

        if (btm_cb.devcb.p_dev_status_cb) (*btm_cb.devcb.p_dev_status_cb)(BTM_DEV_STATUS_DOWN);
    }
}

// 0x802D7E58, size 0x1C
BOOLEAN BTM_IsDeviceUp(void) { return (BOOLEAN)(btm_cb.devcb.state == BTM_DEV_STATE_READY); }

// 0x802D7E74, size 0xF0
tBTM_STATUS BTM_SetAfhChannels(UINT8 first, UINT8 last) {
    BTM_TRACE_API4("BTM_SetAfhChannels first: %d (%d) last: %d (%d)", first, btm_cb.first_disabled_channel, last, btm_cb.last_disabled_channel);

    /* Make sure the local device supports the feature before sending */
    if ((!HCI_LMP_AFH_CAP_MASTR_SUPPORTED(btm_cb.devcb.local_features)) && (!HCI_LMP_AFH_CLASS_SLAVE_SUPPORTED(btm_cb.devcb.local_features)) && (!HCI_LMP_AFH_CLASS_MASTR_SUPPORTED(btm_cb.devcb.local_features)))
        return BTM_MODE_UNSUPPORTED;

    if ((btm_cb.first_disabled_channel != first) || (btm_cb.last_disabled_channel != last)) {
        if (btsnd_hcic_set_afh_channels(first, last)) {
            btm_cb.first_disabled_channel = first;
            btm_cb.last_disabled_channel = last;
        } else {
            return BTM_NO_RESOURCES;
        }
    }
    return BTM_SUCCESS;
}

// 0x802D7F64, size 0x298
void btm_dev_timeout(TIMER_LIST_ENT *p_tle) {
    UINT32 timer_type = p_tle->param;

    if (timer_type == TT_DEV_RESET) {
        switch (btm_cb.devcb.state) {
        case BTM_DEV_STATE_WAIT_RESET_CMPLT:
            btm_issue_reset();
            break;

        case BTM_DEV_STATE_WAIT_AFTER_RESET:
            btm_cb.devcb.state = BTM_DEV_STATE_READ_BUF_SIZE;
            btm_cb.devcb.retry_cnt = BTM_DEV_RETRIES;
            btm_get_hci_buf_size();

            BTM_SetDeviceClass(btm_cb.devcb.dev_class);
            BTM_SetLocalDeviceName(btm_cb.cfg.bd_name);
            BTM_SetPinType(btm_cb.cfg.pin_type, btm_cb.cfg.pin_code, btm_cb.cfg.pin_code_len);
            break;

        case BTM_DEV_STATE_READ_BUF_SIZE:
            btm_get_hci_buf_size();
            break;

        case BTM_DEV_STATE_READ_LOCAL_VERSION:
            btm_get_local_version();
            break;
        }
    } else if (timer_type == TT_DEV_RLN) {
        tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_rln_cmpl_cb;

        btm_cb.devcb.p_rln_cmpl_cb = NULL;

        if (p_cb) (*p_cb)((void *)NULL);
    }
}

// 0x802D81FC, size 0x1C4
void btm_reset_complete(void) {
    BTM_TRACE_EVENT0("btm_reset_complete");

    if (btm_cb.devcb.p_hci_reset_cb) {
        tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_hci_reset_cb;
        btm_cb.devcb.p_hci_reset_cb = NULL;
        (*p_cb)((void *)NULL);
    } else if (btm_cb.devcb.state == BTM_DEV_STATE_WAIT_RESET_CMPLT) {
        /* Tell L2CAP that all connections are gone */
        l2cu_device_reset();

        /* After the reset controller should restore all parameters to defaults. */
        btm_cb.btm_inq_vars.inq_scan_window = HCI_DEF_INQUIRYSCAN_WINDOW;
        btm_cb.btm_inq_vars.inq_scan_period = HCI_DEF_INQUIRYSCAN_INTERVAL;
        btm_cb.btm_inq_vars.inq_scan_type = HCI_DEF_SCAN_TYPE;

        btm_cb.btm_inq_vars.page_scan_window = HCI_DEF_PAGESCAN_WINDOW;
        btm_cb.btm_inq_vars.page_scan_period = HCI_DEF_PAGESCAN_INTERVAL;
        btm_cb.btm_inq_vars.page_scan_type = HCI_DEF_SCAN_TYPE;

        btm_cb.devcb.state = BTM_DEV_STATE_READ_BUF_SIZE;
        btm_cb.devcb.retry_cnt = BTM_DEV_RETRIES;
        btm_get_hci_buf_size();

        BTM_SetDeviceClass(btm_cb.devcb.dev_class);
        BTM_SetLocalDeviceName(btm_cb.cfg.bd_name);
        BTM_SetPinType(btm_cb.cfg.pin_type, btm_cb.cfg.pin_code, btm_cb.cfg.pin_code_len);
    }
}

// 0x802D83C0, size 0xC8
void btm_read_hci_buf_size_complete(UINT8 *p) {
    UINT8 status;
    UINT16 lm_num_acl_bufs;

    STREAM_TO_UINT8(status, p);
    if (status == HCI_SUCCESS) {
        STREAM_TO_UINT16(btu_cb.hcit_acl_data_size, p);
        p++; /* skip the SCO packet length */
        STREAM_TO_UINT16(lm_num_acl_bufs, p);

        btu_cb.hcit_acl_pkt_size = btu_cb.hcit_acl_data_size + HCI_DATA_PREAMBLE_SIZE;

        l2c_link_processs_num_bufs(lm_num_acl_bufs);

        btsnd_hcic_set_host_buf_size(0x69B, 30, 20, 10);
    }

    btm_cb.devcb.state = BTM_DEV_STATE_READ_LOCAL_VERSION;
    btm_cb.devcb.retry_cnt = BTM_DEV_RETRIES;
    btm_get_local_version();
}

// 0x802D8488, size 0xBC
void btm_read_local_version_complete(UINT8 *p, UINT16 evt_len) {
    tBTM_VERSION_INFO *p_vi = &btm_cb.devcb.local_version;
    UINT8 status;

    STREAM_TO_UINT8(status, p);
    if (status == HCI_SUCCESS) {
        STREAM_TO_UINT8(p_vi->hci_version, p);
        STREAM_TO_UINT16(p_vi->hci_revision, p);
        STREAM_TO_UINT8(p_vi->lmp_version, p);
        STREAM_TO_UINT16(p_vi->manufacturer, p);
        STREAM_TO_UINT16(p_vi->lmp_subversion, p);
    }

    btm_cb.devcb.state = BTM_DEV_STATE_READ_FEATURES;
    btm_cb.devcb.retry_cnt = BTM_DEV_RETRIES;
    btm_get_local_features();
}

// 0x802D8544, size 0x4FC
void btm_read_local_features_complete(UINT8 *p, UINT16 evt_len) {
    tBTM_DEVCB *p_devcb = &btm_cb.devcb;
    tBTM_CMPL_CB *p_cb = p_devcb->p_reset_cmpl_cb;
    UINT8 last;
    UINT8 first;
    UINT8 status;
    UINT16 xx;

    /* If there was a callback address for reset complete, call it */
    p_devcb->p_reset_cmpl_cb = NULL;

    STREAM_TO_UINT8(status, p);

    if (status == HCI_SUCCESS) {
        p_devcb->state = BTM_DEV_STATE_READY;

        /* Save the device features and create ACL packet types */
        for (xx = 0; xx < BD_FEATURES_LEN; xx++) STREAM_TO_UINT8(p_devcb->local_features[xx], p);

        /* Create ACL supported packet types mask */
        btm_cb.btm_acl_pkt_types_supported = (BTM_ACL_PKT_TYPES_MASK_DH1 + BTM_ACL_PKT_TYPES_MASK_DM1);

        if (HCI_3_SLOT_PACKETS_SUPPORTED(p_devcb->local_features)) btm_cb.btm_acl_pkt_types_supported |= (BTM_ACL_PKT_TYPES_MASK_DH3 + BTM_ACL_PKT_TYPES_MASK_DM3);

        if (HCI_5_SLOT_PACKETS_SUPPORTED(p_devcb->local_features)) btm_cb.btm_acl_pkt_types_supported |= (BTM_ACL_PKT_TYPES_MASK_DH5 + BTM_ACL_PKT_TYPES_MASK_DM5);

        /* _NO_X_DXX masks are negative logic */
        if (btm_cb.devcb.local_version.hci_version >= HCI_PROTO_VERSION_2_0) {
            if (!HCI_EDR_ACL_2MPS_SUPPORTED(p_devcb->local_features)) btm_cb.btm_acl_pkt_types_supported |= (BTM_ACL_PKT_TYPES_MASK_NO_2_DH1 + BTM_ACL_PKT_TYPES_MASK_NO_2_DH3 + BTM_ACL_PKT_TYPES_MASK_NO_2_DH5);

            if (!HCI_EDR_ACL_3MPS_SUPPORTED(p_devcb->local_features)) btm_cb.btm_acl_pkt_types_supported |= (BTM_ACL_PKT_TYPES_MASK_NO_3_DH1 + BTM_ACL_PKT_TYPES_MASK_NO_3_DH3 + BTM_ACL_PKT_TYPES_MASK_NO_3_DH5);

            /* EDR 3 and 5 slot support */
            if (HCI_EDR_ACL_2MPS_SUPPORTED(p_devcb->local_features) || HCI_EDR_ACL_3MPS_SUPPORTED(p_devcb->local_features)) {
                if (!HCI_3_SLOT_EDR_ACL_SUPPORTED(p_devcb->local_features)) btm_cb.btm_acl_pkt_types_supported |= (BTM_ACL_PKT_TYPES_MASK_NO_2_DH3 + BTM_ACL_PKT_TYPES_MASK_NO_3_DH3);

                if (!HCI_5_SLOT_EDR_ACL_SUPPORTED(p_devcb->local_features)) btm_cb.btm_acl_pkt_types_supported |= (BTM_ACL_PKT_TYPES_MASK_NO_2_DH5 + BTM_ACL_PKT_TYPES_MASK_NO_3_DH5);
            }
        }

        BTM_TRACE_DEBUG1("Local supported ACL packet types: 0x%04x", btm_cb.btm_acl_pkt_types_supported);

        /* Create (e)SCO supported packet types mask */
        btm_cb.btm_sco_pkt_types_supported = 0;
        btm_cb.sco_cb.esco_supported = FALSE;

        if (HCI_SCO_LINK_SUPPORTED(p_devcb->local_features)) {
            btm_cb.btm_sco_pkt_types_supported = BTM_SCO_PKT_TYPES_MASK_HV1;

            if (HCI_HV2_PACKETS_SUPPORTED(p_devcb->local_features)) btm_cb.btm_sco_pkt_types_supported |= BTM_SCO_PKT_TYPES_MASK_HV2;

            if (HCI_HV3_PACKETS_SUPPORTED(p_devcb->local_features)) btm_cb.btm_sco_pkt_types_supported |= BTM_SCO_PKT_TYPES_MASK_HV3;
        }

        if (HCI_ESCO_EV3_SUPPORTED(p_devcb->local_features)) btm_cb.btm_sco_pkt_types_supported |= BTM_SCO_PKT_TYPES_MASK_EV3;

        if (HCI_ESCO_EV4_SUPPORTED(p_devcb->local_features)) btm_cb.btm_sco_pkt_types_supported |= BTM_SCO_PKT_TYPES_MASK_EV4;

        if (HCI_ESCO_EV5_SUPPORTED(p_devcb->local_features)) btm_cb.btm_sco_pkt_types_supported |= BTM_SCO_PKT_TYPES_MASK_EV5;

        if (btm_cb.btm_sco_pkt_types_supported & BTM_ESCO_LINK_ONLY_MASK) {
            btm_cb.sco_cb.esco_supported = TRUE;

            /* Add in EDR related eSCO types */
            if (HCI_EDR_ESCO_2MPS_SUPPORTED(p_devcb->local_features)) {
                if (!HCI_3_SLOT_EDR_ESCO_SUPPORTED(p_devcb->local_features)) btm_cb.btm_sco_pkt_types_supported |= BTM_SCO_PKT_TYPES_MASK_NO_2_EV5;
            } else {
                btm_cb.btm_sco_pkt_types_supported |= (BTM_SCO_PKT_TYPES_MASK_NO_2_EV3 + BTM_SCO_PKT_TYPES_MASK_NO_2_EV5);
            }

            if (HCI_EDR_ESCO_3MPS_SUPPORTED(p_devcb->local_features)) {
                if (!HCI_3_SLOT_EDR_ESCO_SUPPORTED(p_devcb->local_features)) btm_cb.btm_sco_pkt_types_supported |= BTM_SCO_PKT_TYPES_MASK_NO_3_EV5;
            } else {
                btm_cb.btm_sco_pkt_types_supported |= (BTM_SCO_PKT_TYPES_MASK_NO_3_EV3 + BTM_SCO_PKT_TYPES_MASK_NO_3_EV5);
            }
        }

        BTM_TRACE_DEBUG1("Local supported SCO packet types: 0x%04x", btm_cb.btm_sco_pkt_types_supported);

        /* Create Default Policy Settings */
        if (HCI_SWITCH_SUPPORTED(p_devcb->local_features)) btm_cb.btm_def_link_policy |= HCI_ENABLE_MASTER_SLAVE_SWITCH;
        else btm_cb.btm_def_link_policy &= ~HCI_ENABLE_MASTER_SLAVE_SWITCH;

        if (HCI_HOLD_MODE_SUPPORTED(p_devcb->local_features)) btm_cb.btm_def_link_policy |= HCI_ENABLE_HOLD_MODE;
        else btm_cb.btm_def_link_policy &= ~HCI_ENABLE_HOLD_MODE;

        if (HCI_SNIFF_MODE_SUPPORTED(p_devcb->local_features)) btm_cb.btm_def_link_policy |= HCI_ENABLE_SNIFF_MODE;
        else btm_cb.btm_def_link_policy &= ~HCI_ENABLE_SNIFF_MODE;

        if (HCI_PARK_MODE_SUPPORTED(p_devcb->local_features)) btm_cb.btm_def_link_policy |= HCI_ENABLE_PARK_MODE;
        else btm_cb.btm_def_link_policy &= ~HCI_ENABLE_PARK_MODE;

        btm_sec_dev_reset();

        if (btm_cb.last_disabled_channel != 0xff) {
            last = btm_cb.last_disabled_channel;
            first = btm_cb.first_disabled_channel;

            btm_cb.last_disabled_channel = 0xff;
            btm_cb.first_disabled_channel = 0xff;
            BTM_SetAfhChannels(first, last);
        }

        if (HCI_LMP_INQ_RSSI_SUPPORTED(p_devcb->local_features)) BTM_SetInquiryMode(BTM_INQ_RESULT_WITH_RSSI);

        BTM_SetPageScanType(BTM_DEFAULT_SCAN_TYPE);
        BTM_SetInquiryScanType(BTM_DEFAULT_SCAN_TYPE);

        if (btm_cb.devcb.p_dev_status_cb) (*btm_cb.devcb.p_dev_status_cb)(BTM_DEV_STATUS_UP);

        /* If there was a callback address for reset complete, call it */
        if (p_cb) (*p_cb)((void *)NULL);
    }
}

// 0x802D8A40, size 0xB8
tBTM_STATUS BTM_SetLocalDeviceName(char *p_name) {
    void *p_buf;
    UINT8 *p;

    if (!p_name) return BTM_ILLEGAL_VALUE;

    if (btm_cb.devcb.state == BTM_DEV_STATE_WAIT_RESET_CMPLT || btm_cb.devcb.state == BTM_DEV_STATE_WAIT_AFTER_RESET) return BTM_DEV_RESET;

    if ((p_buf = HCI_GET_CMD_BUF()) != NULL) {
        /* Save the device name if local storage is enabled */
        p = (UINT8 *)btm_cb.cfg.bd_name;
        if (p != (UINT8 *)p_name) {
            memset(p, 0, sizeof(btm_cb.cfg.bd_name));
            strncpy((char *)p, p_name, BTM_MAX_LOC_BD_NAME_LEN);
        }

        btsnd_hcic_change_name(p_buf, (char *)p);
        return BTM_CMD_STARTED;
    } else {
        return BTM_NO_RESOURCES;
    }
}

// 0x802D8AF8, size 0x8C
void btm_read_local_name_complete(UINT8 *p, UINT16 evt_len) {
    tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_rln_cmpl_cb;
    UINT8 status;

    btu_stop_timer(&btm_cb.devcb.rln_timer);

    /* If there was a callback address for read local name, call it */
    btm_cb.devcb.p_rln_cmpl_cb = NULL;

    if (p_cb) {
        STREAM_TO_UINT8(status, p);

        if (status == HCI_SUCCESS) (*p_cb)(p);
        else (*p_cb)(NULL);
    }
}

// 0x802D8B84, size 0x40
tBTM_STATUS BTM_ReadLocalDeviceAddr(tBTM_CMPL_CB *p_cb) {
    if (p_cb) (*p_cb)(btm_cb.devcb.local_addr);

    return BTM_SUCCESS;
}

// 0x802D8BC4, size 0x48
void btm_read_local_addr_complete(UINT8 *p, UINT16 evt_len) {
    UINT8 status;

    STREAM_TO_UINT8(status, p);

    if (status == HCI_SUCCESS) STREAM_TO_BDADDR(btm_cb.devcb.local_addr, p);
}

// 0x802D8C0C, size 0x4C
tBTM_STATUS BTM_ReadLocalVersion(tBTM_VERSION_INFO *p_vers) {
    /* Check if rcvd device info */
    if (btm_cb.devcb.state < BTM_DEV_STATE_READ_FEATURES) return BTM_DEV_RESET;

    *p_vers = btm_cb.devcb.local_version;
    return BTM_SUCCESS;
}

// 0x802D8C58, size 0x80
tBTM_STATUS BTM_SetDeviceClass(DEV_CLASS dev_class) {
    void *p;

    memcpy(btm_cb.devcb.dev_class, dev_class, DEV_CLASS_LEN);

    if (btm_cb.devcb.state == BTM_DEV_STATE_WAIT_RESET_CMPLT || btm_cb.devcb.state == BTM_DEV_STATE_WAIT_AFTER_RESET) return BTM_DEV_RESET;

    if ((p = HCI_GET_CMD_BUF()) != NULL) {
        btsnd_hcic_write_dev_class(p, dev_class);
        return BTM_SUCCESS;
    }

    return BTM_NO_RESOURCES;
}

// 0x802D8CD8, size 0x10
UINT8 *BTM_ReadDeviceClass(void) { return (UINT8 *)btm_cb.devcb.dev_class; }

// 0x802D8CE8, size 0x10
UINT8 *BTM_ReadLocalFeatures(void) { return btm_cb.devcb.local_features; }

// 0x802D8CF8, size 0x18
tBTM_DEV_STATUS_CB *BTM_RegisterForDeviceStatusNotif(tBTM_DEV_STATUS_CB *p_cb) {
    tBTM_DEV_STATUS_CB *p_prev = btm_cb.devcb.p_dev_status_cb;

    btm_cb.devcb.p_dev_status_cb = p_cb;
    return p_prev;
}

// 0x802D8D10, size 0xFC
tBTM_STATUS BTM_VendorSpecificCommand(UINT16 opcode, UINT8 param_len, UINT8 *p_param_buf, tBTM_VSC_CMPL_CB *p_cb) {
    void *p_buf;

    BTM_TRACE_EVENT2("BTM: BTM_VendorSpecificCommand: Opcode: 0x%04X, ParamLen: %i.", opcode, param_len);

    if (btm_cb.devcb.vsc_busy) {
        BTM_TRACE_EVENT0("BTM: Unable to send vendor specific command (controller is busy).");
        return BTM_BUSY;
    }

    /* Allocate a buffer to hold HCI command */
    if ((p_buf = GKI_getbuf((UINT16)(sizeof(BT_HDR) + param_len + HCIC_PREAMBLE_SIZE))) != NULL) {
        btm_cb.devcb.p_vsc_cplt_cback = p_cb;
        if (p_cb) btm_cb.devcb.vsc_busy = TRUE;

        btsnd_hcic_vendor_spec_cmd(p_buf, opcode, param_len, p_param_buf);

        /* Return value */
        if (p_cb != NULL) return BTM_CMD_STARTED;
        else return BTM_SUCCESS;
    } else {
        return BTM_NO_RESOURCES;
    }
}

// 0x802D8E0C, size 0x6C
void btm_vsc_complete(UINT8 *p, UINT16 opcode, UINT16 evt_len) {
    tBTM_VSC_CMPL vcs_cplt_params;
    UINT8 *p_param = vcs_cplt_params.param_buf;
    tBTM_VSC_CMPL_CB *p_cb = btm_cb.devcb.p_vsc_cplt_cback;

    btm_cb.devcb.p_vsc_cplt_cback = NULL;
    btm_cb.devcb.vsc_busy = FALSE;

    /* If there was a callback address for vcs complete, call it */
    if (p_cb) {
        /* Pass paramters to the callback function */
        vcs_cplt_params.opcode = opcode;     /* Number of bytes in return info */
        vcs_cplt_params.param_len = evt_len; /* Number of bytes in return info */
        memcpy(p_param, p, evt_len);
        (*p_cb)(&vcs_cplt_params); /* Call the VSC complete callback function */
    }
}

// 0x802D8E78, size 0x38
tBTM_STATUS BTM_RegisterForVSEvents(tBTM_VS_EVT_CB *p_cb) {
    if (btm_cb.devcb.p_vs_evt_cb && p_cb) return BTM_BUSY;

    btm_cb.devcb.p_vs_evt_cb = p_cb;
    return BTM_SUCCESS;
}

// 0x802D8EB0, size 0x98
void btm_vendor_specific_evt(UINT8 *p, UINT8 evt_len) {
    tBTM_DEVCB *p_devcb = &btm_cb.devcb;

    if (p_devcb->local_version.manufacturer != LMP_COMPID_DEFAULT) BTM_TRACE_EVENT0("BTM Event: Received a vendor specific event from controller");

    p_devcb->p_vsc_cplt_cback = NULL;
    p_devcb->vsc_busy = FALSE;

    if (p_devcb->p_vs_evt_cb) (*p_devcb->p_vs_evt_cb)(evt_len, p);
}

// 0x802D8F48, size 0xA0
tBTM_STATUS BTM_WritePageTimeout(UINT16 timeout) {
    void *p;

    BTM_TRACE_EVENT1("BTM: BTM_WritePageTimeout: Timeout: %d.", timeout);

    btm_cb.devcb.page_timeout = timeout * 625 / 1000;

    /* Send the HCI command */
    if ((p = HCI_GET_CMD_BUF()) != NULL) {
        btsnd_hcic_write_page_tout(p, timeout);
        return BTM_SUCCESS;
    } else {
        return BTM_NO_RESOURCES;
    }
}

BOOLEAN btsnd_hcic_write_voice_settings(UINT16 flags);
BOOLEAN btsnd_hcic_enable_test_mode(void);
tBTM_STATUS BTM_WriteVoiceSettings(UINT16 settings) {
    BTM_TRACE_EVENT1("BTM: BTM_WriteVoiceSettings: Settings: 0x%04x.", settings);

    /* Send the HCI command */
    if (btsnd_hcic_write_voice_settings((UINT16)(settings & 0x03ff))) return BTM_SUCCESS;

    return BTM_NO_RESOURCES;
}
tBTM_STATUS BTM_EnableTestMode(void) {
    BTM_TRACE_EVENT0("BTM: BTM_EnableTestMode");

    /* Send the HCI command */
    if (btsnd_hcic_enable_test_mode()) return BTM_SUCCESS;
    else return BTM_NO_RESOURCES;
}

// 0x802D8FE8, size 0xD8
tBTM_STATUS BTM_ReadStoredLinkKey(BD_ADDR bd_addr, tBTM_CMPL_CB *p_cb) {
    BD_ADDR local_bd_addr;
    BOOLEAN read_all_flag = FALSE;
    void *p;

    /* Check if the previous command is completed */
    if (btm_cb.devcb.p_stored_link_key_cmpl_cb) return BTM_BUSY;

    if (!bd_addr) {
        /* This is to read all link keys */
        read_all_flag = TRUE;

        /* We need to provide a BD address parameter even if it is not used */
        /* So provide an address of the local variable */
        bd_addr = local_bd_addr;
    }

    BTM_TRACE_EVENT1("BTM: BTM_ReadStoredLinkKey: Read_All: %s", (UINT32)(read_all_flag ? "TRUE" : "FALSE"));

    /* Send the HCI command */
    if ((p = HCI_GET_CMD_BUF()) != NULL) {
        btm_cb.devcb.p_stored_link_key_cmpl_cb = p_cb;
        btsnd_hcic_read_stored_key(p, bd_addr, read_all_flag);
        return BTM_SUCCESS;
    } else {
        return BTM_NO_RESOURCES;
    }
}

// 0x802D90C0, size 0xD0
tBTM_STATUS BTM_WriteStoredLinkKey(UINT8 num_keys, BD_ADDR *bd_addr, LINK_KEY *link_key, tBTM_CMPL_CB *p_cb) {
    void *p;

    /* Check if the previous command is completed */
    if (btm_cb.devcb.p_stored_link_key_cmpl_cb) return BTM_BUSY;

    BTM_TRACE_EVENT1("BTM: BTM_WriteStoredLinkKey: num_keys: %d", num_keys);

    /* Check the maximum number of link keys */
    if (num_keys > HCI_MAX_NUM_OF_LINK_KEYS_PER_CMMD) num_keys = HCI_MAX_NUM_OF_LINK_KEYS_PER_CMMD;

    /* Send the HCI command */
    if ((p = HCI_GET_CMD_BUF()) != NULL) {
        btm_cb.devcb.p_stored_link_key_cmpl_cb = p_cb;
        btsnd_hcic_write_stored_key(p, num_keys, bd_addr, link_key);
        return BTM_SUCCESS;
    } else {
        return BTM_NO_RESOURCES;
    }
}

// 0x802D9190, size 0xD0
tBTM_STATUS BTM_DeleteStoredLinkKey(BD_ADDR bd_addr, tBTM_CMPL_CB *p_cb) {
    BD_ADDR local_bd_addr;
    BOOLEAN delete_all_flag = FALSE;

    /* Check if the previous command is completed */
    if (btm_cb.devcb.p_stored_link_key_cmpl_cb) return BTM_BUSY;

    if (!bd_addr) {
        /* This is to delete all link keys */
        delete_all_flag = TRUE;

        /* We need to provide a BD address parameter even if it is not used */
        /* So provide an address of the local variable */
        bd_addr = local_bd_addr;
    }

    BTM_TRACE_EVENT1("BTM: BTM_DeleteStoredLinkKey: delete_all_flag: %s", (UINT32)(delete_all_flag ? "TRUE" : "FALSE"));

    /* Send the HCI command */
    btm_cb.devcb.p_stored_link_key_cmpl_cb = p_cb;
    if (!btsnd_hcic_delete_stored_key(bd_addr, delete_all_flag)) return BTM_NO_RESOURCES;
    else return BTM_SUCCESS;
}

// 0x802D9260, size 0x7C
void btm_read_stored_link_key_complete(UINT8 *p) {
    tBTM_READ_STORED_LINK_KEY_COMPLETE result;
    tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_stored_link_key_cmpl_cb;

    /* If there was a callback registered for read stored link key, call it */
    btm_cb.devcb.p_stored_link_key_cmpl_cb = NULL;

    if (p_cb) {
        /* Set the call back event to indicate command complete */
        result.event = BTM_CB_EVT_READ_STORED_LINK_KEYS;

        /* Extract the result fields from the HCI event */
        STREAM_TO_UINT8(result.status, p);
        STREAM_TO_UINT16(result.max_keys, p);
        STREAM_TO_UINT16(result.read_keys, p);

        /* Call the call back and pass the result */
        (*p_cb)(&result);
    }
}

// 0x802D92DC, size 0x5C
void btm_write_stored_link_key_complete(UINT8 *p) {
    tBTM_WRITE_STORED_LINK_KEY_COMPLETE result;
    tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_stored_link_key_cmpl_cb;

    /* If there was a callback registered for write stored link key, call it */
    btm_cb.devcb.p_stored_link_key_cmpl_cb = NULL;

    if (p_cb) {
        /* Set the call back event to indicate command complete */
        result.event = BTM_CB_EVT_WRITE_STORED_LINK_KEYS;

        /* Extract the result fields from the HCI event */
        STREAM_TO_UINT8(result.status, p);
        STREAM_TO_UINT8(result.num_keys, p);

        /* Call the call back and pass the result */
        (*p_cb)(&result);
    }
}

// 0x802D9338, size 0x68
void btm_delete_stored_link_key_complete(UINT8 *p) {
    tBTM_DELETE_STORED_LINK_KEY_COMPLETE result;
    tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_stored_link_key_cmpl_cb;

    /* If there was a callback registered for read stored link key, call it */
    btm_cb.devcb.p_stored_link_key_cmpl_cb = NULL;

    if (p_cb) {
        /* Set the call back event to indicate command complete */
        result.event = BTM_CB_EVT_DELETE_STORED_LINK_KEYS;

        /* Extract the result fields from the HCI event */
        STREAM_TO_UINT8(result.status, p);
        STREAM_TO_UINT16(result.num_keys, p);

        /* Call the call back and pass the result */
        (*p_cb)(&result);
    }
}

// 0x802D93A0, size 0x18C
void btm_return_link_keys_evt(tBTM_RETURN_LINK_KEYS_EVT *result) {
    int i;
    UINT8 xx;
    UINT8 *p;
    tBTM_STORED_LINK_KEYS *link_keys;
    BD_ADDR bd_addr;
    LINK_KEY link_key;
    tBTM_CMPL_CB *p_cb = btm_cb.devcb.p_stored_link_key_cmpl_cb;

    /* If there was a callback registered for read stored link key, call it */
    if (p_cb) {
        /* Initialize the link_keys pointer */
        link_keys = (tBTM_STORED_LINK_KEYS *)(result + 1);

        /* Get number of keys */
        for (xx = 0; xx < result->num_keys; xx++) {
            /* Initialize the packet pointer. */
            p = (UINT8 *)link_keys;

            /* Extract BD address and link key from the HCI event */
            STREAM_TO_BDADDR(bd_addr, p);
            STREAM_TO_ARRAY16(link_key, p);

            /* Copy BD address and link key back to the original event */
            for (i = 0; i < BD_ADDR_LEN; i++) link_keys->bd_addr[i] = bd_addr[i];
            for (i = 0; i < LINK_KEY_LEN; i++) link_keys->link_key[i] = link_key[i];

            /* Skip to the next */
            link_keys++;
        }

        /* Pass the pointer to the event to the call back */
        (*p_cb)(result);
    }
}

// 0x802D952C, size 0x20
void btm_report_device_status(UINT8 status) {
    /* Call the call back to pass the device status to application */
    if (btm_cb.devcb.p_dev_status_cb) (*btm_cb.devcb.p_dev_status_cb)(status);
}
