// bta_sys_main.c
// Functions are listed in the order of the original object.

#include "bt/bta_dm_int.h"

extern tBTA_SYS_CFG *p_bta_sys_cfg;
#define BTA_SYS_TIMER_PERIOD 1000
tBTA_SYS_CB bta_sys_cb;
UINT8 appl_trace_level;

// 0x802CFC10, size 0x64
void bta_sys_init(void) {
    memset(&bta_sys_cb, 0, sizeof(tBTA_SYS_CB));
    ptim_init(&bta_sys_cb.ptim_cb, BTA_SYS_TIMER_PERIOD, p_bta_sys_cfg->timer);
    bta_sys_cb.task_id = GKI_get_taskid();
    appl_trace_level = p_bta_sys_cfg->trace_level;
}

// 0x802CFC74, size 0xEC
void bta_sys_event(BT_HDR *p_msg) {
    UINT8 id;
    BOOLEAN freebuf = TRUE;

    APPL_TRACE_EVENT1("BTA got event 0x%x", p_msg->event);

    /* get subsystem id from event */
    id = (UINT8)(p_msg->event >> 8);

    if (bta_sys_cb.reset_active) {
        if (p_msg->event == BTA_DM_API_DISABLE_EVT) bta_dm_immediate_disable();
        GKI_freebuf(p_msg);
        return;
    }

    /* verify id and call subsystem event handler */
    if ((id < BTA_ID_MAX) && (bta_sys_cb.reg[id] != NULL)) {
        freebuf = (*bta_sys_cb.reg[id]->evt_hdlr)(p_msg);
    } else {
        APPL_TRACE_WARNING1("BTA got unregistered event id %d", id);
    }

    if (freebuf) {
        GKI_freebuf(p_msg);
    }
}

// 0x802CFD60, size 0x20
void bta_sys_timer_update(void) {
    if (!bta_sys_cb.timers_disabled) {
        ptim_timer_update(&bta_sys_cb.ptim_cb);
    }
}

// 0x802CFD80, size 0x14
void bta_sys_register(UINT8 id, const tBTA_SYS_REG *p_reg) {
    bta_sys_cb.reg[id] = (tBTA_SYS_REG *)p_reg;
}

// 0x802CFD94, size 0x1C
void bta_sys_sendmsg(void *p_msg) {
    GKI_send_msg(bta_sys_cb.task_id, p_bta_sys_cfg->mbox, p_msg);
}

// 0x802CFDB0, size 0x20
void bta_sys_start_timer(TIMER_LIST_ENT *p_tle, UINT16 type, INT32 timeout) {
    ptim_start_timer(&bta_sys_cb.ptim_cb, p_tle, type, timeout);
}

// 0x802CFDD0, size 0x14
void bta_sys_stop_timer(TIMER_LIST_ENT *p_tle) {
    ptim_stop_timer(&bta_sys_cb.ptim_cb, p_tle);
}

// 0x802CFDE4, size 0x68
void bta_sys_disable(void) {
    int bta_id;

    for (bta_id = 0; bta_id < BTA_ID_MAX; bta_id++) {
        if (bta_sys_cb.reg[bta_id] != NULL && bta_sys_cb.reg[bta_id]->disable != NULL) (*bta_sys_cb.reg[bta_id]->disable)();
    }
}

// 0x802CFE4C, size 0x8
void bta_sys_set_trace_level(UINT8 level) {
    appl_trace_level = level;
}
