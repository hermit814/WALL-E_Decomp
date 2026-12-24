// sdp_db.c
// Functions are listed in the order of the original object.

#include "bt/sdp_int.h"

#define UINT32_TO_BE_FIELD(p, u32) {*(UINT8 *)(p) = (UINT8)((u32) >> 24); *((UINT8 *)(p) + 1) = (UINT8)((u32) >> 16); *((UINT8 *)(p) + 2) = (UINT8)((u32) >> 8); *((UINT8 *)(p) + 3) = (UINT8)(u32);}
#define ATTR_ID_EXT_BRCM_VERSION 0x8001
static BOOLEAN find_uuid_in_seq(UINT8 *p, UINT32 seq_len, UINT8 *p_his_uuid, UINT16 his_len, int nest_level);

// 0x802F4FD8, size 0x13C
tSDP_RECORD *sdp_db_service_search(tSDP_RECORD *p_rec, tSDP_UUID_SEQ *p_seq) {
    UINT16 xx, yy;
    tSDP_ATTRIBUTE *p_attr;
    tSDP_RECORD *p_end = &sdp_cb.server_db.record[sdp_cb.server_db.num_records];

    /* If NULL, start at the beginning, else start at the first specified record */
    if (!p_rec) p_rec = &sdp_cb.server_db.record[0];
    else p_rec++;

    /* Look through the records. The spec says that a match occurs if */
    /* the record contains all the passed UUIDs in it.                */
    for (; p_rec < p_end; p_rec++) {
        for (yy = 0; yy < p_seq->num_uids; yy++) {
            p_attr = &p_rec->attribute[0];
            for (xx = 0; xx < p_rec->num_attributes; xx++, p_attr++) {
                if (p_attr->type == UUID_DESC_TYPE) {
                    if (sdpu_compare_uuid_arrays(p_attr->value_ptr, p_attr->len, &p_seq->uuid_entry[yy].value[0], p_seq->uuid_entry[yy].len)) break;
                } else if (p_attr->type == DATA_ELE_SEQ_DESC_TYPE) {
                    if (find_uuid_in_seq(p_attr->value_ptr, p_attr->len, &p_seq->uuid_entry[yy].value[0], p_seq->uuid_entry[yy].len, 0)) break;
                }
            }
            /* If any UUID was not found,  break out */
            if (xx == p_rec->num_attributes) break;
        }

        /* If every UUID was found in the record, return the record */
        if (yy == p_seq->num_uids) return (p_rec);
    }

    /* If here, no more records found */
    return (NULL);
}

// 0x802F5114, size 0xD8
static BOOLEAN find_uuid_in_seq(UINT8 *p, UINT32 seq_len, UINT8 *p_uuid, UINT16 uuid_len, int nest_level) {
    UINT8 *p_end = p + seq_len;
    UINT8 type;
    UINT32 len;

    /* A little safety check to avoid excessive recursion */
    if (nest_level > 3) return (FALSE);

    while (p < p_end) {
        type = *p++;
        p = sdpu_get_len_from_type(p, type, &len);
        type = type >> 3;
        if (type == UUID_DESC_TYPE) {
            if (sdpu_compare_uuid_arrays(p, len, p_uuid, uuid_len)) return (TRUE);
        } else if (type == DATA_ELE_SEQ_DESC_TYPE) {
            if (find_uuid_in_seq(p, len, p_uuid, uuid_len, nest_level + 1)) return (TRUE);
        }
        p = p + len;
    }

    /* If here, failed to match */
    return (FALSE);
}

// 0x802F51EC, size 0x5C
tSDP_RECORD *sdp_db_find_record(UINT32 handle) {
    tSDP_RECORD *p_rec;
    tSDP_RECORD *p_end = &sdp_cb.server_db.record[sdp_cb.server_db.num_records];

    /* Look through the records for the caller's handle */
    for (p_rec = &sdp_cb.server_db.record[0]; p_rec < p_end; p_rec++) {
        if (p_rec->record_handle == handle) return (p_rec);
    }

    /* Record with that handle not found. */
    return (NULL);
}

// 0x802F5248, size 0x40
tSDP_ATTRIBUTE *sdp_db_find_attr_in_rec(tSDP_RECORD *p_rec, UINT16 start_attr, UINT16 end_attr) {
    tSDP_ATTRIBUTE *p_at;
    UINT16 xx;

    /* Note that the attributes in a record are assumed to be in sorted order */
    for (xx = 0, p_at = &p_rec->attribute[0]; xx < p_rec->num_attributes; xx++, p_at++) {
        if ((p_at->id >= start_attr) && (p_at->id <= end_attr)) return (p_at);
    }

    /* No matching attribute found */
    return (NULL);
}

// 0x802F5288, size 0xE0
UINT32 SDP_CreateRecord(void) {
    UINT32 handle;
    UINT8 buf[4];
    tSDP_DB *p_db = &sdp_cb.server_db;

    /* First, check if there is a free record */
    if (p_db->num_records < SDP_MAX_RECORDS) {
        memset(&p_db->record[p_db->num_records], 0, sizeof(tSDP_RECORD));

        /* We will use a handle of the first unreserved handle plus last record
        ** number + 1 */
        if (p_db->num_records) handle = p_db->record[p_db->num_records - 1].record_handle + 1;
        else handle = 0x10000;

        p_db->record[p_db->num_records].record_handle = handle;

        p_db->num_records++;

        /* Add the first attribute (the handle) automatically */
        UINT32_TO_BE_FIELD(buf, handle);
        SDP_AddAttribute(handle, ATTR_ID_SERVICE_RECORD_HDL, UINT_DESC_TYPE, 4, buf);

        return (p_db->record[p_db->num_records - 1].record_handle);
    }

    return (0);
}

// 0x802F5368, size 0x114
BOOLEAN SDP_DeleteRecord(UINT32 handle) {
    UINT16 xx, yy, zz;
    tSDP_RECORD *p_rec = &sdp_cb.server_db.record[0];

    if (handle == 0 || sdp_cb.server_db.num_records == 0) {
        /* Delete all records in the database */
        sdp_cb.server_db.num_records = 0;

        /* require new DI record to be created in SDP_SetLocalDiRecord */
        sdp_cb.server_db.di_primary_handle = 0;
        sdp_cb.server_db.brcm_di_registered = 0;

        return (TRUE);
    } else {
        /* Find the record in the database */
        for (xx = 0; xx < sdp_cb.server_db.num_records; xx++, p_rec++) {
            if (p_rec->record_handle == handle) {
                /* Found it. Shift everything up one */
                for (yy = xx; yy < sdp_cb.server_db.num_records; yy++, p_rec++) {
                    *p_rec = *(p_rec + 1);

                    /* Adjust the attribute value pointer for each attribute */
                    for (zz = 0; zz < p_rec->num_attributes; zz++) p_rec->attribute[zz].value_ptr -= sizeof(tSDP_RECORD);
                }

                sdp_cb.server_db.num_records--;

                /* if we're deleting the primary DI record, clear the */
                /* value in the control block */
                if (sdp_cb.server_db.di_primary_handle == handle) {
                    sdp_cb.server_db.di_primary_handle = 0;
                    sdp_cb.server_db.brcm_di_registered = 0;
                }

                return (TRUE);
            }
        }
    }
    return (FALSE);
}

// 0x802F547C, size 0x398
BOOLEAN SDP_AddAttribute(UINT32 handle, UINT16 attr_id, UINT8 attr_type, UINT32 attr_len, UINT8 *p_val) {
    UINT16 xx, yy, zz;
    tSDP_RECORD *p_rec = &sdp_cb.server_db.record[0];

    /* Find the record in the database */
    for (zz = 0; zz < sdp_cb.server_db.num_records; zz++, p_rec++) {
        if (p_rec->record_handle == handle) {
            tSDP_ATTRIBUTE *p_attr = &p_rec->attribute[0];

            /* Found the record. Now, see if the attribute already exists */
            for (xx = 0; xx < p_rec->num_attributes; xx++, p_attr++) {
                /* The attribute exists. replace it */
                if (p_attr->id == attr_id) {
                    SDP_DeleteAttribute(handle, attr_id);
                    break;
                }
                if (p_attr->id > attr_id) break;
            }

            if (p_rec->num_attributes == SDP_MAX_REC_ATTR) return (FALSE);

            /* If not found, see if we can allocate a new entry */
            if (xx == p_rec->num_attributes) {
                p_attr = &p_rec->attribute[p_rec->num_attributes];
            } else {
                /* Since the attributes are kept in sorted order, insert ours here */
                for (yy = p_rec->num_attributes; yy > xx; yy--) p_rec->attribute[yy] = p_rec->attribute[yy - 1];
            }

            p_rec->num_attributes++;

            /* Fill in the attribute */
            p_attr->id = attr_id;
            p_attr->len = attr_len;
            p_attr->type = attr_type;

            if (p_rec->free_pad_ptr + attr_len >= SDP_MAX_PAD_LEN) {
                SDP_TRACE_WARNING2("SDP_AddAttribute: attr_len:%d too long. truncate to (%d)", attr_len, SDP_MAX_PAD_LEN - p_rec->free_pad_ptr);

                attr_len = SDP_MAX_PAD_LEN - p_rec->free_pad_ptr;
                p_val[SDP_MAX_PAD_LEN - p_rec->free_pad_ptr] = '\0';
                p_val[SDP_MAX_PAD_LEN - p_rec->free_pad_ptr + 1] = '\0';
            }

            if ((attr_len > 0) && (p_val != 0)) {
                memcpy(&p_rec->attr_pad[p_rec->free_pad_ptr], p_val, attr_len);
                p_attr->value_ptr = &p_rec->attr_pad[p_rec->free_pad_ptr];
                p_rec->free_pad_ptr += attr_len;
            }

            /* The primary DI record is complete once the version is added */
            if (handle == sdp_cb.server_db.di_primary_handle && attr_id == ATTR_ID_EXT_BRCM_VERSION) sdp_cb.server_db.brcm_di_registered = TRUE;

            return (TRUE);
        }
    }

    return (FALSE);
}

// 0x802F5814, size 0xD8
BOOLEAN SDP_AddUuidSequence(UINT32 handle, UINT16 attr_id, UINT16 num_uuids, UINT16 *p_uuids) {
    UINT16 xx;
    UINT8 buff[SDP_MAX_ATTR_LEN * 2];
    UINT8 *p = buff;

    /* First, build the sequence */
    for (xx = 0; xx < num_uuids; xx++, p_uuids++) {
        UINT8_TO_BE_STREAM(p, (UUID_DESC_TYPE << 3) | SIZE_TWO_BYTES);
        UINT16_TO_BE_STREAM(p, *p_uuids);

        if ((p - buff) > (SDP_MAX_ATTR_LEN - 3)) {
            SDP_TRACE_WARNING2("SDP_AddUuidSequence - too long, add %d uuids of %d", xx, num_uuids);
            break;
        }
    }

    return (SDP_AddAttribute(handle, attr_id, (UINT8)DATA_ELE_SEQ_DESC_TYPE, (UINT32)(p - buff), buff));
}

// 0x802F58EC, size 0x17C
BOOLEAN SDP_AddServiceClassIdList(UINT32 handle, UINT16 num_services, UINT16 *p_service_uuids) {
    UINT16 xx;
    UINT8 buff[SDP_MAX_ATTR_LEN * 2];
    UINT8 *p = buff;

    for (xx = 0; xx < num_services; xx++, p_service_uuids++) {
        UINT8_TO_BE_STREAM(p, (UUID_DESC_TYPE << 3) | SIZE_TWO_BYTES);
        UINT16_TO_BE_STREAM(p, *p_service_uuids);
    }

    return (SDP_AddAttribute(handle, ATTR_ID_SERVICE_CLASS_ID_LIST, (UINT8)DATA_ELE_SEQ_DESC_TYPE, (UINT32)(p - buff), buff));
}

// 0x802F5A68, size 0x23C
BOOLEAN SDP_DeleteAttribute(UINT32 handle, UINT16 attr_id) {
    UINT16 xx, yy;
    tSDP_RECORD *p_rec = &sdp_cb.server_db.record[0];
    UINT8 *pad_ptr;
    UINT32 len; /* Number of bytes in the entry */

    /* Find the record in the database */
    for (xx = 0; xx < sdp_cb.server_db.num_records; xx++, p_rec++) {
        if (p_rec->record_handle == handle) {
            tSDP_ATTRIBUTE *p_attr = &p_rec->attribute[0];

            SDP_TRACE_API2("Deleting attr_id 0x%04x for handle 0x%x", attr_id, handle);

            /* Found it. Now, find the attribute */
            for (xx = 0; xx < p_rec->num_attributes; xx++, p_attr++) {
                if (p_attr->id == attr_id) {
                    pad_ptr = p_attr->value_ptr;
                    len = p_attr->len;

                    if (len) {
                        for (yy = 0; yy < p_rec->num_attributes; yy++) {
                            if (p_rec->attribute[yy].value_ptr > pad_ptr) p_rec->attribute[yy].value_ptr -= len;
                        }
                    }

                    /* Found it. Shift everything up one */
                    p_rec->num_attributes--;

                    for (yy = xx; yy < p_rec->num_attributes; yy++, p_attr++) *p_attr = *(p_attr + 1);

                    /* adjust attribute values if needed */
                    if (len) {
                        xx = (p_rec->free_pad_ptr - ((pad_ptr + len) - &p_rec->attr_pad[0]));
                        for (yy = 0; yy < xx; yy++, pad_ptr++) *pad_ptr = *(pad_ptr + len);
                        p_rec->free_pad_ptr -= len;
                    }
                    return (TRUE);
                }
            }
        }
    }

    /* If here, not found */
    return (FALSE);
}
