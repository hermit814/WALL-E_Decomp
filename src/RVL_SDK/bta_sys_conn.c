// bta_sys_conn.c
// Functions are listed in the order of the original object.

#include "bt/bta_sys.h"

// 0x802CF9BC, size 0x10
void bta_sys_rm_register(tBTA_SYS_CONN_CBACK *p_cback) {
    bta_sys_cb.prm_cb = p_cback;
}

// 0x802CF9CC, size 0x10
void bta_sys_compress_register(tBTA_SYS_CONN_CBACK *p_cback) {
    bta_sys_cb.pcompress_cb = p_cback;
}

// 0x802CF9DC, size 0x10
void bta_sys_pm_register(tBTA_SYS_CONN_CBACK *p_cback) {
    bta_sys_cb.ppm_cb = p_cback;
}

// 0x802CF9EC, size 0xC4
void bta_sys_conn_open(UINT8 id, UINT8 app_id, BD_ADDR peer_addr) {
    if (bta_sys_cb.prm_cb) {
        bta_sys_cb.prm_cb(BTA_SYS_CONN_OPEN, id, app_id, peer_addr);
    }

    if (bta_sys_cb.ppm_cb) {
        bta_sys_cb.ppm_cb(BTA_SYS_CONN_OPEN, id, app_id, peer_addr);
    }

    if (bta_sys_cb.pcompress_cb) {
        bta_sys_cb.pcompress_cb(BTA_SYS_CONN_OPEN, id, app_id, peer_addr);
    }
}

// 0x802CFAB0, size 0xC4
void bta_sys_conn_close(UINT8 id, UINT8 app_id, BD_ADDR peer_addr) {
    if (bta_sys_cb.prm_cb) {
        bta_sys_cb.prm_cb(BTA_SYS_CONN_CLOSE, id, app_id, peer_addr);
    }

    if (bta_sys_cb.ppm_cb) {
        bta_sys_cb.ppm_cb(BTA_SYS_CONN_CLOSE, id, app_id, peer_addr);
    }

    if (bta_sys_cb.pcompress_cb) {
        bta_sys_cb.pcompress_cb(BTA_SYS_CONN_CLOSE, id, app_id, peer_addr);
    }
}

// 0x802CFB74, size 0x34
void bta_sys_sco_close(UINT8 id, UINT8 app_id, BD_ADDR peer_addr) {
    if (bta_sys_cb.ppm_cb) {
        bta_sys_cb.ppm_cb(BTA_SYS_SCO_CLOSE, id, app_id, peer_addr);
    }
}

// 0x802CFBA8, size 0x34
void bta_sys_idle(UINT8 id, UINT8 app_id, BD_ADDR peer_addr) {
    if (bta_sys_cb.ppm_cb) {
        bta_sys_cb.ppm_cb(BTA_SYS_CONN_IDLE, id, app_id, peer_addr);
    }
}

// 0x802CFBDC, size 0x34
void bta_sys_busy(UINT8 id, UINT8 app_id, BD_ADDR peer_addr) {
    if (bta_sys_cb.ppm_cb) {
        bta_sys_cb.ppm_cb(BTA_SYS_CONN_BUSY, id, app_id, peer_addr);
    }
}
