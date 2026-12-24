// bta_hh_utils.c
// Functions are listed in the order of the original object.

#include "bt/bta_hh_int.h"

extern const BD_ADDR bd_addr_null;

// 0x802D5408, size 0x13C
UINT8 bta_hh_find_cb(BD_ADDR bda) {
    UINT8 xx;

    /* See how many active devices there are. */
    for (xx = 0; xx < BTA_HH_MAX_DEVICE; xx++) {
        /* check if any active/known devices is a match */
        if ((!bdcmp(bda, bta_hh_cb.kdev[xx].addr) && bdcmp(bda, bd_addr_null) != 0)) {
            APPL_TRACE_DEBUG2("found kdev_cb[%d] hid_handle = %d ", xx, bta_hh_cb.kdev[xx].hid_handle);
            return xx;
        } else
            APPL_TRACE_DEBUG4("in_use ? [%d] kdev[%d].hid_handle = %d state = [%d]", bta_hh_cb.kdev[xx].in_use, xx, bta_hh_cb.kdev[xx].hid_handle, bta_hh_cb.kdev[xx].state);
    }

    /* if no active device match, find a spot for it */
    for (xx = 0; xx < BTA_HH_MAX_DEVICE; xx++) {
        if (!bta_hh_cb.kdev[xx].in_use) {
            bdcpy(bta_hh_cb.kdev[xx].addr, bda);
            break;
        }
    }
    /* If device list full, report BTA_HH_IDX_INVALID */
    APPL_TRACE_DEBUG2("bta_hh_find_cb:: index = %d while max = %d", xx, BTA_HH_MAX_DEVICE);

    return xx;
}

// 0x802D5544, size 0x80
void bta_hh_clean_up_kdev(tBTA_HH_DEV_CB *p_cb) {
    UINT8 index;

    if (p_cb->hid_handle != BTA_HH_INVALID_HANDLE) {
        bta_hh_cb.cb_index[p_cb->hid_handle] = BTA_HH_IDX_INVALID;
    }

    /* reset device control block */
    index = p_cb->index; /* Preserve index for this control block */

    /* Free buffer for report descriptor info */
    utl_freebuf((void **)&p_cb->dscp_info.dsc_list);

    memset(p_cb, 0, sizeof(tBTA_HH_DEV_CB)); /* Reset control block */

    p_cb->index = index; /* Restore index for this control block */
    p_cb->state = BTA_HH_IDLE_ST;
    p_cb->hid_handle = BTA_HH_INVALID_HANDLE;
}

// 0x802D55C4, size 0xBC
void bta_hh_add_device_to_list(tBTA_HH_DEV_CB *p_cb, UINT8 handle, UINT16 attr_mask, tHID_DEV_DSCP_INFO *p_dscp_info, UINT8 sub_class, UINT8 app_id) {
    APPL_TRACE_DEBUG1("subclass = 0x%2x", sub_class);

    p_cb->hid_handle = handle;
    p_cb->in_use = TRUE;
    p_cb->attr_mask = attr_mask;

    p_cb->sub_class = sub_class;
    p_cb->app_id = app_id;

    /* store report descriptor info */
    if (p_dscp_info) {
        utl_freebuf((void **)&p_cb->dscp_info.dsc_list);

        if (p_dscp_info->dl_len && (p_cb->dscp_info.dsc_list = (UINT8 *)GKI_getbuf(p_dscp_info->dl_len)) != NULL) {
            p_cb->dscp_info.dl_len = p_dscp_info->dl_len;
            memcpy(p_cb->dscp_info.dsc_list, p_dscp_info->dsc_list, p_dscp_info->dl_len);
        }
    }
}

// 0x802D5680, size 0x54
BOOLEAN bta_hh_tod_spt(tBTA_HH_DEV_CB *p_cb, UINT8 sub_class) {
    UINT8 xx;
    UINT8 cod = (sub_class >> 2); /* lower two bits are reserved */

    for (xx = 0; xx < p_bta_hh_cfg->max_devt_spt; xx++) {
        if (cod == (UINT8)p_bta_hh_cfg->p_devt_list[xx].tod) {
            p_cb->app_id = p_bta_hh_cfg->p_devt_list[xx].app_id;
            return TRUE;
        }
    }
    return FALSE;
}

typedef struct { UINT8 this_char[6]; BOOLEAN mod_key[4]; BOOLEAN caps_lock; BOOLEAN num_lock; } tBTA_HH_KEYBD_RPT;
typedef struct { UINT8 mouse_button; INT8 delta_x; INT8 delta_y; } tBTA_HH_MICE_RPT;
typedef struct { UINT8 dev_type; union { tBTA_HH_KEYBD_RPT keybd_rpt; tBTA_HH_MICE_RPT mice_rpt; } data_rpt; } tBTA_HH_BOOT_RPT;
#define BTA_HH_KB_ALT_MASK 0x44
void bta_hh_parse_keybd_rpt(tBTA_HH_BOOT_RPT *p_kb_data, UINT8 *p_report, UINT16 report_len) {
    tBTA_HH_KB_CB *p_kb = &bta_hh_cb.kb_cb;
    tBTA_HH_KEYBD_RPT *p_data = &p_kb_data->data_rpt.keybd_rpt;
    UINT8 this_char, ctl_shift;
    UINT16 xx, yy, key_idx = 0;
    UINT8 this_report[BTA_HH_MAX_RPT_LEN];

    APPL_TRACE_DEBUG2("bta_hh_parse_keybd_rpt:  (report=%p, report_len=%d) called", (UINT32)p_report, report_len);

    if (report_len < 2) return;

    ctl_shift = *p_report++;
    report_len--;

    if (report_len > BTA_HH_MAX_RPT_LEN) report_len = BTA_HH_MAX_RPT_LEN;

    memset(this_report, 0, BTA_HH_MAX_RPT_LEN);
    memcpy(this_report, p_report, report_len);

    /* Take care of the alt key  */
    if (ctl_shift & BTA_HH_KB_ALT_MASK) {
        APPL_TRACE_DEBUG0("Alt key pressed");
        p_kb->mod_key[2] = TRUE;
    } else {
        APPL_TRACE_DEBUG0("Alt key not pressed");
        p_kb->mod_key[2] = FALSE;
    }
    p_data->mod_key[2] = p_kb->mod_key[2];

    /*  Step through all the characters in the report. For each character,     */
    /*  look to see if the character was in the previous report. If not, then  */
    /*  it is a new press.                                                     */
    for (xx = 0; xx < BTA_HH_MAX_RPT_LEN; xx++) {
        APPL_TRACE_DEBUG1("this_char = %02x", this_report[xx]);
        if ((this_char = this_report[xx]) == 0) continue;

        for (yy = 0; yy < BTA_HH_MAX_RPT_LEN; yy++)
            if (p_kb->last_report[yy] == this_char) break;

        /* Was it in the last report (and thus a repeated key) */
        if (yy < BTA_HH_MAX_RPT_LEN) continue;

        if (this_char < 0x80) p_data->this_char[key_idx++] = this_char;
        else APPL_TRACE_DEBUG1("BTA_HhParseKeybdRpt:  Cannot interpret scan code \
                0x%02x", this_char);
    }

    memset(p_kb->last_report, 0, BTA_HH_MAX_RPT_LEN);
    memcpy(p_kb->last_report, this_report, report_len);
}
void bta_hh_parse_mice_rpt(tBTA_HH_BOOT_RPT *p_mice_data, UINT8 *p_report, UINT16 report_len) {
    tBTA_HH_MICE_RPT *p_data = &p_mice_data->data_rpt.mice_rpt;

    APPL_TRACE_DEBUG2("bta_hh_parse_mice_rpt:  bta_keybd_rpt_rcvd(report=%p, \
                report_len=%d) called", (UINT32)p_report, report_len);

    if (report_len < 3) return;

    p_data->mouse_button = p_report[0];
    p_data->delta_x = p_report[1];
    p_data->delta_y = p_report[2];

    APPL_TRACE_DEBUG1("mice button: 0x%2x", p_data->mouse_button);
    APPL_TRACE_DEBUG2("mice move: x = %d y = %d", p_data->delta_x, p_data->delta_y);
}

// 0x802D56D4, size 0xE0
void bta_hh_trace_dev_db(void) {
    UINT8 xx;

    APPL_TRACE_DEBUG0("bta_hh_trace_dev_db:: Device DB list********************");

    for (xx = 0; xx < BTA_HH_MAX_DEVICE; xx++) {
        APPL_TRACE_DEBUG3("kdev[%d] in_use[%d]  handle[%d] ", xx, bta_hh_cb.kdev[xx].in_use, bta_hh_cb.kdev[xx].hid_handle);

        APPL_TRACE_DEBUG4("\t\t\t attr_mask[%04x] state [%d] sub_class[%02x] index = %d", bta_hh_cb.kdev[xx].attr_mask, bta_hh_cb.kdev[xx].state, bta_hh_cb.kdev[xx].sub_class, bta_hh_cb.kdev[xx].index);
    }
    APPL_TRACE_DEBUG0("*********************************************************");
}
