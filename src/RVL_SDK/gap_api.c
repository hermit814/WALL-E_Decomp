// gap_api.c
// Functions are listed in the order of the original object.

#include "bt/gap_int.h"

// 0x802E0FB8, size 0x60
void GAP_Init(void) {
    memset(&gap_cb, 0, sizeof(tGAP_CB));

    /*** Initialize the callbacks for BTM; Needs to be one per GAP_MAX_BLOCKS ***/
    gap_cb.btm_cback[0] = gap_btm_cback0;
    gap_cb.btm_cback[1] = gap_btm_cback1;

    gap_cb.trace_level = BT_TRACE_LEVEL_DEBUG;

    gap_conn_init();
}
