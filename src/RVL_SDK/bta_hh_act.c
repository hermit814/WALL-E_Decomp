// bta_hh_act.c
// Functions are listed in the order of the original object.

#include "bt/bta_hh_api.h"

#define MAX_L2CAP_LINKS 4
#define MAX_L2CAP_CLIENTS 8
#define MAX_L2CAP_CHANNELS 10
#define L2CAP_MIN_MTU 48
#define L2CAP_DEFAULT_MTU 672
#define L2CAP_CMD_POOL_ID 2
#define L2CAP_CMD_POOL_BUFSIZE 660
#define L2CAP_CHNL_CONNECT_TOUT 60
#define L2CAP_CHNL_CONNECT_EXT_TOUT 120
#define L2CAP_CHNL_CFG_TIMEOUT 30
#define L2CAP_CHNL_DISCONNECT_TOUT 30
#define L2CAP_LINK_CONNECT_TOUT 60
#define L2CAP_LINK_CONNECT_TOUT_EXT 120
#define L2CAP_LINK_STARTUP_TOUT 60
#define L2CAP_LINK_DISCONNECT_TOUT 30
#define L2CAP_LINK_ROLE_SWITCH_TOUT 10
#define L2CAP_LINK_FLOW_CONTROL_TOUT 2
#define L2CAP_ECHO_RSP_TOUT 30
#define L2CAP_PRIORITY_NORMAL 0
#define L2CAP_PRIORITY_HIGH 1
#define L2CAP_CMD_REJECT 1
#define L2CAP_CMD_CONN_REQ 2
#define L2CAP_CMD_CONN_RSP 3
#define L2CAP_CMD_CONFIG_REQ 4
#define L2CAP_CMD_CONFIG_RSP 5
#define L2CAP_CMD_DISC_REQ 6
#define L2CAP_CMD_DISC_RSP 7
#define L2CAP_CMD_ECHO_REQ 8
#define L2CAP_CMD_ECHO_RSP 9
#define L2CAP_CMD_INFO_REQ 10
#define L2CAP_CMD_INFO_RSP 11
#define L2CAP_CMD_REJ_NOT_UNDERSTOOD 0
#define L2CAP_CMD_REJ_MTU_EXCEEDED 1
#define L2CAP_CMD_REJ_INVALID_CID 2
#define L2CAP_PKT_OVERHEAD 4
#define L2CAP_CMD_OVERHEAD 4
#define L2CAP_CFG_OPTION_OVERHEAD 2
#define L2CAP_CMD_REJECT_LEN 2
#define L2CAP_CONN_REQ_LEN 4
#define L2CAP_CONN_RSP_LEN 8
#define L2CAP_CONFIG_REQ_LEN 4
#define L2CAP_CONFIG_RSP_LEN 6
#define L2CAP_DISC_REQ_LEN 4
#define L2CAP_DISC_RSP_LEN 4
#define L2CAP_ECHO_REQ_LEN 0
#define L2CAP_ECHO_RSP_LEN 0
#define L2CAP_INFO_RSP_LEN 4
#define L2CAP_CFG_TYPE_MTU 1
#define L2CAP_CFG_TYPE_FLUSH_TOUT 2
#define L2CAP_CFG_TYPE_QOS 3
#define L2CAP_CFG_TYPE_FCR 4
#define L2CAP_CFG_MTU_OPTION_LEN 2
#define L2CAP_CFG_FLUSH_OPTION_LEN 2
#define L2CAP_CFG_QOS_OPTION_LEN 22
#define L2CAP_CFG_FCR_OPTION_LEN 9
#define L2CAP_SIGNALLING_CID 1
#define L2CAP_CONNECTIONLESS_CID 2
#define L2CAP_BASE_APPL_CID 0x0040
#define L2CAP_INFO_RESP_RESULT_NOT_SUPPORTED 1
#define L2CAP_PKT_START 2
#define L2CAP_PKT_CONTINUE 1
#define L2CAP_PKT_TYPE_SHIFT 12
#define L2CAP_SEND_CMD_OFFSET 0
#define HCI_DATA_PREAMBLE_SIZE 4
#define BEST_EFFORT 1
#define GUARANTEED 2
#define HCI_INVALID_HANDLE 0xFFFF
#define HCI_MAX_AUTO_FLUSH_TOUT 0x07FF
#define HCID_GET_HANDLE(u16) ((u16) & 0x0FFF)
#define HCID_GET_EVENT(u16) (((u16) >> 12) & 0x3)
#define HCI_ROLE_MASTER 0
#define HCI_ROLE_SLAVE 1
#define HCI_ERR_MAX_NUM_OF_CONNECTIONS 0x09
#define HCI_ERR_HOST_REJECT_SECURITY 0x0E
#define HCI_ERR_PEER_LOW_RESOURCES 0x14
#define HCI_ERR_PEER_POWER_OFF 0x15
#define HCI_ERR_AUTH_FAILURE 0x05
#define BT_1SEC_TIMEOUT 1
typedef enum { CST_CLOSED, CST_ORIG_W4_SEC_COMP, CST_TERM_W4_SEC_COMP, CST_W4_L2CAP_CONNECT_RSP, CST_W4_L2CA_CONNECT_RSP, CST_CONFIG, CST_OPEN, CST_W4_L2CAP_DISCONNECT_RSP, CST_W4_L2CA_DISCONNECT_RSP } tL2C_CHNL_STATE;
typedef enum { LST_DISCONNECTED, LST_CONNECT_HOLDING, LST_CONNECTING_WAIT_SWITCH, LST_CONNECTING, LST_CONNECTED, LST_DISCONNECTING } tL2C_LINK_STATE;
#define L2CEVT_LP_CONNECT_CFM 0
#define L2CEVT_LP_CONNECT_CFM_NEG 1
#define L2CEVT_LP_CONNECT_IND 2
#define L2CEVT_LP_DISCONNECT_IND 3
#define L2CEVT_LP_QOS_CFM 4
#define L2CEVT_LP_QOS_CFM_NEG 5
#define L2CEVT_LP_QOS_VIOLATION_IND 6
#define L2CEVT_SEC_COMP 7
#define L2CEVT_SEC_COMP_NEG 8
#define L2CEVT_L2CAP_CONNECT_REQ 10
#define L2CEVT_L2CAP_CONNECT_RSP 11
#define L2CEVT_L2CAP_CONNECT_RSP_PND 12
#define L2CEVT_L2CAP_CONNECT_RSP_NEG 13
#define L2CEVT_L2CAP_CONFIG_REQ 14
#define L2CEVT_L2CAP_CONFIG_RSP 15
#define L2CEVT_L2CAP_CONFIG_RSP_NEG 16
#define L2CEVT_L2CAP_DISCONNECT_REQ 17
#define L2CEVT_L2CAP_DISCONNECT_RSP 18
#define L2CEVT_L2CAP_DATA 19
#define L2CEVT_L2CA_CONNECT_REQ 20
#define L2CEVT_L2CA_CONNECT_RSP 21
#define L2CEVT_L2CA_CONNECT_RSP_NEG 22
#define L2CEVT_L2CA_CONFIG_REQ 23
#define L2CEVT_L2CA_CONFIG_RSP 24
#define L2CEVT_L2CA_CONFIG_RSP_NEG 25
#define L2CEVT_L2CA_DISCONNECT_REQ 26
#define L2CEVT_L2CA_DISCONNECT_RSP 27
#define L2CEVT_L2CA_DATA_READ 28
#define L2CEVT_L2CA_DATA_WRITE 29
#define L2CEVT_TIMEOUT 30
#define IB_CFG_DONE 0x01
#define OB_CFG_DONE 0x02
struct t_l2c_linkcb;
typedef struct { BOOLEAN in_use; UINT16 psm; tL2CAP_APPL_INFO api; } tL2C_RCB;
typedef struct t_l2c_ccb {
    BOOLEAN in_use;
    tL2C_CHNL_STATE chnl_state;         /* 04 */
    struct t_l2c_ccb *p_next_ccb;       /* 08 */
    struct t_l2c_ccb *p_prev_ccb;       /* 0C */
    struct t_l2c_linkcb *p_lcb;         /* 10 */
    UINT16 local_cid;                   /* 14 */
    UINT16 remote_cid;                  /* 16 */
    TIMER_LIST_ENT timer_entry;         /* 18 */
    tL2C_RCB *p_rcb;                    /* 30 */
    UINT8 config_done;                  /* 34 */
    UINT8 local_id;                     /* 35 */
    UINT8 remote_id;                    /* 36 */
    BOOLEAN b37;                        /* 37 */
    UINT16 our_mtu;                     /* 38 */
    UINT16 peer_mtu;                    /* 3A */
    UINT16 our_flush_to;                /* 3C */
    UINT16 pad3E;
    FLOW_SPEC peer_qos;                 /* 40 */
    FLOW_SPEC our_qos;                  /* 58 */
    BUFFER_Q xmit_hold_q;               /* 70 */
} tL2C_CCB;
typedef struct t_l2c_linkcb {
    BOOLEAN in_use;
    tL2C_LINK_STATE link_state;         /* 04 */
    tL2C_CCB *p_first_ccb;              /* 08 */
    tL2C_CCB *p_last_ccb;               /* 0C */
    TIMER_LIST_ENT timer_entry;         /* 10 */
    UINT16 handle;                      /* 28 */
    BD_ADDR remote_bd_addr;             /* 2A */
    UINT8 link_role;                    /* 30 */
    UINT8 id;                           /* 31 */
    UINT16 link_flush_tout;             /* 32 */
    UINT16 link_xmit_quota;             /* 34 */
    UINT16 link_xmit_window;            /* 36 */
    UINT16 sent_not_acked;              /* 38 */
    UINT16 cong_start;                  /* 3A */
    UINT16 cong_end;                    /* 3C */
    UINT16 cong_discard;                /* 3E */
    BOOLEAN partial_segment_being_sent; /* 40 */
    BOOLEAN is_congested;               /* 41 */
    BUFFER_Q link_xmit_data_q;          /* 44 */
    BT_HDR *p_hcit_rcv_acl;             /* 50 */
    tL2CA_ECHO_RSP_CB *p_echo_rsp_cb;   /* 54 */
    UINT16 idle_timeout;                /* 58 */
    UINT8 acl_priority;                 /* 5A */
} tL2C_LCB;
typedef struct {
    UINT8 l2cap_trace_level;
    UINT8 desire_role;                  /* 01 */
    UINT16 num_lm_acl_bufs;             /* 02 */
    UINT16 controller_xmit_window;      /* 04 */
    tL2C_LCB lcb_pool[MAX_L2CAP_LINKS];       /* 008 */
    tL2C_CCB ccb_pool[MAX_L2CAP_CHANNELS];    /* 178 */
    tL2C_RCB rcb_pool[MAX_L2CAP_CLIENTS];     /* 650 */
    tL2C_CCB *p_free_ccb_first;         /* 7B0 */
    tL2C_CCB *p_free_ccb_last;          /* 7B4 */
    UINT16 num_links_active;            /* 7B8 */
    UINT16 idle_timeout;                /* 7BA */
    tL2C_LCB *p_cur_hcit_lcb;           /* 7BC */
    BUFFER_Q rcv_hold_q;                /* 7C0 */
    TIMER_LIST_ENT rcv_hold_tle;        /* 7CC */
    UINT32 xx7E4;
} tL2C_CB;
typedef struct { BD_ADDR bd_addr; UINT8 status; UINT16 psm; UINT16 l2cap_result; UINT16 l2cap_status; UINT16 remote_cid; } tL2C_CONN_INFO;
extern tL2C_CB l2cb;
void l2c_init(void);
void l2c_process_timeout(TIMER_LIST_ENT *p_tle);
void l2c_rcv_acl_data(BT_HDR *p_msg);
void l2c_process_held_packets(BOOLEAN timed_out);
tL2C_LCB *l2cu_allocate_lcb(BD_ADDR p_bd_addr);
void l2cu_release_lcb(tL2C_LCB *p_lcb);
tL2C_LCB *l2cu_find_lcb_by_bd_addr(BD_ADDR p_bd_addr);
tL2C_LCB *l2cu_find_lcb_by_handle(UINT16 handle);
UINT8 l2cu_get_conn_role(tL2C_LCB *p_lcb);
tL2C_CCB *l2cu_allocate_ccb(tL2C_LCB *p_lcb);
void l2cu_release_ccb(tL2C_CCB *p_ccb);
tL2C_CCB *l2cu_find_ccb_by_cid(tL2C_LCB *p_lcb, UINT16 local_cid);
tL2C_RCB *l2cu_allocate_rcb(UINT16 psm);
void l2cu_release_rcb(tL2C_RCB *p_rcb);
tL2C_RCB *l2cu_find_rcb_by_psm(UINT16 psm);
BT_HDR *l2cu_build_header(UINT16 handle, UINT16 len, UINT8 cmd, UINT8 id);
void l2cu_send_peer_cmd_reject(tL2C_LCB *p_lcb, UINT16 reason, UINT8 rem_id, UINT16 p1, UINT16 p2);
void l2cu_send_peer_connect_req(tL2C_CCB *p_ccb);
void l2cu_send_peer_connect_rsp(tL2C_CCB *p_ccb, UINT16 result, UINT16 status);
void l2cu_reject_connection(tL2C_LCB *p_lcb, UINT16 remote_cid, UINT8 rem_id, UINT16 result);
void l2cu_send_peer_config_req(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg);
void l2cu_send_peer_config_rsp(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg);
void l2cu_send_peer_config_rej(tL2C_CCB *p_ccb, UINT8 *p_data, UINT16 data_len, UINT16 rej_len);
void l2cu_send_peer_disc_req(tL2C_CCB *p_ccb);
void l2cu_send_peer_disc_rsp(tL2C_LCB *p_lcb, UINT8 remote_id, UINT16 local_cid, UINT16 remote_cid);
void l2cu_send_peer_echo_req(tL2C_LCB *p_lcb, UINT8 *p_data, UINT16 data_len);
void l2cu_send_peer_echo_rsp(tL2C_LCB *p_lcb, UINT8 id, UINT8 *p_data, UINT16 data_len);
void l2cu_send_peer_info_rsp(tL2C_LCB *p_lcb, UINT8 id, UINT16 info_type);
BOOLEAN l2cu_process_peer_cfg_req(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg);
void l2cu_process_peer_cfg_rsp(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg);
void l2cu_process_our_cfg_req(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg);
void l2cu_process_our_cfg_rsp(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg);
void l2cu_device_reset(void);
BOOLEAN l2cu_create_conn(tL2C_LCB *p_lcb);
BOOLEAN l2cu_create_conn_after_switch(tL2C_LCB *p_lcb);
tL2C_LCB *l2cu_find_lcb_by_state(tL2C_LINK_STATE state);
BOOLEAN l2cu_lcb_disconnecting(void);
void l2c_link_hci_conn_req(BD_ADDR bd_addr);
BOOLEAN l2c_link_hci_conn_comp(UINT8 status, UINT16 handle, BD_ADDR p_bda);
BOOLEAN l2c_link_hci_disc_comp(UINT16 handle, UINT8 reason);
BOOLEAN l2c_link_hci_qos_violation(UINT16 handle);
void l2c_link_timeout(tL2C_LCB *p_lcb);
void l2c_link_check_send_pkts(tL2C_LCB *p_lcb, tL2C_CCB *p_ccb, BT_HDR *p_buf);
void l2c_link_adjust_allocation(void);
void l2c_link_process_num_completed_pkts(UINT8 *p);
void l2c_link_processs_num_bufs(UINT16 num_lm_acl_bufs);
void l2c_link_role_changed(BD_ADDR bd_addr, UINT8 new_role);
void l2c_link_role_change_failed(void);
void l2c_link_sec_comp(BD_ADDR p_bda, void *p_ref_data, UINT8 status);
void l2c_link_segments_xmitted(BT_HDR *p_msg);
void l2c_pin_code_request(BD_ADDR bd_addr);
void l2c_csm_execute(tL2C_CCB *p_ccb, UINT16 event, void *p_data);
#define BTA_HH_ENABLE_EVT 0
#define BTA_HH_DISABLE_EVT 1
#define BTA_HH_OPEN_EVT 2
#define BTA_HH_CLOSE_EVT 3
#define BTA_HH_GET_RPT_EVT 4
#define BTA_HH_SET_RPT_EVT 5
#define BTA_HH_GET_PROTO_EVT 6
#define BTA_HH_SET_PROTO_EVT 7
#define BTA_HH_GET_IDLE_EVT 8
#define BTA_HH_SET_IDLE_EVT 9
#define BTA_HH_GET_DSCP_EVT 10
#define BTA_HH_ADD_DEV_EVT 11
#define BTA_HH_RMV_DEV_EVT 12
#define BTA_HH_VC_UNPLUG_EVT 13
#define BTA_HH_GET_ACL_Q_EVT 15
typedef UINT16 tBTA_HH_EVT;
#define BTA_ID_HID_HOST 23
#define BTA_HH_INVALID_HANDLE 0xff
#define BTA_HH_MAX_KNOWN 16
#define BTA_HH_MAX_DEVICE 16
#define BTA_HH_IDX_INVALID 16
enum { BTA_HH_OK, BTA_HH_HS_HID_NOT_READY, BTA_HH_HS_INVALID_RPT_ID, BTA_HH_HS_TRANS_NOT_SPT, BTA_HH_HS_INVALID_PARAM, BTA_HH_HS_ERROR, BTA_HH_ERR, BTA_HH_ERR_SDP, BTA_HH_ERR_PROTO, BTA_HH_ERR_DB_FULL, BTA_HH_ERR_TOD_UNSPT, BTA_HH_ERR_NO_RES, BTA_HH_ERR_AUTH_FAILED, BTA_HH_ERR_HDL };
typedef UINT8 tBTA_HH_STATUS;
#define HID_ERR_INVALID 0xFF
#define BTA_HH_PROTO_RPT_MODE 0
#define BTA_HH_PROTO_BOOT_MODE 1
typedef UINT8 tBTA_HH_PROTO_MODE;
#define BTA_HH_CTRL_SUSPEND 3
#define BTA_HH_CTRL_EXIT_SUSPEND 4
#define BTA_HH_CTRL_VIRTUAL_CABLE_UNPLUG 5
#define BTA_HH_RPTT_OUTPUT 2
enum { BTA_HH_API_OPEN_EVT = 0x1700, BTA_HH_API_CLOSE_EVT, BTA_HH_INT_OPEN_EVT, BTA_HH_INT_CLOSE_EVT, BTA_HH_INT_DATA_EVT, BTA_HH_INT_CTRL_DATA, BTA_HH_INT_HANDSK_EVT, BTA_HH_SDP_CMPL_EVT, BTA_HH_API_WRITE_DEV_EVT, BTA_HH_API_GET_DSCP_EVT, BTA_HH_API_MAINT_DEV_EVT, BTA_HH_OPEN_CMPL_EVT, BTA_HH_API_ENABLE_EVT, BTA_HH_API_DISABLE_EVT, BTA_HH_API_GET_ACL_Q_EVT, BTA_HH_DISC_CMPL_EVT };
#define BTA_HH_INVALID_EVT (BTA_HH_DISC_CMPL_EVT + 1)
typedef int tBTA_HH_INT_EVT;
enum { BTA_HH_NULL_ST, BTA_HH_IDLE_ST, BTA_HH_W4_CONN_ST, BTA_HH_CONN_ST, BTA_HH_INVALID_ST };
typedef UINT8 tBTA_HH_STATE;
typedef tHID_DEV_DSCP_INFO tBTA_HH_DEV_DESCR;
typedef struct { tBTA_HH_STATUS status; UINT8 handle; } tBTA_HH_CBDATA;
typedef struct { BD_ADDR bda; tBTA_HH_STATUS status; UINT8 handle; } tBTA_HH_CONN;
typedef tBTA_HH_CONN tBTA_HH_DEV_INFO;
typedef struct { tBTA_HH_STATUS status; UINT8 handle; union { BT_HDR rpt_data; tBTA_HH_PROTO_MODE proto_mode; UINT8 idle_rate; } rsp_data; } tBTA_HH_HSDATA;
typedef struct { UINT16 xmit_window; UINT16 num_acl_bufs; UINT16 num_links; struct { UINT8 handle; UINT16 num_queue; UINT16 num_sent; } dev[4]; } tBTA_HH_ACL_QUEUE_INFO;
typedef union { tBTA_HH_STATUS status; tBTA_HH_CBDATA dev_status; tBTA_HH_CONN conn; tBTA_HH_DEV_INFO dev_info; tBTA_HH_HSDATA hs_data; tBTA_HH_DEV_DESCR dscp_info; tBTA_HH_ACL_QUEUE_INFO acl_info; } tBTA_HH;
typedef void (tBTA_HH_CBACK)(tBTA_HH_EVT event, tBTA_HH *p_data);
typedef struct { BT_HDR hdr; UINT8 sec_mask; UINT8 service_name[36]; tBTA_HH_CBACK *p_cback; } tBTA_HH_API_ENABLE;
typedef struct { BT_HDR hdr; BD_ADDR bd_addr; UINT8 sec_mask; tBTA_HH_PROTO_MODE mode; } tBTA_HH_API_CONN;
typedef struct { BT_HDR hdr; UINT32 data; BT_HDR *p_data; } tBTA_HH_CBACK_DATA;
typedef struct { BT_HDR hdr; UINT8 t_type; UINT8 param; UINT8 rpt_id; UINT16 data; BT_HDR *p_data; } tBTA_HH_CMD_DATA;
typedef struct { BT_HDR hdr; BD_ADDR bda; UINT16 attr_mask; UINT16 sub_event; UINT8 sub_class; UINT8 app_id; tBTA_HH_DEV_DESCR dscp_info; } tBTA_HH_MAINT_DEV;
typedef union { BT_HDR hdr; tBTA_HH_API_ENABLE api_enable; tBTA_HH_API_CONN api_conn; tBTA_HH_CMD_DATA api_sndcmd; tBTA_HH_CBACK_DATA hid_cback; tBTA_HH_STATUS status; tBTA_HH_MAINT_DEV api_maintdev; } tBTA_HH_DATA;
typedef struct {
    tBTA_HH_DEV_DESCR dscp_info; /* 00 */
    BD_ADDR addr;                /* 08 */
    UINT16 attr_mask;            /* 0E */
    UINT16 w4_evt;               /* 10 */
    UINT8 index;                 /* 12 */
    UINT8 sub_class;             /* 13 */
    UINT8 sec_mask;              /* 14 */
    UINT8 app_id;                /* 15 */
    UINT8 hid_handle;            /* 16 */
    BOOLEAN vp;                  /* 17 */
    BOOLEAN in_use;              /* 18 */
    BOOLEAN incoming_conn;       /* 19 */
    BOOLEAN opened;              /* 1A */
    tBTA_HH_PROTO_MODE mode;     /* 1B */
    tBTA_HH_STATE state;         /* 1C */
} tBTA_HH_DEV_CB;
#define BTA_HH_MAX_RPT_LEN 7
typedef struct { BOOLEAN mod_key[4]; BOOLEAN num_lock; BOOLEAN caps_lock; UINT8 last_report[BTA_HH_MAX_RPT_LEN]; } tBTA_HH_KB_CB;
typedef struct {
    tBTA_HH_KB_CB kb_cb;                    /* 000 */
    tBTA_HH_DEV_CB kdev[BTA_HH_MAX_DEVICE]; /* 010 */
    tBTA_HH_DEV_CB *p_cur;                  /* 210 */
    UINT8 cb_index[BTA_HH_MAX_KNOWN];       /* 214 */
    tBTA_HH_CBACK *p_cback;                 /* 224 */
    tSDP_DISCOVERY_DB *p_disc_db;           /* 228 */
    UINT8 trace_level;                      /* 22C */
    UINT8 cnt_num;                          /* 22D */
    BOOLEAN w4_disable;                     /* 22E */
} tBTA_HH_CB;
typedef struct { UINT8 tod; UINT8 app_id; } tBTA_HH_SPT_TOD;
typedef struct { UINT8 max_devt_spt; tBTA_HH_SPT_TOD *p_devt_list; UINT16 sdp_db_size; } tBTA_HH_CFG;
extern tBTA_HH_CB bta_hh_cb;
extern tBTA_HH_CFG *p_bta_hh_cfg;
void bta_hh_api_enable(tBTA_HH_DATA *p_data);
void bta_hh_api_disable(void);
void bta_hh_disc_cmpl(void);
void bta_hh_get_acl_q_info(void);
void bta_hh_api_disc_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
void bta_hh_open_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
void bta_hh_close_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
void bta_hh_data_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
void bta_hh_ctrl_dat_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
void bta_hh_handsk_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
void bta_hh_start_sdp(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
void bta_hh_sdp_cmpl(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
void bta_hh_write_dev_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
void bta_hh_get_dscp_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
void bta_hh_maint_dev_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
void bta_hh_open_cmpl_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
BOOLEAN bta_hh_hdl_event(BT_HDR *p_msg);
void bta_hh_sm_execute(tBTA_HH_DEV_CB *p_cb, UINT16 event, tBTA_HH_DATA *p_data);
char *bta_hh_evt_code(tBTA_HH_INT_EVT evt_code);
UINT8 bta_hh_find_cb(BD_ADDR bda);
void bta_hh_clean_up_kdev(tBTA_HH_DEV_CB *p_cb);
void bta_hh_add_device_to_list(tBTA_HH_DEV_CB *p_cb, UINT8 handle, UINT16 attr_mask, tHID_DEV_DSCP_INFO *p_dscp_info, UINT8 sub_class, UINT8 app_id);
BOOLEAN bta_hh_tod_spt(tBTA_HH_DEV_CB *p_cb, UINT8 sub_class);
void bta_hh_trace_dev_db(void);
void utl_freebuf(void **p);
void *GKI_getbuf(UINT16 size);
void BTA_HhDisable(void);
void HID_HostInit(void);
tHID_STATUS HID_HostSetSecurityLevel(char serv_name[], UINT8 sec_lvl);
tHID_STATUS HID_HostRegister(tHID_HOST_DEV_CALLBACK *dev_cback);
tHID_STATUS HID_HostDeregister(void);
tHID_STATUS HID_HostAddDev(BD_ADDR addr, UINT16 attr_mask, UINT8 *handle);
tHID_STATUS HID_HostRemoveDev(UINT8 dev_handle);
tHID_STATUS HID_HostOpenDev(UINT8 dev_handle);
tHID_STATUS HID_HostWriteDev(UINT8 dev_handle, UINT8 t_type, UINT8 param, UINT16 data, UINT8 report_id, BT_HDR *pbuf);
tHID_STATUS HID_HostGetSDPRecord(BD_ADDR addr, tSDP_DISCOVERY_DB *p_db, UINT32 db_len, tHID_HOST_SDP_CALLBACK *sdp_cback);
void bta_hh_co_open(UINT8 dev_handle, UINT8 sub_class, UINT16 attr_mask, UINT8 app_id);
void bta_hh_co_close(UINT8 dev_handle, UINT8 app_id);
void bta_hh_co_data(UINT8 dev_handle, UINT8 *p_rpt, UINT16 len, tBTA_HH_PROTO_MODE mode, UINT8 sub_class, UINT8 app_id);
static void bta_hh_cback(UINT8 dev_handle, UINT8 event, UINT32 data, BT_HDR *pdata);
static tBTA_HH_STATUS bta_hh_get_trans_status(UINT32 result);
static char *bta_hh_get_w4_event(UINT16 event);
static char *bta_hh_hid_event_name(UINT16 event);
tL2C_CCB *l2cu_find_ccb_by_cid(tL2C_LCB *p_lcb, UINT16 local_cid);

// 0x802D339C, size 0x174
void bta_hh_api_enable(tBTA_HH_DATA *p_data) {
    tBTA_HH_STATUS status = BTA_HH_ERR;
    UINT8 xx;

    /* initialize BTE HID */
    HID_HostInit();

    memset(&bta_hh_cb, 0, sizeof(tBTA_HH_CB));

    HID_HostSetSecurityLevel("", p_data->api_enable.sec_mask);

    /* Register with L2CAP */
    if (HID_HostRegister(bta_hh_cback) == HID_SUCCESS) {
        /* store parameters */
        bta_hh_cb.p_cback = p_data->api_enable.p_cback;

        status = BTA_HH_OK;
        /* initialize device CB */
        for (xx = 0; xx < BTA_HH_MAX_DEVICE; xx++) {
            bta_hh_cb.kdev[xx].state = BTA_HH_IDLE_ST;
            bta_hh_cb.kdev[xx].hid_handle = BTA_HH_INVALID_HANDLE;
            bta_hh_cb.kdev[xx].index = xx;
            /* initialize control block map */
            bta_hh_cb.cb_index[xx] = BTA_HH_IDX_INVALID;
        }
    }

    /* signal BTA call back event */
    (*bta_hh_cb.p_cback)(BTA_HH_ENABLE_EVT, (tBTA_HH *)&status);
}

// 0x802D3510, size 0x104
void bta_hh_api_disable(void) {
    UINT8 xx;

    /* service is not enabled */
    if (bta_hh_cb.p_cback == NULL) return;

    /* no live connection, signal DISC_CMPL_EVT directly */
    if (!bta_hh_cb.cnt_num) {
        bta_hh_disc_cmpl();
    } else /* otherwise, disconnect all live connections */
    {
        bta_hh_cb.w4_disable = TRUE;

        for (xx = 0; xx < BTA_HH_MAX_DEVICE; xx++) {
            /* send API_CLOSE event to every connected device */
            if (bta_hh_cb.kdev[xx].state == BTA_HH_CONN_ST) {
                /* disconnect all connected devices */
                bta_hh_sm_execute(&bta_hh_cb.kdev[xx], BTA_HH_API_CLOSE_EVT, NULL);
            }
        }
    }

    return;
}

// 0x802D3614, size 0xA4
void bta_hh_disc_cmpl(void) {
    tBTA_HH_STATUS status = BTA_HH_OK;
    UINT8 xx;

    /* Deregister with lower layer */
    if (HID_HostDeregister() != HID_SUCCESS) status = BTA_HH_ERR;

    /* free buffer in CB holding report descriptors */
    for (xx = 0; xx < BTA_HH_MAX_DEVICE; xx++) {
        utl_freebuf((void **)&bta_hh_cb.kdev[xx].dscp_info.dsc_list);
    }
    utl_freebuf((void **)&bta_hh_cb.p_disc_db);

    (*bta_hh_cb.p_cback)(BTA_HH_DISABLE_EVT, (tBTA_HH *)&status);
    /* all connections are down, no waiting for diconnect */
    memset(&bta_hh_cb, 0, sizeof(tBTA_HH_CB));
}

// 0x802D36B8, size 0x134
static void bta_hh_sdp_cback(UINT16 result, UINT16 attr_mask, tHID_DEV_SDP_INFO *sdp_rec) {
    tBTA_HH_DEV_CB *p_cb = bta_hh_cb.p_cur;
    UINT8 hdl;
    tHID_STATUS status = HID_ERR_SDP_BUSY;

    if (result == SDP_SUCCESS) {
        /* security is required for the connection, add attr_mask bit*/
        if (p_cb->sec_mask) attr_mask |= HID_SEC_REQUIRED;

        APPL_TRACE_EVENT3("bta_hh_sdp_cback: p_cb: %d result 0x%02x, \
                            attr_mask 0x%02x", (UINT32)p_cb, result, attr_mask);

        /* check to see type of device is supported , and should not been added before */
        if (bta_hh_tod_spt(p_cb, sdp_rec->sub_class)) {
            /* if not added before */
            if (p_cb->hid_handle == BTA_HH_INVALID_HANDLE) {
                /*  add device/update attr_mask information */
                if ((status = HID_HostAddDev(p_cb->addr, attr_mask, &hdl)) == HID_SUCCESS) {
                    /* update cb_index[] map */
                    bta_hh_cb.cb_index[hdl] = p_cb->index;

                    bta_hh_add_device_to_list(p_cb, hdl, attr_mask, &sdp_rec->dscp_info, sdp_rec->sub_class, p_cb->app_id);
                } else {
                    p_cb->app_id = 0;
                }
            }
        } else /* type of device is not supported */
            status = HID_ERR_INVALID;
    }

    /* free disc_db when SDP is completed */
    utl_freebuf((void **)&bta_hh_cb.p_disc_db);

    /* send SDP_CMPL_EVT into state machine */
    bta_hh_sm_execute(p_cb, BTA_HH_SDP_CMPL_EVT, (tBTA_HH_DATA *)&status);

    return;
}

// 0x802D37EC, size 0x194
void bta_hh_start_sdp(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    tHID_STATUS status = HID_ERR_SDP_BUSY;
    UINT8 hdl;

    p_cb->sec_mask = p_data->api_conn.sec_mask;
    p_cb->mode = p_data->api_conn.mode;

    /* if previously virtually cabled device, skip SDP */
    if (p_cb->app_id) {
        status = HID_SUCCESS;
        APPL_TRACE_DEBUG0("bta_hh_start_sdp:: skip SDP for known devices");
        if (p_cb->hid_handle == BTA_HH_INVALID_HANDLE) {
            if ((status = HID_HostAddDev(p_cb->addr, p_cb->attr_mask, &hdl)) == HID_SUCCESS) {
                /* update device CB with newly register device handle */
                bta_hh_add_device_to_list(p_cb, hdl, p_cb->attr_mask, NULL, p_cb->sub_class, p_cb->app_id);
                /* update cb_index[] map */
                bta_hh_cb.cb_index[hdl] = p_cb->index;
            }
        }
        bta_hh_sm_execute(p_cb, BTA_HH_SDP_CMPL_EVT, (tBTA_HH_DATA *)&status);

        return;
    }
    /* GetSDPRecord. at one time only one SDP precedure can be active */
    else if (!bta_hh_cb.p_disc_db) {
        bta_hh_cb.p_disc_db = (tSDP_DISCOVERY_DB *)GKI_getbuf(p_bta_hh_cfg->sdp_db_size);
        bta_hh_cb.p_cur = p_cb;

        if ((status = HID_HostGetSDPRecord(p_data->api_conn.bd_addr, bta_hh_cb.p_disc_db, p_bta_hh_cfg->sdp_db_size, bta_hh_sdp_cback)) != HID_SUCCESS) {
            APPL_TRACE_DEBUG1("bta_hh_start_sdp:  HID_HostGetSDPRecord failed: \
                Status 0x%2X", status);
            status = BTA_HH_ERR_SDP;
            utl_freebuf((void **)&bta_hh_cb.p_disc_db);
        }
    }

    if (status != HID_SUCCESS) bta_hh_sm_execute(p_cb, BTA_HH_SDP_CMPL_EVT, (tBTA_HH_DATA *)&status);

    return;
}

// 0x802D3980, size 0x168
void bta_hh_sdp_cmpl(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    tBTA_HH_CONN conn_dat;
    tHID_STATUS status;

    APPL_TRACE_DEBUG1("bta_hh_sdp_cmpl:  status 0x%2X", p_data->status);

    /* initialize call back data */
    memset((void *)&conn_dat, 0, sizeof(tBTA_HH_CONN));
    conn_dat.handle = p_cb->hid_handle;
    bdcpy(conn_dat.bda, p_cb->addr);

    /* if SDP compl success */
    if ((status = p_data->status) == HID_SUCCESS) {
        /* not incoming connection doing SDP, initiate a HID connection */
        if (!p_cb->incoming_conn) {
            /* set security level */
            HID_HostSetSecurityLevel("", p_cb->sec_mask);

            /* open HID connection */
            if ((status = HID_HostOpenDev(p_cb->hid_handle)) != HID_SUCCESS) {
                APPL_TRACE_DEBUG1("bta_hh_sdp_cmpl:  HID_HostOpenDev failed: \
                    Status 0x%2X", status);
                /* open fail, remove device from management device list */
                HID_HostRemoveDev(p_cb->hid_handle);
            }
        } else /* incoming connection SDP finish */
        {
            bta_hh_sm_execute(p_cb, BTA_HH_OPEN_CMPL_EVT, NULL);
        }
    }

    if (status != HID_SUCCESS) {
        if (p_data->status == HID_ERR_INVALID) conn_dat.status = BTA_HH_ERR_TOD_UNSPT;
        else conn_dat.status = BTA_HH_ERR_SDP;
        (*bta_hh_cb.p_cback)(BTA_HH_OPEN_EVT, (tBTA_HH *)&conn_dat);

        /* move state machine W4_CONN ->IDLE */
        bta_hh_sm_execute(p_cb, BTA_HH_API_CLOSE_EVT, NULL);

        /* if this is an outgoing connection to an unknown device, clean up cb */
        if (p_cb->app_id == 0 && !p_cb->incoming_conn) {
            /* clean up device control block */
            bta_hh_clean_up_kdev(p_cb);
        }
        bta_hh_trace_dev_db();
    }
    return;
}

// 0x802D3AE8, size 0x68
void bta_hh_api_disc_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    tBTA_HH_CBDATA disc_dat;

    /* found an active connection */
    disc_dat.handle = p_data ? (UINT8)p_data->hdr.layer_specific : p_cb->hid_handle;
    disc_dat.status = BTA_HH_ERR;

    if (HID_HostCloseDev(disc_dat.handle) != HID_SUCCESS) (*bta_hh_cb.p_cback)(BTA_HH_CLOSE_EVT, (tBTA_HH *)&disc_dat);

    return;
}

// 0x802D3B50, size 0x128
void bta_hh_open_cmpl_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    tBTA_HH_CONN conn;
    UINT8 dev_handle = p_data ? (UINT8)p_data->hid_cback.hdr.layer_specific : p_cb->hid_handle;

    memset((void *)&conn, 0, sizeof(tBTA_HH_CONN));
    conn.handle = dev_handle;
    bdcpy(conn.bda, p_cb->addr);

    /* increase connection number */
    bta_hh_cb.cnt_num++;

    /* initialize device driver */
    bta_hh_co_open(p_cb->hid_handle, p_cb->sub_class, p_cb->attr_mask, p_cb->app_id);

    /* inform role manager */
    bta_sys_conn_open(BTA_ID_HID_HOST, p_cb->app_id, p_cb->addr);

    /* set protocol mode when not default report mode */
    if (p_cb->mode != BTA_HH_PROTO_RPT_MODE) {
        if ((conn.status = HID_HostWriteDev(dev_handle, HID_TRANS_SET_PROTOCOL, p_cb->mode, 0, 0, NULL)) != HID_SUCCESS) {
            /* HID connection is up, while SET_PROTO fail */
            conn.status = BTA_HH_ERR_PROTO;
            (*bta_hh_cb.p_cback)(BTA_HH_OPEN_EVT, (tBTA_HH *)&conn);
        } else {
            p_cb->w4_evt = BTA_HH_OPEN_EVT;
        }
    } else {
        p_cb->opened = TRUE;
        (*bta_hh_cb.p_cback)(BTA_HH_OPEN_EVT, (tBTA_HH *)&conn);
    }
    p_cb->incoming_conn = FALSE;
}

// 0x802D3C78, size 0xB8
void bta_hh_open_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    tBTA_HH_API_CONN conn_data;

    UINT8 dev_handle = p_data ? (UINT8)p_data->hid_cback.hdr.layer_specific : p_cb->hid_handle;

    APPL_TRACE_EVENT1("bta_hh_open_act:  Device[%d] connected", dev_handle);

    /* SDP has been done */
    if (p_cb->app_id != 0) {
        bta_hh_sm_execute(p_cb, BTA_HH_OPEN_CMPL_EVT, p_data);
    } else
    /*  app_id == 0 indicates an incoming conenction request arrives without SDP
     *  performed, do it first
     */
    {
        p_cb->incoming_conn = TRUE;

        memset(&conn_data, 0, sizeof(tBTA_HH_API_CONN));
        bdcpy(conn_data.bd_addr, p_cb->addr);
        bta_hh_start_sdp(p_cb, (tBTA_HH_DATA *)&conn_data);
    }

    return;
}

// 0x802D3D30, size 0x58
void bta_hh_data_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    BT_HDR *pdata = p_data->hid_cback.p_data;
    UINT8 *p_rpt = (UINT8 *)(pdata + 1) + pdata->offset;

    bta_hh_co_data((UINT8)p_data->hid_cback.hdr.layer_specific, p_rpt, pdata->len, p_cb->mode, p_cb->sub_class, p_cb->app_id);

    utl_freebuf((void **)&pdata);
}

// 0x802D3D88, size 0x268
void bta_hh_handsk_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    tBTA_HH_CBDATA cback_data;
    tBTA_HH_CONN conn;
    tBTA_HH_HSDATA hs_data;

    APPL_TRACE_DEBUG2("HANDSHAKE received for: event = %s data= %d", (UINT32)bta_hh_get_w4_event(p_cb->w4_evt), p_data->hid_cback.data);

    switch (p_cb->w4_evt) {
    /* GET_ transsaction, handshake indicate unsupported request */
    case BTA_HH_GET_PROTO_EVT:
    case BTA_HH_GET_RPT_EVT:
    case BTA_HH_GET_IDLE_EVT:
        memset(&hs_data, 0, sizeof(tBTA_HH_HSDATA));
        hs_data.handle = p_cb->hid_handle;
        hs_data.status = bta_hh_get_trans_status(p_data->hid_cback.data);
        (*bta_hh_cb.p_cback)(p_cb->w4_evt, (tBTA_HH *)&hs_data);
        p_cb->w4_evt = 0;
        break;

    /* acknoledgement from HID device for SET_ transaction */
    case BTA_HH_SET_RPT_EVT:
    case BTA_HH_SET_PROTO_EVT:
    case BTA_HH_SET_IDLE_EVT:
        cback_data.handle = p_cb->hid_handle;
        cback_data.status = bta_hh_get_trans_status(p_data->hid_cback.data);
        (*bta_hh_cb.p_cback)(p_cb->w4_evt, (tBTA_HH *)&cback_data);
        p_cb->w4_evt = 0;
        break;

    /* SET_PROTOCOL when open connection */
    case BTA_HH_OPEN_EVT:
        conn.status = p_data->hid_cback.data ? BTA_HH_ERR_PROTO : BTA_HH_OK;
        conn.handle = p_cb->hid_handle;
        bdcpy(conn.bda, p_cb->addr);
        (*bta_hh_cb.p_cback)(p_cb->w4_evt, (tBTA_HH *)&conn);
        bta_hh_trace_dev_db();
        p_cb->w4_evt = 0;
        if (conn.status == BTA_HH_OK) p_cb->opened = TRUE;
        break;

    default:
        /* unknow transaction handshake response */
        APPL_TRACE_DEBUG0("unknown transaction type");
        break;
    }

    /* transaction achknoledgement received, inform PM for mode change */
    bta_sys_idle(BTA_ID_HID_HOST, p_cb->app_id, p_cb->addr);
    return;
}

// 0x802D3FF0, size 0x1F8
void bta_hh_ctrl_dat_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    BT_HDR *pdata = p_data->hid_cback.p_data;
    UINT8 *data = (UINT8 *)(pdata + 1) + pdata->offset;
    tBTA_HH_HSDATA hs_data;

    APPL_TRACE_DEBUG1("Ctrl DATA received w4: event[%s]", (UINT32)bta_hh_get_w4_event(p_cb->w4_evt));
    hs_data.status = BTA_HH_OK;
    hs_data.handle = p_cb->hid_handle;

    switch (p_cb->w4_evt) {
    case BTA_HH_GET_IDLE_EVT:
        hs_data.rsp_data.idle_rate = *data;
        break;
    case BTA_HH_GET_RPT_EVT:
        memcpy(&hs_data.rsp_data.rpt_data, pdata, sizeof(BT_HDR));
        break;
    case BTA_HH_GET_PROTO_EVT:
        hs_data.rsp_data.proto_mode = *data;
        break;
    /* should not expect control DATA for SET_ transaction */
    case BTA_HH_SET_PROTO_EVT:
        /* fall through */
    case BTA_HH_SET_RPT_EVT:
        /* fall through */
    case BTA_HH_SET_IDLE_EVT:
        /* fall through */
    default:
        APPL_TRACE_DEBUG1("invalid  transaction type for DATA payload: 4_evt[%s]", (UINT32)bta_hh_get_w4_event(p_cb->w4_evt));
        break;
    }

    /* inform PM for mode change */
    bta_sys_busy(BTA_ID_HID_HOST, p_cb->app_id, p_cb->addr);
    bta_sys_idle(BTA_ID_HID_HOST, p_cb->app_id, p_cb->addr);

    (*bta_hh_cb.p_cback)(p_cb->w4_evt, (tBTA_HH *)&hs_data);

    p_cb->w4_evt = 0;
    utl_freebuf((void **)&pdata);
}

// 0x802D41E8, size 0x200
void bta_hh_close_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    tBTA_HH_CONN conn_dat;
    tBTA_HH_CBDATA disc_dat = {BTA_HH_OK, 0};
    UINT32 reason = p_data->hid_cback.data; /* Reason for closing (32-bit) */

    /* if HID_HDEV_EVT_VC_UNPLUG was received, report BTA_HH_VC_UNPLUG_EVT */
    UINT16 event = p_cb->vp ? BTA_HH_VC_UNPLUG_EVT : BTA_HH_CLOSE_EVT;

    disc_dat.handle = p_cb->hid_handle;
    disc_dat.status = p_data->hid_cback.data;

    /* Check reason for closing */
    if ((reason & (HID_L2CAP_CONN_FAIL | HID_L2CAP_REQ_FAIL | HID_L2CAP_CFG_FAIL)) || /* Failure to initialize connection (page timeout or l2cap error) */
        (reason == HID_ERR_AUTH_FAILED) ||                                           /* Authenication error (while initiating) */
        (reason == HID_ERR_L2CAP_FAILED) ||                                          /* Failure creating l2cap connection */
        (!p_cb->opened)) {
        /* Failure in opening connection */
        conn_dat.handle = p_cb->hid_handle;
        conn_dat.status = (reason == HID_ERR_AUTH_FAILED) ? BTA_HH_ERR_AUTH_FAILED : BTA_HH_ERR;
        bdcpy(conn_dat.bda, p_cb->addr);
        HID_HostCloseDev(p_cb->hid_handle);

        /* Report OPEN fail event */
        (*bta_hh_cb.p_cback)(BTA_HH_OPEN_EVT, (tBTA_HH *)&conn_dat);

        bta_hh_trace_dev_db();
        return;
    }
    /* otherwise report CLOSE/VC_UNPLUG event */
    else {
        /* finaliza device driver */
        bta_hh_co_close(p_cb->hid_handle, p_cb->app_id);
        /* inform role manager */
        bta_sys_conn_close(BTA_ID_HID_HOST, p_cb->app_id, p_cb->addr);
        /* update total conn number */
        bta_hh_cb.cnt_num--;
        p_cb->opened = FALSE;

        if (disc_dat.status) disc_dat.status = BTA_HH_ERR;

        (*bta_hh_cb.p_cback)(event, (tBTA_HH *)&disc_dat);

        /* if virtually unplug, remove device */
        if (p_cb->vp) {
            HID_HostRemoveDev(p_cb->hid_handle);
            bta_hh_clean_up_kdev(p_cb);
        }

        bta_hh_trace_dev_db();
    }

    /* clean up control block, but retain SDP info and device handle */
    p_cb->vp = FALSE;
    p_cb->w4_evt = 0;

    /* if no connection is active and HH disable is signaled, disable service */
    if (bta_hh_cb.cnt_num == 0 && bta_hh_cb.w4_disable) {
        bta_hh_disc_cmpl();
    }

    return;
}

// 0x802D43E8, size 0x1C
void bta_hh_get_dscp_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    (*bta_hh_cb.p_cback)(BTA_HH_GET_DSCP_EVT, (tBTA_HH *)&p_cb->dscp_info);
}

// 0x802D4404, size 0x164
void bta_hh_maint_dev_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    tBTA_HH_MAINT_DEV *p_dev_info = (tBTA_HH_MAINT_DEV *)p_data;
    tBTA_HH_DEV_INFO dev_info;
    UINT8 dev_handle;

    dev_info.status = BTA_HH_ERR;
    dev_info.handle = BTA_HH_INVALID_HANDLE;

    switch (p_dev_info->sub_event) {
    case BTA_HH_ADD_DEV_EVT: /* add a device */
        bdcpy(dev_info.bda, p_dev_info->bda);
        /* initialize callback data */
        if (p_cb->hid_handle == BTA_HH_INVALID_HANDLE) {
            if (HID_HostAddDev(p_dev_info->bda, p_dev_info->attr_mask, &dev_handle) == HID_SUCCESS) {
                dev_info.handle = dev_handle;
                dev_info.status = BTA_HH_OK;

                bta_hh_add_device_to_list(p_cb, dev_handle, p_dev_info->attr_mask, NULL, p_dev_info->sub_class, p_dev_info->app_id);
                /* update cb_index[] map */
                bta_hh_cb.cb_index[dev_handle] = p_cb->index;
            }
        } else /* device already been added */
        {
            dev_info.handle = p_cb->hid_handle;
            dev_info.status = BTA_HH_OK;
        }
        bta_hh_trace_dev_db();

        break;
    case BTA_HH_RMV_DEV_EVT: /* remove device */
        dev_info.handle = (UINT8)p_dev_info->hdr.layer_specific;
        bdcpy(dev_info.bda, p_cb->addr);

        if (p_cb->state != BTA_HH_CONN_ST) {
            if (HID_HostRemoveDev(dev_info.handle) == HID_SUCCESS) {
                dev_info.status = BTA_HH_OK;

                /* remove from known device list in BTA */
                bta_hh_clean_up_kdev(p_cb);
            }
        }
        break;

    default:
        APPL_TRACE_DEBUG0("invalid command");
        break;
    }

    (*bta_hh_cb.p_cback)(p_dev_info->sub_event, (tBTA_HH *)&dev_info);
}

// 0x802D4568, size 0x11C
void bta_hh_get_acl_q_info(void) {
    UINT8 xx;
    UINT8 cnt = 0;
    tL2C_CCB *p_ccb;
    tL2C_LCB *p_lcb;
    tBTA_HH_ACL_QUEUE_INFO info;

    memset(&info, 0, sizeof(tBTA_HH_ACL_QUEUE_INFO));

    for (xx = 0; xx < BTA_HH_MAX_DEVICE; xx++) {
        if (bta_hh_cb.kdev[xx].in_use && bta_hh_cb.kdev[xx].state == BTA_HH_CONN_ST) {
            info.dev[cnt].handle = bta_hh_cb.kdev[xx].hid_handle;
            p_ccb = l2cu_find_ccb_by_cid(NULL, hh_cb.devices[bta_hh_cb.kdev[xx].hid_handle].conn.intr_cid);
            if (p_ccb != NULL) {
                p_lcb = p_ccb->p_lcb;
                if (p_lcb != NULL && p_lcb->in_use) {
                    info.dev[cnt].num_queue = p_lcb->link_xmit_data_q.count;
                    info.dev[cnt].num_sent = p_lcb->sent_not_acked;
                }
            }
            cnt++;
        }
    }

    info.xmit_window = l2cb.controller_xmit_window;
    info.num_acl_bufs = l2cb.num_lm_acl_bufs;
    info.num_links = cnt;

    (*bta_hh_cb.p_cback)(BTA_HH_GET_ACL_Q_EVT, (tBTA_HH *)&info);
}

// 0x802D4684, size 0x1C8
void bta_hh_write_dev_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data) {
    tBTA_HH_CBDATA cbdata = {BTA_HH_OK, 0};
    UINT16 event = p_data->api_sndcmd.t_type;
    tHID_STATUS status;

    cbdata.handle = p_cb->hid_handle;

    if ((status = HID_HostWriteDev(p_cb->hid_handle, p_data->api_sndcmd.t_type, p_data->api_sndcmd.param, p_data->api_sndcmd.data, p_data->api_sndcmd.rpt_id, p_data->api_sndcmd.p_data)) != HID_SUCCESS) {
        APPL_TRACE_ERROR1("HID_HostWriteDev Error %d", status);
        cbdata.status = BTA_HH_ERR;

        if (p_data->api_sndcmd.t_type != HID_TRANS_CONTROL && p_data->api_sndcmd.t_type != HID_TRANS_DATA) (*bta_hh_cb.p_cback)(event, (tBTA_HH *)&cbdata);
        else if (p_data->api_sndcmd.param == BTA_HH_CTRL_VIRTUAL_CABLE_UNPLUG) (*bta_hh_cb.p_cback)(BTA_HH_VC_UNPLUG_EVT, (tBTA_HH *)&cbdata);
    } else {
        switch (p_data->api_sndcmd.t_type) {
        case HID_TRANS_SET_PROTOCOL:
            /* fall through */
        case HID_TRANS_GET_REPORT:
            /* fall through */
        case HID_TRANS_SET_REPORT:
            /* fall through */
        case HID_TRANS_GET_PROTOCOL:
            /* fall through */
        case HID_TRANS_GET_IDLE:
            /* fall through */
        case HID_TRANS_SET_IDLE: /* set w4_handsk event name for callback function use */
            p_cb->w4_evt = event;
            break;
        case HID_TRANS_DATA: /* output report */
            /* fall through */
        case HID_TRANS_CONTROL:
            /* no handshake event will be generated */
            /* if VC_UNPLUG is issued, set flag */
            if (p_data->api_sndcmd.param == BTA_HH_CTRL_VIRTUAL_CABLE_UNPLUG) p_cb->vp = TRUE;

            break;
        /* currently not expected */
        case HID_TRANS_DATAC:
        default:
            APPL_TRACE_DEBUG1("bta_hh_write_dev_act:: cmd type = %d", p_data->api_sndcmd.t_type);
            break;
        }

        /* if not control type transaction, notify PM for energy control */
        if (p_data->api_sndcmd.t_type != HID_TRANS_CONTROL) {
            /* inform PM for mode change */
            bta_sys_busy(BTA_ID_HID_HOST, p_cb->app_id, p_cb->addr);
            bta_sys_idle(BTA_ID_HID_HOST, p_cb->app_id, p_cb->addr);
        } else if (p_data->api_sndcmd.param == BTA_HH_CTRL_SUSPEND) {
            bta_sys_sco_close(BTA_ID_HID_HOST, p_cb->app_id, p_cb->addr);
        } else if (p_data->api_sndcmd.param == BTA_HH_CTRL_EXIT_SUSPEND) {
            bta_sys_busy(BTA_ID_HID_HOST, p_cb->app_id, p_cb->addr);
        }
    }

    return;
}

// 0x802D484C, size 0x298
static void bta_hh_cback(UINT8 dev_handle, UINT8 event, UINT32 data, BT_HDR *pdata) {
    tBTA_HH_CBACK_DATA *p_buf = NULL;
    UINT16 sm_event = BTA_HH_INVALID_EVT;
    UINT8 xx = 0;

    APPL_TRACE_DEBUG1("bta_hh_cback::HID_event [%s]", (UINT32)bta_hh_hid_event_name(event));

    switch (event) {
    case HID_HDEV_EVT_OPEN:
        sm_event = BTA_HH_INT_OPEN_EVT;
        break;
    case HID_HDEV_EVT_CLOSE:
        sm_event = BTA_HH_INT_CLOSE_EVT;
        break;
    case HID_HDEV_EVT_INTR_DATA:
        sm_event = BTA_HH_INT_DATA_EVT;
        break;
    case HID_HDEV_EVT_HANDSHAKE:
        sm_event = BTA_HH_INT_HANDSK_EVT;
        break;
    case HID_HDEV_EVT_CTRL_DATA:
        sm_event = BTA_HH_INT_CTRL_DATA;
        break;
    case HID_HDEV_EVT_RETRYING:
        break;
    case HID_HDEV_EVT_INTR_DATC:
    case HID_HDEV_EVT_CTRL_DATC:
        /* Unhandled events: Free buffer for DATAC */
        utl_freebuf((void **)&pdata);
        break;
    case HID_HDEV_EVT_VC_UNPLUG:
        for (xx = 0; xx < BTA_HH_MAX_DEVICE; xx++) {
            if (bta_hh_cb.kdev[xx].hid_handle == dev_handle) {
                bta_hh_cb.kdev[xx].vp = TRUE;
                break;
            }
        }
        break;
    }

    if (sm_event != BTA_HH_INVALID_EVT && (p_buf = (tBTA_HH_CBACK_DATA *)GKI_getbuf(sizeof(tBTA_HH_CBACK_DATA) + sizeof(BT_HDR))) != NULL) {
        p_buf->hdr.event = sm_event;
        p_buf->hdr.layer_specific = (UINT16)dev_handle;
        p_buf->data = data;
        p_buf->p_data = pdata;

        bta_sys_sendmsg(p_buf);
    }
}

static tBTA_HH_STATUS bta_hh_get_trans_status(UINT32 result) {
    switch (result) {
    case 0: /* HID_PAR_HANDSHAKE_RSP_SUCCESS */
        return BTA_HH_OK;
    case 1: /* HID_PAR_HANDSHAKE_RSP_NOT_READY */
    case 2: /* HID_PAR_HANDSHAKE_RSP_ERR_INVALID_REP_ID */
    case 3: /* HID_PAR_HANDSHAKE_RSP_ERR_UNSUPPORTED_REQ */
    case 4: /* HID_PAR_HANDSHAKE_RSP_ERR_INVALID_PARAM */
        return (tBTA_HH_STATUS)result;
    case 14: /* HID_PAR_HANDSHAKE_RSP_ERR_UNKNOWN */
    case 15: /* HID_PAR_HANDSHAKE_RSP_ERR_FATAL */
    default:
        return BTA_HH_HS_ERROR;
        break;
    }
}
static char *bta_hh_get_w4_event(UINT16 event) {
    switch (event) {
    case BTA_HH_GET_RPT_EVT:
        return "BTA_HH_GET_RPT_EVT";
    case BTA_HH_SET_RPT_EVT:
        return "BTA_HH_SET_RPT_EVT";
    case BTA_HH_GET_PROTO_EVT:
        return "BTA_HH_GET_PROTO_EVT";
    case BTA_HH_SET_PROTO_EVT:
        return "BTA_HH_SET_PROTO_EVT";
    case BTA_HH_GET_IDLE_EVT:
        return "BTA_HH_GET_IDLE_EVT";
    case BTA_HH_SET_IDLE_EVT:
        return "BTA_HH_SET_IDLE_EVT";
    case BTA_HH_OPEN_EVT:
        return "BTA_HH_OPEN_EVT";
    default:
        return "Unknown event";
    }
}
static char *bta_hh_hid_event_name(UINT16 event) {
    switch (event) {
    case HID_HDEV_EVT_OPEN:
        return "HID_HDEV_EVT_OPEN";
    case HID_HDEV_EVT_CLOSE:
        return "HID_HDEV_EVT_CLOSE";
    case HID_HDEV_EVT_RETRYING:
        return "HID_HDEV_EVT_RETRYING";
    case HID_HDEV_EVT_INTR_DATA:
        return "HID_HDEV_EVT_INTR_DATA";
    case HID_HDEV_EVT_INTR_DATC:
        return "HID_HDEV_EVT_INTR_DATC";
    case HID_HDEV_EVT_CTRL_DATA:
        return "HID_HDEV_EVT_CTRL_DATA";
    case HID_HDEV_EVT_CTRL_DATC:
        return "HID_HDEV_EVT_CTRL_DATC";
    case HID_HDEV_EVT_HANDSHAKE:
        return "HID_HDEV_EVT_HANDSHAKE";
    case HID_HDEV_EVT_VC_UNPLUG:
        return "HID_HDEV_EVT_VC_UNPLUG";
    default:
        return "Unknown HID event";
    }
}
