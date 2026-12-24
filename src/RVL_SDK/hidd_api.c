// hidd_api.c
// Functions are listed in the order of the original object.

#include "bt/hidd_int.h"

// 0x802E488C, size 0x68
void HID_DevInit(void) {
    memset(&hd_cb, 0, sizeof(tHID_DEV_CTB));

    /* Initialize control channel L2CAP configuration */
    hd_cb.l2cap_cfg.mtu_present = TRUE;
    hd_cb.l2cap_cfg.mtu = HID_DEV_MTU;

    /* Initialize interrupt channel L2CAP configuration */
    hd_cb.l2cap_intr_cfg.mtu_present = TRUE;
    hd_cb.l2cap_intr_cfg.mtu = HID_DEV_MTU;

    hd_cb.conn.timer_entry.param = (UINT32)hidd_proc_repage_timeout;

    hd_cb.trace_level = BT_TRACE_LEVEL_NONE;
}
