// hidd_int.h : HID device, internal
#ifndef BT_HIDD_INT_H
#define BT_HIDD_INT_H

#include "bt/hid_api.h"

#define HID_DEV_NO_CONN 0
#define HID_DEV_MTU 64
#define HID_DEV_EVT_OPEN 0
#define HID_DEV_EVT_CLOSE 1
#define HID_DEV_EVT_RETRYING 2
#define HID_DEV_EVT_MODE_CHG 3
#define HID_DEV_EVT_PM_FAILED 4
#define HID_DEV_MAX_CONN_RETRY 15
#define HID_DEV_REPAGE_WIN 1
#define HID_DEV_INACT_TIMEOUT 60
#define HID_DEV_BUSY_CONF 0
#define HID_DEV_IDLE_CONF 1
#define HID_DEV_SUSP_CONF 2
#define HID_DEV_NUM_PM_CONFS 3
#ifndef HCI_MODE_ACTIVE
#define HCI_MODE_ACTIVE 0
#define HCI_MODE_HOLD 1
#define HCI_MODE_SNIFF 2
#define HCI_MODE_PARK 3
#endif
#define BTM_PM_SET_ONLY_ID 0x80
#define HCI_ERR_MAX_ERR 0x37
#define BTU_TTYPE_USER_FUNC 22
typedef struct { UINT16 max; UINT16 min; UINT16 attempt; UINT16 timeout; UINT8 mode; } tHID_DEV_PM_PWR_MD;
typedef void (tHID_DEV_CALLBACK)(UINT8 event, UINT32 data, void *pdata);
typedef struct { TIMER_LIST_ENT idle_tle; tHID_DEV_PM_PWR_MD modes[HID_DEV_NUM_PM_CONFS]; struct { UINT8 mode; UINT16 interval; } curr_md; BOOLEAN pm_busy; UINT8 conf; tHID_DEV_PM_PWR_MD final_md; } tHID_DEV_PM_CTB;
typedef struct device_ctb { BD_ADDR host_addr; BOOLEAN host_known; BOOLEAN virtual_cable; UINT8 state; UINT8 conn_tries; UINT8 sec_mask; UINT32 unk_0C; tHID_CONN conn; tHID_DEV_PM_CTB pm_ctb; UINT8 unk_7C[0x48]; tHID_DEV_CALLBACK *callback; tL2CAP_CFG_INFO l2cap_cfg; tL2CAP_CFG_INFO l2cap_intr_cfg; BOOLEAN reg_flag; UINT8 trace_level; } tHID_DEV_CTB;
extern tHID_DEV_CTB hd_cb;
void hidd_proc_repage_timeout(TIMER_LIST_ENT *p_tle); tHID_STATUS hidd_conn_initiate(void); BOOLEAN hidd_pm_set_now(tHID_DEV_PM_PWR_MD *p_req_mode); void hidd_pm_proc_mode_change(UINT8 hci_status, UINT8 mode, UINT16 interval); void hidd_pm_inact_timeout(TIMER_LIST_ENT *p_tle);
tBTM_STATUS BTM_SetPowerMode(UINT8 pm_id, BD_ADDR remote_bda, tHID_DEV_PM_PWR_MD *p_mode);
#define TRACE_LAYER_HIDD 0x001e0000
#define HIDD_TRACE_ERROR0(m) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_0(TRACE_LAYER_HIDD | TRACE_TYPE_ERROR, m);}
#define HIDD_TRACE_ERROR1(m, a) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_1(TRACE_LAYER_HIDD | TRACE_TYPE_ERROR, m, a);}
#define HIDD_TRACE_ERROR2(m, a, b) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_2(TRACE_LAYER_HIDD | TRACE_TYPE_ERROR, m, a, b);}
#define HIDD_TRACE_ERROR3(m, a, b, c) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_3(TRACE_LAYER_HIDD | TRACE_TYPE_ERROR, m, a, b, c);}
#define HIDD_TRACE_ERROR4(m, a, b, c, d) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_4(TRACE_LAYER_HIDD | TRACE_TYPE_ERROR, m, a, b, c, d);}
#define HIDD_TRACE_ERROR5(m, a, b, c, d, e) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_5(TRACE_LAYER_HIDD | TRACE_TYPE_ERROR, m, a, b, c, d, e);}
#define HIDD_TRACE_ERROR6(m, a, b, c, d, e, f) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_6(TRACE_LAYER_HIDD | TRACE_TYPE_ERROR, m, a, b, c, d, e, f);}
#define HIDD_TRACE_WARNING0(m) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_0(TRACE_LAYER_HIDD | TRACE_TYPE_WARNING, m);}
#define HIDD_TRACE_WARNING1(m, a) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_1(TRACE_LAYER_HIDD | TRACE_TYPE_WARNING, m, a);}
#define HIDD_TRACE_WARNING2(m, a, b) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_2(TRACE_LAYER_HIDD | TRACE_TYPE_WARNING, m, a, b);}
#define HIDD_TRACE_WARNING3(m, a, b, c) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_3(TRACE_LAYER_HIDD | TRACE_TYPE_WARNING, m, a, b, c);}
#define HIDD_TRACE_WARNING4(m, a, b, c, d) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_4(TRACE_LAYER_HIDD | TRACE_TYPE_WARNING, m, a, b, c, d);}
#define HIDD_TRACE_WARNING5(m, a, b, c, d, e) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_5(TRACE_LAYER_HIDD | TRACE_TYPE_WARNING, m, a, b, c, d, e);}
#define HIDD_TRACE_WARNING6(m, a, b, c, d, e, f) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_6(TRACE_LAYER_HIDD | TRACE_TYPE_WARNING, m, a, b, c, d, e, f);}
#define HIDD_TRACE_API0(m) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_0(TRACE_LAYER_HIDD | TRACE_TYPE_API, m);}
#define HIDD_TRACE_API1(m, a) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_1(TRACE_LAYER_HIDD | TRACE_TYPE_API, m, a);}
#define HIDD_TRACE_API2(m, a, b) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_2(TRACE_LAYER_HIDD | TRACE_TYPE_API, m, a, b);}
#define HIDD_TRACE_API3(m, a, b, c) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_3(TRACE_LAYER_HIDD | TRACE_TYPE_API, m, a, b, c);}
#define HIDD_TRACE_API4(m, a, b, c, d) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_4(TRACE_LAYER_HIDD | TRACE_TYPE_API, m, a, b, c, d);}
#define HIDD_TRACE_API5(m, a, b, c, d, e) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_5(TRACE_LAYER_HIDD | TRACE_TYPE_API, m, a, b, c, d, e);}
#define HIDD_TRACE_API6(m, a, b, c, d, e, f) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_6(TRACE_LAYER_HIDD | TRACE_TYPE_API, m, a, b, c, d, e, f);}
#define HIDD_TRACE_EVENT0(m) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_0(TRACE_LAYER_HIDD | TRACE_TYPE_EVENT, m);}
#define HIDD_TRACE_EVENT1(m, a) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_1(TRACE_LAYER_HIDD | TRACE_TYPE_EVENT, m, a);}
#define HIDD_TRACE_EVENT2(m, a, b) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_2(TRACE_LAYER_HIDD | TRACE_TYPE_EVENT, m, a, b);}
#define HIDD_TRACE_EVENT3(m, a, b, c) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_3(TRACE_LAYER_HIDD | TRACE_TYPE_EVENT, m, a, b, c);}
#define HIDD_TRACE_EVENT4(m, a, b, c, d) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_4(TRACE_LAYER_HIDD | TRACE_TYPE_EVENT, m, a, b, c, d);}
#define HIDD_TRACE_EVENT5(m, a, b, c, d, e) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_5(TRACE_LAYER_HIDD | TRACE_TYPE_EVENT, m, a, b, c, d, e);}
#define HIDD_TRACE_EVENT6(m, a, b, c, d, e, f) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_6(TRACE_LAYER_HIDD | TRACE_TYPE_EVENT, m, a, b, c, d, e, f);}
#define HIDD_TRACE_DEBUG0(m) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_0(TRACE_LAYER_HIDD | TRACE_TYPE_DEBUG, m);}
#define HIDD_TRACE_DEBUG1(m, a) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_1(TRACE_LAYER_HIDD | TRACE_TYPE_DEBUG, m, a);}
#define HIDD_TRACE_DEBUG2(m, a, b) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_2(TRACE_LAYER_HIDD | TRACE_TYPE_DEBUG, m, a, b);}
#define HIDD_TRACE_DEBUG3(m, a, b, c) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_3(TRACE_LAYER_HIDD | TRACE_TYPE_DEBUG, m, a, b, c);}
#define HIDD_TRACE_DEBUG4(m, a, b, c, d) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_4(TRACE_LAYER_HIDD | TRACE_TYPE_DEBUG, m, a, b, c, d);}
#define HIDD_TRACE_DEBUG5(m, a, b, c, d, e) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_5(TRACE_LAYER_HIDD | TRACE_TYPE_DEBUG, m, a, b, c, d, e);}
#define HIDD_TRACE_DEBUG6(m, a, b, c, d, e, f) {if (hd_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_6(TRACE_LAYER_HIDD | TRACE_TYPE_DEBUG, m, a, b, c, d, e, f);}

#endif
