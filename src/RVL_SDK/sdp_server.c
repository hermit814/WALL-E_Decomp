// sdp_server.c
// Functions are listed in the order of the original object.

#include "bt/sdp_int.h"

#define SDP_MAX_SERVICE_RSPHDR_LEN 12
#define SDP_MAX_ATTR_RSPHDR_LEN 10
#define SDP_MAX_SERVATTR_RSPHDR_LEN 10
static void process_service_search(tCONN_CB *p_ccb, UINT16 trans_num, UINT16 param_len, UINT8 *p_req, UINT8 *p_req_end);
static void process_service_attr_req(tCONN_CB *p_ccb, UINT16 trans_num, UINT16 param_len, UINT8 *p_req, UINT8 *p_req_end);
static void process_service_search_attr_req(tCONN_CB *p_ccb, UINT16 trans_num, UINT16 param_len, UINT8 *p_req, UINT8 *p_req_end);

// 0x802F7A88, size 0x154
void sdp_server_handle_client_req(tCONN_CB *p_ccb, BT_HDR *p_msg) {
    UINT8 *p_req = (UINT8 *)(p_msg + 1) + p_msg->offset;
    UINT8 *p_req_end = p_req + p_msg->len;
    UINT8 pdu_id;
    UINT16 trans_num, param_len;

    /* Start inactivity timer */
    btu_start_timer(&p_ccb->timer_entry, BTU_TTYPE_SDP, SDP_INACT_TIMEOUT);

    /* The first byte in the message is the pdu type */
    pdu_id = *p_req++;

    /* Extract the transaction number and parameter length */
    BE_STREAM_TO_UINT16(trans_num, p_req);
    BE_STREAM_TO_UINT16(param_len, p_req);

    if ((p_req + param_len) > p_req_end) {
        sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_PDU_SIZE, NULL);
        return;
    }

    switch (pdu_id) {
    case SDP_PDU_SERVICE_SEARCH_REQ: process_service_search(p_ccb, trans_num, param_len, p_req, p_req_end); break;

    case SDP_PDU_SERVICE_ATTR_REQ: process_service_attr_req(p_ccb, trans_num, param_len, p_req, p_req_end); break;

    case SDP_PDU_SERVICE_SEARCH_ATTR_REQ: process_service_search_attr_req(p_ccb, trans_num, param_len, p_req, p_req_end); break;

    default:
        sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_REQ_SYNTAX, NULL);
        SDP_TRACE_WARNING1("SDP - server got unknown PDU: 0x%x", pdu_id);
        break;
    }
}

// 0x802F7BDC, size 0x410
static void process_service_search(tCONN_CB *p_ccb, UINT16 trans_num, UINT16 param_len, UINT8 *p_req, UINT8 *p_req_end) {
    UINT16 max_replies, cur_handles, rem_handles, cont_offset;
    tSDP_UUID_SEQ uid_seq;
    UINT8 *p_rsp, *p_rsp_start, *p_rsp_param_len;
    UINT16 rsp_param_len, num_rsp_handles, xx;
    UINT32 rsp_handles[SDP_MAX_RECORDS];
    tSDP_RECORD *p_rec = NULL;
    BT_HDR *p_buf;
    BOOLEAN is_cont = FALSE;

    p_req = sdpu_extract_uid_seq(p_req, param_len, &uid_seq);

    if ((!p_req) || (!uid_seq.num_uids)) {
        sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_REQ_SYNTAX, NULL);
        return;
    }

    /* Get the max replies we can send. Cap it at our max anyways. */
    BE_STREAM_TO_UINT16(max_replies, p_req);

    if (max_replies > SDP_MAX_RECORDS) max_replies = SDP_MAX_RECORDS;

    /* Get a list of handles that match the UUIDs given to us */
    for (num_rsp_handles = 0; num_rsp_handles < max_replies;) {
        p_rec = sdp_db_service_search(p_rec, &uid_seq);

        if (p_rec) rsp_handles[num_rsp_handles++] = p_rec->record_handle;
        else break;
    }

    /* Check if this is a continuation request */
    if (*p_req) {
        if (*p_req++ != SDP_CONTINUATION_LEN) {
            sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_CONT_STATE, NULL);
            return;
        }
        BE_STREAM_TO_UINT16(cont_offset, p_req);

        if (cont_offset != p_ccb->cont_offset) {
            sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_CONT_STATE, NULL);
            return;
        }

        rem_handles = num_rsp_handles - cont_offset; /* extract the remaining handles */
    } else {
        rem_handles = num_rsp_handles;
        cont_offset = 0;
    }

    /* Calculate how many handles will fit in one PDU */
    cur_handles = (UINT16)((p_ccb->rem_mtu_size - SDP_MAX_SERVICE_RSPHDR_LEN) / 4);

    if (rem_handles <= cur_handles) {
        cur_handles = rem_handles;
    } else { /* Continuation is set */
        p_ccb->cont_offset += cur_handles;
        is_cont = TRUE;
    }

    /* Get a buffer to use to build the response */
    if ((p_buf = (BT_HDR *)GKI_getpoolbuf(SDP_POOL_ID)) == NULL) {
        SDP_TRACE_ERROR0("SDP - no buf for search rsp");
        return;
    }
    p_buf->offset = L2CAP_MIN_OFFSET;
    p_rsp = p_rsp_start = (UINT8 *)(p_buf + 1) + L2CAP_MIN_OFFSET;

    /* Start building a rsponse */
    UINT8_TO_BE_STREAM(p_rsp, SDP_PDU_SERVICE_SEARCH_RSP);
    UINT16_TO_BE_STREAM(p_rsp, trans_num);

    /* Skip the length, we need to add it at the end */
    p_rsp_param_len = p_rsp;
    p_rsp += 2;

    /* Put in total and current number of handles, and handles themselves */
    UINT16_TO_BE_STREAM(p_rsp, num_rsp_handles);
    UINT16_TO_BE_STREAM(p_rsp, cur_handles);

    for (xx = cont_offset; xx < cont_offset + cur_handles; xx++) UINT32_TO_BE_STREAM(p_rsp, rsp_handles[xx]);

    if (is_cont) {
        UINT8_TO_BE_STREAM(p_rsp, SDP_CONTINUATION_LEN);
        UINT16_TO_BE_STREAM(p_rsp, p_ccb->cont_offset);
    } else {
        UINT8_TO_BE_STREAM(p_rsp, 0);
    }

    /* Go back and put the parameter length into the buffer */
    rsp_param_len = p_rsp - p_rsp_param_len - 2;
    UINT16_TO_BE_STREAM(p_rsp_param_len, rsp_param_len);

    /* Set the length of the SDP data in the buffer */
    p_buf->len = p_rsp - p_rsp_start;

    /* Send the buffer through L2CAP */
    L2CA_DataWrite(p_ccb->connection_id, p_buf);
}

// 0x802F7FEC, size 0x390
static void process_service_attr_req(tCONN_CB *p_ccb, UINT16 trans_num, UINT16 param_len, UINT8 *p_req, UINT8 *p_req_end) {
    UINT16 max_list_len, rem_len, cont_offset;
    tSDP_ATTR_SEQ attr_seq;
    UINT8 *p_rsp, *p_rsp_start, *p_rsp_param_len;
    UINT16 rsp_param_len, xx;
    UINT32 rec_handle;
    tSDP_RECORD *p_rec;
    tSDP_ATTRIBUTE *p_attr;
    BT_HDR *p_buf;

    /* Extract the record handle */
    BE_STREAM_TO_UINT32(rec_handle, p_req);

    if (p_req > p_req_end) {
        sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_SERV_REC_HDL, NULL);
        return;
    }

    /* Get the max list length we can send. Cap it at MTU size minus overhead */
    BE_STREAM_TO_UINT16(max_list_len, p_req);

    if (max_list_len > (p_ccb->rem_mtu_size - SDP_MAX_ATTR_RSPHDR_LEN)) max_list_len = p_ccb->rem_mtu_size - SDP_MAX_ATTR_RSPHDR_LEN;

    p_req = sdpu_extract_attr_seq(p_req, param_len, &attr_seq);

    if ((!p_req) || (!attr_seq.num_attr) || (p_req > p_req_end)) {
        sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_REQ_SYNTAX, NULL);
        return;
    }

    /* Find a record with the record handle */
    p_rec = sdp_db_find_record(rec_handle);
    if (!p_rec) {
        sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_SERV_REC_HDL, NULL);
        return;
    }

    /* Check if this is a continuation request */
    if (*p_req) {
        if (*p_req++ != SDP_CONTINUATION_LEN) {
            sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_CONT_STATE, NULL);
            return;
        }
        BE_STREAM_TO_UINT16(cont_offset, p_req);

        if (cont_offset != p_ccb->cont_offset) {
            sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_CONT_STATE, NULL);
            return;
        }
    } else {
        p_ccb->cont_offset = 0;
        p_rsp = &p_ccb->rsp_list[3]; /* Leave space for data elem descr */

        /* Search for attributes that match the list given to us */
        for (xx = 0; xx < attr_seq.num_attr; xx++) {
            p_attr = sdp_db_find_attr_in_rec(p_rec, attr_seq.attr_entry[xx].start, attr_seq.attr_entry[xx].end);

            if (p_attr) {
                /* Check if attribute fits. Assume 3-byte value type/length */
                rem_len = SDP_MAX_LIST_BYTE_COUNT - (UINT16)(p_rsp - &p_ccb->rsp_list[0]);

                if (p_attr->len > (UINT32)(rem_len - 6)) break;

                p_rsp = sdpu_build_attrib_entry(p_rsp, p_attr);

                /* If doing a range, stick with this one till no more attributes found */
                if (attr_seq.attr_entry[xx].start != attr_seq.attr_entry[xx].end) {
                    /* Update for next time through */
                    attr_seq.attr_entry[xx].start = p_attr->id + 1;

                    xx--;
                }
            }
        }

        /* Put in the sequence header (2 or 3 bytes) */
        p_ccb->list_len = p_rsp - &p_ccb->rsp_list[0];

        if (p_ccb->list_len > 255) {
            p_ccb->rsp_list[0] = (UINT8)((DATA_ELE_SEQ_DESC_TYPE << 3) | SIZE_IN_NEXT_WORD);
            p_ccb->rsp_list[1] = (UINT8)((p_ccb->list_len - 3) >> 8);
            p_ccb->rsp_list[2] = (UINT8)(p_ccb->list_len - 3);
        } else {
            p_ccb->cont_offset = 1;

            p_ccb->rsp_list[1] = (UINT8)((DATA_ELE_SEQ_DESC_TYPE << 3) | SIZE_IN_NEXT_BYTE);
            p_ccb->rsp_list[2] = (UINT8)(p_ccb->list_len - 3);

            p_ccb->list_len--;
        }
    }

    /* Get a buffer to use to build the response */
    if ((p_buf = (BT_HDR *)GKI_getpoolbuf(SDP_POOL_ID)) == NULL) {
        SDP_TRACE_ERROR0("SDP - no buf for search rsp");
        return;
    }
    p_buf->offset = L2CAP_MIN_OFFSET;
    p_rsp = p_rsp_start = (UINT8 *)(p_buf + 1) + L2CAP_MIN_OFFSET;

    /* Start building a rsponse */
    UINT8_TO_BE_STREAM(p_rsp, SDP_PDU_SERVICE_ATTR_RSP);
    UINT16_TO_BE_STREAM(p_rsp, trans_num);

    /* Skip the parameter length, add it when we know the length */
    p_rsp_param_len = p_rsp;
    p_rsp += 2;

    /* Stream the list length to send */
    if (p_ccb->list_len <= max_list_len) max_list_len = p_ccb->list_len;

    UINT16_TO_BE_STREAM(p_rsp, max_list_len);

    /* copy from rsp_list to the actual buffer to be sent */
    memcpy(p_rsp, &p_ccb->rsp_list[p_ccb->cont_offset], max_list_len);
    p_rsp += max_list_len;

    p_ccb->cont_offset += max_list_len;
    p_ccb->list_len -= max_list_len;

    /* If anything left to send, continuation needed */
    if (p_ccb->list_len) {
        UINT8_TO_BE_STREAM(p_rsp, SDP_CONTINUATION_LEN);
        UINT16_TO_BE_STREAM(p_rsp, p_ccb->cont_offset);
    } else {
        UINT8_TO_BE_STREAM(p_rsp, 0);
    }

    /* Go back and put the parameter length into the buffer */
    rsp_param_len = p_rsp - p_rsp_param_len - 2;
    UINT16_TO_BE_STREAM(p_rsp_param_len, rsp_param_len);

    /* Set the length of the SDP data in the buffer */
    p_buf->len = p_rsp - p_rsp_start;

    /* Send the buffer through L2CAP */
    L2CA_DataWrite(p_ccb->connection_id, p_buf);
}

// 0x802F837C, size 0x41C
static void process_service_search_attr_req(tCONN_CB *p_ccb, UINT16 trans_num, UINT16 param_len, UINT8 *p_req, UINT8 *p_req_end) {
    UINT16 max_list_len, rem_len, cont_offset;
    tSDP_UUID_SEQ uid_seq;
    UINT8 *p_rsp, *p_rsp_start, *p_rsp_param_len;
    UINT16 rsp_param_len, xx;
    tSDP_RECORD *p_rec;
    tSDP_ATTR_SEQ attr_seq, attr_seq_sav;
    tSDP_ATTRIBUTE *p_attr;
    BT_HDR *p_buf;
    BOOLEAN maxxed_out = FALSE;
    UINT8 *p_seq_start;
    UINT16 seq_len;

    /* Extract the UUID sequence to search for */
    p_req = sdpu_extract_uid_seq(p_req, param_len, &uid_seq);

    if ((!p_req) || (!uid_seq.num_uids)) {
        sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_REQ_SYNTAX, NULL);
        return;
    }

    /* Get the max list length we can send. Cap it at our max list length. */
    BE_STREAM_TO_UINT16(max_list_len, p_req);

    if (max_list_len > (p_ccb->rem_mtu_size - SDP_MAX_SERVATTR_RSPHDR_LEN)) max_list_len = p_ccb->rem_mtu_size - SDP_MAX_SERVATTR_RSPHDR_LEN;

    p_req = sdpu_extract_attr_seq(p_req, param_len, &attr_seq);

    if ((!p_req) || (!attr_seq.num_attr)) {
        sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_REQ_SYNTAX, NULL);
        return;
    }

    attr_seq_sav = attr_seq;

    /* Check if this is a continuation request */
    if (*p_req) {
        if (*p_req++ != SDP_CONTINUATION_LEN) {
            sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_CONT_STATE, NULL);
            return;
        }
        BE_STREAM_TO_UINT16(cont_offset, p_req);

        if (cont_offset != p_ccb->cont_offset) {
            sdpu_build_n_send_error(p_ccb, trans_num, SDP_INVALID_CONT_STATE, NULL);
            return;
        }
    } else {
        p_ccb->cont_offset = 0;
        p_rsp = &p_ccb->rsp_list[3]; /* Leave space for data elem descr */

        /* Get a list of handles that match the UUIDs given to us */
        for (p_rec = sdp_db_service_search(NULL, &uid_seq); p_rec; p_rec = sdp_db_service_search(p_rec, &uid_seq)) {
            /* Restore the attribute sequence, it may have been changed for the last record */
            attr_seq = attr_seq_sav;

            /* Allow space for attribute sequence type and length */
            p_seq_start = p_rsp;
            p_rsp += 3;

            /* Get a list of handles that match the UUIDs given to us */
            for (xx = 0; xx < attr_seq.num_attr; xx++) {
                p_attr = sdp_db_find_attr_in_rec(p_rec, attr_seq.attr_entry[xx].start, attr_seq.attr_entry[xx].end);

                if (p_attr) {
                    /* Check if attribute fits. Assume 3-byte value type/length */
                    rem_len = SDP_MAX_LIST_BYTE_COUNT - (UINT16)(p_rsp - &p_ccb->rsp_list[0]);

                    if (p_attr->len > (UINT32)(rem_len - 6)) {
                        maxxed_out = TRUE;
                        break;
                    }
                    p_rsp = sdpu_build_attrib_entry(p_rsp, p_attr);

                    /* If doing a range, stick with this one till no more attributes found */
                    if (attr_seq.attr_entry[xx].start != attr_seq.attr_entry[xx].end) {
                        /* Update for next time through */
                        attr_seq.attr_entry[xx].start = p_attr->id + 1;

                        xx--;
                    }
                }
            }

            if (maxxed_out) break;

            /* Go back and put the type and length into the buffer */
            seq_len = p_rsp - p_seq_start - 3;
            if (seq_len != 0) {
                UINT8_TO_BE_STREAM(p_seq_start, (DATA_ELE_SEQ_DESC_TYPE << 3) | SIZE_IN_NEXT_WORD);
                UINT16_TO_BE_STREAM(p_seq_start, seq_len);
            } else {
                p_rsp = p_seq_start;
            }
        }

        /* Put in the sequence header (2 or 3 bytes) */
        p_ccb->list_len = p_rsp - &p_ccb->rsp_list[0];

        if (p_ccb->list_len > 255) {
            p_ccb->rsp_list[0] = (UINT8)((DATA_ELE_SEQ_DESC_TYPE << 3) | SIZE_IN_NEXT_WORD);
            p_ccb->rsp_list[1] = (UINT8)((p_ccb->list_len - 3) >> 8);
            p_ccb->rsp_list[2] = (UINT8)(p_ccb->list_len - 3);
        } else {
            p_ccb->cont_offset = 1;

            p_ccb->rsp_list[1] = (UINT8)((DATA_ELE_SEQ_DESC_TYPE << 3) | SIZE_IN_NEXT_BYTE);
            p_ccb->rsp_list[2] = (UINT8)(p_ccb->list_len - 3);

            p_ccb->list_len--;
        }
    }

    /* Get a buffer to use to build the response */
    if ((p_buf = (BT_HDR *)GKI_getpoolbuf(SDP_POOL_ID)) == NULL) {
        SDP_TRACE_ERROR0("SDP - no buf for search rsp");
        return;
    }
    p_buf->offset = L2CAP_MIN_OFFSET;
    p_rsp = p_rsp_start = (UINT8 *)(p_buf + 1) + L2CAP_MIN_OFFSET;

    /* Start building a rsponse */
    UINT8_TO_BE_STREAM(p_rsp, SDP_PDU_SERVICE_SEARCH_ATTR_RSP);
    UINT16_TO_BE_STREAM(p_rsp, trans_num);

    /* Skip the parameter length, add it when we know the length */
    p_rsp_param_len = p_rsp;
    p_rsp += 2;

    /* Stream the list length to send */
    if (p_ccb->list_len <= max_list_len) max_list_len = p_ccb->list_len;

    UINT16_TO_BE_STREAM(p_rsp, max_list_len);

    /* copy from rsp_list to the actual buffer to be sent */
    memcpy(p_rsp, &p_ccb->rsp_list[p_ccb->cont_offset], max_list_len);
    p_rsp += max_list_len;

    p_ccb->cont_offset += max_list_len;
    p_ccb->list_len -= max_list_len;

    /* If anything left to send, continuation needed */
    if (p_ccb->list_len) {
        UINT8_TO_BE_STREAM(p_rsp, SDP_CONTINUATION_LEN);
        UINT16_TO_BE_STREAM(p_rsp, p_ccb->cont_offset);
    } else {
        UINT8_TO_BE_STREAM(p_rsp, 0);
    }

    /* Go back and put the parameter length into the buffer */
    rsp_param_len = p_rsp - p_rsp_param_len - 2;
    UINT16_TO_BE_STREAM(p_rsp_param_len, rsp_param_len);

    /* Set the length of the SDP data in the buffer */
    p_buf->len = p_rsp - p_rsp_start;

    /* Send the buffer through L2CAP */
    L2CA_DataWrite(p_ccb->connection_id, p_buf);
}
