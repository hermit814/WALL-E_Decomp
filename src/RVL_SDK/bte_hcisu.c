// bte_hcisu.c
// Functions are listed in the order of the original object.

#include "bt/bte.h"

#define BTU_TASK 2
#define HCISU_TASK 1
#define APPL_EVT_3 0x0800
void *p_hcisu_cfg;
tHCISU_IF *p_hcisu_if;

// 0x802CF0F8, size 0x20
void bte_hcisu_send(BT_HDR *p_msg, UINT16 event) {
    p_msg->event = event;

    if (p_hcisu_if) {
        p_hcisu_if->send(p_msg);
    } else {
        GKI_freebuf(p_msg);
    }
}

// 0x802CF118, size 0x64
void bte_hcisu_task(UINT32 param) {
    if (p_hcisu_if) {
        /* Initialize the HCI Services control block */
        if (p_hcisu_if->init) p_hcisu_if->init(BTU_TASK, HCISU_TASK, APPL_EVT_3);

        /* Open the HCI Services */
        if (p_hcisu_if->open) p_hcisu_if->open(p_hcisu_cfg);
    }
}

// 0x802CF17C, size 0x24
void bte_hcisu_close(void) {
    if (p_hcisu_if) {
        if (p_hcisu_if->close) p_hcisu_if->close();
    }
}

// 0x802CF1A0, size 0x10
void bta_ci_hci_msg_handler(void *p) {
    GKI_send_msg(BTU_TASK, 0, p);
}
