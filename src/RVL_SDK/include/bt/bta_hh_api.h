// bta_hh_api.h : BTA HID host, interface
#ifndef BT_BTA_HH_API_H
#define BT_BTA_HH_API_H

#include "bt/bta_sys.h"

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

#endif
