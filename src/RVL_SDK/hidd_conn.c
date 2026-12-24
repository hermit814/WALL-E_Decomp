// hidd_conn.c
// Functions are listed in the order of the original object.

#include "bt/hidd_int.h"

// 0x802E48F4, size 0xC0
tHID_STATUS hidd_conn_initiate(void) {
    tHID_CONN *p_hcon = &hd_cb.conn;

    HIDD_TRACE_EVENT0("HID - Originate started");

    /* We are the originator of this connection */
    p_hcon->ctrl_cid = 0;
    p_hcon->intr_cid = 0;
    p_hcon->conn_flags = HID_CONN_FLAGS_IS_ORIG;

    /* Check if L2CAP started the connection process */
    if ((p_hcon->ctrl_cid = L2CA_ConnectReq(HID_PSM_CONTROL, hd_cb.host_addr)) == 0) {
        HIDD_TRACE_WARNING0("HID - Originate failed");
        return (HID_ERR_L2CAP_FAILED);
    } else {
        /* Transition to the next appropriate state, waiting for connection confirm on control channel. */
        p_hcon->conn_state = HID_CONN_STATE_CONNECTING_CTRL;
    }

    return (HID_SUCCESS);
}
