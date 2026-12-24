// bta_dm_int.h : BTA device manager, internal
#ifndef BT_BTA_DM_INT_H
#define BT_BTA_DM_INT_H

#include "bt/bta_sys.h"

#define BTA_DM_REMOTE_DEVICE_NAME_LENGTH 32
typedef UINT8 LINK_KEY_T[16];
enum { BTA_DM_ENABLE_EVT, BTA_DM_DISABLE_EVT, BTA_DM_PIN_REQ_EVT, BTA_DM_AUTH_CMPL_EVT, BTA_DM_AUTHORIZE_EVT, BTA_DM_LINK_UP_EVT, BTA_DM_LINK_DOWN_EVT, BTA_DM_SIG_STRENGTH_EVT };
typedef UINT8 tBTA_DM_SEC_EVT;
typedef struct { BD_ADDR bd_addr; char bd_name[248]; DEV_CLASS dev_class; } tBTA_DM_PIN_REQ;
typedef struct { BD_ADDR bd_addr; char bd_name[248]; BOOLEAN key_present; LINK_KEY_T key; BOOLEAN success; } tBTA_DM_AUTH_CMPL;
typedef struct { BD_ADDR bd_addr; char bd_name[248]; tBTA_SERVICE_ID service; } tBTA_DM_AUTHORIZE;
typedef struct { BD_ADDR bd_addr; } tBTA_DM_LINK_UP;
typedef struct { BD_ADDR bd_addr; UINT8 status; } tBTA_DM_LINK_DOWN;
#define BTA_SIG_STRENGTH_RSSI_MASK 0x01
#define BTA_SIG_STRENGTH_LINK_QUALITY_MASK 0x02
typedef UINT8 tBTA_SIG_STRENGTH_MASK;
typedef struct { BD_ADDR bd_addr; tBTA_SIG_STRENGTH_MASK mask; UINT8 rssi_value; UINT8 link_quality_value; } tBTA_DM_SIG_STRENGTH;
typedef union { tBTA_DM_PIN_REQ pin_req; tBTA_DM_AUTH_CMPL auth_cmpl; tBTA_DM_AUTHORIZE authorize; tBTA_DM_LINK_UP link_up; tBTA_DM_LINK_DOWN link_down; tBTA_DM_SIG_STRENGTH sig_strength; } tBTA_DM_SEC;
typedef void (tBTA_DM_SEC_CBACK)(tBTA_DM_SEC_EVT event, tBTA_DM_SEC *p_data);
enum { BTA_DM_INQ_RES_EVT, BTA_DM_INQ_CMPL_EVT, BTA_DM_DISC_RES_EVT, BTA_DM_DISC_CMPL_EVT, BTA_DM_SEARCH_CANCEL_CMPL_EVT };
typedef UINT8 tBTA_DM_SEARCH_EVT;
typedef struct { BD_ADDR bd_addr; DEV_CLASS dev_class; INT8 rssi; BOOLEAN remt_name_not_required; } tBTA_DM_INQ_RES;
typedef struct { UINT8 num_resps; } tBTA_DM_INQ_CMPL;
typedef struct { BD_ADDR bd_addr; char bd_name[248]; tBTA_SERVICE_MASK services; tBTA_STATUS result; } tBTA_DM_DISC_RES;
typedef union { tBTA_DM_INQ_RES inq_res; tBTA_DM_INQ_CMPL inq_cmpl; tBTA_DM_DISC_RES disc_res; } tBTA_DM_SEARCH;
typedef void (tBTA_DM_SEARCH_CBACK)(tBTA_DM_SEARCH_EVT event, tBTA_DM_SEARCH *p_data);
enum { BTA_DM_AUTH_PERM, BTA_DM_AUTH_TEMP, BTA_DM_NOT_AUTH };
typedef UINT8 tBTA_AUTH_RESP;
enum { BTA_DM_API_ENABLE_EVT = 0x100, BTA_DM_API_DISABLE_EVT, BTA_DM_API_SET_NAME_EVT, BTA_DM_API_SET_VISIBILITY_EVT, BTA_DM_API_BOND_EVT, BTA_DM_ACL_CHANGE_EVT, BTA_DM_API_AUTH_REPLY_EVT, BTA_DM_API_PIN_REPLY_EVT, BTA_DM_API_SIG_STRENGTH_EVT, BTA_DM_PM_BTM_STATUS_EVT, BTA_DM_PM_TIMER_EVT, BTA_DM_API_KEEP_ACL_EVT, BTA_DM_API_HCI_RESET_EVT };
enum { BTA_DM_API_SEARCH_EVT = 0x200, BTA_DM_API_SEARCH_CANCEL_EVT, BTA_DM_API_DISCOVER_EVT, BTA_DM_INQUIRY_CMPL_EVT, BTA_DM_REMT_NAME_EVT, BTA_DM_RMT_NAME_TOUT_EVT, BTA_DM_SDP_RESULT_EVT, BTA_DM_SEARCH_CMPL_EVT, BTA_DM_DISCOVERY_RESULT_EVT };
typedef struct { BT_HDR hdr; tBTA_DM_SEC_CBACK *p_sec_cback; } tBTA_DM_API_ENABLE;
typedef struct { BT_HDR hdr; char name[BTA_DM_REMOTE_DEVICE_NAME_LENGTH]; } tBTA_DM_API_SET_NAME;
typedef struct { BT_HDR hdr; UINT8 disc_mode; UINT8 conn_mode; } tBTA_DM_API_SET_VISIBILITY;
typedef struct { BT_HDR hdr; tBTM_INQ_PARMS inq_params; tBTA_SERVICE_MASK services; tBTA_DM_SEARCH_CBACK *p_cback; } tBTA_DM_API_SEARCH;
typedef struct { BT_HDR hdr; BD_ADDR bd_addr; tBTA_SERVICE_MASK services; tBTA_DM_SEARCH_CBACK *p_cback; } tBTA_DM_API_DISCOVER;
typedef struct { BT_HDR hdr; BD_ADDR bd_addr; UINT8 pin_len; UINT8 p_pin[16]; } tBTA_DM_API_BOND;
typedef struct { BT_HDR hdr; BD_ADDR bd_addr; BOOLEAN accept; UINT8 pin_len; UINT8 p_pin[16]; } tBTA_DM_API_PIN_REPLY;
typedef struct { BT_HDR hdr; BD_ADDR bd_addr; tBTA_SERVICE_ID service; tBTA_AUTH_RESP response; } tBTA_DM_API_AUTH_REPLY;
typedef struct { BT_HDR hdr; tBTA_SIG_STRENGTH_MASK mask; UINT16 period; BOOLEAN start; } tBTA_DM_API_SIG_STRENGTH;
typedef struct { BT_HDR hdr; tBTA_DM_SEARCH result; } tBTA_DM_REM_NAME;
typedef struct { BT_HDR hdr; tBTA_DM_SEARCH result; } tBTA_DM_DISC_RESULT;
typedef struct { BT_HDR hdr; UINT8 num; } tBTA_DM_INQUIRY_CMPL;
typedef struct { BT_HDR hdr; UINT16 sdp_result; } tBTA_DM_SDP_RESULT;
typedef struct { BT_HDR hdr; UINT16 event; BOOLEAN is_new; BD_ADDR bd_addr; } tBTA_DM_ACL_CHANGE;
typedef struct { BT_HDR hdr; BD_ADDR bd_addr; UINT8 status; UINT16 value; UINT8 hci_status; } tBTA_DM_PM_BTM_STATUS;
typedef struct { BT_HDR hdr; BD_ADDR bd_addr; } tBTA_DM_PM_TIMER;
typedef union { BT_HDR hdr; tBTA_DM_API_ENABLE enable; tBTA_DM_API_SET_NAME set_name; tBTA_DM_API_SET_VISIBILITY set_visibility; tBTA_DM_API_SEARCH search; tBTA_DM_API_DISCOVER discover; tBTA_DM_API_BOND bond; tBTA_DM_API_PIN_REPLY pin_reply; tBTA_DM_API_AUTH_REPLY auth_reply; tBTA_DM_API_SIG_STRENGTH sig_strength; tBTA_DM_REM_NAME rem_name; tBTA_DM_DISC_RESULT disc_result; tBTA_DM_INQUIRY_CMPL inq_cmpl; tBTA_DM_SDP_RESULT sdp_event; tBTA_DM_ACL_CHANGE acl_change; tBTA_DM_PM_BTM_STATUS pm_status; tBTA_DM_PM_TIMER pm_timer; } tBTA_DM_MSG;
#define BTA_DM_NUM_PEER_DEVICE 7
#define BTA_DM_NOT_CONNECTED 0
#define BTA_DM_CONNECTED 1
#define BTA_ANY_ROLE 0
typedef UINT8 tBTA_DM_PM_ACTION;
typedef struct { BD_ADDR peer_bdaddr; UINT8 conn_state; UINT8 pref_role; BOOLEAN in_use; tBTA_DM_PM_ACTION pm_mode_attempted; tBTA_DM_PM_ACTION pm_mode_failed; } tBTA_DM_PEER_DEVICE;
typedef struct { tBTA_DM_PEER_DEVICE peer_device[BTA_DM_NUM_PEER_DEVICE]; UINT8 count; } tBTA_DM_ACTIVE_LINK;
#define BTA_DM_NUM_PM_TIMER 3
typedef struct { TIMER_LIST_ENT timer; BD_ADDR peer_bdaddr; BOOLEAN in_use; } tBTA_PM_TIMER;
typedef struct {
    tBTA_DM_ACTIVE_LINK device_list;             /* 00 */
    tBTA_DM_SEC_CBACK *p_sec_cback;              /* 50 */
    TIMER_LIST_ENT signal_strength_timer;        /* 54 */
    tBTA_SIG_STRENGTH_MASK signal_strength_mask; /* 6C */
    UINT16 unk_6E;
    UINT16 signal_strength_period;               /* 70 */
    BOOLEAN disabling;                           /* 72 */
    TIMER_LIST_ENT disable_timer;                /* 74 */
    UINT32 wbt_sdp_handle;                       /* 8C */
    UINT8 unk_90[5];
    UINT8 pm_id;                                 /* 95 */
    tBTA_PM_TIMER pm_timer[BTA_DM_NUM_PM_TIMER]; /* 98 */
    BD_ADDR pin_bd_addr;                         /* F8 */
    DEV_CLASS pin_dev_class;                     /* FE */
    BOOLEAN keep_acl;                            /* 101 */
} tBTA_DM_CB;
enum { BTA_DM_SEARCH_IDLE, BTA_DM_SEARCH_ACTIVE, BTA_DM_SEARCH_CANCELLING, BTA_DM_DISCOVER_ACTIVE };
typedef struct {
    tBTA_DM_SEARCH_CBACK *p_search_cback;  /* 00 */
    tBTM_INQ_INFO *p_btm_inq_info;         /* 04 */
    tBTA_SERVICE_MASK services;            /* 08 */
    tBTA_SERVICE_MASK services_to_search;  /* 0C */
    tBTA_SERVICE_MASK services_found;      /* 10 */
    tSDP_DISCOVERY_DB *p_sdp_db;           /* 14 */
    UINT16 state;                          /* 18 */
    BD_ADDR peer_bdaddr;                   /* 1A */
    char peer_name[BTA_DM_REMOTE_DEVICE_NAME_LENGTH]; /* 20 */
    TIMER_LIST_ENT search_timer;           /* 40 */
    TIMER_LIST_ENT rmt_name_timer;         /* 58 */
    UINT8 service_index;                   /* 70 */
    tBTA_DM_MSG *p_search_queue;           /* 74 */
    BOOLEAN wait_disc;                     /* 78 */
    BOOLEAN sdp_results;                   /* 79 */
} tBTA_DM_SEARCH_CB;
typedef struct { UINT8 count; struct { BD_ADDR peer_bdaddr; UINT8 id; UINT8 app_id; UINT8 state; } conn_srvc[5]; } tBTA_DM_CONNECTED_SRVCS;
#define BTA_DM_NUM_CONN_SRVS 5
typedef struct { DEV_CLASS dev_class; UINT16 policy_settings; UINT16 page_timeout; UINT16 link_timeout; } tBTA_DM_CFG;
typedef struct { UINT8 id; UINT8 app_id; UINT8 cfg; } tBTA_DM_RM;
typedef struct { UINT8 id; UINT8 app_id; UINT8 compress; } tBTA_DM_COMPRESS;
typedef struct { UINT8 id; UINT8 app_id; UINT8 spec_idx; } tBTA_DM_PM_CFG;
typedef struct { tBTA_DM_PM_ACTION power_mode; UINT16 timeout; } tBTA_DM_PM_ACTN;
#define BTA_DM_PM_NO_ACTION 0x00
#define BTA_DM_PM_PARK 0x01
#define BTA_DM_PM_SNIFF 0x02
#define BTA_DM_PM_ACTIVE 0x04
#define BTA_DM_PM_RETRY 0x08
#define BTA_DM_PM_NO_PREF 0x10
#define BTA_DM_PM_NUM_EVTS 9
typedef struct { UINT8 allow_mask; tBTA_DM_PM_ACTN actn_tbl[BTA_DM_PM_NUM_EVTS][2]; } tBTA_DM_PM_SPEC;
extern tBTA_DM_CB bta_dm_cb; extern tBTA_DM_SEARCH_CB bta_dm_search_cb;
extern const tBTA_DM_CFG bta_dm_cfg; extern tBTA_DM_RM *p_bta_dm_rm_cfg; extern tBTA_DM_COMPRESS *p_bta_dm_compress_cfg; extern tBTA_DM_PM_CFG *p_bta_dm_pm_cfg; extern tBTA_DM_PM_SPEC *p_bta_dm_pm_spec; extern tBTM_PM_PWR_MD *p_bta_dm_pm_md;
extern tBTA_DM_CONNECTED_SRVCS bta_dm_conn_srvcs; extern const UINT32 bta_service_id_to_btm_srv_id_lkup_tbl[BTA_MAX_SERVICE_ID];
BOOLEAN bta_dm_sm_execute(BT_HDR *p_msg); BOOLEAN bta_dm_search_sm_execute(BT_HDR *p_msg);
void bta_dm_enable(tBTA_DM_MSG *p_data);
void bta_dm_disable(tBTA_DM_MSG *p_data);
void bta_dm_set_dev_name(tBTA_DM_MSG *p_data);
void bta_dm_set_visibility(tBTA_DM_MSG *p_data);
void bta_dm_bond(tBTA_DM_MSG *p_data);
void bta_dm_pin_reply(tBTA_DM_MSG *p_data);
void bta_dm_auth_reply(tBTA_DM_MSG *p_data);
void bta_dm_signal_strength(tBTA_DM_MSG *p_data);
void bta_dm_acl_change(tBTA_DM_MSG *p_data);
void bta_dm_pm_btm_status(tBTA_DM_MSG *p_data);
void bta_dm_pm_timer(tBTA_DM_MSG *p_data);
void bta_dm_keep_acl(tBTA_DM_MSG *p_data);
void bta_dm_send_hci_reset(tBTA_DM_MSG *p_data);
void bta_dm_search_start(tBTA_DM_MSG *p_data);
void bta_dm_search_cancel(tBTA_DM_MSG *p_data);
void bta_dm_discover(tBTA_DM_MSG *p_data);
void bta_dm_inq_cmpl(tBTA_DM_MSG *p_data);
void bta_dm_rmt_name(tBTA_DM_MSG *p_data);
void bta_dm_sdp_result(tBTA_DM_MSG *p_data);
void bta_dm_search_cmpl(tBTA_DM_MSG *p_data);
void bta_dm_free_sdp_db(tBTA_DM_MSG *p_data);
void bta_dm_disc_result(tBTA_DM_MSG *p_data);
void bta_dm_search_result(tBTA_DM_MSG *p_data);
void bta_dm_queue_search(tBTA_DM_MSG *p_data);
void bta_dm_queue_disc(tBTA_DM_MSG *p_data);
void bta_dm_search_clear_queue(tBTA_DM_MSG *p_data);
void bta_dm_search_cancel_cmpl(tBTA_DM_MSG *p_data);
void bta_dm_search_cancel_notify(tBTA_DM_MSG *p_data);
void bta_dm_search_cancel_transac_cmpl(tBTA_DM_MSG *p_data);
void bta_dm_disc_rmt_name(tBTA_DM_MSG *p_data);
void bta_dm_cancel_rmt_name(tBTA_DM_MSG *p_data);
void bta_dm_init_pm(void); void bta_dm_disable_pm(void);

#endif
