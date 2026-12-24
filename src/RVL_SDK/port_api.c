// port_api.c
// Functions are listed in the order of the original object.

#include "bt/rfc_int.h"

#define RFCOMM_INITIAL_TRACE_LEVEL 5

// 0x802EDCE0, size 0x50
void RFCOMM_Init(void) {
    memset(&rfc_cb, 0, sizeof(tRFC_CB)); /* Init RFCOMM control block */

    rfc_cb.rfc.last_mux = MAX_BD_CONNECTIONS;

    rfc_cb.trace_level = RFCOMM_INITIAL_TRACE_LEVEL;

    rfcomm_l2cap_if_init();
}
