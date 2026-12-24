// gap_utils.c
// Functions are listed in the order of the original object.

#include "bt/gap_int.h"

tGAP_CB gap_cb;

// 0x802E1B54, size 0x1D8
static void btm_cback(UINT16 index, void *p_data) {
    tGAP_INFO *p_cb;
    tGAP_INQ_CMPL gap_inq_cmpl;
    tBTM_INQUIRY_CMPL *p_inq;
    tBTM_REMOTE_DEV_NAME *p_name;

    if (index < GAP_MAX_BLOCKS) {
        p_cb = &gap_cb.blk[index];
        if (p_cb->in_use) {
            switch (p_cb->event) {
            case GAP_EVT_INQUIRY_COMPLETE:
                p_inq = (tBTM_INQUIRY_CMPL *)p_data;
                gap_inq_cmpl.num_resps = p_inq->num_resp;
                gap_inq_cmpl.status = (p_inq->status == BTM_SUCCESS) ? BT_PASS : GAP_ERR_PROCESSING;
                p_data = &gap_inq_cmpl;
                GAP_TRACE_EVENT2("   GAP Inquiry Complete Event (Status 0x%04x, Result(s) %d)", gap_inq_cmpl.status, gap_inq_cmpl.num_resps);
                break;

            case GAP_EVT_DISCOVERY_COMPLETE:
                if (*(UINT16 *)p_data != 0) {
                    GAP_TRACE_EVENT1("   GAP Discovery Complete Event(SDP Result: 0x%04x)", *(UINT16 *)p_data);
                } else {
                    GAP_TRACE_EVENT0("   GAP Discovery Successfully Completed");
                }
                break;

            case GAP_EVT_REM_NAME_COMPLETE:
                p_name = (tBTM_REMOTE_DEV_NAME *)p_data;
                p_name->status = gap_convert_btm_status((tBTM_STATUS)p_name->status);
                GAP_TRACE_EVENT1("   GAP Remote Name Complete Event (status 0x%04x)", p_name->status);
                break;

            default:
                break;
            }

            if (p_cb->gap_cback) (*p_cb->gap_cback)(p_cb->event, p_data);

            gap_free_cb(p_cb);
        }
    }
}

void gap_btm_cback0(void *p1) {
    btm_cback(0, p1);
}
void gap_btm_cback1(void *p1) {
    btm_cback(1, p1);
}
void gap_inq_results_cb(tBTM_INQ_RESULTS *p_inq_results) {
    UINT8 xx;
    tGAP_INFO *p_cb = &gap_cb.blk[0];
    UINT8 *p;

    p = p_inq_results->remote_bd_addr;
    GAP_TRACE_EVENT6("GAP Inquiry Results Callback (bdaddr [%02x%02x%02x%02x%02x%02x])", p[0], p[1], p[2], p[3], p[4], p[5]);
    p = p_inq_results->dev_class;
    GAP_TRACE_EVENT4("                             (COD [%02x%02x%02x], clkoff 0x%04x)", p[0], p[1], p[2], p_inq_results->clock_offset);

    for (xx = 0; xx < GAP_MAX_BLOCKS; xx++, p_cb++) {
        if (p_cb->in_use && p_cb->event == GAP_EVT_INQUIRY_COMPLETE) {
            if (p_cb->gap_inq_rslt_cback) (*p_cb->gap_inq_rslt_cback)(GAP_EVT_INQUIRY_RESULTS, p_inq_results);
        }
    }
}
void gap_find_addr_name_cb(void *p1) {
    tBTM_REMOTE_DEV_NAME *p = (tBTM_REMOTE_DEV_NAME *)p1;
    tGAP_FINDADDR_CB *p_cb = &gap_cb.findaddr_cb;
    tGAP_FINDADDR_RESULTS *p_res = &p_cb->results;

    if (p_cb->in_use) {
        if (p->status == BTM_SUCCESS) {
            GAP_TRACE_EVENT2("   GAP: FindAddrByName Rem Name Cmpl Evt (Status 0x%04x, Name [%s])", p->status, (UINT32)p->remote_bd_name);

            if (!strncmp(p_res->devname, p->remote_bd_name, strlen(p_res->devname))) {
                memcpy(p_res->bd_addr, p_cb->p_cur_inq->results.remote_bd_addr, BD_ADDR_LEN);
                p_res->status = BT_PASS;
            } else {
                if ((p_cb->p_cur_inq = BTM_InqDbNext(p_cb->p_cur_inq)) != NULL) {
                    if (BTM_ReadRemoteDeviceName(p_cb->p_cur_inq->results.remote_bd_addr, gap_find_addr_name_cb) == BTM_CMD_STARTED) return;
                    p_res->status = gap_convert_btm_status((tBTM_STATUS)p->status);
                } else
                    p_res->status = GAP_EOINQDB;
            }
        } else {
            GAP_TRACE_EVENT1("   GAP: FindAddrByName Rem Name Cmpl Evt (Status 0x%04x)", p->status);
            p_res->status = gap_convert_btm_status((tBTM_STATUS)p->status);
        }

        if (p_cb->p_cback) (*p_cb->p_cback)(GAP_EVT_FINDADDR_COMPLETE, p_res);

        p_cb->in_use = FALSE;
        p_cb->p_cback = NULL;
    }
}
void gap_find_addr_inq_cb(void *p1) {
    tBTM_INQUIRY_CMPL *p = (tBTM_INQUIRY_CMPL *)p1;
    tGAP_FINDADDR_CB *p_cb = &gap_cb.findaddr_cb;
    tGAP_FINDADDR_RESULTS *p_res = &p_cb->results;

    if (p_cb->in_use) {
        GAP_TRACE_EVENT2("   GAP: FindAddrByName Inq Cmpl Evt (Status 0x%04x, Result(s) %d)", p->status, p->num_resp);

        if (p->status == BTM_SUCCESS) {
            p_res->status = GAP_NO_DATA_AVAIL;

            if ((p_cb->p_cur_inq = BTM_InqDbFirst()) != NULL) {
                if (BTM_ReadRemoteDeviceName(p_cb->p_cur_inq->results.remote_bd_addr, gap_find_addr_name_cb) == BTM_CMD_STARTED) return;
                p_res->status = gap_convert_btm_status(p->status);
            } else
                p_res->status = GAP_EOINQDB;
        } else
            p_res->status = gap_convert_btm_status(p->status);

        if (p_cb->p_cback) (*p_cb->p_cback)(GAP_EVT_FINDADDR_COMPLETE, p_res);

        p_cb->in_use = FALSE;
        p_cb->p_cback = NULL;
    }
}
tGAP_INFO *gap_allocate_cb(void) {
    tGAP_INFO *p_cb = &gap_cb.blk[0];
    UINT8 x;

    for (x = 0; x < GAP_MAX_BLOCKS; x++, p_cb++) {
        if (!p_cb->in_use) {
            memset(p_cb, 0, sizeof(tGAP_INFO));

            p_cb->in_use = TRUE;
            p_cb->index = x;
            p_cb->p_data = (void *)NULL;
            return (p_cb);
        }
    }

    /* If here, no free control blocks found */
    return (NULL);
}
void gap_free_cb(tGAP_INFO *p_cb) {
    if (p_cb) {
        p_cb->gap_cback = NULL;
        p_cb->in_use = FALSE;
    }
}
BOOLEAN gap_is_service_busy(UINT16 request) {
    tGAP_INFO *p_cb = &gap_cb.blk[0];
    UINT8 x;

    for (x = 0; x < GAP_MAX_BLOCKS; x++, p_cb++) {
        if (p_cb->in_use && p_cb->event == request) return (TRUE);
    }

    /* If here, service is not busy */
    return (FALSE);
}
UINT16 gap_convert_btm_status(tBTM_STATUS btm_status) {
    switch (btm_status) {
    case BTM_SUCCESS:
        return (BT_PASS);

    case BTM_CMD_STARTED:
        return (GAP_CMD_INITIATED);

    case BTM_BUSY:
        return (GAP_ERR_BUSY);

    case BTM_MODE_UNSUPPORTED:
    case BTM_ILLEGAL_VALUE:
        return (GAP_ERR_ILL_PARM);

    case BTM_WRONG_MODE:
        return (GAP_DEVICE_NOT_UP);

    case BTM_UNKNOWN_ADDR:
        return (GAP_BAD_BD_ADDR);

    case BTM_DEVICE_TIMEOUT:
        return (GAP_ERR_TIMEOUT);

    default:
        return (GAP_ERR_PROCESSING);
    }
}
