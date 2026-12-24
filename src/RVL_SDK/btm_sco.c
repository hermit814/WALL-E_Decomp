// btm_sco.c
// Functions are listed in the order of the original object.

#include "bt/btm_int.h"

extern tBTM_CB btm_cb;
#define BTM_INVALID_SCO_DISC_REASON 0xFFFF
#define BTM_INVALID_SCO_INDEX 0xFFFF
#define BTM_INVALID_HCI_HANDLE 0xFFFF
#define BTM_IGNORE_SCO_PKT_TYPE 0
#define BTM_LINK_TYPE_SCO 0
#define BTM_LINK_TYPE_ESCO 2
#define BTM_DEFAULT_SCO_MODE 2
#define BTM_64KBITS_RATE 0x00001f40
#define BTM_ESCO_CHG_EVT 1
#define BTM_ESCO_CONN_REQ_EVT 2
#define SCO_ST_UNUSED 0
#define SCO_ST_LISTENING 1
#define SCO_ST_W4_CONN_RSP 2
#define SCO_ST_CONNECTING 3
#define SCO_ST_CONNECTED 4
#define SCO_ST_DISCONNECTING 5
#define SCO_ST_PEND_UNPARK 6
#define BTM_ROLE_DEFAULT 0
#define HCI_ERR_HOST_REJECT_RESOURCES 0x0D
#define HCI_ERR_LMP_ERR_TRANS_COLLISION 0x23
#define BTM_SCO_LINK_ONLY_MASK (BTM_SCO_PKT_TYPES_MASK_HV1 | BTM_SCO_PKT_TYPES_MASK_HV2 | BTM_SCO_PKT_TYPES_MASK_HV3)
#define BTM_SCO_SUPPORTED_PKTS_MASK (BTM_SCO_LINK_ONLY_MASK | BTM_ESCO_LINK_ONLY_MASK)
#define BTM_SCO_EXCEPTION_PKTS_MASK (BTM_SCO_PKT_TYPES_MASK_NO_2_EV3 | BTM_SCO_PKT_TYPES_MASK_NO_3_EV3 | BTM_SCO_PKT_TYPES_MASK_NO_2_EV5 | BTM_SCO_PKT_TYPES_MASK_NO_3_EV5)
#define BTM_ESCO_2_SCO(escotype) ((UINT16)(((escotype) & BTM_SCO_LINK_ONLY_MASK) << 5))
void btm_chg_all_acl_pkt_types(BOOLEAN one_slot);
UINT16 BTM_GetHCIConnHandle(BD_ADDR remote_bda);
void btsnd_hcic_reject_conn(void *buffer, BD_ADDR dest, UINT8 reason);
void btsnd_hcic_reject_esco_conn(void *buffer, BD_ADDR dest, UINT8 reason);
void btsnd_hcic_accept_conn(void *buffer, BD_ADDR dest, UINT8 role);
void btsnd_hcic_accept_esco_conn(void *buffer, BD_ADDR bd_addr, UINT32 tx_bw, UINT32 rx_bw, UINT16 max_latency, UINT16 content_fmt, UINT8 retrans_effort, UINT16 packet_types);
BOOLEAN btsnd_hcic_add_SCO_conn(UINT16 handle, UINT16 packet_types);
BOOLEAN btsnd_hcic_setup_esco_conn(UINT16 handle, UINT32 tx_bw, UINT32 rx_bw, UINT16 max_latency, UINT16 voice, UINT8 retrans_effort, UINT16 packet_types);
BOOLEAN btsnd_hcic_disconnect(UINT16 handle, UINT8 reason);
BOOLEAN btsnd_hcic_change_conn_type(UINT16 handle, UINT16 packet_types);
tBTM_STATUS BTM_ChangeEScoLinkParms(UINT16 sco_inx, tBTM_CHG_ESCO_PARAMS *p_parms);
UINT8 btm_num_sco_links_active(void);
const tBTM_ESCO_PARAMS btm_esco_defaults = {
    BTM_64KBITS_RATE, /* TX Bandwidth (64 kbits/sec) */
    BTM_64KBITS_RATE, /* RX Bandwidth (64 kbits/sec) */
    0x000A,           /* 10 ms (HV3 can use EV3) */
    0x0060,           /* Inp Linear, Air CVSD, 2s Comp, 16bit */
    (BTM_SCO_PKT_TYPES_MASK_HV1 + BTM_SCO_PKT_TYPES_MASK_HV2 + BTM_SCO_PKT_TYPES_MASK_HV3 + BTM_SCO_PKT_TYPES_MASK_EV3 + BTM_SCO_PKT_TYPES_MASK_EV4 + BTM_SCO_PKT_TYPES_MASK_EV5),
    1 /* Retransmission Effort (Power)*/
};

// 0x802DBE08, size 0x44
void btm_sco_init(void) {
    /* Initialize nonzero defaults */
    btm_cb.sco_cb.sco_disc_reason = BTM_INVALID_SCO_DISC_REASON;

    btm_cb.sco_cb.def_esco_parms = btm_esco_defaults; /* Initialize with defaults */
    btm_cb.sco_cb.desired_sco_mode = BTM_DEFAULT_SCO_MODE;
}

// 0x802DBE4C, size 0x1DC
static void btm_esco_conn_rsp(UINT16 sco_inx, UINT8 hci_status, BD_ADDR bda, tBTM_ESCO_PARAMS *p_parms) {
    tSCO_CONN *p_sco = NULL;
    tBTM_ESCO_PARAMS *p_setup;
    UINT16 temp_pkt_types;
    void *p;

    if ((p = HCI_GET_CMD_BUF()) == NULL) {
        BTM_TRACE_ERROR0("btm_esco_conn_rsp -> No Resources");
        return;
    }

    if (sco_inx < BTM_MAX_SCO_LINKS) p_sco = &btm_cb.sco_cb.sco_db[sco_inx];

    /* Reject the connect request if refused by caller or wrong state */
    if (hci_status != HCI_SUCCESS) {
        if (p_sco) p_sco->state = (p_sco->state == SCO_ST_W4_CONN_RSP) ? SCO_ST_LISTENING : SCO_ST_UNUSED;

        if (!btm_cb.sco_cb.esco_supported) btsnd_hcic_reject_conn(p, bda, hci_status);
        else btsnd_hcic_reject_esco_conn(p, bda, hci_status);
    } else { /* Connection is being accepted */
        btm_chg_all_acl_pkt_types(TRUE);

        p_sco->state = SCO_ST_CONNECTING;
        p_setup = &p_sco->esco.setup;

        /* If parameters not specified use the default */
        if (btm_cb.sco_cb.esco_supported && p_sco->esco.data.link_type == BTM_LINK_TYPE_ESCO) {
            if (p_parms) *p_setup = *p_parms;

            /* Use the last setup passed thru BTM_SetEscoMode (or defaults) */
            p_setup->packet_types = btm_cb.sco_cb.def_esco_parms.packet_types;

            temp_pkt_types = (p_setup->packet_types & BTM_SCO_SUPPORTED_PKTS_MASK & btm_cb.btm_sco_pkt_types_supported);

            /* Make sure at least one eSCO packet type is sent, else might confuse peer */
            /* Taking this out to confirm with BQB tests
            ** Real application would like to include this though, as many devices
            ** do not retry with SCO only if an eSCO connection fails.
            */
            if (!(temp_pkt_types & BTM_ESCO_LINK_ONLY_MASK)) temp_pkt_types |= BTM_SCO_PKT_TYPES_MASK_EV3;

            /* OR in any exception packet types */
            if (btm_cb.devcb.local_version.hci_version >= HCI_PROTO_VERSION_2_0)
                temp_pkt_types |= ((p_setup->packet_types & BTM_SCO_EXCEPTION_PKTS_MASK) | (btm_cb.btm_sco_pkt_types_supported & BTM_SCO_EXCEPTION_PKTS_MASK));

            btsnd_hcic_accept_esco_conn(p, bda, p_setup->tx_bw, p_setup->rx_bw, p_setup->max_latency, p_setup->voice_contfmt, p_setup->retrans_effort, temp_pkt_types);
            p_setup->packet_types = temp_pkt_types;
        } else {
            btsnd_hcic_accept_conn(p, bda, BTM_ROLE_DEFAULT);
        }
    }
}

static tBTM_STATUS btm_send_connect_request(UINT16 acl_handle, tBTM_ESCO_PARAMS *p_setup) {
    UINT16 temp_pkt_types;

    btm_chg_all_acl_pkt_types(TRUE);

    /* Send connect request depending on version of spec */
    if (!btm_cb.sco_cb.esco_supported) {
        if (!btsnd_hcic_add_SCO_conn(acl_handle, BTM_ESCO_2_SCO(p_setup->packet_types))) return BTM_NO_RESOURCES;
    } else {
        temp_pkt_types = (p_setup->packet_types & BTM_SCO_SUPPORTED_PKTS_MASK & btm_cb.btm_sco_pkt_types_supported);

        /* OR in any exception packet types if at least 2.0 version of spec */
        if (btm_cb.devcb.local_version.hci_version >= HCI_PROTO_VERSION_2_0)
            temp_pkt_types |= ((p_setup->packet_types & BTM_SCO_EXCEPTION_PKTS_MASK) | (btm_cb.btm_sco_pkt_types_supported & BTM_SCO_EXCEPTION_PKTS_MASK));

        BTM_TRACE_API6("      txbw 0x%x, rxbw 0x%x, lat 0x%x, voice 0x%x, retrans 0x%02x, pkt 0x%04x", p_setup->tx_bw, p_setup->rx_bw, p_setup->max_latency, p_setup->voice_contfmt, p_setup->retrans_effort, temp_pkt_types);

        if (!btsnd_hcic_setup_esco_conn(acl_handle, p_setup->tx_bw, p_setup->rx_bw, p_setup->max_latency, p_setup->voice_contfmt, p_setup->retrans_effort, temp_pkt_types)) return BTM_NO_RESOURCES;
        else p_setup->packet_types = temp_pkt_types;
    }

    return BTM_CMD_STARTED;
}
void btm_accept_sco_link(UINT16 sco_inx, tBTM_ESCO_PARAMS *p_setup, tBTM_SCO_CB *p_conn_cb, tBTM_SCO_CB *p_disc_cb) {
    tSCO_CONN *p_sco;

    if (sco_inx >= BTM_MAX_SCO_LINKS) return;

    /* Link role is ignored in for this message */
    p_sco = &btm_cb.sco_cb.sco_db[sco_inx];
    p_sco->p_conn_cb = p_conn_cb;
    p_sco->p_disc_cb = p_disc_cb;
    p_sco->esco.data.link_type = BTM_LINK_TYPE_ESCO; /* Accept with all supported types */

    BTM_TRACE_EVENT1("TCS accept SCO: Packet Types 0x%04x", p_setup->packet_types);

    btm_esco_conn_rsp(sco_inx, HCI_SUCCESS, p_sco->esco.data.bd_addr, p_setup);
}
void btm_reject_sco_link(UINT16 sco_inx) { btm_esco_conn_rsp(sco_inx, HCI_ERR_HOST_REJECT_RESOURCES, btm_cb.sco_cb.sco_db[sco_inx].esco.data.bd_addr, NULL); }
tBTM_STATUS BTM_CreateSco(BD_ADDR remote_bda, BOOLEAN is_orig, UINT16 pkt_types, UINT16 *p_sco_inx, tBTM_SCO_CB *p_conn_cb, tBTM_SCO_CB *p_disc_cb) {
    tBTM_ESCO_PARAMS *p_setup;
    tSCO_CONN *p = &btm_cb.sco_cb.sco_db[0];
    UINT16 xx;
    UINT16 acl_handle = 0;

    *p_sco_inx = BTM_INVALID_SCO_INDEX;

    /* If originating, ensure that there is an ACL connection to the BD Address */
    if (is_orig) {
        if ((!remote_bda) || ((acl_handle = BTM_GetHCIConnHandle(remote_bda)) == 0xFFFF)) return BTM_UNKNOWN_ADDR;
    }

    if (remote_bda) {
        /* If any SCO is being established to the remote BD address, refuse this */
        for (xx = 0; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
            if (((p->state == SCO_ST_CONNECTING) || (p->state == SCO_ST_LISTENING) || (p->state == SCO_ST_PEND_UNPARK)) && (!memcmp(p->esco.data.bd_addr, remote_bda, BD_ADDR_LEN))) return BTM_BUSY;
        }
    } else {
        /* Support only 1 wildcard BD address at a time */
        for (xx = 0; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
            if ((p->state == SCO_ST_LISTENING) && (!p->rem_bd_known)) return BTM_BUSY;
        }
    }

    /* Now, try to find an unused control block, and kick off the SCO establishment */
    for (xx = 0, p = &btm_cb.sco_cb.sco_db[0]; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
        if (p->state == SCO_ST_UNUSED) {
            if (remote_bda) {
                memcpy(p->esco.data.bd_addr, remote_bda, BD_ADDR_LEN);
                p->rem_bd_known = TRUE;
            } else {
                p->rem_bd_known = FALSE;
            }

            /* Link role is ignored in for this message */
            if (pkt_types == BTM_IGNORE_SCO_PKT_TYPE) pkt_types = btm_cb.sco_cb.def_esco_parms.packet_types;

            p_setup = &p->esco.setup;
            *p_setup = btm_cb.sco_cb.def_esco_parms;
            p_setup->packet_types = (btm_cb.sco_cb.desired_sco_mode == BTM_LINK_TYPE_SCO) ? (pkt_types & BTM_SCO_LINK_ONLY_MASK) : pkt_types;

            p->p_conn_cb = p_conn_cb;
            p->p_disc_cb = p_disc_cb;
            p->hci_handle = BTM_INVALID_HCI_HANDLE;
            p->is_orig = is_orig;

            if (is_orig) {
                BTM_TRACE_API2("BTM_CreateSco -> (e)SCO Link for ACL handle 0x%04x, Desired Type %d", acl_handle, btm_cb.sco_cb.desired_sco_mode);

                if ((btm_send_connect_request(acl_handle, p_setup)) != BTM_CMD_STARTED) return BTM_NO_RESOURCES;

                p->state = SCO_ST_CONNECTING;
            } else {
                p->state = SCO_ST_LISTENING;
            }

            *p_sco_inx = xx;

            return BTM_CMD_STARTED;
        }
    }

    /* If here, all SCO blocks in use */
    return BTM_NO_RESOURCES;
}

// 0x802DC028, size 0x18C
void btm_sco_chk_pend_unpark(UINT8 hci_status, UINT16 hci_handle, UINT8 mode) {
    UINT16 xx;
    UINT16 acl_handle;
    tSCO_CONN *p = &btm_cb.sco_cb.sco_db[0];

    for (xx = 0; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
        if ((p->state == SCO_ST_PEND_UNPARK) && (mode == BTM_PM_MD_ACTIVE) && (hci_status == HCI_SUCCESS) && ((acl_handle = BTM_GetHCIConnHandle(p->esco.data.bd_addr)) == hci_handle)) {
            BTM_TRACE_API2("btm_sco_chk_pend_unpark -> (e)SCO Link for ACL handle 0x%04x, Desired Type %d", acl_handle, btm_cb.sco_cb.desired_sco_mode);

            if ((btm_send_connect_request(acl_handle, &p->esco.setup)) == BTM_CMD_STARTED) p->state = SCO_ST_CONNECTING;
        }
    }
}

// 0x802DC1B4, size 0x1E0
void btm_sco_conn_req(BD_ADDR bda, DEV_CLASS dev_class, UINT8 link_type) {
    tSCO_CB *p_sco = &btm_cb.sco_cb;
    tSCO_CONN *p = &p_sco->sco_db[0];
    UINT16 xx;
    tBTM_ESCO_CONN_REQ_EVT_DATA evt_data;

    for (xx = 0; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
        /*
         * If the sco state is in the SCO_ST_CONNECTING state, we still need
         * to return accept sco to avoid race conditon for sco creation
         */
        if (((p->state == SCO_ST_LISTENING && p->rem_bd_known) || p->state == SCO_ST_CONNECTING) && (!memcmp(p->esco.data.bd_addr, bda, BD_ADDR_LEN))) {
            /* If this guy was a wildcard, he is not one any more */
            p->rem_bd_known = TRUE;
            p->esco.data.link_type = link_type;
            memcpy(p->esco.data.bd_addr, bda, BD_ADDR_LEN);

            /* If no callback, auto-accept the connection if packet types match */
            if (!p->esco.p_esco_cback) {
                /* Accept the request with the default parameters */
                btm_esco_conn_rsp(xx, HCI_SUCCESS, bda, NULL);
            } else { /* Notify upper layer of connect indication */
                memcpy(evt_data.bd_addr, bda, BD_ADDR_LEN);
                memcpy(evt_data.dev_class, dev_class, DEV_CLASS_LEN);
                evt_data.link_type = link_type;
                evt_data.sco_inx = xx;
                p->state = SCO_ST_W4_CONN_RSP;
                p->esco.p_esco_cback(BTM_ESCO_CONN_REQ_EVT, &evt_data);
            }

            return;
        }
    }

    /* TCS usage */
    if (btm_cb.sco_cb.app_sco_ind_cb) {
        /* Now, try to find an unused control block */
        for (xx = 0, p = &btm_cb.sco_cb.sco_db[0]; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
            if (p->state == SCO_ST_UNUSED) {
                p->is_orig = FALSE;
                p->state = SCO_ST_LISTENING;

                p->esco.data.link_type = link_type;
                memcpy(p->esco.data.bd_addr, bda, BD_ADDR_LEN);
                p->rem_bd_known = TRUE;
                break;
            }
        }
        if (xx < BTM_MAX_SCO_LINKS) {
            btm_cb.sco_cb.app_sco_ind_cb(xx);
            return;
        }
    }

    /* If here, no one wants the SCO connection. Reject it */
    BTM_TRACE_WARNING0("btm_sco_conn_req: No one wants this SCO connection; rejecting it");
    btm_esco_conn_rsp(BTM_MAX_SCO_LINKS, HCI_ERR_HOST_REJECT_RESOURCES, bda, NULL);
}

// 0x802DC394, size 0x1A0
void btm_sco_connected(UINT8 hci_status, BD_ADDR bda, UINT16 hci_handle, tBTM_ESCO_DATA *p_esco_data) {
    tSCO_CONN *p = &btm_cb.sco_cb.sco_db[0];
    UINT16 xx;
    BOOLEAN spt = FALSE;
    tBTM_CHG_ESCO_PARAMS parms;

    btm_cb.sco_cb.sco_disc_reason = hci_status;

    for (xx = 0; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
        if (((p->state == SCO_ST_CONNECTING) || (p->state == SCO_ST_LISTENING) || (p->state == SCO_ST_W4_CONN_RSP)) && (p->rem_bd_known) && (!bda || !memcmp(p->esco.data.bd_addr, bda, BD_ADDR_LEN))) {
            if (hci_status != HCI_SUCCESS) {
                /* Report the error if originator, otherwise remain in Listen mode */
                if (p->state == SCO_ST_CONNECTING) {
                    /* avoid calling disconnect callback because of sco creation race */
                    if (hci_status != HCI_ERR_LMP_ERR_TRANS_COLLISION) {
                        p->state = SCO_ST_UNUSED;
                        (*p->p_disc_cb)(xx);
                    }
                } else {
                    p->state = SCO_ST_LISTENING;
                }

                return;
            }

            if (p->state == SCO_ST_LISTENING) spt = TRUE;

            p->state = SCO_ST_CONNECTED;
            p->hci_handle = hci_handle;

            if (!btm_cb.sco_cb.esco_supported) {
                p->esco.data.link_type = BTM_LINK_TYPE_SCO;
                if (spt) {
                    parms.packet_types = p->esco.setup.packet_types;
                    /* Keep the other parameters the same for SCO */
                    parms.max_latency = p->esco.setup.max_latency;
                    parms.retrans_effort = p->esco.setup.retrans_effort;

                    BTM_ChangeEScoLinkParms(xx, &parms);
                }
            } else {
                if (p_esco_data) p->esco.data = *p_esco_data;
            }

            (*p->p_conn_cb)(xx);

            return;
        }
    }
}

// 0x802DC534, size 0xB8
tBTM_STATUS BTM_RemoveSco(UINT16 sco_inx) {
    tSCO_CONN *p = &btm_cb.sco_cb.sco_db[sco_inx];
    UINT16 tempstate;

    /* Validity check */
    if ((sco_inx >= BTM_MAX_SCO_LINKS) || (p->state == SCO_ST_UNUSED)) return BTM_UNKNOWN_ADDR;

    /* If no HCI handle, simply drop the connection and return */
    if (p->hci_handle == BTM_INVALID_HCI_HANDLE || p->state == SCO_ST_PEND_UNPARK) {
        p->hci_handle = BTM_INVALID_HCI_HANDLE;
        p->state = SCO_ST_UNUSED;
        p->esco.p_esco_cback = NULL; /* Deregister the eSCO event callback */
        return BTM_SUCCESS;
    }

    tempstate = p->state;
    p->state = SCO_ST_DISCONNECTING;

    if (!btsnd_hcic_disconnect(p->hci_handle, HCI_ERR_PEER_USER)) {
        p->state = tempstate;
        return BTM_NO_RESOURCES;
    }

    return BTM_CMD_STARTED;
}

// 0x802DC5EC, size 0x84
void btm_remove_sco_links(BD_ADDR bda) {
    tSCO_CONN *p = &btm_cb.sco_cb.sco_db[0];
    UINT16 xx;

    for (xx = 0; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
        if (p->rem_bd_known && (!memcmp(p->esco.data.bd_addr, bda, BD_ADDR_LEN))) BTM_RemoveSco(xx);
    }
}

// 0x802DC670, size 0x114
void btm_sco_removed(UINT16 hci_handle, UINT8 reason) {
    tSCO_CONN *p;
    UINT16 xx;

    btm_cb.sco_cb.sco_disc_reason = reason;

    if (btm_num_sco_links_active() <= 1) btm_chg_all_acl_pkt_types(FALSE);

    for (xx = 0, p = &btm_cb.sco_cb.sco_db[0]; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
        if ((p->state != SCO_ST_UNUSED) && (p->state != SCO_ST_LISTENING) && (p->hci_handle == hci_handle)) {
            p->state = SCO_ST_UNUSED;
            p->hci_handle = BTM_INVALID_HCI_HANDLE;
            p->rem_bd_known = FALSE;
            p->esco.p_esco_cback = NULL; /* Deregister eSCO callback */
            (*p->p_disc_cb)(xx);

            return;
        }
    }
}

// 0x802DC784, size 0xB4
void btm_sco_acl_removed(BD_ADDR bda) {
    tSCO_CONN *p = &btm_cb.sco_cb.sco_db[0];
    UINT16 xx;

    for (xx = 0; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
        if (p->state != SCO_ST_UNUSED) {
            if ((!bda) || (!memcmp(p->esco.data.bd_addr, bda, BD_ADDR_LEN) && p->rem_bd_known)) {
                p->state = SCO_ST_UNUSED;
                p->esco.p_esco_cback = NULL; /* Deregister eSCO callback */
                (*p->p_disc_cb)(xx);
            }
        }
    }
}

// 0x802DC838, size 0x4
void btm_route_sco_data(BT_HDR *p_msg) { GKI_freebuf(p_msg); }

tBTM_STATUS BTM_SetEScoMode(UINT8 sco_mode, tBTM_ESCO_PARAMS *p_parms) {
    tSCO_CB *p_esco = &btm_cb.sco_cb;
    tBTM_ESCO_PARAMS *p_def = &p_esco->def_esco_parms;

    BTM_TRACE_API1("BTM_SetEScoMode -> mode %d", sco_mode);

    if (p_esco->esco_supported) {
        if (p_parms) {
            if (sco_mode == BTM_LINK_TYPE_ESCO) {
                *p_def = *p_parms; /* Save as the default parameters */
            } else { /* Load only the SCO packet types */
                p_def->packet_types = p_parms->packet_types;
                p_def->tx_bw = BTM_64KBITS_RATE;
                p_def->rx_bw = BTM_64KBITS_RATE;
                p_def->max_latency = 0x000a;
                p_def->voice_contfmt = 0x0060;
                p_def->retrans_effort = 0;
            }
        }
        p_esco->desired_sco_mode = sco_mode;
    } else {
        p_esco->desired_sco_mode = BTM_LINK_TYPE_SCO;
        p_def->packet_types &= BTM_SCO_LINK_ONLY_MASK;
        p_def->retrans_effort = 0;
        BTM_TRACE_API0("BTM_SetEScoMode -> mode SCO (eSCO not supported)");
    }
    BTM_TRACE_API6("    txbw 0x%08x, rxbw 0x%08x, max_lat 0x%04x, voice 0x%04x, pkt 0x%04x, rtx effort 0x%02x", p_def->tx_bw, p_def->rx_bw, p_def->max_latency, p_def->voice_contfmt, p_def->packet_types, p_def->retrans_effort);

    return BTM_SUCCESS;
}
tBTM_STATUS BTM_ReadEScoLinkParms(UINT16 sco_inx, tBTM_ESCO_DATA *p_parms) {
    BTM_TRACE_API1("BTM_ReadEScoLinkParms -> sco_inx 0x%04x", sco_inx);

    if (sco_inx < BTM_MAX_SCO_LINKS && btm_cb.sco_cb.sco_db[sco_inx].state >= SCO_ST_CONNECTED) {
        *p_parms = btm_cb.sco_cb.sco_db[sco_inx].esco.data;
        return BTM_SUCCESS;
    }

    return BTM_WRONG_MODE;
}

// 0x802DC83C, size 0x1A8
tBTM_STATUS BTM_ChangeEScoLinkParms(UINT16 sco_inx, tBTM_CHG_ESCO_PARAMS *p_parms) {
    tBTM_ESCO_PARAMS *p_setup;
    tSCO_CONN *p_sco;
    UINT16 temp_pkt_types;

    /* Make sure sco handle is valid and on an active link */
    if (sco_inx >= BTM_MAX_SCO_LINKS || btm_cb.sco_cb.sco_db[sco_inx].state != SCO_ST_CONNECTED) return BTM_WRONG_MODE;

    p_sco = &btm_cb.sco_cb.sco_db[sco_inx];
    p_setup = &p_sco->esco.setup;

    /* If SCO connection OR eSCO not supported just send change packet types */
    if (p_sco->esco.data.link_type == BTM_LINK_TYPE_SCO || !btm_cb.sco_cb.esco_supported) {
        p_setup->packet_types = p_parms->packet_types & (btm_cb.btm_sco_pkt_types_supported & BTM_SCO_LINK_ONLY_MASK);

        BTM_TRACE_API2("BTM_ChangeEScoLinkParms -> SCO Link for handle 0x%04x, pkt 0x%04x", p_sco->hci_handle, p_setup->packet_types);

        if (!btsnd_hcic_change_conn_type(p_sco->hci_handle, BTM_ESCO_2_SCO(p_setup->packet_types))) return BTM_NO_RESOURCES;
    } else {
        temp_pkt_types = (p_parms->packet_types & BTM_SCO_SUPPORTED_PKTS_MASK & btm_cb.btm_sco_pkt_types_supported);

        /* OR in any exception packet types if at least 2.0 version of spec */
        if (btm_cb.devcb.local_version.hci_version >= HCI_PROTO_VERSION_2_0)
            temp_pkt_types |= ((p_parms->packet_types & BTM_SCO_EXCEPTION_PKTS_MASK) | (btm_cb.btm_sco_pkt_types_supported & BTM_SCO_EXCEPTION_PKTS_MASK));

        BTM_TRACE_API1("BTM_ChangeEScoLinkParms -> eSCO Link for handle 0x%04x", p_sco->hci_handle);
        BTM_TRACE_API6("      txbw 0x%x, rxbw 0x%x, lat 0x%x, voice 0x%x, retrans 0x%02x, pkt 0x%04x", p_setup->tx_bw, p_setup->rx_bw, p_parms->max_latency, p_setup->voice_contfmt, p_parms->retrans_effort, temp_pkt_types);

        /* When changing an existing link, only change latency, retrans, and pkts */
        if (!btsnd_hcic_setup_esco_conn(p_sco->hci_handle, p_setup->tx_bw, p_setup->rx_bw, p_parms->max_latency, p_setup->voice_contfmt, p_parms->retrans_effort, temp_pkt_types)) return BTM_NO_RESOURCES;
        else p_parms->packet_types = temp_pkt_types;
    }

    return BTM_CMD_STARTED;
}

// 0x802DC9E4, size 0x104
void btm_esco_proc_conn_chg(UINT8 status, UINT16 handle, UINT8 tx_interval, UINT8 retrans_window, UINT16 rx_pkt_len, UINT16 tx_pkt_len) {
    tSCO_CONN *p = &btm_cb.sco_cb.sco_db[0];
    tBTM_CHG_ESCO_EVT_DATA data;
    UINT16 xx;

    BTM_TRACE_EVENT2("btm_esco_proc_conn_chg -> handle 0x%04x, status 0x%02x", handle, status);

    for (xx = 0; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
        if (p->state == SCO_ST_CONNECTED && handle == p->hci_handle) {
            /* If upper layer wants notification */
            if (p->esco.p_esco_cback) {
                memcpy(data.bd_addr, p->esco.data.bd_addr, BD_ADDR_LEN);
                data.hci_status = status;
                data.sco_inx = xx;
                data.rx_pkt_len = p->esco.data.rx_pkt_len = rx_pkt_len;
                data.tx_pkt_len = p->esco.data.tx_pkt_len = tx_pkt_len;
                data.tx_interval = p->esco.data.tx_interval = tx_interval;
                data.retrans_window = p->esco.data.retrans_window = retrans_window;

                (*p->esco.p_esco_cback)(BTM_ESCO_CHG_EVT, &data);
            }
            return;
        }
    }
}

// 0x802DCAE8, size 0x70
BOOLEAN btm_is_sco_active(UINT16 handle) {
    UINT16 xx;
    tSCO_CONN *p = &btm_cb.sco_cb.sco_db[0];

    for (xx = 0; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
        if (handle == p->hci_handle && p->state == SCO_ST_CONNECTED) return TRUE;
    }
    return FALSE;
}

// 0x802DCB58, size 0x60
UINT8 btm_num_sco_links_active(void) {
    tSCO_CONN *p = &btm_cb.sco_cb.sco_db[0];
    UINT16 xx;
    UINT8 num_scos = 0;

    for (xx = 0; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
        switch (p->state) {
        case SCO_ST_W4_CONN_RSP:
        case SCO_ST_CONNECTING:
        case SCO_ST_CONNECTED:
        case SCO_ST_DISCONNECTING:
        case SCO_ST_PEND_UNPARK:
            num_scos++;
        }
    }
    return num_scos;
}

// 0x802DCBB8, size 0x88
BOOLEAN btm_is_sco_active_by_bdaddr(BD_ADDR remote_bda) {
    UINT8 xx;
    tSCO_CONN *p = &btm_cb.sco_cb.sco_db[0];

    /* If any SCO is being established to the remote BD address, refuse this */
    for (xx = 0; xx < BTM_MAX_SCO_LINKS; xx++, p++) {
        if ((!memcmp(p->esco.data.bd_addr, remote_bda, BD_ADDR_LEN)) && (p->state == SCO_ST_CONNECTED)) return TRUE;
    }
    return FALSE;
}
