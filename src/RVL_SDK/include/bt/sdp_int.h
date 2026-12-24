// sdp_int.h : SDP, service discovery
#ifndef BT_SDP_INT_H
#define BT_SDP_INT_H

#include "bt/l2c_api.h"

void GKI_enqueue(BUFFER_Q *p_q, void *p_buf); void GKI_enqueue_head(BUFFER_Q *p_q, void *p_buf); void *GKI_dequeue(BUFFER_Q *p_q); BOOLEAN GKI_queue_is_empty(BUFFER_Q *p_q); void *GKI_getfirst(BUFFER_Q *p_q); void *GKI_getnext(void *p_buf); void *GKI_remove_from_queue(BUFFER_Q *p_q, void *p_buf);
#define SDP_SUCCESS 0x0000
#define SDP_INVALID_VERSION 0x0001
#define SDP_INVALID_SERV_REC_HDL 0x0002
#define SDP_INVALID_REQ_SYNTAX 0x0003
#define SDP_INVALID_PDU_SIZE 0x0004
#define SDP_INVALID_CONT_STATE 0x0005
#define SDP_NO_RESOURCES 0x0006
#define SDP_DI_REG_FAILED 0x0007
#define SDP_DI_DISC_FAILED 0x0008
#define SDP_NO_DI_RECORD_FOUND 0x0009
#define SDP_ERR_ATTR_NOT_PRESENT 0x000A
#define SDP_ILLEGAL_PARAMETER 0x000B
#define SDP_NO_RECS_MATCH 0xFFF0
#define SDP_CONN_FAILED 0xFFF1
#define SDP_CFG_FAILED 0xFFF2
#define SDP_GENERIC_ERROR 0xFFF3
#define SDP_DB_FULL 0xFFF4
#define SDP_INVALID_PDU 0xFFF5
#define SDP_SECURITY_ERR 0xFFF6
#define SDP_CONN_REJECTED 0xFFF7
#define NULL_DESC_TYPE 0
#define UINT_DESC_TYPE 1
#define TWO_COMP_INT_DESC_TYPE 2
#define UUID_DESC_TYPE 3
#define TEXT_STR_DESC_TYPE 4
#define BOOLEAN_DESC_TYPE 5
#define DATA_ELE_SEQ_DESC_TYPE 6
#define DATA_ELE_ALT_DESC_TYPE 7
#define URL_DESC_TYPE 8
#define SIZE_ONE_BYTE 0
#define SIZE_TWO_BYTES 1
#define SIZE_FOUR_BYTES 2
#define SIZE_EIGHT_BYTES 3
#define SIZE_SIXTEEN_BYTES 4
#define SIZE_IN_NEXT_BYTE 5
#define SIZE_IN_NEXT_WORD 6
#define SIZE_IN_NEXT_LONG 7
#define ATTR_ID_SERVICE_RECORD_HDL 0x0000
#define ATTR_ID_SERVICE_CLASS_ID_LIST 0x0001
#define ATTR_ID_SERVICE_RECORD_STATE 0x0002
#define ATTR_ID_SERVICE_ID 0x0003
#define ATTR_ID_PROTOCOL_DESC_LIST 0x0004
#define ATTR_ID_BROWSE_GROUP_LIST 0x0005
#define ATTR_ID_LANGUAGE_BASE_ATTR_ID_LIST 0x0006
#define ATTR_ID_DOCUMENTATION_URL 0x000A
#define ATTR_ID_CLIENT_EXE_URL 0x000B
#define ATTR_ID_ADDITION_PROTO_DESC_LISTS 0x000D
#define LANGUAGE_BASE_ID 0x0100
#define ATTR_ID_SERVICE_NAME 0x0100
#define ATTR_ID_SERVICE_DESCRIPTION 0x0101
#define ATTR_ID_PROVIDER_NAME 0x0102
#define ATTR_ID_SPECIFICATION_ID 0x0200
#define ATTR_ID_VENDOR_ID 0x0201
#define ATTR_ID_PRODUCT_ID 0x0202
#define ATTR_ID_PRODUCT_VERSION 0x0203
#define ATTR_ID_PRIMARY_RECORD 0x0204
#define ATTR_ID_VENDOR_ID_SOURCE 0x0205
#define SDP_MAX_ATTR_FILTERS 12
#define SDP_MAX_UUID_FILTERS 3
#define SDP_MAX_ATTR_LEN 80
#define MAX_UUID_SIZE 16
#define SDP_DISC_ATTR_LEN_MASK 0x0FFF
#define SDP_DISC_ATTR_TYPE(len_type) (len_type >> 12)
#define SDP_DISC_ATTR_LEN(len_type) (len_type & SDP_DISC_ATTR_LEN_MASK)
typedef struct { UINT16 len; union { UINT16 uuid16; UINT32 uuid32; UINT8 uuid128[MAX_UUID_SIZE]; } uu; } tBT_UUID;
typedef struct { union { UINT8 u8; UINT16 u16; UINT32 u32; UINT8 array[4]; struct t_sdp_disc_attr *p_sub_attr; } v; } tSDP_DISC_ATVAL;
typedef struct t_sdp_disc_attr { struct t_sdp_disc_attr *p_next_attr; UINT16 attr_id; UINT16 attr_len_type; tSDP_DISC_ATVAL attr_value; } tSDP_DISC_ATTR;
typedef struct t_sdp_disc_rec { tSDP_DISC_ATTR *p_first_attr; struct t_sdp_disc_rec *p_next_rec; UINT32 time_read; BD_ADDR remote_bd_addr; } tSDP_DISC_REC;
typedef struct t_sdp_discovery_db { UINT32 mem_size; UINT32 mem_free; tSDP_DISC_REC *p_first_rec; UINT16 num_uuid_filters; tBT_UUID uuid_filters[SDP_MAX_UUID_FILTERS]; UINT16 num_attr_filters; UINT16 attr_filters[SDP_MAX_ATTR_FILTERS]; UINT8 *p_free_mem; } tSDP_DISCOVERY_DB;
typedef void (tSDP_DISC_CMPL_CB)(UINT16 result);
#define SDP_PSM 0x0001
#define SDP_MTU_SIZE 256
#define SDP_FLUSH_TO 0xFFFF
#define SDP_MAX_CONNECTIONS 4
#define SDP_MAX_RECORDS 20
#define SDP_MAX_REC_ATTR 25
#define SDP_MAX_PAD_LEN 350
#define SDP_MAX_LIST_BYTE_COUNT 1000
#define SDP_MAX_DISC_SERVER_RECS 21
#define SDP_MAX_CONTINUATION_LEN 16
#define SDP_CONTINUATION_LEN 2
#define SDP_INACT_TIMEOUT 30
#define SDP_POOL_ID 2
#define SDP_SERVICE_NAME "Service Discovery"
#define SDP_SECURITY_LEVEL 0
#define BTM_SEC_SERVICE_SDP_SERVER 0
#define SDP_PDU_ERROR_RESPONSE 0x01
#define SDP_PDU_SERVICE_SEARCH_REQ 0x02
#define SDP_PDU_SERVICE_SEARCH_RSP 0x03
#define SDP_PDU_SERVICE_ATTR_REQ 0x04
#define SDP_PDU_SERVICE_ATTR_RSP 0x05
#define SDP_PDU_SERVICE_SEARCH_ATTR_REQ 0x06
#define SDP_PDU_SERVICE_SEARCH_ATTR_RSP 0x07
#define SDP_STATE_IDLE 0
#define SDP_STATE_CONN_SETUP 1
#define SDP_STATE_CFG_SETUP 2
#define SDP_STATE_CONNECTED 3
#define SDP_FLAGS_IS_ORIG 0x01
#define SDP_FLAGS_HIS_CFG_DONE 0x02
#define SDP_FLAGS_MY_CFG_DONE 0x04
#define SDP_DISC_WAIT_CONN 0
#define SDP_DISC_WAIT_HANDLES 1
#define SDP_DISC_WAIT_ATTR 2
#define SDP_DISC_WAIT_SEARCH_ATTR 3
#define SDP_IDLE_TIMEOUT 0
#define MAX_UUIDS_PER_SEQ 16
#define MAX_ATTR_PER_SEQ 16
typedef struct { UINT16 len; UINT8 value[MAX_UUID_SIZE]; } tUID_ENT;
typedef struct { UINT16 num_uids; tUID_ENT uuid_entry[MAX_UUIDS_PER_SEQ]; } tSDP_UUID_SEQ;
typedef struct { UINT16 start; UINT16 end; } tATT_ENT;
typedef struct { UINT16 num_attr; tATT_ENT attr_entry[MAX_ATTR_PER_SEQ]; } tSDP_ATTR_SEQ;
typedef struct { UINT32 len; UINT8 *value_ptr; UINT16 id; UINT8 type; } tSDP_ATTRIBUTE;
typedef struct { UINT32 record_handle; UINT32 free_pad_ptr; UINT16 num_attributes; tSDP_ATTRIBUTE attribute[SDP_MAX_REC_ATTR]; UINT8 attr_pad[SDP_MAX_PAD_LEN]; } tSDP_RECORD;
typedef struct { UINT32 di_primary_handle; BOOLEAN brcm_di_registered; UINT16 num_records; tSDP_RECORD record[SDP_MAX_RECORDS]; } tSDP_DB;
typedef struct t_conn_cb {
    UINT8 con_state;
    UINT8 con_flags;
    BD_ADDR device_address;               /* 002 */
    TIMER_LIST_ENT timer_entry;           /* 008 */
    UINT16 rem_mtu_size;                  /* 020 */
    UINT16 connection_id;                 /* 022 */
    UINT16 list_len;                      /* 024 length of the response in the GKI buffer */
    UINT8 rsp_list[SDP_MAX_LIST_BYTE_COUNT]; /* 026 */
    tSDP_DISCOVERY_DB *p_db;              /* 410 */
    tSDP_DISC_CMPL_CB *p_cb;              /* 414 */
    UINT32 handles[SDP_MAX_DISC_SERVER_RECS]; /* 418 */
    UINT16 num_handles;                   /* 46C */
    UINT16 cur_handle;                    /* 46E */
    UINT16 transaction_id;                /* 470 */
    UINT16 disconnect_reason;             /* 472 */
    UINT8 disc_state;                     /* 474 */
    UINT8 is_attr_search;                 /* 475 */
    UINT16 cont_offset;                   /* 476 */
} tCONN_CB;
typedef struct {
    tL2CAP_CFG_INFO l2cap_my_cfg;
    tCONN_CB ccb[SDP_MAX_CONNECTIONS];    /* 003C */
    tSDP_DB server_db;                    /* 121C */
    tL2CAP_APPL_INFO reg_info;            /* 4604 */
    UINT16 max_attr_list_size;            /* 462C */
    UINT16 max_recs_per_search;           /* 462E */
    UINT8 trace_level;                    /* 4630 */
} tSDP_CB;
extern tSDP_CB sdp_cb;
void sdp_init(void); void sdp_disconnect(tCONN_CB *p_ccb, UINT16 reason); void sdp_conn_timeout(tCONN_CB *p_ccb); tCONN_CB *sdp_conn_originate(UINT8 *p_bd_addr);
tCONN_CB *sdpu_find_ccb_by_cid(UINT16 cid); tCONN_CB *sdpu_allocate_ccb(void); void sdpu_release_ccb(tCONN_CB *p_ccb); UINT8 *sdpu_build_attrib_seq(UINT8 *p_out, UINT16 *p_attr, UINT16 num_attrs); UINT8 *sdpu_build_attrib_entry(UINT8 *p_out, tSDP_ATTRIBUTE *p_attr); void sdpu_build_n_send_error(tCONN_CB *p_ccb, UINT16 trans_num, UINT16 error_code, char *p_error_text); UINT8 *sdpu_extract_attr_seq(UINT8 *p, UINT16 param_len, tSDP_ATTR_SEQ *p_seq); UINT8 *sdpu_extract_uid_seq(UINT8 *p, UINT16 param_len, tSDP_UUID_SEQ *p_seq); UINT8 *sdpu_get_len_from_type(UINT8 *p, UINT8 type, UINT32 *p_len); BOOLEAN sdpu_is_base_uuid(UINT8 *p_uuid); BOOLEAN sdpu_compare_uuid_arrays(UINT8 *p_uuid1, UINT32 len1, UINT8 *p_uuid2, UINT16 len2); BOOLEAN sdpu_compare_uuid_with_attr(tBT_UUID *p_btuuid, tSDP_DISC_ATTR *p_attr); void sdpu_sort_attr_list(UINT16 num_attr, tSDP_DISCOVERY_DB *p_db);
void sdp_server_handle_client_req(tCONN_CB *p_ccb, BT_HDR *p_msg); void sdp_disc_connected(tCONN_CB *p_ccb); void sdp_disc_server_rsp(tCONN_CB *p_ccb, BT_HDR *p_msg);
tSDP_RECORD *sdp_db_service_search(tSDP_RECORD *p_rec, tSDP_UUID_SEQ *p_seq); tSDP_RECORD *sdp_db_find_record(UINT32 handle); tSDP_ATTRIBUTE *sdp_db_find_attr_in_rec(tSDP_RECORD *p_rec, UINT16 start_attr, UINT16 end_attr);
UINT32 SDP_CreateRecord(void); BOOLEAN SDP_DeleteRecord(UINT32 handle); BOOLEAN SDP_AddAttribute(UINT32 handle, UINT16 attr_id, UINT8 attr_type, UINT32 attr_len, UINT8 *p_val); BOOLEAN SDP_DeleteAttribute(UINT32 handle, UINT16 attr_id); BOOLEAN SDP_AddUuidSequence(UINT32 handle, UINT16 attr_id, UINT16 num_uuids, UINT16 *p_uuids); BOOLEAN SDP_AddServiceClassIdList(UINT32 handle, UINT16 num_services, UINT16 *p_service_uuids);
#define TRACE_LAYER_SDP 0x000a0000
#define SDP_TRACE_ERROR0(m) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_0(TRACE_LAYER_SDP | TRACE_TYPE_ERROR, m);}
#define SDP_TRACE_ERROR1(m, a) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_1(TRACE_LAYER_SDP | TRACE_TYPE_ERROR, m, a);}
#define SDP_TRACE_ERROR2(m, a, b) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_2(TRACE_LAYER_SDP | TRACE_TYPE_ERROR, m, a, b);}
#define SDP_TRACE_ERROR3(m, a, b, c) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_3(TRACE_LAYER_SDP | TRACE_TYPE_ERROR, m, a, b, c);}
#define SDP_TRACE_ERROR4(m, a, b, c, d) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_4(TRACE_LAYER_SDP | TRACE_TYPE_ERROR, m, a, b, c, d);}
#define SDP_TRACE_ERROR5(m, a, b, c, d, e) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_5(TRACE_LAYER_SDP | TRACE_TYPE_ERROR, m, a, b, c, d, e);}
#define SDP_TRACE_ERROR6(m, a, b, c, d, e, f) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_ERROR) LogMsg_6(TRACE_LAYER_SDP | TRACE_TYPE_ERROR, m, a, b, c, d, e, f);}
#define SDP_TRACE_WARNING0(m) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_0(TRACE_LAYER_SDP | TRACE_TYPE_WARNING, m);}
#define SDP_TRACE_WARNING1(m, a) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_1(TRACE_LAYER_SDP | TRACE_TYPE_WARNING, m, a);}
#define SDP_TRACE_WARNING2(m, a, b) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_2(TRACE_LAYER_SDP | TRACE_TYPE_WARNING, m, a, b);}
#define SDP_TRACE_WARNING3(m, a, b, c) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_3(TRACE_LAYER_SDP | TRACE_TYPE_WARNING, m, a, b, c);}
#define SDP_TRACE_WARNING4(m, a, b, c, d) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_4(TRACE_LAYER_SDP | TRACE_TYPE_WARNING, m, a, b, c, d);}
#define SDP_TRACE_WARNING5(m, a, b, c, d, e) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_5(TRACE_LAYER_SDP | TRACE_TYPE_WARNING, m, a, b, c, d, e);}
#define SDP_TRACE_WARNING6(m, a, b, c, d, e, f) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_WARNING) LogMsg_6(TRACE_LAYER_SDP | TRACE_TYPE_WARNING, m, a, b, c, d, e, f);}
#define SDP_TRACE_API0(m) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_0(TRACE_LAYER_SDP | TRACE_TYPE_API, m);}
#define SDP_TRACE_API1(m, a) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_1(TRACE_LAYER_SDP | TRACE_TYPE_API, m, a);}
#define SDP_TRACE_API2(m, a, b) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_2(TRACE_LAYER_SDP | TRACE_TYPE_API, m, a, b);}
#define SDP_TRACE_API3(m, a, b, c) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_3(TRACE_LAYER_SDP | TRACE_TYPE_API, m, a, b, c);}
#define SDP_TRACE_API4(m, a, b, c, d) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_4(TRACE_LAYER_SDP | TRACE_TYPE_API, m, a, b, c, d);}
#define SDP_TRACE_API5(m, a, b, c, d, e) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_5(TRACE_LAYER_SDP | TRACE_TYPE_API, m, a, b, c, d, e);}
#define SDP_TRACE_API6(m, a, b, c, d, e, f) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_API) LogMsg_6(TRACE_LAYER_SDP | TRACE_TYPE_API, m, a, b, c, d, e, f);}
#define SDP_TRACE_EVENT0(m) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_0(TRACE_LAYER_SDP | TRACE_TYPE_EVENT, m);}
#define SDP_TRACE_EVENT1(m, a) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_1(TRACE_LAYER_SDP | TRACE_TYPE_EVENT, m, a);}
#define SDP_TRACE_EVENT2(m, a, b) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_2(TRACE_LAYER_SDP | TRACE_TYPE_EVENT, m, a, b);}
#define SDP_TRACE_EVENT3(m, a, b, c) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_3(TRACE_LAYER_SDP | TRACE_TYPE_EVENT, m, a, b, c);}
#define SDP_TRACE_EVENT4(m, a, b, c, d) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_4(TRACE_LAYER_SDP | TRACE_TYPE_EVENT, m, a, b, c, d);}
#define SDP_TRACE_EVENT5(m, a, b, c, d, e) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_5(TRACE_LAYER_SDP | TRACE_TYPE_EVENT, m, a, b, c, d, e);}
#define SDP_TRACE_EVENT6(m, a, b, c, d, e, f) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_EVENT) LogMsg_6(TRACE_LAYER_SDP | TRACE_TYPE_EVENT, m, a, b, c, d, e, f);}
#define SDP_TRACE_DEBUG0(m) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_0(TRACE_LAYER_SDP | TRACE_TYPE_DEBUG, m);}
#define SDP_TRACE_DEBUG1(m, a) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_1(TRACE_LAYER_SDP | TRACE_TYPE_DEBUG, m, a);}
#define SDP_TRACE_DEBUG2(m, a, b) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_2(TRACE_LAYER_SDP | TRACE_TYPE_DEBUG, m, a, b);}
#define SDP_TRACE_DEBUG3(m, a, b, c) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_3(TRACE_LAYER_SDP | TRACE_TYPE_DEBUG, m, a, b, c);}
#define SDP_TRACE_DEBUG4(m, a, b, c, d) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_4(TRACE_LAYER_SDP | TRACE_TYPE_DEBUG, m, a, b, c, d);}
#define SDP_TRACE_DEBUG5(m, a, b, c, d, e) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_5(TRACE_LAYER_SDP | TRACE_TYPE_DEBUG, m, a, b, c, d, e);}
#define SDP_TRACE_DEBUG6(m, a, b, c, d, e, f) {if (sdp_cb.trace_level >= BT_TRACE_LEVEL_DEBUG) LogMsg_6(TRACE_LAYER_SDP | TRACE_TYPE_DEBUG, m, a, b, c, d, e, f);}

#endif
