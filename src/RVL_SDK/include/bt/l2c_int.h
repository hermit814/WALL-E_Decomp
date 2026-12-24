// l2c_int.h : L2CAP, internal
#ifndef BT_L2C_INT_H
#define BT_L2C_INT_H

#include "bt/l2c_api.h"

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
void l2c_init(void); void l2c_process_timeout(TIMER_LIST_ENT *p_tle); void l2c_rcv_acl_data(BT_HDR *p_msg); void l2c_process_held_packets(BOOLEAN timed_out);
tL2C_LCB *l2cu_allocate_lcb(BD_ADDR p_bd_addr); void l2cu_release_lcb(tL2C_LCB *p_lcb); tL2C_LCB *l2cu_find_lcb_by_bd_addr(BD_ADDR p_bd_addr); tL2C_LCB *l2cu_find_lcb_by_handle(UINT16 handle); UINT8 l2cu_get_conn_role(tL2C_LCB *p_lcb); tL2C_CCB *l2cu_allocate_ccb(tL2C_LCB *p_lcb); void l2cu_release_ccb(tL2C_CCB *p_ccb); tL2C_CCB *l2cu_find_ccb_by_cid(tL2C_LCB *p_lcb, UINT16 local_cid); tL2C_RCB *l2cu_allocate_rcb(UINT16 psm); void l2cu_release_rcb(tL2C_RCB *p_rcb); tL2C_RCB *l2cu_find_rcb_by_psm(UINT16 psm); BT_HDR *l2cu_build_header(UINT16 handle, UINT16 len, UINT8 cmd, UINT8 id); void l2cu_send_peer_cmd_reject(tL2C_LCB *p_lcb, UINT16 reason, UINT8 rem_id, UINT16 p1, UINT16 p2); void l2cu_send_peer_connect_req(tL2C_CCB *p_ccb); void l2cu_send_peer_connect_rsp(tL2C_CCB *p_ccb, UINT16 result, UINT16 status); void l2cu_reject_connection(tL2C_LCB *p_lcb, UINT16 remote_cid, UINT8 rem_id, UINT16 result); void l2cu_send_peer_config_req(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg); void l2cu_send_peer_config_rsp(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg); void l2cu_send_peer_config_rej(tL2C_CCB *p_ccb, UINT8 *p_data, UINT16 data_len, UINT16 rej_len); void l2cu_send_peer_disc_req(tL2C_CCB *p_ccb); void l2cu_send_peer_disc_rsp(tL2C_LCB *p_lcb, UINT8 remote_id, UINT16 local_cid, UINT16 remote_cid); void l2cu_send_peer_echo_req(tL2C_LCB *p_lcb, UINT8 *p_data, UINT16 data_len); void l2cu_send_peer_echo_rsp(tL2C_LCB *p_lcb, UINT8 id, UINT8 *p_data, UINT16 data_len); void l2cu_send_peer_info_rsp(tL2C_LCB *p_lcb, UINT8 id, UINT16 info_type); BOOLEAN l2cu_process_peer_cfg_req(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg); void l2cu_process_peer_cfg_rsp(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg); void l2cu_process_our_cfg_req(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg); void l2cu_process_our_cfg_rsp(tL2C_CCB *p_ccb, tL2CAP_CFG_INFO *p_cfg); void l2cu_device_reset(void); BOOLEAN l2cu_create_conn(tL2C_LCB *p_lcb); BOOLEAN l2cu_create_conn_after_switch(tL2C_LCB *p_lcb); tL2C_LCB *l2cu_find_lcb_by_state(tL2C_LINK_STATE state); BOOLEAN l2cu_lcb_disconnecting(void);
void l2c_link_hci_conn_req(BD_ADDR bd_addr); BOOLEAN l2c_link_hci_conn_comp(UINT8 status, UINT16 handle, BD_ADDR p_bda); BOOLEAN l2c_link_hci_disc_comp(UINT16 handle, UINT8 reason); BOOLEAN l2c_link_hci_qos_violation(UINT16 handle); void l2c_link_timeout(tL2C_LCB *p_lcb); void l2c_link_check_send_pkts(tL2C_LCB *p_lcb, tL2C_CCB *p_ccb, BT_HDR *p_buf); void l2c_link_adjust_allocation(void); void l2c_link_process_num_completed_pkts(UINT8 *p); void l2c_link_processs_num_bufs(UINT16 num_lm_acl_bufs); void l2c_link_role_changed(BD_ADDR bd_addr, UINT8 new_role); void l2c_link_role_change_failed(void); void l2c_link_sec_comp(BD_ADDR p_bda, void *p_ref_data, UINT8 status); void l2c_link_segments_xmitted(BT_HDR *p_msg); void l2c_pin_code_request(BD_ADDR bd_addr);
void l2c_csm_execute(tL2C_CCB *p_ccb, UINT16 event, void *p_data);
#define TRACE_LAYER_L2CAP 0x00080000
#define L2CAP_TRACE_ERROR0(m) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_0(TRACE_LAYER_L2CAP | TRACE_TYPE_ERROR, m);}
#define L2CAP_TRACE_ERROR1(m, a) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_1(TRACE_LAYER_L2CAP | TRACE_TYPE_ERROR, m, a);}
#define L2CAP_TRACE_ERROR2(m, a, b) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_2(TRACE_LAYER_L2CAP | TRACE_TYPE_ERROR, m, a, b);}
#define L2CAP_TRACE_ERROR3(m, a, b, c) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_3(TRACE_LAYER_L2CAP | TRACE_TYPE_ERROR, m, a, b, c);}
#define L2CAP_TRACE_ERROR4(m, a, b, c, d) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_4(TRACE_LAYER_L2CAP | TRACE_TYPE_ERROR, m, a, b, c, d);}
#define L2CAP_TRACE_ERROR5(m, a, b, c, d, e) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_5(TRACE_LAYER_L2CAP | TRACE_TYPE_ERROR, m, a, b, c, d, e);}
#define L2CAP_TRACE_ERROR6(m, a, b, c, d, e, f) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_6(TRACE_LAYER_L2CAP | TRACE_TYPE_ERROR, m, a, b, c, d, e, f);}
#define L2CAP_TRACE_WARNING0(m) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_0(TRACE_LAYER_L2CAP | TRACE_TYPE_WARNING, m);}
#define L2CAP_TRACE_WARNING1(m, a) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_1(TRACE_LAYER_L2CAP | TRACE_TYPE_WARNING, m, a);}
#define L2CAP_TRACE_WARNING2(m, a, b) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_2(TRACE_LAYER_L2CAP | TRACE_TYPE_WARNING, m, a, b);}
#define L2CAP_TRACE_WARNING3(m, a, b, c) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_3(TRACE_LAYER_L2CAP | TRACE_TYPE_WARNING, m, a, b, c);}
#define L2CAP_TRACE_WARNING4(m, a, b, c, d) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_4(TRACE_LAYER_L2CAP | TRACE_TYPE_WARNING, m, a, b, c, d);}
#define L2CAP_TRACE_WARNING5(m, a, b, c, d, e) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_5(TRACE_LAYER_L2CAP | TRACE_TYPE_WARNING, m, a, b, c, d, e);}
#define L2CAP_TRACE_WARNING6(m, a, b, c, d, e, f) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_6(TRACE_LAYER_L2CAP | TRACE_TYPE_WARNING, m, a, b, c, d, e, f);}
#define L2CAP_TRACE_API0(m) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) LogMsg_0(TRACE_LAYER_L2CAP | TRACE_TYPE_API, m);}
#define L2CAP_TRACE_API1(m, a) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) LogMsg_1(TRACE_LAYER_L2CAP | TRACE_TYPE_API, m, a);}
#define L2CAP_TRACE_API2(m, a, b) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) LogMsg_2(TRACE_LAYER_L2CAP | TRACE_TYPE_API, m, a, b);}
#define L2CAP_TRACE_API3(m, a, b, c) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) LogMsg_3(TRACE_LAYER_L2CAP | TRACE_TYPE_API, m, a, b, c);}
#define L2CAP_TRACE_API4(m, a, b, c, d) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) LogMsg_4(TRACE_LAYER_L2CAP | TRACE_TYPE_API, m, a, b, c, d);}
#define L2CAP_TRACE_API5(m, a, b, c, d, e) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) LogMsg_5(TRACE_LAYER_L2CAP | TRACE_TYPE_API, m, a, b, c, d, e);}
#define L2CAP_TRACE_API6(m, a, b, c, d, e, f) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_API) LogMsg_6(TRACE_LAYER_L2CAP | TRACE_TYPE_API, m, a, b, c, d, e, f);}
#define L2CAP_TRACE_EVENT0(m) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_0(TRACE_LAYER_L2CAP | TRACE_TYPE_EVENT, m);}
#define L2CAP_TRACE_EVENT1(m, a) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_1(TRACE_LAYER_L2CAP | TRACE_TYPE_EVENT, m, a);}
#define L2CAP_TRACE_EVENT2(m, a, b) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_2(TRACE_LAYER_L2CAP | TRACE_TYPE_EVENT, m, a, b);}
#define L2CAP_TRACE_EVENT3(m, a, b, c) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_3(TRACE_LAYER_L2CAP | TRACE_TYPE_EVENT, m, a, b, c);}
#define L2CAP_TRACE_EVENT4(m, a, b, c, d) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_4(TRACE_LAYER_L2CAP | TRACE_TYPE_EVENT, m, a, b, c, d);}
#define L2CAP_TRACE_EVENT5(m, a, b, c, d, e) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_5(TRACE_LAYER_L2CAP | TRACE_TYPE_EVENT, m, a, b, c, d, e);}
#define L2CAP_TRACE_EVENT6(m, a, b, c, d, e, f) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_6(TRACE_LAYER_L2CAP | TRACE_TYPE_EVENT, m, a, b, c, d, e, f);}
#define L2CAP_TRACE_DEBUG0(m) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_0(TRACE_LAYER_L2CAP | TRACE_TYPE_DEBUG, m);}
#define L2CAP_TRACE_DEBUG1(m, a) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_1(TRACE_LAYER_L2CAP | TRACE_TYPE_DEBUG, m, a);}
#define L2CAP_TRACE_DEBUG2(m, a, b) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_2(TRACE_LAYER_L2CAP | TRACE_TYPE_DEBUG, m, a, b);}
#define L2CAP_TRACE_DEBUG3(m, a, b, c) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_3(TRACE_LAYER_L2CAP | TRACE_TYPE_DEBUG, m, a, b, c);}
#define L2CAP_TRACE_DEBUG4(m, a, b, c, d) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_4(TRACE_LAYER_L2CAP | TRACE_TYPE_DEBUG, m, a, b, c, d);}
#define L2CAP_TRACE_DEBUG5(m, a, b, c, d, e) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_5(TRACE_LAYER_L2CAP | TRACE_TYPE_DEBUG, m, a, b, c, d, e);}
#define L2CAP_TRACE_DEBUG6(m, a, b, c, d, e, f) {if (l2cb.l2cap_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_6(TRACE_LAYER_L2CAP | TRACE_TYPE_DEBUG, m, a, b, c, d, e, f);}
void GKI_enqueue(BUFFER_Q *p_q, void *p_buf); void GKI_enqueue_head(BUFFER_Q *p_q, void *p_buf); void *GKI_dequeue(BUFFER_Q *p_q); BOOLEAN GKI_queue_is_empty(BUFFER_Q *p_q); void *GKI_getfirst(BUFFER_Q *p_q); void *GKI_getnext(void *p_buf); void *GKI_remove_from_queue(BUFFER_Q *p_q, void *p_buf);

#endif
