// hidd_mgmt.c
// Functions are listed in the order of the original object.

#include "bt/hidd_int.h"

tHID_DEV_CTB hd_cb;

// 0x802E49B4, size 0xC8
void hidd_proc_repage_timeout(TIMER_LIST_ENT *p_tle) {
    HIDD_TRACE_DEBUG0("hidd_proc_repage_timeout");
    hd_cb.conn_tries++;
    if (hidd_conn_initiate() != HID_SUCCESS) {
        if (hd_cb.conn_tries > HID_DEV_MAX_CONN_RETRY) {
            hd_cb.state = HID_DEV_NO_CONN;
            hd_cb.callback(HID_DEV_EVT_CLOSE, 0, NULL);
        } else
            btu_start_timer(&hd_cb.conn.timer_entry, BTU_TTYPE_USER_FUNC, HID_DEV_REPAGE_WIN);
    } else
        hd_cb.callback(HID_DEV_EVT_RETRYING, hd_cb.conn_tries, NULL);
}
