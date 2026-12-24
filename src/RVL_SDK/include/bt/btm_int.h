// btm_int.h : BTM, the Bluetooth manager
#ifndef BT_BTM_INT_H
#define BT_BTM_INT_H

#include "bt/bt_types.h"

/* BTM: Bluetooth manager */
#define HCI_SUCCESS 0
#define HCI_ERR_HW_FAILURE 0x03
#define HCI_ERR_PEER_USER 0x13
#define HCI_CMD_POOL_ID 2
#define HCI_GET_CMD_BUF() ((BT_HDR *)GKI_getpoolbuf(HCI_CMD_POOL_ID))
#define HCI_PROTO_VERSION_1_2 2
#define HCI_PROTO_VERSION_2_0 3
#define MAX_L2CAP_LINKS 4
#define BD_FEATURES_LEN 8
#define BTM_MAX_REM_BD_NAME_LEN 248
#define BTM_MAX_LOC_BD_NAME_LEN 31
#define BTM_SEC_MAX_DEVICE_RECORDS 16
#define BTM_SEC_SERVICE_ARRAY_SIZE 2
#define BTM_SUCCESS 0
#define BTM_CMD_STARTED 1
#define BTM_BUSY 2
#define BTM_NO_RESOURCES 3
#define BTM_MODE_UNSUPPORTED 4
#define BTM_ILLEGAL_VALUE 5
#define BTM_WRONG_MODE 6
#define BTM_UNKNOWN_ADDR 7
#define BTM_DEVICE_TIMEOUT 8
#define BTM_BAD_VALUE_RET 9
#define BTM_ERR_PROCESSING 10
#define BTM_NOT_AUTHORIZED 11
#define BTM_DEV_RESET 12
#define BTM_CMD_STORED 13
#define BTU_TTYPE_BTM_DEV_CTL 1
#define BTU_TTYPE_BTM_ACL 9
#define BTM_DEV_REPLY_TIMEOUT 3
#define TT_DEV_RESET 1
#define TT_DEV_RLN 2
#define TT_DEV_RLNKP 4
#define BT_TRACE_LEVEL_ERROR 1
#define BT_TRACE_LEVEL_WARNING 2
#define BT_TRACE_LEVEL_API 3
#define BT_TRACE_LEVEL_EVENT 4
#define BT_TRACE_LEVEL_DEBUG 5
#define TRACE_TYPE_ERROR 0
#define TRACE_TYPE_WARNING 1
#define TRACE_TYPE_API 2
#define TRACE_TYPE_EVENT 3
#define TRACE_TYPE_DEBUG 4
#define TRACE_LAYER_BTM 0x000d0000
#define BTM_TRACE_ERROR0(m) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_0(TRACE_LAYER_BTM | TRACE_TYPE_ERROR, m);}
#define BTM_TRACE_ERROR1(m, a) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_1(TRACE_LAYER_BTM | TRACE_TYPE_ERROR, m, a);}
#define BTM_TRACE_ERROR2(m, a, b) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_2(TRACE_LAYER_BTM | TRACE_TYPE_ERROR, m, a, b);}
#define BTM_TRACE_ERROR3(m, a, b, c) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_3(TRACE_LAYER_BTM | TRACE_TYPE_ERROR, m, a, b, c);}
#define BTM_TRACE_ERROR4(m, a, b, c, d) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_4(TRACE_LAYER_BTM | TRACE_TYPE_ERROR, m, a, b, c, d);}
#define BTM_TRACE_WARNING0(m) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_0(TRACE_LAYER_BTM | TRACE_TYPE_WARNING, m);}
#define BTM_TRACE_WARNING1(m, a) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_1(TRACE_LAYER_BTM | TRACE_TYPE_WARNING, m, a);}
#define BTM_TRACE_WARNING2(m, a, b) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_2(TRACE_LAYER_BTM | TRACE_TYPE_WARNING, m, a, b);}
#define BTM_TRACE_WARNING3(m, a, b, c) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_3(TRACE_LAYER_BTM | TRACE_TYPE_WARNING, m, a, b, c);}
#define BTM_TRACE_API0(m) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_0(TRACE_LAYER_BTM | TRACE_TYPE_API, m);}
#define BTM_TRACE_API1(m, a) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_1(TRACE_LAYER_BTM | TRACE_TYPE_API, m, a);}
#define BTM_TRACE_API2(m, a, b) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_2(TRACE_LAYER_BTM | TRACE_TYPE_API, m, a, b);}
#define BTM_TRACE_API3(m, a, b, c) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_3(TRACE_LAYER_BTM | TRACE_TYPE_API, m, a, b, c);}
#define BTM_TRACE_API4(m, a, b, c, d) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_4(TRACE_LAYER_BTM | TRACE_TYPE_API, m, a, b, c, d);}
#define BTM_TRACE_API5(m, a, b, c, d, e) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_5(TRACE_LAYER_BTM | TRACE_TYPE_API, m, a, b, c, d, e);}
#define BTM_TRACE_API6(m, a, b, c, d, e, f) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_6(TRACE_LAYER_BTM | TRACE_TYPE_API, m, a, b, c, d, e, f);}
#define BTM_TRACE_EVENT0(m) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_0(TRACE_LAYER_BTM | TRACE_TYPE_EVENT, m);}
#define BTM_TRACE_EVENT1(m, a) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_1(TRACE_LAYER_BTM | TRACE_TYPE_EVENT, m, a);}
#define BTM_TRACE_EVENT2(m, a, b) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_2(TRACE_LAYER_BTM | TRACE_TYPE_EVENT, m, a, b);}
#define BTM_TRACE_EVENT3(m, a, b, c) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_3(TRACE_LAYER_BTM | TRACE_TYPE_EVENT, m, a, b, c);}
#define BTM_TRACE_EVENT4(m, a, b, c, d) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_4(TRACE_LAYER_BTM | TRACE_TYPE_EVENT, m, a, b, c, d);}
#define BTM_TRACE_EVENT5(m, a, b, c, d, e) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_5(TRACE_LAYER_BTM | TRACE_TYPE_EVENT, m, a, b, c, d, e);}
#define BTM_TRACE_EVENT6(m, a, b, c, d, e, f) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_6(TRACE_LAYER_BTM | TRACE_TYPE_EVENT, m, a, b, c, d, e, f);}
#define BTM_TRACE_DEBUG0(m) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_0(TRACE_LAYER_BTM | TRACE_TYPE_DEBUG, m);}
#define BTM_TRACE_DEBUG1(m, a) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_1(TRACE_LAYER_BTM | TRACE_TYPE_DEBUG, m, a);}
#define BTM_TRACE_DEBUG2(m, a, b) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_2(TRACE_LAYER_BTM | TRACE_TYPE_DEBUG, m, a, b);}
#define BTM_TRACE_DEBUG3(m, a, b, c) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_3(TRACE_LAYER_BTM | TRACE_TYPE_DEBUG, m, a, b, c);}
#define BTM_TRACE_DEBUG4(m, a, b, c, d) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_4(TRACE_LAYER_BTM | TRACE_TYPE_DEBUG, m, a, b, c, d);}
#define BTM_TRACE_DEBUG5(m, a, b, c, d, e) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_5(TRACE_LAYER_BTM | TRACE_TYPE_DEBUG, m, a, b, c, d, e);}
#define BTM_TRACE_DEBUG6(m, a, b, c, d, e, f) {if (btm_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_6(TRACE_LAYER_BTM | TRACE_TYPE_DEBUG, m, a, b, c, d, e, f);}
/* LMP features */
#define HCI_3_SLOT_PACKETS_SUPPORTED(x) ((x)[0] & 0x01)
#define HCI_5_SLOT_PACKETS_SUPPORTED(x) ((x)[0] & 0x02)
#define HCI_SWITCH_SUPPORTED(x) ((x)[0] & 0x20)
#define HCI_HOLD_MODE_SUPPORTED(x) ((x)[0] & 0x40)
#define HCI_SNIFF_MODE_SUPPORTED(x) ((x)[0] & 0x80)
#define HCI_PARK_MODE_SUPPORTED(x) ((x)[1] & 0x01)
#define HCI_SCO_LINK_SUPPORTED(x) ((x)[1] & 0x08)
#define HCI_HV2_PACKETS_SUPPORTED(x) ((x)[1] & 0x10)
#define HCI_HV3_PACKETS_SUPPORTED(x) ((x)[1] & 0x20)
#define HCI_EDR_ACL_2MPS_SUPPORTED(x) ((x)[3] & 0x02)
#define HCI_EDR_ACL_3MPS_SUPPORTED(x) ((x)[3] & 0x04)
#define HCI_LMP_INQ_RSSI_SUPPORTED(x) ((x)[3] & 0x40)
#define HCI_ESCO_EV3_SUPPORTED(x) ((x)[3] & 0x80)
#define HCI_ESCO_EV4_SUPPORTED(x) ((x)[4] & 0x01)
#define HCI_ESCO_EV5_SUPPORTED(x) ((x)[4] & 0x02)
#define HCI_LMP_AFH_CLASS_SLAVE_SUPPORTED(x) ((x)[4] & 0x10)
#define HCI_3_SLOT_EDR_ACL_SUPPORTED(x) ((x)[4] & 0x80)
#define HCI_5_SLOT_EDR_ACL_SUPPORTED(x) ((x)[5] & 0x01)
#define HCI_LMP_AFH_CAP_MASTR_SUPPORTED(x) ((x)[5] & 0x08)
#define HCI_LMP_AFH_CLASS_MASTR_SUPPORTED(x) ((x)[5] & 0x10)
#define HCI_EDR_ESCO_2MPS_SUPPORTED(x) ((x)[5] & 0x20)
#define HCI_EDR_ESCO_3MPS_SUPPORTED(x) ((x)[5] & 0x40)
#define HCI_3_SLOT_EDR_ESCO_SUPPORTED(x) ((x)[5] & 0x80)
#define HCI_ENABLE_MASTER_SLAVE_SWITCH 0x0001
#define HCI_ENABLE_HOLD_MODE 0x0002
#define HCI_ENABLE_SNIFF_MODE 0x0004
#define HCI_ENABLE_PARK_MODE 0x0008
/* ACL and SCO packet types */
#define BTM_ACL_PKT_TYPES_MASK_NO_2_DH1 0x0002
#define BTM_ACL_PKT_TYPES_MASK_NO_3_DH1 0x0004
#define BTM_ACL_PKT_TYPES_MASK_DM1 0x0008
#define BTM_ACL_PKT_TYPES_MASK_DH1 0x0010
#define BTM_ACL_PKT_TYPES_MASK_NO_2_DH3 0x0100
#define BTM_ACL_PKT_TYPES_MASK_NO_3_DH3 0x0200
#define BTM_ACL_PKT_TYPES_MASK_DM3 0x0400
#define BTM_ACL_PKT_TYPES_MASK_DH3 0x0800
#define BTM_ACL_PKT_TYPES_MASK_NO_2_DH5 0x1000
#define BTM_ACL_PKT_TYPES_MASK_NO_3_DH5 0x2000
#define BTM_ACL_PKT_TYPES_MASK_DM5 0x4000
#define BTM_ACL_PKT_TYPES_MASK_DH5 0x8000
#define BTM_ACL_SUPPORTED_PKTS_MASK (BTM_ACL_PKT_TYPES_MASK_DM1 | BTM_ACL_PKT_TYPES_MASK_DH1 | BTM_ACL_PKT_TYPES_MASK_DM3 | BTM_ACL_PKT_TYPES_MASK_DH3 | BTM_ACL_PKT_TYPES_MASK_DM5 | BTM_ACL_PKT_TYPES_MASK_DH5)
#define BTM_ACL_EXCEPTION_PKTS_MASK (BTM_ACL_PKT_TYPES_MASK_NO_2_DH1 | BTM_ACL_PKT_TYPES_MASK_NO_3_DH1 | BTM_ACL_PKT_TYPES_MASK_NO_2_DH3 | BTM_ACL_PKT_TYPES_MASK_NO_3_DH3 | BTM_ACL_PKT_TYPES_MASK_NO_2_DH5 | BTM_ACL_PKT_TYPES_MASK_NO_3_DH5)
#define BTM_SCO_PKT_TYPES_MASK_HV1 0x0001
#define BTM_SCO_PKT_TYPES_MASK_HV2 0x0002
#define BTM_SCO_PKT_TYPES_MASK_HV3 0x0004
#define BTM_SCO_PKT_TYPES_MASK_EV3 0x0008
#define BTM_SCO_PKT_TYPES_MASK_EV4 0x0010
#define BTM_SCO_PKT_TYPES_MASK_EV5 0x0020
#define BTM_SCO_PKT_TYPES_MASK_NO_2_EV3 0x0040
#define BTM_SCO_PKT_TYPES_MASK_NO_3_EV3 0x0080
#define BTM_SCO_PKT_TYPES_MASK_NO_2_EV5 0x0100
#define BTM_SCO_PKT_TYPES_MASK_NO_3_EV5 0x0200
#define BTM_ESCO_LINK_ONLY_MASK (BTM_SCO_PKT_TYPES_MASK_EV3 | BTM_SCO_PKT_TYPES_MASK_EV4 | BTM_SCO_PKT_TYPES_MASK_EV5)
/* security flags */
#define BTM_SEC_AUTHORIZED 0x01
#define BTM_SEC_AUTHENTICATED 0x02
#define BTM_SEC_ENCRYPTED 0x04
#define BTM_SEC_NAME_KNOWN 0x08
#define BTM_SEC_LINK_KEY_KNOWN 0x10
#define BTM_SEC_LINK_KEY_AUTHED 0x20
#define BTM_SEC_ROLE_SWITCHED 0x40
#define BTM_SEC_IN_USE 0x80
#define BTM_ROLE_MASTER 0
#define BTM_ROLE_SLAVE 1
#define BTM_PM_SET_ONLY_ID 0x80
#define BTM_PM_MD_ACTIVE 0
#define BTM_PM_MD_HOLD 1
#define BTM_PM_MD_SNIFF 2
#define BTM_PM_MD_PARK 3
#define BTM_ACL_SWKEY_STATE_IDLE 0
#define BTM_ACL_SWKEY_STATE_MODE_CHANGE 1
#define BTM_ACL_SWKEY_STATE_ENCRYPTION_OFF 2
#define BTM_ACL_SWKEY_STATE_SWITCHING 3
#define BTM_ACL_SWKEY_STATE_ENCRYPTION_ON 4
#define BTM_ACL_SWKEY_STATE_IN_PROGRESS 5
#define BTM_DEV_STATE_WAIT_RESET_CMPLT 0
#define BTM_DEV_STATE_WAIT_AFTER_RESET 1
#define BTM_DEV_STATE_READ_BUF_SIZE 2
#define BTM_DEV_STATE_READ_LOCAL_VERSION 3
#define BTM_DEV_STATE_READ_FEATURES 4
#define BTM_DEV_STATE_READY 5
#define BTM_DEV_STATUS_UP 0
#define BTM_DEV_STATUS_DOWN 1
typedef UINT8 tBTM_STATUS;
typedef UINT8 BD_NAME[BTM_MAX_REM_BD_NAME_LEN + 1];
typedef UINT8 *BD_NAME_PTR;
typedef UINT8 BD_FEATURES[BD_FEATURES_LEN];
typedef char tBTM_BD_NAME[65];
typedef struct _tle { struct _tle *p_next; struct _tle *p_prev; void *p_cback; INT32 ticks; UINT32 param; UINT16 event; UINT8 in_use; } TIMER_LIST_ENT;
typedef struct { TIMER_LIST_ENT *p_first; TIMER_LIST_ENT *p_last; INT32 last_ticks; } TIMER_LIST_Q;
typedef struct { void *p_first; void *p_last; UINT16 count; } BUFFER_Q;
typedef void (tBTM_CMPL_CB)(void *p1);
typedef void (tBTM_DEV_STATUS_CB)(UINT8 status);
typedef void (tBTM_VS_EVT_CB)(UINT8 len, UINT8 *p);
typedef struct { UINT16 opcode; UINT16 param_len; UINT8 param_buf[258]; } tBTM_VSC_CMPL;
typedef void (tBTM_VSC_CMPL_CB)(tBTM_VSC_CMPL *p1);
typedef struct { UINT16 max, min, attempt, timeout; UINT8 mode; } tBTM_PM_PWR_MD;
typedef UINT8 tBTM_PM_MODE;
typedef struct { char bd_name[BTM_MAX_LOC_BD_NAME_LEN + 1]; UINT8 pin_type; UINT8 pin_code_len; PIN_CODE pin_code; BOOLEAN connectable; UINT8 def_inq_scan_mode; } tBTM_CFG;
typedef struct {
    UINT16 hci_handle;                 /* 000 */
    UINT16 pkt_types_mask;             /* 002 */
    UINT16 restore_pkt_types;          /* 004 */
    UINT16 clock_offset;               /* 006 */
    BD_ADDR remote_addr;               /* 008 */
    DEV_CLASS remote_dc;               /* 00E */
    BD_NAME remote_name;               /* 011 */
    UINT16 manufacturer;               /* 10A */
    UINT16 lmp_subversion;             /* 10C */
    UINT16 link_super_tout;            /* 10E */
    BD_FEATURES features;              /* 110 */
    UINT8 lmp_version;                 /* 118 */
    BOOLEAN in_use;                    /* 119 */
    UINT8 link_role;                   /* 11A */
    UINT8 switch_role_state;           /* 11B */
} tACL_CONN;
typedef void (tBTM_ACL_DB_CHANGE_CB)(BD_ADDR p_bda, DEV_CLASS p_dc, UINT8 *p_bdn, UINT8 *features, BOOLEAN is_new);
typedef struct { UINT8 hci_status; UINT8 role; BD_ADDR remote_bd_addr; } tBTM_ROLE_SWITCH_CMPL;
typedef struct { UINT8 hci_version; UINT16 hci_revision; UINT8 lmp_version; UINT16 manufacturer; UINT16 lmp_subversion; } tBTM_VERSION_INFO;
typedef struct {
    tBTM_DEV_STATUS_CB *p_dev_status_cb;       /* 568 */
    tBTM_VS_EVT_CB *p_vs_evt_cb;               /* 56C */
    tBTM_CMPL_CB *p_stored_link_key_cmpl_cb;   /* 570 */
    TIMER_LIST_ENT reset_timer;                /* 574 */
    tBTM_CMPL_CB *p_reset_cmpl_cb;             /* 58C */
    TIMER_LIST_ENT rln_timer;                  /* 590 */
    tBTM_CMPL_CB *p_rln_cmpl_cb;               /* 5A8 */
    TIMER_LIST_ENT rlinkp_timer;               /* 5AC */
    tBTM_CMPL_CB *p_rlinkp_cmpl_cb;            /* 5C4 */
    TIMER_LIST_ENT rssi_timer;                 /* 5C8 */
    tBTM_CMPL_CB *p_rssi_cmpl_cb;              /* 5E0 */
    TIMER_LIST_ENT lnk_quality_timer;          /* 5E4 */
    tBTM_CMPL_CB *p_lnk_qual_cmpl_cb;          /* 5FC */
    TIMER_LIST_ENT qossu_timer;                /* 600 */
    tBTM_CMPL_CB *p_qossu_cmpl_cb;             /* 618 */
    tBTM_VSC_CMPL_CB *p_vsc_cplt_cback;        /* 61C */
    tBTM_CMPL_CB *p_hci_reset_cb;              /* 620 */
    tBTM_ROLE_SWITCH_CMPL switch_role_ref_data; /* 624 */
    tBTM_CMPL_CB *p_switch_role_cb;            /* 62C */
    BD_ADDR local_addr;                        /* 630 */
    tBTM_VERSION_INFO local_version;           /* 636 */
    BD_FEATURES local_features;                /* 640 */
    DEV_CLASS dev_class;                       /* 648 */
    UINT16 page_timeout;                       /* 64C */
    UINT8 state;                               /* 64E */
    UINT8 retry_cnt;                           /* 64F */
    BOOLEAN vsc_busy;                          /* 650 */
} tBTM_DEVCB;
typedef void (tBTM_PM_STATUS_CBACK)(BD_ADDR p_bda, UINT8 status, UINT16 value, UINT8 hci_status);
#define BTM_MAX_PM_RECORDS 2
typedef struct {
    tBTM_PM_PWR_MD req_mode[3];                         /* 000 */
    UINT16 interval;                                    /* 01E */
    UINT8 state;                                        /* 020 */
    BOOLEAN chg_ind;                                    /* 021 */
} tBTM_PM_MCB;
typedef struct {
    tBTM_PM_STATUS_CBACK *cback;                        /* 000 */
    UINT8 mask;                                         /* 004 */
} tBTM_PM_RCB;
typedef struct {
    UINT16 len;                                         /* 000 */
    UINT8 pad_2[2];
    union { UINT16 uuid16; UINT32 uuid32; UINT8 uuid128[16]; } uu;                                       /* 004 */
} tSDP_UUID;
typedef struct t_sdp_discovery_db tSDP_DISCOVERY_DB;
typedef struct {
    TIMER_LIST_ENT timer;                               /* 658 */
    UINT16 num_uuid;                                    /* 670 */
    UINT8 pad_672[2];
    tSDP_UUID uuid;                                     /* 674 */
    UINT8 pad_688[72];
    tBTM_CMPL_CB *p_cback;                              /* 6D0 */
    UINT8 db_buf[4000];                                 /* 6D4 */
    BOOLEAN active;                                     /* 1674 */
} tBTM_DISC_VARS;
#define BTM_INQ_DB_SIZE 12
typedef struct { UINT16 clock_offset; BD_ADDR remote_bd_addr; DEV_CLASS dev_class; UINT8 page_scan_rep_mode; UINT8 page_scan_per_mode; UINT8 page_scan_mode; INT8 rssi; } tBTM_INQ_RESULTS;
typedef struct { tBTM_INQ_RESULTS results; BOOLEAN appl_knows_rem_name; } tBTM_INQ_INFO;
typedef struct { UINT32 time_of_resp; UINT32 inq_count; tBTM_INQ_INFO inq_info; BOOLEAN in_use; } tINQ_DB_ENT;
typedef struct { UINT32 inq_count; BD_ADDR bd_addr; } tINQ_BDADDR;
typedef struct { DEV_CLASS dev_class; DEV_CLASS dev_class_mask; } tBTM_COD_COND;
typedef union { BD_ADDR bdaddr_cond; tBTM_COD_COND cod_cond; } tBTM_INQ_FILT_COND;
typedef struct { UINT8 mode; UINT8 duration; UINT8 max_resps; UINT8 filter_cond_type; tBTM_INQ_FILT_COND filter_cond; } tBTM_INQ_PARMS;
typedef struct { UINT8 status; UINT8 num_resp; } tBTM_INQUIRY_CMPL;
typedef void (tBTM_INQ_RESULTS_CB)(tBTM_INQ_RESULTS *p_inq_results);
typedef void (tBTM_INQ_DB_CHANGE_CB)(void *p1, BOOLEAN is_new);
typedef BOOLEAN (tBTM_FILTER_CB)(BD_ADDR bd_addr, DEV_CLASS dc);
typedef struct {
    tBTM_CMPL_CB *p_remname_cmpl_cb;                    /* 167C */
    TIMER_LIST_ENT rmt_name_timer_ent;                  /* 1680 */
    UINT16 discoverable_mode;                           /* 1698 */
    UINT16 connectable_mode;                            /* 169A */
    UINT16 page_scan_window;                            /* 169C */
    UINT16 page_scan_period;                            /* 169E */
    UINT16 inq_scan_window;                             /* 16A0 */
    UINT16 inq_scan_period;                             /* 16A2 */
    UINT16 inq_scan_type;                               /* 16A4 */
    UINT16 page_scan_type;                              /* 16A6 */
    BD_ADDR remname_bda;                                /* 16A8 */
    UINT8 remname_active;                               /* 16AE */
    tBTM_CMPL_CB *p_inq_cmpl_cb;                        /* 16B0 */
    tBTM_INQ_RESULTS_CB *p_inq_results_cb;              /* 16B4 */
    tBTM_CMPL_CB *p_inqfilter_cmpl_cb;                  /* 16B8 */
    tBTM_INQ_DB_CHANGE_CB *p_inq_change_cb;             /* 16BC */
    UINT32 inq_counter;                                 /* 16C0 */
    TIMER_LIST_ENT inq_timer_ent;                       /* 16C4 */
    tINQ_BDADDR *p_bd_db;                               /* 16DC */
    UINT16 num_bd_entries;                              /* 16E0 */
    UINT16 max_bd_entries;                              /* 16E2 */
    tINQ_DB_ENT inq_db[12];                             /* 16E4 */
    tBTM_INQ_PARMS inqparms;                            /* 1834 */
    tBTM_INQUIRY_CMPL inq_cmpl_info;                    /* 183E */
    UINT16 per_min_delay;                               /* 1840 */
    UINT16 per_max_delay;                               /* 1842 */
    BOOLEAN inqfilt_active;                             /* 1844 */
    UINT8 pending_filt_complete_event;                  /* 1845 */
    UINT8 inqfilt_type;                                 /* 1846 */
    UINT8 state;                                        /* 1847 */
    UINT8 inq_active;                                   /* 1848 */
    tBTM_FILTER_CB *p_filter_cb;                        /* 184C */
} tBTM_INQUIRY_VAR_ST;
#define BTM_MAX_SCO_LINKS 3
typedef struct { UINT32 tx_bw; UINT32 rx_bw; UINT16 max_latency; UINT16 voice_contfmt; UINT16 packet_types; UINT8 retrans_effort; } tBTM_ESCO_PARAMS;
typedef struct { UINT16 max_latency; UINT16 packet_types; UINT8 retrans_effort; } tBTM_CHG_ESCO_PARAMS;
typedef struct { UINT16 rx_pkt_len; UINT16 tx_pkt_len; BD_ADDR bd_addr; UINT8 link_type; UINT8 tx_interval; UINT8 retrans_window; UINT8 air_mode; } tBTM_ESCO_DATA;
typedef struct { UINT16 sco_inx; UINT16 rx_pkt_len; UINT16 tx_pkt_len; BD_ADDR bd_addr; UINT8 hci_status; UINT8 tx_interval; UINT8 retrans_window; } tBTM_CHG_ESCO_EVT_DATA;
typedef struct { UINT16 sco_inx; BD_ADDR bd_addr; DEV_CLASS dev_class; UINT8 link_type; } tBTM_ESCO_CONN_REQ_EVT_DATA;
typedef void (tBTM_SCO_CB)(UINT16 sco_inx);
typedef void (tBTM_SCO_IND_CBACK)(UINT16 sco_inx);
typedef void (tBTM_ESCO_CBACK)(UINT8 event, void *p_data);
typedef struct { tBTM_ESCO_CBACK *p_esco_cback; tBTM_ESCO_PARAMS setup; tBTM_ESCO_DATA data; UINT8 hci_status; } tBTM_ESCO_INFO;
typedef struct { tBTM_SCO_CB *p_conn_cb; tBTM_SCO_CB *p_disc_cb; UINT16 state; UINT16 hci_handle; BOOLEAN is_orig; BOOLEAN rem_bd_known; tBTM_ESCO_INFO esco; } tSCO_CONN;
typedef struct {
    tBTM_SCO_IND_CBACK *app_sco_ind_cb;                 /* 1850 */
    tSCO_CONN sco_db[3];                                /* 1854 */
    BD_ADDR xfer_addr;                                  /* 18F0 */
    UINT16 sco_disc_reason;                             /* 18F6 */
    tBTM_ESCO_PARAMS def_esco_parms;                    /* 18F8 */
    BOOLEAN esco_supported;                             /* 1908 */
    UINT8 desired_sco_mode;                             /* 1909 */
} tSCO_CB;
typedef void (tBTM_SEC_CALLBACK)(BD_ADDR bd_addr, void *p_ref_data, UINT8 result);
#define BTM_SEC_SERVICE_NAME_LEN 21
#define BTM_SEC_MAX_SERVICE_RECORDS 24
typedef UINT8 (tBTM_AUTHORIZE_CALLBACK)(BD_ADDR bd_addr, DEV_CLASS dev_class, tBTM_BD_NAME bd_name, UINT8 *service_name, UINT8 service_id, BOOLEAN is_originator);
typedef UINT8 (tBTM_PIN_CALLBACK)(BD_ADDR bd_addr, DEV_CLASS dev_class, tBTM_BD_NAME bd_name);
typedef UINT8 (tBTM_LINK_KEY_CALLBACK)(BD_ADDR bd_addr, DEV_CLASS dev_class, tBTM_BD_NAME bd_name, LINK_KEY key, UINT8 key_type);
typedef UINT8 (tBTM_LINK_KEY_REQ_CALLBACK)(BD_ADDR bd_addr, LINK_KEY key);
typedef void (tBTM_AUTH_COMPLETE_CALLBACK)(BD_ADDR bd_addr, DEV_CLASS dev_class, tBTM_BD_NAME bd_name, int result);
typedef UINT8 (tBTM_ABORT_CALLBACK)(BD_ADDR bd_addr, DEV_CLASS dev_class, tBTM_BD_NAME bd_name);
typedef void (tBTM_RMT_NAME_CALLBACK)(BD_ADDR bd_addr, DEV_CLASS dc, tBTM_BD_NAME bd_name);
typedef void (tBTM_MKEY_CALLBACK)(BD_ADDR bd_addr, UINT8 status, UINT8 key_flag);
typedef struct { tBTM_AUTHORIZE_CALLBACK *p_authorize_callback; tBTM_PIN_CALLBACK *p_pin_callback; tBTM_LINK_KEY_CALLBACK *p_link_key_callback; tBTM_LINK_KEY_REQ_CALLBACK *p_link_key_req_callback; tBTM_AUTH_COMPLETE_CALLBACK *p_auth_complete_callback; tBTM_ABORT_CALLBACK *p_abort_callback; } tBTM_APPL_INFO;
typedef struct { UINT32 mx_proto_id; UINT32 orig_mx_chan_id; UINT32 term_mx_chan_id; UINT16 psm; UINT8 security_flags; UINT8 service_id; UINT8 orig_service_name[BTM_SEC_SERVICE_NAME_LEN + 1]; UINT8 term_service_name[BTM_SEC_SERVICE_NAME_LEN + 1]; } tBTM_SEC_SERV_REC;
typedef struct {
    tBTM_SEC_SERV_REC *p_cur_service;                   /* 000 */
    tBTM_SEC_CALLBACK *p_callback;                      /* 004 */
    void *p_ref_data;                                   /* 008 */
    UINT32 timestamp;                                   /* 00C */
    UINT32 trusted_mask[2];                             /* 010 */
    UINT16 hci_handle;                                  /* 018 */
    UINT16 clock_offset;                                /* 01A */
    BD_ADDR bd_addr;                                    /* 01C */
    DEV_CLASS dev_class;                                /* 022 */
    LINK_KEY link_key;                                  /* 025 */
    char sec_bd_name[65];                               /* 035 */
    UINT8 sec_flags;                                    /* 076 */
    BD_FEATURES features;                               /* 077 */
    UINT8 sec_state;                                    /* 07F */
    BOOLEAN is_originator;                              /* 080 */
    UINT8 security_required;                            /* 081 */
    BOOLEAN link_key_not_sent;                          /* 082 */
    UINT8 link_key_type;                                /* 083 */
    BOOLEAN link_key_changed;                           /* 084 */
    BOOLEAN was_connected;                              /* 085 */
} tBTM_SEC_DEV_REC;
typedef struct {
    tBTM_CFG cfg;                                       /* 000 */
    tACL_CONN acl_db[4];                                /* 034 */
    UINT8 btm_scn[32];                                  /* 4A4 */
    UINT16 btm_def_link_policy;                         /* 4C4 */
    UINT16 btm_def_link_super_tout;                     /* 4C6 */
    tBTM_ACL_DB_CHANGE_CB *p_acl_changed_cb;            /* 4C8 */
    tBTM_PM_MCB pm_mode_db[4];                          /* 4CC */
    tBTM_PM_RCB pm_reg_db[2];                           /* 554 */
    UINT8 pm_pend_link;                                 /* 564 */
    UINT8 pm_pend_id;                                   /* 565 */
    tBTM_DEVCB devcb;                                   /* 568 */
    UINT16 btm_acl_pkt_types_supported;                 /* 654 */
    UINT16 btm_sco_pkt_types_supported;                 /* 656 */
    tBTM_DISC_VARS disc_vars;                           /* 658 */
    tSDP_DISCOVERY_DB *p_disc_db;                       /* 1678 */
    tBTM_INQUIRY_VAR_ST btm_inq_vars;                   /* 167C */
    tSCO_CB sco_cb;                                     /* 1850 */
    tBTM_APPL_INFO api;                                 /* 190C */
    tBTM_LINK_KEY_CALLBACK *p_link_key_notif[2];        /* 1924 */
    tBTM_RMT_NAME_CALLBACK *p_rmt_name_callback[2];     /* 192C */
    tBTM_FILTER_CB *p_conn_filter_cb;                   /* 1934 */
    tBTM_SEC_DEV_REC *p_collided_dev_rec;               /* 1938 */
    TIMER_LIST_ENT pairing_tle;                         /* 193C */
    BD_ADDR pairing_bda;                                /* 1954 */
    TIMER_LIST_ENT sec_collision_tle;                   /* 195C */
    UINT32 dev_rec_count;                               /* 1974 */
    UINT8 security_mode;                                /* 1978 */
    BOOLEAN pairing_disabled;                           /* 1979 */
    BOOLEAN connect_only_paired;                        /* 197A */
    BOOLEAN security_mode_changed;                      /* 197B */
    BOOLEAN pin_type_changed;                           /* 197C */
    BOOLEAN acl_for_bonding;                            /* 197D */
    UINT8 disc_reason;                                  /* 197E */
    UINT8 pin_code_len;                                 /* 197F */
    PIN_CODE pin_code;                                  /* 1980 */
    tBTM_SEC_SERV_REC sec_serv_rec[24];                 /* 1990 */
    tBTM_SEC_DEV_REC sec_dev_rec[16];                   /* 1F30 */
    tBTM_MKEY_CALLBACK *mkey_cback;                     /* 27B0 */
    BD_ADDR connecting_bda;                             /* 27B4 */
    DEV_CLASS connecting_dc;                            /* 27BA */
    UINT8 first_disabled_channel;                       /* 27BD */
    UINT8 last_disabled_channel;                        /* 27BE */
    UINT8 acl_disc_reason;                              /* 27BF */
    UINT8 trace_level;                                  /* 27C0 */
} tBTM_CB;
void LogMsg_0(UINT32 mask, const char *fmt); void LogMsg_1(UINT32 mask, const char *fmt, UINT32 a); void LogMsg_2(UINT32 mask, const char *fmt, UINT32 a, UINT32 b); void LogMsg_3(UINT32 mask, const char *fmt, UINT32 a, UINT32 b, UINT32 c); void LogMsg_4(UINT32 mask, const char *fmt, UINT32 a, UINT32 b, UINT32 c, UINT32 d); void LogMsg_5(UINT32 mask, const char *fmt, UINT32 a, UINT32 b, UINT32 c, UINT32 d, UINT32 e); void LogMsg_6(UINT32 mask, const char *fmt, UINT32 a, UINT32 b, UINT32 c, UINT32 d, UINT32 e, UINT32 f);
void *memcpy(void *d, const void *s, UINT32 n); void *memset(void *d, int c, UINT32 n); int memcmp(const void *a, const void *b, UINT32 n) __attribute__((const)); char *strncpy(char *d, const char *s, UINT32 n);
void *GKI_getpoolbuf(UINT8 pool_id); void *GKI_getbuf(UINT16 size); void GKI_freebuf(void *p_buf);
void btu_start_timer(TIMER_LIST_ENT *p_tle, UINT16 type, UINT32 timeout); void btu_stop_timer(TIMER_LIST_ENT *p_tle);

#endif
