// bta_hh_int.h : BTA HID host, internal
#ifndef BT_BTA_HH_INT_H
#define BT_BTA_HH_INT_H

#include "bt/bta_hh_api.h"

#define BTA_HH_ENABLE_EVT 0
#define BTA_HH_DISABLE_EVT 1
#define BTA_HH_OPEN_EVT 2
#define BTA_HH_CLOSE_EVT 3
#define BTA_HH_GET_RPT_EVT 4
#define BTA_HH_SET_RPT_EVT 5
#define BTA_HH_GET_PROTO_EVT 6
#define BTA_HH_SET_PROTO_EVT 7
#define BTA_HH_GET_IDLE_EVT 8
#define BTA_HH_SET_IDLE_EVT 9
#define BTA_HH_GET_DSCP_EVT 10
#define BTA_HH_ADD_DEV_EVT 11
#define BTA_HH_RMV_DEV_EVT 12
#define BTA_HH_VC_UNPLUG_EVT 13
#define BTA_HH_GET_ACL_Q_EVT 15
typedef UINT16 tBTA_HH_EVT;
#define BTA_ID_HID_HOST 23
#define BTA_HH_INVALID_HANDLE 0xff
#define BTA_HH_MAX_KNOWN 16
#define BTA_HH_MAX_DEVICE 16
#define BTA_HH_IDX_INVALID 16
enum { BTA_HH_OK, BTA_HH_HS_HID_NOT_READY, BTA_HH_HS_INVALID_RPT_ID, BTA_HH_HS_TRANS_NOT_SPT, BTA_HH_HS_INVALID_PARAM, BTA_HH_HS_ERROR, BTA_HH_ERR, BTA_HH_ERR_SDP, BTA_HH_ERR_PROTO, BTA_HH_ERR_DB_FULL, BTA_HH_ERR_TOD_UNSPT, BTA_HH_ERR_NO_RES, BTA_HH_ERR_AUTH_FAILED, BTA_HH_ERR_HDL };
typedef UINT8 tBTA_HH_STATUS;
#define HID_ERR_INVALID 0xFF
#define BTA_HH_PROTO_RPT_MODE 0
#define BTA_HH_PROTO_BOOT_MODE 1
typedef UINT8 tBTA_HH_PROTO_MODE;
#define BTA_HH_CTRL_SUSPEND 3
#define BTA_HH_CTRL_EXIT_SUSPEND 4
#define BTA_HH_CTRL_VIRTUAL_CABLE_UNPLUG 5
#define BTA_HH_RPTT_OUTPUT 2
enum { BTA_HH_API_OPEN_EVT = 0x1700, BTA_HH_API_CLOSE_EVT, BTA_HH_INT_OPEN_EVT, BTA_HH_INT_CLOSE_EVT, BTA_HH_INT_DATA_EVT, BTA_HH_INT_CTRL_DATA, BTA_HH_INT_HANDSK_EVT, BTA_HH_SDP_CMPL_EVT, BTA_HH_API_WRITE_DEV_EVT, BTA_HH_API_GET_DSCP_EVT, BTA_HH_API_MAINT_DEV_EVT, BTA_HH_OPEN_CMPL_EVT, BTA_HH_API_ENABLE_EVT, BTA_HH_API_DISABLE_EVT, BTA_HH_API_GET_ACL_Q_EVT, BTA_HH_DISC_CMPL_EVT };
#define BTA_HH_INVALID_EVT (BTA_HH_DISC_CMPL_EVT + 1)
typedef int tBTA_HH_INT_EVT;
enum { BTA_HH_NULL_ST, BTA_HH_IDLE_ST, BTA_HH_W4_CONN_ST, BTA_HH_CONN_ST, BTA_HH_INVALID_ST };
typedef UINT8 tBTA_HH_STATE;
typedef tHID_DEV_DSCP_INFO tBTA_HH_DEV_DESCR;
typedef struct { tBTA_HH_STATUS status; UINT8 handle; } tBTA_HH_CBDATA;
typedef struct { BD_ADDR bda; tBTA_HH_STATUS status; UINT8 handle; } tBTA_HH_CONN;
typedef tBTA_HH_CONN tBTA_HH_DEV_INFO;
typedef struct { tBTA_HH_STATUS status; UINT8 handle; union { BT_HDR rpt_data; tBTA_HH_PROTO_MODE proto_mode; UINT8 idle_rate; } rsp_data; } tBTA_HH_HSDATA;
typedef struct { UINT16 xmit_window; UINT16 num_acl_bufs; UINT16 num_links; struct { UINT8 handle; UINT16 num_queue; UINT16 num_sent; } dev[4]; } tBTA_HH_ACL_QUEUE_INFO;
typedef union { tBTA_HH_STATUS status; tBTA_HH_CBDATA dev_status; tBTA_HH_CONN conn; tBTA_HH_DEV_INFO dev_info; tBTA_HH_HSDATA hs_data; tBTA_HH_DEV_DESCR dscp_info; tBTA_HH_ACL_QUEUE_INFO acl_info; } tBTA_HH;
typedef void (tBTA_HH_CBACK)(tBTA_HH_EVT event, tBTA_HH *p_data);
typedef struct { BT_HDR hdr; UINT8 sec_mask; UINT8 service_name[36]; tBTA_HH_CBACK *p_cback; } tBTA_HH_API_ENABLE;
typedef struct { BT_HDR hdr; BD_ADDR bd_addr; UINT8 sec_mask; tBTA_HH_PROTO_MODE mode; } tBTA_HH_API_CONN;
typedef struct { BT_HDR hdr; UINT32 data; BT_HDR *p_data; } tBTA_HH_CBACK_DATA;
typedef struct { BT_HDR hdr; UINT8 t_type; UINT8 param; UINT8 rpt_id; UINT16 data; BT_HDR *p_data; } tBTA_HH_CMD_DATA;
typedef struct { BT_HDR hdr; BD_ADDR bda; UINT16 attr_mask; UINT16 sub_event; UINT8 sub_class; UINT8 app_id; tBTA_HH_DEV_DESCR dscp_info; } tBTA_HH_MAINT_DEV;
typedef union { BT_HDR hdr; tBTA_HH_API_ENABLE api_enable; tBTA_HH_API_CONN api_conn; tBTA_HH_CMD_DATA api_sndcmd; tBTA_HH_CBACK_DATA hid_cback; tBTA_HH_STATUS status; tBTA_HH_MAINT_DEV api_maintdev; } tBTA_HH_DATA;
typedef struct {
    tBTA_HH_DEV_DESCR dscp_info; /* 00 */
    BD_ADDR addr;                /* 08 */
    UINT16 attr_mask;            /* 0E */
    UINT16 w4_evt;               /* 10 */
    UINT8 index;                 /* 12 */
    UINT8 sub_class;             /* 13 */
    UINT8 sec_mask;              /* 14 */
    UINT8 app_id;                /* 15 */
    UINT8 hid_handle;            /* 16 */
    BOOLEAN vp;                  /* 17 */
    BOOLEAN in_use;              /* 18 */
    BOOLEAN incoming_conn;       /* 19 */
    BOOLEAN opened;              /* 1A */
    tBTA_HH_PROTO_MODE mode;     /* 1B */
    tBTA_HH_STATE state;         /* 1C */
} tBTA_HH_DEV_CB;
#define BTA_HH_MAX_RPT_LEN 7
typedef struct { BOOLEAN mod_key[4]; BOOLEAN num_lock; BOOLEAN caps_lock; UINT8 last_report[BTA_HH_MAX_RPT_LEN]; } tBTA_HH_KB_CB;
typedef struct {
    tBTA_HH_KB_CB kb_cb;                    /* 000 */
    tBTA_HH_DEV_CB kdev[BTA_HH_MAX_DEVICE]; /* 010 */
    tBTA_HH_DEV_CB *p_cur;                  /* 210 */
    UINT8 cb_index[BTA_HH_MAX_KNOWN];       /* 214 */
    tBTA_HH_CBACK *p_cback;                 /* 224 */
    tSDP_DISCOVERY_DB *p_disc_db;           /* 228 */
    UINT8 trace_level;                      /* 22C */
    UINT8 cnt_num;                          /* 22D */
    BOOLEAN w4_disable;                     /* 22E */
} tBTA_HH_CB;
typedef struct { UINT8 tod; UINT8 app_id; } tBTA_HH_SPT_TOD;
typedef struct { UINT8 max_devt_spt; tBTA_HH_SPT_TOD *p_devt_list; UINT16 sdp_db_size; } tBTA_HH_CFG;
extern tBTA_HH_CB bta_hh_cb; extern tBTA_HH_CFG *p_bta_hh_cfg;
void bta_hh_api_enable(tBTA_HH_DATA *p_data); void bta_hh_api_disable(void); void bta_hh_disc_cmpl(void); void bta_hh_get_acl_q_info(void);
void bta_hh_api_disc_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data); void bta_hh_open_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data); void bta_hh_close_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data); void bta_hh_data_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data); void bta_hh_ctrl_dat_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data); void bta_hh_handsk_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data); void bta_hh_start_sdp(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data); void bta_hh_sdp_cmpl(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data); void bta_hh_write_dev_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data); void bta_hh_get_dscp_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data); void bta_hh_maint_dev_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data); void bta_hh_open_cmpl_act(tBTA_HH_DEV_CB *p_cb, tBTA_HH_DATA *p_data);
BOOLEAN bta_hh_hdl_event(BT_HDR *p_msg); void bta_hh_sm_execute(tBTA_HH_DEV_CB *p_cb, UINT16 event, tBTA_HH_DATA *p_data); char *bta_hh_evt_code(tBTA_HH_INT_EVT evt_code);
UINT8 bta_hh_find_cb(BD_ADDR bda); void bta_hh_clean_up_kdev(tBTA_HH_DEV_CB *p_cb); void bta_hh_add_device_to_list(tBTA_HH_DEV_CB *p_cb, UINT8 handle, UINT16 attr_mask, tHID_DEV_DSCP_INFO *p_dscp_info, UINT8 sub_class, UINT8 app_id); BOOLEAN bta_hh_tod_spt(tBTA_HH_DEV_CB *p_cb, UINT8 sub_class); void bta_hh_trace_dev_db(void);
void utl_freebuf(void **p); void *GKI_getbuf(UINT16 size); void BTA_HhDisable(void);

#endif
