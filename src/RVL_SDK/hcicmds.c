// hcicmds.c
// Functions are listed in the order of the original object.

#include "bt/bt_types.h"

#define HCIC_PREAMBLE_SIZE 3
#define HCI_CMD_POOL_ID 2
#define HCI_GET_CMD_BUF(paramlen) ((BT_HDR *)GKI_getpoolbuf(HCI_CMD_POOL_ID))
#define HCI_FILTER_COND_DEVICE_CLASS 1
#define HCI_FILTER_COND_BD_ADDR 2
#define HCI_MAX_NUM_OF_LINK_KEYS_PER_CMMD 11
#define HCI_GRP_VENDOR_SPECIFIC (0x3F << 10)
typedef UINT8 *BD_NAME;
void *GKI_getpoolbuf(UINT8 pool_id);
void btu_hcif_send_cmd(BT_HDR *p_msg);
UINT32 strlen(const char *s);

// 0x802E2170, size 0xA8
BOOLEAN btsnd_hcic_inquiry(const LAP inq_lap, UINT8 duration, UINT8 response_cnt) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(5)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 5;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0401);
    UINT8_TO_STREAM(pp, 5);

    LAP_TO_STREAM(pp, inq_lap);
    UINT8_TO_STREAM(pp, duration);
    UINT8_TO_STREAM(pp, response_cnt);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2218, size 0x60
BOOLEAN btsnd_hcic_inq_cancel(void) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(0)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 0;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0402);
    UINT8_TO_STREAM(pp, 0);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2278, size 0xC0
BOOLEAN btsnd_hcic_per_inq_mode(UINT16 max_period, UINT16 min_period, const LAP inq_lap, UINT8 duration, UINT8 response_cnt) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(9)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 9;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0403);
    UINT8_TO_STREAM(pp, 9);

    UINT16_TO_STREAM(pp, max_period);
    UINT16_TO_STREAM(pp, min_period);
    LAP_TO_STREAM(pp, inq_lap);
    UINT8_TO_STREAM(pp, duration);
    UINT8_TO_STREAM(pp, response_cnt);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2338, size 0xE0
BOOLEAN btsnd_hcic_create_conn(BD_ADDR dest, UINT16 packet_types, UINT8 page_scan_rep_mode, UINT8 page_scan_mode, UINT16 clock_offset, UINT8 allow_switch) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(13)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 13;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0405);
    UINT8_TO_STREAM(pp, 13);

    BDADDR_TO_STREAM(pp, dest);
    UINT16_TO_STREAM(pp, packet_types);
    UINT8_TO_STREAM(pp, page_scan_rep_mode);
    UINT8_TO_STREAM(pp, page_scan_mode);
    UINT16_TO_STREAM(pp, clock_offset);
    UINT8_TO_STREAM(pp, allow_switch);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2418, size 0x88
BOOLEAN btsnd_hcic_disconnect(UINT16 handle, UINT8 reason) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(3)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 3;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0406);
    UINT8_TO_STREAM(pp, 3);

    UINT16_TO_STREAM(pp, handle);
    UINT8_TO_STREAM(pp, reason);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E24A0, size 0x8C
BOOLEAN btsnd_hcic_add_SCO_conn(UINT16 handle, UINT16 packet_types) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(4)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 4;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0407);
    UINT8_TO_STREAM(pp, 4);

    UINT16_TO_STREAM(pp, handle);
    UINT16_TO_STREAM(pp, packet_types);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E252C, size 0x60
void btsnd_hcic_accept_conn(void *buffer, BD_ADDR dest, UINT8 role) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 7;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0409);
    UINT8_TO_STREAM(pp, 7);

    BDADDR_TO_STREAM(pp, dest);
    UINT8_TO_STREAM(pp, role);

    btu_hcif_send_cmd(p);
}

// 0x802E258C, size 0x5C
void btsnd_hcic_reject_conn(void *buffer, BD_ADDR dest, UINT8 reason) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 7;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x040A);
    UINT8_TO_STREAM(pp, 7);

    BDADDR_TO_STREAM(pp, dest);
    UINT8_TO_STREAM(pp, reason);

    btu_hcif_send_cmd(p);
}

// 0x802E25E8, size 0x1A0
BOOLEAN btsnd_hcic_link_key_req_reply(BD_ADDR bd_addr, LINK_KEY link_key) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(22)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 22;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x040B);
    UINT8_TO_STREAM(pp, 22);

    BDADDR_TO_STREAM(pp, bd_addr);
    ARRAY16_TO_STREAM(pp, link_key);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2788, size 0xA0
BOOLEAN btsnd_hcic_link_key_neg_reply(BD_ADDR bd_addr) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(6)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 6;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x040C);
    UINT8_TO_STREAM(pp, 6);

    BDADDR_TO_STREAM(pp, bd_addr);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2828, size 0x1E4
BOOLEAN btsnd_hcic_pin_code_req_reply(BD_ADDR bd_addr, UINT8 pin_code_len, PIN_CODE pin_code) {
    BT_HDR *p;
    UINT8 *pp;
    int i;

    if ((p = HCI_GET_CMD_BUF(23)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 23;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x040D);
    UINT8_TO_STREAM(pp, 23);

    BDADDR_TO_STREAM(pp, bd_addr);
    UINT8_TO_STREAM(pp, pin_code_len);

    for (i = 0; i < pin_code_len; i++) *pp++ = *pin_code++;

    for (; i < PIN_CODE_LEN; i++) *pp++ = 0;

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2A0C, size 0xA0
BOOLEAN btsnd_hcic_pin_code_neg_reply(BD_ADDR bd_addr) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(6)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 6;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x040E);
    UINT8_TO_STREAM(pp, 6);

    BDADDR_TO_STREAM(pp, bd_addr);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2AAC, size 0x90
BOOLEAN btsnd_hcic_change_conn_type(UINT16 handle, UINT16 packet_types) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(4)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 4;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x040F);
    UINT8_TO_STREAM(pp, 4);

    UINT16_TO_STREAM(pp, handle);
    UINT16_TO_STREAM(pp, packet_types);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2B3C, size 0x7C
BOOLEAN btsnd_hcic_auth_request(UINT16 handle) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(2)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 2;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0411);
    UINT8_TO_STREAM(pp, 2);

    UINT16_TO_STREAM(pp, handle);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2BB8, size 0x8C
BOOLEAN btsnd_hcic_set_conn_encrypt(UINT16 handle, UINT8 enable) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(3)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 3;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0413);
    UINT8_TO_STREAM(pp, 3);

    UINT16_TO_STREAM(pp, handle);
    UINT8_TO_STREAM(pp, enable);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2C44, size 0xD8
BOOLEAN btsnd_hcic_rmt_name_req(BD_ADDR bd_addr, UINT8 page_scan_rep_mode, UINT8 page_scan_mode, UINT16 clock_offset) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(10)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 10;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0419);
    UINT8_TO_STREAM(pp, 10);

    BDADDR_TO_STREAM(pp, bd_addr);
    UINT8_TO_STREAM(pp, page_scan_rep_mode);
    UINT8_TO_STREAM(pp, page_scan_mode);
    UINT16_TO_STREAM(pp, clock_offset);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2D1C, size 0xA0
BOOLEAN btsnd_hcic_rmt_name_req_cancel(BD_ADDR bd_addr) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(6)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 6;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x041A);
    UINT8_TO_STREAM(pp, 6);

    BDADDR_TO_STREAM(pp, bd_addr);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2DBC, size 0x7C
BOOLEAN btsnd_hcic_rmt_features_req(UINT16 handle) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(2)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 2;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x041B);
    UINT8_TO_STREAM(pp, 2);

    UINT16_TO_STREAM(pp, handle);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2E38, size 0x7C
BOOLEAN btsnd_hcic_rmt_ver_req(UINT16 handle) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(2)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 2;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x041D);
    UINT8_TO_STREAM(pp, 2);

    UINT16_TO_STREAM(pp, handle);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2EB4, size 0x7C
BOOLEAN btsnd_hcic_read_rmt_clk_offset(UINT16 handle) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(2)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 2;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x041F);
    UINT8_TO_STREAM(pp, 2);

    UINT16_TO_STREAM(pp, handle);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E2F30, size 0xFC
BOOLEAN btsnd_hcic_setup_esco_conn(UINT16 handle, UINT32 tx_bw, UINT32 rx_bw, UINT16 max_latency, UINT16 voice, UINT8 retrans_effort, UINT16 packet_types) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(17)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 17;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0428);
    UINT8_TO_STREAM(pp, 17);

    UINT16_TO_STREAM(pp, handle);
    UINT32_TO_STREAM(pp, tx_bw);
    UINT32_TO_STREAM(pp, rx_bw);
    UINT16_TO_STREAM(pp, max_latency);
    UINT16_TO_STREAM(pp, voice);
    UINT8_TO_STREAM(pp, retrans_effort);
    UINT16_TO_STREAM(pp, packet_types);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E302C, size 0xE8
void btsnd_hcic_accept_esco_conn(void *buffer, BD_ADDR bd_addr, UINT32 tx_bw, UINT32 rx_bw, UINT16 max_latency, UINT16 content_fmt, UINT8 retrans_effort, UINT16 packet_types) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 21;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0429);
    UINT8_TO_STREAM(pp, 21);

    BDADDR_TO_STREAM(pp, bd_addr);
    UINT32_TO_STREAM(pp, tx_bw);
    UINT32_TO_STREAM(pp, rx_bw);
    UINT16_TO_STREAM(pp, max_latency);
    UINT16_TO_STREAM(pp, content_fmt);
    UINT8_TO_STREAM(pp, retrans_effort);
    UINT16_TO_STREAM(pp, packet_types);

    btu_hcif_send_cmd(p);
}

// 0x802E3114, size 0x60
void btsnd_hcic_reject_esco_conn(void *buffer, BD_ADDR bd_addr, UINT8 reason) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 7;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x042A);
    UINT8_TO_STREAM(pp, 7);

    BDADDR_TO_STREAM(pp, bd_addr);
    UINT8_TO_STREAM(pp, reason);

    btu_hcif_send_cmd(p);
}

// 0x802E3174, size 0xB4
BOOLEAN btsnd_hcic_hold_mode(void *buffer, UINT16 handle, UINT16 max_hold_period, UINT16 min_hold_period) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp;

    if (p == NULL) {
        if ((p = HCI_GET_CMD_BUF(6)) == NULL) return FALSE;
    }

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 6;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0801);
    UINT8_TO_STREAM(pp, 6);

    UINT16_TO_STREAM(pp, handle);
    UINT16_TO_STREAM(pp, max_hold_period);
    UINT16_TO_STREAM(pp, min_hold_period);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E3228, size 0xCC
BOOLEAN btsnd_hcic_sniff_mode(void *buffer, UINT16 handle, UINT16 max_sniff_period, UINT16 min_sniff_period, UINT16 sniff_attempt, UINT16 sniff_timeout) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp;

    if (p == NULL) {
        if ((p = HCI_GET_CMD_BUF(10)) == NULL) return FALSE;
    }

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 10;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0803);
    UINT8_TO_STREAM(pp, 10);

    UINT16_TO_STREAM(pp, handle);
    UINT16_TO_STREAM(pp, max_sniff_period);
    UINT16_TO_STREAM(pp, min_sniff_period);
    UINT16_TO_STREAM(pp, sniff_attempt);
    UINT16_TO_STREAM(pp, sniff_timeout);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E32F4, size 0x84
BOOLEAN btsnd_hcic_exit_sniff_mode(void *buffer, UINT16 handle) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp;

    if (p == NULL) {
        if ((p = HCI_GET_CMD_BUF(2)) == NULL) return FALSE;
    }

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 2;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0804);
    UINT8_TO_STREAM(pp, 2);

    UINT16_TO_STREAM(pp, handle);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E3378, size 0xB4
BOOLEAN btsnd_hcic_park_mode(void *buffer, UINT16 handle, UINT16 beacon_max_interval, UINT16 beacon_min_interval) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp;

    if (p == NULL) {
        if ((p = HCI_GET_CMD_BUF(6)) == NULL) return FALSE;
    }

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 6;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0805);
    UINT8_TO_STREAM(pp, 6);

    UINT16_TO_STREAM(pp, handle);
    UINT16_TO_STREAM(pp, beacon_max_interval);
    UINT16_TO_STREAM(pp, beacon_min_interval);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E342C, size 0x84
BOOLEAN btsnd_hcic_exit_park_mode(void *buffer, UINT16 handle) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp;

    if (p == NULL) {
        if ((p = HCI_GET_CMD_BUF(2)) == NULL) return FALSE;
    }

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 2;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0806);
    UINT8_TO_STREAM(pp, 2);

    UINT16_TO_STREAM(pp, handle);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E34B0, size 0xB0
BOOLEAN btsnd_hcic_switch_role(BD_ADDR bd_addr, UINT8 role) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(7)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 7;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x080B);
    UINT8_TO_STREAM(pp, 7);

    BDADDR_TO_STREAM(pp, bd_addr);
    UINT8_TO_STREAM(pp, role);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E3560, size 0x94
BOOLEAN btsnd_hcic_write_policy_set(UINT16 handle, UINT16 settings) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(4)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 4;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x080D);
    UINT8_TO_STREAM(pp, 4);

    UINT16_TO_STREAM(pp, handle);
    UINT16_TO_STREAM(pp, settings);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E35F4, size 0x5C
BOOLEAN btsnd_hcic_reset(void) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(0)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 0;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C03);
    UINT8_TO_STREAM(pp, 0);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E3650, size 0x1BC
void btsnd_hcic_set_event_filter(void *buffer, UINT8 filt_type, UINT8 filt_cond_type, UINT8 *filt_cond, UINT8 filt_cond_len) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C05);

    if (filt_type) {
        p->len = (UINT16)(HCIC_PREAMBLE_SIZE + 2 + filt_cond_len);
        UINT8_TO_STREAM(pp, (UINT8)(2 + filt_cond_len));

        UINT8_TO_STREAM(pp, filt_type);
        UINT8_TO_STREAM(pp, filt_cond_type);

        if (filt_cond_type == HCI_FILTER_COND_DEVICE_CLASS) {
            DEVCLASS_TO_STREAM(pp, filt_cond);
            filt_cond += DEV_CLASS_LEN;
            DEVCLASS_TO_STREAM(pp, filt_cond);
            filt_cond += DEV_CLASS_LEN;

            filt_cond_len -= (2 * DEV_CLASS_LEN);
        } else if (filt_cond_type == HCI_FILTER_COND_BD_ADDR) {
            BDADDR_TO_STREAM(pp, filt_cond);
            filt_cond += BD_ADDR_LEN;

            filt_cond_len -= BD_ADDR_LEN;
        }

        if (filt_cond_len) ARRAY_TO_STREAM(pp, filt_cond, filt_cond_len);
    } else {
        p->len = (UINT16)(HCIC_PREAMBLE_SIZE + 1);
        UINT8_TO_STREAM(pp, 1);

        UINT8_TO_STREAM(pp, filt_type);
    }

    btu_hcif_send_cmd(p);
}

// 0x802E380C, size 0x74
BOOLEAN btsnd_hcic_write_pin_type(UINT8 type) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(1)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 1;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C0A);
    UINT8_TO_STREAM(pp, 1);

    UINT8_TO_STREAM(pp, type);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E3880, size 0x60
void btsnd_hcic_read_stored_key(void *buffer, BD_ADDR bd_addr, UINT8 read_all_flag) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 7;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C0D);
    UINT8_TO_STREAM(pp, 7);

    BDADDR_TO_STREAM(pp, bd_addr);
    UINT8_TO_STREAM(pp, read_all_flag);

    btu_hcif_send_cmd(p);
}

// 0x802E38E0, size 0x1C0
void btsnd_hcic_write_stored_key(void *buffer, UINT8 num_keys, BD_ADDR *bd_addr, LINK_KEY *link_key) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);
    int j;

    p->len = HCIC_PREAMBLE_SIZE + 1 + (num_keys * (BD_ADDR_LEN + LINK_KEY_LEN));
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C11);
    UINT8_TO_STREAM(pp, p->len - HCIC_PREAMBLE_SIZE);

    if (num_keys > HCI_MAX_NUM_OF_LINK_KEYS_PER_CMMD) num_keys = HCI_MAX_NUM_OF_LINK_KEYS_PER_CMMD;

    UINT8_TO_STREAM(pp, num_keys);

    for (j = 0; j < num_keys; j++) {
        BDADDR_TO_STREAM(pp, bd_addr[j]);
        ARRAY16_TO_STREAM(pp, link_key[j]);
    }

    btu_hcif_send_cmd(p);
}

// 0x802E3AA0, size 0xB0
BOOLEAN btsnd_hcic_delete_stored_key(BD_ADDR bd_addr, UINT8 delete_all_flag) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(7)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 7;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C12);
    UINT8_TO_STREAM(pp, 7);

    BDADDR_TO_STREAM(pp, bd_addr);
    UINT8_TO_STREAM(pp, delete_all_flag);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E3B50, size 0x140
void btsnd_hcic_change_name(void *buffer, BD_NAME name) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);
    UINT16 len = strlen((char *)name) + 1;

    p->len = HCIC_PREAMBLE_SIZE + 248;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C13);
    UINT8_TO_STREAM(pp, 248);

    ARRAY_TO_STREAM(pp, name, len);

    btu_hcif_send_cmd(p);
}

// 0x802E3C90, size 0x38
void btsnd_hcic_write_page_tout(void *buffer, UINT16 timeout) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 2;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C18);
    UINT8_TO_STREAM(pp, 2);

    UINT16_TO_STREAM(pp, timeout);

    btu_hcif_send_cmd(p);
}

// 0x802E3CC8, size 0x30
void btsnd_hcic_write_scan_enable(void *buffer, UINT8 flag) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 1;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C1A);
    UINT8_TO_STREAM(pp, 1);

    UINT8_TO_STREAM(pp, flag);

    btu_hcif_send_cmd(p);
}

// 0x802E3CF8, size 0x44
void btsnd_hcic_write_pagescan_cfg(void *buffer, UINT16 interval, UINT16 window) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 4;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C1C);
    UINT8_TO_STREAM(pp, 4);

    UINT16_TO_STREAM(pp, interval);
    UINT16_TO_STREAM(pp, window);

    btu_hcif_send_cmd(p);
}

// 0x802E3D3C, size 0x44
void btsnd_hcic_write_inqscan_cfg(void *buffer, UINT16 interval, UINT16 window) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 4;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C1E);
    UINT8_TO_STREAM(pp, 4);

    UINT16_TO_STREAM(pp, interval);
    UINT16_TO_STREAM(pp, window);

    btu_hcif_send_cmd(p);
}

// 0x802E3D80, size 0x74
BOOLEAN btsnd_hcic_write_auth_enable(UINT8 flag) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(1)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 1;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C20);
    UINT8_TO_STREAM(pp, 1);

    UINT8_TO_STREAM(pp, flag);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E3DF4, size 0x74
BOOLEAN btsnd_hcic_write_encr_mode(UINT8 mode) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(1)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 1;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C22);
    UINT8_TO_STREAM(pp, 1);

    UINT8_TO_STREAM(pp, mode);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E3E68, size 0x44
void btsnd_hcic_write_dev_class(void *buffer, DEV_CLASS dev_class) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 3;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C24);
    UINT8_TO_STREAM(pp, 3);

    DEVCLASS_TO_STREAM(pp, dev_class);

    btu_hcif_send_cmd(p);
}

// 0x802E3EAC, size 0x44
void btsnd_hcic_write_auto_flush_tout(void *buffer, UINT16 handle, UINT16 timeout) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 4;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C28);
    UINT8_TO_STREAM(pp, 4);

    UINT16_TO_STREAM(pp, handle);
    UINT16_TO_STREAM(pp, timeout);

    btu_hcif_send_cmd(p);
}

// 0x802E3EF0, size 0xBC
BOOLEAN btsnd_hcic_set_host_buf_size(UINT16 acl_len, UINT8 sco_len, UINT16 acl_num, UINT16 sco_num) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(7)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 7;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C33);
    UINT8_TO_STREAM(pp, 7);

    UINT16_TO_STREAM(pp, acl_len);
    UINT8_TO_STREAM(pp, sco_len);
    UINT16_TO_STREAM(pp, acl_num);
    UINT16_TO_STREAM(pp, sco_num);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E3FAC, size 0x94
BOOLEAN btsnd_hcic_write_link_super_tout(UINT16 handle, UINT16 timeout) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(4)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 4;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C37);
    UINT8_TO_STREAM(pp, 4);

    UINT16_TO_STREAM(pp, handle);
    UINT16_TO_STREAM(pp, timeout);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E4040, size 0x70
void btsnd_hcic_write_cur_iac_lap(void *buffer, UINT8 num_cur_iac, LAP *iac_lap) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);
    int i;

    p->len = HCIC_PREAMBLE_SIZE + 1 + (LAP_LEN * num_cur_iac);
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C3A);
    UINT8_TO_STREAM(pp, p->len - HCIC_PREAMBLE_SIZE);

    UINT8_TO_STREAM(pp, num_cur_iac);

    for (i = 0; i < num_cur_iac; i++) LAP_TO_STREAM(pp, iac_lap[i]);

    btu_hcif_send_cmd(p);
}

// 0x802E40B0, size 0x60
BOOLEAN btsnd_hcic_read_local_ver(void) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(0)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 0;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x1001);
    UINT8_TO_STREAM(pp, 0);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E4110, size 0x5C
BOOLEAN btsnd_hcic_read_local_features(void) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(0)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 0;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x1003);
    UINT8_TO_STREAM(pp, 0);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E416C, size 0x28
void btsnd_hcic_read_buffer_size(void *buffer) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 0;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x1005);
    UINT8_TO_STREAM(pp, 0);

    btu_hcif_send_cmd(p);
}

// 0x802E4194, size 0x60
BOOLEAN btsnd_hcic_read_bd_addr(void) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(0)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 0;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x1009);
    UINT8_TO_STREAM(pp, 0);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E41F4, size 0x7C
BOOLEAN btsnd_hcic_get_link_quality(UINT16 handle) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(2)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 2;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x1403);
    UINT8_TO_STREAM(pp, 2);

    UINT16_TO_STREAM(pp, handle);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E4270, size 0x78
BOOLEAN btsnd_hcic_read_rssi(UINT16 handle) {
    BT_HDR *p;
    UINT8 *pp;

    if ((p = HCI_GET_CMD_BUF(2)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 2;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x1405);
    UINT8_TO_STREAM(pp, 2);

    UINT16_TO_STREAM(pp, handle);

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E42E8, size 0x420
BOOLEAN btsnd_hcic_set_afh_channels(UINT8 first, UINT8 last) {
    BT_HDR *p;
    UINT8 *pp;
    int i;
    UINT8 channels[10] = {0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x7F};

    if ((p = HCI_GET_CMD_BUF(10)) == NULL) return FALSE;

    pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 10;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C3F);
    UINT8_TO_STREAM(pp, 10);

    /* Just in case if user passed the wrong parameters, force to use all channels */
    if ((first <= last) && (last <= 78)) {
        for (i = first; i <= last; i++) channels[i / 8] &= ~(1 << (i % 8));
    }

    for (i = 0; i < 10; i++) *pp++ = channels[i];

    btu_hcif_send_cmd(p);
    return TRUE;
}

// 0x802E4708, size 0x30
void btsnd_hcic_write_inqscan_type(void *buffer, UINT8 type) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 1;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C43);
    UINT8_TO_STREAM(pp, 1);

    UINT8_TO_STREAM(pp, type);

    btu_hcif_send_cmd(p);
}

// 0x802E4738, size 0x30
void btsnd_hcic_write_inquiry_mode(void *buffer, UINT8 mode) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 1;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C45);
    UINT8_TO_STREAM(pp, 1);

    UINT8_TO_STREAM(pp, mode);

    btu_hcif_send_cmd(p);
}

// 0x802E4768, size 0x30
void btsnd_hcic_write_pagescan_type(void *buffer, UINT8 type) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + 1;
    p->offset = 0;

    UINT16_TO_STREAM(pp, 0x0C47);
    UINT8_TO_STREAM(pp, 1);

    UINT8_TO_STREAM(pp, type);

    btu_hcif_send_cmd(p);
}

// 0x802E4798, size 0xF4
void btsnd_hcic_vendor_spec_cmd(void *buffer, UINT16 opcode, UINT8 len, UINT8 *p_data) {
    BT_HDR *p = (BT_HDR *)buffer;
    UINT8 *pp = (UINT8 *)(p + 1);

    p->len = HCIC_PREAMBLE_SIZE + len;
    p->offset = 0;

    UINT16_TO_STREAM(pp, HCI_GRP_VENDOR_SPECIFIC | opcode);
    UINT8_TO_STREAM(pp, len);
    ARRAY_TO_STREAM(pp, p_data, len);

    btu_hcif_send_cmd(p);
}
