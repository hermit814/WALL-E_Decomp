// hid_api.h : HID
#ifndef BT_HID_API_H
#define BT_HID_API_H

#include "bt/sdp_int.h"

#define HID_SUCCESS 0
#define HID_ERR_NOT_REGISTERED 1
#define HID_ERR_ALREADY_REGISTERED 2
#define HID_ERR_NO_RESOURCES 3
#define HID_ERR_NO_CONNECTION 4
#define HID_ERR_INVALID_PARAM 5
#define HID_ERR_UNSUPPORTED 6
#define HID_ERR_UNKNOWN_COMMAND 7
#define HID_ERR_CONGESTED 8
#define HID_ERR_CONN_IN_PROCESS 9
#define HID_ERR_ALREADY_CONN 10
#define HID_ERR_DISCONNECTING 11
#define HID_ERR_SET_CONNABLE_FAIL 12
#define HID_ERR_HOST_UNKNOWN 13
#define HID_ERR_L2CAP_FAILED 14
#define HID_ERR_AUTH_FAILED 15
#define HID_ERR_SDP_BUSY 16
typedef UINT8 tHID_STATUS;
#define HID_L2CAP_CONN_FAIL (0x0100)
#define HID_L2CAP_REQ_FAIL (0x0200)
#define HID_L2CAP_CFG_FAIL (0x0400)
#define HID_PSM_CONTROL 0x0011
#define HID_PSM_INTERRUPT 0x0013
#define HID_SEC_CHN 1
#define HID_NOSEC_CHN 2
#define BTM_SEC_PROTO_HID 6
#define BTM_SEC_SERVICE_HIDH_SEC_CTRL 32
#define BTM_SEC_SERVICE_HIDH_NOSEC_CTRL 33
#define BTM_SEC_SERVICE_HIDH_INTR 34
#define HID_VIRTUAL_CABLE 0x0001
#define HID_NORMALLY_CONNECTABLE 0x0002
#define HID_RECONN_INIT 0x0004
#define HID_SDP_DISABLE 0x0008
#define HID_BATTERY_POWER 0x0010
#define HID_REMOTE_WAKE 0x0020
#define HID_SUP_TOUT_AVLBL 0x0040
#define HID_SEC_REQUIRED 0x8000
#define HID_TRANS_HANDSHAKE (0)
#define HID_TRANS_CONTROL (1)
#define HID_TRANS_GET_REPORT (4)
#define HID_TRANS_SET_REPORT (5)
#define HID_TRANS_GET_PROTOCOL (6)
#define HID_TRANS_SET_PROTOCOL (7)
#define HID_TRANS_GET_IDLE (8)
#define HID_TRANS_SET_IDLE (9)
#define HID_TRANS_DATA (10)
#define HID_TRANS_DATAC (11)
#define HID_GET_TRANS_FROM_HDR(x) (((x) >> 4) & 0x0f)
#define HID_GET_PARAM_FROM_HDR(x) ((x) & 0x0f)
#define HID_BUILD_HDR(t, p) (UINT8)(((t) << 4) | ((p) & 0x0f))
#define HID_PAR_CONTROL_VIRTUAL_CABLE_UNPLUG 5
#define HID_PAR_REP_TYPE_MASK 0x03
#define HID_CONN_STATE_UNUSED (0)
#define HID_CONN_STATE_CONNECTING_CTRL (1)
#define HID_CONN_STATE_CONNECTING_INTR (2)
#define HID_CONN_STATE_CONFIG (3)
#define HID_CONN_STATE_CONNECTED (4)
#define HID_CONN_STATE_DISCONNECTING (5)
#define HID_CONN_STATE_SECURITY (6)
#define HID_CONN_FLAGS_IS_ORIG (0x01)
#define HID_CONN_FLAGS_HIS_CTRL_CFG_DONE (0x02)
#define HID_CONN_FLAGS_MY_CTRL_CFG_DONE (0x04)
#define HID_CONN_FLAGS_HIS_INTR_CFG_DONE (0x08)
#define HID_CONN_FLAGS_MY_INTR_CFG_DONE (0x10)
#define HID_CONN_FLAGS_ALL_CONFIGURED (0x1E)
#define HID_CONN_FLAGS_CONGESTED (0x20)
typedef struct hid_conn { UINT8 conn_state; UINT8 conn_flags; UINT8 ctrl_id; UINT16 ctrl_cid; UINT16 intr_cid; UINT16 rem_mtu_size; UINT16 disc_reason; TIMER_LIST_ENT timer_entry; } tHID_CONN;
typedef struct desc_info { UINT16 dl_len; UINT8 *dsc_list; } tHID_DEV_DSCP_INFO;
#define HID_MAX_SVC_NAME_LEN 32
#define HID_MAX_SVC_DESCR_LEN 32
#define HID_MAX_PROV_NAME_LEN 32
typedef struct sdp_info { char svc_name[HID_MAX_SVC_NAME_LEN]; char svc_descr[HID_MAX_SVC_DESCR_LEN]; char prov_name[HID_MAX_PROV_NAME_LEN]; UINT16 rel_num; UINT16 hpars_ver; UINT8 sub_class; UINT8 ctry_code; UINT16 sup_timeout; tHID_DEV_DSCP_INFO dscp_info; tSDP_DISC_REC *p_sdp_layer_rec; } tHID_DEV_SDP_INFO;
#define HCI_ERR_AUTH_FAILURE 0x05
#define HCI_ERR_KEY_MISSING 0x06
#define HCI_ERR_HOST_REJECT_SECURITY 0x0E
#define HCI_ERR_REPEATED_ATTEMPTS 0x17
#define HCI_ERR_PAIRING_NOT_ALLOWED 0x18
#define HCI_ERR_ENCRY_MODE_NOT_ACCEPTABLE 0x25
#define HCI_ERR_UNIT_KEY_USED 0x26
#define HCI_ERR_PAIRING_WITH_UNIT_KEY_NOT_SUPPORTED 0x29
#ifndef BT_TRACE_LEVEL_NONE
#define BT_TRACE_LEVEL_NONE 0
#endif
#ifndef BTM_SEC_NONE
#define BTM_SEC_NONE 0
#endif
#define LEN_UUID_16 2
BOOLEAN SDP_InitDiscoveryDb(tSDP_DISCOVERY_DB *p_db, UINT32 len, UINT16 num_uuid, tSDP_UUID *p_uuid_list, UINT16 num_attr, UINT16 *p_attr_list); BOOLEAN SDP_ServiceSearchRequest(UINT8 *p_bd_addr, tSDP_DISCOVERY_DB *p_db, tSDP_DISC_CMPL_CB *p_cb); tSDP_DISC_ATTR *SDP_FindAttributeInRec(tSDP_DISC_REC *p_rec, UINT16 attr_id); tSDP_DISC_REC *SDP_FindServiceInDb(tSDP_DISCOVERY_DB *p_db, UINT16 service_uuid, tSDP_DISC_REC *p_start_rec); tSDP_DISC_REC *SDP_FindServiceUUIDInDb(tSDP_DISCOVERY_DB *p_db, tBT_UUID *p_uuid, tSDP_DISC_REC *p_start_rec);
UINT16 btm_get_acl_disc_reason_code(void); BOOLEAN BTM_SetSecurityLevel(BOOLEAN is_originator, char *p_name, UINT8 service_id, UINT8 sec_level, UINT16 psm, UINT32 mx_proto_id, UINT32 mx_chan_id);
tBTM_STATUS btm_sec_mx_access_request(BD_ADDR bd_addr, UINT16 psm, BOOLEAN is_originator, UINT32 mx_proto_id, UINT32 mx_chan_id, tBTM_SEC_CALLBACK *p_callback, void *p_ref_data);

#endif
