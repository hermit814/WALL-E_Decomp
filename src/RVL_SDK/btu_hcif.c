// btu_hcif.c
// Functions are listed in the order of the original object.

#include "bt/btu_int.h"

typedef UINT8 tBTM_DEV_STATUS;
extern tBTM_CB btm_cb;
typedef struct { UINT8 event; UINT8 num_keys; } tBTM_RETURN_LINK_KEYS_EVT;
typedef struct { UINT8 qos_flags; UINT8 service_type; UINT32 token_rate; UINT32 token_bucket_size; UINT32 peak_bandwidth; UINT32 latency; UINT32 delay_variation; } FLOW_SPEC;
#define HCID_GET_HANDLE(x) ((x) & 0x0FFF)
#define BTM_ROLE_UNDEFINED 0xFF
void GKI_enqueue(BUFFER_Q *p_q, void *p_buf);
void GKI_enqueue_head(BUFFER_Q *p_q, void *p_buf);
void *GKI_dequeue(BUFFER_Q *p_q);
BOOLEAN GKI_queue_is_empty(BUFFER_Q *p_q);
void btm_process_inq_complete(UINT8 status);
void btm_process_inq_results(UINT8 *p, BOOLEAN is_rssi);
BOOLEAN l2c_link_hci_disc_comp(UINT16 handle, UINT8 reason);
void btm_sco_removed(UINT16 hci_handle, UINT8 reason);
void btm_sec_disconnected(UINT16 handle, UINT8 reason);
void btm_sec_auth_complete(UINT16 handle, UINT8 status);
void btm_process_remote_name(BD_ADDR bda, BD_NAME bdn, UINT16 evt_len, UINT8 hci_status);
void btm_sec_rmt_name_request_complete(UINT8 *p_bd_addr, UINT8 *p_bd_name, UINT8 status);
void btm_acl_encrypt_change(UINT16 handle, UINT8 status, UINT8 encr_enable);
void btm_sec_encrypt_change(UINT16 handle, UINT8 status, UINT8 encr_enable);
void btm_sec_mkey_comp_event(UINT16 handle, UINT8 status, UINT8 key_flg);
void btm_read_remote_features_complete(UINT8 *p);
void btm_read_remote_version_complete(UINT8 *p);
BOOLEAN BTM_IsDeviceUp(void);
tBTM_STATUS BTM_DeviceReset(tBTM_CMPL_CB *p_cb);
void l2c_link_role_changed(BD_ADDR bd_addr, UINT8 new_role);
void btm_acl_role_changed(UINT8 hci_status, BD_ADDR bd_addr, UINT8 new_role);
void l2c_link_process_num_completed_pkts(UINT8 *p);
void btm_sco_chk_pend_unpark(UINT8 hci_status, UINT16 hci_handle, UINT8 mode);
void btm_pm_proc_mode_change(UINT8 hci_status, UINT16 hci_handle, UINT8 mode, UINT16 interval);
void hidd_pm_proc_mode_change(UINT8 hci_status, UINT8 mode, UINT16 interval);
void btm_return_link_keys_evt(tBTM_RETURN_LINK_KEYS_EVT *result);
void l2c_pin_code_request(BD_ADDR bd_addr);
void btm_sec_pin_code_request(UINT8 *p_bda);
void btm_sec_link_key_request(UINT8 *p_bda);
void btm_process_clk_off_comp_evt(UINT16 hci_handle, UINT16 clock_offset);
void btm_sec_update_clock_offset(UINT16 handle, UINT16 clock_offset);
void l2c_link_hci_qos_violation(UINT16 handle);
void btm_esco_proc_conn_chg(UINT8 status, UINT16 handle, UINT8 tx_interval, UINT8 retrans_window, UINT16 rx_pkt_len, UINT16 tx_pkt_len);
void btm_vendor_specific_evt(UINT8 *p);
void bte_hcisu_send(BT_HDR *p_msg, UINT16 event);
void btm_sec_connected(UINT8 *bda, UINT16 handle, UINT8 status, UINT8 enc_mode);
void l2c_link_hci_conn_comp(UINT8 status, UINT16 handle, BD_ADDR p_bda);
void btm_sco_connected(UINT8 hci_status, BD_ADDR bda, UINT16 hci_handle, tBTM_ESCO_DATA *p_esco_data);
void btm_sec_conn_req(UINT8 *bda, UINT8 *dc);
void btm_sco_conn_req(BD_ADDR bda, DEV_CLASS dev_class, UINT8 link_type);
void btm_qos_setup_complete(UINT8 status, UINT16 handle, FLOW_SPEC *p_flow);
void btm_reset_complete(void);
void btm_event_filter_complete(UINT8 *p);
void btm_read_stored_link_key_complete(UINT8 *p);
void btm_write_stored_link_key_complete(UINT8 *p);
void btm_delete_stored_link_key_complete(UINT8 *p);
void btm_read_local_version_complete(UINT8 *p, UINT16 evt_len);
void btm_read_link_policy_complete(UINT8 *p);
void btm_read_hci_buf_size_complete(UINT8 *p, UINT16 evt_len);
void btm_read_local_features_complete(UINT8 *p, UINT16 evt_len);
void btm_read_local_name_complete(UINT8 *p, UINT16 evt_len);
void btm_read_local_addr_complete(UINT8 *p, UINT16 evt_len);
void btm_read_link_quality_complete(UINT8 *p);
void btm_read_rssi_complete(UINT8 *p);
void btm_vsc_complete(UINT8 *p, UINT16 opcode, UINT16 evt_len);
void btm_pm_proc_cmd_status(UINT8 status);
void l2c_link_role_change_failed(void);
BOOLEAN btm_is_sco_active(UINT16 handle);
void btm_report_device_status(tBTM_DEV_STATUS status);
void btm_sec_link_key_notification(UINT8 *p_bda, UINT8 *p_link_key, UINT8 key_type);
#define HCI_CMD_TO_LOWER(p) bte_hcisu_send((BT_HDR *)(p), 0x2000)
#define HCI_LINK_TYPE_ACL 1
#define BTU_CMD_CMPL_TIMEOUT 8
#define HCI_INVALID_HANDLE 0xFFFF
#define HCI_ERR_UNSPECIFIED 0x1F
#define BTM_CB_EVT_RETURN_LINK_KEYS 1
#define BTM_DEV_STATUS_CMD_TOUT 2
#define HCI_INQUIRY_COMP_EVT 0x01
#define HCI_INQUIRY_RESULT_EVT 0x02
#define HCI_CONNECTION_COMP_EVT 0x03
#define HCI_CONNECTION_REQUEST_EVT 0x04
#define HCI_DISCONNECTION_COMP_EVT 0x05
#define HCI_AUTHENTICATION_COMP_EVT 0x06
#define HCI_RMT_NAME_REQUEST_COMP_EVT 0x07
#define HCI_ENCRYPTION_CHANGE_EVT 0x08
#define HCI_CHANGE_CONN_LINK_KEY_EVT 0x09
#define HCI_MASTER_LINK_KEY_COMP_EVT 0x0A
#define HCI_READ_RMT_FEATURES_COMP_EVT 0x0B
#define HCI_READ_RMT_VERSION_COMP_EVT 0x0C
#define HCI_QOS_SETUP_COMP_EVT 0x0D
#define HCI_COMMAND_COMPLETE_EVT 0x0E
#define HCI_COMMAND_STATUS_EVT 0x0F
#define HCI_HARDWARE_ERROR_EVT 0x10
#define HCI_FLUSH_OCCURED_EVT 0x11
#define HCI_ROLE_CHANGE_EVT 0x12
#define HCI_NUM_COMPL_DATA_PKTS_EVT 0x13
#define HCI_MODE_CHANGE_EVT 0x14
#define HCI_RETURN_LINK_KEYS_EVT 0x15
#define HCI_PIN_CODE_REQUEST_EVT 0x16
#define HCI_LINK_KEY_REQUEST_EVT 0x17
#define HCI_LINK_KEY_NOTIFICATION_EVT 0x18
#define HCI_LOOPBACK_COMMAND_EVT 0x19
#define HCI_DATA_BUF_OVERFLOW_EVT 0x1A
#define HCI_MAX_SLOTS_CHANGED_EVT 0x1B
#define HCI_READ_CLOCK_OFF_COMP_EVT 0x1C
#define HCI_CONN_PKT_TYPE_CHANGE_EVT 0x1D
#define HCI_QOS_VIOLATION_EVT 0x1E
#define HCI_PAGE_SCAN_MODE_CHANGE_EVT 0x1F
#define HCI_PAGE_SCAN_REP_MODE_CHNG_EVT 0x20
#define HCI_FLOW_SPECIFICATION_COMP_EVT 0x21
#define HCI_INQUIRY_RSSI_RESULT_EVT 0x22
#define HCI_ESCO_CONNECTION_COMP_EVT 0x2C
#define HCI_ESCO_CONNECTION_CHANGED_EVT 0x2D
#define HCI_BROADCOM_EVT 0xEF
#define HCI_VENDOR_SPECIFIC_EVT 0xFF
#define HCI_COMMAND_NONE 0x0000
#define HCI_INQUIRY 0x0401
#define HCI_INQUIRY_CANCEL 0x0402
#define HCI_CREATE_CONNECTION 0x0405
#define HCI_RMT_NAME_REQUEST 0x0419
#define HCI_SETUP_ESCO_CONNECTION 0x0428
#define HCI_HOLD_MODE 0x0801
#define HCI_SNIFF_MODE 0x0803
#define HCI_EXIT_SNIFF_MODE 0x0804
#define HCI_PARK_MODE 0x0805
#define HCI_EXIT_PARK_MODE 0x0806
#define HCI_SWITCH_ROLE 0x080B
#define HCI_READ_POLICY_SETTINGS 0x080C
#define HCI_RESET 0x0C03
#define HCI_SET_EVENT_FILTER 0x0C05
#define HCI_READ_STORED_LINK_KEY 0x0C0D
#define HCI_WRITE_STORED_LINK_KEY 0x0C11
#define HCI_DELETE_STORED_LINK_KEY 0x0C12
#define HCI_READ_LOCAL_NAME 0x0C14
#define HCI_HOST_NUM_PACKETS_DONE 0x0C35
#define HCI_READ_LOCAL_VERSION_INFO 0x1001
#define HCI_READ_LOCAL_FEATURES 0x1003
#define HCI_READ_BUFFER_SIZE 0x1005
#define HCI_READ_BD_ADDR 0x1009
#define HCI_GET_LINK_QUALITY 0x1403
#define HCI_READ_RSSI 0x1405
#define HCI_GRP_VENDOR_SPECIFIC 0xFC00
#define HCI_BRCM_SUPER_PEEK_POKE 0xFC4C
void btu_hcif_send_cmd(BT_HDR *p_buf);
static void btu_hcif_inquiry_comp_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_inquiry_result_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_inquiry_rssi_result_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_connection_comp_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_connection_request_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_disconnection_comp_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_authentication_comp_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_rmt_name_request_comp_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_encryption_change_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_change_conn_link_key_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_master_link_key_comp_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_read_rmt_features_comp_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_read_rmt_version_comp_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_qos_setup_comp_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_command_complete_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_command_status_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_hardware_error_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_flush_occured_evt(void);
static void btu_hcif_role_change_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_num_compl_data_pkts_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_mode_change_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_return_link_keys_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_pin_code_request_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_link_key_request_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_link_key_notification_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_loopback_command_evt(void);
static void btu_hcif_data_buf_overflow_evt(void);
static void btu_hcif_max_slots_changed_evt(void);
static void btu_hcif_read_clock_off_comp_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_conn_pkt_type_change_evt(void);
static void btu_hcif_qos_violation_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_page_scan_mode_change_evt(void);
static void btu_hcif_page_scan_rep_mode_chng_evt(void);
static void btu_hcif_esco_connection_comp_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_esco_connection_chg_evt(UINT8 *p, UINT16 evt_len);
static void btu_hcif_store_cmd(BT_HDR *p_buf) {
    UINT16 opcode;
    BT_HDR *p_cmd;
    UINT8 *p;

    p = (UINT8 *)(p_buf + 1) + p_buf->offset;

    /* get command opcode */
    STREAM_TO_UINT16(opcode, p);

    /* don't do anything for certain commands */
    if ((opcode == HCI_RESET) || (opcode == HCI_HOST_NUM_PACKETS_DONE)) return;

    /* allocate buffer */
    if ((p_cmd = (BT_HDR *)HCI_GET_CMD_BUF()) == NULL) return;

    /* copy buffer */
    memcpy(p_cmd, p_buf, sizeof(BT_HDR));
    memcpy((UINT8 *)(p_cmd + 1) + p_cmd->offset, (UINT8 *)(p_buf + 1) + p_buf->offset, p_buf->len);

    /* queue copy of cmd */
    GKI_enqueue(&btu_cb.cmd_cmpl_q, p_cmd);

    /* start timer */
    btu_start_timer(&btu_cb.cmd_cmpl_timer, BTU_TTYPE_BTU_CMD_CMPL, BTU_CMD_CMPL_TIMEOUT);
}

// 0x802DFC04, size 0x5B8
void btu_hcif_process_event(BT_HDR *p_msg) {
    UINT8 *p = (UINT8 *)(p_msg + 1) + p_msg->offset;
    UINT8 hci_evt_code, hci_evt_len;

    STREAM_TO_UINT8(hci_evt_code, p);
    STREAM_TO_UINT8(hci_evt_len, p);

    /* While waiting for the reset only the answers to commands count */
    if (btm_cb.devcb.state == BTM_DEV_STATE_WAIT_RESET_CMPLT && hci_evt_code != HCI_COMMAND_COMPLETE_EVT && hci_evt_code != HCI_COMMAND_STATUS_EVT) return;

    switch (hci_evt_code) {
    case HCI_INQUIRY_COMP_EVT: btu_hcif_inquiry_comp_evt(p, hci_evt_len); break;
    case HCI_INQUIRY_RESULT_EVT: btu_hcif_inquiry_result_evt(p, hci_evt_len); break;
    case HCI_INQUIRY_RSSI_RESULT_EVT: btu_hcif_inquiry_rssi_result_evt(p, hci_evt_len); break;
    case HCI_CONNECTION_COMP_EVT: btu_hcif_connection_comp_evt(p, hci_evt_len); break;
    case HCI_CONNECTION_REQUEST_EVT: btu_hcif_connection_request_evt(p, hci_evt_len); break;
    case HCI_DISCONNECTION_COMP_EVT: btu_hcif_disconnection_comp_evt(p, hci_evt_len); break;
    case HCI_AUTHENTICATION_COMP_EVT: btu_hcif_authentication_comp_evt(p, hci_evt_len); break;
    case HCI_RMT_NAME_REQUEST_COMP_EVT: btu_hcif_rmt_name_request_comp_evt(p, hci_evt_len); break;
    case HCI_ENCRYPTION_CHANGE_EVT: btu_hcif_encryption_change_evt(p, hci_evt_len); break;
    case HCI_CHANGE_CONN_LINK_KEY_EVT: btu_hcif_change_conn_link_key_evt(p, hci_evt_len); break;
    case HCI_MASTER_LINK_KEY_COMP_EVT: btu_hcif_master_link_key_comp_evt(p, hci_evt_len); break;
    case HCI_READ_RMT_FEATURES_COMP_EVT: btu_hcif_read_rmt_features_comp_evt(p, hci_evt_len); break;
    case HCI_READ_RMT_VERSION_COMP_EVT: btu_hcif_read_rmt_version_comp_evt(p, hci_evt_len); break;
    case HCI_QOS_SETUP_COMP_EVT: btu_hcif_qos_setup_comp_evt(p, hci_evt_len); break;
    case HCI_COMMAND_COMPLETE_EVT: btu_hcif_command_complete_evt(p, hci_evt_len); break;
    case HCI_COMMAND_STATUS_EVT: btu_hcif_command_status_evt(p, hci_evt_len); break;
    case HCI_HARDWARE_ERROR_EVT: btu_hcif_hardware_error_evt(p, hci_evt_len); break;
    case HCI_FLUSH_OCCURED_EVT: btu_hcif_flush_occured_evt(); break;
    case HCI_ROLE_CHANGE_EVT: btu_hcif_role_change_evt(p, hci_evt_len); break;
    case HCI_NUM_COMPL_DATA_PKTS_EVT: btu_hcif_num_compl_data_pkts_evt(p, hci_evt_len); break;
    case HCI_MODE_CHANGE_EVT: btu_hcif_mode_change_evt(p, hci_evt_len); break;
    case HCI_RETURN_LINK_KEYS_EVT: btu_hcif_return_link_keys_evt(p, hci_evt_len); break;
    case HCI_PIN_CODE_REQUEST_EVT: btu_hcif_pin_code_request_evt(p, hci_evt_len); break;
    case HCI_LINK_KEY_REQUEST_EVT: btu_hcif_link_key_request_evt(p, hci_evt_len); break;
    case HCI_LINK_KEY_NOTIFICATION_EVT: btu_hcif_link_key_notification_evt(p, hci_evt_len); break;
    case HCI_LOOPBACK_COMMAND_EVT: btu_hcif_loopback_command_evt(); break;
    case HCI_DATA_BUF_OVERFLOW_EVT: btu_hcif_data_buf_overflow_evt(); break;
    case HCI_MAX_SLOTS_CHANGED_EVT: btu_hcif_max_slots_changed_evt(); break;
    case HCI_READ_CLOCK_OFF_COMP_EVT: btu_hcif_read_clock_off_comp_evt(p, hci_evt_len); break;
    case HCI_CONN_PKT_TYPE_CHANGE_EVT: btu_hcif_conn_pkt_type_change_evt(); break;
    case HCI_QOS_VIOLATION_EVT: btu_hcif_qos_violation_evt(p, hci_evt_len); break;
    case HCI_PAGE_SCAN_MODE_CHANGE_EVT: btu_hcif_page_scan_mode_change_evt(); break;
    case HCI_PAGE_SCAN_REP_MODE_CHNG_EVT: btu_hcif_page_scan_rep_mode_chng_evt(); break;
    case HCI_ESCO_CONNECTION_COMP_EVT: btu_hcif_esco_connection_comp_evt(p, hci_evt_len); break;
    case HCI_ESCO_CONNECTION_CHANGED_EVT: btu_hcif_esco_connection_chg_evt(p, hci_evt_len); break;
    case HCI_BROADCOM_EVT:
    case HCI_VENDOR_SPECIFIC_EVT: btm_vendor_specific_evt(p); break;
    }
}

// 0x802E01BC, size 0x18C
void btu_hcif_send_cmd(BT_HDR *p_buf) {
    /* If there are already commands in the queue, then enqueue this command */
    if ((p_buf) && (btu_cb.cmd_xmit_q.count)) {
        GKI_enqueue(&btu_cb.cmd_xmit_q, p_buf);
        p_buf = NULL;
    }

    /* Allow for startup case, where no acks may be received */
    if ((btu_cb.controller_cmd_window == 0) && (btm_cb.devcb.state == BTM_DEV_STATE_WAIT_RESET_CMPLT)) btu_cb.controller_cmd_window = btu_cb.cmd_xmit_q.count + 1;

    /* See if we can send anything */
    while (btu_cb.controller_cmd_window != 0) {
        if (!p_buf) p_buf = (BT_HDR *)GKI_dequeue(&btu_cb.cmd_xmit_q);

        if (p_buf) {
            btu_hcif_store_cmd(p_buf);

            btu_cb.controller_cmd_window--;
            HCI_CMD_TO_LOWER(p_buf);

            p_buf = NULL;
        } else {
            break;
        }
    }

    if (p_buf) GKI_enqueue(&btu_cb.cmd_xmit_q, p_buf);
}

static void btu_hcif_inquiry_comp_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 status;

    STREAM_TO_UINT8(status, p);

    /* Tell inquiry processing that we are done */
    btm_process_inq_complete(status);
}
static void btu_hcif_inquiry_result_evt(UINT8 *p, UINT16 evt_len) {
    /* Store results in the cache */
    btm_process_inq_results(p, FALSE);
}
static void btu_hcif_inquiry_rssi_result_evt(UINT8 *p, UINT16 evt_len) {
    /* Store results in the cache */
    btm_process_inq_results(p, TRUE);
}

// 0x802E0348, size 0xDC
static void btu_hcif_connection_comp_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 status;
    UINT16 handle;
    BD_ADDR bda;
    UINT8 link_type;
    UINT8 enc_mode;
    tBTM_ESCO_DATA esco_data;

    STREAM_TO_UINT8(status, p);
    STREAM_TO_UINT16(handle, p);
    STREAM_TO_BDADDR(bda, p);
    STREAM_TO_UINT8(link_type, p);
    STREAM_TO_UINT8(enc_mode, p);

    handle = HCID_GET_HANDLE(handle);

    if (link_type == HCI_LINK_TYPE_ACL) {
        btm_sec_connected(bda, handle, status, enc_mode);

        l2c_link_hci_conn_comp(status, handle, bda);
    } else {
        memset(&esco_data, 0, sizeof(tBTM_ESCO_DATA));
        /* esco_data.link_type = HCI_LINK_TYPE_SCO; already zero */
        memcpy(esco_data.bd_addr, bda, BD_ADDR_LEN);
        btm_sco_connected(status, bda, handle, &esco_data);
    }
}

// 0x802E0424, size 0x8C
static void btu_hcif_connection_request_evt(UINT8 *p, UINT16 evt_len) {
    BD_ADDR bda;
    DEV_CLASS dc;
    UINT8 link_type;

    STREAM_TO_BDADDR(bda, p);
    STREAM_TO_DEVCLASS(dc, p);
    STREAM_TO_UINT8(link_type, p);

    /* Pass request to security manager to check connect filters before */
    /* passing request to l2cap */
    if (link_type == HCI_LINK_TYPE_ACL) {
        btm_sec_conn_req(bda, dc);
    } else {
        btm_sco_conn_req(bda, dc, link_type);
    }
}

static void btu_hcif_disconnection_comp_evt(UINT8 *p, UINT16 evt_len) {
    UINT16 handle;
    UINT8 reason;

    ++p;
    STREAM_TO_UINT16(handle, p);
    STREAM_TO_UINT8(reason, p);

    handle = HCID_GET_HANDLE(handle);

    /* If L2CAP doesn't know about it, send it to SCO */
    if (!l2c_link_hci_disc_comp(handle, reason)) btm_sco_removed(handle, reason);

    /* Notify security manager */
    btm_sec_disconnected(handle, reason);
}
static void btu_hcif_authentication_comp_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 status;
    UINT16 handle;

    STREAM_TO_UINT8(status, p);
    STREAM_TO_UINT16(handle, p);

    btm_sec_auth_complete(handle, status);
}
static void btu_hcif_rmt_name_request_comp_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 status;
    BD_ADDR bd_addr;

    STREAM_TO_UINT8(status, p);
    STREAM_TO_BDADDR(bd_addr, p);

    evt_len -= (1 + BD_ADDR_LEN);

    btm_process_remote_name(bd_addr, p, evt_len, status);

    btm_sec_rmt_name_request_complete(bd_addr, p, status);
}
static void btu_hcif_encryption_change_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 status;
    UINT16 handle;
    UINT8 encr_enable;

    STREAM_TO_UINT8(status, p);
    STREAM_TO_UINT16(handle, p);
    STREAM_TO_UINT8(encr_enable, p);

    btm_acl_encrypt_change(handle, status, encr_enable);
    btm_sec_encrypt_change(handle, status, encr_enable);
}
static void btu_hcif_change_conn_link_key_evt(UINT8 *p, UINT16 evt_len) {}
static void btu_hcif_master_link_key_comp_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 status;
    UINT16 handle;
    UINT8 key_flg;

    STREAM_TO_UINT8(status, p);
    STREAM_TO_UINT16(handle, p);
    STREAM_TO_UINT8(key_flg, p);

    btm_sec_mkey_comp_event(handle, status, key_flg);
}
static void btu_hcif_read_rmt_features_comp_evt(UINT8 *p, UINT16 evt_len) { btm_read_remote_features_complete(p); }
static void btu_hcif_read_rmt_version_comp_evt(UINT8 *p, UINT16 evt_len) { btm_read_remote_version_complete(p); }

// 0x802E04B0, size 0x100
static void btu_hcif_qos_setup_comp_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 status;
    UINT16 handle;
    FLOW_SPEC flow;

    STREAM_TO_UINT8(status, p);
    STREAM_TO_UINT16(handle, p);
    STREAM_TO_UINT8(flow.qos_flags, p);
    STREAM_TO_UINT8(flow.service_type, p);
    STREAM_TO_UINT32(flow.token_rate, p);
    STREAM_TO_UINT32(flow.peak_bandwidth, p);
    STREAM_TO_UINT32(flow.latency, p);
    STREAM_TO_UINT32(flow.delay_variation, p);

    btm_qos_setup_complete(status, handle, &flow);
}

// 0x802E05B0, size 0xE0
static void btu_hcif_esco_connection_comp_evt(UINT8 *p, UINT16 evt_len) {
    tBTM_ESCO_DATA data;
    UINT16 handle;
    BD_ADDR bda;
    UINT8 status;

    STREAM_TO_UINT8(status, p);
    STREAM_TO_UINT16(handle, p);
    STREAM_TO_BDADDR(bda, p);

    STREAM_TO_UINT8(data.link_type, p);
    STREAM_TO_UINT8(data.tx_interval, p);
    STREAM_TO_UINT8(data.retrans_window, p);
    STREAM_TO_UINT16(data.rx_pkt_len, p);
    STREAM_TO_UINT16(data.tx_pkt_len, p);
    STREAM_TO_UINT8(data.air_mode, p);

    memcpy(data.bd_addr, bda, BD_ADDR_LEN);
    btm_sco_connected(status, bda, handle, &data);
}

static void btu_hcif_esco_connection_chg_evt(UINT8 *p, UINT16 evt_len) {
    UINT16 handle;
    UINT16 tx_pkt_len;
    UINT16 rx_pkt_len;
    UINT8 status;
    UINT8 tx_interval;
    UINT8 retrans_window;

    STREAM_TO_UINT8(status, p);
    STREAM_TO_UINT16(handle, p);

    STREAM_TO_UINT8(tx_interval, p);
    STREAM_TO_UINT8(retrans_window, p);
    STREAM_TO_UINT16(rx_pkt_len, p);
    STREAM_TO_UINT16(tx_pkt_len, p);

    btm_esco_proc_conn_chg(status, handle, tx_interval, retrans_window, rx_pkt_len, tx_pkt_len);
}

// 0x802E0690, size 0x158
static void btu_hcif_hdl_command_complete(UINT16 opcode, UINT8 *p, UINT16 evt_len) {
    switch (opcode) {
    case HCI_RESET: btm_reset_complete(); break;
    case HCI_INQUIRY_CANCEL:
        /* Tell inquiry processing that we are done */
        btm_process_inq_complete(HCI_SUCCESS);
        break;
    case HCI_SET_EVENT_FILTER: btm_event_filter_complete(p); break;
    case HCI_READ_STORED_LINK_KEY: btm_read_stored_link_key_complete(p); break;
    case HCI_WRITE_STORED_LINK_KEY: btm_write_stored_link_key_complete(p); break;
    case HCI_DELETE_STORED_LINK_KEY: btm_delete_stored_link_key_complete(p); break;
    case HCI_READ_LOCAL_VERSION_INFO: btm_read_local_version_complete(p, evt_len); break;
    case HCI_READ_POLICY_SETTINGS: btm_read_link_policy_complete(p); break;
    case HCI_READ_BUFFER_SIZE: btm_read_hci_buf_size_complete(p, evt_len); break;
    case HCI_READ_LOCAL_FEATURES: btm_read_local_features_complete(p, evt_len); break;
    case HCI_READ_LOCAL_NAME: btm_read_local_name_complete(p, evt_len); break;
    case HCI_READ_BD_ADDR: btm_read_local_addr_complete(p, evt_len); break;
    case HCI_GET_LINK_QUALITY: btm_read_link_quality_complete(p); break;
    case HCI_READ_RSSI: btm_read_rssi_complete(p); break;
    default:
        if ((opcode & HCI_GRP_VENDOR_SPECIFIC) == HCI_GRP_VENDOR_SPECIFIC) btm_vsc_complete(p, opcode, evt_len);
        break;
    }
}

// 0x802E07E8, size 0x118
static void btu_hcif_command_complete_evt(UINT8 *p, UINT16 evt_len) {
    BT_HDR *p_cmd;
    UINT16 cc_opcode;
    UINT16 opcode;
    UINT8 *p_data;

    STREAM_TO_UINT8(btu_cb.controller_cmd_window, p);
    STREAM_TO_UINT16(cc_opcode, p);

    evt_len -= 3;

    /* only do this for certain commands */
    if ((cc_opcode != HCI_RESET) && (cc_opcode != HCI_HOST_NUM_PACKETS_DONE) && (cc_opcode != HCI_COMMAND_NONE)) {
        /* dequeue and free stored command */
        if ((p_cmd = (BT_HDR *)GKI_dequeue(&btu_cb.cmd_cmpl_q)) != NULL) {
            p_data = (UINT8 *)(p_cmd + 1);
            STREAM_TO_UINT16(opcode, p_data);

            if (cc_opcode == HCI_BRCM_SUPER_PEEK_POKE && opcode != cc_opcode) {
                GKI_enqueue_head(&btu_cb.cmd_cmpl_q, p_cmd);
                return;
            }

            GKI_freebuf(p_cmd);
        }

        /* if more cmds in cmpl_q, restart timer */
        if (!(GKI_queue_is_empty(&btu_cb.cmd_cmpl_q))) btu_start_timer(&btu_cb.cmd_cmpl_timer, BTU_TTYPE_BTU_CMD_CMPL, BTU_CMD_CMPL_TIMEOUT);
        else btu_stop_timer(&btu_cb.cmd_cmpl_timer);
    }

    /* handle event */
    btu_hcif_hdl_command_complete(cc_opcode, p, evt_len);

    /* see if we can send more commands */
    btu_hcif_send_cmd(NULL);
}

// 0x802E0900, size 0x200
static void btu_hcif_hdl_command_status(UINT16 opcode, UINT8 status, UINT8 *p_cmd) {
    BD_ADDR bd_addr;
    UINT16 handle;
    tBTM_ESCO_DATA esco_data;

    switch (opcode) {
    case HCI_EXIT_SNIFF_MODE:
    case HCI_EXIT_PARK_MODE:
    case HCI_HOLD_MODE:
    case HCI_SNIFF_MODE:
    case HCI_PARK_MODE: btm_pm_proc_cmd_status(status); break;

    default:
        /* If command failed to start, we may need to tell BTM */
        if (status != HCI_SUCCESS) {
            switch (opcode) {
            case HCI_INQUIRY:
                /* Tell inquiry processing that we are done */
                btm_process_inq_complete(status);
                break;

            case HCI_RMT_NAME_REQUEST:
                /* Tell inquiry processing that we are done */
                btm_process_remote_name(NULL, NULL, 0, status);

                btm_sec_rmt_name_request_complete(NULL, NULL, status);
                break;

            case HCI_QOS_SETUP_COMP_EVT:
                /* Tell qos setup that we are done */
                btm_qos_setup_complete(status, 0, NULL);
                break;

            case HCI_SWITCH_ROLE:
                /* Tell BTM that the command failed */
                btm_acl_role_changed(status, NULL, BTM_ROLE_UNDEFINED);
                l2c_link_role_change_failed();
                break;

            case HCI_CREATE_CONNECTION:
                /* read bd addr out of stored command */
                if (p_cmd != NULL) {
                    p_cmd++;
                    STREAM_TO_BDADDR(bd_addr, p_cmd);
                    btm_sec_connected(bd_addr, HCI_INVALID_HANDLE, status, 0);
                    l2c_link_hci_conn_comp(status, HCI_INVALID_HANDLE, bd_addr);
                }
                break;

            case HCI_SETUP_ESCO_CONNECTION:
                /* read handle out of stored command */
                if (p_cmd != NULL) {
                    p_cmd++;
                    STREAM_TO_UINT16(handle, p_cmd);

                    /* Determine if initial connection failed or is a change of setup */
                    if (btm_is_sco_active(handle)) btm_esco_proc_conn_chg(status, handle, 0, 0, 0, 0);
                    else btm_sco_connected(status, NULL, handle, &esco_data);
                }
                break;

            default:
                if ((opcode & HCI_GRP_VENDOR_SPECIFIC) == HCI_GRP_VENDOR_SPECIFIC) btm_vsc_complete(p_cmd, opcode, 1);
                break;
            }
        }
    }
}

// 0x802E0B00, size 0x128
static void btu_hcif_command_status_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 status;
    UINT16 cmd_opcode;
    UINT16 opcode;
    BT_HDR *p_cmd = NULL;
    UINT8 *p_data = NULL;

    STREAM_TO_UINT8(status, p);
    STREAM_TO_UINT8(btu_cb.controller_cmd_window, p);
    STREAM_TO_UINT16(cmd_opcode, p);

    /* only do this for certain commands */
    if ((cmd_opcode != HCI_RESET) && (cmd_opcode != HCI_HOST_NUM_PACKETS_DONE) && (cmd_opcode != HCI_COMMAND_NONE)) {
        /*look for corresponding command in cmd_queue*/
        if ((p_cmd = (BT_HDR *)GKI_dequeue(&btu_cb.cmd_cmpl_q)) != NULL) {
            p_data = (UINT8 *)(p_cmd + 1) + p_cmd->offset;
            STREAM_TO_UINT16(opcode, p_data);

            if (opcode != cmd_opcode) {
                p_data = NULL;
                HCI_TRACE_WARNING2("Event mismatch opcode=%X cmd opcode=%X", cmd_opcode, opcode);
            }
        }

        /* if more cmds in cmpl_q, restart timer */
        if (!(GKI_queue_is_empty(&btu_cb.cmd_cmpl_q))) btu_start_timer(&btu_cb.cmd_cmpl_timer, BTU_TTYPE_BTU_CMD_CMPL, BTU_CMD_CMPL_TIMEOUT);
        else btu_stop_timer(&btu_cb.cmd_cmpl_timer);
    }

    /* handle command */
    btu_hcif_hdl_command_status(cmd_opcode, status, p_data);

    /* free stored command */
    if (p_cmd != NULL) GKI_freebuf(p_cmd);

    /* See if we can forward any more commands */
    btu_hcif_send_cmd(NULL);
}

// 0x802E0C28, size 0x158
void btu_hcif_cmd_timeout(void) {
    BT_HDR *p_cmd;
    UINT8 *p;
    UINT16 opcode;
    UINT8 event;

    /* set the controller cmd window to 1, as if we got a cmd cmpl */
    btu_cb.controller_cmd_window = 1;

    /* get queued command */
    if ((p_cmd = (BT_HDR *)GKI_dequeue(&btu_cb.cmd_cmpl_q)) == NULL) {
        HCI_TRACE_WARNING0("Cmd timeout; no cmd in queue");
        return;
    }

    /* if more cmds in cmpl_q, restart timer */
    if (!(GKI_queue_is_empty(&btu_cb.cmd_cmpl_q))) btu_start_timer(&btu_cb.cmd_cmpl_timer, BTU_TTYPE_BTU_CMD_CMPL, BTU_CMD_CMPL_TIMEOUT);

    p = (UINT8 *)(p_cmd + 1) + p_cmd->offset;

    /* get opcode from stored command */
    STREAM_TO_UINT16(opcode, p);

    HCI_TRACE_WARNING1("BTU HCI command timeout - cmd opcode = 0x%02x", opcode);

    /* send stack a fake command complete or command status, but first determine
    ** which to send
    */
    switch (opcode) {
    case HCI_HOLD_MODE:
    case HCI_SNIFF_MODE:
    case HCI_EXIT_SNIFF_MODE:
    case HCI_PARK_MODE:
    case HCI_EXIT_PARK_MODE:
    case HCI_INQUIRY:
    case HCI_RMT_NAME_REQUEST:
    case HCI_QOS_SETUP_COMP_EVT:
    case HCI_CREATE_CONNECTION:
        /* fake a command status */
        btu_hcif_hdl_command_status(opcode, HCI_ERR_UNSPECIFIED, p);
        break;

    default:
        /* fake a command complete; first create a fake event */
        event = HCI_ERR_UNSPECIFIED;
        btu_hcif_hdl_command_complete(opcode, &event, 1);
        break;
    }

    /* free stored command */
    GKI_freebuf(p_cmd);

    btm_report_device_status(BTM_DEV_STATUS_CMD_TOUT);

    /* See if we can forward any more commands */
    btu_hcif_send_cmd(NULL);
}

static void btu_hcif_hardware_error_evt(UINT8 *p, UINT16 evt_len) {
    HCI_TRACE_ERROR0("Ctlr H/w error event");

    /* If anyone wants device status notifications, give him one */
    if (BTM_IsDeviceUp()) BTM_DeviceReset(NULL);
}
static void btu_hcif_flush_occured_evt(void) {}
static void btu_hcif_role_change_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 status;
    BD_ADDR bda;
    UINT8 role;

    STREAM_TO_UINT8(status, p);
    STREAM_TO_BDADDR(bda, p);
    STREAM_TO_UINT8(role, p);

    if (status == HCI_SUCCESS) l2c_link_role_changed(bda, role);
    btm_acl_role_changed(status, bda, role);
}
static void btu_hcif_num_compl_data_pkts_evt(UINT8 *p, UINT16 evt_len) {
    /* Process for L2CAP and SCO */
    l2c_link_process_num_completed_pkts(p);
}
static void btu_hcif_mode_change_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 status;
    UINT16 handle;
    UINT8 current_mode;
    UINT16 interval;

    STREAM_TO_UINT8(status, p);

    STREAM_TO_UINT16(handle, p);
    STREAM_TO_UINT8(current_mode, p);
    STREAM_TO_UINT16(interval, p);
    btm_sco_chk_pend_unpark(status, handle, current_mode);
    btm_pm_proc_mode_change(status, handle, current_mode, interval);
    hidd_pm_proc_mode_change(status, current_mode, interval);
}
static void btu_hcif_return_link_keys_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 num_keys;
    tBTM_RETURN_LINK_KEYS_EVT *result;

    /* get the number of link keys */
    num_keys = *p;

    /* If there are no link keys don't call the call back */
    if (!num_keys) return;

    /* Take one extra byte at the beginning to specify event */
    result = (tBTM_RETURN_LINK_KEYS_EVT *)(--p);
    result->event = BTM_CB_EVT_RETURN_LINK_KEYS;

    /* Call the BTM function to pass the link keys to application */
    btm_return_link_keys_evt(result);
}
static void btu_hcif_pin_code_request_evt(UINT8 *p, UINT16 evt_len) {
    BD_ADDR bda;

    STREAM_TO_BDADDR(bda, p);

    /* Tell L2CAP that there was a PIN code request,  */
    /* it may need to stretch timeouts                */
    l2c_pin_code_request(bda);

    btm_sec_pin_code_request(bda);
}
static void btu_hcif_link_key_request_evt(UINT8 *p, UINT16 evt_len) {
    BD_ADDR bda;

    STREAM_TO_BDADDR(bda, p);
    btm_sec_link_key_request(bda);
}

// 0x802E0D80, size 0xE0
static void btu_hcif_link_key_notification_evt(UINT8 *p, UINT16 evt_len) {
    BD_ADDR bda;
    LINK_KEY key;
    UINT8 key_type;

    STREAM_TO_BDADDR(bda, p);
    STREAM_TO_ARRAY16(key, p);
    STREAM_TO_UINT8(key_type, p);

    btm_sec_link_key_notification(bda, key, key_type);
}

static void btu_hcif_loopback_command_evt(void) {}
static void btu_hcif_data_buf_overflow_evt(void) {}
static void btu_hcif_max_slots_changed_evt(void) {}
static void btu_hcif_read_clock_off_comp_evt(UINT8 *p, UINT16 evt_len) {
    UINT8 status;
    UINT16 handle;
    UINT16 clock_offset;

    STREAM_TO_UINT8(status, p);

    /* If failed to get clock offset just drop the result */
    if (status != HCI_SUCCESS) return;

    STREAM_TO_UINT16(handle, p);
    STREAM_TO_UINT16(clock_offset, p);

    handle = HCID_GET_HANDLE(handle);

    btm_process_clk_off_comp_evt(handle, clock_offset);
    btm_sec_update_clock_offset(handle, clock_offset);
}
static void btu_hcif_conn_pkt_type_change_evt(void) {}
static void btu_hcif_qos_violation_evt(UINT8 *p, UINT16 evt_len) {
    UINT16 handle;

    STREAM_TO_UINT16(handle, p);

    handle = HCID_GET_HANDLE(handle);

    l2c_link_hci_qos_violation(handle);
}
static void btu_hcif_page_scan_mode_change_evt(void) {}
static void btu_hcif_page_scan_rep_mode_chng_evt(void) {}
