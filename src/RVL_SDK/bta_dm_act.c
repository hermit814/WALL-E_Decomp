// bta_dm_act.c
// Functions are listed in the order of the original object.

#include "bt/bta_dm_int.h"

void *GKI_getbuf(UINT16 size);
extern const BD_ADDR BT_BD_ANY;
#define BTM_SEC_ARRAY_BITS 32
#define BTM_SEC_SERVICE_ARRAY_SIZE 2
#define BTM_NON_DISCOVERABLE 0
#define BTM_NON_CONNECTABLE 0
#define SDP_NO_RECS_MATCH 0xFFF0
#define SDP_CONN_FAILED 0xFFF1
#define SDP_DB_FULL 0xFFF4
#define ATTR_ID_SERVICE_CLASS_ID_LIST 0x0001
#define ATTR_ID_EXT_BRCM_VERSION 0x8001
#define UUID_SERVCLASS_PNP_INFORMATION 0x1200
#define UUID_SERVCLASS_SERIAL_PORT 0x1101
#define UUID_SERVCLASS_LAN_ACCESS_USING_PPP 0x1102
#define UUID_SERVCLASS_DIALUP_NETWORKING 0x1103
#define UUID_SERVCLASS_IRMC_SYNC 0x1104
#define UUID_SERVCLASS_OBEX_OBJECT_PUSH 0x1105
#define UUID_SERVCLASS_OBEX_FILE_TRANSFER 0x1106
#define UUID_SERVCLASS_HEADSET 0x1108
#define UUID_SERVCLASS_CORDLESS_TELEPHONY 0x1109
#define UUID_SERVCLASS_AUDIO_SINK 0x110B
#define UUID_SERVCLASS_AV_REMOTE_CONTROL 0x110E
#define UUID_SERVCLASS_INTERCOM 0x1110
#define UUID_SERVCLASS_FAX 0x1111
#define UUID_SERVCLASS_PANU 0x1115
#define UUID_SERVCLASS_NAP 0x1116
#define UUID_SERVCLASS_GN 0x1117
#define UUID_SERVCLASS_DIRECT_PRINTING 0x1118
#define UUID_SERVCLASS_IMAGING_RESPONDER 0x111B
#define UUID_SERVCLASS_HF_HANDSFREE 0x111E
#define UUID_SERVCLASS_HUMAN_INTERFACE 0x1124
#define UUID_SERVCLASS_SAP 0x112D
#define UUID_SERVCLASS_PBAP_PSE 0x112F
#define UUID_SERVCLASS_VIDEO_SINK 0x1304
#define BTA_DM_SDP_DB_SIZE 250
#define L2CAP_NO_IDLE_TIMEOUT 0xFFFF
#define L2CAP_LINK_INACTIVITY_TOUT 2
typedef struct { UINT16 status; UINT16 length; char remote_bd_name[248]; } tBTM_REMOTE_DEV_NAME;
typedef struct { UINT8 status; UINT8 hci_status; UINT8 rssi; BD_ADDR rem_bda; } tBTM_RSSI_RESULTS;
typedef struct { UINT8 status; UINT8 hci_status; UINT8 link_quality; BD_ADDR rem_bda; } tBTM_LINK_QUALITY_RESULTS;
extern tBTM_CB btm_cb;
tBTM_STATUS BTM_SetDeviceClass(DEV_CLASS dev_class);
BOOLEAN BTM_SecRegister(tBTM_APPL_INFO *p_cb_info);
void BTM_SetDefaultLinkSuperTout(UINT16 timeout);
tBTM_STATUS BTM_WritePageTimeout(UINT16 timeout);
void BTM_SetDefaultLinkPolicy(UINT16 settings);
tBTM_STATUS BTM_AclRegisterForChanges(void (*p_cb)(BD_ADDR p_bda, DEV_CLASS p_dc, char *p_bdn, UINT8 *features, BOOLEAN is_new));
tBTM_STATUS BTM_ReadLocalDeviceAddr(tBTM_CMPL_CB *p_cb);
void WBT_ExtCreateRecord(void);
void L2CA_RegisterCompression(void *(*p_cback)(BD_ADDR, UINT32, UINT32, UINT32, UINT32, UINT32, UINT32, UINT32, UINT32), void *p2);
BOOLEAN L2CA_SetIdleTimeoutByBdAddr(BD_ADDR bd_addr, UINT16 timeout);
BOOLEAN L2CA_SetIdleTimeout(UINT16 cid, UINT16 timeout, BOOLEAN is_global);
tBTM_STATUS BTM_SetDiscoverability(UINT16 inq_mode, UINT16 window, UINT16 interval);
tBTM_STATUS BTM_SetConnectability(UINT16 page_mode, UINT16 window, UINT16 interval);
UINT16 BTM_GetNumAclLinks(void);
tBTM_STATUS btm_remove_acl(BD_ADDR bd_addr);
tBTM_STATUS BTM_SetLocalDeviceName(char *p_name);
UINT32 *btm_read_trusted_mask(BD_ADDR bd_addr);
tBTM_STATUS BTM_SecBond(BD_ADDR bd_addr, UINT8 pin_len, UINT8 *p_pin, UINT32 trusted_mask[]);
void BTM_PINCodeReply(BD_ADDR bd_addr, UINT8 res, UINT8 pin_len, UINT8 *p_pin, UINT32 trusted_mask[]);
void BTM_DeviceAuthorized(BD_ADDR bd_addr, UINT8 res, UINT32 trusted_mask[]);
tBTM_STATUS BTM_ClearInqDb(BD_ADDR p_bda);
tBTM_STATUS BTM_StartInquiry(tBTM_INQ_PARMS *p_inqparms, tBTM_INQ_RESULTS_CB *p_results_cb, tBTM_CMPL_CB *p_cmpl_cb);
UINT16 BTM_IsInquiryActive(void);
tBTM_STATUS BTM_CancelInquiry(void);
tBTM_STATUS BTM_CancelRemoteDeviceName(void);
BOOLEAN BTM_SecAddRmtNameNotifyCallback(tBTM_RMT_NAME_CALLBACK *p_callback);
BOOLEAN BTM_SecDeleteRmtNameNotifyCallback(tBTM_RMT_NAME_CALLBACK *p_callback);
tBTM_STATUS BTM_ReadRemoteDeviceName(BD_ADDR remote_bda, tBTM_CMPL_CB *p_cb);
tBTM_INQ_INFO *BTM_InqDbFirst(void);
tBTM_INQ_INFO *BTM_InqDbNext(tBTM_INQ_INFO *p_cur);
tBTM_INQ_INFO *BTM_InqDbRead(BD_ADDR bda);
BOOLEAN BTM_IsAclConnectionUp(BD_ADDR remote_bda);
char *BTM_SecReadDevName(BD_ADDR bd_addr);
BOOLEAN SDP_ServiceSearchAttributeRequest(UINT8 *p_bd_addr, tSDP_DISCOVERY_DB *p_db, tSDP_DISC_CMPL_CB *p_cb);
tBTM_STATUS BTM_ReadRSSI(BD_ADDR remote_bda, tBTM_CMPL_CB *p_cb);
tBTM_STATUS BTM_ReadLinkQuality(BD_ADDR remote_bda, tBTM_CMPL_CB *p_cb);
void *bta_dm_co_get_compress_memory(tBTA_SERVICE_ID id, UINT32 memory_size, UINT32 p3);
BOOLEAN btsnd_hcic_write_scan_enable(void *buffer, UINT8 flag);
void BTM_SendHciReset(tBTM_CMPL_CB *p_cb);
static void bta_dm_inq_results_cb(tBTM_INQ_RESULTS *p_inq);
static void bta_dm_inq_cmpl_cb(void *p_result);
static void bta_dm_service_search_remname_cback(BD_ADDR bd_addr, DEV_CLASS dc, char *bd_name);
static void bta_dm_remname_cback(void *p);
static void bta_dm_disc_remname_cback(void *p);
static void bta_dm_find_services(BD_ADDR bd_addr);
static void bta_dm_discover_next_device(void);
static void bta_dm_sdp_callback(UINT16 sdp_status);
static UINT8 bta_dm_authorize_cback(BD_ADDR bd_addr, DEV_CLASS dev_class, char *bd_name, UINT8 *service_name, UINT8 service_id, BOOLEAN is_originator);
static UINT8 bta_dm_pin_cback(BD_ADDR bd_addr, DEV_CLASS dev_class, char *bd_name);
static UINT8 bta_dm_link_key_request_cback(BD_ADDR bd_addr, UINT8 *key);
static UINT8 bta_dm_new_link_key_cback(BD_ADDR bd_addr, DEV_CLASS dev_class, char *bd_name, UINT8 *key, UINT8 key_type);
static UINT8 bta_dm_authentication_complete_cback(BD_ADDR bd_addr, DEV_CLASS dev_class, char *bd_name, int result);
static void bta_dm_local_addr_cback(void *p_addr);
static void bta_dm_signal_strength_timer_cback(TIMER_LIST_ENT *p_tle);
static void bta_dm_acl_change_cback(BD_ADDR p_bda, DEV_CLASS p_dc, char *p_bdn, UINT8 *features, BOOLEAN is_new);
static void bta_dm_rm_cback(tBTA_SYS_CONN_STATUS status, UINT8 id, UINT8 app_id, BD_ADDR peer_addr);
static void bta_dm_compress_cback(tBTA_SYS_CONN_STATUS status, UINT8 id, UINT8 app_id, BD_ADDR peer_addr);
static void *bta_dm_l2cap_server_compress_cback(BD_ADDR bd_addr, UINT32 p2, UINT32 p3, UINT32 p4, UINT32 p5, UINT32 p6, UINT32 p7, UINT32 memory_size, UINT32 p9);
static void bta_dm_rssi_cback(void *p);
static void bta_dm_link_quality_cback(void *p);
static void bta_dm_disable_timer_cback(TIMER_LIST_ENT *p_tle);
static void bta_dm_disable_conn_down_timer_cback(TIMER_LIST_ENT *p_tle);
static void bta_dm_search_timer_cback(TIMER_LIST_ENT *p_tle);
static char *bta_dm_get_remname(void);
const UINT16 bta_service_id_to_uuid_lkup_tbl[BTA_MAX_SERVICE_ID] = {
    UUID_SERVCLASS_PNP_INFORMATION,         /* Reserved */
    UUID_SERVCLASS_SERIAL_PORT,             /* BTA_SPP_SERVICE_ID */
    UUID_SERVCLASS_DIALUP_NETWORKING,       /* BTA_DUN_SERVICE_ID */
    UUID_SERVCLASS_FAX,                     /* BTA_FAX_SERVICE_ID */
    UUID_SERVCLASS_LAN_ACCESS_USING_PPP,    /* BTA_LAP_SERVICE_ID */
    UUID_SERVCLASS_HEADSET,                 /* BTA_HSP_HS_SERVICE_ID */
    UUID_SERVCLASS_HF_HANDSFREE,            /* BTA_HFP_HS_SERVICE_ID */
    UUID_SERVCLASS_OBEX_OBJECT_PUSH,        /* BTA_OPP_SERVICE_ID */
    UUID_SERVCLASS_OBEX_FILE_TRANSFER,      /* BTA_FTP_SERVICE_ID */
    UUID_SERVCLASS_CORDLESS_TELEPHONY,      /* BTA_CTP_SERVICE_ID */
    UUID_SERVCLASS_INTERCOM,                /* BTA_ICP_SERVICE_ID */
    UUID_SERVCLASS_IRMC_SYNC,               /* BTA_SYNC_SERVICE_ID */
    UUID_SERVCLASS_DIRECT_PRINTING,         /* BTA_BPP_SERVICE_ID */
    UUID_SERVCLASS_IMAGING_RESPONDER,       /* BTA_BIP_SERVICE_ID */
    UUID_SERVCLASS_PANU,                    /* BTA_PANU_SERVICE_ID */
    UUID_SERVCLASS_NAP,                     /* BTA_NAP_SERVICE_ID */
    UUID_SERVCLASS_GN,                      /* BTA_GN_SERVICE_ID */
    UUID_SERVCLASS_SAP,                     /* BTA_SAP_SERVICE_ID */
    UUID_SERVCLASS_AUDIO_SINK,              /* BTA_A2DP_SERVICE_ID */
    UUID_SERVCLASS_AV_REMOTE_CONTROL,       /* BTA_AVRCP_SERVICE_ID */
    UUID_SERVCLASS_HUMAN_INTERFACE,         /* BTA_HID_SERVICE_ID */
    UUID_SERVCLASS_VIDEO_SINK,              /* BTA_VDP_SERVICE_ID */
    UUID_SERVCLASS_PBAP_PSE                 /* BTA_PBAP_SERVICE_ID */
};
const UINT32 bta_service_id_to_btm_srv_id_lkup_tbl[BTA_MAX_SERVICE_ID] = {0, 1, 3, 11, 2, 12, 29, 6, 7, 9, 10, 4, 22, 35, 25, 27, 26, 40, 37, 39, 32, 37, 44};
const tBTM_APPL_INFO bta_security = {&bta_dm_authorize_cback, &bta_dm_pin_cback, &bta_dm_new_link_key_cback, &bta_dm_link_key_request_cback, (tBTM_AUTH_COMPLETE_CALLBACK *)&bta_dm_authentication_complete_cback, NULL};
typedef struct { BD_ADDR peer_addr; UINT8 id; UINT8 app_id; UINT8 state; } tBTA_DM_COMPRESS_SRVC;
static tBTA_DM_COMPRESS_SRVC bta_dm_compress_srvcs[5];

// 0x802D0078, size 0x110
void bta_dm_enable(tBTA_DM_MSG *p_data) {
    DEV_CLASS dev_class;

    memset(&bta_dm_search_cb, 0x00, sizeof(bta_dm_search_cb));
    memset(&bta_dm_conn_srvcs, 0x00, sizeof(bta_dm_conn_srvcs));

    memcpy(dev_class, bta_dm_cfg.dev_class, sizeof(dev_class));
    BTM_SetDeviceClass(dev_class);

    /* store security callback */
    bta_dm_cb.p_sec_cback = p_data->enable.p_sec_cback;

    BTM_SecRegister((tBTM_APPL_INFO *)&bta_security);
    BTM_SetDefaultLinkSuperTout(bta_dm_cfg.link_timeout);
    BTM_WritePageTimeout(bta_dm_cfg.page_timeout);
    BTM_SetDefaultLinkPolicy(bta_dm_cfg.policy_settings);
    BTM_AclRegisterForChanges(bta_dm_acl_change_cback);
    BTM_ReadLocalDeviceAddr(bta_dm_local_addr_cback);

    bta_sys_rm_register((tBTA_SYS_CONN_CBACK *)bta_dm_rm_cback);
    bta_sys_compress_register((tBTA_SYS_CONN_CBACK *)bta_dm_compress_cback);

    /* initialize bluetooth low power manager */
    bta_dm_init_pm();

    memset(&bta_dm_compress_srvcs, 0x00, sizeof(bta_dm_compress_srvcs));
    bta_sys_compress_register((tBTA_SYS_CONN_CBACK *)bta_dm_compress_cback);
    L2CA_RegisterCompression(bta_dm_l2cap_server_compress_cback, NULL);

    WBT_ExtCreateRecord();
}

// 0x802D0188, size 0xB0
void bta_dm_disable(tBTA_DM_MSG *p_data) {
    /* Set l2cap idle timeout to 0 (so BTE immediately disconnects ACL link after last channel is closed) */
    L2CA_SetIdleTimeoutByBdAddr((UINT8 *)BT_BD_ANY, 0);

    /* disable all active subsystems */
    bta_sys_disable();

    BTM_SetDiscoverability(BTM_NON_DISCOVERABLE, 0, 0);
    BTM_SetConnectability(BTM_NON_CONNECTABLE, 0, 0);

    bta_dm_disable_pm();

    if (BTM_GetNumAclLinks() == 0) {
        bta_dm_cb.disable_timer.p_cback = (void *)&bta_dm_disable_conn_down_timer_cback;
        bta_sys_start_timer(&bta_dm_cb.disable_timer, 0, 1000);
    } else {
        bta_dm_cb.disabling = TRUE;
        bta_dm_cb.disable_timer.p_cback = (void *)&bta_dm_disable_timer_cback;
        bta_sys_start_timer(&bta_dm_cb.disable_timer, 0, 5000);
    }
}

// 0x802D0238, size 0xBC
static void bta_dm_disable_timer_cback(TIMER_LIST_ENT *p_tle) {
    UINT8 i;

    APPL_TRACE_EVENT0(" bta_dm_disable_timer_cback  ");

    if (BTM_GetNumAclLinks() && !bta_dm_cb.keep_acl) {
        for (i = 0; i < bta_dm_cb.device_list.count; i++) {
            btm_remove_acl(bta_dm_cb.device_list.peer_device[i].peer_bdaddr);
        }
    } else {
        bta_dm_cb.disabling = FALSE;

        bta_dm_cb.p_sec_cback(BTA_DM_DISABLE_EVT, NULL);
    }
}

// 0x802D02F4, size 0x8
void bta_dm_set_dev_name(tBTA_DM_MSG *p_data) {
    BTM_SetLocalDeviceName(p_data->set_name.name);
}

// 0x802D02FC, size 0x48
void bta_dm_set_visibility(tBTA_DM_MSG *p_data) {
    BTM_SetDiscoverability((UINT8)p_data->set_visibility.disc_mode, 0, 0);
    BTM_SetConnectability((UINT8)p_data->set_visibility.conn_mode, 0, 0);
}

// 0x802D0344, size 0x70
void bta_dm_bond(tBTA_DM_MSG *p_data) {
    UINT32 trusted_mask[BTM_SEC_SERVICE_ARRAY_SIZE];
    UINT32 *current_trusted_mask;

    current_trusted_mask = btm_read_trusted_mask(p_data->bond.bd_addr);

    if (current_trusted_mask) {
        memcpy(trusted_mask, current_trusted_mask, sizeof(trusted_mask));
    } else {
        memset(trusted_mask, 0, sizeof(trusted_mask));
    }

    BTM_SecBond(p_data->bond.bd_addr, p_data->bond.pin_len, p_data->bond.p_pin, trusted_mask);
}

// 0x802D03B4, size 0x9C
void bta_dm_pin_reply(tBTA_DM_MSG *p_data) {
    UINT32 trusted_mask[BTM_SEC_SERVICE_ARRAY_SIZE];
    UINT32 *current_trusted_mask;

    current_trusted_mask = btm_read_trusted_mask(p_data->pin_reply.bd_addr);

    if (current_trusted_mask) {
        memcpy(trusted_mask, current_trusted_mask, sizeof(trusted_mask));
    } else {
        memset(trusted_mask, 0, sizeof(trusted_mask));
    }

    if (p_data->pin_reply.accept) {
        BTM_PINCodeReply(p_data->pin_reply.bd_addr, BTM_SUCCESS, p_data->pin_reply.pin_len, p_data->pin_reply.p_pin, trusted_mask);
    } else {
        BTM_PINCodeReply(p_data->pin_reply.bd_addr, BTM_NOT_AUTHORIZED, 0, NULL, trusted_mask);
    }
}

// 0x802D0450, size 0xD4
void bta_dm_auth_reply(tBTA_DM_MSG *p_data) {
    UINT32 trusted_mask[BTM_SEC_SERVICE_ARRAY_SIZE];
    UINT8 btm_mask_index = 0;
    UINT32 *current_trusted_mask;

    current_trusted_mask = btm_read_trusted_mask(p_data->auth_reply.bd_addr);

    if (current_trusted_mask) {
        memcpy(trusted_mask, current_trusted_mask, sizeof(trusted_mask));
    } else {
        memset(trusted_mask, 0, sizeof(trusted_mask));
    }

    if (p_data->auth_reply.response != BTA_DM_NOT_AUTH) {
        if (p_data->auth_reply.response == BTA_DM_AUTH_PERM) {
            if (p_data->auth_reply.service <= BTA_MAX_SERVICE_ID) {
                /* convert BTA service id to BTM mask */
                btm_mask_index = bta_service_id_to_btm_srv_id_lkup_tbl[p_data->auth_reply.service] / BTM_SEC_ARRAY_BITS;
                trusted_mask[btm_mask_index] |= (UINT32)(1 << (UINT32)(bta_service_id_to_btm_srv_id_lkup_tbl[p_data->auth_reply.service] - (UINT32)(btm_mask_index * 32)));
            }
        }
        BTM_DeviceAuthorized(p_data->auth_reply.bd_addr, BTM_SUCCESS, trusted_mask);
    } else {
        BTM_DeviceAuthorized(p_data->auth_reply.bd_addr, BTM_NOT_AUTHORIZED, trusted_mask);
    }
}

// 0x802D0524, size 0x60
void bta_dm_search_start(tBTA_DM_MSG *p_data) {
    BTM_ClearInqDb(NULL);
    /* save search params */
    bta_dm_search_cb.p_search_cback = p_data->search.p_cback;
    bta_dm_search_cb.services = p_data->search.services;

    BTM_StartInquiry((tBTM_INQ_PARMS *)&p_data->search.inq_params, bta_dm_inq_results_cb, (tBTM_CMPL_CB *)bta_dm_inq_cmpl_cb);
}

// 0x802D0584, size 0x84
void bta_dm_search_cancel(tBTA_DM_MSG *p_data) {
    tBTA_DM_MSG *p_msg;

    BTM_ClearInqDb(NULL);

    if (BTM_IsInquiryActive()) {
        BTM_CancelInquiry();
        bta_dm_search_cb.p_search_cback(BTA_DM_SEARCH_CANCEL_CMPL_EVT, NULL);

        if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
            p_msg->hdr.event = BTA_DM_SEARCH_CMPL_EVT;
            bta_sys_sendmsg(p_msg);
        }
    }
    /* If no Service Search going on then issue cancel remote name in case it is active */
    else if (!bta_dm_search_cb.services) {
        BTM_CancelRemoteDeviceName();
    }
}

static void bta_dm_start_name_timer(void) {
    if (btm_cb.devcb.page_timeout < 30000) bta_sys_start_timer(&bta_dm_search_cb.rmt_name_timer, BTA_DM_RMT_NAME_TOUT_EVT, btm_cb.devcb.page_timeout + 100);
}

// 0x802D0608, size 0x114
void bta_dm_discover(tBTA_DM_MSG *p_data) {
    tBTA_DM_MSG *p_msg;

    /* save the search condition */
    bta_dm_search_cb.p_search_cback = p_data->discover.p_cback;
    bta_dm_search_cb.services = p_data->discover.services;
    bta_dm_search_cb.services_to_search = bta_dm_search_cb.services;
    bta_dm_search_cb.service_index = 0;
    bta_dm_search_cb.services_found = 0;
    bta_dm_search_cb.peer_name[0] = 0;

    BTM_SecAddRmtNameNotifyCallback(&bta_dm_service_search_remname_cback);
    bdcpy(bta_dm_search_cb.peer_bdaddr, p_data->discover.bd_addr);

    if (bta_dm_search_cb.services) {
        bta_dm_find_services(bta_dm_search_cb.peer_bdaddr);
    } else {
        bta_dm_start_name_timer();
        if (BTM_ReadRemoteDeviceName(bta_dm_search_cb.peer_bdaddr, (tBTM_CMPL_CB *)bta_dm_disc_remname_cback) != BTM_CMD_STARTED) {
            bta_sys_stop_timer(&bta_dm_search_cb.rmt_name_timer);

            if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
                bdcpy(p_msg->rem_name.result.disc_res.bd_addr, bta_dm_search_cb.peer_bdaddr);
                p_msg->rem_name.result.disc_res.bd_name[0] = 0;
                p_msg->hdr.event = BTA_DM_REMT_NAME_EVT;
                bta_sys_sendmsg(p_msg);
            }
        }
    }
}

static void bta_dm_read_name(BD_ADDR bd_addr) {
    tBTA_DM_MSG *p_msg;

    bta_dm_start_name_timer();
    if (BTM_ReadRemoteDeviceName(bta_dm_search_cb.p_btm_inq_info->results.remote_bd_addr, (tBTM_CMPL_CB *)bta_dm_remname_cback) != BTM_CMD_STARTED) {
        bta_sys_stop_timer(&bta_dm_search_cb.rmt_name_timer);

        bd_addr = bta_dm_search_cb.p_btm_inq_info->results.remote_bd_addr;
        if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
            bdcpy(p_msg->rem_name.result.disc_res.bd_addr, bd_addr);
            p_msg->rem_name.result.disc_res.bd_name[0] = 0;
            p_msg->hdr.event = BTA_DM_REMT_NAME_EVT;
            bta_sys_sendmsg(p_msg);
        }
    }
}

// 0x802D071C, size 0x224
void bta_dm_inq_cmpl(tBTA_DM_MSG *p_data) {
    tBTA_DM_MSG *p_msg;
    tBTA_DM_SEARCH data;
    tBTA_DM_SEARCH result;
    BOOLEAN search_done = TRUE;

    if ((bta_dm_search_cb.p_btm_inq_info = BTM_InqDbFirst()) != NULL) {
        search_done = FALSE;
        if (bta_dm_search_cb.services) {
            if (BTM_IsAclConnectionUp(bta_dm_search_cb.p_btm_inq_info->results.remote_bd_addr)) bta_dm_search_cb.wait_disc = FALSE;
            else bta_dm_search_cb.wait_disc = TRUE;

            bta_dm_search_cb.sdp_results = FALSE;

            BTM_SecAddRmtNameNotifyCallback(&bta_dm_service_search_remname_cback);

            bta_dm_search_cb.service_index = 0;
            bta_dm_search_cb.services_found = 0;
            bta_dm_search_cb.services_to_search = bta_dm_search_cb.services;
            bta_dm_search_cb.peer_name[0] = 0;
            bdcpy(bta_dm_search_cb.peer_bdaddr, bta_dm_search_cb.p_btm_inq_info->results.remote_bd_addr);

            bta_dm_find_services(bta_dm_search_cb.p_btm_inq_info->results.remote_bd_addr);
        } else {
            search_done = TRUE;
            while (bta_dm_search_cb.p_btm_inq_info != NULL) {
                if (bta_dm_search_cb.p_btm_inq_info->appl_knows_rem_name) {
                    bdcpy(result.disc_res.bd_addr, bta_dm_search_cb.p_btm_inq_info->results.remote_bd_addr);
                    result.disc_res.bd_name[0] = 0;
                    result.disc_res.services = 0;
                    bta_dm_search_cb.p_search_cback(BTA_DM_DISC_RES_EVT, &result);
                } else {
                    bta_dm_read_name(NULL);
                    search_done = FALSE;
                    break;
                }
                bta_dm_search_cb.p_btm_inq_info = BTM_InqDbNext(bta_dm_search_cb.p_btm_inq_info);
            }
        }
    }

    if (search_done) {
        bta_dm_search_cb.services = 0;

        if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
            p_msg->hdr.event = BTA_DM_SEARCH_CMPL_EVT;
            bta_sys_sendmsg(p_msg);
        }
    }

    data.inq_cmpl.num_resps = p_data->inq_cmpl.num;
    bta_dm_search_cb.p_search_cback(BTA_DM_INQ_CMPL_EVT, &data);
}

// 0x802D0940, size 0x16C
void bta_dm_rmt_name(tBTA_DM_MSG *p_data) {
    tBTA_DM_MSG *p_msg;
    tBTA_DM_SEARCH result;
    BOOLEAN search_done = TRUE;

    while ((bta_dm_search_cb.p_btm_inq_info = BTM_InqDbNext(bta_dm_search_cb.p_btm_inq_info)) != NULL) {
        if (bta_dm_search_cb.p_btm_inq_info->appl_knows_rem_name) {
            bdcpy(result.disc_res.bd_addr, bta_dm_search_cb.p_btm_inq_info->results.remote_bd_addr);
            result.disc_res.bd_name[0] = 0;
            result.disc_res.services = 0;
            bta_dm_search_cb.p_search_cback(BTA_DM_DISC_RES_EVT, &result);
        } else {
            bta_dm_read_name(NULL);
            search_done = FALSE;
            break;
        }
    }

    if (search_done) {
        if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
            p_msg->hdr.event = BTA_DM_SEARCH_CMPL_EVT;
            bta_sys_sendmsg(p_msg);
        }
    }

    bta_dm_search_cb.p_search_cback(BTA_DM_DISC_RES_EVT, &p_data->rem_name.result);
}

// 0x802D0AAC, size 0x64
void bta_dm_disc_rmt_name(tBTA_DM_MSG *p_data) {
    tBTA_DM_MSG *p_msg;

    if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
        p_msg->hdr.event = BTA_DM_SEARCH_CMPL_EVT;
        bta_sys_sendmsg(p_msg);
    }

    p_data->rem_name.result.disc_res.services = 0;
    bta_dm_search_cb.p_search_cback(BTA_DM_DISC_RES_EVT, &p_data->rem_name.result);
}

// 0x802D0B10, size 0x268
void bta_dm_sdp_result(tBTA_DM_MSG *p_data) {
    tSDP_DISC_REC *p_sdp_rec = NULL;
    tBTA_DM_MSG *p_msg;
    BOOLEAN service_found = FALSE;
    UINT16 service;

    if ((p_data->sdp_event.sdp_result == SDP_SUCCESS) || (p_data->sdp_event.sdp_result == SDP_NO_RECS_MATCH) || (p_data->sdp_event.sdp_result == SDP_DB_FULL)) {
        service = bta_service_id_to_uuid_lkup_tbl[bta_dm_search_cb.service_index - 1];

        /* SDP_DB_FULL means some records with the required attributes were received */
        if ((p_data->sdp_event.sdp_result == SDP_DB_FULL) || (p_sdp_rec = SDP_FindServiceInDb(bta_dm_search_cb.p_sdp_db, service, NULL)) != NULL) {
            /* If Plug and Play service record, check to see if Broadcom stack */
            if (service == UUID_SERVCLASS_PNP_INFORMATION) {
                if (p_sdp_rec) {
                    if (SDP_FindAttributeInRec(p_sdp_rec, ATTR_ID_EXT_BRCM_VERSION)) {
                        service_found = TRUE;
                    }
                }
            } else {
                service_found = TRUE;
            }

            if (service_found) {
                bta_dm_search_cb.services_found |= (tBTA_SERVICE_MASK)(BTA_SERVICE_ID_TO_SERVICE_MASK(bta_dm_search_cb.service_index - 1));
            }
        }

        GKI_freebuf(bta_dm_search_cb.p_sdp_db);
        bta_dm_search_cb.p_sdp_db = NULL;

        /* if there are more services to search for */
        if (bta_dm_search_cb.services_to_search) {
            bta_dm_find_services(bta_dm_search_cb.peer_bdaddr);
        } else {
            /* callbacks */
            /* start next bd_addr if necessary */
            BTM_SecDeleteRmtNameNotifyCallback(&bta_dm_service_search_remname_cback);

            if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
                p_msg->hdr.event = BTA_DM_DISCOVERY_RESULT_EVT;
                p_msg->disc_result.result.disc_res.result = BTA_SUCCESS;
                p_msg->disc_result.result.disc_res.services = bta_dm_search_cb.services_found;
                bdcpy(p_msg->disc_result.result.disc_res.bd_addr, bta_dm_search_cb.peer_bdaddr);
                strncpy(p_msg->disc_result.result.disc_res.bd_name, bta_dm_get_remname(), BTA_DM_REMOTE_DEVICE_NAME_LENGTH);

                bta_sys_sendmsg(p_msg);
            }
        }
    } else {
        /* conn failed. No need for timer */
        if (p_data->sdp_event.sdp_result == SDP_CONN_FAILED || p_data->sdp_event.sdp_result == SDP_CONN_REJECTED || p_data->sdp_event.sdp_result == SDP_SECURITY_ERR) bta_dm_search_cb.wait_disc = FALSE;

        /* not able to connect go to next device */
        GKI_freebuf(bta_dm_search_cb.p_sdp_db);
        bta_dm_search_cb.p_sdp_db = NULL;

        BTM_SecDeleteRmtNameNotifyCallback(&bta_dm_service_search_remname_cback);

        if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
            p_msg->hdr.event = BTA_DM_DISCOVERY_RESULT_EVT;
            p_msg->disc_result.result.disc_res.result = BTA_FAILURE;
            p_msg->disc_result.result.disc_res.services = bta_dm_search_cb.services_found;
            bdcpy(p_msg->disc_result.result.disc_res.bd_addr, bta_dm_search_cb.peer_bdaddr);
            strncpy(p_msg->disc_result.result.disc_res.bd_name, bta_dm_get_remname(), BTA_DM_REMOTE_DEVICE_NAME_LENGTH);

            bta_sys_sendmsg(p_msg);
        }
    }
}

// 0x802D0D78, size 0x18
void bta_dm_search_cmpl(tBTA_DM_MSG *p_data) {
    bta_dm_search_cb.p_search_cback(BTA_DM_DISC_CMPL_EVT, NULL);
}

// 0x802D0D90, size 0x50
void bta_dm_disc_result(tBTA_DM_MSG *p_data) {
    tBTA_DM_MSG *p_msg;

    bta_dm_search_cb.p_search_cback(BTA_DM_DISC_RES_EVT, &p_data->disc_result.result);

    if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
        p_msg->hdr.event = BTA_DM_SEARCH_CMPL_EVT;
        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D0DE0, size 0x88
void bta_dm_search_result(tBTA_DM_MSG *p_data) {
    /* call back if application wants name discovery or found services that application is searching */
    if (p_data->disc_result.result.disc_res.services) {
        bta_dm_search_cb.p_search_cback(BTA_DM_DISC_RES_EVT, &p_data->disc_result.result);
    }

    /* if searching did not initiate to create link */
    if (!bta_dm_search_cb.wait_disc) {
        bta_dm_search_cb.wait_disc = FALSE;
        bta_dm_discover_next_device();
    } else {
        /* wait until link is disconnected or timeout */
        bta_dm_search_cb.sdp_results = TRUE;
        bta_dm_search_cb.search_timer.p_cback = (void *)&bta_dm_search_timer_cback;
        bta_sys_start_timer(&bta_dm_search_cb.search_timer, 0, 3000);
    }
}

// 0x802D0E68, size 0x4C
static void bta_dm_search_timer_cback(TIMER_LIST_ENT *p_tle) {
    APPL_TRACE_EVENT0(" bta_dm_search_timer_cback  ");
    bta_dm_search_cb.wait_disc = FALSE;

    /* proceed with next device */
    bta_dm_discover_next_device();
}

// 0x802D0EB4, size 0x44
void bta_dm_free_sdp_db(tBTA_DM_MSG *p_data) {
    if (bta_dm_search_cb.p_sdp_db) {
        GKI_freebuf(bta_dm_search_cb.p_sdp_db);
        bta_dm_search_cb.p_sdp_db = NULL;
    }
}

// 0x802D0EF8, size 0x48
void bta_dm_queue_search(tBTA_DM_MSG *p_data) {
    bta_dm_search_cb.p_search_queue = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_API_SEARCH));
    memcpy(bta_dm_search_cb.p_search_queue, p_data, sizeof(tBTA_DM_API_SEARCH));
}

// 0x802D0F40, size 0x48
void bta_dm_queue_disc(tBTA_DM_MSG *p_data) {
    bta_dm_search_cb.p_search_queue = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_API_DISCOVER));
    memcpy(bta_dm_search_cb.p_search_queue, p_data, sizeof(tBTA_DM_API_DISCOVER));
}

// 0x802D0F88, size 0x44
void bta_dm_search_clear_queue(tBTA_DM_MSG *p_data) {
    if (bta_dm_search_cb.p_search_queue) {
        GKI_freebuf(bta_dm_search_cb.p_search_queue);
        bta_dm_search_cb.p_search_queue = NULL;
    }
}

// 0x802D0FCC, size 0x44
void bta_dm_search_cancel_cmpl(tBTA_DM_MSG *p_data) {
    if (bta_dm_search_cb.p_search_queue) {
        bta_sys_sendmsg(bta_dm_search_cb.p_search_queue);
        bta_dm_search_cb.p_search_queue = NULL;
    }
}

// 0x802D1010, size 0x5C
void bta_dm_search_cancel_transac_cmpl(tBTA_DM_MSG *p_data) {
    if (bta_dm_search_cb.p_sdp_db) {
        GKI_freebuf(bta_dm_search_cb.p_sdp_db);
        bta_dm_search_cb.p_sdp_db = NULL;
    }

    bta_dm_search_cb.p_search_cback(BTA_DM_SEARCH_CANCEL_CMPL_EVT, NULL);
}

// 0x802D106C, size 0x18
void bta_dm_search_cancel_notify(tBTA_DM_MSG *p_data) {
    bta_dm_search_cb.p_search_cback(BTA_DM_SEARCH_CANCEL_CMPL_EVT, NULL);
}

// 0x802D1084, size 0x1A0
static void bta_dm_find_services(BD_ADDR bd_addr) {
    UINT16 attr_list[] = {ATTR_ID_SERVICE_CLASS_ID_LIST, ATTR_ID_EXT_BRCM_VERSION};
    tSDP_UUID uuid;
    UINT16 num_attrs = 1;
    tBTA_DM_MSG *p_msg;

    while (bta_dm_search_cb.service_index < BTA_MAX_SERVICE_ID) {
        if (bta_dm_search_cb.services_to_search & (tBTA_SERVICE_MASK)(BTA_SERVICE_ID_TO_SERVICE_MASK(bta_dm_search_cb.service_index))) {
            if ((bta_dm_search_cb.p_sdp_db = (tSDP_DISCOVERY_DB *)GKI_getbuf(BTA_DM_SDP_DB_SIZE)) != NULL) {
                /* remove the service from services to be searched  */
                bta_dm_search_cb.services_to_search &= (tBTA_SERVICE_MASK)(~(BTA_SERVICE_ID_TO_SERVICE_MASK(bta_dm_search_cb.service_index)));
                uuid.len = LEN_UUID_16;
                uuid.uu.uuid16 = bta_service_id_to_uuid_lkup_tbl[bta_dm_search_cb.service_index];

                if (uuid.uu.uuid16 == UUID_SERVCLASS_PNP_INFORMATION) {
                    num_attrs = 2;
                }

                SDP_InitDiscoveryDb(bta_dm_search_cb.p_sdp_db, BTA_DM_SDP_DB_SIZE, 1, &uuid, num_attrs, attr_list);

                if (!SDP_ServiceSearchAttributeRequest(bd_addr, bta_dm_search_cb.p_sdp_db, &bta_dm_sdp_callback)) {
                    /* if discovery not successful with this device proceed to next one */
                    GKI_freebuf(bta_dm_search_cb.p_sdp_db);
                    bta_dm_search_cb.p_sdp_db = NULL;
                    bta_dm_search_cb.service_index = BTA_MAX_SERVICE_ID;
                } else {
                    bta_dm_search_cb.service_index++;
                    return;
                }
            }
        }

        bta_dm_search_cb.service_index++;
    }

    /* no more services to be discovered */
    if (bta_dm_search_cb.service_index >= BTA_MAX_SERVICE_ID) {
        /* initiate next device discovery */
        if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
            p_msg->hdr.event = BTA_DM_DISCOVERY_RESULT_EVT;
            p_msg->disc_result.result.disc_res.services = bta_dm_search_cb.services_found;
            bdcpy(p_msg->disc_result.result.disc_res.bd_addr, bta_dm_search_cb.peer_bdaddr);
            strncpy(p_msg->disc_result.result.disc_res.bd_name, bta_dm_get_remname(), BTA_DM_REMOTE_DEVICE_NAME_LENGTH);

            bta_sys_sendmsg(p_msg);
        }
    }
}

// 0x802D1224, size 0xE0
static void bta_dm_discover_next_device(void) {
    tBTA_DM_MSG *p_msg;

    /* searching next device on inquiry result */
    if ((bta_dm_search_cb.p_btm_inq_info = BTM_InqDbNext(bta_dm_search_cb.p_btm_inq_info)) != NULL) {
        if (BTM_IsAclConnectionUp(bta_dm_search_cb.p_btm_inq_info->results.remote_bd_addr)) bta_dm_search_cb.wait_disc = FALSE;
        else bta_dm_search_cb.wait_disc = TRUE;

        bta_dm_search_cb.sdp_results = FALSE;

        BTM_SecAddRmtNameNotifyCallback(&bta_dm_service_search_remname_cback);

        bta_dm_search_cb.service_index = 0;
        bta_dm_search_cb.services_found = 0;
        bta_dm_search_cb.peer_name[0] = 0;
        bta_dm_search_cb.services_to_search = bta_dm_search_cb.services;
        bdcpy(bta_dm_search_cb.peer_bdaddr, bta_dm_search_cb.p_btm_inq_info->results.remote_bd_addr);

        bta_dm_find_services(bta_dm_search_cb.p_btm_inq_info->results.remote_bd_addr);
    } else {
        bta_dm_search_cb.services = 0;

        /* no devices, search complete */
        if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
            p_msg->hdr.event = BTA_DM_SEARCH_CMPL_EVT;
            bta_sys_sendmsg(p_msg);
        }
    }
}

// 0x802D1304, size 0x48
static void bta_dm_sdp_callback(UINT16 sdp_status) {
    tBTA_DM_SDP_RESULT *p_msg;

    if ((p_msg = (tBTA_DM_SDP_RESULT *)GKI_getbuf(sizeof(tBTA_DM_SDP_RESULT))) != NULL) {
        p_msg->hdr.event = BTA_DM_SDP_RESULT_EVT;
        p_msg->sdp_result = sdp_status;
        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D134C, size 0x90
static void bta_dm_inq_results_cb(tBTM_INQ_RESULTS *p_inq) {
    tBTA_DM_SEARCH result;
    tBTM_INQ_INFO *p_inq_info;

    bdcpy(result.inq_res.bd_addr, p_inq->remote_bd_addr);
    memcpy(result.inq_res.dev_class, p_inq->dev_class, DEV_CLASS_LEN);
    result.inq_res.rssi = p_inq->rssi;

    if ((p_inq_info = BTM_InqDbRead(p_inq->remote_bd_addr)) != NULL) {
        /* initialize remt_name_not_required to FALSE so that we get the name by default */
        result.inq_res.remt_name_not_required = FALSE;
    }

    bta_dm_search_cb.p_search_cback(BTA_DM_INQ_RES_EVT, &result);

    if (p_inq_info) {
        /* application indicates if it knows the remote name, inside the callback
         copy that to the inquiry data base*/
        p_inq_info->appl_knows_rem_name = result.inq_res.remt_name_not_required;
    }
}

// 0x802D13DC, size 0x4C
static void bta_dm_inq_cmpl_cb(void *p_result) {
    tBTA_DM_MSG *p_msg;

    if ((p_msg = (tBTA_DM_MSG *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
        p_msg->inq_cmpl.hdr.event = BTA_DM_INQUIRY_CMPL_EVT;
        p_msg->inq_cmpl.num = ((tBTM_INQUIRY_CMPL *)p_result)->num_resp;
        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D1428, size 0x40
static void bta_dm_service_search_remname_cback(BD_ADDR bd_addr, DEV_CLASS dc, char *bd_name) {
    /* if this is what we are looking for */
    strncpy(bta_dm_search_cb.peer_name, bd_name, BTA_DM_REMOTE_DEVICE_NAME_LENGTH - 1);

    BTM_SecDeleteRmtNameNotifyCallback(&bta_dm_service_search_remname_cback);
}

// 0x802D1468, size 0x8C
static void bta_dm_remname_cback(void *p) {
    tBTM_REMOTE_DEV_NAME *p_remote_name = (tBTM_REMOTE_DEV_NAME *)p;
    tBTA_DM_REM_NAME *p_msg;

    bta_sys_stop_timer(&bta_dm_search_cb.rmt_name_timer);

    if ((p_msg = (tBTA_DM_REM_NAME *)GKI_getbuf(sizeof(tBTA_DM_REM_NAME))) != NULL) {
        bdcpy(p_msg->result.disc_res.bd_addr, bta_dm_search_cb.p_btm_inq_info->results.remote_bd_addr);
        strncpy(p_msg->result.disc_res.bd_name, p_remote_name->remote_bd_name, BTA_DM_REMOTE_DEVICE_NAME_LENGTH);
        p_msg->hdr.event = BTA_DM_REMT_NAME_EVT;

        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D14F4, size 0x88
static void bta_dm_disc_remname_cback(void *p) {
    tBTM_REMOTE_DEV_NAME *p_remote_name = (tBTM_REMOTE_DEV_NAME *)p;
    tBTA_DM_REM_NAME *p_msg;

    bta_sys_stop_timer(&bta_dm_search_cb.rmt_name_timer);

    if ((p_msg = (tBTA_DM_REM_NAME *)GKI_getbuf(sizeof(tBTA_DM_REM_NAME))) != NULL) {
        bdcpy(p_msg->result.disc_res.bd_addr, bta_dm_search_cb.peer_bdaddr);
        strncpy(p_msg->result.disc_res.bd_name, p_remote_name->remote_bd_name, BTA_DM_REMOTE_DEVICE_NAME_LENGTH);
        p_msg->hdr.event = BTA_DM_REMT_NAME_EVT;

        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D157C, size 0x4
void bta_dm_cancel_rmt_name(tBTA_DM_MSG *p_data) {
    BTM_CancelRemoteDeviceName();
}

// 0x802D1580, size 0xC8
static UINT8 bta_dm_authorize_cback(BD_ADDR bd_addr, DEV_CLASS dev_class, char *bd_name, UINT8 *service_name, UINT8 service_id, BOOLEAN is_originator) {
    tBTA_DM_SEC sec_event;
    UINT8 index = 1;

    bdcpy(sec_event.authorize.bd_addr, bd_addr);
    strncpy(sec_event.authorize.bd_name, bd_name, BTA_DM_REMOTE_DEVICE_NAME_LENGTH);

    while (index <= BTA_MAX_SERVICE_ID) {
        /* get the BTA service id corresponding to BTM id */
        if (bta_service_id_to_btm_srv_id_lkup_tbl[index] == service_id) {
            sec_event.authorize.service = index;
            break;
        }
        index++;
    }

    /* if supported service callback otherwise not authorized */
    if (bta_dm_cb.p_sec_cback && (index <= BTA_MAX_SERVICE_ID)) {
        bta_dm_cb.p_sec_cback(BTA_DM_AUTHORIZE_EVT, &sec_event);
        return BTM_CMD_STARTED;
    } else {
        return BTM_NOT_AUTHORIZED;
    }
}

#define BTA_COPY_DEVICE_CLASS(coddst, codsrc) \
    {                                         \
        ((UINT8 *)(coddst))[0] = ((UINT8 *)(codsrc))[0]; \
        ((UINT8 *)(coddst))[1] = ((UINT8 *)(codsrc))[1]; \
        ((UINT8 *)(coddst))[2] = ((UINT8 *)(codsrc))[2]; \
    }

// 0x802D1648, size 0xC0
static void bta_dm_pinname_cback(void *p_data) {
    tBTM_REMOTE_DEV_NAME *p_result = (tBTM_REMOTE_DEV_NAME *)p_data;
    tBTA_DM_SEC sec_event;
    UINT32 bytes_to_copy;

    /* Retrieved saved device class and bd_addr */
    bdcpy(sec_event.pin_req.bd_addr, bta_dm_cb.pin_bd_addr);
    BTA_COPY_DEVICE_CLASS(sec_event.pin_req.dev_class, bta_dm_cb.pin_dev_class);

    if (p_result && p_result->status == BTM_SUCCESS) {
        bytes_to_copy = (p_result->length < BTA_DM_REMOTE_DEVICE_NAME_LENGTH) ? p_result->length : BTA_DM_REMOTE_DEVICE_NAME_LENGTH;
        memcpy(sec_event.pin_req.bd_name, p_result->remote_bd_name, bytes_to_copy);
        sec_event.pin_req.bd_name[BTA_DM_REMOTE_DEVICE_NAME_LENGTH] = 0;
    } else /* No name found */
        sec_event.pin_req.bd_name[0] = 0;

    bta_dm_cb.p_sec_cback(BTA_DM_PIN_REQ_EVT, &sec_event);
}

// 0x802D1708, size 0x130
static UINT8 bta_dm_pin_cback(BD_ADDR bd_addr, DEV_CLASS dev_class, char *bd_name) {
    tBTA_DM_SEC sec_event;

    if (!bta_dm_cb.p_sec_cback) return BTM_NOT_AUTHORIZED;

    /* If the device name is not known, save bdaddr and devclass and initiate a name request */
    if (((UINT8 *)bd_name)[0] == 0) {
        bdcpy(bta_dm_cb.pin_bd_addr, bd_addr);
        BTA_COPY_DEVICE_CLASS(bta_dm_cb.pin_dev_class, dev_class);
        if ((BTM_ReadRemoteDeviceName(bd_addr, bta_dm_pinname_cback)) == BTM_CMD_STARTED) return BTM_CMD_STARTED;

        APPL_TRACE_WARNING0(" bta_dm_pin_cback() -> Failed to start Remote Name Request  ");
    }

    bdcpy(sec_event.pin_req.bd_addr, bd_addr);
    BTA_COPY_DEVICE_CLASS(sec_event.pin_req.dev_class, dev_class);
    strncpy(sec_event.pin_req.bd_name, bd_name, BTA_DM_REMOTE_DEVICE_NAME_LENGTH);
    sec_event.pin_req.bd_name[BTA_DM_REMOTE_DEVICE_NAME_LENGTH] = 0;

    bta_dm_cb.p_sec_cback(BTA_DM_PIN_REQ_EVT, &sec_event);
    return BTM_CMD_STARTED;
}

// 0x802D1838, size 0x8
static UINT8 bta_dm_link_key_request_cback(BD_ADDR bd_addr, UINT8 *key) {
    /* Application passes knwon devices with keys to BTM */
    return BTM_NOT_AUTHORIZED;
}

// 0x802D1840, size 0x9C
static UINT8 bta_dm_new_link_key_cback(BD_ADDR bd_addr, DEV_CLASS dev_class, char *bd_name, UINT8 *key, UINT8 key_type) {
    tBTA_DM_SEC sec_event;

    bdcpy(sec_event.auth_cmpl.bd_addr, bd_addr);
    memcpy(sec_event.auth_cmpl.bd_name, bd_name, (BTA_DM_REMOTE_DEVICE_NAME_LENGTH - 1));
    sec_event.auth_cmpl.bd_name[BTA_DM_REMOTE_DEVICE_NAME_LENGTH - 1] = 0;
    memcpy(sec_event.auth_cmpl.key, key, 16);
    sec_event.auth_cmpl.key_present = TRUE;
    sec_event.auth_cmpl.success = TRUE;

    if (bta_dm_cb.p_sec_cback) {
        bta_dm_cb.p_sec_cback(BTA_DM_AUTH_CMPL_EVT, &sec_event);
    }

    return BTM_CMD_STARTED;
}

// 0x802D18DC, size 0x84
static UINT8 bta_dm_authentication_complete_cback(BD_ADDR bd_addr, DEV_CLASS dev_class, char *bd_name, int result) {
    tBTA_DM_SEC sec_event;

    if (result != BTM_SUCCESS) {
        bdcpy(sec_event.auth_cmpl.bd_addr, bd_addr);
        memcpy(sec_event.auth_cmpl.bd_name, bd_name, (BTA_DM_REMOTE_DEVICE_NAME_LENGTH - 1));
        sec_event.auth_cmpl.bd_name[BTA_DM_REMOTE_DEVICE_NAME_LENGTH - 1] = 0;
        sec_event.auth_cmpl.success = FALSE;
        sec_event.auth_cmpl.key_present = FALSE;

        if (bta_dm_cb.p_sec_cback) {
            bta_dm_cb.p_sec_cback(BTA_DM_AUTH_CMPL_EVT, &sec_event);
        }
    }

    return BTM_SUCCESS;
}

// 0x802D1960, size 0x28
static void bta_dm_local_addr_cback(void *p_addr) {
    if (bta_dm_cb.p_sec_cback) bta_dm_cb.p_sec_cback(BTA_DM_ENABLE_EVT, (tBTA_DM_SEC *)p_addr);
}

// 0x802D1988, size 0x3C
void bta_dm_signal_strength(tBTA_DM_MSG *p_data) {
    if (p_data->sig_strength.start) {
        bta_dm_cb.signal_strength_mask = p_data->sig_strength.mask;
        bta_dm_cb.signal_strength_period = p_data->sig_strength.period;

        bta_dm_signal_strength_timer_cback(NULL);
    } else {
        bta_sys_stop_timer(&bta_dm_cb.signal_strength_timer);
    }
}

// 0x802D19C4, size 0xF4
static void bta_dm_signal_strength_timer_cback(TIMER_LIST_ENT *p_tle) {
    UINT8 i;

    if (bta_dm_cb.signal_strength_mask & BTA_SIG_STRENGTH_RSSI_MASK) {
        for (i = 0; i < bta_dm_cb.device_list.count; i++) {
            BTM_ReadRSSI(bta_dm_cb.device_list.peer_device[i].peer_bdaddr, (tBTM_CMPL_CB *)bta_dm_rssi_cback);
        }
    }

    if (bta_dm_cb.signal_strength_mask & BTA_SIG_STRENGTH_LINK_QUALITY_MASK) {
        for (i = 0; i < bta_dm_cb.device_list.count; i++) {
            BTM_ReadLinkQuality(bta_dm_cb.device_list.peer_device[i].peer_bdaddr, (tBTM_CMPL_CB *)bta_dm_link_quality_cback);
        }
    }

    if (bta_dm_cb.signal_strength_period) {
        bta_dm_cb.signal_strength_timer.p_cback = (void *)&bta_dm_signal_strength_timer_cback;

        bta_sys_start_timer(&bta_dm_cb.signal_strength_timer, 0, bta_dm_cb.signal_strength_period * 1000);
    }
}

// 0x802D1AB8, size 0x70
static void bta_dm_acl_change_cback(BD_ADDR p_bda, DEV_CLASS p_dc, char *p_bdn, UINT8 *features, BOOLEAN is_new) {
    tBTA_DM_ACL_CHANGE *p_msg;

    if ((p_msg = (tBTA_DM_ACL_CHANGE *)GKI_getbuf(sizeof(tBTA_DM_ACL_CHANGE))) != NULL) {
        bdcpy(p_msg->bd_addr, p_bda);
        p_msg->is_new = is_new;
        p_msg->hdr.event = BTA_DM_ACL_CHANGE_EVT;
        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D1B28, size 0x280
void bta_dm_acl_change(tBTA_DM_MSG *p_data) {
    UINT8 i;
    tBTA_DM_SEC conn;
    UINT8 *p_bda = p_data->acl_change.bd_addr;

    if (p_data->acl_change.is_new) {
        for (i = 0; i < bta_dm_cb.device_list.count; i++) {
            if (!bdcmp(bta_dm_cb.device_list.peer_device[i].peer_bdaddr, p_bda)) break;
        }

        if (i == bta_dm_cb.device_list.count) {
            bdcpy(bta_dm_cb.device_list.peer_device[bta_dm_cb.device_list.count].peer_bdaddr, p_bda);
            bta_dm_cb.device_list.count++;
        }

        bta_dm_cb.device_list.peer_device[i].conn_state = BTA_DM_CONNECTED;
        bta_dm_cb.device_list.peer_device[i].pref_role = BTA_ANY_ROLE;
        bdcpy(conn.link_up.bd_addr, p_bda);

        bta_dm_cb.p_sec_cback(BTA_DM_LINK_UP_EVT, (tBTA_DM_SEC *)&conn);
    } else {
        for (i = 0; i < bta_dm_cb.device_list.count; i++) {
            if (bdcmp(bta_dm_cb.device_list.peer_device[i].peer_bdaddr, p_bda)) continue;

            for (; i < bta_dm_cb.device_list.count; i++) {
                memcpy(&bta_dm_cb.device_list.peer_device[i], &bta_dm_cb.device_list.peer_device[i + 1], sizeof(bta_dm_cb.device_list.peer_device[i]));
            }
            break;
        }
        bta_dm_cb.device_list.count--;

        if (bta_dm_search_cb.wait_disc && !bdcmp(bta_dm_search_cb.peer_bdaddr, p_bda)) {
            bta_dm_search_cb.wait_disc = FALSE;

            if (bta_dm_search_cb.sdp_results) {
                APPL_TRACE_EVENT0(" timer stopped  ");
                bta_sys_stop_timer(&bta_dm_search_cb.search_timer);
                bta_dm_discover_next_device();
            }
        }

        if (bta_dm_cb.disabling) {
            if (!BTM_GetNumAclLinks()) {
                bta_dm_cb.disabling = FALSE;
                bta_sys_stop_timer(&bta_dm_cb.disable_timer);
                bta_dm_cb.disable_timer.p_cback = (void *)&bta_dm_disable_conn_down_timer_cback;
                bta_sys_start_timer(&bta_dm_cb.disable_timer, 0, 1000);
            }
        }

        bdcpy(conn.link_down.bd_addr, p_bda);
        conn.link_down.status = (UINT8)btm_get_acl_disc_reason_code();
        bta_dm_cb.p_sec_cback(BTA_DM_LINK_DOWN_EVT, (tBTA_DM_SEC *)&conn);
    }
}

// 0x802D1DA8, size 0x1C
static void bta_dm_disable_conn_down_timer_cback(TIMER_LIST_ENT *p_tle) {
    bta_dm_cb.p_sec_cback(BTA_DM_DISABLE_EVT, NULL);
}

// 0x802D1DC4, size 0x6C
static void bta_dm_rssi_cback(void *p) {
    tBTM_RSSI_RESULTS *p_result = (tBTM_RSSI_RESULTS *)p;
    tBTA_DM_SIG_STRENGTH sig_strength;

    if (p_result->status == BTM_SUCCESS) {
        bdcpy(sig_strength.bd_addr, p_result->rem_bda);
        sig_strength.mask = BTA_SIG_STRENGTH_RSSI_MASK;
        sig_strength.rssi_value = p_result->rssi;
        bta_dm_cb.p_sec_cback(BTA_DM_SIG_STRENGTH_EVT, (tBTA_DM_SEC *)&sig_strength);
    }
}

// 0x802D1E30, size 0x6C
static void bta_dm_link_quality_cback(void *p) {
    tBTM_LINK_QUALITY_RESULTS *p_result = (tBTM_LINK_QUALITY_RESULTS *)p;
    tBTA_DM_SIG_STRENGTH sig_strength;

    if (p_result->status == BTM_SUCCESS) {
        bdcpy(sig_strength.bd_addr, p_result->rem_bda);
        sig_strength.mask = BTA_SIG_STRENGTH_LINK_QUALITY_MASK;
        sig_strength.link_quality_value = p_result->link_quality;
        bta_dm_cb.p_sec_cback(BTA_DM_SIG_STRENGTH_EVT, (tBTA_DM_SEC *)&sig_strength);
    }
}

// 0x802D1E9C, size 0xE4
static void *bta_dm_l2cap_server_compress_cback(BD_ADDR bd_addr, UINT32 p2, UINT32 p3, UINT32 p4, UINT32 p5, UINT32 p6, UINT32 p7, UINT32 memory_size, UINT32 p9) {
    void *p_memory = NULL;
    int i;

    for (i = 0; i < 5; i++) {
        if (bta_dm_compress_srvcs[i].state == 1 && !bdcmp(bta_dm_compress_srvcs[i].peer_addr, bd_addr)) {
            APPL_TRACE_EVENT1("bta_dm_l2cap_server_compress_cback, BTA ID %d", bta_dm_compress_srvcs[i].id);
            p_memory = bta_dm_co_get_compress_memory(bta_dm_compress_srvcs[i].id, memory_size, p9);
            break;
        }
    }
    return p_memory;
}

// 0x802D1F80, size 0x238
static void bta_dm_compress_cback(tBTA_SYS_CONN_STATUS status, UINT8 id, UINT8 app_id, BD_ADDR peer_addr) {
    UINT8 i, j, k;
    BOOLEAN found;

    if (status == BTA_SYS_CONN_OPEN) {
        for (i = 1; i <= p_bta_dm_compress_cfg[0].app_id; i++) {
            if (((p_bta_dm_compress_cfg[i].app_id == app_id) || (p_bta_dm_compress_cfg[i].app_id == BTA_ALL_APP_ID)) && (p_bta_dm_compress_cfg[i].id == id) && (p_bta_dm_compress_cfg[i].compress == 1)) {
                found = FALSE;
                for (j = 1; j <= p_bta_dm_compress_cfg[0].app_id; j++) {
                    if (p_bta_dm_compress_cfg[j].compress == 2) {
                        for (k = 0; k < bta_dm_conn_srvcs.count; k++) {
                            if (bta_dm_conn_srvcs.conn_srvc[k].id == p_bta_dm_compress_cfg[j].id) found = TRUE;
                        }
                    }
                }

                if (!found) {
                    bta_dm_compress_srvcs[i - 1].app_id = app_id;
                    bta_dm_compress_srvcs[i - 1].id = id;
                    bdcpy(bta_dm_compress_srvcs[i - 1].peer_addr, peer_addr);
                    bta_dm_compress_srvcs[i - 1].state = 1;
                    APPL_TRACE_EVENT3("bta_dm_compress_cback open app_id %d, BTA id %d, state %d", bta_dm_compress_srvcs[i - 1].app_id, bta_dm_compress_srvcs[i - 1].id, bta_dm_compress_srvcs[i - 1].state);
                }
                break;
            }
        }
    } else if (status == BTA_SYS_CONN_CLOSE) {
        for (i = 1; i <= p_bta_dm_compress_cfg[0].app_id; i++) {
            if (((p_bta_dm_compress_cfg[i].app_id == app_id) || (p_bta_dm_compress_cfg[i].app_id == BTA_ALL_APP_ID)) && (p_bta_dm_compress_cfg[i].id == id)) {
                bta_dm_compress_srvcs[i - 1].state = 0;
                APPL_TRACE_EVENT3("bta_dm_compress_cback close app_id %d, BTA id %d, state %d", bta_dm_compress_srvcs[i - 1].app_id, bta_dm_compress_srvcs[i - 1].id, bta_dm_compress_srvcs[i - 1].state);
                break;
            }
        }
    }
}

// 0x802D21B8, size 0x108
static void bta_dm_rm_cback(tBTA_SYS_CONN_STATUS status, UINT8 id, UINT8 app_id, BD_ADDR peer_addr) {
    UINT8 i, j, cfg;

    if (status == BTA_SYS_CONN_OPEN) {
        for (i = 0; i < bta_dm_cb.device_list.count; i++) {
            if (!bdcmp(bta_dm_cb.device_list.peer_device[i].peer_bdaddr, peer_addr)) {
                bta_dm_cb.device_list.peer_device[i].conn_state = BTA_DM_CONNECTED;

                for (j = 1; j <= p_bta_dm_rm_cfg[0].app_id; j++) {
                    if (((p_bta_dm_rm_cfg[j].app_id == app_id) || (p_bta_dm_rm_cfg[j].app_id == BTA_ALL_APP_ID)) && (p_bta_dm_rm_cfg[j].id == id)) {
                        cfg = p_bta_dm_rm_cfg[j].cfg;
                        if (cfg > bta_dm_cb.device_list.peer_device[i].pref_role) bta_dm_cb.device_list.peer_device[i].pref_role = cfg;
                        break;
                    }
                }

                break;
            }
        }
    }
}

static char *bta_dm_get_remname(void) {
    char *p_name = bta_dm_search_cb.peer_name;
    char *p_temp;

    /* If the name isn't already stored, try retrieving from BTM */
    if (*p_name == '\0')
        if ((p_temp = BTM_SecReadDevName(bta_dm_search_cb.peer_bdaddr)) != NULL) p_name = p_temp;

    return p_name;
}

// 0x802D22C0, size 0x84
void bta_dm_keep_acl(tBTA_DM_MSG *p_data) {
    bta_dm_cb.keep_acl = (BOOLEAN)p_data->hdr.layer_specific;

    if (bta_dm_cb.keep_acl) {
        L2CA_SetIdleTimeoutByBdAddr((UINT8 *)BT_BD_ANY, L2CAP_NO_IDLE_TIMEOUT);
        L2CA_SetIdleTimeout(0, L2CAP_NO_IDLE_TIMEOUT, TRUE);
    } else {
        L2CA_SetIdleTimeoutByBdAddr((UINT8 *)BT_BD_ANY, L2CAP_LINK_INACTIVITY_TOUT);
        L2CA_SetIdleTimeout(0, L2CAP_LINK_INACTIVITY_TOUT, TRUE);
    }
}

// 0x802D2344, size 0x1C
void bta_dm_immediate_disable(void) {
    bta_dm_cb.p_sec_cback(BTA_DM_DISABLE_EVT, NULL);
}

// 0x802D2360, size 0x4
static void bta_dm_reset_complete(void *p) {
}

// 0x802D2364, size 0x50
void bta_dm_send_hci_reset(tBTA_DM_MSG *p_data) {
    void *p;

    bta_sys_cb.reset_active = TRUE;

    if ((p = HCI_GET_CMD_BUF()) != NULL) btsnd_hcic_write_scan_enable(p, 0);

    BTM_SendHciReset(bta_dm_reset_complete);
}
