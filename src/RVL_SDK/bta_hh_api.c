// bta_hh_api.c
// Functions are listed in the order of the original object.

#include "bt/bta_hh_int.h"

static const tBTA_SYS_REG bta_hh_reg = {bta_hh_hdl_event, BTA_HhDisable};

// 0x802D4AE4, size 0x88
void BTA_HhEnable(UINT8 sec_mask, tBTA_HH_CBACK *p_cback) {
    tBTA_HH_API_ENABLE *p_buf;

    /* register with BTA system manager */
    GKI_sched_lock();
    bta_sys_register(BTA_ID_HID_HOST, &bta_hh_reg);
    GKI_sched_unlock();

    p_buf = (tBTA_HH_API_ENABLE *)GKI_getbuf((UINT16)sizeof(tBTA_HH_API_ENABLE));

    if (p_buf != NULL) {
        memset(p_buf, 0, sizeof(tBTA_HH_API_ENABLE));

        p_buf->hdr.event = BTA_HH_API_ENABLE_EVT;
        p_buf->p_cback = p_cback;
        p_buf->sec_mask = sec_mask;

        bta_sys_sendmsg(p_buf);
    }
}

// 0x802D4B6C, size 0x38
void BTA_HhDisable(void) {
    BT_HDR *p_buf;

    if ((p_buf = (BT_HDR *)GKI_getbuf(sizeof(BT_HDR))) != NULL) {
        p_buf->event = BTA_HH_API_DISABLE_EVT;
        bta_sys_sendmsg(p_buf);
    }
}

// 0x802D4BA4, size 0x64
void BTA_HhClose(UINT8 dev_handle) {
    BT_HDR *p_buf;

    if ((p_buf = (BT_HDR *)GKI_getbuf((UINT16)sizeof(BT_HDR))) != NULL) {
        memset(p_buf, 0, sizeof(BT_HDR));
        p_buf->event = BTA_HH_API_CLOSE_EVT;
        p_buf->layer_specific = (UINT16)dev_handle;

        bta_sys_sendmsg(p_buf);
    }
}

// 0x802D4C08, size 0xB4
void BTA_HhOpen(BD_ADDR dev_bda, tBTA_HH_PROTO_MODE mode, UINT8 sec_mask) {
    tBTA_HH_API_CONN *p_buf;

    p_buf = (tBTA_HH_API_CONN *)GKI_getbuf((UINT16)sizeof(tBTA_HH_API_CONN));

    if (p_buf != NULL) {
        memset((void *)p_buf, 0, sizeof(tBTA_HH_API_CONN));

        p_buf->hdr.event = BTA_HH_API_OPEN_EVT;
        p_buf->hdr.layer_specific = BTA_HH_INVALID_HANDLE;
        p_buf->sec_mask = sec_mask;
        p_buf->mode = mode;
        bdcpy(p_buf->bd_addr, dev_bda);

        bta_sys_sendmsg((void *)p_buf);
    } else {
        APPL_TRACE_ERROR0("No resource to send HID host Connect request.");
    }
}

static void bta_hh_snd_write_dev(UINT8 dev_handle, UINT8 t_type, UINT8 param, UINT16 data, UINT8 rpt_id, BT_HDR *p_data) {
    tBTA_HH_CMD_DATA *p_buf;
    UINT16 len = (UINT16)(sizeof(tBTA_HH_CMD_DATA));

    if ((p_buf = (tBTA_HH_CMD_DATA *)GKI_getbuf(len)) != NULL) {
        memset(p_buf, 0, sizeof(tBTA_HH_CMD_DATA));

        p_buf->hdr.event = BTA_HH_API_WRITE_DEV_EVT;
        p_buf->hdr.layer_specific = (UINT16)dev_handle;
        p_buf->t_type = t_type;
        p_buf->data = data;
        p_buf->param = param;
        p_buf->p_data = p_data;
        p_buf->rpt_id = rpt_id;

        bta_sys_sendmsg(p_buf);
    }
}

// 0x802D4CBC, size 0x90
void BTA_HhSendData(UINT8 dev_handle, BT_HDR *p_data) {
    bta_hh_snd_write_dev(dev_handle, HID_TRANS_DATA, BTA_HH_RPTT_OUTPUT, 0, 0, p_data);
}

// 0x802D4D4C, size 0xA8
void BTA_HhAddDev(BD_ADDR bda, UINT16 attr_mask, UINT8 sub_class, UINT8 app_id, tBTA_HH_DEV_DESCR dscp_info) {
    tBTA_HH_MAINT_DEV *p_buf;

    p_buf = (tBTA_HH_MAINT_DEV *)GKI_getbuf(sizeof(tBTA_HH_MAINT_DEV));

    if (p_buf != NULL) {
        memset(p_buf, 0, sizeof(tBTA_HH_MAINT_DEV));

        p_buf->hdr.event = BTA_HH_API_MAINT_DEV_EVT;
        p_buf->sub_event = BTA_HH_ADD_DEV_EVT;
        p_buf->hdr.layer_specific = BTA_HH_INVALID_HANDLE;

        p_buf->attr_mask = (UINT16)attr_mask;
        p_buf->sub_class = sub_class;
        p_buf->app_id = app_id;
        memcpy(&p_buf->dscp_info, &dscp_info, sizeof(tBTA_HH_DEV_DESCR));
        bdcpy(p_buf->bda, bda);

        bta_sys_sendmsg(p_buf);
    }
}

// 0x802D4DF4, size 0x6C
void BTA_HhRemoveDev(UINT8 dev_handle) {
    tBTA_HH_MAINT_DEV *p_buf;

    p_buf = (tBTA_HH_MAINT_DEV *)GKI_getbuf((UINT16)sizeof(tBTA_HH_MAINT_DEV));

    if (p_buf != NULL) {
        memset(p_buf, 0, sizeof(tBTA_HH_MAINT_DEV));

        p_buf->hdr.event = BTA_HH_API_MAINT_DEV_EVT;
        p_buf->sub_event = BTA_HH_RMV_DEV_EVT;
        p_buf->hdr.layer_specific = (UINT16)dev_handle;

        bta_sys_sendmsg(p_buf);
    }
}

// 0x802D4E60, size 0x54
void BTA_HhGetAclQueueInfo(void) {
    BT_HDR *p_buf;

    if ((p_buf = (BT_HDR *)GKI_getbuf(sizeof(BT_HDR))) != NULL) {
        memset(p_buf, 0, sizeof(BT_HDR));
        p_buf->event = BTA_HH_API_GET_ACL_Q_EVT;

        bta_sys_sendmsg(p_buf);
    }
}
