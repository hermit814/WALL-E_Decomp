// bta_dm_api.c
// Functions are listed in the order of the original object.

#include "bt/bta_dm_int.h"

void *GKI_getbuf(UINT16 size);
BOOLEAN BTM_IsDeviceUp(void);
BOOLEAN BTM_SecAddDevice(BD_ADDR bd_addr, DEV_CLASS dev_class, char *bd_name, UINT8 *features, UINT32 trusted_mask[], UINT8 *link_key);
BOOLEAN BTM_SecDeleteDevice(BD_ADDR bd_addr);
#define BTM_SEC_ARRAY_BITS 32
#define BTM_SEC_SERVICE_ARRAY_SIZE 2
static const tBTA_SYS_REG bta_dm_reg = {bta_dm_sm_execute, NULL};
static const tBTA_SYS_REG bta_dm_search_reg = {bta_dm_search_sm_execute, NULL};

// 0x802D23B4, size 0x88
tBTA_STATUS BTA_EnableBluetooth(tBTA_DM_SEC_CBACK *p_cback) {
    tBTA_DM_API_ENABLE *p_msg;

    memset(&bta_dm_cb, 0, sizeof(bta_dm_cb));

    GKI_sched_lock();
    bta_sys_register(BTA_ID_DM, &bta_dm_reg);
    bta_sys_register(BTA_ID_DM_SEARCH, &bta_dm_search_reg);
    GKI_sched_unlock();

    if ((p_msg = (tBTA_DM_API_ENABLE *)GKI_getbuf(sizeof(tBTA_DM_API_ENABLE))) != NULL) {
        p_msg->hdr.event = BTA_DM_API_ENABLE_EVT;
        p_msg->p_sec_cback = p_cback;
        bta_sys_sendmsg(p_msg);
        return BTA_SUCCESS;
    }
    return BTA_FAILURE;
}

// 0x802D243C, size 0x38
tBTA_STATUS BTA_DisableBluetooth(void) {
    BT_HDR *p_msg;

    if ((p_msg = (BT_HDR *)GKI_getbuf(sizeof(BT_HDR))) != NULL) {
        p_msg->event = BTA_DM_API_DISABLE_EVT;
        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D2474, size 0x38
BOOLEAN BTA_DmIsDeviceUp(void) {
    BOOLEAN status;

    GKI_sched_lock();
    status = BTM_IsDeviceUp();
    GKI_sched_unlock();
    return status;
}

// 0x802D24AC, size 0x64
void BTA_DmSetDeviceName(char *p_name) {
    tBTA_DM_API_SET_NAME *p_msg;

    if ((p_msg = (tBTA_DM_API_SET_NAME *)GKI_getbuf(sizeof(tBTA_DM_API_SET_NAME))) != NULL) {
        p_msg->hdr.event = BTA_DM_API_SET_NAME_EVT;
        strncpy(p_msg->name, p_name, BTA_DM_REMOTE_DEVICE_NAME_LENGTH);
        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D2510, size 0x58
void BTA_DmSetVisibility(UINT8 disc_mode, UINT8 conn_mode) {
    tBTA_DM_API_SET_VISIBILITY *p_msg;

    if ((p_msg = (tBTA_DM_API_SET_VISIBILITY *)GKI_getbuf(sizeof(tBTA_DM_MSG))) != NULL) {
        p_msg->hdr.event = BTA_DM_API_SET_VISIBILITY_EVT;
        p_msg->disc_mode = disc_mode;
        p_msg->conn_mode = conn_mode;
        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D2568, size 0x84
void BTA_DmSearch(tBTM_INQ_PARMS *p_dm_inq, tBTA_SERVICE_MASK services, tBTA_DM_SEARCH_CBACK *p_cback) {
    tBTA_DM_API_SEARCH *p_msg;

    if ((p_msg = (tBTA_DM_API_SEARCH *)GKI_getbuf(sizeof(tBTA_DM_API_SEARCH))) != NULL) {
        p_msg->hdr.event = BTA_DM_API_SEARCH_EVT;
        memcpy(&p_msg->inq_params, p_dm_inq, sizeof(tBTM_INQ_PARMS));
        p_msg->services = services;
        p_msg->p_cback = p_cback;
        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D25EC, size 0x38
void BTA_DmSearchCancel(void) {
    BT_HDR *p_msg;

    if ((p_msg = (BT_HDR *)GKI_getbuf(sizeof(BT_HDR))) != NULL) {
        p_msg->event = BTA_DM_API_SEARCH_CANCEL_EVT;
        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D2624, size 0x8C
void BTA_DmPinReply(BD_ADDR bd_addr, BOOLEAN accept, UINT8 pin_len, UINT8 *p_pin) {
    tBTA_DM_API_PIN_REPLY *p_msg;

    if ((p_msg = (tBTA_DM_API_PIN_REPLY *)GKI_getbuf(sizeof(tBTA_DM_API_PIN_REPLY))) != NULL) {
        p_msg->hdr.event = BTA_DM_API_PIN_REPLY_EVT;
        bdcpy(p_msg->bd_addr, bd_addr);
        p_msg->accept = accept;
        if (accept) {
            p_msg->pin_len = pin_len;
            memcpy(p_msg->p_pin, p_pin, pin_len);
        }
        bta_sys_sendmsg(p_msg);
    }
}

// 0x802D26B0, size 0xF0
tBTA_STATUS BTA_DmAddDevice(BD_ADDR bd_addr, LINK_KEY_T link_key, tBTA_SERVICE_MASK trusted_mask, BOOLEAN is_trusted) {
    UINT32 trusted_services_mask[BTM_SEC_SERVICE_ARRAY_SIZE];
    UINT8 index = 0;
    UINT8 btm_mask_index = 0;
    BOOLEAN status;

    memset(trusted_services_mask, 0, sizeof(trusted_services_mask));

    /* If trusted service needs to be set */
    if (is_trusted) {
        /* convert BTA service id to BTM mask */
        while (trusted_mask && (index < BTA_MAX_SERVICE_ID)) {
            if (trusted_mask & (UINT32)(1 << index)) {
                btm_mask_index = bta_service_id_to_btm_srv_id_lkup_tbl[index] / BTM_SEC_ARRAY_BITS;
                trusted_services_mask[btm_mask_index] |= (UINT32)(1 << (UINT32)(bta_service_id_to_btm_srv_id_lkup_tbl[index] - (UINT32)(btm_mask_index * 32)));

                trusted_mask &= (UINT32)(~(1 << index));
            }
            index++;
        }
    }
    GKI_sched_lock();
    status = BTM_SecAddDevice(bd_addr, NULL, NULL, NULL, trusted_services_mask, link_key);
    GKI_sched_unlock();

    if (status) return BTA_SUCCESS;
    else return BTA_FAILURE;
}

// 0x802D27A0, size 0x48
tBTA_STATUS BTA_DmRemoveDevice(BD_ADDR bd_addr) {
    BOOLEAN status;

    GKI_sched_lock();
    status = BTM_SecDeleteDevice(bd_addr);
    GKI_sched_unlock();

    if (status) return BTA_SUCCESS;
    else return BTA_FAILURE;
}

// 0x802D27E8, size 0x38
void BTA_DmSendHciReset(void) {
    BT_HDR *p_msg;

    if ((p_msg = (BT_HDR *)GKI_getbuf(sizeof(BT_HDR))) != NULL) {
        p_msg->event = BTA_DM_API_HCI_RESET_EVT;
        bta_sys_sendmsg(p_msg);
    }
}
