// hidd_pm.c
// Functions are listed in the order of the original object.

#include "bt/hidd_int.h"

// 0x802E4A7C, size 0x1D8
BOOLEAN hidd_pm_set_now(tHID_DEV_PM_PWR_MD *p_req_mode) {
    tHID_DEV_PM_PWR_MD act_pm = {0, 0, 0, 0, HCI_MODE_ACTIVE};
    UINT8 st = BTM_SUCCESS;

    if ((hd_cb.pm_ctb.pm_busy) || ((p_req_mode->mode == hd_cb.pm_ctb.curr_md.mode) && ((p_req_mode->mode == HCI_MODE_ACTIVE) || ((hd_cb.pm_ctb.curr_md.interval >= p_req_mode->min) && (hd_cb.pm_ctb.curr_md.interval <= p_req_mode->max))))) {
        hd_cb.pm_ctb.final_md.mode = 0xff;
        return TRUE;
    }

    switch (p_req_mode->mode) {
    case HCI_MODE_ACTIVE:
        if (hd_cb.pm_ctb.curr_md.mode == HCI_MODE_SNIFF) {
            st = BTM_SetPowerMode(BTM_PM_SET_ONLY_ID, hd_cb.host_addr, &act_pm);
            hd_cb.pm_ctb.pm_busy = TRUE;
        } else if (hd_cb.pm_ctb.curr_md.mode == HCI_MODE_PARK) {
            st = BTM_SetPowerMode(BTM_PM_SET_ONLY_ID, hd_cb.host_addr, &act_pm);
            hd_cb.pm_ctb.pm_busy = TRUE;
        }
        break;

    case HCI_MODE_SNIFF:
        if (hd_cb.pm_ctb.curr_md.mode != HCI_MODE_ACTIVE) hidd_pm_set_now(&act_pm);
        else {
            st = BTM_SetPowerMode(BTM_PM_SET_ONLY_ID, hd_cb.host_addr, p_req_mode);
            hd_cb.pm_ctb.pm_busy = TRUE;
        }
        break;

    case HCI_MODE_PARK:
        if (hd_cb.pm_ctb.curr_md.mode != HCI_MODE_ACTIVE) hidd_pm_set_now(&act_pm);
        else {
            st = BTM_SetPowerMode(BTM_PM_SET_ONLY_ID, hd_cb.host_addr, p_req_mode);
            hd_cb.pm_ctb.pm_busy = TRUE;
        }
        break;

    default:
        break;
    }

    if (st == BTM_SUCCESS || st == BTM_CMD_STARTED) return TRUE;
    else {
        st += HCI_ERR_MAX_ERR;
        if (hd_cb.callback) hd_cb.callback(HID_DEV_EVT_PM_FAILED, hd_cb.pm_ctb.conf, &st);
        return FALSE;
    }
}

BOOLEAN hidd_pm_set_power_mode(tHID_DEV_PM_PWR_MD *p_req_mode) {
    memcpy(&hd_cb.pm_ctb.final_md, p_req_mode, sizeof(tHID_DEV_PM_PWR_MD));
    return hidd_pm_set_now(p_req_mode);
}

// 0x802E4C54, size 0x158
void hidd_pm_proc_mode_change(UINT8 hci_status, UINT8 mode, UINT16 interval) {
    if (!hd_cb.reg_flag) return;

    hd_cb.pm_ctb.pm_busy = FALSE;

    if (hci_status != HCI_SUCCESS) {
        if (hd_cb.callback) hd_cb.callback(HID_DEV_EVT_PM_FAILED, hd_cb.pm_ctb.conf, &hci_status);
    } else {
        hd_cb.pm_ctb.curr_md.mode = mode;
        hd_cb.pm_ctb.curr_md.interval = interval;

        if (hd_cb.pm_ctb.final_md.mode != 0xff) {
            if ((hd_cb.pm_ctb.final_md.mode != mode) || ((hd_cb.pm_ctb.final_md.mode != HCI_MODE_ACTIVE) && ((interval < hd_cb.pm_ctb.final_md.min) || (interval > hd_cb.pm_ctb.final_md.max)))) {
                hidd_pm_set_now(&(hd_cb.pm_ctb.final_md));
            } else
                hd_cb.pm_ctb.final_md.mode = 0xff;
        } else if (mode == HCI_MODE_ACTIVE) {
            hidd_pm_set_power_mode(&(hd_cb.pm_ctb.modes[HID_DEV_BUSY_CONF]));
            hd_cb.pm_ctb.conf = HID_DEV_BUSY_CONF;

            hd_cb.pm_ctb.idle_tle.param = (UINT32)hidd_pm_inact_timeout;
            btu_start_timer(&hd_cb.pm_ctb.idle_tle, BTU_TTYPE_USER_FUNC, HID_DEV_INACT_TIMEOUT);
        }

        if (hd_cb.callback) hd_cb.callback(HID_DEV_EVT_MODE_CHG, mode, &interval);
    }
}

// 0x802E4DAC, size 0x4C
void hidd_pm_inact_timeout(TIMER_LIST_ENT *p_tle) {
    hidd_pm_set_power_mode(&(hd_cb.pm_ctb.modes[HID_DEV_IDLE_CONF]));
    hd_cb.pm_ctb.conf = HID_DEV_IDLE_CONF;
}
