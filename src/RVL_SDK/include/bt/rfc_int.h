// rfc_int.h : RFCOMM, internal
#ifndef BT_RFC_INT_H
#define BT_RFC_INT_H

#include "bt/l2c_api.h"

void GKI_enqueue(BUFFER_Q *p_q, void *p_buf); void GKI_enqueue_head(BUFFER_Q *p_q, void *p_buf); void *GKI_dequeue(BUFFER_Q *p_q); BOOLEAN GKI_queue_is_empty(BUFFER_Q *p_q); void *GKI_getfirst(BUFFER_Q *p_q); void *GKI_getnext(void *p_buf); void *GKI_remove_from_queue(BUFFER_Q *p_q, void *p_buf);
#define RFCOMM_SUCCESS 0
#define RFCOMM_ERROR 1
#define RFCOMM_SECURITY_ERR 112
#define PORT_SUCCESS 0
#define PORT_UNKNOWN_ERROR 1
#define PORT_ALREADY_OPENED 2
#define PORT_CMD_PENDING 3
#define PORT_NO_MEM 5
#define PORT_NO_RESOURCES 6
#define PORT_START_FAILED 12
#define PORT_PAR_NEG_FAILED 13
#define PORT_PORT_NEG_FAILED 14
#define PORT_SEC_FAILED 15
#define PORT_PEER_CONNECTION_FAILED 16
#define PORT_PEER_FAILED 17
#define PORT_PEER_TIMEOUT 18
#define PORT_CLOSED 19
#define PORT_PAGE_TIMEOUT 24
#define PORT_EV_RXCHAR 0x00000001
#define PORT_EV_RXFLAG 0x00000002
#define PORT_EV_TXEMPTY 0x00000004
#define PORT_EV_CTS 0x00000008
#define PORT_EV_DSR 0x00000010
#define PORT_EV_RLSD 0x00000020
#define PORT_EV_BREAK 0x00000040
#define PORT_EV_ERR 0x00000080
#define PORT_EV_RING 0x00000100
#define PORT_EV_CONNECTED 0x00000200
#define PORT_EV_CTSS 0x00000400
#define PORT_EV_DSRS 0x00000800
#define PORT_EV_RLSDS 0x00001000
#define PORT_EV_OVERRUN 0x00002000
#define PORT_EV_TXCHAR 0x00004000
#define PORT_EV_CONNECT_ERR 0x00008000
#define PORT_EV_FC 0x00010000
#define PORT_EV_FCS 0x00020000
#define PORT_DTRDSR_ON 0x01
#define PORT_CTSRTS_ON 0x02
#define PORT_RING_ON 0x04
#define PORT_DCD_ON 0x08
#define PORT_ERR_BREAK 0x01
#define PORT_ERR_OVERRUN 0x02
#define LINE_STATUS_OVERRUN 0x02
#define LINE_STATUS_FAILED 0x10
#define RFCOMM_FC_OFF 0x00
#define RFCOMM_FC_RTR_ON_INPUT 0x04
#define RFCOMM_FC_RTR_ON_OUTPUT 0x08
#define RFCOMM_FC_RTC_ON_INPUT 0x10
#define RFCOMM_FC_RTC_ON_OUTPUT 0x20
#define RFCOMM_FC_MASK 0x3F
#define MODEM_SIGNAL_DTRDSR 0x01
#define MODEM_SIGNAL_RTSCTS 0x02
#define MODEM_SIGNAL_RI 0x04
#define MODEM_SIGNAL_DCD 0x08
#define RFCOMM_CTRL_BREAK_IN_SEQ 1
typedef struct { UINT8 baud_rate; UINT8 byte_size; UINT8 stop_bits; UINT8 parity; UINT8 parity_type; UINT8 fc_type; UINT8 rx_char1; UINT8 xon_char; UINT8 xoff_char; } tPORT_STATE;
typedef struct { UINT8 modem_signal; UINT8 break_signal; UINT8 discard_buffers; UINT8 break_signal_seq; BOOLEAN fc; } tPORT_CTRL;
typedef int (tPORT_DATA_CALLBACK)(UINT16 port_handle, void *p_data, UINT16 len);
typedef void (tPORT_CALLBACK)(UINT32 code, UINT16 port_handle);
#define MAX_RFC_PORTS 5
#define MAX_BD_CONNECTIONS 1
#define MAX_L2CAP_CHANNELS 10
#define L2CAP_BASE_APPL_CID 0x0040
#define L2CAP_DEFAULT_MTU 672
#define L2CAP_PKT_OVERHEAD 4
#define BT_PSM_RFCOMM 0x0003
#define RFCOMM_CMD_POOL_ID 2
#define RFCOMM_DEFAULT_MTU 127
#define RFCOMM_MIN_MTU 23
#define RFCOMM_MAX_MTU 32767
#define RFCOMM_MIN_OFFSET 5
#define RFCOMM_DATA_OVERHEAD 6
#define RFCOMM_MX_DLCI 0
#define RFCOMM_MIN_DLCI 2
#define RFCOMM_MAX_DLCI 61
#define RFCOMM_K_MAX 7
#define PORT_FC_UNDEFINED 0
#define PORT_FC_TS710 1
#define PORT_FC_CREDIT 2
#define PORT_FC_DEFAULT PORT_FC_CREDIT
#define PORT_RX_LOW_WM 5000
#define PORT_RX_HIGH_WM 8000
#define PORT_RX_CRITICAL_WM 12000
#define PORT_RX_BUF_LOW_WM 8
#define PORT_RX_BUF_HIGH_WM 16
#define PORT_TX_HIGH_WM 8000
#define PORT_TX_BUF_HIGH_WM 16
#define PORT_STATE_CLOSED 0
#define PORT_STATE_OPENING 1
#define PORT_STATE_OPENED 2
#define PORT_STATE_CLOSING 3
#define PORT_CTRL_REQ_SENT 0x01
#define PORT_CTRL_REQ_CONFIRMED 0x02
#define PORT_CTRL_IND_RECEIVED 0x04
#define PORT_CTRL_IND_RESPONDED 0x08
#define RFC_RSP_PN 0x01
#define RFC_RSP_RPN_REPLY 0x02
#define RFC_RSP_RPN 0x04
#define RFC_RSP_MSC 0x08
#define RFC_RSP_RLS 0x10
#define RFC_MX_STATE_IDLE 0
#define RFC_MX_STATE_WAIT_CONN_CNF 1
#define RFC_MX_STATE_CONFIGURE 2
#define RFC_MX_STATE_SABME_WAIT_UA 3
#define RFC_MX_STATE_WAIT_SABME 4
#define RFC_MX_STATE_CONNECTED 5
#define RFC_MX_STATE_DISC_WAIT_UA 6
#define RFC_STATE_CLOSED 0
#define RFC_STATE_SABME_WAIT_UA 1
#define RFC_STATE_ORIG_WAIT_SEC_CHECK 2
#define RFC_STATE_TERM_WAIT_SEC_CHECK 3
#define RFC_STATE_OPENED 4
#define RFC_STATE_DISC_WAIT_UA 5
#define RFC_EVENT_SABME 0
#define RFC_EVENT_UA 1
#define RFC_EVENT_DM 2
#define RFC_EVENT_DISC 3
#define RFC_EVENT_UIH 4
#define RFC_EVENT_TIMEOUT 5
#define RFC_EVENT_BAD_FRAME 50
#define RFC_MX_EVENT_START_REQ 6
#define RFC_MX_EVENT_START_RSP 7
#define RFC_MX_EVENT_CLOSE_REQ 8
#define RFC_MX_EVENT_CONN_CNF 9
#define RFC_MX_EVENT_CONN_IND 10
#define RFC_MX_EVENT_CONF_CNF 11
#define RFC_MX_EVENT_CONF_IND 12
#define RFC_MX_EVENT_QOS_VIOLATION_IND 13
#define RFC_MX_EVENT_DISC_IND 14
#define RFC_EVENT_OPEN 9
#define RFC_EVENT_ESTABLISH_RSP 11
#define RFC_EVENT_CLOSE 12
#define RFC_EVENT_CLEAR 13
#define RFC_EVENT_DATA 14
#define RFC_EVENT_SEC_COMPLETE 15
#define RFC_MCB_INIT_INACT_TIMER 60
#define RFC_MCB_RELEASE_INACT_TIMER 2
#define RFC_T2_TIMEOUT 60
#define RFC_PORT_T1_TIMEOUT 60
#define RFC_DISC_TIMEOUT 3
#define RFCOMM_CONN_TIMEOUT 120
#define RFCOMM_PN_CONV_LAYER_TYPE_1 0
#define RFCOMM_PN_CONV_LAYER_CBFC_I 0xF0
#define RFCOMM_PN_CONV_LAYER_CBFC_R 0xE0
#define RFCOMM_RPN_PM_BIT_RATE 0x0001
#define RFCOMM_RPN_PM_DATA_BITS 0x0002
#define RFCOMM_RPN_PM_STOP_BITS 0x0004
#define RFCOMM_RPN_PM_PARITY 0x0008
#define RFCOMM_RPN_PM_PARITY_TYPE 0x0010
#define RFCOMM_RPN_PM_XON_CHAR 0x0020
#define RFCOMM_RPN_PM_XOFF_CHAR 0x0040
#define RFCOMM_RPN_PM_XONXOFF_ON_INPUT 0x0100
#define RFCOMM_RPN_PM_XONXOFF_ON_OUTPUT 0x0200
#define RFCOMM_RPN_PM_RTR_ON_INPUT 0x0400
#define RFCOMM_RPN_PM_RTR_ON_OUTPUT 0x0800
#define RFCOMM_RPN_PM_RTC_ON_INPUT 0x1000
#define RFCOMM_RPN_PM_RTC_ON_OUTPUT 0x2000
#define RFCOMM_RPN_PM_MASK 0x3F7F
#define BTM_SEC_PROTO_RFCOMM 3
typedef struct {
    UINT8 dlci;
    UINT8 type;
    UINT8 cr;
    UINT8 ea;
    UINT8 pf;
    UINT8 credit;
    union {
        struct { UINT8 dlci; UINT8 frame_type; UINT8 conv_layer; UINT8 priority; UINT8 t1; UINT16 mtu; UINT8 n2; UINT8 k; } pn;
        struct { UINT8 *p_data; UINT16 data_len; } test;
        struct { UINT8 dlci; UINT8 signals; UINT8 break_present; UINT8 break_duration; } msc;
        struct { UINT8 ea; UINT8 cr; UINT8 type; } nsc;
        struct { UINT8 dlci; UINT8 is_request; UINT8 baud_rate; UINT8 byte_size; UINT8 stop_bits; UINT8 parity; UINT8 parity_type; UINT8 fc_type; UINT8 xon_char; UINT8 xoff_char; UINT16 param_mask; } rpn;
        struct { UINT8 dlci; UINT8 line_status; } rls;
    } u;
} MX_FRAME;
typedef struct {
    TIMER_LIST_ENT tle;                   /* 00 */
    BUFFER_Q cmd_q;                       /* 18 */
    UINT8 port_inx[RFCOMM_MAX_DLCI + 1];  /* 24 */
    BD_ADDR bd_addr;                      /* 62 */
    UINT16 lcid;                          /* 68 */
    UINT16 peer_l2cap_mtu;                /* 6A */
    UINT8 state;                          /* 6C */
    UINT8 is_initiator;                   /* 6D */
    BOOLEAN local_cfg_sent;               /* 6E */
    BOOLEAN peer_cfg_rcvd;                /* 6F */
    BOOLEAN restart_required;             /* 70 */
    BOOLEAN peer_ready;                   /* 71 */
    UINT8 flow;                           /* 72 */
    BOOLEAN l2cap_congested;              /* 73 */
    BOOLEAN is_disc_initiator;            /* 74 */
} tRFC_MCB;
typedef struct { UINT8 state; UINT8 expected_rsp; tRFC_MCB *p_mcb; TIMER_LIST_ENT tle; } tRFC_PORT;
typedef struct { BUFFER_Q queue; BOOLEAN peer_fc; BOOLEAN user_fc; UINT32 queue_size; tPORT_CALLBACK *p_callback; } tPORT_DATA;
typedef struct {
    UINT8 inx;
    BOOLEAN in_use;
    UINT8 state;                          /* 02 */
    UINT16 uuid;                          /* 04 */
    BD_ADDR bd_addr;                      /* 06 */
    BOOLEAN is_server;                    /* 0C */
    UINT8 dlci;                           /* 0D */
    UINT8 error;                          /* 0E */
    UINT8 line_status;                    /* 0F */
    UINT8 default_signal_state;           /* 10 */
    UINT16 mtu;                           /* 12 */
    UINT16 peer_mtu;                      /* 14 */
    tPORT_DATA tx;                        /* 18 */
    tPORT_DATA rx;                        /* 30 */
    tPORT_STATE user_port_pars;           /* 48 */
    tPORT_STATE peer_port_pars;           /* 51 */
    tPORT_CTRL local_ctrl;                /* 5A */
    tPORT_CTRL peer_ctrl;                 /* 5F */
    UINT8 port_ctrl;                      /* 64 */
    BOOLEAN rx_flag_ev_pending;           /* 65 */
    tRFC_PORT rfc;                        /* 68 */
    UINT32 ev_mask;                       /* 88 */
    tPORT_CALLBACK *p_callback;           /* 8C */
    tPORT_CALLBACK *p_mgmt_callback;      /* 90 */
    tPORT_DATA_CALLBACK *p_data_callback; /* 94 */
    UINT16 credit_tx;                     /* 98 */
    UINT16 credit_rx;                     /* 9A */
    UINT16 credit_rx_max;                 /* 9C */
    UINT16 credit_rx_low;                 /* 9E */
    UINT16 rx_buf_critical;               /* A0 */
} tPORT;
typedef struct { MX_FRAME rx_frame; tL2CAP_APPL_INFO reg_info; tRFC_MCB *p_rfc_lcid_mcb[MAX_L2CAP_CHANNELS]; BOOLEAN peer_rx_disabled; UINT8 last_mux; } tRFCOMM_CB;
typedef struct { tPORT port[MAX_RFC_PORTS]; tRFC_MCB rfc_mcb[MAX_BD_CONNECTIONS]; } tPORT_CB;
typedef struct { tRFCOMM_CB rfc; tPORT_CB port; UINT8 trace_level; } tRFC_CB;
extern tRFC_CB rfc_cb;
#define RFCOMM_VALID_DLCI(dlci) (((dlci) == 0) || (((dlci) >= RFCOMM_MIN_DLCI) && ((dlci) <= RFCOMM_MAX_DLCI)))
void rfcomm_l2cap_if_init(void); void rfcomm_process_timeout(TIMER_LIST_ENT *p_tle);
void port_select_mtu(tPORT *p_port); void port_release_port(tPORT *p_port); tPORT *port_find_mcb_dlci_port(tRFC_MCB *p_mcb, UINT8 dlci); tPORT *port_find_dlci_port(UINT8 dlci); UINT32 port_get_signal_changes(tPORT *p_port, UINT8 old_signals, UINT8 signal); UINT32 port_flow_control_user(tPORT *p_port); void port_flow_control_peer(tPORT *p_port, BOOLEAN enable, UINT16 count);
int port_open_continue(tPORT *p_port); void port_start_control(tPORT *p_port); void port_start_par_neg(tPORT *p_port); UINT32 port_rfc_send_tx_data(tPORT *p_port); void port_rfc_closed(tPORT *p_port, UINT8 res);
void PORT_StartCnf(tRFC_MCB *p_mcb, UINT16 result); void PORT_StartInd(tRFC_MCB *p_mcb); void PORT_CloseInd(tRFC_MCB *p_mcb); void Port_TimeOutCloseMux(tRFC_MCB *p_mcb); void PORT_DlcEstablishInd(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu); void PORT_DlcEstablishCnf(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu, UINT16 result); void PORT_DataInd(tRFC_MCB *p_mcb, UINT8 dlci, BT_HDR *p_buf); void PORT_ParNegInd(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu, UINT8 cl, UINT8 k); void PORT_ParNegCnf(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu, UINT8 cl, UINT8 k); void PORT_PortNegInd(tRFC_MCB *p_mcb, UINT8 dlci, tPORT_STATE *p_pars, UINT16 param_mask); void PORT_PortNegCnf(tRFC_MCB *p_mcb, UINT8 dlci, tPORT_STATE *p_pars, UINT16 result); void PORT_ControlInd(tRFC_MCB *p_mcb, UINT8 dlci, tPORT_CTRL *p_pars); void PORT_ControlCnf(tRFC_MCB *p_mcb, UINT8 dlci, tPORT_CTRL *p_pars); void PORT_FlowInd(tRFC_MCB *p_mcb, UINT8 dlci, BOOLEAN fc); void PORT_LineStatusInd(tRFC_MCB *p_mcb, UINT8 dlci, UINT8 line_status); void PORT_DlcReleaseInd(tRFC_MCB *p_mcb, UINT8 dlci);
void RFCOMM_StartReq(tRFC_MCB *p_mcb); void RFCOMM_StartRsp(tRFC_MCB *p_mcb, UINT16 result); void RFCOMM_DlcEstablishReq(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu); void RFCOMM_DlcEstablishRsp(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu, UINT16 result); void RFCOMM_DataReq(tRFC_MCB *p_mcb, UINT8 dlci, BT_HDR *p_buf); void RFCOMM_DlcReleaseReq(tRFC_MCB *p_mcb, UINT8 dlci); void RFCOMM_ParNegReq(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu); void RFCOMM_ParNegRsp(tRFC_MCB *p_mcb, UINT8 dlci, UINT16 mtu, UINT8 cl, UINT8 k); void RFCOMM_PortNegReq(tRFC_MCB *p_mcb, UINT8 dlci, tPORT_STATE *p_pars); void RFCOMM_PortNegRsp(tRFC_MCB *p_mcb, UINT8 dlci, tPORT_STATE *p_pars, UINT16 param_mask); void RFCOMM_ControlReq(tRFC_MCB *p_mcb, UINT8 dlci, tPORT_CTRL *p_pars); void RFCOMM_FlowReq(tRFC_MCB *p_mcb, UINT8 dlci, BOOLEAN state); void RFCOMM_LineStatusReq(tRFC_MCB *p_mcb, UINT8 dlci, UINT8 line_status);
UINT8 rfc_calc_fcs(UINT16 len, UINT8 *p); BOOLEAN rfc_check_fcs(UINT16 len, UINT8 *p, UINT8 received_fcs); tRFC_MCB *rfc_alloc_multiplexer_channel(BD_ADDR bd_addr, BOOLEAN is_initiator); void rfc_release_multiplexer_channel(tRFC_MCB *p_mcb); void rfc_timer_start(tRFC_MCB *p_mcb, UINT16 timeout); void rfc_timer_stop(tRFC_MCB *p_mcb); void rfc_port_timer_start(tPORT *p_port, UINT16 tout); void rfc_port_timer_stop(tPORT *p_port); void rfc_check_mcb_active(tRFC_MCB *p_mcb); void rfc_port_closed(tPORT *p_port); void rfc_sec_check_complete(BD_ADDR bd_addr, void *p_ref_data, UINT8 res); void rfc_inc_credit(tPORT *p_port, UINT8 credit); void rfc_dec_credit(tPORT *p_port); void rfc_check_send_cmd(tRFC_MCB *p_mcb, BT_HDR *p_buf);
void rfc_send_pn(tRFC_MCB *p_mcb, UINT8 dlci, BOOLEAN is_command, UINT16 mtu, UINT8 cl, UINT8 k); void rfc_send_test(tRFC_MCB *p_rfc_mcb, BOOLEAN is_command, BT_HDR *p_buf); void rfc_send_msc(tRFC_MCB *p_mcb, UINT8 dlci, BOOLEAN is_command, tPORT_CTRL *p_pars); void rfc_send_rls(tRFC_MCB *p_mcb, UINT8 dlci, BOOLEAN is_command, UINT8 status); void rfc_send_rpn(tRFC_MCB *p_mcb, UINT8 dlci, BOOLEAN is_command, tPORT_STATE *p_pars, UINT16 mask); void rfc_send_fcon(tRFC_MCB *p_mcb, BOOLEAN is_command); void rfc_send_fcoff(tRFC_MCB *p_mcb, BOOLEAN is_command); void rfc_send_buf_uih(tRFC_MCB *p_rfc_mcb, UINT8 dlci, BT_HDR *p_buf); void rfc_send_credit(tRFC_MCB *p_mcb, UINT8 dlci, UINT8 credit); void rfc_process_mx_message(tRFC_MCB *p_rfc_mcb, BT_HDR *p_buf); UINT8 rfc_parse_data(tRFC_MCB *p_rfc_mcb, MX_FRAME *p_frame, BT_HDR *p_buf); void rfc_send_sabme(tRFC_MCB *p_rfc_mcb, UINT8 dlci); void rfc_send_ua(tRFC_MCB *p_rfc_mcb, UINT8 dlci); void rfc_send_dm(tRFC_MCB *p_rfc_mcb, UINT8 dlci, BOOLEAN pf); void rfc_send_disc(tRFC_MCB *p_rfc_mcb, UINT8 dlci);
void rfc_process_pn(tRFC_MCB *p_rfc_mcb, BOOLEAN is_command, MX_FRAME *p_frame); void rfc_process_msc(tRFC_MCB *p_rfc_mcb, BOOLEAN is_command, MX_FRAME *p_frame); void rfc_process_rpn(tRFC_MCB *p_rfc_mcb, BOOLEAN is_command, BOOLEAN is_request, MX_FRAME *p_frame); void rfc_process_rls(tRFC_MCB *p_rfc_mcb, BOOLEAN is_command, MX_FRAME *p_frame); void rfc_process_nsc(tRFC_MCB *p_rfc_mcb, MX_FRAME *p_frame); void rfc_process_test_rsp(tRFC_MCB *p_rfc_mcb, BT_HDR *p_buf); void rfc_process_fcon(tRFC_MCB *p_rfc_mcb, BOOLEAN is_command); void rfc_process_fcoff(tRFC_MCB *p_rfc_mcb, BOOLEAN is_command); void rfc_process_l2cap_congestion(tRFC_MCB *p_mcb, BOOLEAN is_congested);
void rfc_mx_sm_execute(tRFC_MCB *p_mcb, UINT16 event, void *p_data); void rfc_port_sm_execute(tPORT *p_port, UINT16 event, void *p_data); void rfc_save_lcid_mcb(tRFC_MCB *p_rfc_mcb, UINT16 lcid);
#define TRACE_LAYER_RFCOMM 0x00090000
#define RFCOMM_TRACE_ERROR0(m) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_0(TRACE_LAYER_RFCOMM | TRACE_TYPE_ERROR, m);}
#define RFCOMM_TRACE_ERROR1(m, a) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_1(TRACE_LAYER_RFCOMM | TRACE_TYPE_ERROR, m, a);}
#define RFCOMM_TRACE_ERROR2(m, a, b) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_2(TRACE_LAYER_RFCOMM | TRACE_TYPE_ERROR, m, a, b);}
#define RFCOMM_TRACE_ERROR3(m, a, b, c) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_3(TRACE_LAYER_RFCOMM | TRACE_TYPE_ERROR, m, a, b, c);}
#define RFCOMM_TRACE_ERROR4(m, a, b, c, d) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_4(TRACE_LAYER_RFCOMM | TRACE_TYPE_ERROR, m, a, b, c, d);}
#define RFCOMM_TRACE_ERROR5(m, a, b, c, d, e) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_5(TRACE_LAYER_RFCOMM | TRACE_TYPE_ERROR, m, a, b, c, d, e);}
#define RFCOMM_TRACE_ERROR6(m, a, b, c, d, e, f) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_6(TRACE_LAYER_RFCOMM | TRACE_TYPE_ERROR, m, a, b, c, d, e, f);}
#define RFCOMM_TRACE_WARNING0(m) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_0(TRACE_LAYER_RFCOMM | TRACE_TYPE_WARNING, m);}
#define RFCOMM_TRACE_WARNING1(m, a) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_1(TRACE_LAYER_RFCOMM | TRACE_TYPE_WARNING, m, a);}
#define RFCOMM_TRACE_WARNING2(m, a, b) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_2(TRACE_LAYER_RFCOMM | TRACE_TYPE_WARNING, m, a, b);}
#define RFCOMM_TRACE_WARNING3(m, a, b, c) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_3(TRACE_LAYER_RFCOMM | TRACE_TYPE_WARNING, m, a, b, c);}
#define RFCOMM_TRACE_WARNING4(m, a, b, c, d) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_4(TRACE_LAYER_RFCOMM | TRACE_TYPE_WARNING, m, a, b, c, d);}
#define RFCOMM_TRACE_WARNING5(m, a, b, c, d, e) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_5(TRACE_LAYER_RFCOMM | TRACE_TYPE_WARNING, m, a, b, c, d, e);}
#define RFCOMM_TRACE_WARNING6(m, a, b, c, d, e, f) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_6(TRACE_LAYER_RFCOMM | TRACE_TYPE_WARNING, m, a, b, c, d, e, f);}
#define RFCOMM_TRACE_API0(m) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_0(TRACE_LAYER_RFCOMM | TRACE_TYPE_API, m);}
#define RFCOMM_TRACE_API1(m, a) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_1(TRACE_LAYER_RFCOMM | TRACE_TYPE_API, m, a);}
#define RFCOMM_TRACE_API2(m, a, b) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_2(TRACE_LAYER_RFCOMM | TRACE_TYPE_API, m, a, b);}
#define RFCOMM_TRACE_API3(m, a, b, c) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_3(TRACE_LAYER_RFCOMM | TRACE_TYPE_API, m, a, b, c);}
#define RFCOMM_TRACE_API4(m, a, b, c, d) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_4(TRACE_LAYER_RFCOMM | TRACE_TYPE_API, m, a, b, c, d);}
#define RFCOMM_TRACE_API5(m, a, b, c, d, e) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_5(TRACE_LAYER_RFCOMM | TRACE_TYPE_API, m, a, b, c, d, e);}
#define RFCOMM_TRACE_API6(m, a, b, c, d, e, f) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_6(TRACE_LAYER_RFCOMM | TRACE_TYPE_API, m, a, b, c, d, e, f);}
#define RFCOMM_TRACE_EVENT0(m) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_0(TRACE_LAYER_RFCOMM | TRACE_TYPE_EVENT, m);}
#define RFCOMM_TRACE_EVENT1(m, a) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_1(TRACE_LAYER_RFCOMM | TRACE_TYPE_EVENT, m, a);}
#define RFCOMM_TRACE_EVENT2(m, a, b) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_2(TRACE_LAYER_RFCOMM | TRACE_TYPE_EVENT, m, a, b);}
#define RFCOMM_TRACE_EVENT3(m, a, b, c) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_3(TRACE_LAYER_RFCOMM | TRACE_TYPE_EVENT, m, a, b, c);}
#define RFCOMM_TRACE_EVENT4(m, a, b, c, d) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_4(TRACE_LAYER_RFCOMM | TRACE_TYPE_EVENT, m, a, b, c, d);}
#define RFCOMM_TRACE_EVENT5(m, a, b, c, d, e) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_5(TRACE_LAYER_RFCOMM | TRACE_TYPE_EVENT, m, a, b, c, d, e);}
#define RFCOMM_TRACE_EVENT6(m, a, b, c, d, e, f) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_6(TRACE_LAYER_RFCOMM | TRACE_TYPE_EVENT, m, a, b, c, d, e, f);}
#define RFCOMM_TRACE_DEBUG0(m) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_0(TRACE_LAYER_RFCOMM | TRACE_TYPE_DEBUG, m);}
#define RFCOMM_TRACE_DEBUG1(m, a) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_1(TRACE_LAYER_RFCOMM | TRACE_TYPE_DEBUG, m, a);}
#define RFCOMM_TRACE_DEBUG2(m, a, b) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_2(TRACE_LAYER_RFCOMM | TRACE_TYPE_DEBUG, m, a, b);}
#define RFCOMM_TRACE_DEBUG3(m, a, b, c) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_3(TRACE_LAYER_RFCOMM | TRACE_TYPE_DEBUG, m, a, b, c);}
#define RFCOMM_TRACE_DEBUG4(m, a, b, c, d) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_4(TRACE_LAYER_RFCOMM | TRACE_TYPE_DEBUG, m, a, b, c, d);}
#define RFCOMM_TRACE_DEBUG5(m, a, b, c, d, e) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_5(TRACE_LAYER_RFCOMM | TRACE_TYPE_DEBUG, m, a, b, c, d, e);}
#define RFCOMM_TRACE_DEBUG6(m, a, b, c, d, e, f) {if (rfc_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_6(TRACE_LAYER_RFCOMM | TRACE_TYPE_DEBUG, m, a, b, c, d, e, f);}

#endif
