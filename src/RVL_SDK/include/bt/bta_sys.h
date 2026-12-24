// bta_sys.h : BTA, the application layer
#ifndef BT_BTA_SYS_H
#define BT_BTA_SYS_H

#include "bt/hid_api.h"

#define TRACE_LAYER_APPL 0x00000500
#define APPL_TRACE_ERROR0(m) {if (appl_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_0(TRACE_LAYER_APPL | TRACE_TYPE_ERROR, m);}
#define APPL_TRACE_ERROR1(m, a) {if (appl_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_1(TRACE_LAYER_APPL | TRACE_TYPE_ERROR, m, a);}
#define APPL_TRACE_ERROR2(m, a, b) {if (appl_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_2(TRACE_LAYER_APPL | TRACE_TYPE_ERROR, m, a, b);}
#define APPL_TRACE_ERROR3(m, a, b, c) {if (appl_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_3(TRACE_LAYER_APPL | TRACE_TYPE_ERROR, m, a, b, c);}
#define APPL_TRACE_ERROR4(m, a, b, c, d) {if (appl_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_4(TRACE_LAYER_APPL | TRACE_TYPE_ERROR, m, a, b, c, d);}
#define APPL_TRACE_ERROR5(m, a, b, c, d, e) {if (appl_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_5(TRACE_LAYER_APPL | TRACE_TYPE_ERROR, m, a, b, c, d, e);}
#define APPL_TRACE_ERROR6(m, a, b, c, d, e, f) {if (appl_trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_6(TRACE_LAYER_APPL | TRACE_TYPE_ERROR, m, a, b, c, d, e, f);}
#define APPL_TRACE_WARNING0(m) {if (appl_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_0(TRACE_LAYER_APPL | TRACE_TYPE_WARNING, m);}
#define APPL_TRACE_WARNING1(m, a) {if (appl_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_1(TRACE_LAYER_APPL | TRACE_TYPE_WARNING, m, a);}
#define APPL_TRACE_WARNING2(m, a, b) {if (appl_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_2(TRACE_LAYER_APPL | TRACE_TYPE_WARNING, m, a, b);}
#define APPL_TRACE_WARNING3(m, a, b, c) {if (appl_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_3(TRACE_LAYER_APPL | TRACE_TYPE_WARNING, m, a, b, c);}
#define APPL_TRACE_WARNING4(m, a, b, c, d) {if (appl_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_4(TRACE_LAYER_APPL | TRACE_TYPE_WARNING, m, a, b, c, d);}
#define APPL_TRACE_WARNING5(m, a, b, c, d, e) {if (appl_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_5(TRACE_LAYER_APPL | TRACE_TYPE_WARNING, m, a, b, c, d, e);}
#define APPL_TRACE_WARNING6(m, a, b, c, d, e, f) {if (appl_trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_6(TRACE_LAYER_APPL | TRACE_TYPE_WARNING, m, a, b, c, d, e, f);}
#define APPL_TRACE_API0(m) {if (appl_trace_level >= BT_TRACE_LEVEL_API) LogMsg_0(TRACE_LAYER_APPL | TRACE_TYPE_API, m);}
#define APPL_TRACE_API1(m, a) {if (appl_trace_level >= BT_TRACE_LEVEL_API) LogMsg_1(TRACE_LAYER_APPL | TRACE_TYPE_API, m, a);}
#define APPL_TRACE_API2(m, a, b) {if (appl_trace_level >= BT_TRACE_LEVEL_API) LogMsg_2(TRACE_LAYER_APPL | TRACE_TYPE_API, m, a, b);}
#define APPL_TRACE_API3(m, a, b, c) {if (appl_trace_level >= BT_TRACE_LEVEL_API) LogMsg_3(TRACE_LAYER_APPL | TRACE_TYPE_API, m, a, b, c);}
#define APPL_TRACE_API4(m, a, b, c, d) {if (appl_trace_level >= BT_TRACE_LEVEL_API) LogMsg_4(TRACE_LAYER_APPL | TRACE_TYPE_API, m, a, b, c, d);}
#define APPL_TRACE_API5(m, a, b, c, d, e) {if (appl_trace_level >= BT_TRACE_LEVEL_API) LogMsg_5(TRACE_LAYER_APPL | TRACE_TYPE_API, m, a, b, c, d, e);}
#define APPL_TRACE_API6(m, a, b, c, d, e, f) {if (appl_trace_level >= BT_TRACE_LEVEL_API) LogMsg_6(TRACE_LAYER_APPL | TRACE_TYPE_API, m, a, b, c, d, e, f);}
#define APPL_TRACE_EVENT0(m) {if (appl_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_0(TRACE_LAYER_APPL | TRACE_TYPE_EVENT, m);}
#define APPL_TRACE_EVENT1(m, a) {if (appl_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_1(TRACE_LAYER_APPL | TRACE_TYPE_EVENT, m, a);}
#define APPL_TRACE_EVENT2(m, a, b) {if (appl_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_2(TRACE_LAYER_APPL | TRACE_TYPE_EVENT, m, a, b);}
#define APPL_TRACE_EVENT3(m, a, b, c) {if (appl_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_3(TRACE_LAYER_APPL | TRACE_TYPE_EVENT, m, a, b, c);}
#define APPL_TRACE_EVENT4(m, a, b, c, d) {if (appl_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_4(TRACE_LAYER_APPL | TRACE_TYPE_EVENT, m, a, b, c, d);}
#define APPL_TRACE_EVENT5(m, a, b, c, d, e) {if (appl_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_5(TRACE_LAYER_APPL | TRACE_TYPE_EVENT, m, a, b, c, d, e);}
#define APPL_TRACE_EVENT6(m, a, b, c, d, e, f) {if (appl_trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_6(TRACE_LAYER_APPL | TRACE_TYPE_EVENT, m, a, b, c, d, e, f);}
#define APPL_TRACE_DEBUG0(m) {if (appl_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_0(TRACE_LAYER_APPL | TRACE_TYPE_DEBUG, m);}
#define APPL_TRACE_DEBUG1(m, a) {if (appl_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_1(TRACE_LAYER_APPL | TRACE_TYPE_DEBUG, m, a);}
#define APPL_TRACE_DEBUG2(m, a, b) {if (appl_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_2(TRACE_LAYER_APPL | TRACE_TYPE_DEBUG, m, a, b);}
#define APPL_TRACE_DEBUG3(m, a, b, c) {if (appl_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_3(TRACE_LAYER_APPL | TRACE_TYPE_DEBUG, m, a, b, c);}
#define APPL_TRACE_DEBUG4(m, a, b, c, d) {if (appl_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_4(TRACE_LAYER_APPL | TRACE_TYPE_DEBUG, m, a, b, c, d);}
#define APPL_TRACE_DEBUG5(m, a, b, c, d, e) {if (appl_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_5(TRACE_LAYER_APPL | TRACE_TYPE_DEBUG, m, a, b, c, d, e);}
#define APPL_TRACE_DEBUG6(m, a, b, c, d, e, f) {if (appl_trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_6(TRACE_LAYER_APPL | TRACE_TYPE_DEBUG, m, a, b, c, d, e, f);}
typedef UINT8 tBTA_STATUS;
#define BTA_SUCCESS 0
#define BTA_FAILURE 1
typedef UINT32 tBTA_SERVICE_MASK;
typedef UINT8 tBTA_SERVICE_ID;
#define BTA_MAX_SERVICE_ID 23
#define BTA_ALL_APP_ID 0xFF
#define BTA_SERVICE_ID_TO_SERVICE_MASK(id) (1 << (id))
typedef struct { UINT16 mbox_evt; UINT8 mbox; UINT8 timer; UINT8 trace_level; } tBTA_SYS_CFG;
typedef struct { TIMER_LIST_Q timer_queue; INT32 period; UINT8 timer_id; } tPTIM_CB;
enum { BTA_ID_SYS, BTA_ID_DM, BTA_ID_DM_SEARCH, BTA_ID_HH = 21, BTA_ID_MAX = 26 };
typedef BOOLEAN (tBTA_SYS_EVT_HDLR)(BT_HDR *p_msg);
typedef void (tBTA_SYS_DISABLE)(void);
typedef struct { tBTA_SYS_EVT_HDLR *evt_hdlr; tBTA_SYS_DISABLE *disable; } tBTA_SYS_REG;
#define BTA_SYS_CONN_OPEN 0x00
#define BTA_SYS_CONN_CLOSE 0x01
#define BTA_SYS_APP_OPEN 0x02
#define BTA_SYS_APP_CLOSE 0x03
#define BTA_SYS_SCO_OPEN 0x04
#define BTA_SYS_SCO_CLOSE 0x05
#define BTA_SYS_CONN_IDLE 0x06
#define BTA_SYS_CONN_BUSY 0x07
typedef UINT8 tBTA_SYS_CONN_STATUS;
typedef void (tBTA_SYS_CONN_CBACK)(tBTA_SYS_CONN_STATUS status, UINT8 id, UINT8 app_id, BD_ADDR peer_addr);
typedef struct {
    tBTA_SYS_REG *reg[BTA_ID_MAX];      /* 00 */
    tPTIM_CB ptim_cb;                   /* 68 */
    BOOLEAN timers_disabled;            /* 7C */
    UINT8 task_id;                      /* 7D */
    BOOLEAN reset_active;               /* 7E */
    tBTA_SYS_CONN_CBACK *prm_cb;        /* 80 */
    tBTA_SYS_CONN_CBACK *ppm_cb;        /* 84 */
    tBTA_SYS_CONN_CBACK *pcompress_cb;  /* 88 */
} tBTA_SYS_CB;
extern tBTA_SYS_CB bta_sys_cb; extern UINT8 appl_trace_level;
void bta_sys_init(void); void bta_sys_event(BT_HDR *p_msg); void bta_sys_timer_update(void); void bta_sys_register(UINT8 id, const tBTA_SYS_REG *p_reg); void bta_sys_sendmsg(void *p_msg); void bta_sys_start_timer(TIMER_LIST_ENT *p_tle, UINT16 type, INT32 timeout); void bta_sys_stop_timer(TIMER_LIST_ENT *p_tle); void bta_sys_disable(void); void bta_sys_set_trace_level(UINT8 level);
void bta_sys_rm_register(tBTA_SYS_CONN_CBACK *p_cback); void bta_sys_compress_register(tBTA_SYS_CONN_CBACK *p_cback); void bta_sys_pm_register(tBTA_SYS_CONN_CBACK *p_cback); void bta_sys_conn_open(UINT8 id, UINT8 app_id, BD_ADDR peer_addr); void bta_sys_conn_close(UINT8 id, UINT8 app_id, BD_ADDR peer_addr); void bta_sys_sco_close(UINT8 id, UINT8 app_id, BD_ADDR peer_addr); void bta_sys_idle(UINT8 id, UINT8 app_id, BD_ADDR peer_addr); void bta_sys_busy(UINT8 id, UINT8 app_id, BD_ADDR peer_addr);
void ptim_init(tPTIM_CB *p_cb, INT32 period, UINT8 timer_id); void ptim_timer_update(tPTIM_CB *p_cb); void ptim_start_timer(tPTIM_CB *p_cb, TIMER_LIST_ENT *p_tle, UINT16 type, INT32 timeout); void ptim_stop_timer(tPTIM_CB *p_cb, TIMER_LIST_ENT *p_tle);
void bdcpy(BD_ADDR a, const BD_ADDR b); int bdcmp(const BD_ADDR a, const BD_ADDR b); char *strncpy(char *d, const char *s, UINT32 n);
void bta_dm_immediate_disable(void); UINT8 GKI_get_taskid(void); void GKI_send_msg(UINT8 task_id, UINT8 mbox, void *msg); void GKI_sched_lock(void); void GKI_sched_unlock(void);

#endif
