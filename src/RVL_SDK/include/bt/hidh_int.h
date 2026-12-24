// hidh_int.h : HID host, internal
#ifndef BT_HIDH_INT_H
#define BT_HIDH_INT_H

#include "bt/hid_api.h"

#define HID_HOST_MAX_DEVICES 16
#define HID_HOST_MTU 640
#define HID_HOST_FLUSH_TO 0xffff
#define HID_HOST_MAX_CONN_RETRY 0
#define HID_CONTROL_POOL_ID 2
#define HID_INTERRUPT_POOL_ID 2
#define HID_SDP_NO_SERV_UUID 12
#define HID_SDP_MANDATORY_MISSING 13
#define HID_DEV_NO_CONN 0
#define HID_DEV_CONNECTED 1
enum { HID_HDEV_EVT_OPEN, HID_HDEV_EVT_CLOSE, HID_HDEV_EVT_RETRYING, HID_HDEV_EVT_INTR_DATA, HID_HDEV_EVT_INTR_DATC, HID_HDEV_EVT_CTRL_DATA, HID_HDEV_EVT_CTRL_DATC, HID_HDEV_EVT_HANDSHAKE, HID_HDEV_EVT_VC_UNPLUG };
typedef void (tHID_HOST_DEV_CALLBACK)(UINT8 dev_handle, UINT8 event, UINT32 data, BT_HDR *p_buf);
typedef void (tHID_HOST_SDP_CALLBACK)(UINT16 result, UINT16 attr_mask, tHID_DEV_SDP_INFO *sdp_rec);
typedef struct per_device_ctb { BOOLEAN in_use; BD_ADDR addr; UINT16 attr_mask; UINT8 state; UINT8 conn_substate; UINT8 conn_tries; tHID_CONN conn; } tHID_HOST_DEV_CTB;
typedef struct host_ctb { tHID_HOST_DEV_CTB devices[HID_HOST_MAX_DEVICES]; tHID_HOST_DEV_CALLBACK *callback; tL2CAP_CFG_INFO l2cap_cfg; BOOLEAN sdp_busy; tHID_HOST_SDP_CALLBACK *sdp_cback; tSDP_DISCOVERY_DB *p_sdp_db; tHID_DEV_SDP_INFO sdp_rec; BOOLEAN reg_flag; UINT8 trace_level; } tHID_HOST_CTB;
extern tHID_HOST_CTB hh_cb;
tHID_STATUS hidh_conn_snd_data(UINT8 dhandle, UINT8 trans_type, UINT8 param, UINT16 data, UINT8 rpt_id, BT_HDR *buf); tHID_STATUS hidh_conn_reg(void); void hidh_conn_dereg(void); tHID_STATUS hidh_conn_disconnect(UINT8 dhandle); tHID_STATUS hidh_conn_initiate(UINT8 dhandle); void hidh_proc_repage_timeout(TIMER_LIST_ENT *p_tle);
tHID_STATUS HID_HostCloseDev(UINT8 dev_handle);
#define TRACE_LAYER_HIDH 0x001e0000
#define HIDH_TRACE_ERROR0(m) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_0(TRACE_LAYER_HIDH | TRACE_TYPE_ERROR, m);}
#define HIDH_TRACE_ERROR1(m, a) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_1(TRACE_LAYER_HIDH | TRACE_TYPE_ERROR, m, a);}
#define HIDH_TRACE_ERROR2(m, a, b) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_2(TRACE_LAYER_HIDH | TRACE_TYPE_ERROR, m, a, b);}
#define HIDH_TRACE_ERROR3(m, a, b, c) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_3(TRACE_LAYER_HIDH | TRACE_TYPE_ERROR, m, a, b, c);}
#define HIDH_TRACE_ERROR4(m, a, b, c, d) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_4(TRACE_LAYER_HIDH | TRACE_TYPE_ERROR, m, a, b, c, d);}
#define HIDH_TRACE_ERROR5(m, a, b, c, d, e) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_5(TRACE_LAYER_HIDH | TRACE_TYPE_ERROR, m, a, b, c, d, e);}
#define HIDH_TRACE_ERROR6(m, a, b, c, d, e, f) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_6(TRACE_LAYER_HIDH | TRACE_TYPE_ERROR, m, a, b, c, d, e, f);}
#define HIDH_TRACE_WARNING0(m) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_0(TRACE_LAYER_HIDH | TRACE_TYPE_WARNING, m);}
#define HIDH_TRACE_WARNING1(m, a) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_1(TRACE_LAYER_HIDH | TRACE_TYPE_WARNING, m, a);}
#define HIDH_TRACE_WARNING2(m, a, b) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_2(TRACE_LAYER_HIDH | TRACE_TYPE_WARNING, m, a, b);}
#define HIDH_TRACE_WARNING3(m, a, b, c) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_3(TRACE_LAYER_HIDH | TRACE_TYPE_WARNING, m, a, b, c);}
#define HIDH_TRACE_WARNING4(m, a, b, c, d) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_4(TRACE_LAYER_HIDH | TRACE_TYPE_WARNING, m, a, b, c, d);}
#define HIDH_TRACE_WARNING5(m, a, b, c, d, e) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_5(TRACE_LAYER_HIDH | TRACE_TYPE_WARNING, m, a, b, c, d, e);}
#define HIDH_TRACE_WARNING6(m, a, b, c, d, e, f) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_6(TRACE_LAYER_HIDH | TRACE_TYPE_WARNING, m, a, b, c, d, e, f);}
#define HIDH_TRACE_API0(m) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_0(TRACE_LAYER_HIDH | TRACE_TYPE_API, m);}
#define HIDH_TRACE_API1(m, a) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_1(TRACE_LAYER_HIDH | TRACE_TYPE_API, m, a);}
#define HIDH_TRACE_API2(m, a, b) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_2(TRACE_LAYER_HIDH | TRACE_TYPE_API, m, a, b);}
#define HIDH_TRACE_API3(m, a, b, c) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_3(TRACE_LAYER_HIDH | TRACE_TYPE_API, m, a, b, c);}
#define HIDH_TRACE_API4(m, a, b, c, d) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_4(TRACE_LAYER_HIDH | TRACE_TYPE_API, m, a, b, c, d);}
#define HIDH_TRACE_API5(m, a, b, c, d, e) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_5(TRACE_LAYER_HIDH | TRACE_TYPE_API, m, a, b, c, d, e);}
#define HIDH_TRACE_API6(m, a, b, c, d, e, f) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_6(TRACE_LAYER_HIDH | TRACE_TYPE_API, m, a, b, c, d, e, f);}
#define HIDH_TRACE_EVENT0(m) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_0(TRACE_LAYER_HIDH | TRACE_TYPE_EVENT, m);}
#define HIDH_TRACE_EVENT1(m, a) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_1(TRACE_LAYER_HIDH | TRACE_TYPE_EVENT, m, a);}
#define HIDH_TRACE_EVENT2(m, a, b) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_2(TRACE_LAYER_HIDH | TRACE_TYPE_EVENT, m, a, b);}
#define HIDH_TRACE_EVENT3(m, a, b, c) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_3(TRACE_LAYER_HIDH | TRACE_TYPE_EVENT, m, a, b, c);}
#define HIDH_TRACE_EVENT4(m, a, b, c, d) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_4(TRACE_LAYER_HIDH | TRACE_TYPE_EVENT, m, a, b, c, d);}
#define HIDH_TRACE_EVENT5(m, a, b, c, d, e) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_5(TRACE_LAYER_HIDH | TRACE_TYPE_EVENT, m, a, b, c, d, e);}
#define HIDH_TRACE_EVENT6(m, a, b, c, d, e, f) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_6(TRACE_LAYER_HIDH | TRACE_TYPE_EVENT, m, a, b, c, d, e, f);}
#define HIDH_TRACE_DEBUG0(m) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_0(TRACE_LAYER_HIDH | TRACE_TYPE_DEBUG, m);}
#define HIDH_TRACE_DEBUG1(m, a) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_1(TRACE_LAYER_HIDH | TRACE_TYPE_DEBUG, m, a);}
#define HIDH_TRACE_DEBUG2(m, a, b) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_2(TRACE_LAYER_HIDH | TRACE_TYPE_DEBUG, m, a, b);}
#define HIDH_TRACE_DEBUG3(m, a, b, c) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_3(TRACE_LAYER_HIDH | TRACE_TYPE_DEBUG, m, a, b, c);}
#define HIDH_TRACE_DEBUG4(m, a, b, c, d) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_4(TRACE_LAYER_HIDH | TRACE_TYPE_DEBUG, m, a, b, c, d);}
#define HIDH_TRACE_DEBUG5(m, a, b, c, d, e) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_5(TRACE_LAYER_HIDH | TRACE_TYPE_DEBUG, m, a, b, c, d, e);}
#define HIDH_TRACE_DEBUG6(m, a, b, c, d, e, f) {if (hh_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_6(TRACE_LAYER_HIDH | TRACE_TYPE_DEBUG, m, a, b, c, d, e, f);}

#endif
