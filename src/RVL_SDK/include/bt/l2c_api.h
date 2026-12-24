// l2c_api.h : BTU, the task of the upper stack, and L2CAP: interfaces
#ifndef BT_L2C_API_H
#define BT_L2C_API_H

#include "bt/btm_int.h"

typedef void (*tBTU_TIMER_CALLBACK)(TIMER_LIST_ENT *p_tle);
typedef void (*tBTU_EVENT_CALLBACK)(BT_HDR *p_hdr);
typedef struct { TIMER_LIST_ENT *p_tle; tBTU_TIMER_CALLBACK timer_cb; } tBTU_TIMER_REG;
typedef struct { UINT16 event_range; tBTU_EVENT_CALLBACK event_cb; } tBTU_EVENT_REG;
#define BTU_MAX_REG_TIMER 2
#define BTU_MAX_REG_EVENT 6
typedef struct {
    tBTU_TIMER_REG timer_reg[BTU_MAX_REG_TIMER];
    tBTU_EVENT_REG event_reg[BTU_MAX_REG_EVENT];
    TIMER_LIST_Q timer_queue;             /* 40 */
    TIMER_LIST_ENT cmd_cmpl_timer;        /* 4C */
    BUFFER_Q cmd_xmit_q;                  /* 64 */
    BUFFER_Q cmd_cmpl_q;                  /* 70 */
    UINT16 hcit_acl_data_size;            /* 7C */
    UINT16 hcit_acl_pkt_size;             /* 7E */
    UINT16 controller_cmd_window;         /* 80 */
    BOOLEAN reset_complete;               /* 82 */
} tBTU_CB;
extern tBTU_CB btu_cb;
#define BTU_TTYPE_BTM_DEV_CTL 1
#define BTU_TTYPE_L2CAP_LINK 2
#define BTU_TTYPE_L2CAP_CHNL 3
#define BTU_TTYPE_L2CAP_HOLD 4
#define BTU_TTYPE_SDP 5
#define BTU_TTYPE_BTM_DISC 8
#define BTU_TTYPE_BTM_ACL 9
#define BTU_TTYPE_BTM_RMT_NAME_ 10
#define BTU_TTYPE_RFCOMM_MFC 11
#define BTU_TTYPE_RFCOMM_PORT 12
#define BTU_TTYPE_USER_FUNC 22
#define BTU_TTYPE_BTU_CMD_CMPL 60
#define BTU_TTYPE_HID_HOST_REPAGE_TO 66
typedef struct { UINT8 qos_flags; UINT8 service_type; UINT32 token_rate; UINT32 token_bucket_size; UINT32 peak_bandwidth; UINT32 latency; UINT32 delay_variation; } FLOW_SPEC;
#define L2CAP_CONN_OK 0
#define L2CAP_CONN_PENDING 1
#define L2CAP_CONN_NO_PSM 2
#define L2CAP_CONN_SECURITY_BLOCK 3
#define L2CAP_CONN_NO_RESOURCES 4
#define L2CAP_CONN_TIMEOUT 0xEEEE
#define L2CAP_CFG_OK 0
#define L2CAP_CFG_UNACCEPTABLE_PARAMS 1
#define L2CAP_CFG_FAILED_NO_REASON 2
#define L2CAP_CFG_UNKNOWN_OPTIONS 3
#define L2CAP_DISC_OK 0
#define L2CAP_DISC_TIMEOUT 0xEEEE
#define L2CAP_PING_RESULT_OK 0
#define L2CAP_PING_RESULT_NO_LINK 1
#define L2CAP_PING_RESULT_NO_RESP 2
#define L2CAP_DW_FAILED 0
#define L2CAP_DW_SUCCESS 1
#define L2CAP_DW_CONGESTED 2
#define L2CAP_MIN_OFFSET 9
#define L2CAP_MTU_SIZE 1691
typedef struct { UINT8 mode; UINT8 tx_win_sz; UINT8 max_transmit; UINT16 rtrans_tout; UINT16 mon_tout; UINT16 mps; } tL2CAP_FCR_OPTIONS;
typedef struct {
    UINT16 result;                /* Only used in confirm messages */
    BOOLEAN mtu_present;
    UINT16 mtu;
    BOOLEAN qos_present;
    FLOW_SPEC qos;
    BOOLEAN flush_to_present;
    UINT16 flush_to;
    BOOLEAN fcr_present;
    tL2CAP_FCR_OPTIONS fcr;       /* 26 */
    UINT16 xx30[4];
    UINT16 flags;                 /* 38, bit 0: 0-no continuation, 1-continuation */
} tL2CAP_CFG_INFO;
typedef void (tL2CA_CONNECT_IND_CB)(BD_ADDR bd_addr, UINT16 cid, UINT16 psm, UINT8 id);
typedef void (tL2CA_CONNECT_CFM_CB)(UINT16 cid, UINT16 result);
typedef void (tL2CA_CONNECT_PND_CB)(UINT16 cid);
typedef void (tL2CA_CONFIG_IND_CB)(UINT16 cid, tL2CAP_CFG_INFO *p_cfg);
typedef void (tL2CA_CONFIG_CFM_CB)(UINT16 cid, tL2CAP_CFG_INFO *p_cfg);
typedef void (tL2CA_DISCONNECT_IND_CB)(UINT16 cid, BOOLEAN ack_needed);
typedef void (tL2CA_DISCONNECT_CFM_CB)(UINT16 cid, UINT16 result);
typedef void (tL2CA_QOS_VIOLATION_IND_CB)(BD_ADDR bd_addr);
typedef void (tL2CA_DATA_IND_CB)(UINT16 cid, BT_HDR *p_buf);
typedef void (tL2CA_CONGESTION_STATUS_CB)(UINT16 cid, BOOLEAN congested);
typedef void (tL2CA_ECHO_RSP_CB)(UINT16 result);
typedef struct { tL2CA_CONNECT_IND_CB *pL2CA_ConnectInd_Cb; tL2CA_CONNECT_CFM_CB *pL2CA_ConnectCfm_Cb; tL2CA_CONNECT_PND_CB *pL2CA_ConnectPnd_Cb; tL2CA_CONFIG_IND_CB *pL2CA_ConfigInd_Cb; tL2CA_CONFIG_CFM_CB *pL2CA_ConfigCfm_Cb; tL2CA_DISCONNECT_IND_CB *pL2CA_DisconnectInd_Cb; tL2CA_DISCONNECT_CFM_CB *pL2CA_DisconnectCfm_Cb; tL2CA_QOS_VIOLATION_IND_CB *pL2CA_QoSViolationInd_Cb; tL2CA_DATA_IND_CB *pL2CA_DataInd_Cb; tL2CA_CONGESTION_STATUS_CB *pL2CA_CongestionStatus_Cb; } tL2CAP_APPL_INFO;
BOOLEAN L2CA_Register(UINT16 psm, tL2CAP_APPL_INFO *p_cb_info); void L2CA_Deregister(UINT16 psm); UINT16 L2CA_ConnectReq(UINT16 psm, BD_ADDR p_bd_addr); BOOLEAN L2CA_ConnectRsp(BD_ADDR p_bd_addr, UINT8 id, UINT16 lcid, UINT16 result, UINT16 status); BOOLEAN L2CA_ConfigReq(UINT16 cid, tL2CAP_CFG_INFO *p_cfg); BOOLEAN L2CA_ConfigRsp(UINT16 cid, tL2CAP_CFG_INFO *p_cfg); BOOLEAN L2CA_DisconnectReq(UINT16 cid); BOOLEAN L2CA_DisconnectRsp(UINT16 cid); UINT8 L2CA_DataWrite(UINT16 cid, BT_HDR *p_data); BOOLEAN L2CA_SetIdleTimeout(UINT16 cid, UINT16 timeout, BOOLEAN is_global); BOOLEAN L2CA_SetIdleTimeoutByBdAddr(BD_ADDR bd_addr, UINT16 timeout); UINT8 L2CA_SetTraceLevel(UINT8 new_level);

#endif
