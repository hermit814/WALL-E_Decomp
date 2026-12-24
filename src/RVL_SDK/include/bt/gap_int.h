// gap_int.h : GAP, internal
#ifndef BT_GAP_INT_H
#define BT_GAP_INT_H

#include "bt/l2c_api.h"

void GKI_enqueue(BUFFER_Q *p_q, void *p_buf); void GKI_enqueue_head(BUFFER_Q *p_q, void *p_buf); void *GKI_dequeue(BUFFER_Q *p_q); BOOLEAN GKI_queue_is_empty(BUFFER_Q *p_q); void *GKI_getfirst(BUFFER_Q *p_q); void *GKI_getnext(void *p_buf); void *GKI_remove_from_queue(BUFFER_Q *p_q, void *p_buf);
#define BT_PASS 0
#define GAP_ERR_GRP 0x100
#define GAP_UNSUPPORTED (UINT16)(GAP_ERR_GRP + 0x01)
#define GAP_EOINQDB (UINT16)(GAP_ERR_GRP + 0x02)
#define GAP_ERR_BUSY (UINT16)(GAP_ERR_GRP + 0x03)
#define GAP_ERR_NO_CTRL_BLK (UINT16)(GAP_ERR_GRP + 0x04)
#define GAP_ERR_STARTING_CMD (UINT16)(GAP_ERR_GRP + 0x05)
#define GAP_NO_BDADDR_REC (UINT16)(GAP_ERR_GRP + 0x06)
#define GAP_ERR_ILL_MODE (UINT16)(GAP_ERR_GRP + 0x07)
#define GAP_ERR_ILL_INQ_TIME (UINT16)(GAP_ERR_GRP + 0x08)
#define GAP_ERR_ILL_PARM (UINT16)(GAP_ERR_GRP + 0x09)
#define GAP_ERR_REM_NAME (UINT16)(GAP_ERR_GRP + 0x0a)
#define GAP_CMD_INITIATED (UINT16)(GAP_ERR_GRP + 0x0b)
#define GAP_DEVICE_NOT_UP (UINT16)(GAP_ERR_GRP + 0x0c)
#define GAP_BAD_BD_ADDR (UINT16)(GAP_ERR_GRP + 0x0d)
#define GAP_NO_DATA_AVAIL (UINT16)(GAP_ERR_GRP + 0x11)
#define GAP_ERR_PROCESSING (UINT16)(GAP_ERR_GRP + 0x14)
#define GAP_ERR_TIMEOUT (UINT16)(GAP_ERR_GRP + 0x15)
#define GAP_EVT_INQUIRY_RESULTS 0x0001
#define GAP_EVT_INQUIRY_COMPLETE 0x0002
#define GAP_EVT_DISCOVERY_COMPLETE 0x0003
#define GAP_EVT_REM_NAME_COMPLETE 0x0004
#define GAP_EVT_FINDADDR_COMPLETE 0x0005
#define GAP_EVT_CONN_OPENED 0x0100
#define GAP_EVT_CONN_CLOSED 0x0101
#define GAP_EVT_CONN_DATA_AVAIL 0x0102
#define GAP_EVT_CONN_CONGESTED 0x0103
#define GAP_EVT_CONN_UNCONGESTED 0x0104
typedef struct { UINT16 status; UINT8 num_resps; } tGAP_INQ_CMPL;
typedef struct { UINT16 status; UINT16 length; char remote_bd_name[65]; } tBTM_REMOTE_DEV_NAME;
typedef struct { UINT16 status; BD_ADDR bd_addr; char devname[65]; } tGAP_FINDADDR_RESULTS;
typedef void (tGAP_CALLBACK)(UINT16 event, void *p_data);
typedef void (tGAP_CONN_CALLBACK)(UINT16 gap_handle, UINT16 event);
#define GAP_MAX_BLOCKS 2
#define GAP_MAX_CONNECTIONS 8
typedef struct { void *p_data; tGAP_CALLBACK *gap_cback; tGAP_CALLBACK *gap_inq_rslt_cback; UINT16 event; UINT8 index; BOOLEAN in_use; } tGAP_INFO;
typedef struct { tGAP_CALLBACK *p_cback; tBTM_INQ_INFO *p_cur_inq; tGAP_FINDADDR_RESULTS results; BOOLEAN in_use; } tGAP_FINDADDR_CB;
#define GAP_CCB_STATE_IDLE 0
#define GAP_CCB_STATE_LISTENING 1
#define GAP_CCB_STATE_CONN_SETUP 2
#define GAP_CCB_STATE_CFG_SETUP 3
#define GAP_CCB_STATE_CONNECTED 4
#define GAP_CCB_FLAGS_IS_ORIG 0x01
#define GAP_CCB_FLAGS_HIS_CFG_DONE 0x02
#define GAP_CCB_FLAGS_MY_CFG_DONE 0x04
typedef struct {
    UINT8 con_state;               /* 00 */
    UINT8 con_flags;               /* 01 */
    UINT8 service_id;              /* 02 */
    UINT16 gap_handle;             /* 04 */
    UINT16 connection_id;          /* 06 */
    BOOLEAN rem_addr_specified;    /* 08 */
    BD_ADDR rem_dev_address;       /* 09 */
    UINT16 psm;                    /* 10 */
    UINT16 rem_mtu_size;           /* 12 */
    BUFFER_Q rx_queue;             /* 14 */
    tGAP_CONN_CALLBACK *p_callback;/* 20 */
    tL2CAP_CFG_INFO cfg;           /* 24 */
} tGAP_CCB;
typedef struct { tL2CAP_APPL_INFO reg_info; tGAP_CCB ccb_pool[GAP_MAX_CONNECTIONS]; } tGAP_CONN;
typedef struct { tGAP_INFO blk[GAP_MAX_BLOCKS]; tBTM_CMPL_CB *btm_cback[GAP_MAX_BLOCKS]; UINT8 trace_level; tGAP_FINDADDR_CB findaddr_cb; tBTM_INQ_INFO *cur_inqptr; tGAP_CONN conn; } tGAP_CB;
extern tGAP_CB gap_cb;
tGAP_INFO *gap_allocate_cb(void); void gap_free_cb(tGAP_INFO *p_cb); BOOLEAN gap_is_service_busy(UINT16 request); UINT16 gap_convert_btm_status(tBTM_STATUS btm_status);
void gap_btm_cback0(void *p1); void gap_btm_cback1(void *p1); void gap_find_addr_name_cb(void *p1); void gap_find_addr_inq_cb(void *p1); void gap_conn_init(void);
tBTM_INQ_INFO *BTM_InqDbFirst(void); tBTM_INQ_INFO *BTM_InqDbNext(tBTM_INQ_INFO *p_cur); tBTM_STATUS BTM_ReadRemoteDeviceName(BD_ADDR remote_bda, tBTM_CMPL_CB *p_cb);
UINT32 strlen(const char *s); int strncmp(const char *a, const char *b, UINT32 n);
#define TRACE_LAYER_GAP 0x000e0000
#define GAP_TRACE_ERROR0(m) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_0(TRACE_LAYER_GAP | TRACE_TYPE_ERROR, m);}
#define GAP_TRACE_ERROR1(m, a) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_1(TRACE_LAYER_GAP | TRACE_TYPE_ERROR, m, a);}
#define GAP_TRACE_ERROR2(m, a, b) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_2(TRACE_LAYER_GAP | TRACE_TYPE_ERROR, m, a, b);}
#define GAP_TRACE_ERROR3(m, a, b, c) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_3(TRACE_LAYER_GAP | TRACE_TYPE_ERROR, m, a, b, c);}
#define GAP_TRACE_ERROR4(m, a, b, c, d) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_4(TRACE_LAYER_GAP | TRACE_TYPE_ERROR, m, a, b, c, d);}
#define GAP_TRACE_ERROR5(m, a, b, c, d, e) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_5(TRACE_LAYER_GAP | TRACE_TYPE_ERROR, m, a, b, c, d, e);}
#define GAP_TRACE_ERROR6(m, a, b, c, d, e, f) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_6(TRACE_LAYER_GAP | TRACE_TYPE_ERROR, m, a, b, c, d, e, f);}
#define GAP_TRACE_WARNING0(m) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_0(TRACE_LAYER_GAP | TRACE_TYPE_WARNING, m);}
#define GAP_TRACE_WARNING1(m, a) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_1(TRACE_LAYER_GAP | TRACE_TYPE_WARNING, m, a);}
#define GAP_TRACE_WARNING2(m, a, b) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_2(TRACE_LAYER_GAP | TRACE_TYPE_WARNING, m, a, b);}
#define GAP_TRACE_WARNING3(m, a, b, c) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_3(TRACE_LAYER_GAP | TRACE_TYPE_WARNING, m, a, b, c);}
#define GAP_TRACE_WARNING4(m, a, b, c, d) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_4(TRACE_LAYER_GAP | TRACE_TYPE_WARNING, m, a, b, c, d);}
#define GAP_TRACE_WARNING5(m, a, b, c, d, e) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_5(TRACE_LAYER_GAP | TRACE_TYPE_WARNING, m, a, b, c, d, e);}
#define GAP_TRACE_WARNING6(m, a, b, c, d, e, f) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_6(TRACE_LAYER_GAP | TRACE_TYPE_WARNING, m, a, b, c, d, e, f);}
#define GAP_TRACE_API0(m) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_0(TRACE_LAYER_GAP | TRACE_TYPE_API, m);}
#define GAP_TRACE_API1(m, a) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_1(TRACE_LAYER_GAP | TRACE_TYPE_API, m, a);}
#define GAP_TRACE_API2(m, a, b) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_2(TRACE_LAYER_GAP | TRACE_TYPE_API, m, a, b);}
#define GAP_TRACE_API3(m, a, b, c) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_3(TRACE_LAYER_GAP | TRACE_TYPE_API, m, a, b, c);}
#define GAP_TRACE_API4(m, a, b, c, d) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_4(TRACE_LAYER_GAP | TRACE_TYPE_API, m, a, b, c, d);}
#define GAP_TRACE_API5(m, a, b, c, d, e) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_5(TRACE_LAYER_GAP | TRACE_TYPE_API, m, a, b, c, d, e);}
#define GAP_TRACE_API6(m, a, b, c, d, e, f) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_6(TRACE_LAYER_GAP | TRACE_TYPE_API, m, a, b, c, d, e, f);}
#define GAP_TRACE_EVENT0(m) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_0(TRACE_LAYER_GAP | TRACE_TYPE_EVENT, m);}
#define GAP_TRACE_EVENT1(m, a) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_1(TRACE_LAYER_GAP | TRACE_TYPE_EVENT, m, a);}
#define GAP_TRACE_EVENT2(m, a, b) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_2(TRACE_LAYER_GAP | TRACE_TYPE_EVENT, m, a, b);}
#define GAP_TRACE_EVENT3(m, a, b, c) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_3(TRACE_LAYER_GAP | TRACE_TYPE_EVENT, m, a, b, c);}
#define GAP_TRACE_EVENT4(m, a, b, c, d) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_4(TRACE_LAYER_GAP | TRACE_TYPE_EVENT, m, a, b, c, d);}
#define GAP_TRACE_EVENT5(m, a, b, c, d, e) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_5(TRACE_LAYER_GAP | TRACE_TYPE_EVENT, m, a, b, c, d, e);}
#define GAP_TRACE_EVENT6(m, a, b, c, d, e, f) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_6(TRACE_LAYER_GAP | TRACE_TYPE_EVENT, m, a, b, c, d, e, f);}
#define GAP_TRACE_DEBUG0(m) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_0(TRACE_LAYER_GAP | TRACE_TYPE_DEBUG, m);}
#define GAP_TRACE_DEBUG1(m, a) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_1(TRACE_LAYER_GAP | TRACE_TYPE_DEBUG, m, a);}
#define GAP_TRACE_DEBUG2(m, a, b) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_2(TRACE_LAYER_GAP | TRACE_TYPE_DEBUG, m, a, b);}
#define GAP_TRACE_DEBUG3(m, a, b, c) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_3(TRACE_LAYER_GAP | TRACE_TYPE_DEBUG, m, a, b, c);}
#define GAP_TRACE_DEBUG4(m, a, b, c, d) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_4(TRACE_LAYER_GAP | TRACE_TYPE_DEBUG, m, a, b, c, d);}
#define GAP_TRACE_DEBUG5(m, a, b, c, d, e) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_5(TRACE_LAYER_GAP | TRACE_TYPE_DEBUG, m, a, b, c, d, e);}
#define GAP_TRACE_DEBUG6(m, a, b, c, d, e, f) {if (gap_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_6(TRACE_LAYER_GAP | TRACE_TYPE_DEBUG, m, a, b, c, d, e, f);}

#endif
