// btu_int.h : BTU, internal
#ifndef BT_BTU_INT_H
#define BT_BTU_INT_H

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
#define TRACE_LAYER_HCI 0x00070000
#define HCI_TRACE_ERROR0(m) {LogMsg_0(TRACE_LAYER_HCI | TRACE_TYPE_ERROR, m);}
#define HCI_TRACE_ERROR1(m, a) {LogMsg_1(TRACE_LAYER_HCI | TRACE_TYPE_ERROR, m, a);}
#define HCI_TRACE_ERROR2(m, a, b) {LogMsg_2(TRACE_LAYER_HCI | TRACE_TYPE_ERROR, m, a, b);}
#define HCI_TRACE_ERROR3(m, a, b, c) {LogMsg_3(TRACE_LAYER_HCI | TRACE_TYPE_ERROR, m, a, b, c);}
#define HCI_TRACE_ERROR4(m, a, b, c, d) {LogMsg_4(TRACE_LAYER_HCI | TRACE_TYPE_ERROR, m, a, b, c, d);}
#define HCI_TRACE_ERROR5(m, a, b, c, d, e) {LogMsg_5(TRACE_LAYER_HCI | TRACE_TYPE_ERROR, m, a, b, c, d, e);}
#define HCI_TRACE_ERROR6(m, a, b, c, d, e, f) {LogMsg_6(TRACE_LAYER_HCI | TRACE_TYPE_ERROR, m, a, b, c, d, e, f);}
#define HCI_TRACE_WARNING0(m) {LogMsg_0(TRACE_LAYER_HCI | TRACE_TYPE_WARNING, m);}
#define HCI_TRACE_WARNING1(m, a) {LogMsg_1(TRACE_LAYER_HCI | TRACE_TYPE_WARNING, m, a);}
#define HCI_TRACE_WARNING2(m, a, b) {LogMsg_2(TRACE_LAYER_HCI | TRACE_TYPE_WARNING, m, a, b);}
#define HCI_TRACE_WARNING3(m, a, b, c) {LogMsg_3(TRACE_LAYER_HCI | TRACE_TYPE_WARNING, m, a, b, c);}
#define HCI_TRACE_WARNING4(m, a, b, c, d) {LogMsg_4(TRACE_LAYER_HCI | TRACE_TYPE_WARNING, m, a, b, c, d);}
#define HCI_TRACE_WARNING5(m, a, b, c, d, e) {LogMsg_5(TRACE_LAYER_HCI | TRACE_TYPE_WARNING, m, a, b, c, d, e);}
#define HCI_TRACE_WARNING6(m, a, b, c, d, e, f) {LogMsg_6(TRACE_LAYER_HCI | TRACE_TYPE_WARNING, m, a, b, c, d, e, f);}
#define HCI_TRACE_API0(m) {LogMsg_0(TRACE_LAYER_HCI | TRACE_TYPE_API, m);}
#define HCI_TRACE_API1(m, a) {LogMsg_1(TRACE_LAYER_HCI | TRACE_TYPE_API, m, a);}
#define HCI_TRACE_API2(m, a, b) {LogMsg_2(TRACE_LAYER_HCI | TRACE_TYPE_API, m, a, b);}
#define HCI_TRACE_API3(m, a, b, c) {LogMsg_3(TRACE_LAYER_HCI | TRACE_TYPE_API, m, a, b, c);}
#define HCI_TRACE_API4(m, a, b, c, d) {LogMsg_4(TRACE_LAYER_HCI | TRACE_TYPE_API, m, a, b, c, d);}
#define HCI_TRACE_API5(m, a, b, c, d, e) {LogMsg_5(TRACE_LAYER_HCI | TRACE_TYPE_API, m, a, b, c, d, e);}
#define HCI_TRACE_API6(m, a, b, c, d, e, f) {LogMsg_6(TRACE_LAYER_HCI | TRACE_TYPE_API, m, a, b, c, d, e, f);}
#define HCI_TRACE_EVENT0(m) {LogMsg_0(TRACE_LAYER_HCI | TRACE_TYPE_EVENT, m);}
#define HCI_TRACE_EVENT1(m, a) {LogMsg_1(TRACE_LAYER_HCI | TRACE_TYPE_EVENT, m, a);}
#define HCI_TRACE_EVENT2(m, a, b) {LogMsg_2(TRACE_LAYER_HCI | TRACE_TYPE_EVENT, m, a, b);}
#define HCI_TRACE_EVENT3(m, a, b, c) {LogMsg_3(TRACE_LAYER_HCI | TRACE_TYPE_EVENT, m, a, b, c);}
#define HCI_TRACE_EVENT4(m, a, b, c, d) {LogMsg_4(TRACE_LAYER_HCI | TRACE_TYPE_EVENT, m, a, b, c, d);}
#define HCI_TRACE_EVENT5(m, a, b, c, d, e) {LogMsg_5(TRACE_LAYER_HCI | TRACE_TYPE_EVENT, m, a, b, c, d, e);}
#define HCI_TRACE_EVENT6(m, a, b, c, d, e, f) {LogMsg_6(TRACE_LAYER_HCI | TRACE_TYPE_EVENT, m, a, b, c, d, e, f);}
#define HCI_TRACE_DEBUG0(m) {LogMsg_0(TRACE_LAYER_HCI | TRACE_TYPE_DEBUG, m);}
#define HCI_TRACE_DEBUG1(m, a) {LogMsg_1(TRACE_LAYER_HCI | TRACE_TYPE_DEBUG, m, a);}
#define HCI_TRACE_DEBUG2(m, a, b) {LogMsg_2(TRACE_LAYER_HCI | TRACE_TYPE_DEBUG, m, a, b);}
#define HCI_TRACE_DEBUG3(m, a, b, c) {LogMsg_3(TRACE_LAYER_HCI | TRACE_TYPE_DEBUG, m, a, b, c);}
#define HCI_TRACE_DEBUG4(m, a, b, c, d) {LogMsg_4(TRACE_LAYER_HCI | TRACE_TYPE_DEBUG, m, a, b, c, d);}
#define HCI_TRACE_DEBUG5(m, a, b, c, d, e) {LogMsg_5(TRACE_LAYER_HCI | TRACE_TYPE_DEBUG, m, a, b, c, d, e);}
#define HCI_TRACE_DEBUG6(m, a, b, c, d, e, f) {LogMsg_6(TRACE_LAYER_HCI | TRACE_TYPE_DEBUG, m, a, b, c, d, e, f);}

#endif
